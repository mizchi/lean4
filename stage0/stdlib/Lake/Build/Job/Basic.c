// Lean compiler output
// Module: Lake.Build.Job.Basic
// Imports: public import Lake.Util.Log public import Lake.Util.Task public import Lake.Util.Opaque public import Lake.Build.Trace public import Lake.Build.Data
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedJobAction_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedJobAction;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.JobAction.unknown"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__0 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__1 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__1_value;
static lean_once_cell_t l_Lake_instReprJobAction_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprJobAction_repr___closed__2;
static lean_once_cell_t l_Lake_instReprJobAction_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprJobAction_repr___closed__3;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.reuse"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__4 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__5 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__5_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.JobAction.replay"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__6 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__7 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__7_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.JobAction.unpack"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__8 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__9 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__9_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.fetch"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__10 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__10_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__10_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__11 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__11_value;
static const lean_string_object l_Lake_instReprJobAction_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.JobAction.build"};
static const lean_object* l_Lake_instReprJobAction_repr___closed__12 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__12_value;
static const lean_ctor_object l_Lake_instReprJobAction_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprJobAction_repr___closed__12_value)}};
static const lean_object* l_Lake_instReprJobAction_repr___closed__13 = (const lean_object*)&l_Lake_instReprJobAction_repr___closed__13_value;
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprJobAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprJobAction_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprJobAction___closed__0 = (const lean_object*)&l_Lake_instReprJobAction___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprJobAction = (const lean_object*)&l_Lake_instReprJobAction___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqJobAction(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqJobAction___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdJobAction_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdJobAction_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdJobAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdJobAction_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdJobAction___closed__0 = (const lean_object*)&l_Lake_instOrdJobAction___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdJobAction = (const lean_object*)&l_Lake_instOrdJobAction___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_JobAction_instLT;
LEAN_EXPORT lean_object* l_Lake_JobAction_instLE;
LEAN_EXPORT uint8_t l_Lake_JobAction_instMin___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobAction_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobAction_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobAction_instMin___closed__0 = (const lean_object*)&l_Lake_JobAction_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_JobAction_instMin = (const lean_object*)&l_Lake_JobAction_instMin___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_instMax___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_JobAction_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_JobAction_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_JobAction_instMax___closed__0 = (const lean_object*)&l_Lake_JobAction_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_JobAction_instMax = (const lean_object*)&l_Lake_JobAction_instMax___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_JobAction_merge(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_merge___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_JobAction_verb___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Ran"};
static const lean_object* l_Lake_JobAction_verb___closed__0 = (const lean_object*)&l_Lake_JobAction_verb___closed__0_value;
static const lean_string_object l_Lake_JobAction_verb___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Running"};
static const lean_object* l_Lake_JobAction_verb___closed__1 = (const lean_object*)&l_Lake_JobAction_verb___closed__1_value;
static const lean_string_object l_Lake_JobAction_verb___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Reused"};
static const lean_object* l_Lake_JobAction_verb___closed__2 = (const lean_object*)&l_Lake_JobAction_verb___closed__2_value;
static const lean_string_object l_Lake_JobAction_verb___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Reusing"};
static const lean_object* l_Lake_JobAction_verb___closed__3 = (const lean_object*)&l_Lake_JobAction_verb___closed__3_value;
static const lean_string_object l_Lake_JobAction_verb___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Replayed"};
static const lean_object* l_Lake_JobAction_verb___closed__4 = (const lean_object*)&l_Lake_JobAction_verb___closed__4_value;
static const lean_string_object l_Lake_JobAction_verb___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Replaying"};
static const lean_object* l_Lake_JobAction_verb___closed__5 = (const lean_object*)&l_Lake_JobAction_verb___closed__5_value;
static const lean_string_object l_Lake_JobAction_verb___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Unpacked"};
static const lean_object* l_Lake_JobAction_verb___closed__6 = (const lean_object*)&l_Lake_JobAction_verb___closed__6_value;
static const lean_string_object l_Lake_JobAction_verb___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Unpacking"};
static const lean_object* l_Lake_JobAction_verb___closed__7 = (const lean_object*)&l_Lake_JobAction_verb___closed__7_value;
static const lean_string_object l_Lake_JobAction_verb___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Fetched"};
static const lean_object* l_Lake_JobAction_verb___closed__8 = (const lean_object*)&l_Lake_JobAction_verb___closed__8_value;
static const lean_string_object l_Lake_JobAction_verb___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Fetching"};
static const lean_object* l_Lake_JobAction_verb___closed__9 = (const lean_object*)&l_Lake_JobAction_verb___closed__9_value;
static const lean_string_object l_Lake_JobAction_verb___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Built"};
static const lean_object* l_Lake_JobAction_verb___closed__10 = (const lean_object*)&l_Lake_JobAction_verb___closed__10_value;
static const lean_string_object l_Lake_JobAction_verb___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Building"};
static const lean_object* l_Lake_JobAction_verb___closed__11 = (const lean_object*)&l_Lake_JobAction_verb___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_JobAction_verb(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_JobAction_verb___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedJobState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedJobState_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedJobState_default___closed__0_value;
static const lean_string_object l_Lake_instInhabitedJobState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_instInhabitedJobState_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedJobState_default___closed__1_value;
static lean_once_cell_t l_Lake_instInhabitedJobState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJobState_default___closed__2;
static lean_once_cell_t l_Lake_instInhabitedJobState_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJobState_default___closed__3;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJobState_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJobState;
LEAN_EXPORT lean_object* l_Lake_JobState_merge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobState_modifyLog(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobState_logEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__0;
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__1;
static const lean_string_object l_Lake_instInhabitedJob___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedJob___redArg___closed__2 = (const lean_object*)&l_Lake_instInhabitedJob___redArg___closed__2_value;
static lean_once_cell_t l_Lake_instInhabitedJob___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___redArg___closed__3;
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lake_instInhabitedJob___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedJob___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedJob___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_cast___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_ofTask___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_ofTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_error___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_error(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_pure___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lake_Job_instPure___lam__0___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0___unboxed___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_instPure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instPure___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_instPure___closed__0 = (const lean_object*)&l_Lake_Job_instPure___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Job_instPure = (const lean_object*)&l_Lake_Job_instPure___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_nop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_nil(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_getTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_getTrace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Job_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Job_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instFunctor___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_instFunctor___closed__0 = (const lean_object*)&l_Lake_Job_instFunctor___closed__0_value;
static const lean_closure_object l_Lake_Job_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_instFunctor___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_Job_instFunctor___closed__0_value)} };
static const lean_object* l_Lake_Job_instFunctor___closed__1 = (const lean_object*)&l_Lake_Job_instFunctor___closed__1_value;
static const lean_ctor_object l_Lake_Job_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Job_instFunctor___closed__0_value),((lean_object*)&l_Lake_Job_instFunctor___closed__1_value)}};
static const lean_object* l_Lake_Job_instFunctor___closed__2 = (const lean_object*)&l_Lake_Job_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_Job_instFunctor = (const lean_object*)&l_Lake_Job_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0 = (const lean_object*)&l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_toOpaque, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0 = (const lean_object*)&l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob(lean_object*);
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_JobAction_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_JobAction_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_JobAction_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg(lean_object* v_unknown_22_){
_start:
{
lean_inc(v_unknown_22_);
return v_unknown_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___redArg___boxed(lean_object* v_unknown_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_JobAction_unknown_elim___redArg(v_unknown_23_);
lean_dec(v_unknown_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_unknown_28_){
_start:
{
lean_inc(v_unknown_28_);
return v_unknown_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unknown_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_unknown_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_JobAction_unknown_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_unknown_32_);
lean_dec(v_unknown_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg(lean_object* v_reuse_35_){
_start:
{
lean_inc(v_reuse_35_);
return v_reuse_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___redArg___boxed(lean_object* v_reuse_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_JobAction_reuse_elim___redArg(v_reuse_36_);
lean_dec(v_reuse_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_reuse_41_){
_start:
{
lean_inc(v_reuse_41_);
return v_reuse_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_reuse_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_reuse_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_JobAction_reuse_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_reuse_45_);
lean_dec(v_reuse_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg(lean_object* v_replay_48_){
_start:
{
lean_inc(v_replay_48_);
return v_replay_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___redArg___boxed(lean_object* v_replay_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_JobAction_replay_elim___redArg(v_replay_49_);
lean_dec(v_replay_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_replay_54_){
_start:
{
lean_inc(v_replay_54_);
return v_replay_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_replay_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_replay_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_JobAction_replay_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_replay_58_);
lean_dec(v_replay_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg(lean_object* v_unpack_61_){
_start:
{
lean_inc(v_unpack_61_);
return v_unpack_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___redArg___boxed(lean_object* v_unpack_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lake_JobAction_unpack_elim___redArg(v_unpack_62_);
lean_dec(v_unpack_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_unpack_67_){
_start:
{
lean_inc(v_unpack_67_);
return v_unpack_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_unpack_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_unpack_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lake_JobAction_unpack_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_unpack_71_);
lean_dec(v_unpack_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg(lean_object* v_fetch_74_){
_start:
{
lean_inc(v_fetch_74_);
return v_fetch_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___redArg___boxed(lean_object* v_fetch_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_JobAction_fetch_elim___redArg(v_fetch_75_);
lean_dec(v_fetch_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_fetch_80_){
_start:
{
lean_inc(v_fetch_80_);
return v_fetch_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_fetch_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_fetch_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lake_JobAction_fetch_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_fetch_84_);
lean_dec(v_fetch_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg(lean_object* v_build_87_){
_start:
{
lean_inc(v_build_87_);
return v_build_87_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___redArg___boxed(lean_object* v_build_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_JobAction_build_elim___redArg(v_build_88_);
lean_dec(v_build_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_build_93_){
_start:
{
lean_inc(v_build_93_);
return v_build_93_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_build_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_build_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lake_JobAction_build_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_build_97_);
lean_dec(v_build_97_);
return v_res_99_;
}
}
static uint8_t _init_l_Lake_instInhabitedJobAction_default(void){
_start:
{
uint8_t v___x_100_; 
v___x_100_ = 0;
return v___x_100_;
}
}
static uint8_t _init_l_Lake_instInhabitedJobAction(void){
_start:
{
uint8_t v___x_101_; 
v___x_101_ = 0;
return v___x_101_;
}
}
static lean_object* _init_l_Lake_instReprJobAction_repr___closed__2(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = lean_unsigned_to_nat(2u);
v___x_106_ = lean_nat_to_int(v___x_105_);
return v___x_106_;
}
}
static lean_object* _init_l_Lake_instReprJobAction_repr___closed__3(void){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = lean_unsigned_to_nat(1u);
v___x_108_ = lean_nat_to_int(v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr(uint8_t v_x_124_, lean_object* v_prec_125_){
_start:
{
switch(v_x_124_)
{
case 0:
{
lean_object* v___y_127_; lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_133_ = lean_unsigned_to_nat(1024u);
v___x_134_ = lean_nat_dec_le(v___x_133_, v_prec_125_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; 
v___x_135_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_127_ = v___x_135_;
goto v___jp_126_;
}
else
{
lean_object* v___x_136_; 
v___x_136_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_127_ = v___x_136_;
goto v___jp_126_;
}
v___jp_126_:
{
lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_128_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__1));
lean_inc(v___y_127_);
v___x_129_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_129_, 0, v___y_127_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = 0;
v___x_131_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set_uint8(v___x_131_, sizeof(void*)*1, v___x_130_);
v___x_132_ = l_Repr_addAppParen(v___x_131_, v_prec_125_);
return v___x_132_;
}
}
case 1:
{
lean_object* v___y_138_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_144_ = lean_unsigned_to_nat(1024u);
v___x_145_ = lean_nat_dec_le(v___x_144_, v_prec_125_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; 
v___x_146_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_138_ = v___x_146_;
goto v___jp_137_;
}
else
{
lean_object* v___x_147_; 
v___x_147_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_138_ = v___x_147_;
goto v___jp_137_;
}
v___jp_137_:
{
lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_139_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__5));
lean_inc(v___y_138_);
v___x_140_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_140_, 0, v___y_138_);
lean_ctor_set(v___x_140_, 1, v___x_139_);
v___x_141_ = 0;
v___x_142_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_142_, 0, v___x_140_);
lean_ctor_set_uint8(v___x_142_, sizeof(void*)*1, v___x_141_);
v___x_143_ = l_Repr_addAppParen(v___x_142_, v_prec_125_);
return v___x_143_;
}
}
case 2:
{
lean_object* v___y_149_; lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(1024u);
v___x_156_ = lean_nat_dec_le(v___x_155_, v_prec_125_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; 
v___x_157_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_149_ = v___x_157_;
goto v___jp_148_;
}
else
{
lean_object* v___x_158_; 
v___x_158_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_149_ = v___x_158_;
goto v___jp_148_;
}
v___jp_148_:
{
lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_150_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__7));
lean_inc(v___y_149_);
v___x_151_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_151_, 0, v___y_149_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
v___x_152_ = 0;
v___x_153_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_153_, 0, v___x_151_);
lean_ctor_set_uint8(v___x_153_, sizeof(void*)*1, v___x_152_);
v___x_154_ = l_Repr_addAppParen(v___x_153_, v_prec_125_);
return v___x_154_;
}
}
case 3:
{
lean_object* v___y_160_; lean_object* v___x_166_; uint8_t v___x_167_; 
v___x_166_ = lean_unsigned_to_nat(1024u);
v___x_167_ = lean_nat_dec_le(v___x_166_, v_prec_125_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; 
v___x_168_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_160_ = v___x_168_;
goto v___jp_159_;
}
else
{
lean_object* v___x_169_; 
v___x_169_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_160_ = v___x_169_;
goto v___jp_159_;
}
v___jp_159_:
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_161_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__9));
lean_inc(v___y_160_);
v___x_162_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_162_, 0, v___y_160_);
lean_ctor_set(v___x_162_, 1, v___x_161_);
v___x_163_ = 0;
v___x_164_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_164_, 0, v___x_162_);
lean_ctor_set_uint8(v___x_164_, sizeof(void*)*1, v___x_163_);
v___x_165_ = l_Repr_addAppParen(v___x_164_, v_prec_125_);
return v___x_165_;
}
}
case 4:
{
lean_object* v___y_171_; lean_object* v___x_177_; uint8_t v___x_178_; 
v___x_177_ = lean_unsigned_to_nat(1024u);
v___x_178_ = lean_nat_dec_le(v___x_177_, v_prec_125_);
if (v___x_178_ == 0)
{
lean_object* v___x_179_; 
v___x_179_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_171_ = v___x_179_;
goto v___jp_170_;
}
else
{
lean_object* v___x_180_; 
v___x_180_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_171_ = v___x_180_;
goto v___jp_170_;
}
v___jp_170_:
{
lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_172_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__11));
lean_inc(v___y_171_);
v___x_173_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_173_, 0, v___y_171_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
v___x_174_ = 0;
v___x_175_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_175_, 0, v___x_173_);
lean_ctor_set_uint8(v___x_175_, sizeof(void*)*1, v___x_174_);
v___x_176_ = l_Repr_addAppParen(v___x_175_, v_prec_125_);
return v___x_176_;
}
}
default: 
{
lean_object* v___y_182_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_188_ = lean_unsigned_to_nat(1024u);
v___x_189_ = lean_nat_dec_le(v___x_188_, v_prec_125_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__2, &l_Lake_instReprJobAction_repr___closed__2_once, _init_l_Lake_instReprJobAction_repr___closed__2);
v___y_182_ = v___x_190_;
goto v___jp_181_;
}
else
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lake_instReprJobAction_repr___closed__3, &l_Lake_instReprJobAction_repr___closed__3_once, _init_l_Lake_instReprJobAction_repr___closed__3);
v___y_182_ = v___x_191_;
goto v___jp_181_;
}
v___jp_181_:
{
lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_183_ = ((lean_object*)(l_Lake_instReprJobAction_repr___closed__13));
lean_inc(v___y_182_);
v___x_184_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_184_, 0, v___y_182_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = 0;
v___x_186_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set_uint8(v___x_186_, sizeof(void*)*1, v___x_185_);
v___x_187_ = l_Repr_addAppParen(v___x_186_, v_prec_125_);
return v___x_187_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprJobAction_repr___boxed(lean_object* v_x_192_, lean_object* v_prec_193_){
_start:
{
uint8_t v_x_333__boxed_194_; lean_object* v_res_195_; 
v_x_333__boxed_194_ = lean_unbox(v_x_192_);
v_res_195_ = l_Lake_instReprJobAction_repr(v_x_333__boxed_194_, v_prec_193_);
lean_dec(v_prec_193_);
return v_res_195_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_ofNat(lean_object* v_n_198_){
_start:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = lean_unsigned_to_nat(2u);
v___x_200_ = lean_nat_dec_le(v_n_198_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_201_ = lean_unsigned_to_nat(3u);
v___x_202_ = lean_nat_dec_le(v_n_198_, v___x_201_);
if (v___x_202_ == 0)
{
lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_203_ = lean_unsigned_to_nat(4u);
v___x_204_ = lean_nat_dec_le(v_n_198_, v___x_203_);
if (v___x_204_ == 0)
{
uint8_t v___x_205_; 
v___x_205_ = 5;
return v___x_205_;
}
else
{
uint8_t v___x_206_; 
v___x_206_ = 4;
return v___x_206_;
}
}
else
{
uint8_t v___x_207_; 
v___x_207_ = 3;
return v___x_207_;
}
}
else
{
lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = lean_nat_dec_le(v_n_198_, v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = lean_unsigned_to_nat(1u);
v___x_211_ = lean_nat_dec_le(v_n_198_, v___x_210_);
if (v___x_211_ == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 2;
return v___x_212_;
}
else
{
uint8_t v___x_213_; 
v___x_213_ = 1;
return v___x_213_;
}
}
else
{
uint8_t v___x_214_; 
v___x_214_ = 0;
return v___x_214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_ofNat___boxed(lean_object* v_n_215_){
_start:
{
uint8_t v_res_216_; lean_object* v_r_217_; 
v_res_216_ = l_Lake_JobAction_ofNat(v_n_215_);
lean_dec(v_n_215_);
v_r_217_ = lean_box(v_res_216_);
return v_r_217_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqJobAction(uint8_t v_x_218_, uint8_t v_y_219_){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_220_ = lean_box(v_x_218_);
v___x_221_ = lean_obj_tag_nat(v___x_220_);
lean_dec(v___x_220_);
v___x_222_ = lean_box(v_y_219_);
v___x_223_ = lean_obj_tag_nat(v___x_222_);
lean_dec(v___x_222_);
v___x_224_ = lean_nat_dec_eq(v___x_221_, v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqJobAction___boxed(lean_object* v_x_225_, lean_object* v_y_226_){
_start:
{
uint8_t v_x_23__boxed_227_; uint8_t v_y_24__boxed_228_; uint8_t v_res_229_; lean_object* v_r_230_; 
v_x_23__boxed_227_ = lean_unbox(v_x_225_);
v_y_24__boxed_228_ = lean_unbox(v_y_226_);
v_res_229_ = l_Lake_instDecidableEqJobAction(v_x_23__boxed_227_, v_y_24__boxed_228_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdJobAction_ord(uint8_t v_x_231_, uint8_t v_y_232_){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_233_ = lean_box(v_x_231_);
v___x_234_ = lean_obj_tag_nat(v___x_233_);
lean_dec(v___x_233_);
v___x_235_ = lean_box(v_y_232_);
v___x_236_ = lean_obj_tag_nat(v___x_235_);
lean_dec(v___x_235_);
v___x_237_ = lean_nat_dec_lt(v___x_234_, v___x_236_);
if (v___x_237_ == 0)
{
uint8_t v___x_238_; 
v___x_238_ = lean_nat_dec_eq(v___x_234_, v___x_236_);
if (v___x_238_ == 0)
{
uint8_t v___x_239_; 
v___x_239_ = 2;
return v___x_239_;
}
else
{
uint8_t v___x_240_; 
v___x_240_ = 1;
return v___x_240_;
}
}
else
{
uint8_t v___x_241_; 
v___x_241_ = 0;
return v___x_241_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdJobAction_ord___boxed(lean_object* v_x_242_, lean_object* v_y_243_){
_start:
{
uint8_t v_x_33__boxed_244_; uint8_t v_y_34__boxed_245_; uint8_t v_res_246_; lean_object* v_r_247_; 
v_x_33__boxed_244_ = lean_unbox(v_x_242_);
v_y_34__boxed_245_ = lean_unbox(v_y_243_);
v_res_246_ = l_Lake_instOrdJobAction_ord(v_x_33__boxed_244_, v_y_34__boxed_245_);
v_r_247_ = lean_box(v_res_246_);
return v_r_247_;
}
}
static lean_object* _init_l_Lake_JobAction_instLT(void){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = lean_box(0);
return v___x_250_;
}
}
static lean_object* _init_l_Lake_JobAction_instLE(void){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = lean_box(0);
return v___x_251_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_instMin___lam__0(uint8_t v_x_252_, uint8_t v_y_253_){
_start:
{
uint8_t v___x_254_; 
v___x_254_ = l_Lake_instOrdJobAction_ord(v_x_252_, v_y_253_);
if (v___x_254_ == 2)
{
return v_y_253_;
}
else
{
return v_x_252_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_instMin___lam__0___boxed(lean_object* v_x_255_, lean_object* v_y_256_){
_start:
{
uint8_t v_x_boxed_257_; uint8_t v_y_boxed_258_; uint8_t v_res_259_; lean_object* v_r_260_; 
v_x_boxed_257_ = lean_unbox(v_x_255_);
v_y_boxed_258_ = lean_unbox(v_y_256_);
v_res_259_ = l_Lake_JobAction_instMin___lam__0(v_x_boxed_257_, v_y_boxed_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_instMax___lam__0(uint8_t v_x_263_, uint8_t v_y_264_){
_start:
{
uint8_t v___x_265_; 
v___x_265_ = l_Lake_instOrdJobAction_ord(v_x_263_, v_y_264_);
if (v___x_265_ == 2)
{
return v_x_263_;
}
else
{
return v_y_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_instMax___lam__0___boxed(lean_object* v_x_266_, lean_object* v_y_267_){
_start:
{
uint8_t v_x_boxed_268_; uint8_t v_y_boxed_269_; uint8_t v_res_270_; lean_object* v_r_271_; 
v_x_boxed_268_ = lean_unbox(v_x_266_);
v_y_boxed_269_ = lean_unbox(v_y_267_);
v_res_270_ = l_Lake_JobAction_instMax___lam__0(v_x_boxed_268_, v_y_boxed_269_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobAction_merge(uint8_t v_a_274_, uint8_t v_b_275_){
_start:
{
uint8_t v___x_276_; 
v___x_276_ = l_Lake_instOrdJobAction_ord(v_a_274_, v_b_275_);
if (v___x_276_ == 2)
{
return v_a_274_;
}
else
{
return v_b_275_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_merge___boxed(lean_object* v_a_277_, lean_object* v_b_278_){
_start:
{
uint8_t v_a_boxed_279_; uint8_t v_b_boxed_280_; uint8_t v_res_281_; lean_object* v_r_282_; 
v_a_boxed_279_ = lean_unbox(v_a_277_);
v_b_boxed_280_ = lean_unbox(v_b_278_);
v_res_281_ = l_Lake_JobAction_merge(v_a_boxed_279_, v_b_boxed_280_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_verb(uint8_t v_failed_295_, uint8_t v_x_296_){
_start:
{
switch(v_x_296_)
{
case 0:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_297_; 
v___x_297_ = ((lean_object*)(l_Lake_JobAction_verb___closed__0));
return v___x_297_;
}
else
{
lean_object* v___x_298_; 
v___x_298_ = ((lean_object*)(l_Lake_JobAction_verb___closed__1));
return v___x_298_;
}
}
case 1:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_299_; 
v___x_299_ = ((lean_object*)(l_Lake_JobAction_verb___closed__2));
return v___x_299_;
}
else
{
lean_object* v___x_300_; 
v___x_300_ = ((lean_object*)(l_Lake_JobAction_verb___closed__3));
return v___x_300_;
}
}
case 2:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_301_; 
v___x_301_ = ((lean_object*)(l_Lake_JobAction_verb___closed__4));
return v___x_301_;
}
else
{
lean_object* v___x_302_; 
v___x_302_ = ((lean_object*)(l_Lake_JobAction_verb___closed__5));
return v___x_302_;
}
}
case 3:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_303_; 
v___x_303_ = ((lean_object*)(l_Lake_JobAction_verb___closed__6));
return v___x_303_;
}
else
{
lean_object* v___x_304_; 
v___x_304_ = ((lean_object*)(l_Lake_JobAction_verb___closed__7));
return v___x_304_;
}
}
case 4:
{
if (v_failed_295_ == 0)
{
lean_object* v___x_305_; 
v___x_305_ = ((lean_object*)(l_Lake_JobAction_verb___closed__8));
return v___x_305_;
}
else
{
lean_object* v___x_306_; 
v___x_306_ = ((lean_object*)(l_Lake_JobAction_verb___closed__9));
return v___x_306_;
}
}
default: 
{
if (v_failed_295_ == 0)
{
lean_object* v___x_307_; 
v___x_307_ = ((lean_object*)(l_Lake_JobAction_verb___closed__10));
return v___x_307_;
}
else
{
lean_object* v___x_308_; 
v___x_308_ = ((lean_object*)(l_Lake_JobAction_verb___closed__11));
return v___x_308_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobAction_verb___boxed(lean_object* v_failed_309_, lean_object* v_x_310_){
_start:
{
uint8_t v_failed_boxed_311_; uint8_t v_x_136__boxed_312_; lean_object* v_res_313_; 
v_failed_boxed_311_ = lean_unbox(v_failed_309_);
v_x_136__boxed_312_ = lean_unbox(v_x_310_);
v_res_313_ = l_Lake_JobAction_verb(v_failed_boxed_311_, v_x_136__boxed_312_);
return v_res_313_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default___closed__2(void){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_317_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__1));
v___x_318_ = l_Lake_BuildTrace_nil(v___x_317_);
return v___x_318_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default___closed__3(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; uint8_t v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_321_ = 0;
v___x_322_ = 0;
v___x_323_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_324_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v___x_320_);
lean_ctor_set(v___x_324_, 2, v___x_319_);
lean_ctor_set_uint8(v___x_324_, sizeof(void*)*3, v___x_322_);
lean_ctor_set_uint8(v___x_324_, sizeof(void*)*3 + 1, v___x_321_);
lean_ctor_set_uint8(v___x_324_, sizeof(void*)*3 + 2, v___x_321_);
return v___x_324_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState_default(void){
_start:
{
lean_object* v___x_325_; 
v___x_325_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__3, &l_Lake_instInhabitedJobState_default___closed__3_once, _init_l_Lake_instInhabitedJobState_default___closed__3);
return v___x_325_;
}
}
static lean_object* _init_l_Lake_instInhabitedJobState(void){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_Lake_instInhabitedJobState_default;
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_merge(lean_object* v_a_327_, lean_object* v_b_328_){
_start:
{
lean_object* v_log_329_; uint8_t v_action_330_; uint8_t v_wantsRebuild_331_; uint8_t v_canceled_332_; lean_object* v_trace_333_; lean_object* v_buildTime_334_; lean_object* v_log_335_; uint8_t v_action_336_; uint8_t v_wantsRebuild_337_; uint8_t v_canceled_338_; lean_object* v_trace_339_; lean_object* v_buildTime_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_356_; 
v_log_329_ = lean_ctor_get(v_a_327_, 0);
lean_inc_ref(v_log_329_);
v_action_330_ = lean_ctor_get_uint8(v_a_327_, sizeof(void*)*3);
v_wantsRebuild_331_ = lean_ctor_get_uint8(v_a_327_, sizeof(void*)*3 + 1);
v_canceled_332_ = lean_ctor_get_uint8(v_a_327_, sizeof(void*)*3 + 2);
v_trace_333_ = lean_ctor_get(v_a_327_, 1);
lean_inc_ref(v_trace_333_);
v_buildTime_334_ = lean_ctor_get(v_a_327_, 2);
lean_inc(v_buildTime_334_);
lean_dec_ref(v_a_327_);
v_log_335_ = lean_ctor_get(v_b_328_, 0);
v_action_336_ = lean_ctor_get_uint8(v_b_328_, sizeof(void*)*3);
v_wantsRebuild_337_ = lean_ctor_get_uint8(v_b_328_, sizeof(void*)*3 + 1);
v_canceled_338_ = lean_ctor_get_uint8(v_b_328_, sizeof(void*)*3 + 2);
v_trace_339_ = lean_ctor_get(v_b_328_, 1);
v_buildTime_340_ = lean_ctor_get(v_b_328_, 2);
v_isSharedCheck_356_ = !lean_is_exclusive(v_b_328_);
if (v_isSharedCheck_356_ == 0)
{
v___x_342_ = v_b_328_;
v_isShared_343_ = v_isSharedCheck_356_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_buildTime_340_);
lean_inc(v_trace_339_);
lean_inc(v_log_335_);
lean_dec(v_b_328_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_356_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; uint8_t v___x_345_; uint8_t v___y_347_; uint8_t v___y_348_; uint8_t v___y_355_; 
v___x_344_ = l_Array_append___redArg(v_log_329_, v_log_335_);
lean_dec_ref(v_log_335_);
v___x_345_ = l_Lake_JobAction_merge(v_action_330_, v_action_336_);
if (v_wantsRebuild_331_ == 0)
{
v___y_355_ = v_wantsRebuild_337_;
goto v___jp_354_;
}
else
{
v___y_355_ = v_wantsRebuild_331_;
goto v___jp_354_;
}
v___jp_346_:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_352_; 
v___x_349_ = l_Lake_BuildTrace_mix(v_trace_333_, v_trace_339_);
v___x_350_ = lean_nat_add(v_buildTime_334_, v_buildTime_340_);
lean_dec(v_buildTime_340_);
lean_dec(v_buildTime_334_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 2, v___x_350_);
lean_ctor_set(v___x_342_, 1, v___x_349_);
lean_ctor_set(v___x_342_, 0, v___x_344_);
v___x_352_ = v___x_342_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v___x_344_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_353_, 2, v___x_350_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*3, v___x_345_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*3 + 1, v___y_347_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*3 + 2, v___y_348_);
return v___x_352_;
}
}
v___jp_354_:
{
if (v_canceled_332_ == 0)
{
v___y_347_ = v___y_355_;
v___y_348_ = v_canceled_338_;
goto v___jp_346_;
}
else
{
v___y_347_ = v___y_355_;
v___y_348_ = v_canceled_332_;
goto v___jp_346_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_modifyLog(lean_object* v_f_357_, lean_object* v_s_358_){
_start:
{
lean_object* v_log_359_; uint8_t v_action_360_; uint8_t v_wantsRebuild_361_; uint8_t v_canceled_362_; lean_object* v_trace_363_; lean_object* v_buildTime_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_372_; 
v_log_359_ = lean_ctor_get(v_s_358_, 0);
v_action_360_ = lean_ctor_get_uint8(v_s_358_, sizeof(void*)*3);
v_wantsRebuild_361_ = lean_ctor_get_uint8(v_s_358_, sizeof(void*)*3 + 1);
v_canceled_362_ = lean_ctor_get_uint8(v_s_358_, sizeof(void*)*3 + 2);
v_trace_363_ = lean_ctor_get(v_s_358_, 1);
v_buildTime_364_ = lean_ctor_get(v_s_358_, 2);
v_isSharedCheck_372_ = !lean_is_exclusive(v_s_358_);
if (v_isSharedCheck_372_ == 0)
{
v___x_366_ = v_s_358_;
v_isShared_367_ = v_isSharedCheck_372_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_buildTime_364_);
lean_inc(v_trace_363_);
lean_inc(v_log_359_);
lean_dec(v_s_358_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_372_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
lean_object* v___x_368_; lean_object* v___x_370_; 
v___x_368_ = lean_apply_1(v_f_357_, v_log_359_);
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 0, v___x_368_);
v___x_370_ = v___x_366_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_371_, 1, v_trace_363_);
lean_ctor_set(v_reuseFailAlloc_371_, 2, v_buildTime_364_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*3, v_action_360_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*3 + 1, v_wantsRebuild_361_);
lean_ctor_set_uint8(v_reuseFailAlloc_371_, sizeof(void*)*3 + 2, v_canceled_362_);
v___x_370_ = v_reuseFailAlloc_371_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
return v___x_370_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobState_logEntry(lean_object* v_e_373_, lean_object* v_s_374_){
_start:
{
lean_object* v_log_375_; uint8_t v_action_376_; uint8_t v_wantsRebuild_377_; uint8_t v_canceled_378_; lean_object* v_trace_379_; lean_object* v_buildTime_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_388_; 
v_log_375_ = lean_ctor_get(v_s_374_, 0);
v_action_376_ = lean_ctor_get_uint8(v_s_374_, sizeof(void*)*3);
v_wantsRebuild_377_ = lean_ctor_get_uint8(v_s_374_, sizeof(void*)*3 + 1);
v_canceled_378_ = lean_ctor_get_uint8(v_s_374_, sizeof(void*)*3 + 2);
v_trace_379_ = lean_ctor_get(v_s_374_, 1);
v_buildTime_380_ = lean_ctor_get(v_s_374_, 2);
v_isSharedCheck_388_ = !lean_is_exclusive(v_s_374_);
if (v_isSharedCheck_388_ == 0)
{
v___x_382_ = v_s_374_;
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_buildTime_380_);
lean_inc(v_trace_379_);
lean_inc(v_log_375_);
lean_dec(v_s_374_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; lean_object* v___x_386_; 
v___x_384_ = lean_array_push(v_log_375_, v_e_373_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v___x_384_);
v___x_386_ = v___x_382_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_trace_379_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v_buildTime_380_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*3, v_action_376_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*3 + 1, v_wantsRebuild_377_);
lean_ctor_set_uint8(v_reuseFailAlloc_387_, sizeof(void*)*3 + 2, v_canceled_378_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog___redArg(lean_object* v_log_389_, lean_object* v_self_390_){
_start:
{
if (lean_obj_tag(v_self_390_) == 0)
{
lean_object* v_a_391_; lean_object* v_a_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_413_; 
v_a_391_ = lean_ctor_get(v_self_390_, 1);
v_a_392_ = lean_ctor_get(v_self_390_, 0);
v_isSharedCheck_413_ = !lean_is_exclusive(v_self_390_);
if (v_isSharedCheck_413_ == 0)
{
v___x_394_ = v_self_390_;
v_isShared_395_ = v_isSharedCheck_413_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_a_391_);
lean_inc(v_a_392_);
lean_dec(v_self_390_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_413_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v_log_396_; uint8_t v_action_397_; uint8_t v_wantsRebuild_398_; uint8_t v_canceled_399_; lean_object* v_trace_400_; lean_object* v_buildTime_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_412_; 
v_log_396_ = lean_ctor_get(v_a_391_, 0);
v_action_397_ = lean_ctor_get_uint8(v_a_391_, sizeof(void*)*3);
v_wantsRebuild_398_ = lean_ctor_get_uint8(v_a_391_, sizeof(void*)*3 + 1);
v_canceled_399_ = lean_ctor_get_uint8(v_a_391_, sizeof(void*)*3 + 2);
v_trace_400_ = lean_ctor_get(v_a_391_, 1);
v_buildTime_401_ = lean_ctor_get(v_a_391_, 2);
v_isSharedCheck_412_ = !lean_is_exclusive(v_a_391_);
if (v_isSharedCheck_412_ == 0)
{
v___x_403_ = v_a_391_;
v_isShared_404_ = v_isSharedCheck_412_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_buildTime_401_);
lean_inc(v_trace_400_);
lean_inc(v_log_396_);
lean_dec(v_a_391_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_412_;
goto v_resetjp_402_;
}
v_resetjp_402_:
{
lean_object* v___x_405_; lean_object* v___x_407_; 
v___x_405_ = l_Array_append___redArg(v_log_389_, v_log_396_);
lean_dec_ref(v_log_396_);
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 0, v___x_405_);
v___x_407_ = v___x_403_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v___x_405_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_trace_400_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v_buildTime_401_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*3, v_action_397_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*3 + 1, v_wantsRebuild_398_);
lean_ctor_set_uint8(v_reuseFailAlloc_411_, sizeof(void*)*3 + 2, v_canceled_399_);
v___x_407_ = v_reuseFailAlloc_411_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
lean_object* v___x_409_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 1, v___x_407_);
v___x_409_ = v___x_394_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_a_392_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v___x_407_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
}
}
else
{
lean_object* v_a_414_; lean_object* v_a_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_438_; 
v_a_414_ = lean_ctor_get(v_self_390_, 1);
v_a_415_ = lean_ctor_get(v_self_390_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v_self_390_);
if (v_isSharedCheck_438_ == 0)
{
v___x_417_ = v_self_390_;
v_isShared_418_ = v_isSharedCheck_438_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_a_414_);
lean_inc(v_a_415_);
lean_dec(v_self_390_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_438_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v_log_419_; uint8_t v_action_420_; uint8_t v_wantsRebuild_421_; uint8_t v_canceled_422_; lean_object* v_trace_423_; lean_object* v_buildTime_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_437_; 
v_log_419_ = lean_ctor_get(v_a_414_, 0);
v_action_420_ = lean_ctor_get_uint8(v_a_414_, sizeof(void*)*3);
v_wantsRebuild_421_ = lean_ctor_get_uint8(v_a_414_, sizeof(void*)*3 + 1);
v_canceled_422_ = lean_ctor_get_uint8(v_a_414_, sizeof(void*)*3 + 2);
v_trace_423_ = lean_ctor_get(v_a_414_, 1);
v_buildTime_424_ = lean_ctor_get(v_a_414_, 2);
v_isSharedCheck_437_ = !lean_is_exclusive(v_a_414_);
if (v_isSharedCheck_437_ == 0)
{
v___x_426_ = v_a_414_;
v_isShared_427_ = v_isSharedCheck_437_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_buildTime_424_);
lean_inc(v_trace_423_);
lean_inc(v_log_419_);
lean_dec(v_a_414_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_437_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_432_; 
v___x_428_ = lean_array_get_size(v_log_389_);
v___x_429_ = lean_nat_add(v___x_428_, v_a_415_);
lean_dec(v_a_415_);
v___x_430_ = l_Array_append___redArg(v_log_389_, v_log_419_);
lean_dec_ref(v_log_419_);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_430_);
v___x_432_ = v___x_426_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_trace_423_);
lean_ctor_set(v_reuseFailAlloc_436_, 2, v_buildTime_424_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*3, v_action_420_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*3 + 1, v_wantsRebuild_421_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*3 + 2, v_canceled_422_);
v___x_432_ = v_reuseFailAlloc_436_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
lean_object* v___x_434_; 
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 1, v___x_432_);
lean_ctor_set(v___x_417_, 0, v___x_429_);
v___x_434_ = v___x_417_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_429_);
lean_ctor_set(v_reuseFailAlloc_435_, 1, v___x_432_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_prependLog(lean_object* v_00_u03b1_439_, lean_object* v_log_440_, lean_object* v_self_441_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lake_JobResult_prependLog___redArg(v_log_440_, v_self_441_);
return v___x_442_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled___redArg(lean_object* v_x_443_){
_start:
{
if (lean_obj_tag(v_x_443_) == 0)
{
uint8_t v___x_444_; 
v___x_444_ = 0;
return v___x_444_;
}
else
{
lean_object* v_a_445_; uint8_t v_canceled_446_; 
v_a_445_ = lean_ctor_get(v_x_443_, 1);
v_canceled_446_ = lean_ctor_get_uint8(v_a_445_, sizeof(void*)*3 + 2);
return v_canceled_446_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___redArg___boxed(lean_object* v_x_447_){
_start:
{
uint8_t v_res_448_; lean_object* v_r_449_; 
v_res_448_ = l_Lake_JobResult_isCanceled___redArg(v_x_447_);
lean_dec_ref(v_x_447_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
LEAN_EXPORT uint8_t l_Lake_JobResult_isCanceled(lean_object* v_00_u03b1_450_, lean_object* v_x_451_){
_start:
{
if (lean_obj_tag(v_x_451_) == 0)
{
uint8_t v___x_452_; 
v___x_452_ = 0;
return v___x_452_;
}
else
{
lean_object* v_a_453_; uint8_t v_canceled_454_; 
v_a_453_ = lean_ctor_get(v_x_451_, 1);
v_canceled_454_ = lean_ctor_get_uint8(v_a_453_, sizeof(void*)*3 + 2);
return v_canceled_454_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_JobResult_isCanceled___boxed(lean_object* v_00_u03b1_455_, lean_object* v_x_456_){
_start:
{
uint8_t v_res_457_; lean_object* v_r_458_; 
v_res_457_ = l_Lake_JobResult_isCanceled(v_00_u03b1_455_, v_x_456_);
lean_dec_ref(v_x_456_);
v_r_458_ = lean_box(v_res_457_);
return v_r_458_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__0(void){
_start:
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_459_ = l_Lake_instInhabitedJobState_default;
v___x_460_ = lean_unsigned_to_nat(0u);
v___x_461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_461_, 0, v___x_460_);
lean_ctor_set(v___x_461_, 1, v___x_459_);
return v___x_461_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__1(void){
_start:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__0, &l_Lake_instInhabitedJob___redArg___closed__0_once, _init_l_Lake_instInhabitedJob___redArg___closed__0);
v___x_463_ = lean_task_pure(v___x_462_);
return v___x_463_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___redArg___closed__3(void){
_start:
{
uint8_t v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_465_ = 0;
v___x_466_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_467_ = lean_box(0);
v___x_468_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__1, &l_Lake_instInhabitedJob___redArg___closed__1_once, _init_l_Lake_instInhabitedJob___redArg___closed__1);
v___x_469_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_469_, 0, v___x_468_);
lean_ctor_set(v___x_469_, 1, v___x_467_);
lean_ctor_set(v___x_469_, 2, v___x_466_);
lean_ctor_set_uint8(v___x_469_, sizeof(void*)*3, v___x_465_);
return v___x_469_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lake_instInhabitedJob___redArg___unboxed(){
_start:
{
lean_object* v___x_471_; lean_object* v___f_472_; lean_object* v___f_473_; lean_object* v___f_474_; uint8_t v___f_475_; lean_struct_o_o_o_u8 v___s_476_; 
v___x_471_ = lean_obj_once(&l_Lake_instInhabitedJob___redArg___closed__3, &l_Lake_instInhabitedJob___redArg___closed__3_once, _init_l_Lake_instInhabitedJob___redArg___closed__3);
v___f_472_ = lean_ctor_get(v___x_471_, 0);
v___f_473_ = lean_ctor_get(v___x_471_, 1);
v___f_474_ = lean_ctor_get(v___x_471_, 2);
v___f_475_ = lean_ctor_get_uint8(v___x_471_, sizeof(void*)*3);
lean_inc_ref(v___f_474_);
lean_inc(v___f_473_);
lean_inc_ref(v___f_472_);
v___s_476_.f0 = v___f_472_;
v___s_476_.f1 = v___f_473_;
v___s_476_.f2 = v___f_474_;
v___s_476_.f3 = v___f_475_;
return v___s_476_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg(){
_start:
{
lean_struct_o_o_o_u8 v___r_478_; lean_object* v___f_479_; lean_object* v___f_480_; lean_object* v___f_481_; uint8_t v___f_482_; lean_object* v___y_483_; 
v___r_478_ = l_Lake_instInhabitedJob___redArg___unboxed();
v___f_479_ = v___r_478_.f0;
v___f_480_ = v___r_478_.f1;
v___f_481_ = v___r_478_.f2;
v___f_482_ = v___r_478_.f3;
v___y_483_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_483_, 0, v___f_479_);
lean_ctor_set(v___y_483_, 1, v___f_480_);
lean_ctor_set(v___y_483_, 2, v___f_481_);
lean_ctor_set_uint8(v___y_483_, sizeof(void*)*3, v___f_482_);
return v___y_483_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___unboxed___boxed(lean_object* v___dummy_484_){
_start:
{
lean_struct_o_o_o_u8 v_res_485_; lean_object* v_r_486_; 
v_res_485_ = l_Lake_instInhabitedJob___redArg___unboxed();
v_r_486_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_486_, 0, v_res_485_.f0);
lean_ctor_set(v_r_486_, 1, v_res_485_.f1);
lean_ctor_set(v_r_486_, 2, v_res_485_.f2);
lean_ctor_set(v_r_486_, 3, lean_box(v_res_485_.f3));
return v_r_486_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob___redArg___boxed(lean_object* v___dummy_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l_Lake_instInhabitedJob___redArg();
return v_res_488_;
}
}
static lean_object* _init_l_Lake_instInhabitedJob___closed__0(void){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = l_Lake_instInhabitedJob___redArg();
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedJob(lean_object* v_00_u03b1_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = lean_obj_once(&l_Lake_instInhabitedJob___closed__0, &l_Lake_instInhabitedJob___closed__0_once, _init_l_Lake_instInhabitedJob___closed__0);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg(lean_object* v_self_492_){
_start:
{
lean_inc_ref(v_self_492_);
return v_self_492_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___redArg___boxed(lean_object* v_self_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l_Lake_Job_cast___redArg(v_self_493_);
lean_dec_ref(v_self_493_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast(lean_object* v_00_u03b1_495_, lean_object* v_self_496_, lean_object* v_h_497_){
_start:
{
lean_inc_ref(v_self_496_);
return v_self_496_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_cast___boxed(lean_object* v_00_u03b1_498_, lean_object* v_self_499_, lean_object* v_h_500_){
_start:
{
lean_object* v_res_501_; 
v_res_501_ = l_Lake_Job_cast(v_00_u03b1_498_, v_self_499_, v_h_500_);
lean_dec_ref(v_self_499_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_ofTask___redArg(lean_object* v_inst_502_, lean_object* v_task_503_, lean_object* v_caption_504_){
_start:
{
uint8_t v___x_505_; lean_object* v___x_506_; 
v___x_505_ = 0;
v___x_506_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_506_, 0, v_task_503_);
lean_ctor_set(v___x_506_, 1, v_inst_502_);
lean_ctor_set(v___x_506_, 2, v_caption_504_);
lean_ctor_set_uint8(v___x_506_, sizeof(void*)*3, v___x_505_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_ofTask(lean_object* v_00_u03b1_507_, lean_object* v_inst_508_, lean_object* v_task_509_, lean_object* v_caption_510_){
_start:
{
uint8_t v___x_511_; lean_object* v___x_512_; 
v___x_511_ = 0;
v___x_512_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_512_, 0, v_task_509_);
lean_ctor_set(v___x_512_, 1, v_inst_508_);
lean_ctor_set(v___x_512_, 2, v_caption_510_);
lean_ctor_set_uint8(v___x_512_, sizeof(void*)*3, v___x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_error___redArg(lean_object* v_inst_513_, lean_object* v_log_514_, lean_object* v_caption_515_){
_start:
{
lean_object* v___x_516_; uint8_t v___x_517_; uint8_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = 0;
v___x_518_ = 0;
v___x_519_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_520_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_520_, 0, v_log_514_);
lean_ctor_set(v___x_520_, 1, v___x_519_);
lean_ctor_set(v___x_520_, 2, v___x_516_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*3, v___x_517_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*3 + 1, v___x_518_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*3 + 2, v___x_518_);
v___x_521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_516_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = lean_task_pure(v___x_521_);
v___x_523_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_523_, 0, v___x_522_);
lean_ctor_set(v___x_523_, 1, v_inst_513_);
lean_ctor_set(v___x_523_, 2, v_caption_515_);
lean_ctor_set_uint8(v___x_523_, sizeof(void*)*3, v___x_518_);
return v___x_523_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_error(lean_object* v_00_u03b1_524_, lean_object* v_inst_525_, lean_object* v_log_526_, lean_object* v_caption_527_){
_start:
{
lean_object* v___x_528_; uint8_t v___x_529_; uint8_t v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_528_ = lean_unsigned_to_nat(0u);
v___x_529_ = 0;
v___x_530_ = 0;
v___x_531_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_532_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_532_, 0, v_log_526_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
lean_ctor_set(v___x_532_, 2, v___x_528_);
lean_ctor_set_uint8(v___x_532_, sizeof(void*)*3, v___x_529_);
lean_ctor_set_uint8(v___x_532_, sizeof(void*)*3 + 1, v___x_530_);
lean_ctor_set_uint8(v___x_532_, sizeof(void*)*3 + 2, v___x_530_);
v___x_533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_528_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___x_534_ = lean_task_pure(v___x_533_);
v___x_535_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v_inst_525_);
lean_ctor_set(v___x_535_, 2, v_caption_527_);
lean_ctor_set_uint8(v___x_535_, sizeof(void*)*3, v___x_530_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_pure___redArg(lean_object* v_kind_536_, lean_object* v_a_537_, lean_object* v_log_538_, lean_object* v_caption_539_){
_start:
{
uint8_t v___x_540_; uint8_t v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
v___x_540_ = 0;
v___x_541_ = 0;
v___x_542_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_544_, 0, v_log_538_);
lean_ctor_set(v___x_544_, 1, v___x_542_);
lean_ctor_set(v___x_544_, 2, v___x_543_);
lean_ctor_set_uint8(v___x_544_, sizeof(void*)*3, v___x_540_);
lean_ctor_set_uint8(v___x_544_, sizeof(void*)*3 + 1, v___x_541_);
lean_ctor_set_uint8(v___x_544_, sizeof(void*)*3 + 2, v___x_541_);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v_a_537_);
lean_ctor_set(v___x_545_, 1, v___x_544_);
v___x_546_ = lean_task_pure(v___x_545_);
v___x_547_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_547_, 0, v___x_546_);
lean_ctor_set(v___x_547_, 1, v_kind_536_);
lean_ctor_set(v___x_547_, 2, v_caption_539_);
lean_ctor_set_uint8(v___x_547_, sizeof(void*)*3, v___x_541_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_pure(lean_object* v_00_u03b1_548_, lean_object* v_kind_549_, lean_object* v_a_550_, lean_object* v_log_551_, lean_object* v_caption_552_){
_start:
{
uint8_t v___x_553_; uint8_t v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_553_ = 0;
v___x_554_ = 0;
v___x_555_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_556_ = lean_unsigned_to_nat(0u);
v___x_557_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_557_, 0, v_log_551_);
lean_ctor_set(v___x_557_, 1, v___x_555_);
lean_ctor_set(v___x_557_, 2, v___x_556_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*3, v___x_553_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*3 + 1, v___x_554_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*3 + 2, v___x_554_);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v_a_550_);
lean_ctor_set(v___x_558_, 1, v___x_557_);
v___x_559_ = lean_task_pure(v___x_558_);
v___x_560_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_560_, 0, v___x_559_);
lean_ctor_set(v___x_560_, 1, v_kind_549_);
lean_ctor_set(v___x_560_, 2, v_caption_552_);
lean_ctor_set_uint8(v___x_560_, sizeof(void*)*3, v___x_554_);
return v___x_560_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lake_Job_instPure___lam__0___unboxed(lean_object* v_00_u03b1_561_, lean_object* v_a_562_){
_start:
{
lean_object* v___x_563_; lean_object* v___x_564_; uint8_t v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_struct_o_o_o_u8 v___s_569_; 
v___x_563_ = lean_box(0);
v___x_564_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_565_ = 0;
v___x_566_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__3, &l_Lake_instInhabitedJobState_default___closed__3_once, _init_l_Lake_instInhabitedJobState_default___closed__3);
v___x_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_567_, 0, v_a_562_);
lean_ctor_set(v___x_567_, 1, v___x_566_);
v___x_568_ = lean_task_pure(v___x_567_);
v___s_569_.f0 = v___x_568_;
v___s_569_.f1 = v___x_563_;
v___s_569_.f2 = v___x_564_;
v___s_569_.f3 = v___x_565_;
return v___s_569_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0(lean_object* v_00_u03b1_570_, lean_object* v_a_571_){
_start:
{
lean_struct_o_o_o_u8 v___r_572_; lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___f_575_; uint8_t v___f_576_; lean_object* v___y_577_; 
v___r_572_ = l_Lake_Job_instPure___lam__0___unboxed(lean_box(0), v_a_571_);
v___f_573_ = v___r_572_.f0;
v___f_574_ = v___r_572_.f1;
v___f_575_ = v___r_572_.f2;
v___f_576_ = v___r_572_.f3;
v___y_577_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_577_, 0, v___f_573_);
lean_ctor_set(v___y_577_, 1, v___f_574_);
lean_ctor_set(v___y_577_, 2, v___f_575_);
lean_ctor_set_uint8(v___y_577_, sizeof(void*)*3, v___f_576_);
return v___y_577_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instPure___lam__0___unboxed___boxed(lean_object* v_00_u03b1_578_, lean_object* v_a_579_){
_start:
{
lean_struct_o_o_o_u8 v_res_580_; lean_object* v_r_581_; 
v_res_580_ = l_Lake_Job_instPure___lam__0___unboxed(v_00_u03b1_578_, v_a_579_);
v_r_581_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_581_, 0, v_res_580_.f0);
lean_ctor_set(v_r_581_, 1, v_res_580_.f1);
lean_ctor_set(v_r_581_, 2, v_res_580_.f2);
lean_ctor_set(v_r_581_, 3, lean_box(v_res_580_.f3));
return v_r_581_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot___redArg(lean_object* v_a_584_, lean_object* v_caption_585_){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; uint8_t v___x_589_; uint8_t v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_586_ = lean_box(0);
v___x_587_ = lean_unsigned_to_nat(0u);
v___x_588_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_589_ = 0;
v___x_590_ = 0;
v___x_591_ = l_Lake_BuildTrace_nil(v_caption_585_);
v___x_592_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_592_, 0, v___x_588_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
lean_ctor_set(v___x_592_, 2, v___x_587_);
lean_ctor_set_uint8(v___x_592_, sizeof(void*)*3, v___x_589_);
lean_ctor_set_uint8(v___x_592_, sizeof(void*)*3 + 1, v___x_590_);
lean_ctor_set_uint8(v___x_592_, sizeof(void*)*3 + 2, v___x_590_);
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v_a_584_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
v___x_594_ = lean_task_pure(v___x_593_);
v___x_595_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_596_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_596_, 0, v___x_594_);
lean_ctor_set(v___x_596_, 1, v___x_586_);
lean_ctor_set(v___x_596_, 2, v___x_595_);
lean_ctor_set_uint8(v___x_596_, sizeof(void*)*3, v___x_590_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_traceRoot(lean_object* v_00_u03b1_597_, lean_object* v_a_598_, lean_object* v_caption_599_){
_start:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; uint8_t v___x_603_; uint8_t v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_600_ = lean_box(0);
v___x_601_ = lean_unsigned_to_nat(0u);
v___x_602_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_603_ = 0;
v___x_604_ = 0;
v___x_605_ = l_Lake_BuildTrace_nil(v_caption_599_);
v___x_606_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_606_, 0, v___x_602_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
lean_ctor_set(v___x_606_, 2, v___x_601_);
lean_ctor_set_uint8(v___x_606_, sizeof(void*)*3, v___x_603_);
lean_ctor_set_uint8(v___x_606_, sizeof(void*)*3 + 1, v___x_604_);
lean_ctor_set_uint8(v___x_606_, sizeof(void*)*3 + 2, v___x_604_);
v___x_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_607_, 0, v_a_598_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = lean_task_pure(v___x_607_);
v___x_609_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_610_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_610_, 0, v___x_608_);
lean_ctor_set(v___x_610_, 1, v___x_600_);
lean_ctor_set(v___x_610_, 2, v___x_609_);
lean_ctor_set_uint8(v___x_610_, sizeof(void*)*3, v___x_604_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_nop(lean_object* v_log_611_, lean_object* v_caption_612_){
_start:
{
lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; uint8_t v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_613_ = l_Lake_instDataKindUnit;
v___x_614_ = lean_box(0);
v___x_615_ = 0;
v___x_616_ = 0;
v___x_617_ = lean_obj_once(&l_Lake_instInhabitedJobState_default___closed__2, &l_Lake_instInhabitedJobState_default___closed__2_once, _init_l_Lake_instInhabitedJobState_default___closed__2);
v___x_618_ = lean_unsigned_to_nat(0u);
v___x_619_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_619_, 0, v_log_611_);
lean_ctor_set(v___x_619_, 1, v___x_617_);
lean_ctor_set(v___x_619_, 2, v___x_618_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*3, v___x_615_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*3 + 1, v___x_616_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*3 + 2, v___x_616_);
v___x_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_614_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = lean_task_pure(v___x_620_);
v___x_622_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_613_);
lean_ctor_set(v___x_622_, 2, v_caption_612_);
lean_ctor_set_uint8(v___x_622_, sizeof(void*)*3, v___x_616_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_nil(lean_object* v_traceCaption_623_){
_start:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; uint8_t v___x_628_; uint8_t v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_624_ = lean_box(0);
v___x_625_ = lean_box(0);
v___x_626_ = lean_unsigned_to_nat(0u);
v___x_627_ = ((lean_object*)(l_Lake_instInhabitedJobState_default___closed__0));
v___x_628_ = 0;
v___x_629_ = 0;
v___x_630_ = l_Lake_BuildTrace_nil(v_traceCaption_623_);
v___x_631_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_631_, 0, v___x_627_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
lean_ctor_set(v___x_631_, 2, v___x_626_);
lean_ctor_set_uint8(v___x_631_, sizeof(void*)*3, v___x_628_);
lean_ctor_set_uint8(v___x_631_, sizeof(void*)*3 + 1, v___x_629_);
lean_ctor_set_uint8(v___x_631_, sizeof(void*)*3 + 2, v___x_629_);
v___x_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_624_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
v___x_633_ = lean_task_pure(v___x_632_);
v___x_634_ = ((lean_object*)(l_Lake_instInhabitedJob___redArg___closed__2));
v___x_635_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_635_, 0, v___x_633_);
lean_ctor_set(v___x_635_, 1, v___x_625_);
lean_ctor_set(v___x_635_, 2, v___x_634_);
lean_ctor_set_uint8(v___x_635_, sizeof(void*)*3, v___x_629_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_getTrace___redArg(lean_object* v_job_636_){
_start:
{
lean_object* v_task_637_; lean_object* v___x_638_; lean_object* v_a_639_; lean_object* v_trace_640_; 
v_task_637_ = lean_ctor_get(v_job_636_, 0);
lean_inc_ref(v_task_637_);
lean_dec_ref(v_job_636_);
v___x_638_ = lean_task_get_own(v_task_637_);
v_a_639_ = lean_ctor_get(v___x_638_, 1);
lean_inc(v_a_639_);
lean_dec(v___x_638_);
v_trace_640_ = lean_ctor_get(v_a_639_, 1);
lean_inc_ref(v_trace_640_);
lean_dec(v_a_639_);
return v_trace_640_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_getTrace(lean_object* v_00_u03b1_641_, lean_object* v_job_642_){
_start:
{
lean_object* v_task_643_; lean_object* v___x_644_; lean_object* v_a_645_; lean_object* v_trace_646_; 
v_task_643_ = lean_ctor_get(v_job_642_, 0);
lean_inc_ref(v_task_643_);
lean_dec_ref(v_job_642_);
v___x_644_ = lean_task_get_own(v_task_643_);
v_a_645_ = lean_ctor_get(v___x_644_, 1);
lean_inc(v_a_645_);
lean_dec(v___x_644_);
v_trace_646_ = lean_ctor_get(v_a_645_, 1);
lean_inc_ref(v_trace_646_);
lean_dec(v_a_645_);
return v_trace_646_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption___redArg(lean_object* v_caption_647_, lean_object* v_job_648_){
_start:
{
lean_object* v_task_649_; lean_object* v_kind_650_; uint8_t v_optional_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
v_task_649_ = lean_ctor_get(v_job_648_, 0);
v_kind_650_ = lean_ctor_get(v_job_648_, 1);
v_optional_651_ = lean_ctor_get_uint8(v_job_648_, sizeof(void*)*3);
v_isSharedCheck_658_ = !lean_is_exclusive(v_job_648_);
if (v_isSharedCheck_658_ == 0)
{
lean_object* v_unused_659_; 
v_unused_659_ = lean_ctor_get(v_job_648_, 2);
lean_dec(v_unused_659_);
v___x_653_ = v_job_648_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_kind_650_);
lean_inc(v_task_649_);
lean_dec(v_job_648_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 2, v_caption_647_);
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_task_649_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_kind_650_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_caption_647_);
lean_ctor_set_uint8(v_reuseFailAlloc_657_, sizeof(void*)*3, v_optional_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption(lean_object* v_00_u03b1_660_, lean_object* v_caption_661_, lean_object* v_job_662_){
_start:
{
lean_object* v_task_663_; lean_object* v_kind_664_; uint8_t v_optional_665_; lean_object* v___x_667_; uint8_t v_isShared_668_; uint8_t v_isSharedCheck_672_; 
v_task_663_ = lean_ctor_get(v_job_662_, 0);
v_kind_664_ = lean_ctor_get(v_job_662_, 1);
v_optional_665_ = lean_ctor_get_uint8(v_job_662_, sizeof(void*)*3);
v_isSharedCheck_672_ = !lean_is_exclusive(v_job_662_);
if (v_isSharedCheck_672_ == 0)
{
lean_object* v_unused_673_; 
v_unused_673_ = lean_ctor_get(v_job_662_, 2);
lean_dec(v_unused_673_);
v___x_667_ = v_job_662_;
v_isShared_668_ = v_isSharedCheck_672_;
goto v_resetjp_666_;
}
else
{
lean_inc(v_kind_664_);
lean_inc(v_task_663_);
lean_dec(v_job_662_);
v___x_667_ = lean_box(0);
v_isShared_668_ = v_isSharedCheck_672_;
goto v_resetjp_666_;
}
v_resetjp_666_:
{
lean_object* v___x_670_; 
if (v_isShared_668_ == 0)
{
lean_ctor_set(v___x_667_, 2, v_caption_661_);
v___x_670_ = v___x_667_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v_task_663_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v_kind_664_);
lean_ctor_set(v_reuseFailAlloc_671_, 2, v_caption_661_);
lean_ctor_set_uint8(v_reuseFailAlloc_671_, sizeof(void*)*3, v_optional_665_);
v___x_670_ = v_reuseFailAlloc_671_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
return v___x_670_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f___redArg(lean_object* v_caption_674_, lean_object* v_job_675_){
_start:
{
lean_object* v_task_676_; lean_object* v_kind_677_; lean_object* v_caption_678_; uint8_t v_optional_679_; lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; 
v_task_676_ = lean_ctor_get(v_job_675_, 0);
v_kind_677_ = lean_ctor_get(v_job_675_, 1);
v_caption_678_ = lean_ctor_get(v_job_675_, 2);
v_optional_679_ = lean_ctor_get_uint8(v_job_675_, sizeof(void*)*3);
v___x_680_ = lean_string_utf8_byte_size(v_caption_678_);
v___x_681_ = lean_unsigned_to_nat(0u);
v___x_682_ = lean_nat_dec_eq(v___x_680_, v___x_681_);
if (v___x_682_ == 0)
{
lean_dec_ref(v_caption_674_);
return v_job_675_;
}
else
{
lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_689_; 
lean_inc(v_kind_677_);
lean_inc_ref(v_task_676_);
v_isSharedCheck_689_ = !lean_is_exclusive(v_job_675_);
if (v_isSharedCheck_689_ == 0)
{
lean_object* v_unused_690_; lean_object* v_unused_691_; lean_object* v_unused_692_; 
v_unused_690_ = lean_ctor_get(v_job_675_, 2);
lean_dec(v_unused_690_);
v_unused_691_ = lean_ctor_get(v_job_675_, 1);
lean_dec(v_unused_691_);
v_unused_692_ = lean_ctor_get(v_job_675_, 0);
lean_dec(v_unused_692_);
v___x_684_ = v_job_675_;
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
else
{
lean_dec(v_job_675_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_689_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_687_; 
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 2, v_caption_674_);
v___x_687_ = v___x_684_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v_task_676_);
lean_ctor_set(v_reuseFailAlloc_688_, 1, v_kind_677_);
lean_ctor_set(v_reuseFailAlloc_688_, 2, v_caption_674_);
lean_ctor_set_uint8(v_reuseFailAlloc_688_, sizeof(void*)*3, v_optional_679_);
v___x_687_ = v_reuseFailAlloc_688_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
return v___x_687_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_setCaption_x3f(lean_object* v_00_u03b1_693_, lean_object* v_caption_694_, lean_object* v_job_695_){
_start:
{
lean_object* v_task_696_; lean_object* v_kind_697_; lean_object* v_caption_698_; uint8_t v_optional_699_; lean_object* v___x_700_; lean_object* v___x_701_; uint8_t v___x_702_; 
v_task_696_ = lean_ctor_get(v_job_695_, 0);
v_kind_697_ = lean_ctor_get(v_job_695_, 1);
v_caption_698_ = lean_ctor_get(v_job_695_, 2);
v_optional_699_ = lean_ctor_get_uint8(v_job_695_, sizeof(void*)*3);
v___x_700_ = lean_string_utf8_byte_size(v_caption_698_);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_nat_dec_eq(v___x_700_, v___x_701_);
if (v___x_702_ == 0)
{
lean_dec_ref(v_caption_694_);
return v_job_695_;
}
else
{
lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
lean_inc(v_kind_697_);
lean_inc_ref(v_task_696_);
v_isSharedCheck_709_ = !lean_is_exclusive(v_job_695_);
if (v_isSharedCheck_709_ == 0)
{
lean_object* v_unused_710_; lean_object* v_unused_711_; lean_object* v_unused_712_; 
v_unused_710_ = lean_ctor_get(v_job_695_, 2);
lean_dec(v_unused_710_);
v_unused_711_ = lean_ctor_get(v_job_695_, 1);
lean_dec(v_unused_711_);
v_unused_712_ = lean_ctor_get(v_job_695_, 0);
lean_dec(v_unused_712_);
v___x_704_ = v_job_695_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_dec(v_job_695_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 2, v_caption_694_);
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_task_696_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_kind_697_);
lean_ctor_set(v_reuseFailAlloc_708_, 2, v_caption_694_);
lean_ctor_set_uint8(v_reuseFailAlloc_708_, sizeof(void*)*3, v_optional_699_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg(lean_object* v_inst_713_, lean_object* v_f_714_, lean_object* v_self_715_, lean_object* v_prio_716_, uint8_t v_sync_717_){
_start:
{
lean_object* v_task_718_; lean_object* v_caption_719_; uint8_t v_optional_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_728_; 
v_task_718_ = lean_ctor_get(v_self_715_, 0);
v_caption_719_ = lean_ctor_get(v_self_715_, 2);
v_optional_720_ = lean_ctor_get_uint8(v_self_715_, sizeof(void*)*3);
v_isSharedCheck_728_ = !lean_is_exclusive(v_self_715_);
if (v_isSharedCheck_728_ == 0)
{
lean_object* v_unused_729_; 
v_unused_729_ = lean_ctor_get(v_self_715_, 1);
lean_dec(v_unused_729_);
v___x_722_ = v_self_715_;
v_isShared_723_ = v_isSharedCheck_728_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_caption_719_);
lean_inc(v_task_718_);
lean_dec(v_self_715_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_728_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v___x_726_; 
v___x_724_ = lean_task_map(v_f_714_, v_task_718_, v_prio_716_, v_sync_717_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 1, v_inst_713_);
lean_ctor_set(v___x_722_, 0, v___x_724_);
v___x_726_ = v___x_722_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v___x_724_);
lean_ctor_set(v_reuseFailAlloc_727_, 1, v_inst_713_);
lean_ctor_set(v_reuseFailAlloc_727_, 2, v_caption_719_);
lean_ctor_set_uint8(v_reuseFailAlloc_727_, sizeof(void*)*3, v_optional_720_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___redArg___boxed(lean_object* v_inst_730_, lean_object* v_f_731_, lean_object* v_self_732_, lean_object* v_prio_733_, lean_object* v_sync_734_){
_start:
{
uint8_t v_sync_boxed_735_; lean_object* v_res_736_; 
v_sync_boxed_735_ = lean_unbox(v_sync_734_);
v_res_736_ = l_Lake_Job_mapResult___redArg(v_inst_730_, v_f_731_, v_self_732_, v_prio_733_, v_sync_boxed_735_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult(lean_object* v_00_u03b2_737_, lean_object* v_00_u03b1_738_, lean_object* v_inst_739_, lean_object* v_f_740_, lean_object* v_self_741_, lean_object* v_prio_742_, uint8_t v_sync_743_){
_start:
{
lean_object* v_task_744_; lean_object* v_caption_745_; uint8_t v_optional_746_; lean_object* v___x_748_; uint8_t v_isShared_749_; uint8_t v_isSharedCheck_754_; 
v_task_744_ = lean_ctor_get(v_self_741_, 0);
v_caption_745_ = lean_ctor_get(v_self_741_, 2);
v_optional_746_ = lean_ctor_get_uint8(v_self_741_, sizeof(void*)*3);
v_isSharedCheck_754_ = !lean_is_exclusive(v_self_741_);
if (v_isSharedCheck_754_ == 0)
{
lean_object* v_unused_755_; 
v_unused_755_ = lean_ctor_get(v_self_741_, 1);
lean_dec(v_unused_755_);
v___x_748_ = v_self_741_;
v_isShared_749_ = v_isSharedCheck_754_;
goto v_resetjp_747_;
}
else
{
lean_inc(v_caption_745_);
lean_inc(v_task_744_);
lean_dec(v_self_741_);
v___x_748_ = lean_box(0);
v_isShared_749_ = v_isSharedCheck_754_;
goto v_resetjp_747_;
}
v_resetjp_747_:
{
lean_object* v___x_750_; lean_object* v___x_752_; 
v___x_750_ = lean_task_map(v_f_740_, v_task_744_, v_prio_742_, v_sync_743_);
if (v_isShared_749_ == 0)
{
lean_ctor_set(v___x_748_, 1, v_inst_739_);
lean_ctor_set(v___x_748_, 0, v___x_750_);
v___x_752_ = v___x_748_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_750_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_inst_739_);
lean_ctor_set(v_reuseFailAlloc_753_, 2, v_caption_745_);
lean_ctor_set_uint8(v_reuseFailAlloc_753_, sizeof(void*)*3, v_optional_746_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapResult___boxed(lean_object* v_00_u03b2_756_, lean_object* v_00_u03b1_757_, lean_object* v_inst_758_, lean_object* v_f_759_, lean_object* v_self_760_, lean_object* v_prio_761_, lean_object* v_sync_762_){
_start:
{
uint8_t v_sync_boxed_763_; lean_object* v_res_764_; 
v_sync_boxed_763_ = lean_unbox(v_sync_762_);
v_res_764_ = l_Lake_Job_mapResult(v_00_u03b2_756_, v_00_u03b1_757_, v_inst_758_, v_f_759_, v_self_760_, v_prio_761_, v_sync_boxed_763_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___lam__0(lean_object* v_f_765_, lean_object* v_x_766_){
_start:
{
if (lean_obj_tag(v_x_766_) == 0)
{
lean_object* v_a_767_; lean_object* v_a_768_; lean_object* v___x_769_; 
v_a_767_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_a_767_);
v_a_768_ = lean_ctor_get(v_x_766_, 1);
lean_inc(v_a_768_);
lean_dec_ref_known(v_x_766_, 2);
v___x_769_ = lean_apply_2(v_f_765_, v_a_767_, v_a_768_);
return v___x_769_;
}
else
{
lean_object* v_a_770_; lean_object* v_a_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_778_; 
lean_dec_ref(v_f_765_);
v_a_770_ = lean_ctor_get(v_x_766_, 0);
v_a_771_ = lean_ctor_get(v_x_766_, 1);
v_isSharedCheck_778_ = !lean_is_exclusive(v_x_766_);
if (v_isSharedCheck_778_ == 0)
{
v___x_773_ = v_x_766_;
v_isShared_774_ = v_isSharedCheck_778_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_a_771_);
lean_inc(v_a_770_);
lean_dec(v_x_766_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_778_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
lean_object* v___x_776_; 
if (v_isShared_774_ == 0)
{
v___x_776_ = v___x_773_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v_a_770_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_a_771_);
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
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg(lean_object* v_inst_779_, lean_object* v_f_780_, lean_object* v_self_781_, lean_object* v_prio_782_, uint8_t v_sync_783_){
_start:
{
lean_object* v_task_784_; lean_object* v_caption_785_; uint8_t v_optional_786_; lean_object* v___x_788_; uint8_t v_isShared_789_; uint8_t v_isSharedCheck_795_; 
v_task_784_ = lean_ctor_get(v_self_781_, 0);
v_caption_785_ = lean_ctor_get(v_self_781_, 2);
v_optional_786_ = lean_ctor_get_uint8(v_self_781_, sizeof(void*)*3);
v_isSharedCheck_795_ = !lean_is_exclusive(v_self_781_);
if (v_isSharedCheck_795_ == 0)
{
lean_object* v_unused_796_; 
v_unused_796_ = lean_ctor_get(v_self_781_, 1);
lean_dec(v_unused_796_);
v___x_788_ = v_self_781_;
v_isShared_789_ = v_isSharedCheck_795_;
goto v_resetjp_787_;
}
else
{
lean_inc(v_caption_785_);
lean_inc(v_task_784_);
lean_dec(v_self_781_);
v___x_788_ = lean_box(0);
v_isShared_789_ = v_isSharedCheck_795_;
goto v_resetjp_787_;
}
v_resetjp_787_:
{
lean_object* v___f_790_; lean_object* v___x_791_; lean_object* v___x_793_; 
v___f_790_ = lean_alloc_closure((void*)(l_Lake_Job_mapOk___redArg___lam__0), 2, 1);
lean_closure_set(v___f_790_, 0, v_f_780_);
v___x_791_ = lean_task_map(v___f_790_, v_task_784_, v_prio_782_, v_sync_783_);
if (v_isShared_789_ == 0)
{
lean_ctor_set(v___x_788_, 1, v_inst_779_);
lean_ctor_set(v___x_788_, 0, v___x_791_);
v___x_793_ = v___x_788_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_791_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_inst_779_);
lean_ctor_set(v_reuseFailAlloc_794_, 2, v_caption_785_);
lean_ctor_set_uint8(v_reuseFailAlloc_794_, sizeof(void*)*3, v_optional_786_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___redArg___boxed(lean_object* v_inst_797_, lean_object* v_f_798_, lean_object* v_self_799_, lean_object* v_prio_800_, lean_object* v_sync_801_){
_start:
{
uint8_t v_sync_boxed_802_; lean_object* v_res_803_; 
v_sync_boxed_802_ = lean_unbox(v_sync_801_);
v_res_803_ = l_Lake_Job_mapOk___redArg(v_inst_797_, v_f_798_, v_self_799_, v_prio_800_, v_sync_boxed_802_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk(lean_object* v_00_u03b2_804_, lean_object* v_00_u03b1_805_, lean_object* v_inst_806_, lean_object* v_f_807_, lean_object* v_self_808_, lean_object* v_prio_809_, uint8_t v_sync_810_){
_start:
{
lean_object* v_task_811_; lean_object* v_caption_812_; uint8_t v_optional_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_822_; 
v_task_811_ = lean_ctor_get(v_self_808_, 0);
v_caption_812_ = lean_ctor_get(v_self_808_, 2);
v_optional_813_ = lean_ctor_get_uint8(v_self_808_, sizeof(void*)*3);
v_isSharedCheck_822_ = !lean_is_exclusive(v_self_808_);
if (v_isSharedCheck_822_ == 0)
{
lean_object* v_unused_823_; 
v_unused_823_ = lean_ctor_get(v_self_808_, 1);
lean_dec(v_unused_823_);
v___x_815_ = v_self_808_;
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_caption_812_);
lean_inc(v_task_811_);
lean_dec(v_self_808_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___f_817_; lean_object* v___x_818_; lean_object* v___x_820_; 
v___f_817_ = lean_alloc_closure((void*)(l_Lake_Job_mapOk___redArg___lam__0), 2, 1);
lean_closure_set(v___f_817_, 0, v_f_807_);
v___x_818_ = lean_task_map(v___f_817_, v_task_811_, v_prio_809_, v_sync_810_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 1, v_inst_806_);
lean_ctor_set(v___x_815_, 0, v___x_818_);
v___x_820_ = v___x_815_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v___x_818_);
lean_ctor_set(v_reuseFailAlloc_821_, 1, v_inst_806_);
lean_ctor_set(v_reuseFailAlloc_821_, 2, v_caption_812_);
lean_ctor_set_uint8(v_reuseFailAlloc_821_, sizeof(void*)*3, v_optional_813_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_mapOk___boxed(lean_object* v_00_u03b2_824_, lean_object* v_00_u03b1_825_, lean_object* v_inst_826_, lean_object* v_f_827_, lean_object* v_self_828_, lean_object* v_prio_829_, lean_object* v_sync_830_){
_start:
{
uint8_t v_sync_boxed_831_; lean_object* v_res_832_; 
v_sync_boxed_831_ = lean_unbox(v_sync_830_);
v_res_832_ = l_Lake_Job_mapOk(v_00_u03b2_824_, v_00_u03b1_825_, v_inst_826_, v_f_827_, v_self_828_, v_prio_829_, v_sync_boxed_831_);
return v_res_832_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___lam__0(lean_object* v_f_833_, lean_object* v_x_834_){
_start:
{
if (lean_obj_tag(v_x_834_) == 0)
{
lean_object* v_a_835_; lean_object* v_a_836_; lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_844_; 
v_a_835_ = lean_ctor_get(v_x_834_, 0);
v_a_836_ = lean_ctor_get(v_x_834_, 1);
v_isSharedCheck_844_ = !lean_is_exclusive(v_x_834_);
if (v_isSharedCheck_844_ == 0)
{
v___x_838_ = v_x_834_;
v_isShared_839_ = v_isSharedCheck_844_;
goto v_resetjp_837_;
}
else
{
lean_inc(v_a_836_);
lean_inc(v_a_835_);
lean_dec(v_x_834_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_844_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v___x_840_; lean_object* v___x_842_; 
v___x_840_ = lean_apply_1(v_f_833_, v_a_835_);
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 0, v___x_840_);
v___x_842_ = v___x_838_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_840_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_a_836_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
return v___x_842_;
}
}
}
else
{
lean_object* v_a_845_; lean_object* v_a_846_; lean_object* v___x_848_; uint8_t v_isShared_849_; uint8_t v_isSharedCheck_853_; 
lean_dec(v_f_833_);
v_a_845_ = lean_ctor_get(v_x_834_, 0);
v_a_846_ = lean_ctor_get(v_x_834_, 1);
v_isSharedCheck_853_ = !lean_is_exclusive(v_x_834_);
if (v_isSharedCheck_853_ == 0)
{
v___x_848_ = v_x_834_;
v_isShared_849_ = v_isSharedCheck_853_;
goto v_resetjp_847_;
}
else
{
lean_inc(v_a_846_);
lean_inc(v_a_845_);
lean_dec(v_x_834_);
v___x_848_ = lean_box(0);
v_isShared_849_ = v_isSharedCheck_853_;
goto v_resetjp_847_;
}
v_resetjp_847_:
{
lean_object* v___x_851_; 
if (v_isShared_849_ == 0)
{
v___x_851_ = v___x_848_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v_a_845_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v_a_846_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg(lean_object* v_inst_854_, lean_object* v_f_855_, lean_object* v_self_856_, lean_object* v_prio_857_, uint8_t v_sync_858_){
_start:
{
lean_object* v_task_859_; lean_object* v_caption_860_; uint8_t v_optional_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_870_; 
v_task_859_ = lean_ctor_get(v_self_856_, 0);
v_caption_860_ = lean_ctor_get(v_self_856_, 2);
v_optional_861_ = lean_ctor_get_uint8(v_self_856_, sizeof(void*)*3);
v_isSharedCheck_870_ = !lean_is_exclusive(v_self_856_);
if (v_isSharedCheck_870_ == 0)
{
lean_object* v_unused_871_; 
v_unused_871_ = lean_ctor_get(v_self_856_, 1);
lean_dec(v_unused_871_);
v___x_863_ = v_self_856_;
v_isShared_864_ = v_isSharedCheck_870_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_caption_860_);
lean_inc(v_task_859_);
lean_dec(v_self_856_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_870_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___f_865_; lean_object* v___x_866_; lean_object* v___x_868_; 
v___f_865_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_865_, 0, v_f_855_);
v___x_866_ = lean_task_map(v___f_865_, v_task_859_, v_prio_857_, v_sync_858_);
if (v_isShared_864_ == 0)
{
lean_ctor_set(v___x_863_, 1, v_inst_854_);
lean_ctor_set(v___x_863_, 0, v___x_866_);
v___x_868_ = v___x_863_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v___x_866_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_inst_854_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v_caption_860_);
lean_ctor_set_uint8(v_reuseFailAlloc_869_, sizeof(void*)*3, v_optional_861_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___redArg___boxed(lean_object* v_inst_872_, lean_object* v_f_873_, lean_object* v_self_874_, lean_object* v_prio_875_, lean_object* v_sync_876_){
_start:
{
uint8_t v_sync_boxed_877_; lean_object* v_res_878_; 
v_sync_boxed_877_ = lean_unbox(v_sync_876_);
v_res_878_ = l_Lake_Job_map___redArg(v_inst_872_, v_f_873_, v_self_874_, v_prio_875_, v_sync_boxed_877_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map(lean_object* v_00_u03b2_879_, lean_object* v_00_u03b1_880_, lean_object* v_inst_881_, lean_object* v_f_882_, lean_object* v_self_883_, lean_object* v_prio_884_, uint8_t v_sync_885_){
_start:
{
lean_object* v_task_886_; lean_object* v_caption_887_; uint8_t v_optional_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_897_; 
v_task_886_ = lean_ctor_get(v_self_883_, 0);
v_caption_887_ = lean_ctor_get(v_self_883_, 2);
v_optional_888_ = lean_ctor_get_uint8(v_self_883_, sizeof(void*)*3);
v_isSharedCheck_897_ = !lean_is_exclusive(v_self_883_);
if (v_isSharedCheck_897_ == 0)
{
lean_object* v_unused_898_; 
v_unused_898_ = lean_ctor_get(v_self_883_, 1);
lean_dec(v_unused_898_);
v___x_890_ = v_self_883_;
v_isShared_891_ = v_isSharedCheck_897_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_caption_887_);
lean_inc(v_task_886_);
lean_dec(v_self_883_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_897_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___f_892_; lean_object* v___x_893_; lean_object* v___x_895_; 
v___f_892_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_892_, 0, v_f_882_);
v___x_893_ = lean_task_map(v___f_892_, v_task_886_, v_prio_884_, v_sync_885_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 1, v_inst_881_);
lean_ctor_set(v___x_890_, 0, v___x_893_);
v___x_895_ = v___x_890_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_896_; 
v_reuseFailAlloc_896_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_896_, 0, v___x_893_);
lean_ctor_set(v_reuseFailAlloc_896_, 1, v_inst_881_);
lean_ctor_set(v_reuseFailAlloc_896_, 2, v_caption_887_);
lean_ctor_set_uint8(v_reuseFailAlloc_896_, sizeof(void*)*3, v_optional_888_);
v___x_895_ = v_reuseFailAlloc_896_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
return v___x_895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_map___boxed(lean_object* v_00_u03b2_899_, lean_object* v_00_u03b1_900_, lean_object* v_inst_901_, lean_object* v_f_902_, lean_object* v_self_903_, lean_object* v_prio_904_, lean_object* v_sync_905_){
_start:
{
uint8_t v_sync_boxed_906_; lean_object* v_res_907_; 
v_sync_boxed_906_ = lean_unbox(v_sync_905_);
v_res_907_ = l_Lake_Job_map(v_00_u03b2_899_, v_00_u03b1_900_, v_inst_901_, v_f_902_, v_self_903_, v_prio_904_, v_sync_boxed_906_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__1(lean_object* v_00_u03b1_908_, lean_object* v_00_u03b2_909_, lean_object* v_f_910_, lean_object* v_self_911_){
_start:
{
lean_object* v_task_912_; lean_object* v_caption_913_; uint8_t v_optional_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_926_; 
v_task_912_ = lean_ctor_get(v_self_911_, 0);
v_caption_913_ = lean_ctor_get(v_self_911_, 2);
v_optional_914_ = lean_ctor_get_uint8(v_self_911_, sizeof(void*)*3);
v_isSharedCheck_926_ = !lean_is_exclusive(v_self_911_);
if (v_isSharedCheck_926_ == 0)
{
lean_object* v_unused_927_; 
v_unused_927_ = lean_ctor_get(v_self_911_, 1);
lean_dec(v_unused_927_);
v___x_916_ = v_self_911_;
v_isShared_917_ = v_isSharedCheck_926_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_caption_913_);
lean_inc(v_task_912_);
lean_dec(v_self_911_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_926_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___f_918_; lean_object* v___x_919_; lean_object* v___x_920_; uint8_t v___x_921_; lean_object* v___x_922_; lean_object* v___x_924_; 
v___f_918_ = lean_alloc_closure((void*)(l_Lake_Job_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_918_, 0, v_f_910_);
v___x_919_ = lean_box(0);
v___x_920_ = lean_unsigned_to_nat(0u);
v___x_921_ = 0;
v___x_922_ = lean_task_map(v___f_918_, v_task_912_, v___x_920_, v___x_921_);
if (v_isShared_917_ == 0)
{
lean_ctor_set(v___x_916_, 1, v___x_919_);
lean_ctor_set(v___x_916_, 0, v___x_922_);
v___x_924_ = v___x_916_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v___x_922_);
lean_ctor_set(v_reuseFailAlloc_925_, 1, v___x_919_);
lean_ctor_set(v_reuseFailAlloc_925_, 2, v_caption_913_);
lean_ctor_set_uint8(v_reuseFailAlloc_925_, sizeof(void*)*3, v_optional_914_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_instFunctor___lam__0(lean_object* v___f_928_, lean_object* v_00_u03b1_929_, lean_object* v_00_u03b2_930_, lean_object* v___y_931_, lean_object* v___y_932_){
_start:
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_933_, 0, lean_box(0));
lean_closure_set(v___x_933_, 1, lean_box(0));
lean_closure_set(v___x_933_, 2, v___y_931_);
v___x_934_ = lean_apply_4(v___f_928_, lean_box(0), lean_box(0), v___x_933_, v___y_932_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(lean_object* v_self_942_){
_start:
{
lean_inc_ref(v_self_942_);
return v_self_942_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg___boxed(lean_object* v_self_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___redArg(v_self_943_);
lean_dec_ref(v_self_943_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(lean_object* v_00_u03b1_945_, lean_object* v_self_946_){
_start:
{
lean_inc_ref(v_self_946_);
return v_self_946_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl___boxed(lean_object* v_00_u03b1_947_, lean_object* v_self_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l___private_Lake_Build_Job_Basic_0__Lake_JobTask_toOpaqueImpl(v_00_u03b1_947_, v_self_948_);
lean_dec_ref(v_self_948_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg(){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = ((lean_object*)(l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0));
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___boxed(lean_object* v___dummy_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg();
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobTaskOpaqueJobTask(lean_object* v_00_u03b1_955_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = ((lean_object*)(l_Lake_instCoeOutJobTaskOpaqueJobTask___redArg___closed__0));
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque___redArg(lean_object* v_job_957_){
_start:
{
lean_object* v_task_958_; lean_object* v_caption_959_; uint8_t v_optional_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_968_; 
v_task_958_ = lean_ctor_get(v_job_957_, 0);
v_caption_959_ = lean_ctor_get(v_job_957_, 2);
v_optional_960_ = lean_ctor_get_uint8(v_job_957_, sizeof(void*)*3);
v_isSharedCheck_968_ = !lean_is_exclusive(v_job_957_);
if (v_isSharedCheck_968_ == 0)
{
lean_object* v_unused_969_; 
v_unused_969_ = lean_ctor_get(v_job_957_, 1);
lean_dec(v_unused_969_);
v___x_962_ = v_job_957_;
v_isShared_963_ = v_isSharedCheck_968_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_caption_959_);
lean_inc(v_task_958_);
lean_dec(v_job_957_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_968_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; lean_object* v___x_966_; 
v___x_964_ = lean_box(0);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 1, v___x_964_);
v___x_966_ = v___x_962_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_task_958_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v___x_964_);
lean_ctor_set(v_reuseFailAlloc_967_, 2, v_caption_959_);
lean_ctor_set_uint8(v_reuseFailAlloc_967_, sizeof(void*)*3, v_optional_960_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_toOpaque(lean_object* v_00_u03b1_970_, lean_object* v_job_971_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lake_Job_toOpaque___redArg(v_job_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg(){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = ((lean_object*)(l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0));
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob___redArg___boxed(lean_object* v___dummy_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l_Lake_instCoeOutJobOpaqueJob___redArg();
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeOutJobOpaqueJob(lean_object* v_00_u03b1_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = ((lean_object*)(l_Lake_instCoeOutJobOpaqueJob___redArg___closed__0));
return v___x_979_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Task(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Opaque(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Data(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Opaque(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedJobAction_default = _init_l_Lake_instInhabitedJobAction_default();
l_Lake_instInhabitedJobAction = _init_l_Lake_instInhabitedJobAction();
l_Lake_JobAction_instLT = _init_l_Lake_JobAction_instLT();
lean_mark_persistent(l_Lake_JobAction_instLT);
l_Lake_JobAction_instLE = _init_l_Lake_JobAction_instLE();
lean_mark_persistent(l_Lake_JobAction_instLE);
l_Lake_instInhabitedJobState_default = _init_l_Lake_instInhabitedJobState_default();
lean_mark_persistent(l_Lake_instInhabitedJobState_default);
l_Lake_instInhabitedJobState = _init_l_Lake_instInhabitedJobState();
lean_mark_persistent(l_Lake_instInhabitedJobState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Task(uint8_t builtin);
lean_object* initialize_Lake_Util_Opaque(uint8_t builtin);
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Build_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Job_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Task(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Opaque(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Job_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
