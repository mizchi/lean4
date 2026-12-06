// Lean compiler output
// Module: Lean.Meta.Tactic.BVDecide.Prover.Cegar.Lemmas
// Imports: public import Lean.Meta.Tactic.BVDecide.Prover.Cegar.Basic import Lean.Meta.Tactic.BVDecide.Normalize import Lean.Meta.Tactic.Grind.Main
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_and___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler;
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
double lean_float_div(double, double);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_LemmaM_resetLemmas___redArg(lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_of(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_LemmaM_getLemmas___redArg(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_struct_o_o_u8 l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_bvNormalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_io_get_num_heartbeats();
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "bv_decide"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "True"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 21, 103, 131, 118, 13, 187, 164)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Failed to reify CEGAR lemma "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__3_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___boxed(lean_object**);
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Processing new lemmas"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10___boxed(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___boxed(lean_object**);
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7;
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__8 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__8_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___boxed, .m_arity = 16, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__10 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__10_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__11 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__11_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__12 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__12_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bv"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__13 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__13_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__11_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value_aux_0),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__12_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value_aux_1),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__13_value),LEAN_SCALAR_PTR_LITERAL(139, 41, 106, 94, 234, 34, 111, 146)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__15 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__15_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__16 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__16_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__16_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__17 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__17_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___redArg(lean_object* v_solved_22_){
_start:
{
lean_inc(v_solved_22_);
return v_solved_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___redArg___boxed(lean_object* v_solved_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___redArg(v_solved_23_);
lean_dec(v_solved_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_solved_28_){
_start:
{
lean_inc(v_solved_28_);
return v_solved_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_solved_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_solved_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_solved_32_);
lean_dec(v_solved_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___redArg(lean_object* v_newHyps_35_){
_start:
{
lean_inc(v_newHyps_35_);
return v_newHyps_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___redArg___boxed(lean_object* v_newHyps_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___redArg(v_newHyps_36_);
lean_dec(v_newHyps_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_newHyps_41_){
_start:
{
lean_inc(v_newHyps_41_);
return v_newHyps_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_newHyps_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_newHyps_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_newHyps_45_);
lean_dec(v_newHyps_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___redArg(lean_object* v_none_48_){
_start:
{
lean_inc(v_none_48_);
return v_none_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___redArg___boxed(lean_object* v_none_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___redArg(v_none_49_);
lean_dec(v_none_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_none_54_){
_start:
{
lean_inc(v_none_54_);
return v_none_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_none_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_Meta_Tactic_BVDecide_ProcessHypResult_none_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_none_58_);
lean_dec(v_none_58_);
return v_res_60_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_61_ = lean_unsigned_to_nat(32u);
v___x_62_ = lean_mk_empty_array_with_capacity(v___x_61_);
v___x_63_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
return v___x_63_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1(void){
_start:
{
size_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_64_ = ((size_t)5ULL);
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = lean_unsigned_to_nat(32u);
v___x_67_ = lean_mk_empty_array_with_capacity(v___x_66_);
v___x_68_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__0);
v___x_69_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_69_, 0, v___x_68_);
lean_ctor_set(v___x_69_, 1, v___x_67_);
lean_ctor_set(v___x_69_, 2, v___x_65_);
lean_ctor_set(v___x_69_, 3, v___x_65_);
lean_ctor_set_usize(v___x_69_, 4, v___x_64_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg(lean_object* v___y_70_){
_start:
{
lean_object* v___x_72_; lean_object* v_traceState_73_; lean_object* v_traces_74_; lean_object* v___x_75_; lean_object* v_traceState_76_; lean_object* v_env_77_; lean_object* v_nextMacroScope_78_; lean_object* v_ngen_79_; lean_object* v_auxDeclNGen_80_; lean_object* v_cache_81_; lean_object* v_recordedDeps_82_; lean_object* v_messages_83_; lean_object* v_infoState_84_; lean_object* v_snapshotTasks_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_104_; 
v___x_72_ = lean_st_ref_get(v___y_70_);
v_traceState_73_ = lean_ctor_get(v___x_72_, 4);
lean_inc_ref(v_traceState_73_);
lean_dec(v___x_72_);
v_traces_74_ = lean_ctor_get(v_traceState_73_, 0);
lean_inc_ref(v_traces_74_);
lean_dec_ref(v_traceState_73_);
v___x_75_ = lean_st_ref_take(v___y_70_);
v_traceState_76_ = lean_ctor_get(v___x_75_, 4);
v_env_77_ = lean_ctor_get(v___x_75_, 0);
v_nextMacroScope_78_ = lean_ctor_get(v___x_75_, 1);
v_ngen_79_ = lean_ctor_get(v___x_75_, 2);
v_auxDeclNGen_80_ = lean_ctor_get(v___x_75_, 3);
v_cache_81_ = lean_ctor_get(v___x_75_, 5);
v_recordedDeps_82_ = lean_ctor_get(v___x_75_, 6);
v_messages_83_ = lean_ctor_get(v___x_75_, 7);
v_infoState_84_ = lean_ctor_get(v___x_75_, 8);
v_snapshotTasks_85_ = lean_ctor_get(v___x_75_, 9);
v_isSharedCheck_104_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_104_ == 0)
{
v___x_87_ = v___x_75_;
v_isShared_88_ = v_isSharedCheck_104_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_snapshotTasks_85_);
lean_inc(v_infoState_84_);
lean_inc(v_messages_83_);
lean_inc(v_recordedDeps_82_);
lean_inc(v_cache_81_);
lean_inc(v_traceState_76_);
lean_inc(v_auxDeclNGen_80_);
lean_inc(v_ngen_79_);
lean_inc(v_nextMacroScope_78_);
lean_inc(v_env_77_);
lean_dec(v___x_75_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_104_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
uint64_t v_tid_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_102_; 
v_tid_89_ = lean_ctor_get_uint64(v_traceState_76_, sizeof(void*)*1);
v_isSharedCheck_102_ = !lean_is_exclusive(v_traceState_76_);
if (v_isSharedCheck_102_ == 0)
{
lean_object* v_unused_103_; 
v_unused_103_ = lean_ctor_get(v_traceState_76_, 0);
lean_dec(v_unused_103_);
v___x_91_ = v_traceState_76_;
v_isShared_92_ = v_isSharedCheck_102_;
goto v_resetjp_90_;
}
else
{
lean_dec(v_traceState_76_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_102_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_93_; lean_object* v___x_95_; 
v___x_93_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___closed__1);
if (v_isShared_92_ == 0)
{
lean_ctor_set(v___x_91_, 0, v___x_93_);
v___x_95_ = v___x_91_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v___x_93_);
lean_ctor_set_uint64(v_reuseFailAlloc_101_, sizeof(void*)*1, v_tid_89_);
v___x_95_ = v_reuseFailAlloc_101_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
lean_object* v___x_97_; 
if (v_isShared_88_ == 0)
{
lean_ctor_set(v___x_87_, 4, v___x_95_);
v___x_97_ = v___x_87_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_env_77_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v_nextMacroScope_78_);
lean_ctor_set(v_reuseFailAlloc_100_, 2, v_ngen_79_);
lean_ctor_set(v_reuseFailAlloc_100_, 3, v_auxDeclNGen_80_);
lean_ctor_set(v_reuseFailAlloc_100_, 4, v___x_95_);
lean_ctor_set(v_reuseFailAlloc_100_, 5, v_cache_81_);
lean_ctor_set(v_reuseFailAlloc_100_, 6, v_recordedDeps_82_);
lean_ctor_set(v_reuseFailAlloc_100_, 7, v_messages_83_);
lean_ctor_set(v_reuseFailAlloc_100_, 8, v_infoState_84_);
lean_ctor_set(v_reuseFailAlloc_100_, 9, v_snapshotTasks_85_);
v___x_97_ = v_reuseFailAlloc_100_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_st_ref_put(v___y_70_, v___x_97_);
v___x_99_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_99_, 0, v_traces_74_);
return v___x_99_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg___boxed(lean_object* v___y_105_, lean_object* v___y_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg(v___y_105_);
lean_dec(v___y_105_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5(lean_object* v___y_108_, lean_object* v___y_109_, lean_object* v___y_110_, lean_object* v___y_111_, lean_object* v___y_112_, lean_object* v___y_113_, lean_object* v___y_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg(v___y_121_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___boxed(lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_, lean_object* v___y_133_, lean_object* v___y_134_, lean_object* v___y_135_, lean_object* v___y_136_, lean_object* v___y_137_, lean_object* v___y_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5(v___y_124_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, v___y_133_, v___y_134_, v___y_135_, v___y_136_, v___y_137_);
lean_dec(v___y_137_);
lean_dec_ref(v___y_136_);
lean_dec(v___y_135_);
lean_dec_ref(v___y_134_);
lean_dec(v___y_133_);
lean_dec_ref(v___y_132_);
lean_dec(v___y_131_);
lean_dec_ref(v___y_130_);
lean_dec(v___y_129_);
lean_dec(v___y_128_);
lean_dec_ref(v___y_127_);
lean_dec(v___y_126_);
lean_dec(v___y_125_);
lean_dec_ref(v___y_124_);
return v_res_139_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(lean_object* v_opts_140_, lean_object* v_opt_141_){
_start:
{
lean_object* v_name_142_; lean_object* v_defValue_143_; lean_object* v_map_144_; lean_object* v___x_145_; 
v_name_142_ = lean_ctor_get(v_opt_141_, 0);
v_defValue_143_ = lean_ctor_get(v_opt_141_, 1);
v_map_144_ = lean_ctor_get(v_opts_140_, 0);
v___x_145_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_144_, v_name_142_);
if (lean_obj_tag(v___x_145_) == 0)
{
uint8_t v___x_146_; 
v___x_146_ = lean_unbox(v_defValue_143_);
return v___x_146_;
}
else
{
lean_object* v_val_147_; 
v_val_147_ = lean_ctor_get(v___x_145_, 0);
lean_inc(v_val_147_);
lean_dec_ref_known(v___x_145_, 1);
if (lean_obj_tag(v_val_147_) == 1)
{
uint8_t v_v_148_; 
v_v_148_ = lean_ctor_get_uint8(v_val_147_, 0);
lean_dec_ref_known(v_val_147_, 0);
return v_v_148_;
}
else
{
uint8_t v___x_149_; 
lean_dec(v_val_147_);
v___x_149_ = lean_unbox(v_defValue_143_);
return v___x_149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6___boxed(lean_object* v_opts_150_, lean_object* v_opt_151_){
_start:
{
uint8_t v_res_152_; lean_object* v_r_153_; 
v_res_152_ = l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(v_opts_150_, v_opt_151_);
lean_dec_ref(v_opt_151_);
lean_dec_ref(v_opts_150_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(lean_object* v_as_154_, size_t v_i_155_, size_t v_stop_156_, lean_object* v_b_157_, lean_object* v___y_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_){
_start:
{
uint8_t v___x_165_; 
v___x_165_ = lean_usize_dec_eq(v_i_155_, v_stop_156_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = lean_array_uget_borrowed(v_as_154_, v_i_155_);
lean_inc(v___x_166_);
v___x_167_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_and___redArg(v_b_157_, v___x_166_, v___y_158_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_);
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v_a_168_; size_t v___x_169_; size_t v___x_170_; 
v_a_168_ = lean_ctor_get(v___x_167_, 0);
lean_inc(v_a_168_);
lean_dec_ref_known(v___x_167_, 1);
v___x_169_ = ((size_t)1ULL);
v___x_170_ = lean_usize_add(v_i_155_, v___x_169_);
v_i_155_ = v___x_170_;
v_b_157_ = v_a_168_;
goto _start;
}
else
{
return v___x_167_;
}
}
else
{
lean_object* v___x_172_; 
v___x_172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_172_, 0, v_b_157_);
return v___x_172_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg___boxed(lean_object* v_as_173_, lean_object* v_i_174_, lean_object* v_stop_175_, lean_object* v_b_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_, lean_object* v___y_182_, lean_object* v___y_183_){
_start:
{
size_t v_i_boxed_184_; size_t v_stop_boxed_185_; lean_object* v_res_186_; 
v_i_boxed_184_ = lean_unbox_usize(v_i_174_);
lean_dec(v_i_174_);
v_stop_boxed_185_ = lean_unbox_usize(v_stop_175_);
lean_dec(v_stop_175_);
v_res_186_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(v_as_173_, v_i_boxed_184_, v_stop_boxed_185_, v_b_176_, v___y_177_, v___y_178_, v___y_179_, v___y_180_, v___y_181_, v___y_182_);
lean_dec(v___y_182_);
lean_dec_ref(v___y_181_);
lean_dec(v___y_180_);
lean_dec_ref(v___y_179_);
lean_dec(v___y_178_);
lean_dec_ref(v___y_177_);
lean_dec_ref(v_as_173_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0(lean_object* v_msgData_187_, lean_object* v___y_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_){
_start:
{
lean_object* v___x_193_; lean_object* v_env_194_; uint8_t v___x_195_; lean_object* v_env_196_; lean_object* v___x_197_; lean_object* v_toCold_198_; lean_object* v_mctx_199_; lean_object* v_lctx_200_; lean_object* v_options_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_193_ = lean_st_ref_get(v___y_191_);
v_env_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc_ref(v_env_194_);
lean_dec(v___x_193_);
v___x_195_ = 0;
v_env_196_ = l_Lean_Environment_setRecordingDeps(v_env_194_, v___x_195_);
v___x_197_ = lean_st_ref_get(v___y_189_);
v_toCold_198_ = lean_ctor_get(v___y_190_, 0);
v_mctx_199_ = lean_ctor_get(v___x_197_, 0);
lean_inc_ref(v_mctx_199_);
lean_dec(v___x_197_);
v_lctx_200_ = lean_ctor_get(v___y_188_, 2);
v_options_201_ = lean_ctor_get(v_toCold_198_, 2);
lean_inc_ref(v_options_201_);
lean_inc_ref(v_lctx_200_);
v___x_202_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_202_, 0, v_env_196_);
lean_ctor_set(v___x_202_, 1, v_mctx_199_);
lean_ctor_set(v___x_202_, 2, v_lctx_200_);
lean_ctor_set(v___x_202_, 3, v_options_201_);
v___x_203_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v_msgData_187_);
v___x_204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0___boxed(lean_object* v_msgData_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0(v_msgData_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_);
lean_dec(v___y_209_);
lean_dec_ref(v___y_208_);
lean_dec(v___y_207_);
lean_dec_ref(v___y_206_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg(lean_object* v_msg_212_, lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_){
_start:
{
lean_object* v_ref_218_; lean_object* v___x_219_; lean_object* v_a_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_228_; 
v_ref_218_ = lean_ctor_get(v___y_215_, 2);
v___x_219_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0(v_msg_212_, v___y_213_, v___y_214_, v___y_215_, v___y_216_);
v_a_220_ = lean_ctor_get(v___x_219_, 0);
v_isSharedCheck_228_ = !lean_is_exclusive(v___x_219_);
if (v_isSharedCheck_228_ == 0)
{
v___x_222_ = v___x_219_;
v_isShared_223_ = v_isSharedCheck_228_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_a_220_);
lean_dec(v___x_219_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_228_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_224_; lean_object* v___x_226_; 
lean_inc(v_ref_218_);
v___x_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_224_, 0, v_ref_218_);
lean_ctor_set(v___x_224_, 1, v_a_220_);
if (v_isShared_223_ == 0)
{
lean_ctor_set_tag(v___x_222_, 1);
lean_ctor_set(v___x_222_, 0, v___x_224_);
v___x_226_ = v___x_222_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v___x_224_);
v___x_226_ = v_reuseFailAlloc_227_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
return v___x_226_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg___boxed(lean_object* v_msg_229_, lean_object* v___y_230_, lean_object* v___y_231_, lean_object* v___y_232_, lean_object* v___y_233_, lean_object* v___y_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg(v_msg_229_, v___y_230_, v___y_231_, v___y_232_, v___y_233_);
lean_dec(v___y_233_);
lean_dec_ref(v___y_232_);
lean_dec(v___y_231_);
lean_dec_ref(v___y_230_);
return v_res_235_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4(void){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_241_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__3));
v___x_242_ = l_Lean_stringToMessageData(v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1(lean_object* v_as_243_, size_t v_sz_244_, size_t v_i_245_, lean_object* v_b_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_, lean_object* v___y_252_, lean_object* v___y_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_){
_start:
{
uint8_t v___x_262_; 
v___x_262_ = lean_usize_dec_lt(v_i_245_, v_sz_244_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; 
v___x_263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_263_, 0, v_b_246_);
return v___x_263_;
}
else
{
lean_object* v_a_265_; lean_object* v_a_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v_a_269_ = lean_array_uget_borrowed(v_as_243_, v_i_245_);
v___x_270_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__0));
v___x_271_ = l_Lean_Core_checkSystem(v___x_270_, v___y_259_, v___y_260_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_object* v_type_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
lean_dec_ref_known(v___x_271_, 1);
v_type_272_ = lean_ctor_get(v_a_269_, 1);
v___x_273_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__2));
v___x_274_ = l_Lean_Expr_isConstOf(v_type_272_, v___x_273_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
v___x_275_ = l_Lean_Meta_Tactic_BVDecide_LemmaM_resetLemmas___redArg(v___y_249_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v___x_276_; 
lean_dec_ref_known(v___x_275_, 1);
lean_inc(v_a_269_);
v___x_276_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_of(v_a_269_, v___y_249_, v___y_250_, v___y_251_, v___y_252_, v___y_253_, v___y_254_, v___y_255_, v___y_256_, v___y_257_, v___y_258_, v___y_259_, v___y_260_);
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v_a_277_; 
v_a_277_ = lean_ctor_get(v___x_276_, 0);
lean_inc(v_a_277_);
lean_dec_ref_known(v___x_276_, 1);
if (lean_obj_tag(v_a_277_) == 1)
{
lean_object* v_val_278_; lean_object* v___x_279_; 
v_val_278_ = lean_ctor_get(v_a_277_, 0);
lean_inc(v_val_278_);
lean_dec_ref_known(v_a_277_, 1);
v___x_279_ = l_Lean_Meta_Tactic_BVDecide_LemmaM_getLemmas___redArg(v___y_249_);
if (lean_obj_tag(v___x_279_) == 0)
{
lean_object* v_a_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_a_280_ = lean_ctor_get(v___x_279_, 0);
lean_inc(v_a_280_);
lean_dec_ref_known(v___x_279_, 1);
v___x_281_ = l_Array_append___redArg(v_b_246_, v_a_280_);
lean_dec(v_a_280_);
v___x_282_ = lean_array_push(v___x_281_, v_val_278_);
v_a_265_ = v___x_282_;
goto v___jp_264_;
}
else
{
lean_dec(v_val_278_);
lean_dec_ref(v_b_246_);
return v___x_279_;
}
}
else
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
lean_dec(v_a_277_);
v___x_283_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___closed__4);
lean_inc_ref(v_type_272_);
v___x_284_ = l_Lean_MessageData_ofExpr(v_type_272_);
v___x_285_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_283_);
lean_ctor_set(v___x_285_, 1, v___x_284_);
v___x_286_ = l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg(v___x_285_, v___y_257_, v___y_258_, v___y_259_, v___y_260_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_dec_ref_known(v___x_286_, 1);
v_a_265_ = v_b_246_;
goto v___jp_264_;
}
else
{
lean_object* v_a_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_294_; 
lean_dec_ref(v_b_246_);
v_a_287_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_294_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_294_ == 0)
{
v___x_289_ = v___x_286_;
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_a_287_);
lean_dec(v___x_286_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_292_; 
if (v_isShared_290_ == 0)
{
v___x_292_ = v___x_289_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_a_287_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
}
}
else
{
lean_object* v_a_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_302_; 
lean_dec_ref(v_b_246_);
v_a_295_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_302_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_302_ == 0)
{
v___x_297_ = v___x_276_;
v_isShared_298_ = v_isSharedCheck_302_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_a_295_);
lean_dec(v___x_276_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_302_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_300_; 
if (v_isShared_298_ == 0)
{
v___x_300_ = v___x_297_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v_a_295_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
}
}
else
{
lean_object* v_a_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_310_; 
lean_dec_ref(v_b_246_);
v_a_303_ = lean_ctor_get(v___x_275_, 0);
v_isSharedCheck_310_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_310_ == 0)
{
v___x_305_ = v___x_275_;
v_isShared_306_ = v_isSharedCheck_310_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_a_303_);
lean_dec(v___x_275_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_310_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_308_; 
if (v_isShared_306_ == 0)
{
v___x_308_ = v___x_305_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v_a_303_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
}
else
{
v_a_265_ = v_b_246_;
goto v___jp_264_;
}
}
else
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_318_; 
lean_dec_ref(v_b_246_);
v_a_311_ = lean_ctor_get(v___x_271_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_271_);
if (v_isSharedCheck_318_ == 0)
{
v___x_313_ = v___x_271_;
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_271_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_316_; 
if (v_isShared_314_ == 0)
{
v___x_316_ = v___x_313_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_a_311_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
v___jp_264_:
{
size_t v___x_266_; size_t v___x_267_; 
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_add(v_i_245_, v___x_266_);
v_i_245_ = v___x_267_;
v_b_246_ = v_a_265_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1___boxed(lean_object** _args){
lean_object* v_as_319_ = _args[0];
lean_object* v_sz_320_ = _args[1];
lean_object* v_i_321_ = _args[2];
lean_object* v_b_322_ = _args[3];
lean_object* v___y_323_ = _args[4];
lean_object* v___y_324_ = _args[5];
lean_object* v___y_325_ = _args[6];
lean_object* v___y_326_ = _args[7];
lean_object* v___y_327_ = _args[8];
lean_object* v___y_328_ = _args[9];
lean_object* v___y_329_ = _args[10];
lean_object* v___y_330_ = _args[11];
lean_object* v___y_331_ = _args[12];
lean_object* v___y_332_ = _args[13];
lean_object* v___y_333_ = _args[14];
lean_object* v___y_334_ = _args[15];
lean_object* v___y_335_ = _args[16];
lean_object* v___y_336_ = _args[17];
lean_object* v___y_337_ = _args[18];
_start:
{
size_t v_sz_boxed_338_; size_t v_i_boxed_339_; lean_object* v_res_340_; 
v_sz_boxed_338_ = lean_unbox_usize(v_sz_320_);
lean_dec(v_sz_320_);
v_i_boxed_339_ = lean_unbox_usize(v_i_321_);
lean_dec(v_i_321_);
v_res_340_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1(v_as_319_, v_sz_boxed_338_, v_i_boxed_339_, v_b_322_, v___y_323_, v___y_324_, v___y_325_, v___y_326_, v___y_327_, v___y_328_, v___y_329_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_, v___y_336_);
lean_dec(v___y_336_);
lean_dec_ref(v___y_335_);
lean_dec(v___y_334_);
lean_dec_ref(v___y_333_);
lean_dec(v___y_332_);
lean_dec_ref(v___y_331_);
lean_dec(v___y_330_);
lean_dec_ref(v___y_329_);
lean_dec(v___y_328_);
lean_dec(v___y_327_);
lean_dec_ref(v___y_326_);
lean_dec(v___y_325_);
lean_dec(v___y_324_);
lean_dec_ref(v___y_323_);
lean_dec_ref(v_as_319_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(lean_object* v_____r_343_, lean_object* v_hypQueue_344_, lean_object* v___y_345_, lean_object* v___y_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_, lean_object* v___y_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
lean_object* v_a_361_; lean_object* v___x_381_; lean_object* v___x_382_; size_t v_sz_383_; size_t v___x_384_; lean_object* v___x_385_; 
v___x_381_ = lean_unsigned_to_nat(0u);
v___x_382_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___closed__0));
v_sz_383_ = lean_array_size(v_hypQueue_344_);
v___x_384_ = ((size_t)0ULL);
v___x_385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1(v_hypQueue_344_, v_sz_383_, v___x_384_, v___x_382_, v___y_345_, v___y_346_, v___y_347_, v___y_348_, v___y_349_, v___y_350_, v___y_351_, v___y_352_, v___y_353_, v___y_354_, v___y_355_, v___y_356_, v___y_357_, v___y_358_);
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v_a_386_; lean_object* v___x_388_; uint8_t v_isShared_389_; uint8_t v_isSharedCheck_411_; 
v_a_386_ = lean_ctor_get(v___x_385_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_411_ == 0)
{
v___x_388_ = v___x_385_;
v_isShared_389_ = v_isSharedCheck_411_;
goto v_resetjp_387_;
}
else
{
lean_inc(v_a_386_);
lean_dec(v___x_385_);
v___x_388_ = lean_box(0);
v_isShared_389_ = v_isSharedCheck_411_;
goto v_resetjp_387_;
}
v_resetjp_387_:
{
lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_390_ = lean_array_get_size(v_a_386_);
v___x_391_ = lean_nat_dec_eq(v___x_390_, v___x_381_);
if (v___x_391_ == 0)
{
lean_object* v___x_392_; lean_object* v_satExpr_393_; uint8_t v___x_394_; 
lean_del_object(v___x_388_);
v___x_392_ = lean_st_ref_get(v___y_346_);
v_satExpr_393_ = lean_ctor_get(v___x_392_, 0);
lean_inc_ref(v_satExpr_393_);
lean_dec(v___x_392_);
v___x_394_ = lean_nat_dec_lt(v___x_381_, v___x_390_);
if (v___x_394_ == 0)
{
lean_dec(v_a_386_);
v_a_361_ = v_satExpr_393_;
goto v___jp_360_;
}
else
{
size_t v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_usize_of_nat(v___x_390_);
v___x_396_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(v_a_386_, v___x_384_, v___x_395_, v_satExpr_393_, v___y_353_, v___y_354_, v___y_355_, v___y_356_, v___y_357_, v___y_358_);
lean_dec(v_a_386_);
if (lean_obj_tag(v___x_396_) == 0)
{
lean_object* v_a_397_; 
v_a_397_ = lean_ctor_get(v___x_396_, 0);
lean_inc(v_a_397_);
lean_dec_ref_known(v___x_396_, 1);
v_a_361_ = v_a_397_;
goto v___jp_360_;
}
else
{
lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_405_; 
v_a_398_ = lean_ctor_get(v___x_396_, 0);
v_isSharedCheck_405_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_405_ == 0)
{
v___x_400_ = v___x_396_;
v_isShared_401_ = v_isSharedCheck_405_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_398_);
lean_dec(v___x_396_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_405_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_403_; 
if (v_isShared_401_ == 0)
{
v___x_403_ = v___x_400_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_a_398_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
}
}
}
else
{
uint8_t v___x_406_; lean_object* v___x_407_; lean_object* v___x_409_; 
lean_dec(v_a_386_);
v___x_406_ = 2;
v___x_407_ = lean_box(v___x_406_);
if (v_isShared_389_ == 0)
{
lean_ctor_set(v___x_388_, 0, v___x_407_);
v___x_409_ = v___x_388_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_407_);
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
else
{
lean_object* v_a_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_419_; 
v_a_412_ = lean_ctor_get(v___x_385_, 0);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_385_);
if (v_isSharedCheck_419_ == 0)
{
v___x_414_ = v___x_385_;
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_a_412_);
lean_dec(v___x_385_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___x_417_; 
if (v_isShared_415_ == 0)
{
v___x_417_ = v___x_414_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_a_412_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
v___jp_360_:
{
lean_object* v___x_362_; lean_object* v_hypQueue_363_; lean_object* v_usedHyps_364_; uint8_t v_didChange_365_; lean_object* v_theoryState_366_; lean_object* v_solverTimeBudgetMs_367_; lean_object* v_roundBudget_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_379_; 
v___x_362_ = lean_st_ref_take(v___y_346_);
v_hypQueue_363_ = lean_ctor_get(v___x_362_, 1);
v_usedHyps_364_ = lean_ctor_get(v___x_362_, 2);
v_didChange_365_ = lean_ctor_get_uint8(v___x_362_, sizeof(void*)*6);
v_theoryState_366_ = lean_ctor_get(v___x_362_, 3);
v_solverTimeBudgetMs_367_ = lean_ctor_get(v___x_362_, 4);
v_roundBudget_368_ = lean_ctor_get(v___x_362_, 5);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_362_);
if (v_isSharedCheck_379_ == 0)
{
lean_object* v_unused_380_; 
v_unused_380_ = lean_ctor_get(v___x_362_, 0);
lean_dec(v_unused_380_);
v___x_370_ = v___x_362_;
v_isShared_371_ = v_isSharedCheck_379_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_roundBudget_368_);
lean_inc(v_solverTimeBudgetMs_367_);
lean_inc(v_theoryState_366_);
lean_inc(v_usedHyps_364_);
lean_inc(v_hypQueue_363_);
lean_dec(v___x_362_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_379_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_373_; 
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 0, v_a_361_);
v___x_373_ = v___x_370_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_a_361_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v_hypQueue_363_);
lean_ctor_set(v_reuseFailAlloc_378_, 2, v_usedHyps_364_);
lean_ctor_set(v_reuseFailAlloc_378_, 3, v_theoryState_366_);
lean_ctor_set(v_reuseFailAlloc_378_, 4, v_solverTimeBudgetMs_367_);
lean_ctor_set(v_reuseFailAlloc_378_, 5, v_roundBudget_368_);
lean_ctor_set_uint8(v_reuseFailAlloc_378_, sizeof(void*)*6, v_didChange_365_);
v___x_373_ = v_reuseFailAlloc_378_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
lean_object* v___x_374_; uint8_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_374_ = lean_st_ref_put(v___y_346_, v___x_373_);
v___x_375_ = 1;
v___x_376_ = lean_box(v___x_375_);
v___x_377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_377_, 0, v___x_376_);
return v___x_377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___boxed(lean_object** _args){
lean_object* v_____r_420_ = _args[0];
lean_object* v_hypQueue_421_ = _args[1];
lean_object* v___y_422_ = _args[2];
lean_object* v___y_423_ = _args[3];
lean_object* v___y_424_ = _args[4];
lean_object* v___y_425_ = _args[5];
lean_object* v___y_426_ = _args[6];
lean_object* v___y_427_ = _args[7];
lean_object* v___y_428_ = _args[8];
lean_object* v___y_429_ = _args[9];
lean_object* v___y_430_ = _args[10];
lean_object* v___y_431_ = _args[11];
lean_object* v___y_432_ = _args[12];
lean_object* v___y_433_ = _args[13];
lean_object* v___y_434_ = _args[14];
lean_object* v___y_435_ = _args[15];
lean_object* v___y_436_ = _args[16];
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(v_____r_420_, v_hypQueue_421_, v___y_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_, v___y_427_, v___y_428_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_);
lean_dec(v___y_435_);
lean_dec_ref(v___y_434_);
lean_dec(v___y_433_);
lean_dec_ref(v___y_432_);
lean_dec(v___y_431_);
lean_dec_ref(v___y_430_);
lean_dec(v___y_429_);
lean_dec_ref(v___y_428_);
lean_dec(v___y_427_);
lean_dec(v___y_426_);
lean_dec_ref(v___y_425_);
lean_dec(v___y_424_);
lean_dec(v___y_423_);
lean_dec_ref(v___y_422_);
lean_dec_ref(v_hypQueue_421_);
return v_res_437_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1(void){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__0));
v___x_440_ = l_Lean_stringToMessageData(v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2(lean_object* v_x_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_457_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___closed__1);
v___x_458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2___boxed(lean_object* v_x_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_, lean_object* v___y_463_, lean_object* v___y_464_, lean_object* v___y_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__2(v_x_459_, v___y_460_, v___y_461_, v___y_462_, v___y_463_, v___y_464_, v___y_465_, v___y_466_, v___y_467_, v___y_468_, v___y_469_, v___y_470_, v___y_471_, v___y_472_, v___y_473_);
lean_dec(v___y_473_);
lean_dec_ref(v___y_472_);
lean_dec(v___y_471_);
lean_dec_ref(v___y_470_);
lean_dec(v___y_469_);
lean_dec_ref(v___y_468_);
lean_dec(v___y_467_);
lean_dec_ref(v___y_466_);
lean_dec(v___y_465_);
lean_dec(v___y_464_);
lean_dec_ref(v___y_463_);
lean_dec(v___y_462_);
lean_dec(v___y_461_);
lean_dec_ref(v___y_460_);
lean_dec_ref(v_x_459_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(lean_object* v_as_476_, size_t v_sz_477_, size_t v_i_478_, lean_object* v_fst_479_, lean_object* v_snd_480_){
_start:
{
uint8_t v___x_481_; 
v___x_481_ = lean_usize_dec_lt(v_i_478_, v_sz_477_);
if (v___x_481_ == 0)
{
lean_object* v___s_482_; 
v___s_482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_482_, 0, v_fst_479_);
lean_ctor_set(v___s_482_, 1, v_snd_480_);
return v___s_482_;
}
else
{
lean_object* v_a_483_; uint8_t v_isNormalized_484_; lean_object* v___f_486_; lean_object* v___f_487_; 
v_a_483_ = lean_array_uget_borrowed(v_as_476_, v_i_478_);
v_isNormalized_484_ = lean_ctor_get_uint8(v_a_483_, sizeof(void*)*3);
if (v_isNormalized_484_ == 0)
{
lean_object* v___x_491_; 
lean_inc(v_a_483_);
v___x_491_ = lean_array_push(v_snd_480_, v_a_483_);
v___f_486_ = v_fst_479_;
v___f_487_ = v___x_491_;
goto v___jp_485_;
}
else
{
lean_object* v___x_492_; 
lean_inc(v_a_483_);
v___x_492_ = lean_array_push(v_fst_479_, v_a_483_);
v___f_486_ = v___x_492_;
v___f_487_ = v_snd_480_;
goto v___jp_485_;
}
v___jp_485_:
{
size_t v___x_488_; size_t v___x_489_; 
v___x_488_ = ((size_t)1ULL);
v___x_489_ = lean_usize_add(v_i_478_, v___x_488_);
v_i_478_ = v___x_489_;
v_fst_479_ = v___f_486_;
v_snd_480_ = v___f_487_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat___boxed(lean_object* v_as_493_, lean_object* v_sz_494_, lean_object* v_i_495_, lean_object* v_fst_496_, lean_object* v_snd_497_){
_start:
{
size_t v_sz_boxed_498_; size_t v_i_boxed_499_; lean_object* v_res_500_; 
v_sz_boxed_498_ = lean_unbox_usize(v_sz_494_);
lean_dec(v_sz_494_);
v_i_boxed_499_ = lean_unbox_usize(v_i_495_);
lean_dec(v_i_495_);
v_res_500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(v_as_493_, v_sz_boxed_498_, v_i_boxed_499_, v_fst_496_, v_snd_497_);
lean_dec_ref(v_as_493_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(size_t v_sz_501_, size_t v_i_502_, lean_object* v_bs_503_){
_start:
{
uint8_t v___x_504_; 
v___x_504_ = lean_usize_dec_lt(v_i_502_, v_sz_501_);
if (v___x_504_ == 0)
{
return v_bs_503_;
}
else
{
lean_object* v_v_505_; lean_object* v_hyp_506_; lean_object* v___x_507_; lean_object* v_bs_x27_508_; size_t v___x_509_; size_t v___x_510_; lean_object* v___x_511_; 
v_v_505_ = lean_array_uget_borrowed(v_bs_503_, v_i_502_);
v_hyp_506_ = lean_ctor_get(v_v_505_, 0);
lean_inc_ref(v_hyp_506_);
v___x_507_ = lean_unsigned_to_nat(0u);
v_bs_x27_508_ = lean_array_uset(v_bs_503_, v_i_502_, v___x_507_);
v___x_509_ = ((size_t)1ULL);
v___x_510_ = lean_usize_add(v_i_502_, v___x_509_);
v___x_511_ = lean_array_uset(v_bs_x27_508_, v_i_502_, v_hyp_506_);
v_i_502_ = v___x_510_;
v_bs_503_ = v___x_511_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4___boxed(lean_object* v_sz_513_, lean_object* v_i_514_, lean_object* v_bs_515_){
_start:
{
size_t v_sz_boxed_516_; size_t v_i_boxed_517_; lean_object* v_res_518_; 
v_sz_boxed_516_ = lean_unbox_usize(v_sz_513_);
lean_dec(v_sz_513_);
v_i_boxed_517_ = lean_unbox_usize(v_i_514_);
lean_dec(v_i_514_);
v_res_518_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_boxed_516_, v_i_boxed_517_, v_bs_515_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11(lean_object* v_opts_519_, lean_object* v_opt_520_){
_start:
{
lean_object* v_name_521_; lean_object* v_defValue_522_; lean_object* v_map_523_; lean_object* v___x_524_; 
v_name_521_ = lean_ctor_get(v_opt_520_, 0);
v_defValue_522_ = lean_ctor_get(v_opt_520_, 1);
v_map_523_ = lean_ctor_get(v_opts_519_, 0);
v___x_524_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_523_, v_name_521_);
if (lean_obj_tag(v___x_524_) == 0)
{
lean_inc(v_defValue_522_);
return v_defValue_522_;
}
else
{
lean_object* v_val_525_; 
v_val_525_ = lean_ctor_get(v___x_524_, 0);
lean_inc(v_val_525_);
lean_dec_ref_known(v___x_524_, 1);
if (lean_obj_tag(v_val_525_) == 3)
{
lean_object* v_v_526_; 
v_v_526_ = lean_ctor_get(v_val_525_, 0);
lean_inc(v_v_526_);
lean_dec_ref_known(v_val_525_, 1);
return v_v_526_;
}
else
{
lean_dec(v_val_525_);
lean_inc(v_defValue_522_);
return v_defValue_522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11___boxed(lean_object* v_opts_527_, lean_object* v_opt_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11(v_opts_527_, v_opt_528_);
lean_dec_ref(v_opt_528_);
lean_dec_ref(v_opts_527_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9(size_t v_sz_530_, size_t v_i_531_, lean_object* v_bs_532_){
_start:
{
uint8_t v___x_533_; 
v___x_533_ = lean_usize_dec_lt(v_i_531_, v_sz_530_);
if (v___x_533_ == 0)
{
return v_bs_532_;
}
else
{
lean_object* v_v_534_; lean_object* v_msg_535_; lean_object* v___x_536_; lean_object* v_bs_x27_537_; size_t v___x_538_; size_t v___x_539_; lean_object* v___x_540_; 
v_v_534_ = lean_array_uget_borrowed(v_bs_532_, v_i_531_);
v_msg_535_ = lean_ctor_get(v_v_534_, 1);
lean_inc_ref(v_msg_535_);
v___x_536_ = lean_unsigned_to_nat(0u);
v_bs_x27_537_ = lean_array_uset(v_bs_532_, v_i_531_, v___x_536_);
v___x_538_ = ((size_t)1ULL);
v___x_539_ = lean_usize_add(v_i_531_, v___x_538_);
v___x_540_ = lean_array_uset(v_bs_x27_537_, v_i_531_, v_msg_535_);
v_i_531_ = v___x_539_;
v_bs_532_ = v___x_540_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9___boxed(lean_object* v_sz_542_, lean_object* v_i_543_, lean_object* v_bs_544_){
_start:
{
size_t v_sz_boxed_545_; size_t v_i_boxed_546_; lean_object* v_res_547_; 
v_sz_boxed_545_ = lean_unbox_usize(v_sz_542_);
lean_dec(v_sz_542_);
v_i_boxed_546_ = lean_unbox_usize(v_i_543_);
lean_dec(v_i_543_);
v_res_547_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9(v_sz_boxed_545_, v_i_boxed_546_, v_bs_544_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg(lean_object* v_oldTraces_548_, lean_object* v_data_549_, lean_object* v_ref_550_, lean_object* v_msg_551_, lean_object* v___y_552_, lean_object* v___y_553_, lean_object* v___y_554_, lean_object* v___y_555_){
_start:
{
lean_object* v_toCold_557_; lean_object* v_currRecDepth_558_; lean_object* v_ref_559_; uint16_t v_optionFlags_560_; uint8_t v_suppressElabErrors_561_; uint8_t v_checkDeprecated_562_; uint8_t v_isRecordingDeps_563_; lean_object* v_ref_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v_traceState_567_; lean_object* v_traces_568_; lean_object* v___x_569_; size_t v_sz_570_; size_t v___x_571_; lean_object* v___x_572_; lean_object* v_msg_573_; lean_object* v___x_574_; lean_object* v_a_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_613_; 
v_toCold_557_ = lean_ctor_get(v___y_554_, 0);
v_currRecDepth_558_ = lean_ctor_get(v___y_554_, 1);
v_ref_559_ = lean_ctor_get(v___y_554_, 2);
v_optionFlags_560_ = lean_ctor_get_uint16(v___y_554_, sizeof(void*)*3);
v_suppressElabErrors_561_ = lean_ctor_get_uint8(v___y_554_, sizeof(void*)*3 + 2);
v_checkDeprecated_562_ = lean_ctor_get_uint8(v___y_554_, sizeof(void*)*3 + 3);
v_isRecordingDeps_563_ = lean_ctor_get_uint8(v___y_554_, sizeof(void*)*3 + 4);
v_ref_564_ = l_Lean_replaceRef(v_ref_550_, v_ref_559_);
lean_inc(v_currRecDepth_558_);
lean_inc_ref(v_toCold_557_);
v___x_565_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_565_, 0, v_toCold_557_);
lean_ctor_set(v___x_565_, 1, v_currRecDepth_558_);
lean_ctor_set(v___x_565_, 2, v_ref_564_);
lean_ctor_set_uint16(v___x_565_, sizeof(void*)*3, v_optionFlags_560_);
lean_ctor_set_uint8(v___x_565_, sizeof(void*)*3 + 2, v_suppressElabErrors_561_);
lean_ctor_set_uint8(v___x_565_, sizeof(void*)*3 + 3, v_checkDeprecated_562_);
lean_ctor_set_uint8(v___x_565_, sizeof(void*)*3 + 4, v_isRecordingDeps_563_);
v___x_566_ = lean_st_ref_get(v___y_555_);
v_traceState_567_ = lean_ctor_get(v___x_566_, 4);
lean_inc_ref(v_traceState_567_);
lean_dec(v___x_566_);
v_traces_568_ = lean_ctor_get(v_traceState_567_, 0);
lean_inc_ref(v_traces_568_);
lean_dec_ref(v_traceState_567_);
v___x_569_ = l_Lean_PersistentArray_toArray___redArg(v_traces_568_);
lean_dec_ref(v_traces_568_);
v_sz_570_ = lean_array_size(v___x_569_);
v___x_571_ = ((size_t)0ULL);
v___x_572_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8_spec__9(v_sz_570_, v___x_571_, v___x_569_);
v_msg_573_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_573_, 0, v_data_549_);
lean_ctor_set(v_msg_573_, 1, v_msg_551_);
lean_ctor_set(v_msg_573_, 2, v___x_572_);
v___x_574_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0_spec__0(v_msg_573_, v___y_552_, v___y_553_, v___x_565_, v___y_555_);
lean_dec_ref_known(v___x_565_, 3);
v_a_575_ = lean_ctor_get(v___x_574_, 0);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_574_);
if (v_isSharedCheck_613_ == 0)
{
v___x_577_ = v___x_574_;
v_isShared_578_ = v_isSharedCheck_613_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_a_575_);
lean_dec(v___x_574_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_613_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_579_; lean_object* v_traceState_580_; lean_object* v_env_581_; lean_object* v_nextMacroScope_582_; lean_object* v_ngen_583_; lean_object* v_auxDeclNGen_584_; lean_object* v_cache_585_; lean_object* v_recordedDeps_586_; lean_object* v_messages_587_; lean_object* v_infoState_588_; lean_object* v_snapshotTasks_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_612_; 
v___x_579_ = lean_st_ref_take(v___y_555_);
v_traceState_580_ = lean_ctor_get(v___x_579_, 4);
v_env_581_ = lean_ctor_get(v___x_579_, 0);
v_nextMacroScope_582_ = lean_ctor_get(v___x_579_, 1);
v_ngen_583_ = lean_ctor_get(v___x_579_, 2);
v_auxDeclNGen_584_ = lean_ctor_get(v___x_579_, 3);
v_cache_585_ = lean_ctor_get(v___x_579_, 5);
v_recordedDeps_586_ = lean_ctor_get(v___x_579_, 6);
v_messages_587_ = lean_ctor_get(v___x_579_, 7);
v_infoState_588_ = lean_ctor_get(v___x_579_, 8);
v_snapshotTasks_589_ = lean_ctor_get(v___x_579_, 9);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_579_);
if (v_isSharedCheck_612_ == 0)
{
v___x_591_ = v___x_579_;
v_isShared_592_ = v_isSharedCheck_612_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_snapshotTasks_589_);
lean_inc(v_infoState_588_);
lean_inc(v_messages_587_);
lean_inc(v_recordedDeps_586_);
lean_inc(v_cache_585_);
lean_inc(v_traceState_580_);
lean_inc(v_auxDeclNGen_584_);
lean_inc(v_ngen_583_);
lean_inc(v_nextMacroScope_582_);
lean_inc(v_env_581_);
lean_dec(v___x_579_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_612_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
uint64_t v_tid_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_610_; 
v_tid_593_ = lean_ctor_get_uint64(v_traceState_580_, sizeof(void*)*1);
v_isSharedCheck_610_ = !lean_is_exclusive(v_traceState_580_);
if (v_isSharedCheck_610_ == 0)
{
lean_object* v_unused_611_; 
v_unused_611_ = lean_ctor_get(v_traceState_580_, 0);
lean_dec(v_unused_611_);
v___x_595_ = v_traceState_580_;
v_isShared_596_ = v_isSharedCheck_610_;
goto v_resetjp_594_;
}
else
{
lean_dec(v_traceState_580_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_610_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; 
v___x_597_ = lean_box(0);
v___x_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_598_, 0, v_ref_550_);
lean_ctor_set(v___x_598_, 1, v_a_575_);
v___x_599_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_548_, v___x_598_);
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 0, v___x_599_);
v___x_601_ = v___x_595_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v___x_599_);
lean_ctor_set_uint64(v_reuseFailAlloc_609_, sizeof(void*)*1, v_tid_593_);
v___x_601_ = v_reuseFailAlloc_609_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
lean_object* v___x_603_; 
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 4, v___x_601_);
v___x_603_ = v___x_591_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_env_581_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_nextMacroScope_582_);
lean_ctor_set(v_reuseFailAlloc_608_, 2, v_ngen_583_);
lean_ctor_set(v_reuseFailAlloc_608_, 3, v_auxDeclNGen_584_);
lean_ctor_set(v_reuseFailAlloc_608_, 4, v___x_601_);
lean_ctor_set(v_reuseFailAlloc_608_, 5, v_cache_585_);
lean_ctor_set(v_reuseFailAlloc_608_, 6, v_recordedDeps_586_);
lean_ctor_set(v_reuseFailAlloc_608_, 7, v_messages_587_);
lean_ctor_set(v_reuseFailAlloc_608_, 8, v_infoState_588_);
lean_ctor_set(v_reuseFailAlloc_608_, 9, v_snapshotTasks_589_);
v___x_603_ = v_reuseFailAlloc_608_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
lean_object* v___x_604_; lean_object* v___x_606_; 
v___x_604_ = lean_st_ref_put(v___y_555_, v___x_603_);
if (v_isShared_578_ == 0)
{
lean_ctor_set(v___x_577_, 0, v___x_597_);
v___x_606_ = v___x_577_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v___x_597_);
v___x_606_ = v_reuseFailAlloc_607_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
return v___x_606_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg___boxed(lean_object* v_oldTraces_614_, lean_object* v_data_615_, lean_object* v_ref_616_, lean_object* v_msg_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg(v_oldTraces_614_, v_data_615_, v_ref_616_, v_msg_617_, v___y_618_, v___y_619_, v___y_620_, v___y_621_);
lean_dec(v___y_621_);
lean_dec_ref(v___y_620_);
lean_dec(v___y_619_);
lean_dec_ref(v___y_618_);
return v_res_623_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10(lean_object* v_e_624_){
_start:
{
if (lean_obj_tag(v_e_624_) == 0)
{
uint8_t v___x_625_; 
v___x_625_ = 2;
return v___x_625_;
}
else
{
uint8_t v___x_626_; 
v___x_626_ = 0;
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10___boxed(lean_object* v_e_627_){
_start:
{
uint8_t v_res_628_; lean_object* v_r_629_; 
v_res_628_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10(v_e_627_);
lean_dec_ref(v_e_627_);
v_r_629_ = lean_box(v_res_628_);
return v_r_629_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(lean_object* v_x_630_){
_start:
{
if (lean_obj_tag(v_x_630_) == 0)
{
lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_639_; 
v_a_632_ = lean_ctor_get(v_x_630_, 0);
v_isSharedCheck_639_ = !lean_is_exclusive(v_x_630_);
if (v_isSharedCheck_639_ == 0)
{
v___x_634_ = v_x_630_;
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_dec(v_x_630_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v___x_637_; 
if (v_isShared_635_ == 0)
{
lean_ctor_set_tag(v___x_634_, 1);
v___x_637_ = v___x_634_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_a_632_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
}
else
{
lean_object* v_a_640_; lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_647_; 
v_a_640_ = lean_ctor_get(v_x_630_, 0);
v_isSharedCheck_647_ = !lean_is_exclusive(v_x_630_);
if (v_isSharedCheck_647_ == 0)
{
v___x_642_ = v_x_630_;
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
else
{
lean_inc(v_a_640_);
lean_dec(v_x_630_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_645_; 
if (v_isShared_643_ == 0)
{
lean_ctor_set_tag(v___x_642_, 0);
v___x_645_ = v___x_642_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v_a_640_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg___boxed(lean_object* v_x_648_, lean_object* v___y_649_){
_start:
{
lean_object* v_res_650_; 
v_res_650_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(v_x_648_);
return v_res_650_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0(void){
_start:
{
lean_object* v___x_651_; double v___x_652_; 
v___x_651_ = lean_unsigned_to_nat(0u);
v___x_652_ = lean_float_of_nat(v___x_651_);
return v___x_652_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2(void){
_start:
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__1));
v___x_655_ = l_Lean_stringToMessageData(v___x_654_);
return v___x_655_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3(void){
_start:
{
lean_object* v___x_656_; double v___x_657_; 
v___x_656_ = lean_unsigned_to_nat(1000u);
v___x_657_ = lean_float_of_nat(v___x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7(lean_object* v_cls_658_, uint8_t v_collapsed_659_, lean_object* v_tag_660_, lean_object* v_opts_661_, uint8_t v_clsEnabled_662_, lean_object* v_oldTraces_663_, lean_object* v_msg_664_, lean_object* v_resStartStop_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_){
_start:
{
lean_object* v_snd_681_; lean_object* v_fst_682_; lean_object* v_fst_683_; lean_object* v_snd_684_; lean_object* v___y_686_; lean_object* v___y_687_; lean_object* v_data_688_; lean_object* v___x_699_; uint8_t v___x_700_; lean_object* v___y_702_; lean_object* v_a_703_; uint8_t v___y_718_; 
v_snd_681_ = lean_ctor_get(v_resStartStop_665_, 1);
lean_inc(v_snd_681_);
v_fst_682_ = lean_ctor_get(v_resStartStop_665_, 0);
lean_inc(v_fst_682_);
lean_dec_ref(v_resStartStop_665_);
v_fst_683_ = lean_ctor_get(v_snd_681_, 0);
lean_inc(v_fst_683_);
v_snd_684_ = lean_ctor_get(v_snd_681_, 1);
lean_inc(v_snd_684_);
lean_dec(v_snd_681_);
v___x_699_ = l_Lean_trace_profiler;
v___x_700_ = l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(v_opts_661_, v___x_699_);
if (v___x_700_ == 0)
{
v___y_718_ = v___x_700_;
goto v___jp_717_;
}
else
{
double v___y_750_; lean_object* v___x_755_; uint8_t v___x_756_; 
v___x_755_ = l_Lean_trace_profiler_useHeartbeats;
v___x_756_ = l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(v_opts_661_, v___x_755_);
if (v___x_756_ == 0)
{
lean_object* v___x_757_; lean_object* v___x_758_; double v___x_759_; double v___x_760_; double v___x_761_; 
v___x_757_ = l_Lean_trace_profiler_threshold;
v___x_758_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11(v_opts_661_, v___x_757_);
v___x_759_ = lean_float_of_nat(v___x_758_);
v___x_760_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__3);
v___x_761_ = lean_float_div(v___x_759_, v___x_760_);
v___y_750_ = v___x_761_;
goto v___jp_749_;
}
else
{
lean_object* v___x_762_; lean_object* v___x_763_; double v___x_764_; 
v___x_762_ = l_Lean_trace_profiler_threshold;
v___x_763_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__11(v_opts_661_, v___x_762_);
v___x_764_ = lean_float_of_nat(v___x_763_);
v___y_750_ = v___x_764_;
goto v___jp_749_;
}
v___jp_749_:
{
double v___x_751_; double v___x_752_; double v___x_753_; uint8_t v___x_754_; 
v___x_751_ = lean_unbox_float(v_snd_684_);
v___x_752_ = lean_unbox_float(v_fst_683_);
v___x_753_ = lean_float_sub(v___x_751_, v___x_752_);
v___x_754_ = lean_float_decLt(v___y_750_, v___x_753_);
v___y_718_ = v___x_754_;
goto v___jp_717_;
}
}
v___jp_685_:
{
lean_object* v___x_689_; 
lean_inc(v___y_686_);
v___x_689_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg(v_oldTraces_663_, v_data_688_, v___y_686_, v___y_687_, v___y_676_, v___y_677_, v___y_678_, v___y_679_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v___x_690_; 
lean_dec_ref_known(v___x_689_, 1);
v___x_690_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(v_fst_682_);
return v___x_690_;
}
else
{
lean_object* v_a_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_698_; 
lean_dec(v_fst_682_);
v_a_691_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_698_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_698_ == 0)
{
v___x_693_ = v___x_689_;
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_a_691_);
lean_dec(v___x_689_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_698_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_a_691_);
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
v___jp_701_:
{
uint8_t v_result_704_; lean_object* v___x_705_; lean_object* v___x_706_; double v___x_707_; lean_object* v_data_708_; 
v_result_704_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__10(v_fst_682_);
v___x_705_ = lean_box(v_result_704_);
v___x_706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_706_, 0, v___x_705_);
v___x_707_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__0);
lean_inc_ref(v_tag_660_);
lean_inc_ref(v___x_706_);
lean_inc(v_cls_658_);
v_data_708_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_708_, 0, v_cls_658_);
lean_ctor_set(v_data_708_, 1, v___x_706_);
lean_ctor_set(v_data_708_, 2, v_tag_660_);
lean_ctor_set_float(v_data_708_, sizeof(void*)*3, v___x_707_);
lean_ctor_set_float(v_data_708_, sizeof(void*)*3 + 8, v___x_707_);
lean_ctor_set_uint8(v_data_708_, sizeof(void*)*3 + 16, v_collapsed_659_);
if (v___x_700_ == 0)
{
lean_dec_ref_known(v___x_706_, 1);
lean_dec(v_snd_684_);
lean_dec(v_fst_683_);
lean_dec_ref(v_tag_660_);
lean_dec(v_cls_658_);
v___y_686_ = v___y_702_;
v___y_687_ = v_a_703_;
v_data_688_ = v_data_708_;
goto v___jp_685_;
}
else
{
lean_object* v_data_709_; double v___x_710_; double v___x_711_; 
lean_dec_ref_known(v_data_708_, 3);
v_data_709_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_709_, 0, v_cls_658_);
lean_ctor_set(v_data_709_, 1, v___x_706_);
lean_ctor_set(v_data_709_, 2, v_tag_660_);
v___x_710_ = lean_unbox_float(v_fst_683_);
lean_dec(v_fst_683_);
lean_ctor_set_float(v_data_709_, sizeof(void*)*3, v___x_710_);
v___x_711_ = lean_unbox_float(v_snd_684_);
lean_dec(v_snd_684_);
lean_ctor_set_float(v_data_709_, sizeof(void*)*3 + 8, v___x_711_);
lean_ctor_set_uint8(v_data_709_, sizeof(void*)*3 + 16, v_collapsed_659_);
v___y_686_ = v___y_702_;
v___y_687_ = v_a_703_;
v_data_688_ = v_data_709_;
goto v___jp_685_;
}
}
v___jp_712_:
{
lean_object* v_ref_713_; lean_object* v___x_714_; 
v_ref_713_ = lean_ctor_get(v___y_678_, 2);
lean_inc(v___y_679_);
lean_inc_ref(v___y_678_);
lean_inc(v___y_677_);
lean_inc_ref(v___y_676_);
lean_inc(v___y_675_);
lean_inc_ref(v___y_674_);
lean_inc(v___y_673_);
lean_inc_ref(v___y_672_);
lean_inc(v___y_671_);
lean_inc(v___y_670_);
lean_inc_ref(v___y_669_);
lean_inc(v___y_668_);
lean_inc(v___y_667_);
lean_inc_ref(v___y_666_);
lean_inc(v_fst_682_);
v___x_714_ = lean_apply_16(v_msg_664_, v_fst_682_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_, v___y_671_, v___y_672_, v___y_673_, v___y_674_, v___y_675_, v___y_676_, v___y_677_, v___y_678_, v___y_679_, lean_box(0));
if (lean_obj_tag(v___x_714_) == 0)
{
lean_object* v_a_715_; 
v_a_715_ = lean_ctor_get(v___x_714_, 0);
lean_inc(v_a_715_);
lean_dec_ref_known(v___x_714_, 1);
v___y_702_ = v_ref_713_;
v_a_703_ = v_a_715_;
goto v___jp_701_;
}
else
{
lean_object* v___x_716_; 
lean_dec_ref_known(v___x_714_, 1);
v___x_716_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___closed__2);
v___y_702_ = v_ref_713_;
v_a_703_ = v___x_716_;
goto v___jp_701_;
}
}
v___jp_717_:
{
if (v_clsEnabled_662_ == 0)
{
if (v___y_718_ == 0)
{
lean_object* v___x_719_; lean_object* v_traceState_720_; lean_object* v_env_721_; lean_object* v_nextMacroScope_722_; lean_object* v_ngen_723_; lean_object* v_auxDeclNGen_724_; lean_object* v_cache_725_; lean_object* v_recordedDeps_726_; lean_object* v_messages_727_; lean_object* v_infoState_728_; lean_object* v_snapshotTasks_729_; lean_object* v___x_731_; uint8_t v_isShared_732_; uint8_t v_isSharedCheck_748_; 
lean_dec(v_snd_684_);
lean_dec(v_fst_683_);
lean_dec_ref(v_msg_664_);
lean_dec_ref(v_tag_660_);
lean_dec(v_cls_658_);
v___x_719_ = lean_st_ref_take(v___y_679_);
v_traceState_720_ = lean_ctor_get(v___x_719_, 4);
v_env_721_ = lean_ctor_get(v___x_719_, 0);
v_nextMacroScope_722_ = lean_ctor_get(v___x_719_, 1);
v_ngen_723_ = lean_ctor_get(v___x_719_, 2);
v_auxDeclNGen_724_ = lean_ctor_get(v___x_719_, 3);
v_cache_725_ = lean_ctor_get(v___x_719_, 5);
v_recordedDeps_726_ = lean_ctor_get(v___x_719_, 6);
v_messages_727_ = lean_ctor_get(v___x_719_, 7);
v_infoState_728_ = lean_ctor_get(v___x_719_, 8);
v_snapshotTasks_729_ = lean_ctor_get(v___x_719_, 9);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_748_ == 0)
{
v___x_731_ = v___x_719_;
v_isShared_732_ = v_isSharedCheck_748_;
goto v_resetjp_730_;
}
else
{
lean_inc(v_snapshotTasks_729_);
lean_inc(v_infoState_728_);
lean_inc(v_messages_727_);
lean_inc(v_recordedDeps_726_);
lean_inc(v_cache_725_);
lean_inc(v_traceState_720_);
lean_inc(v_auxDeclNGen_724_);
lean_inc(v_ngen_723_);
lean_inc(v_nextMacroScope_722_);
lean_inc(v_env_721_);
lean_dec(v___x_719_);
v___x_731_ = lean_box(0);
v_isShared_732_ = v_isSharedCheck_748_;
goto v_resetjp_730_;
}
v_resetjp_730_:
{
uint64_t v_tid_733_; lean_object* v_traces_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_747_; 
v_tid_733_ = lean_ctor_get_uint64(v_traceState_720_, sizeof(void*)*1);
v_traces_734_ = lean_ctor_get(v_traceState_720_, 0);
v_isSharedCheck_747_ = !lean_is_exclusive(v_traceState_720_);
if (v_isSharedCheck_747_ == 0)
{
v___x_736_ = v_traceState_720_;
v_isShared_737_ = v_isSharedCheck_747_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_traces_734_);
lean_dec(v_traceState_720_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_747_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_738_; lean_object* v___x_740_; 
v___x_738_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_663_, v_traces_734_);
lean_dec_ref(v_traces_734_);
if (v_isShared_737_ == 0)
{
lean_ctor_set(v___x_736_, 0, v___x_738_);
v___x_740_ = v___x_736_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v___x_738_);
lean_ctor_set_uint64(v_reuseFailAlloc_746_, sizeof(void*)*1, v_tid_733_);
v___x_740_ = v_reuseFailAlloc_746_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_742_; 
if (v_isShared_732_ == 0)
{
lean_ctor_set(v___x_731_, 4, v___x_740_);
v___x_742_ = v___x_731_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_745_; 
v_reuseFailAlloc_745_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_745_, 0, v_env_721_);
lean_ctor_set(v_reuseFailAlloc_745_, 1, v_nextMacroScope_722_);
lean_ctor_set(v_reuseFailAlloc_745_, 2, v_ngen_723_);
lean_ctor_set(v_reuseFailAlloc_745_, 3, v_auxDeclNGen_724_);
lean_ctor_set(v_reuseFailAlloc_745_, 4, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_745_, 5, v_cache_725_);
lean_ctor_set(v_reuseFailAlloc_745_, 6, v_recordedDeps_726_);
lean_ctor_set(v_reuseFailAlloc_745_, 7, v_messages_727_);
lean_ctor_set(v_reuseFailAlloc_745_, 8, v_infoState_728_);
lean_ctor_set(v_reuseFailAlloc_745_, 9, v_snapshotTasks_729_);
v___x_742_ = v_reuseFailAlloc_745_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_st_ref_put(v___y_679_, v___x_742_);
v___x_744_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(v_fst_682_);
return v___x_744_;
}
}
}
}
}
else
{
goto v___jp_712_;
}
}
else
{
goto v___jp_712_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7___boxed(lean_object** _args){
lean_object* v_cls_765_ = _args[0];
lean_object* v_collapsed_766_ = _args[1];
lean_object* v_tag_767_ = _args[2];
lean_object* v_opts_768_ = _args[3];
lean_object* v_clsEnabled_769_ = _args[4];
lean_object* v_oldTraces_770_ = _args[5];
lean_object* v_msg_771_ = _args[6];
lean_object* v_resStartStop_772_ = _args[7];
lean_object* v___y_773_ = _args[8];
lean_object* v___y_774_ = _args[9];
lean_object* v___y_775_ = _args[10];
lean_object* v___y_776_ = _args[11];
lean_object* v___y_777_ = _args[12];
lean_object* v___y_778_ = _args[13];
lean_object* v___y_779_ = _args[14];
lean_object* v___y_780_ = _args[15];
lean_object* v___y_781_ = _args[16];
lean_object* v___y_782_ = _args[17];
lean_object* v___y_783_ = _args[18];
lean_object* v___y_784_ = _args[19];
lean_object* v___y_785_ = _args[20];
lean_object* v___y_786_ = _args[21];
lean_object* v___y_787_ = _args[22];
_start:
{
uint8_t v_collapsed_boxed_788_; uint8_t v_clsEnabled_boxed_789_; lean_object* v_res_790_; 
v_collapsed_boxed_788_ = lean_unbox(v_collapsed_766_);
v_clsEnabled_boxed_789_ = lean_unbox(v_clsEnabled_769_);
v_res_790_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7(v_cls_765_, v_collapsed_boxed_788_, v_tag_767_, v_opts_768_, v_clsEnabled_boxed_789_, v_oldTraces_770_, v_msg_771_, v_resStartStop_772_, v___y_773_, v___y_774_, v___y_775_, v___y_776_, v___y_777_, v___y_778_, v___y_779_, v___y_780_, v___y_781_, v___y_782_, v___y_783_, v___y_784_, v___y_785_, v___y_786_);
lean_dec(v___y_786_);
lean_dec_ref(v___y_785_);
lean_dec(v___y_784_);
lean_dec_ref(v___y_783_);
lean_dec(v___y_782_);
lean_dec_ref(v___y_781_);
lean_dec(v___y_780_);
lean_dec_ref(v___y_779_);
lean_dec(v___y_778_);
lean_dec(v___y_777_);
lean_dec_ref(v___y_776_);
lean_dec(v___y_775_);
lean_dec(v___y_774_);
lean_dec_ref(v___y_773_);
lean_dec_ref(v_opts_768_);
return v_res_790_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2(void){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_796_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3(void){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__2);
v___x_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
return v___x_798_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4(void){
_start:
{
lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_799_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__3);
v___x_800_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
lean_ctor_set(v___x_800_, 1, v___x_799_);
lean_ctor_set(v___x_800_, 2, v___x_799_);
lean_ctor_set(v___x_800_, 3, v___x_799_);
return v___x_800_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_801_ = lean_box(0);
v___x_802_ = lean_unsigned_to_nat(16u);
v___x_803_ = lean_mk_array(v___x_802_, v___x_801_);
return v___x_803_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6(void){
_start:
{
lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_804_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__5);
v___x_805_ = lean_unsigned_to_nat(0u);
v___x_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
lean_ctor_set(v___x_806_, 1, v___x_804_);
return v___x_806_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7(void){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_807_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6);
v___x_808_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_808_, 0, v___x_807_);
lean_ctor_set(v___x_808_, 1, v___x_807_);
lean_ctor_set(v___x_808_, 2, v___x_807_);
lean_ctor_set(v___x_808_, 3, v___x_807_);
return v___x_808_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9(void){
_start:
{
lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_811_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__8));
v___x_812_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__6);
v___x_813_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
lean_ctor_set(v___x_813_, 1, v___x_812_);
lean_ctor_set(v___x_813_, 2, v___x_812_);
lean_ctor_set(v___x_813_, 3, v___x_812_);
lean_ctor_set(v___x_813_, 4, v___x_811_);
lean_ctor_set(v___x_813_, 5, v___x_811_);
lean_ctor_set(v___x_813_, 6, v___x_812_);
return v___x_813_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18(void){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v___x_826_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14));
v___x_827_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__17));
v___x_828_ = l_Lean_Name_append(v___x_827_, v___x_826_);
return v___x_828_;
}
}
static double _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19(void){
_start:
{
lean_object* v___x_829_; double v___x_830_; 
v___x_829_ = lean_unsigned_to_nat(1000000000u);
v___x_830_ = lean_float_of_nat(v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps(lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v_a_835_, lean_object* v_a_836_, lean_object* v_a_837_, lean_object* v_a_838_, lean_object* v_a_839_, lean_object* v_a_840_, lean_object* v_a_841_, lean_object* v_a_842_, lean_object* v_a_843_, lean_object* v_a_844_){
_start:
{
lean_object* v_toCold_846_; lean_object* v_options_847_; lean_object* v_inheritedTraceOptions_848_; uint8_t v_hasTrace_849_; lean_object* v___y_851_; lean_object* v_a_852_; lean_object* v_hypQueue_873_; lean_object* v___y_874_; lean_object* v___y_875_; lean_object* v___y_876_; lean_object* v___y_877_; lean_object* v___y_878_; lean_object* v___y_879_; lean_object* v___y_880_; lean_object* v___y_881_; lean_object* v___y_882_; lean_object* v___y_883_; lean_object* v___y_884_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_887_; lean_object* v_hypQueue_928_; lean_object* v___y_929_; lean_object* v___y_930_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_934_; lean_object* v___y_935_; lean_object* v___y_936_; lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_941_; lean_object* v___y_942_; 
v_toCold_846_ = lean_ctor_get(v_a_843_, 0);
v_options_847_ = lean_ctor_get(v_toCold_846_, 2);
v_inheritedTraceOptions_848_ = lean_ctor_get(v_toCold_846_, 11);
v_hasTrace_849_ = lean_ctor_get_uint8(v_options_847_, sizeof(void*)*1);
if (v_hasTrace_849_ == 0)
{
lean_object* v___x_1092_; lean_object* v_satExpr_1093_; lean_object* v_hypQueue_1094_; lean_object* v_usedHyps_1095_; uint8_t v_didChange_1096_; lean_object* v_theoryState_1097_; lean_object* v_solverTimeBudgetMs_1098_; lean_object* v_roundBudget_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1109_; 
v___x_1092_ = lean_st_ref_take(v_a_832_);
v_satExpr_1093_ = lean_ctor_get(v___x_1092_, 0);
v_hypQueue_1094_ = lean_ctor_get(v___x_1092_, 1);
v_usedHyps_1095_ = lean_ctor_get(v___x_1092_, 2);
v_didChange_1096_ = lean_ctor_get_uint8(v___x_1092_, sizeof(void*)*6);
v_theoryState_1097_ = lean_ctor_get(v___x_1092_, 3);
v_solverTimeBudgetMs_1098_ = lean_ctor_get(v___x_1092_, 4);
v_roundBudget_1099_ = lean_ctor_get(v___x_1092_, 5);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1092_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1101_ = v___x_1092_;
v_isShared_1102_ = v_isSharedCheck_1109_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_roundBudget_1099_);
lean_inc(v_solverTimeBudgetMs_1098_);
lean_inc(v_theoryState_1097_);
lean_inc(v_usedHyps_1095_);
lean_inc(v_hypQueue_1094_);
lean_inc(v_satExpr_1093_);
lean_dec(v___x_1092_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1109_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1106_; 
v___x_1103_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0));
v___x_1104_ = l_Array_append___redArg(v_usedHyps_1095_, v_hypQueue_1094_);
if (v_isShared_1102_ == 0)
{
lean_ctor_set(v___x_1101_, 2, v___x_1104_);
lean_ctor_set(v___x_1101_, 1, v___x_1103_);
v___x_1106_ = v___x_1101_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_satExpr_1093_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v___x_1103_);
lean_ctor_set(v_reuseFailAlloc_1108_, 2, v___x_1104_);
lean_ctor_set(v_reuseFailAlloc_1108_, 3, v_theoryState_1097_);
lean_ctor_set(v_reuseFailAlloc_1108_, 4, v_solverTimeBudgetMs_1098_);
lean_ctor_set(v_reuseFailAlloc_1108_, 5, v_roundBudget_1099_);
lean_ctor_set_uint8(v_reuseFailAlloc_1108_, sizeof(void*)*6, v_didChange_1096_);
v___x_1106_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
lean_object* v___x_1107_; 
v___x_1107_ = lean_st_ref_put(v_a_832_, v___x_1106_);
v_hypQueue_928_ = v_hypQueue_1094_;
v___y_929_ = v_a_831_;
v___y_930_ = v_a_832_;
v___y_931_ = v_a_833_;
v___y_932_ = v_a_834_;
v___y_933_ = v_a_835_;
v___y_934_ = v_a_836_;
v___y_935_ = v_a_837_;
v___y_936_ = v_a_838_;
v___y_937_ = v_a_839_;
v___y_938_ = v_a_840_;
v___y_939_ = v_a_841_;
v___y_940_ = v_a_842_;
v___y_941_ = v_a_843_;
v___y_942_ = v_a_844_;
goto v___jp_927_;
}
}
}
else
{
lean_object* v___f_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; uint8_t v___x_1114_; lean_object* v___y_1116_; lean_object* v___y_1117_; lean_object* v_a_1118_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v_a_1133_; lean_object* v___y_1136_; lean_object* v___y_1137_; uint8_t v_a_1138_; lean_object* v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v___y_1149_; lean_object* v___y_1150_; lean_object* v_a_1151_; lean_object* v___y_1161_; lean_object* v___y_1162_; lean_object* v_a_1163_; lean_object* v___y_1166_; lean_object* v___y_1167_; uint8_t v_a_1168_; lean_object* v___y_1172_; lean_object* v___y_1173_; lean_object* v___y_1174_; 
v___f_1110_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__10));
v___x_1111_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__14));
v___x_1112_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__15));
v___x_1113_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__18);
v___x_1114_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_848_, v_options_847_, v___x_1113_);
if (v___x_1114_ == 0)
{
lean_object* v___x_1501_; uint8_t v___x_1502_; 
v___x_1501_ = l_Lean_trace_profiler;
v___x_1502_ = l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(v_options_847_, v___x_1501_);
if (v___x_1502_ == 0)
{
lean_object* v___x_1503_; lean_object* v_satExpr_1504_; lean_object* v_hypQueue_1505_; lean_object* v_usedHyps_1506_; uint8_t v_didChange_1507_; lean_object* v_theoryState_1508_; lean_object* v_solverTimeBudgetMs_1509_; lean_object* v_roundBudget_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1520_; 
v___x_1503_ = lean_st_ref_take(v_a_832_);
v_satExpr_1504_ = lean_ctor_get(v___x_1503_, 0);
v_hypQueue_1505_ = lean_ctor_get(v___x_1503_, 1);
v_usedHyps_1506_ = lean_ctor_get(v___x_1503_, 2);
v_didChange_1507_ = lean_ctor_get_uint8(v___x_1503_, sizeof(void*)*6);
v_theoryState_1508_ = lean_ctor_get(v___x_1503_, 3);
v_solverTimeBudgetMs_1509_ = lean_ctor_get(v___x_1503_, 4);
v_roundBudget_1510_ = lean_ctor_get(v___x_1503_, 5);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1503_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1512_ = v___x_1503_;
v_isShared_1513_ = v_isSharedCheck_1520_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_roundBudget_1510_);
lean_inc(v_solverTimeBudgetMs_1509_);
lean_inc(v_theoryState_1508_);
lean_inc(v_usedHyps_1506_);
lean_inc(v_hypQueue_1505_);
lean_inc(v_satExpr_1504_);
lean_dec(v___x_1503_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1520_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1517_; 
v___x_1514_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0));
v___x_1515_ = l_Array_append___redArg(v_usedHyps_1506_, v_hypQueue_1505_);
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 2, v___x_1515_);
lean_ctor_set(v___x_1512_, 1, v___x_1514_);
v___x_1517_ = v___x_1512_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_satExpr_1504_);
lean_ctor_set(v_reuseFailAlloc_1519_, 1, v___x_1514_);
lean_ctor_set(v_reuseFailAlloc_1519_, 2, v___x_1515_);
lean_ctor_set(v_reuseFailAlloc_1519_, 3, v_theoryState_1508_);
lean_ctor_set(v_reuseFailAlloc_1519_, 4, v_solverTimeBudgetMs_1509_);
lean_ctor_set(v_reuseFailAlloc_1519_, 5, v_roundBudget_1510_);
lean_ctor_set_uint8(v_reuseFailAlloc_1519_, sizeof(void*)*6, v_didChange_1507_);
v___x_1517_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
lean_object* v___x_1518_; 
v___x_1518_ = lean_st_ref_put(v_a_832_, v___x_1517_);
v_hypQueue_928_ = v_hypQueue_1505_;
v___y_929_ = v_a_831_;
v___y_930_ = v_a_832_;
v___y_931_ = v_a_833_;
v___y_932_ = v_a_834_;
v___y_933_ = v_a_835_;
v___y_934_ = v_a_836_;
v___y_935_ = v_a_837_;
v___y_936_ = v_a_838_;
v___y_937_ = v_a_839_;
v___y_938_ = v_a_840_;
v___y_939_ = v_a_841_;
v___y_940_ = v_a_842_;
v___y_941_ = v_a_843_;
v___y_942_ = v_a_844_;
goto v___jp_927_;
}
}
}
else
{
goto v___jp_1178_;
}
}
else
{
goto v___jp_1178_;
}
v___jp_1115_:
{
lean_object* v___x_1119_; double v___x_1120_; double v___x_1121_; double v___x_1122_; double v___x_1123_; double v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1119_ = lean_io_mono_nanos_now();
v___x_1120_ = lean_float_of_nat(v___y_1116_);
v___x_1121_ = lean_float_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__19);
v___x_1122_ = lean_float_div(v___x_1120_, v___x_1121_);
v___x_1123_ = lean_float_of_nat(v___x_1119_);
v___x_1124_ = lean_float_div(v___x_1123_, v___x_1121_);
v___x_1125_ = lean_box_float(v___x_1122_);
v___x_1126_ = lean_box_float(v___x_1124_);
v___x_1127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1127_, 0, v___x_1125_);
lean_ctor_set(v___x_1127_, 1, v___x_1126_);
v___x_1128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1128_, 0, v_a_1118_);
lean_ctor_set(v___x_1128_, 1, v___x_1127_);
v___x_1129_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7(v___x_1111_, v_hasTrace_849_, v___x_1112_, v_options_847_, v___x_1114_, v___y_1117_, v___f_1110_, v___x_1128_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
return v___x_1129_;
}
v___jp_1130_:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1134_, 0, v_a_1133_);
v___y_1116_ = v___y_1131_;
v___y_1117_ = v___y_1132_;
v_a_1118_ = v___x_1134_;
goto v___jp_1115_;
}
v___jp_1135_:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1139_ = lean_box(v_a_1138_);
v___x_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
v___y_1116_ = v___y_1136_;
v___y_1117_ = v___y_1137_;
v_a_1118_ = v___x_1140_;
goto v___jp_1115_;
}
v___jp_1141_:
{
if (lean_obj_tag(v___y_1144_) == 0)
{
lean_object* v_a_1145_; uint8_t v___x_1146_; 
v_a_1145_ = lean_ctor_get(v___y_1144_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___y_1144_, 1);
v___x_1146_ = lean_unbox(v_a_1145_);
lean_dec(v_a_1145_);
v___y_1136_ = v___y_1142_;
v___y_1137_ = v___y_1143_;
v_a_1138_ = v___x_1146_;
goto v___jp_1135_;
}
else
{
lean_object* v_a_1147_; 
v_a_1147_ = lean_ctor_get(v___y_1144_, 0);
lean_inc(v_a_1147_);
lean_dec_ref_known(v___y_1144_, 1);
v___y_1131_ = v___y_1142_;
v___y_1132_ = v___y_1143_;
v_a_1133_ = v_a_1147_;
goto v___jp_1130_;
}
}
v___jp_1148_:
{
lean_object* v___x_1152_; double v___x_1153_; double v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1152_ = lean_io_get_num_heartbeats();
v___x_1153_ = lean_float_of_nat(v___y_1150_);
v___x_1154_ = lean_float_of_nat(v___x_1152_);
v___x_1155_ = lean_box_float(v___x_1153_);
v___x_1156_ = lean_box_float(v___x_1154_);
v___x_1157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1157_, 0, v___x_1155_);
lean_ctor_set(v___x_1157_, 1, v___x_1156_);
v___x_1158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1158_, 0, v_a_1151_);
lean_ctor_set(v___x_1158_, 1, v___x_1157_);
v___x_1159_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7(v___x_1111_, v_hasTrace_849_, v___x_1112_, v_options_847_, v___x_1114_, v___y_1149_, v___f_1110_, v___x_1158_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
return v___x_1159_;
}
v___jp_1160_:
{
lean_object* v___x_1164_; 
v___x_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1164_, 0, v_a_1163_);
v___y_1149_ = v___y_1162_;
v___y_1150_ = v___y_1161_;
v_a_1151_ = v___x_1164_;
goto v___jp_1148_;
}
v___jp_1165_:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_box(v_a_1168_);
v___x_1170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1169_);
v___y_1149_ = v___y_1167_;
v___y_1150_ = v___y_1166_;
v_a_1151_ = v___x_1170_;
goto v___jp_1148_;
}
v___jp_1171_:
{
if (lean_obj_tag(v___y_1174_) == 0)
{
lean_object* v_a_1175_; uint8_t v___x_1176_; 
v_a_1175_ = lean_ctor_get(v___y_1174_, 0);
lean_inc(v_a_1175_);
lean_dec_ref_known(v___y_1174_, 1);
v___x_1176_ = lean_unbox(v_a_1175_);
lean_dec(v_a_1175_);
v___y_1166_ = v___y_1173_;
v___y_1167_ = v___y_1172_;
v_a_1168_ = v___x_1176_;
goto v___jp_1165_;
}
else
{
lean_object* v_a_1177_; 
v_a_1177_ = lean_ctor_get(v___y_1174_, 0);
lean_inc(v_a_1177_);
lean_dec_ref_known(v___y_1174_, 1);
v___y_1161_ = v___y_1173_;
v___y_1162_ = v___y_1172_;
v_a_1163_ = v_a_1177_;
goto v___jp_1160_;
}
}
v___jp_1178_:
{
lean_object* v___x_1179_; lean_object* v_a_1180_; lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1500_; 
v___x_1179_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__5___redArg(v_a_844_);
v_a_1180_ = lean_ctor_get(v___x_1179_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v___x_1179_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1182_ = v___x_1179_;
v_isShared_1183_ = v_isSharedCheck_1500_;
goto v_resetjp_1181_;
}
else
{
lean_inc(v_a_1180_);
lean_dec(v___x_1179_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1500_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1185_ = l_Lean_Option_get___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__6(v_options_847_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v_satExpr_1188_; lean_object* v_hypQueue_1189_; lean_object* v_usedHyps_1190_; uint8_t v_didChange_1191_; lean_object* v_theoryState_1192_; lean_object* v_solverTimeBudgetMs_1193_; lean_object* v_roundBudget_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1342_; 
v___x_1186_ = lean_io_mono_nanos_now();
v___x_1187_ = lean_st_ref_take(v_a_832_);
v_satExpr_1188_ = lean_ctor_get(v___x_1187_, 0);
v_hypQueue_1189_ = lean_ctor_get(v___x_1187_, 1);
v_usedHyps_1190_ = lean_ctor_get(v___x_1187_, 2);
v_didChange_1191_ = lean_ctor_get_uint8(v___x_1187_, sizeof(void*)*6);
v_theoryState_1192_ = lean_ctor_get(v___x_1187_, 3);
v_solverTimeBudgetMs_1193_ = lean_ctor_get(v___x_1187_, 4);
v_roundBudget_1194_ = lean_ctor_get(v___x_1187_, 5);
v_isSharedCheck_1342_ = !lean_is_exclusive(v___x_1187_);
if (v_isSharedCheck_1342_ == 0)
{
v___x_1196_ = v___x_1187_;
v_isShared_1197_ = v_isSharedCheck_1342_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_roundBudget_1194_);
lean_inc(v_solverTimeBudgetMs_1193_);
lean_inc(v_theoryState_1192_);
lean_inc(v_usedHyps_1190_);
lean_inc(v_hypQueue_1189_);
lean_inc(v_satExpr_1188_);
lean_dec(v___x_1187_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1342_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1202_; 
v___x_1198_ = lean_unsigned_to_nat(0u);
v___x_1199_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0));
v___x_1200_ = l_Array_append___redArg(v_usedHyps_1190_, v_hypQueue_1189_);
if (v_isShared_1197_ == 0)
{
lean_ctor_set(v___x_1196_, 2, v___x_1200_);
lean_ctor_set(v___x_1196_, 1, v___x_1199_);
v___x_1202_ = v___x_1196_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_satExpr_1188_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v___x_1199_);
lean_ctor_set(v_reuseFailAlloc_1341_, 2, v___x_1200_);
lean_ctor_set(v_reuseFailAlloc_1341_, 3, v_theoryState_1192_);
lean_ctor_set(v_reuseFailAlloc_1341_, 4, v_solverTimeBudgetMs_1193_);
lean_ctor_set(v_reuseFailAlloc_1341_, 5, v_roundBudget_1194_);
lean_ctor_set_uint8(v_reuseFailAlloc_1341_, sizeof(void*)*6, v_didChange_1191_);
v___x_1202_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1203_ = lean_st_ref_put(v_a_832_, v___x_1202_);
v___x_1204_ = lean_array_get_size(v_hypQueue_1189_);
v___x_1205_ = lean_nat_dec_eq(v___x_1204_, v___x_1198_);
if (v___x_1205_ == 0)
{
size_t v_sz_1206_; size_t v___x_1207_; lean_object* v___x_1208_; lean_object* v_fst_1209_; lean_object* v_snd_1210_; size_t v_sz_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; uint8_t v___x_1214_; 
v_sz_1206_ = lean_array_size(v_hypQueue_1189_);
v___x_1207_ = ((size_t)0ULL);
v___x_1208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(v_hypQueue_1189_, v_sz_1206_, v___x_1207_, v___x_1199_, v___x_1199_);
lean_dec_ref(v_hypQueue_1189_);
v_fst_1209_ = lean_ctor_get(v___x_1208_, 0);
lean_inc(v_fst_1209_);
v_snd_1210_ = lean_ctor_get(v___x_1208_, 1);
lean_inc(v_snd_1210_);
lean_dec_ref(v___x_1208_);
v_sz_1211_ = lean_array_size(v_fst_1209_);
v___x_1212_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_1211_, v___x_1207_, v_fst_1209_);
v___x_1213_ = lean_array_get_size(v_snd_1210_);
v___x_1214_ = lean_nat_dec_eq(v___x_1213_, v___x_1198_);
if (v___x_1214_ == 0)
{
lean_object* v_goal_1215_; lean_object* v_tacticContext_1216_; lean_struct_o_o_u8 v___x_1217_; lean_object* v_config_1218_; lean_object* v_mode_1219_; lean_object* v_timeout_1220_; uint8_t v_trimProofs_1221_; uint8_t v_binaryProofs_1222_; uint8_t v_acNf_1223_; uint8_t v_andFlattening_1224_; uint8_t v_embeddedConstraintSubst_1225_; uint8_t v_graphviz_1226_; lean_object* v_maxSteps_1227_; uint8_t v_solverMode_1228_; uint8_t v_uf_1229_; lean_object* v_cegarRounds_1230_; uint8_t v_eprSymBreak_1231_; uint8_t v_eprProjections_1232_; uint8_t v_eprRepairStratification_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1337_; 
v_goal_1215_ = lean_ctor_get(v_a_831_, 0);
v_tacticContext_1216_ = lean_ctor_get(v_a_831_, 2);
lean_inc_ref(v_tacticContext_1216_);
v___x_1217_ = l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(v_tacticContext_1216_);
v_config_1218_ = v___x_1217_.f0;
v_mode_1219_ = v___x_1217_.f1;
v_timeout_1220_ = lean_ctor_get(v_config_1218_, 0);
v_trimProofs_1221_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3);
v_binaryProofs_1222_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 1);
v_acNf_1223_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 2);
v_andFlattening_1224_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 3);
v_embeddedConstraintSubst_1225_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 4);
v_graphviz_1226_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 8);
v_maxSteps_1227_ = lean_ctor_get(v_config_1218_, 1);
v_solverMode_1228_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 10);
v_uf_1229_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 11);
v_cegarRounds_1230_ = lean_ctor_get(v_config_1218_, 2);
v_eprSymBreak_1231_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 13);
v_eprProjections_1232_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 14);
v_eprRepairStratification_1233_ = lean_ctor_get_uint8(v_config_1218_, sizeof(void*)*3 + 15);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_config_1218_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1235_ = v_config_1218_;
v_isShared_1236_ = v_isSharedCheck_1337_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_cegarRounds_1230_);
lean_inc(v_maxSteps_1227_);
lean_inc(v_timeout_1220_);
lean_dec(v_config_1218_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1337_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
size_t v_sz_1237_; lean_object* v___x_1238_; lean_object* v___x_1240_; 
v_sz_1237_ = lean_array_size(v_snd_1210_);
v___x_1238_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_1237_, v___x_1207_, v_snd_1210_);
if (v_isShared_1183_ == 0)
{
lean_ctor_set_tag(v___x_1182_, 1);
lean_ctor_set(v___x_1182_, 0, v___x_1238_);
v___x_1240_ = v___x_1182_;
goto v_reusejp_1239_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v___x_1238_);
v___x_1240_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1239_;
}
v_reusejp_1239_:
{
lean_object* v___x_1241_; lean_object* v___x_1243_; 
lean_inc(v_goal_1215_);
v___x_1241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1241_, 0, v_goal_1215_);
if (v_isShared_1236_ == 0)
{
v___x_1243_ = v___x_1235_;
goto v_reusejp_1242_;
}
else
{
lean_object* v_reuseFailAlloc_1335_; 
v_reuseFailAlloc_1335_ = lean_alloc_ctor(0, 3, 16);
lean_ctor_set(v_reuseFailAlloc_1335_, 0, v_timeout_1220_);
lean_ctor_set(v_reuseFailAlloc_1335_, 1, v_maxSteps_1227_);
lean_ctor_set(v_reuseFailAlloc_1335_, 2, v_cegarRounds_1230_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3, v_trimProofs_1221_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 1, v_binaryProofs_1222_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 2, v_acNf_1223_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 3, v_andFlattening_1224_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 4, v_embeddedConstraintSubst_1225_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 8, v_graphviz_1226_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 10, v_solverMode_1228_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 11, v_uf_1229_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 13, v_eprSymBreak_1231_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 14, v_eprProjections_1232_);
lean_ctor_set_uint8(v_reuseFailAlloc_1335_, sizeof(void*)*3 + 15, v_eprRepairStratification_1233_);
v___x_1243_ = v_reuseFailAlloc_1335_;
goto v_reusejp_1242_;
}
v_reusejp_1242_:
{
lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v_theoryState_1248_; lean_object* v_satExpr_1249_; lean_object* v_hypQueue_1250_; lean_object* v_usedHyps_1251_; uint8_t v_didChange_1252_; lean_object* v_solverTimeBudgetMs_1253_; lean_object* v_roundBudget_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1334_; 
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*3 + 5, v___x_1214_);
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*3 + 6, v___x_1214_);
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*3 + 7, v___x_1214_);
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*3 + 9, v___x_1214_);
lean_ctor_set_uint8(v___x_1243_, sizeof(void*)*3 + 12, v___x_1214_);
v___x_1244_ = lean_box(v_hasTrace_849_);
v___x_1245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
v___x_1246_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(v_mode_1219_, v___x_1243_, v___x_1245_);
lean_dec_ref_known(v___x_1245_, 1);
v___x_1247_ = lean_st_ref_take(v_a_832_);
v_theoryState_1248_ = lean_ctor_get(v___x_1247_, 3);
v_satExpr_1249_ = lean_ctor_get(v___x_1247_, 0);
v_hypQueue_1250_ = lean_ctor_get(v___x_1247_, 1);
v_usedHyps_1251_ = lean_ctor_get(v___x_1247_, 2);
v_didChange_1252_ = lean_ctor_get_uint8(v___x_1247_, sizeof(void*)*6);
v_solverTimeBudgetMs_1253_ = lean_ctor_get(v___x_1247_, 4);
v_roundBudget_1254_ = lean_ctor_get(v___x_1247_, 5);
v_isSharedCheck_1334_ = !lean_is_exclusive(v___x_1247_);
if (v_isSharedCheck_1334_ == 0)
{
v___x_1256_ = v___x_1247_;
v_isShared_1257_ = v_isSharedCheck_1334_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_roundBudget_1254_);
lean_inc(v_solverTimeBudgetMs_1253_);
lean_inc(v_theoryState_1248_);
lean_inc(v_usedHyps_1251_);
lean_inc(v_hypQueue_1250_);
lean_inc(v_satExpr_1249_);
lean_dec(v___x_1247_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1334_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v_funState_1258_; lean_object* v_bitvecState_1259_; lean_object* v_eprState_1260_; lean_object* v_preprocessCaches_1261_; lean_object* v_satSolver_1262_; lean_object* v___x_1264_; uint8_t v_isShared_1265_; uint8_t v_isSharedCheck_1333_; 
v_funState_1258_ = lean_ctor_get(v_theoryState_1248_, 0);
v_bitvecState_1259_ = lean_ctor_get(v_theoryState_1248_, 1);
v_eprState_1260_ = lean_ctor_get(v_theoryState_1248_, 2);
v_preprocessCaches_1261_ = lean_ctor_get(v_theoryState_1248_, 3);
v_satSolver_1262_ = lean_ctor_get(v_theoryState_1248_, 4);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_theoryState_1248_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1264_ = v_theoryState_1248_;
v_isShared_1265_ = v_isSharedCheck_1333_;
goto v_resetjp_1263_;
}
else
{
lean_inc(v_satSolver_1262_);
lean_inc(v_preprocessCaches_1261_);
lean_inc(v_eprState_1260_);
lean_inc(v_bitvecState_1259_);
lean_inc(v_funState_1258_);
lean_dec(v_theoryState_1248_);
v___x_1264_ = lean_box(0);
v_isShared_1265_ = v_isSharedCheck_1333_;
goto v_resetjp_1263_;
}
v_resetjp_1263_:
{
lean_object* v___x_1266_; lean_object* v___x_1268_; 
v___x_1266_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4);
if (v_isShared_1265_ == 0)
{
lean_ctor_set(v___x_1264_, 3, v___x_1266_);
v___x_1268_ = v___x_1264_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_funState_1258_);
lean_ctor_set(v_reuseFailAlloc_1332_, 1, v_bitvecState_1259_);
lean_ctor_set(v_reuseFailAlloc_1332_, 2, v_eprState_1260_);
lean_ctor_set(v_reuseFailAlloc_1332_, 3, v___x_1266_);
lean_ctor_set(v_reuseFailAlloc_1332_, 4, v_satSolver_1262_);
v___x_1268_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
lean_object* v___x_1270_; 
if (v_isShared_1257_ == 0)
{
lean_ctor_set(v___x_1256_, 3, v___x_1268_);
v___x_1270_ = v___x_1256_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v_satExpr_1249_);
lean_ctor_set(v_reuseFailAlloc_1331_, 1, v_hypQueue_1250_);
lean_ctor_set(v_reuseFailAlloc_1331_, 2, v_usedHyps_1251_);
lean_ctor_set(v_reuseFailAlloc_1331_, 3, v___x_1268_);
lean_ctor_set(v_reuseFailAlloc_1331_, 4, v_solverTimeBudgetMs_1253_);
lean_ctor_set(v_reuseFailAlloc_1331_, 5, v_roundBudget_1254_);
lean_ctor_set_uint8(v_reuseFailAlloc_1331_, sizeof(void*)*6, v_didChange_1252_);
v___x_1270_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v_typeAnalysis_1277_; lean_object* v_target_1278_; lean_object* v_hypotheses_1279_; uint8_t v_didChange_1280_; lean_object* v_eprBvProblem_1281_; lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1329_; 
v___x_1271_ = lean_st_ref_put(v_a_832_, v___x_1270_);
v___x_1272_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7);
v___x_1273_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9);
v___x_1274_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1274_, 0, v___x_1266_);
lean_ctor_set(v___x_1274_, 1, v___x_1272_);
lean_ctor_set(v___x_1274_, 2, v___x_1241_);
lean_ctor_set(v___x_1274_, 3, v___x_1199_);
lean_ctor_set(v___x_1274_, 4, v___x_1273_);
lean_ctor_set_uint8(v___x_1274_, sizeof(void*)*5, v___x_1214_);
v___x_1275_ = lean_st_mk_ref(v___x_1274_);
v___x_1276_ = lean_st_ref_take(v___x_1275_);
v_typeAnalysis_1277_ = lean_ctor_get(v___x_1276_, 1);
v_target_1278_ = lean_ctor_get(v___x_1276_, 2);
v_hypotheses_1279_ = lean_ctor_get(v___x_1276_, 3);
v_didChange_1280_ = lean_ctor_get_uint8(v___x_1276_, sizeof(void*)*5);
v_eprBvProblem_1281_ = lean_ctor_get(v___x_1276_, 4);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1329_ == 0)
{
lean_object* v_unused_1330_; 
v_unused_1330_ = lean_ctor_get(v___x_1276_, 0);
lean_dec(v_unused_1330_);
v___x_1283_ = v___x_1276_;
v_isShared_1284_ = v_isSharedCheck_1329_;
goto v_resetjp_1282_;
}
else
{
lean_inc(v_eprBvProblem_1281_);
lean_inc(v_hypotheses_1279_);
lean_inc(v_target_1278_);
lean_inc(v_typeAnalysis_1277_);
lean_dec(v___x_1276_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1329_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1286_; 
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 0, v_preprocessCaches_1261_);
v___x_1286_ = v___x_1283_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_preprocessCaches_1261_);
lean_ctor_set(v_reuseFailAlloc_1328_, 1, v_typeAnalysis_1277_);
lean_ctor_set(v_reuseFailAlloc_1328_, 2, v_target_1278_);
lean_ctor_set(v_reuseFailAlloc_1328_, 3, v_hypotheses_1279_);
lean_ctor_set(v_reuseFailAlloc_1328_, 4, v_eprBvProblem_1281_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*5, v_didChange_1280_);
v___x_1286_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; 
v___x_1287_ = lean_st_ref_put(v___x_1275_, v___x_1286_);
v___x_1288_ = l_Lean_Meta_Tactic_BVDecide_Normalize_bvNormalize(v___x_1240_, v___x_1246_, v___x_1275_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1246_);
lean_dec_ref(v___x_1240_);
if (lean_obj_tag(v___x_1288_) == 0)
{
lean_object* v_a_1289_; lean_object* v___x_1290_; lean_object* v_hypotheses_1291_; lean_object* v___x_1292_; lean_object* v_caches_1293_; lean_object* v___x_1294_; lean_object* v_theoryState_1295_; lean_object* v_satExpr_1296_; lean_object* v_hypQueue_1297_; lean_object* v_usedHyps_1298_; uint8_t v_didChange_1299_; lean_object* v_solverTimeBudgetMs_1300_; lean_object* v_roundBudget_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1326_; 
v_a_1289_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_a_1289_);
lean_dec_ref_known(v___x_1288_, 1);
v___x_1290_ = lean_st_ref_get(v___x_1275_);
v_hypotheses_1291_ = lean_ctor_get(v___x_1290_, 3);
lean_inc_ref(v_hypotheses_1291_);
lean_dec(v___x_1290_);
v___x_1292_ = lean_st_ref_get(v___x_1275_);
lean_dec(v___x_1275_);
v_caches_1293_ = lean_ctor_get(v___x_1292_, 0);
lean_inc_ref(v_caches_1293_);
lean_dec(v___x_1292_);
v___x_1294_ = lean_st_ref_take(v_a_832_);
v_theoryState_1295_ = lean_ctor_get(v___x_1294_, 3);
v_satExpr_1296_ = lean_ctor_get(v___x_1294_, 0);
v_hypQueue_1297_ = lean_ctor_get(v___x_1294_, 1);
v_usedHyps_1298_ = lean_ctor_get(v___x_1294_, 2);
v_didChange_1299_ = lean_ctor_get_uint8(v___x_1294_, sizeof(void*)*6);
v_solverTimeBudgetMs_1300_ = lean_ctor_get(v___x_1294_, 4);
v_roundBudget_1301_ = lean_ctor_get(v___x_1294_, 5);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1294_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1303_ = v___x_1294_;
v_isShared_1304_ = v_isSharedCheck_1326_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_roundBudget_1301_);
lean_inc(v_solverTimeBudgetMs_1300_);
lean_inc(v_theoryState_1295_);
lean_inc(v_usedHyps_1298_);
lean_inc(v_hypQueue_1297_);
lean_inc(v_satExpr_1296_);
lean_dec(v___x_1294_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1326_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v_funState_1305_; lean_object* v_bitvecState_1306_; lean_object* v_eprState_1307_; lean_object* v_satSolver_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1324_; 
v_funState_1305_ = lean_ctor_get(v_theoryState_1295_, 0);
v_bitvecState_1306_ = lean_ctor_get(v_theoryState_1295_, 1);
v_eprState_1307_ = lean_ctor_get(v_theoryState_1295_, 2);
v_satSolver_1308_ = lean_ctor_get(v_theoryState_1295_, 4);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_theoryState_1295_);
if (v_isSharedCheck_1324_ == 0)
{
lean_object* v_unused_1325_; 
v_unused_1325_ = lean_ctor_get(v_theoryState_1295_, 3);
lean_dec(v_unused_1325_);
v___x_1310_ = v_theoryState_1295_;
v_isShared_1311_ = v_isSharedCheck_1324_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_satSolver_1308_);
lean_inc(v_eprState_1307_);
lean_inc(v_bitvecState_1306_);
lean_inc(v_funState_1305_);
lean_dec(v_theoryState_1295_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1324_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1313_; 
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 3, v_caches_1293_);
v___x_1313_ = v___x_1310_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v_funState_1305_);
lean_ctor_set(v_reuseFailAlloc_1323_, 1, v_bitvecState_1306_);
lean_ctor_set(v_reuseFailAlloc_1323_, 2, v_eprState_1307_);
lean_ctor_set(v_reuseFailAlloc_1323_, 3, v_caches_1293_);
lean_ctor_set(v_reuseFailAlloc_1323_, 4, v_satSolver_1308_);
v___x_1313_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
lean_object* v___x_1315_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 3, v___x_1313_);
v___x_1315_ = v___x_1303_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v_satExpr_1296_);
lean_ctor_set(v_reuseFailAlloc_1322_, 1, v_hypQueue_1297_);
lean_ctor_set(v_reuseFailAlloc_1322_, 2, v_usedHyps_1298_);
lean_ctor_set(v_reuseFailAlloc_1322_, 3, v___x_1313_);
lean_ctor_set(v_reuseFailAlloc_1322_, 4, v_solverTimeBudgetMs_1300_);
lean_ctor_set(v_reuseFailAlloc_1322_, 5, v_roundBudget_1301_);
lean_ctor_set_uint8(v_reuseFailAlloc_1322_, sizeof(void*)*6, v_didChange_1299_);
v___x_1315_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
lean_object* v___x_1316_; uint8_t v___x_1317_; 
v___x_1316_ = lean_st_ref_put(v_a_832_, v___x_1315_);
v___x_1317_ = lean_unbox(v_a_1289_);
lean_dec(v_a_1289_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1318_ = l_Array_append___redArg(v___x_1212_, v_hypotheses_1291_);
lean_dec_ref(v_hypotheses_1291_);
v___x_1319_ = lean_box(0);
v___x_1320_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(v___x_1319_, v___x_1318_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1318_);
v___y_1142_ = v___x_1186_;
v___y_1143_ = v_a_1180_;
v___y_1144_ = v___x_1320_;
goto v___jp_1141_;
}
else
{
uint8_t v___x_1321_; 
lean_dec_ref(v_hypotheses_1291_);
lean_dec_ref(v___x_1212_);
v___x_1321_ = 0;
v___y_1136_ = v___x_1186_;
v___y_1137_ = v_a_1180_;
v_a_1138_ = v___x_1321_;
goto v___jp_1135_;
}
}
}
}
}
}
else
{
lean_object* v_a_1327_; 
lean_dec(v___x_1275_);
lean_dec_ref(v___x_1212_);
v_a_1327_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_a_1327_);
lean_dec_ref_known(v___x_1288_, 1);
v___y_1131_ = v___x_1186_;
v___y_1132_ = v_a_1180_;
v_a_1133_ = v_a_1327_;
goto v___jp_1130_;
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
else
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
lean_dec(v_snd_1210_);
lean_del_object(v___x_1182_);
v___x_1338_ = lean_box(0);
v___x_1339_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(v___x_1338_, v___x_1212_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1212_);
v___y_1142_ = v___x_1186_;
v___y_1143_ = v_a_1180_;
v___y_1144_ = v___x_1339_;
goto v___jp_1141_;
}
}
else
{
uint8_t v___x_1340_; 
lean_dec_ref(v_hypQueue_1189_);
lean_del_object(v___x_1182_);
v___x_1340_ = 2;
v___y_1136_ = v___x_1186_;
v___y_1137_ = v_a_1180_;
v_a_1138_ = v___x_1340_;
goto v___jp_1135_;
}
}
}
}
else
{
lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v_satExpr_1345_; lean_object* v_hypQueue_1346_; lean_object* v_usedHyps_1347_; uint8_t v_didChange_1348_; lean_object* v_theoryState_1349_; lean_object* v_solverTimeBudgetMs_1350_; lean_object* v_roundBudget_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1499_; 
v___x_1343_ = lean_io_get_num_heartbeats();
v___x_1344_ = lean_st_ref_take(v_a_832_);
v_satExpr_1345_ = lean_ctor_get(v___x_1344_, 0);
v_hypQueue_1346_ = lean_ctor_get(v___x_1344_, 1);
v_usedHyps_1347_ = lean_ctor_get(v___x_1344_, 2);
v_didChange_1348_ = lean_ctor_get_uint8(v___x_1344_, sizeof(void*)*6);
v_theoryState_1349_ = lean_ctor_get(v___x_1344_, 3);
v_solverTimeBudgetMs_1350_ = lean_ctor_get(v___x_1344_, 4);
v_roundBudget_1351_ = lean_ctor_get(v___x_1344_, 5);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1353_ = v___x_1344_;
v_isShared_1354_ = v_isSharedCheck_1499_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_roundBudget_1351_);
lean_inc(v_solverTimeBudgetMs_1350_);
lean_inc(v_theoryState_1349_);
lean_inc(v_usedHyps_1347_);
lean_inc(v_hypQueue_1346_);
lean_inc(v_satExpr_1345_);
lean_dec(v___x_1344_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1499_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1359_; 
v___x_1355_ = lean_unsigned_to_nat(0u);
v___x_1356_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0));
v___x_1357_ = l_Array_append___redArg(v_usedHyps_1347_, v_hypQueue_1346_);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 2, v___x_1357_);
lean_ctor_set(v___x_1353_, 1, v___x_1356_);
v___x_1359_ = v___x_1353_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_satExpr_1345_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v___x_1356_);
lean_ctor_set(v_reuseFailAlloc_1498_, 2, v___x_1357_);
lean_ctor_set(v_reuseFailAlloc_1498_, 3, v_theoryState_1349_);
lean_ctor_set(v_reuseFailAlloc_1498_, 4, v_solverTimeBudgetMs_1350_);
lean_ctor_set(v_reuseFailAlloc_1498_, 5, v_roundBudget_1351_);
lean_ctor_set_uint8(v_reuseFailAlloc_1498_, sizeof(void*)*6, v_didChange_1348_);
v___x_1359_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; uint8_t v___x_1362_; 
v___x_1360_ = lean_st_ref_put(v_a_832_, v___x_1359_);
v___x_1361_ = lean_array_get_size(v_hypQueue_1346_);
v___x_1362_ = lean_nat_dec_eq(v___x_1361_, v___x_1355_);
if (v___x_1362_ == 0)
{
size_t v_sz_1363_; size_t v___x_1364_; lean_object* v___x_1365_; lean_object* v_fst_1366_; lean_object* v_snd_1367_; size_t v_sz_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; uint8_t v___x_1371_; 
v_sz_1363_ = lean_array_size(v_hypQueue_1346_);
v___x_1364_ = ((size_t)0ULL);
v___x_1365_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(v_hypQueue_1346_, v_sz_1363_, v___x_1364_, v___x_1356_, v___x_1356_);
lean_dec_ref(v_hypQueue_1346_);
v_fst_1366_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_fst_1366_);
v_snd_1367_ = lean_ctor_get(v___x_1365_, 1);
lean_inc(v_snd_1367_);
lean_dec_ref(v___x_1365_);
v_sz_1368_ = lean_array_size(v_fst_1366_);
v___x_1369_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_1368_, v___x_1364_, v_fst_1366_);
v___x_1370_ = lean_array_get_size(v_snd_1367_);
v___x_1371_ = lean_nat_dec_eq(v___x_1370_, v___x_1355_);
if (v___x_1371_ == 0)
{
lean_object* v_goal_1372_; lean_object* v_tacticContext_1373_; lean_struct_o_o_u8 v___x_1374_; lean_object* v_config_1375_; lean_object* v_mode_1376_; lean_object* v_timeout_1377_; uint8_t v_trimProofs_1378_; uint8_t v_binaryProofs_1379_; uint8_t v_acNf_1380_; uint8_t v_andFlattening_1381_; uint8_t v_embeddedConstraintSubst_1382_; uint8_t v_graphviz_1383_; lean_object* v_maxSteps_1384_; uint8_t v_solverMode_1385_; uint8_t v_uf_1386_; lean_object* v_cegarRounds_1387_; uint8_t v_eprSymBreak_1388_; uint8_t v_eprProjections_1389_; uint8_t v_eprRepairStratification_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1494_; 
v_goal_1372_ = lean_ctor_get(v_a_831_, 0);
v_tacticContext_1373_ = lean_ctor_get(v_a_831_, 2);
lean_inc_ref(v_tacticContext_1373_);
v___x_1374_ = l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(v_tacticContext_1373_);
v_config_1375_ = v___x_1374_.f0;
v_mode_1376_ = v___x_1374_.f1;
v_timeout_1377_ = lean_ctor_get(v_config_1375_, 0);
v_trimProofs_1378_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3);
v_binaryProofs_1379_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 1);
v_acNf_1380_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 2);
v_andFlattening_1381_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 3);
v_embeddedConstraintSubst_1382_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 4);
v_graphviz_1383_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 8);
v_maxSteps_1384_ = lean_ctor_get(v_config_1375_, 1);
v_solverMode_1385_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 10);
v_uf_1386_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 11);
v_cegarRounds_1387_ = lean_ctor_get(v_config_1375_, 2);
v_eprSymBreak_1388_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 13);
v_eprProjections_1389_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 14);
v_eprRepairStratification_1390_ = lean_ctor_get_uint8(v_config_1375_, sizeof(void*)*3 + 15);
v_isSharedCheck_1494_ = !lean_is_exclusive(v_config_1375_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1392_ = v_config_1375_;
v_isShared_1393_ = v_isSharedCheck_1494_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_cegarRounds_1387_);
lean_inc(v_maxSteps_1384_);
lean_inc(v_timeout_1377_);
lean_dec(v_config_1375_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1494_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
size_t v_sz_1394_; lean_object* v___x_1395_; lean_object* v___x_1397_; 
v_sz_1394_ = lean_array_size(v_snd_1367_);
v___x_1395_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_1394_, v___x_1364_, v_snd_1367_);
if (v_isShared_1183_ == 0)
{
lean_ctor_set_tag(v___x_1182_, 1);
lean_ctor_set(v___x_1182_, 0, v___x_1395_);
v___x_1397_ = v___x_1182_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v___x_1395_);
v___x_1397_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1398_; lean_object* v___x_1400_; 
lean_inc(v_goal_1372_);
v___x_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1398_, 0, v_goal_1372_);
if (v_isShared_1393_ == 0)
{
v___x_1400_ = v___x_1392_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(0, 3, 16);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_timeout_1377_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v_maxSteps_1384_);
lean_ctor_set(v_reuseFailAlloc_1492_, 2, v_cegarRounds_1387_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3, v_trimProofs_1378_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 1, v_binaryProofs_1379_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 2, v_acNf_1380_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 3, v_andFlattening_1381_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 4, v_embeddedConstraintSubst_1382_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 8, v_graphviz_1383_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 10, v_solverMode_1385_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 11, v_uf_1386_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 13, v_eprSymBreak_1388_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 14, v_eprProjections_1389_);
lean_ctor_set_uint8(v_reuseFailAlloc_1492_, sizeof(void*)*3 + 15, v_eprRepairStratification_1390_);
v___x_1400_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v_theoryState_1405_; lean_object* v_satExpr_1406_; lean_object* v_hypQueue_1407_; lean_object* v_usedHyps_1408_; uint8_t v_didChange_1409_; lean_object* v_solverTimeBudgetMs_1410_; lean_object* v_roundBudget_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1491_; 
lean_ctor_set_uint8(v___x_1400_, sizeof(void*)*3 + 5, v___x_1371_);
lean_ctor_set_uint8(v___x_1400_, sizeof(void*)*3 + 6, v___x_1371_);
lean_ctor_set_uint8(v___x_1400_, sizeof(void*)*3 + 7, v___x_1371_);
lean_ctor_set_uint8(v___x_1400_, sizeof(void*)*3 + 9, v___x_1371_);
lean_ctor_set_uint8(v___x_1400_, sizeof(void*)*3 + 12, v___x_1371_);
v___x_1401_ = lean_box(v___x_1185_);
v___x_1402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1402_, 0, v___x_1401_);
v___x_1403_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(v_mode_1376_, v___x_1400_, v___x_1402_);
lean_dec_ref_known(v___x_1402_, 1);
v___x_1404_ = lean_st_ref_take(v_a_832_);
v_theoryState_1405_ = lean_ctor_get(v___x_1404_, 3);
v_satExpr_1406_ = lean_ctor_get(v___x_1404_, 0);
v_hypQueue_1407_ = lean_ctor_get(v___x_1404_, 1);
v_usedHyps_1408_ = lean_ctor_get(v___x_1404_, 2);
v_didChange_1409_ = lean_ctor_get_uint8(v___x_1404_, sizeof(void*)*6);
v_solverTimeBudgetMs_1410_ = lean_ctor_get(v___x_1404_, 4);
v_roundBudget_1411_ = lean_ctor_get(v___x_1404_, 5);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1404_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1413_ = v___x_1404_;
v_isShared_1414_ = v_isSharedCheck_1491_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_roundBudget_1411_);
lean_inc(v_solverTimeBudgetMs_1410_);
lean_inc(v_theoryState_1405_);
lean_inc(v_usedHyps_1408_);
lean_inc(v_hypQueue_1407_);
lean_inc(v_satExpr_1406_);
lean_dec(v___x_1404_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1491_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v_funState_1415_; lean_object* v_bitvecState_1416_; lean_object* v_eprState_1417_; lean_object* v_preprocessCaches_1418_; lean_object* v_satSolver_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1490_; 
v_funState_1415_ = lean_ctor_get(v_theoryState_1405_, 0);
v_bitvecState_1416_ = lean_ctor_get(v_theoryState_1405_, 1);
v_eprState_1417_ = lean_ctor_get(v_theoryState_1405_, 2);
v_preprocessCaches_1418_ = lean_ctor_get(v_theoryState_1405_, 3);
v_satSolver_1419_ = lean_ctor_get(v_theoryState_1405_, 4);
v_isSharedCheck_1490_ = !lean_is_exclusive(v_theoryState_1405_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1421_ = v_theoryState_1405_;
v_isShared_1422_ = v_isSharedCheck_1490_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_satSolver_1419_);
lean_inc(v_preprocessCaches_1418_);
lean_inc(v_eprState_1417_);
lean_inc(v_bitvecState_1416_);
lean_inc(v_funState_1415_);
lean_dec(v_theoryState_1405_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1490_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
lean_object* v___x_1423_; lean_object* v___x_1425_; 
v___x_1423_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4);
if (v_isShared_1422_ == 0)
{
lean_ctor_set(v___x_1421_, 3, v___x_1423_);
v___x_1425_ = v___x_1421_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_funState_1415_);
lean_ctor_set(v_reuseFailAlloc_1489_, 1, v_bitvecState_1416_);
lean_ctor_set(v_reuseFailAlloc_1489_, 2, v_eprState_1417_);
lean_ctor_set(v_reuseFailAlloc_1489_, 3, v___x_1423_);
lean_ctor_set(v_reuseFailAlloc_1489_, 4, v_satSolver_1419_);
v___x_1425_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_object* v___x_1427_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 3, v___x_1425_);
v___x_1427_ = v___x_1413_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_satExpr_1406_);
lean_ctor_set(v_reuseFailAlloc_1488_, 1, v_hypQueue_1407_);
lean_ctor_set(v_reuseFailAlloc_1488_, 2, v_usedHyps_1408_);
lean_ctor_set(v_reuseFailAlloc_1488_, 3, v___x_1425_);
lean_ctor_set(v_reuseFailAlloc_1488_, 4, v_solverTimeBudgetMs_1410_);
lean_ctor_set(v_reuseFailAlloc_1488_, 5, v_roundBudget_1411_);
lean_ctor_set_uint8(v_reuseFailAlloc_1488_, sizeof(void*)*6, v_didChange_1409_);
v___x_1427_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v_typeAnalysis_1434_; lean_object* v_target_1435_; lean_object* v_hypotheses_1436_; uint8_t v_didChange_1437_; lean_object* v_eprBvProblem_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1486_; 
v___x_1428_ = lean_st_ref_put(v_a_832_, v___x_1427_);
v___x_1429_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7);
v___x_1430_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9);
v___x_1431_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1431_, 0, v___x_1423_);
lean_ctor_set(v___x_1431_, 1, v___x_1429_);
lean_ctor_set(v___x_1431_, 2, v___x_1398_);
lean_ctor_set(v___x_1431_, 3, v___x_1356_);
lean_ctor_set(v___x_1431_, 4, v___x_1430_);
lean_ctor_set_uint8(v___x_1431_, sizeof(void*)*5, v___x_1371_);
v___x_1432_ = lean_st_mk_ref(v___x_1431_);
v___x_1433_ = lean_st_ref_take(v___x_1432_);
v_typeAnalysis_1434_ = lean_ctor_get(v___x_1433_, 1);
v_target_1435_ = lean_ctor_get(v___x_1433_, 2);
v_hypotheses_1436_ = lean_ctor_get(v___x_1433_, 3);
v_didChange_1437_ = lean_ctor_get_uint8(v___x_1433_, sizeof(void*)*5);
v_eprBvProblem_1438_ = lean_ctor_get(v___x_1433_, 4);
v_isSharedCheck_1486_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1486_ == 0)
{
lean_object* v_unused_1487_; 
v_unused_1487_ = lean_ctor_get(v___x_1433_, 0);
lean_dec(v_unused_1487_);
v___x_1440_ = v___x_1433_;
v_isShared_1441_ = v_isSharedCheck_1486_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_eprBvProblem_1438_);
lean_inc(v_hypotheses_1436_);
lean_inc(v_target_1435_);
lean_inc(v_typeAnalysis_1434_);
lean_dec(v___x_1433_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1486_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1443_; 
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 0, v_preprocessCaches_1418_);
v___x_1443_ = v___x_1440_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v_preprocessCaches_1418_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v_typeAnalysis_1434_);
lean_ctor_set(v_reuseFailAlloc_1485_, 2, v_target_1435_);
lean_ctor_set(v_reuseFailAlloc_1485_, 3, v_hypotheses_1436_);
lean_ctor_set(v_reuseFailAlloc_1485_, 4, v_eprBvProblem_1438_);
lean_ctor_set_uint8(v_reuseFailAlloc_1485_, sizeof(void*)*5, v_didChange_1437_);
v___x_1443_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1444_ = lean_st_ref_put(v___x_1432_, v___x_1443_);
v___x_1445_ = l_Lean_Meta_Tactic_BVDecide_Normalize_bvNormalize(v___x_1397_, v___x_1403_, v___x_1432_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1403_);
lean_dec_ref(v___x_1397_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_object* v_a_1446_; lean_object* v___x_1447_; lean_object* v_hypotheses_1448_; lean_object* v___x_1449_; lean_object* v_caches_1450_; lean_object* v___x_1451_; lean_object* v_theoryState_1452_; lean_object* v_satExpr_1453_; lean_object* v_hypQueue_1454_; lean_object* v_usedHyps_1455_; uint8_t v_didChange_1456_; lean_object* v_solverTimeBudgetMs_1457_; lean_object* v_roundBudget_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1483_; 
v_a_1446_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_a_1446_);
lean_dec_ref_known(v___x_1445_, 1);
v___x_1447_ = lean_st_ref_get(v___x_1432_);
v_hypotheses_1448_ = lean_ctor_get(v___x_1447_, 3);
lean_inc_ref(v_hypotheses_1448_);
lean_dec(v___x_1447_);
v___x_1449_ = lean_st_ref_get(v___x_1432_);
lean_dec(v___x_1432_);
v_caches_1450_ = lean_ctor_get(v___x_1449_, 0);
lean_inc_ref(v_caches_1450_);
lean_dec(v___x_1449_);
v___x_1451_ = lean_st_ref_take(v_a_832_);
v_theoryState_1452_ = lean_ctor_get(v___x_1451_, 3);
v_satExpr_1453_ = lean_ctor_get(v___x_1451_, 0);
v_hypQueue_1454_ = lean_ctor_get(v___x_1451_, 1);
v_usedHyps_1455_ = lean_ctor_get(v___x_1451_, 2);
v_didChange_1456_ = lean_ctor_get_uint8(v___x_1451_, sizeof(void*)*6);
v_solverTimeBudgetMs_1457_ = lean_ctor_get(v___x_1451_, 4);
v_roundBudget_1458_ = lean_ctor_get(v___x_1451_, 5);
v_isSharedCheck_1483_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1483_ == 0)
{
v___x_1460_ = v___x_1451_;
v_isShared_1461_ = v_isSharedCheck_1483_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_roundBudget_1458_);
lean_inc(v_solverTimeBudgetMs_1457_);
lean_inc(v_theoryState_1452_);
lean_inc(v_usedHyps_1455_);
lean_inc(v_hypQueue_1454_);
lean_inc(v_satExpr_1453_);
lean_dec(v___x_1451_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1483_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v_funState_1462_; lean_object* v_bitvecState_1463_; lean_object* v_eprState_1464_; lean_object* v_satSolver_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1481_; 
v_funState_1462_ = lean_ctor_get(v_theoryState_1452_, 0);
v_bitvecState_1463_ = lean_ctor_get(v_theoryState_1452_, 1);
v_eprState_1464_ = lean_ctor_get(v_theoryState_1452_, 2);
v_satSolver_1465_ = lean_ctor_get(v_theoryState_1452_, 4);
v_isSharedCheck_1481_ = !lean_is_exclusive(v_theoryState_1452_);
if (v_isSharedCheck_1481_ == 0)
{
lean_object* v_unused_1482_; 
v_unused_1482_ = lean_ctor_get(v_theoryState_1452_, 3);
lean_dec(v_unused_1482_);
v___x_1467_ = v_theoryState_1452_;
v_isShared_1468_ = v_isSharedCheck_1481_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_satSolver_1465_);
lean_inc(v_eprState_1464_);
lean_inc(v_bitvecState_1463_);
lean_inc(v_funState_1462_);
lean_dec(v_theoryState_1452_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1481_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1470_; 
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 3, v_caches_1450_);
v___x_1470_ = v___x_1467_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_funState_1462_);
lean_ctor_set(v_reuseFailAlloc_1480_, 1, v_bitvecState_1463_);
lean_ctor_set(v_reuseFailAlloc_1480_, 2, v_eprState_1464_);
lean_ctor_set(v_reuseFailAlloc_1480_, 3, v_caches_1450_);
lean_ctor_set(v_reuseFailAlloc_1480_, 4, v_satSolver_1465_);
v___x_1470_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
lean_object* v___x_1472_; 
if (v_isShared_1461_ == 0)
{
lean_ctor_set(v___x_1460_, 3, v___x_1470_);
v___x_1472_ = v___x_1460_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v_satExpr_1453_);
lean_ctor_set(v_reuseFailAlloc_1479_, 1, v_hypQueue_1454_);
lean_ctor_set(v_reuseFailAlloc_1479_, 2, v_usedHyps_1455_);
lean_ctor_set(v_reuseFailAlloc_1479_, 3, v___x_1470_);
lean_ctor_set(v_reuseFailAlloc_1479_, 4, v_solverTimeBudgetMs_1457_);
lean_ctor_set(v_reuseFailAlloc_1479_, 5, v_roundBudget_1458_);
lean_ctor_set_uint8(v_reuseFailAlloc_1479_, sizeof(void*)*6, v_didChange_1456_);
v___x_1472_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
lean_object* v___x_1473_; uint8_t v___x_1474_; 
v___x_1473_ = lean_st_ref_put(v_a_832_, v___x_1472_);
v___x_1474_ = lean_unbox(v_a_1446_);
lean_dec(v_a_1446_);
if (v___x_1474_ == 0)
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1475_ = l_Array_append___redArg(v___x_1369_, v_hypotheses_1448_);
lean_dec_ref(v_hypotheses_1448_);
v___x_1476_ = lean_box(0);
v___x_1477_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(v___x_1476_, v___x_1475_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1475_);
v___y_1172_ = v_a_1180_;
v___y_1173_ = v___x_1343_;
v___y_1174_ = v___x_1477_;
goto v___jp_1171_;
}
else
{
uint8_t v___x_1478_; 
lean_dec_ref(v_hypotheses_1448_);
lean_dec_ref(v___x_1369_);
v___x_1478_ = 0;
v___y_1166_ = v___x_1343_;
v___y_1167_ = v_a_1180_;
v_a_1168_ = v___x_1478_;
goto v___jp_1165_;
}
}
}
}
}
}
else
{
lean_object* v_a_1484_; 
lean_dec(v___x_1432_);
lean_dec_ref(v___x_1369_);
v_a_1484_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_a_1484_);
lean_dec_ref_known(v___x_1445_, 1);
v___y_1161_ = v___x_1343_;
v___y_1162_ = v_a_1180_;
v_a_1163_ = v_a_1484_;
goto v___jp_1160_;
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
else
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
lean_dec(v_snd_1367_);
lean_del_object(v___x_1182_);
v___x_1495_ = lean_box(0);
v___x_1496_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0(v___x_1495_, v___x_1369_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_, v_a_842_, v_a_843_, v_a_844_);
lean_dec_ref(v___x_1369_);
v___y_1172_ = v_a_1180_;
v___y_1173_ = v___x_1343_;
v___y_1174_ = v___x_1496_;
goto v___jp_1171_;
}
}
else
{
uint8_t v___x_1497_; 
lean_dec_ref(v_hypQueue_1346_);
lean_del_object(v___x_1182_);
v___x_1497_ = 2;
v___y_1166_ = v___x_1343_;
v___y_1167_ = v_a_1180_;
v_a_1168_ = v___x_1497_;
goto v___jp_1165_;
}
}
}
}
}
}
}
v___jp_850_:
{
lean_object* v___x_853_; lean_object* v_hypQueue_854_; lean_object* v_usedHyps_855_; uint8_t v_didChange_856_; lean_object* v_theoryState_857_; lean_object* v_solverTimeBudgetMs_858_; lean_object* v_roundBudget_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_870_; 
v___x_853_ = lean_st_ref_take(v___y_851_);
v_hypQueue_854_ = lean_ctor_get(v___x_853_, 1);
v_usedHyps_855_ = lean_ctor_get(v___x_853_, 2);
v_didChange_856_ = lean_ctor_get_uint8(v___x_853_, sizeof(void*)*6);
v_theoryState_857_ = lean_ctor_get(v___x_853_, 3);
v_solverTimeBudgetMs_858_ = lean_ctor_get(v___x_853_, 4);
v_roundBudget_859_ = lean_ctor_get(v___x_853_, 5);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_853_);
if (v_isSharedCheck_870_ == 0)
{
lean_object* v_unused_871_; 
v_unused_871_ = lean_ctor_get(v___x_853_, 0);
lean_dec(v_unused_871_);
v___x_861_ = v___x_853_;
v_isShared_862_ = v_isSharedCheck_870_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_roundBudget_859_);
lean_inc(v_solverTimeBudgetMs_858_);
lean_inc(v_theoryState_857_);
lean_inc(v_usedHyps_855_);
lean_inc(v_hypQueue_854_);
lean_dec(v___x_853_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_870_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_864_; 
if (v_isShared_862_ == 0)
{
lean_ctor_set(v___x_861_, 0, v_a_852_);
v___x_864_ = v___x_861_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_a_852_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_hypQueue_854_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v_usedHyps_855_);
lean_ctor_set(v_reuseFailAlloc_869_, 3, v_theoryState_857_);
lean_ctor_set(v_reuseFailAlloc_869_, 4, v_solverTimeBudgetMs_858_);
lean_ctor_set(v_reuseFailAlloc_869_, 5, v_roundBudget_859_);
lean_ctor_set_uint8(v_reuseFailAlloc_869_, sizeof(void*)*6, v_didChange_856_);
v___x_864_ = v_reuseFailAlloc_869_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
lean_object* v___x_865_; uint8_t v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_865_ = lean_st_ref_put(v___y_851_, v___x_864_);
v___x_866_ = 1;
v___x_867_ = lean_box(v___x_866_);
v___x_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_868_, 0, v___x_867_);
return v___x_868_;
}
}
}
v___jp_872_:
{
lean_object* v___x_888_; lean_object* v_sats_889_; size_t v_sz_890_; size_t v___x_891_; lean_object* v___x_892_; 
v___x_888_ = lean_unsigned_to_nat(0u);
v_sats_889_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___lam__0___closed__0));
v_sz_890_ = lean_array_size(v_hypQueue_873_);
v___x_891_ = ((size_t)0ULL);
v___x_892_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__1(v_hypQueue_873_, v_sz_890_, v___x_891_, v_sats_889_, v___y_874_, v___y_875_, v___y_876_, v___y_877_, v___y_878_, v___y_879_, v___y_880_, v___y_881_, v___y_882_, v___y_883_, v___y_884_, v___y_885_, v___y_886_, v___y_887_);
lean_dec_ref(v_hypQueue_873_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_object* v_a_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_918_; 
v_a_893_ = lean_ctor_get(v___x_892_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v___x_892_);
if (v_isSharedCheck_918_ == 0)
{
v___x_895_ = v___x_892_;
v_isShared_896_ = v_isSharedCheck_918_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_a_893_);
lean_dec(v___x_892_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_918_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_897_ = lean_array_get_size(v_a_893_);
v___x_898_ = lean_nat_dec_eq(v___x_897_, v___x_888_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v_satExpr_900_; uint8_t v___x_901_; 
lean_del_object(v___x_895_);
v___x_899_ = lean_st_ref_get(v___y_875_);
v_satExpr_900_ = lean_ctor_get(v___x_899_, 0);
lean_inc_ref(v_satExpr_900_);
lean_dec(v___x_899_);
v___x_901_ = lean_nat_dec_lt(v___x_888_, v___x_897_);
if (v___x_901_ == 0)
{
lean_dec(v_a_893_);
v___y_851_ = v___y_875_;
v_a_852_ = v_satExpr_900_;
goto v___jp_850_;
}
else
{
size_t v___x_902_; lean_object* v___x_903_; 
v___x_902_ = lean_usize_of_nat(v___x_897_);
v___x_903_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(v_a_893_, v___x_891_, v___x_902_, v_satExpr_900_, v___y_882_, v___y_883_, v___y_884_, v___y_885_, v___y_886_, v___y_887_);
lean_dec(v_a_893_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v_a_904_; 
v_a_904_ = lean_ctor_get(v___x_903_, 0);
lean_inc(v_a_904_);
lean_dec_ref_known(v___x_903_, 1);
v___y_851_ = v___y_875_;
v_a_852_ = v_a_904_;
goto v___jp_850_;
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_912_; 
v_a_905_ = lean_ctor_get(v___x_903_, 0);
v_isSharedCheck_912_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_912_ == 0)
{
v___x_907_ = v___x_903_;
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v___x_903_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_912_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_910_; 
if (v_isShared_908_ == 0)
{
v___x_910_ = v___x_907_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_a_905_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
}
else
{
uint8_t v___x_913_; lean_object* v___x_914_; lean_object* v___x_916_; 
lean_dec(v_a_893_);
v___x_913_ = 2;
v___x_914_ = lean_box(v___x_913_);
if (v_isShared_896_ == 0)
{
lean_ctor_set(v___x_895_, 0, v___x_914_);
v___x_916_ = v___x_895_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_917_; 
v_reuseFailAlloc_917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_917_, 0, v___x_914_);
v___x_916_ = v_reuseFailAlloc_917_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
return v___x_916_;
}
}
}
}
else
{
lean_object* v_a_919_; lean_object* v___x_921_; uint8_t v_isShared_922_; uint8_t v_isSharedCheck_926_; 
v_a_919_ = lean_ctor_get(v___x_892_, 0);
v_isSharedCheck_926_ = !lean_is_exclusive(v___x_892_);
if (v_isSharedCheck_926_ == 0)
{
v___x_921_ = v___x_892_;
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
else
{
lean_inc(v_a_919_);
lean_dec(v___x_892_);
v___x_921_ = lean_box(0);
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
v_resetjp_920_:
{
lean_object* v___x_924_; 
if (v_isShared_922_ == 0)
{
v___x_924_ = v___x_921_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v_a_919_);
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
v___jp_927_:
{
lean_object* v___x_943_; lean_object* v___x_944_; uint8_t v___x_945_; 
v___x_943_ = lean_array_get_size(v_hypQueue_928_);
v___x_944_ = lean_unsigned_to_nat(0u);
v___x_945_ = lean_nat_dec_eq(v___x_943_, v___x_944_);
if (v___x_945_ == 0)
{
lean_object* v_bs_946_; size_t v_sz_947_; size_t v___x_948_; lean_object* v___x_949_; lean_object* v_fst_950_; lean_object* v_snd_951_; size_t v_sz_952_; lean_object* v_hypQueue_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
v_bs_946_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__0));
v_sz_947_ = lean_array_size(v_hypQueue_928_);
v___x_948_ = ((size_t)0ULL);
v___x_949_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(v_hypQueue_928_, v_sz_947_, v___x_948_, v_bs_946_, v_bs_946_);
lean_dec_ref(v_hypQueue_928_);
v_fst_950_ = lean_ctor_get(v___x_949_, 0);
lean_inc(v_fst_950_);
v_snd_951_ = lean_ctor_get(v___x_949_, 1);
lean_inc(v_snd_951_);
lean_dec_ref(v___x_949_);
v_sz_952_ = lean_array_size(v_fst_950_);
v_hypQueue_953_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_952_, v___x_948_, v_fst_950_);
v___x_954_ = lean_array_get_size(v_snd_951_);
v___x_955_ = lean_nat_dec_eq(v___x_954_, v___x_944_);
if (v___x_955_ == 0)
{
lean_object* v_goal_956_; lean_object* v_tacticContext_957_; lean_struct_o_o_u8 v___x_958_; lean_object* v_config_959_; lean_object* v_mode_960_; lean_object* v_timeout_961_; uint8_t v_trimProofs_962_; uint8_t v_binaryProofs_963_; uint8_t v_acNf_964_; uint8_t v_andFlattening_965_; uint8_t v_embeddedConstraintSubst_966_; uint8_t v_graphviz_967_; lean_object* v_maxSteps_968_; uint8_t v_solverMode_969_; uint8_t v_uf_970_; lean_object* v_cegarRounds_971_; uint8_t v_eprSymBreak_972_; uint8_t v_eprProjections_973_; uint8_t v_eprRepairStratification_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_1088_; 
v_goal_956_ = lean_ctor_get(v___y_929_, 0);
v_tacticContext_957_ = lean_ctor_get(v___y_929_, 2);
lean_inc_ref(v_tacticContext_957_);
v___x_958_ = l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(v_tacticContext_957_);
v_config_959_ = v___x_958_.f0;
v_mode_960_ = v___x_958_.f1;
v_timeout_961_ = lean_ctor_get(v_config_959_, 0);
v_trimProofs_962_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3);
v_binaryProofs_963_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 1);
v_acNf_964_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 2);
v_andFlattening_965_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 3);
v_embeddedConstraintSubst_966_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 4);
v_graphviz_967_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 8);
v_maxSteps_968_ = lean_ctor_get(v_config_959_, 1);
v_solverMode_969_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 10);
v_uf_970_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 11);
v_cegarRounds_971_ = lean_ctor_get(v_config_959_, 2);
v_eprSymBreak_972_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 13);
v_eprProjections_973_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 14);
v_eprRepairStratification_974_ = lean_ctor_get_uint8(v_config_959_, sizeof(void*)*3 + 15);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_config_959_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_976_ = v_config_959_;
v_isShared_977_ = v_isSharedCheck_1088_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_cegarRounds_971_);
lean_inc(v_maxSteps_968_);
lean_inc(v_timeout_961_);
lean_dec(v_config_959_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_1088_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
size_t v_sz_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_983_; 
v_sz_978_ = lean_array_size(v_snd_951_);
v___x_979_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__4(v_sz_978_, v___x_948_, v_snd_951_);
v___x_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
lean_inc(v_goal_956_);
v___x_981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_981_, 0, v_goal_956_);
if (v_isShared_977_ == 0)
{
v___x_983_ = v___x_976_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(0, 3, 16);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v_timeout_961_);
lean_ctor_set(v_reuseFailAlloc_1087_, 1, v_maxSteps_968_);
lean_ctor_set(v_reuseFailAlloc_1087_, 2, v_cegarRounds_971_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3, v_trimProofs_962_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 1, v_binaryProofs_963_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 2, v_acNf_964_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 3, v_andFlattening_965_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 4, v_embeddedConstraintSubst_966_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 8, v_graphviz_967_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 10, v_solverMode_969_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 11, v_uf_970_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 13, v_eprSymBreak_972_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 14, v_eprProjections_973_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*3 + 15, v_eprRepairStratification_974_);
v___x_983_ = v_reuseFailAlloc_1087_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v_theoryState_987_; lean_object* v_satExpr_988_; lean_object* v_hypQueue_989_; lean_object* v_usedHyps_990_; uint8_t v_didChange_991_; lean_object* v_solverTimeBudgetMs_992_; lean_object* v_roundBudget_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1086_; 
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*3 + 5, v___x_955_);
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*3 + 6, v___x_955_);
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*3 + 7, v___x_955_);
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*3 + 9, v___x_955_);
lean_ctor_set_uint8(v___x_983_, sizeof(void*)*3 + 12, v___x_955_);
v___x_984_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__1));
v___x_985_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(v_mode_960_, v___x_983_, v___x_984_);
v___x_986_ = lean_st_ref_take(v___y_930_);
v_theoryState_987_ = lean_ctor_get(v___x_986_, 3);
v_satExpr_988_ = lean_ctor_get(v___x_986_, 0);
v_hypQueue_989_ = lean_ctor_get(v___x_986_, 1);
v_usedHyps_990_ = lean_ctor_get(v___x_986_, 2);
v_didChange_991_ = lean_ctor_get_uint8(v___x_986_, sizeof(void*)*6);
v_solverTimeBudgetMs_992_ = lean_ctor_get(v___x_986_, 4);
v_roundBudget_993_ = lean_ctor_get(v___x_986_, 5);
v_isSharedCheck_1086_ = !lean_is_exclusive(v___x_986_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_995_ = v___x_986_;
v_isShared_996_ = v_isSharedCheck_1086_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_roundBudget_993_);
lean_inc(v_solverTimeBudgetMs_992_);
lean_inc(v_theoryState_987_);
lean_inc(v_usedHyps_990_);
lean_inc(v_hypQueue_989_);
lean_inc(v_satExpr_988_);
lean_dec(v___x_986_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1086_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v_funState_997_; lean_object* v_bitvecState_998_; lean_object* v_eprState_999_; lean_object* v_preprocessCaches_1000_; lean_object* v_satSolver_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1085_; 
v_funState_997_ = lean_ctor_get(v_theoryState_987_, 0);
v_bitvecState_998_ = lean_ctor_get(v_theoryState_987_, 1);
v_eprState_999_ = lean_ctor_get(v_theoryState_987_, 2);
v_preprocessCaches_1000_ = lean_ctor_get(v_theoryState_987_, 3);
v_satSolver_1001_ = lean_ctor_get(v_theoryState_987_, 4);
v_isSharedCheck_1085_ = !lean_is_exclusive(v_theoryState_987_);
if (v_isSharedCheck_1085_ == 0)
{
v___x_1003_ = v_theoryState_987_;
v_isShared_1004_ = v_isSharedCheck_1085_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_satSolver_1001_);
lean_inc(v_preprocessCaches_1000_);
lean_inc(v_eprState_999_);
lean_inc(v_bitvecState_998_);
lean_inc(v_funState_997_);
lean_dec(v_theoryState_987_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1085_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__4);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 3, v___x_1005_);
v___x_1007_ = v___x_1003_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v_funState_997_);
lean_ctor_set(v_reuseFailAlloc_1084_, 1, v_bitvecState_998_);
lean_ctor_set(v_reuseFailAlloc_1084_, 2, v_eprState_999_);
lean_ctor_set(v_reuseFailAlloc_1084_, 3, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1084_, 4, v_satSolver_1001_);
v___x_1007_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1009_; 
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 3, v___x_1007_);
v___x_1009_ = v___x_995_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_satExpr_988_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v_hypQueue_989_);
lean_ctor_set(v_reuseFailAlloc_1083_, 2, v_usedHyps_990_);
lean_ctor_set(v_reuseFailAlloc_1083_, 3, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1083_, 4, v_solverTimeBudgetMs_992_);
lean_ctor_set(v_reuseFailAlloc_1083_, 5, v_roundBudget_993_);
lean_ctor_set_uint8(v_reuseFailAlloc_1083_, sizeof(void*)*6, v_didChange_991_);
v___x_1009_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v_typeAnalysis_1016_; lean_object* v_target_1017_; lean_object* v_hypotheses_1018_; uint8_t v_didChange_1019_; lean_object* v_eprBvProblem_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1081_; 
v___x_1010_ = lean_st_ref_put(v___y_930_, v___x_1009_);
v___x_1011_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__7);
v___x_1012_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9, &l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9_once, _init_l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___closed__9);
v___x_1013_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1013_, 0, v___x_1005_);
lean_ctor_set(v___x_1013_, 1, v___x_1011_);
lean_ctor_set(v___x_1013_, 2, v___x_981_);
lean_ctor_set(v___x_1013_, 3, v_bs_946_);
lean_ctor_set(v___x_1013_, 4, v___x_1012_);
lean_ctor_set_uint8(v___x_1013_, sizeof(void*)*5, v___x_955_);
v___x_1014_ = lean_st_mk_ref(v___x_1013_);
v___x_1015_ = lean_st_ref_take(v___x_1014_);
v_typeAnalysis_1016_ = lean_ctor_get(v___x_1015_, 1);
v_target_1017_ = lean_ctor_get(v___x_1015_, 2);
v_hypotheses_1018_ = lean_ctor_get(v___x_1015_, 3);
v_didChange_1019_ = lean_ctor_get_uint8(v___x_1015_, sizeof(void*)*5);
v_eprBvProblem_1020_ = lean_ctor_get(v___x_1015_, 4);
v_isSharedCheck_1081_ = !lean_is_exclusive(v___x_1015_);
if (v_isSharedCheck_1081_ == 0)
{
lean_object* v_unused_1082_; 
v_unused_1082_ = lean_ctor_get(v___x_1015_, 0);
lean_dec(v_unused_1082_);
v___x_1022_ = v___x_1015_;
v_isShared_1023_ = v_isSharedCheck_1081_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_eprBvProblem_1020_);
lean_inc(v_hypotheses_1018_);
lean_inc(v_target_1017_);
lean_inc(v_typeAnalysis_1016_);
lean_dec(v___x_1015_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1081_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 0, v_preprocessCaches_1000_);
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v_preprocessCaches_1000_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v_typeAnalysis_1016_);
lean_ctor_set(v_reuseFailAlloc_1080_, 2, v_target_1017_);
lean_ctor_set(v_reuseFailAlloc_1080_, 3, v_hypotheses_1018_);
lean_ctor_set(v_reuseFailAlloc_1080_, 4, v_eprBvProblem_1020_);
lean_ctor_set_uint8(v_reuseFailAlloc_1080_, sizeof(void*)*5, v_didChange_1019_);
v___x_1025_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1026_ = lean_st_ref_put(v___x_1014_, v___x_1025_);
v___x_1027_ = l_Lean_Meta_Tactic_BVDecide_Normalize_bvNormalize(v___x_980_, v___x_985_, v___x_1014_, v___y_934_, v___y_935_, v___y_936_, v___y_937_, v___y_938_, v___y_939_, v___y_940_, v___y_941_, v___y_942_);
lean_dec_ref(v___x_985_);
lean_dec_ref_known(v___x_980_, 1);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_object* v_a_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1071_; 
v_a_1028_ = lean_ctor_get(v___x_1027_, 0);
v_isSharedCheck_1071_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1071_ == 0)
{
v___x_1030_ = v___x_1027_;
v_isShared_1031_ = v_isSharedCheck_1071_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_a_1028_);
lean_dec(v___x_1027_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1071_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1032_; lean_object* v_hypotheses_1033_; lean_object* v___x_1034_; lean_object* v_caches_1035_; lean_object* v___x_1036_; lean_object* v_theoryState_1037_; lean_object* v_satExpr_1038_; lean_object* v_hypQueue_1039_; lean_object* v_usedHyps_1040_; uint8_t v_didChange_1041_; lean_object* v_solverTimeBudgetMs_1042_; lean_object* v_roundBudget_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1070_; 
v___x_1032_ = lean_st_ref_get(v___x_1014_);
v_hypotheses_1033_ = lean_ctor_get(v___x_1032_, 3);
lean_inc_ref(v_hypotheses_1033_);
lean_dec(v___x_1032_);
v___x_1034_ = lean_st_ref_get(v___x_1014_);
lean_dec(v___x_1014_);
v_caches_1035_ = lean_ctor_get(v___x_1034_, 0);
lean_inc_ref(v_caches_1035_);
lean_dec(v___x_1034_);
v___x_1036_ = lean_st_ref_take(v___y_930_);
v_theoryState_1037_ = lean_ctor_get(v___x_1036_, 3);
v_satExpr_1038_ = lean_ctor_get(v___x_1036_, 0);
v_hypQueue_1039_ = lean_ctor_get(v___x_1036_, 1);
v_usedHyps_1040_ = lean_ctor_get(v___x_1036_, 2);
v_didChange_1041_ = lean_ctor_get_uint8(v___x_1036_, sizeof(void*)*6);
v_solverTimeBudgetMs_1042_ = lean_ctor_get(v___x_1036_, 4);
v_roundBudget_1043_ = lean_ctor_get(v___x_1036_, 5);
v_isSharedCheck_1070_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1045_ = v___x_1036_;
v_isShared_1046_ = v_isSharedCheck_1070_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_roundBudget_1043_);
lean_inc(v_solverTimeBudgetMs_1042_);
lean_inc(v_theoryState_1037_);
lean_inc(v_usedHyps_1040_);
lean_inc(v_hypQueue_1039_);
lean_inc(v_satExpr_1038_);
lean_dec(v___x_1036_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1070_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v_funState_1047_; lean_object* v_bitvecState_1048_; lean_object* v_eprState_1049_; lean_object* v_satSolver_1050_; lean_object* v___x_1052_; uint8_t v_isShared_1053_; uint8_t v_isSharedCheck_1068_; 
v_funState_1047_ = lean_ctor_get(v_theoryState_1037_, 0);
v_bitvecState_1048_ = lean_ctor_get(v_theoryState_1037_, 1);
v_eprState_1049_ = lean_ctor_get(v_theoryState_1037_, 2);
v_satSolver_1050_ = lean_ctor_get(v_theoryState_1037_, 4);
v_isSharedCheck_1068_ = !lean_is_exclusive(v_theoryState_1037_);
if (v_isSharedCheck_1068_ == 0)
{
lean_object* v_unused_1069_; 
v_unused_1069_ = lean_ctor_get(v_theoryState_1037_, 3);
lean_dec(v_unused_1069_);
v___x_1052_ = v_theoryState_1037_;
v_isShared_1053_ = v_isSharedCheck_1068_;
goto v_resetjp_1051_;
}
else
{
lean_inc(v_satSolver_1050_);
lean_inc(v_eprState_1049_);
lean_inc(v_bitvecState_1048_);
lean_inc(v_funState_1047_);
lean_dec(v_theoryState_1037_);
v___x_1052_ = lean_box(0);
v_isShared_1053_ = v_isSharedCheck_1068_;
goto v_resetjp_1051_;
}
v_resetjp_1051_:
{
lean_object* v___x_1055_; 
if (v_isShared_1053_ == 0)
{
lean_ctor_set(v___x_1052_, 3, v_caches_1035_);
v___x_1055_ = v___x_1052_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_funState_1047_);
lean_ctor_set(v_reuseFailAlloc_1067_, 1, v_bitvecState_1048_);
lean_ctor_set(v_reuseFailAlloc_1067_, 2, v_eprState_1049_);
lean_ctor_set(v_reuseFailAlloc_1067_, 3, v_caches_1035_);
lean_ctor_set(v_reuseFailAlloc_1067_, 4, v_satSolver_1050_);
v___x_1055_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
lean_object* v___x_1057_; 
if (v_isShared_1046_ == 0)
{
lean_ctor_set(v___x_1045_, 3, v___x_1055_);
v___x_1057_ = v___x_1045_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_satExpr_1038_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v_hypQueue_1039_);
lean_ctor_set(v_reuseFailAlloc_1066_, 2, v_usedHyps_1040_);
lean_ctor_set(v_reuseFailAlloc_1066_, 3, v___x_1055_);
lean_ctor_set(v_reuseFailAlloc_1066_, 4, v_solverTimeBudgetMs_1042_);
lean_ctor_set(v_reuseFailAlloc_1066_, 5, v_roundBudget_1043_);
lean_ctor_set_uint8(v_reuseFailAlloc_1066_, sizeof(void*)*6, v_didChange_1041_);
v___x_1057_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
lean_object* v___x_1058_; uint8_t v___x_1059_; 
v___x_1058_ = lean_st_ref_put(v___y_930_, v___x_1057_);
v___x_1059_ = lean_unbox(v_a_1028_);
lean_dec(v_a_1028_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; 
lean_del_object(v___x_1030_);
v___x_1060_ = l_Array_append___redArg(v_hypQueue_953_, v_hypotheses_1033_);
lean_dec_ref(v_hypotheses_1033_);
v_hypQueue_873_ = v___x_1060_;
v___y_874_ = v___y_929_;
v___y_875_ = v___y_930_;
v___y_876_ = v___y_931_;
v___y_877_ = v___y_932_;
v___y_878_ = v___y_933_;
v___y_879_ = v___y_934_;
v___y_880_ = v___y_935_;
v___y_881_ = v___y_936_;
v___y_882_ = v___y_937_;
v___y_883_ = v___y_938_;
v___y_884_ = v___y_939_;
v___y_885_ = v___y_940_;
v___y_886_ = v___y_941_;
v___y_887_ = v___y_942_;
goto v___jp_872_;
}
else
{
uint8_t v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1064_; 
lean_dec_ref(v_hypotheses_1033_);
lean_dec_ref(v_hypQueue_953_);
v___x_1061_ = 0;
v___x_1062_ = lean_box(v___x_1061_);
if (v_isShared_1031_ == 0)
{
lean_ctor_set(v___x_1030_, 0, v___x_1062_);
v___x_1064_ = v___x_1030_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v___x_1062_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1079_; 
lean_dec(v___x_1014_);
lean_dec_ref(v_hypQueue_953_);
v_a_1072_ = lean_ctor_get(v___x_1027_, 0);
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1074_ = v___x_1027_;
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1027_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_a_1072_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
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
}
else
{
lean_dec(v_snd_951_);
v_hypQueue_873_ = v_hypQueue_953_;
v___y_874_ = v___y_929_;
v___y_875_ = v___y_930_;
v___y_876_ = v___y_931_;
v___y_877_ = v___y_932_;
v___y_878_ = v___y_933_;
v___y_879_ = v___y_934_;
v___y_880_ = v___y_935_;
v___y_881_ = v___y_936_;
v___y_882_ = v___y_937_;
v___y_883_ = v___y_938_;
v___y_884_ = v___y_939_;
v___y_885_ = v___y_940_;
v___y_886_ = v___y_941_;
v___y_887_ = v___y_942_;
goto v___jp_872_;
}
}
else
{
uint8_t v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
lean_dec_ref(v_hypQueue_928_);
v___x_1089_ = 2;
v___x_1090_ = lean_box(v___x_1089_);
v___x_1091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
return v___x_1091_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps___boxed(lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_, lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_, lean_object* v_a_1535_){
_start:
{
lean_object* v_res_1536_; 
v_res_1536_ = l_Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps(v_a_1521_, v_a_1522_, v_a_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_);
lean_dec(v_a_1534_);
lean_dec_ref(v_a_1533_);
lean_dec(v_a_1532_);
lean_dec_ref(v_a_1531_);
lean_dec(v_a_1530_);
lean_dec_ref(v_a_1529_);
lean_dec(v_a_1528_);
lean_dec_ref(v_a_1527_);
lean_dec(v_a_1526_);
lean_dec(v_a_1525_);
lean_dec_ref(v_a_1524_);
lean_dec(v_a_1523_);
lean_dec(v_a_1522_);
lean_dec_ref(v_a_1521_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0(lean_object* v_00_u03b1_1537_, lean_object* v_msg_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_, lean_object* v___y_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_){
_start:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___redArg(v_msg_1538_, v___y_1549_, v___y_1550_, v___y_1551_, v___y_1552_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0___boxed(lean_object** _args){
lean_object* v_00_u03b1_1555_ = _args[0];
lean_object* v_msg_1556_ = _args[1];
lean_object* v___y_1557_ = _args[2];
lean_object* v___y_1558_ = _args[3];
lean_object* v___y_1559_ = _args[4];
lean_object* v___y_1560_ = _args[5];
lean_object* v___y_1561_ = _args[6];
lean_object* v___y_1562_ = _args[7];
lean_object* v___y_1563_ = _args[8];
lean_object* v___y_1564_ = _args[9];
lean_object* v___y_1565_ = _args[10];
lean_object* v___y_1566_ = _args[11];
lean_object* v___y_1567_ = _args[12];
lean_object* v___y_1568_ = _args[13];
lean_object* v___y_1569_ = _args[14];
lean_object* v___y_1570_ = _args[15];
lean_object* v___y_1571_ = _args[16];
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l_Lean_throwError___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__0(v_00_u03b1_1555_, v_msg_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_, v___y_1565_, v___y_1566_, v___y_1567_, v___y_1568_, v___y_1569_, v___y_1570_);
lean_dec(v___y_1570_);
lean_dec_ref(v___y_1569_);
lean_dec(v___y_1568_);
lean_dec_ref(v___y_1567_);
lean_dec(v___y_1566_);
lean_dec_ref(v___y_1565_);
lean_dec(v___y_1564_);
lean_dec_ref(v___y_1563_);
lean_dec(v___y_1562_);
lean_dec(v___y_1561_);
lean_dec_ref(v___y_1560_);
lean_dec(v___y_1559_);
lean_dec(v___y_1558_);
lean_dec_ref(v___y_1557_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2(lean_object* v_as_1573_, size_t v_i_1574_, size_t v_stop_1575_, lean_object* v_b_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_, lean_object* v___y_1581_, lean_object* v___y_1582_, lean_object* v___y_1583_, lean_object* v___y_1584_, lean_object* v___y_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_, lean_object* v___y_1589_, lean_object* v___y_1590_){
_start:
{
lean_object* v___x_1592_; 
v___x_1592_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___redArg(v_as_1573_, v_i_1574_, v_stop_1575_, v_b_1576_, v___y_1585_, v___y_1586_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_);
return v___x_1592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2___boxed(lean_object** _args){
lean_object* v_as_1593_ = _args[0];
lean_object* v_i_1594_ = _args[1];
lean_object* v_stop_1595_ = _args[2];
lean_object* v_b_1596_ = _args[3];
lean_object* v___y_1597_ = _args[4];
lean_object* v___y_1598_ = _args[5];
lean_object* v___y_1599_ = _args[6];
lean_object* v___y_1600_ = _args[7];
lean_object* v___y_1601_ = _args[8];
lean_object* v___y_1602_ = _args[9];
lean_object* v___y_1603_ = _args[10];
lean_object* v___y_1604_ = _args[11];
lean_object* v___y_1605_ = _args[12];
lean_object* v___y_1606_ = _args[13];
lean_object* v___y_1607_ = _args[14];
lean_object* v___y_1608_ = _args[15];
lean_object* v___y_1609_ = _args[16];
lean_object* v___y_1610_ = _args[17];
lean_object* v___y_1611_ = _args[18];
_start:
{
size_t v_i_boxed_1612_; size_t v_stop_boxed_1613_; lean_object* v_res_1614_; 
v_i_boxed_1612_ = lean_unbox_usize(v_i_1594_);
lean_dec(v_i_1594_);
v_stop_boxed_1613_ = lean_unbox_usize(v_stop_1595_);
lean_dec(v_stop_1595_);
v_res_1614_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__2(v_as_1593_, v_i_boxed_1612_, v_stop_boxed_1613_, v_b_1596_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_, v___y_1601_, v___y_1602_, v___y_1603_, v___y_1604_, v___y_1605_, v___y_1606_, v___y_1607_, v___y_1608_, v___y_1609_, v___y_1610_);
lean_dec(v___y_1610_);
lean_dec_ref(v___y_1609_);
lean_dec(v___y_1608_);
lean_dec_ref(v___y_1607_);
lean_dec(v___y_1606_);
lean_dec_ref(v___y_1605_);
lean_dec(v___y_1604_);
lean_dec_ref(v___y_1603_);
lean_dec(v___y_1602_);
lean_dec(v___y_1601_);
lean_dec_ref(v___y_1600_);
lean_dec(v___y_1599_);
lean_dec(v___y_1598_);
lean_dec_ref(v___y_1597_);
lean_dec_ref(v_as_1593_);
return v_res_1614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3(lean_object* v_as_1615_, size_t v_sz_1616_, size_t v_i_1617_, lean_object* v_b_1618_){
_start:
{
lean_object* v___f_1619_; lean_object* v___f_1620_; lean_object* v___x_1621_; 
v___f_1619_ = lean_ctor_get(v_b_1618_, 0);
lean_inc(v___f_1619_);
v___f_1620_ = lean_ctor_get(v_b_1618_, 1);
lean_inc(v___f_1620_);
lean_dec_ref(v_b_1618_);
v___x_1621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___flat(v_as_1615_, v_sz_1616_, v_i_1617_, v___f_1619_, v___f_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3___boxed(lean_object* v_as_1622_, lean_object* v_sz_1623_, lean_object* v_i_1624_, lean_object* v_b_1625_){
_start:
{
size_t v_sz_boxed_1626_; size_t v_i_boxed_1627_; lean_object* v_res_1628_; 
v_sz_boxed_1626_ = lean_unbox_usize(v_sz_1623_);
lean_dec(v_sz_1623_);
v_i_boxed_1627_ = lean_unbox_usize(v_i_1624_);
lean_dec(v_i_1624_);
v_res_1628_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__3(v_as_1622_, v_sz_boxed_1626_, v_i_boxed_1627_, v_b_1625_);
lean_dec_ref(v_as_1622_);
return v_res_1628_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9(lean_object* v_00_u03b1_1629_, lean_object* v_x_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___redArg(v_x_1630_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9___boxed(lean_object** _args){
lean_object* v_00_u03b1_1647_ = _args[0];
lean_object* v_x_1648_ = _args[1];
lean_object* v___y_1649_ = _args[2];
lean_object* v___y_1650_ = _args[3];
lean_object* v___y_1651_ = _args[4];
lean_object* v___y_1652_ = _args[5];
lean_object* v___y_1653_ = _args[6];
lean_object* v___y_1654_ = _args[7];
lean_object* v___y_1655_ = _args[8];
lean_object* v___y_1656_ = _args[9];
lean_object* v___y_1657_ = _args[10];
lean_object* v___y_1658_ = _args[11];
lean_object* v___y_1659_ = _args[12];
lean_object* v___y_1660_ = _args[13];
lean_object* v___y_1661_ = _args[14];
lean_object* v___y_1662_ = _args[15];
lean_object* v___y_1663_ = _args[16];
_start:
{
lean_object* v_res_1664_; 
v_res_1664_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__9(v_00_u03b1_1647_, v_x_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec(v___y_1653_);
lean_dec_ref(v___y_1652_);
lean_dec(v___y_1651_);
lean_dec(v___y_1650_);
lean_dec_ref(v___y_1649_);
return v_res_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8(lean_object* v_oldTraces_1665_, lean_object* v_data_1666_, lean_object* v_ref_1667_, lean_object* v_msg_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_, lean_object* v___y_1672_, lean_object* v___y_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_, lean_object* v___y_1681_, lean_object* v___y_1682_){
_start:
{
lean_object* v___x_1684_; 
v___x_1684_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___redArg(v_oldTraces_1665_, v_data_1666_, v_ref_1667_, v_msg_1668_, v___y_1679_, v___y_1680_, v___y_1681_, v___y_1682_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8___boxed(lean_object** _args){
lean_object* v_oldTraces_1685_ = _args[0];
lean_object* v_data_1686_ = _args[1];
lean_object* v_ref_1687_ = _args[2];
lean_object* v_msg_1688_ = _args[3];
lean_object* v___y_1689_ = _args[4];
lean_object* v___y_1690_ = _args[5];
lean_object* v___y_1691_ = _args[6];
lean_object* v___y_1692_ = _args[7];
lean_object* v___y_1693_ = _args[8];
lean_object* v___y_1694_ = _args[9];
lean_object* v___y_1695_ = _args[10];
lean_object* v___y_1696_ = _args[11];
lean_object* v___y_1697_ = _args[12];
lean_object* v___y_1698_ = _args[13];
lean_object* v___y_1699_ = _args[14];
lean_object* v___y_1700_ = _args[15];
lean_object* v___y_1701_ = _args[16];
lean_object* v___y_1702_ = _args[17];
lean_object* v___y_1703_ = _args[18];
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_Cegar_processNewHyps_spec__7_spec__8(v_oldTraces_1685_, v_data_1686_, v_ref_1687_, v_msg_1688_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_, v___y_1695_, v___y_1696_, v___y_1697_, v___y_1698_, v___y_1699_, v___y_1700_, v___y_1701_, v___y_1702_);
lean_dec(v___y_1702_);
lean_dec_ref(v___y_1701_);
lean_dec(v___y_1700_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1698_);
lean_dec_ref(v___y_1697_);
lean_dec(v___y_1696_);
lean_dec_ref(v___y_1695_);
lean_dec(v___y_1694_);
lean_dec(v___y_1693_);
lean_dec_ref(v___y_1692_);
lean_dec(v___y_1691_);
lean_dec(v___y_1690_);
lean_dec_ref(v___y_1689_);
return v_res_1704_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Main(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_BVDecide_Normalize(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Main(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_BVDecide_Normalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_BVDecide_Prover_Cegar_Lemmas(builtin);
}
#ifdef __cplusplus
}
#endif
