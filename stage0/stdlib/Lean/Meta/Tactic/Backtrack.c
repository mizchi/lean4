// Lean compiler output
// Module: Lean.Meta.Tactic.Backtrack
// Imports: public import Lean.Meta.Iterator public import Lean.Meta.Tactic.IndependentOf import Init.Data.Nat.Internal.Linear import Init.Omega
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_io_mono_nanos_now();
double lean_float_of_nat(lean_object*);
double lean_float_div(double, double);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
lean_object* lean_io_get_num_heartbeats();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_ppExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_MVarId_isIndependentOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Iterator_firstM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_filterMapTR_go___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__2(lean_object*);
static const lean_array_object l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 45, .m_data = "⏸️ suspending search and returning as subgoal"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 42, .m_data = "⏭️ deemed acceptable, returning as subgoal"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 35, .m_data = "⏬ discharger generated new subgoals"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "success!"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12___boxed(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "discarding already assigned goal "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "working on: "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "BacktrackConfig.proc failed: "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Backtrack exceeded the recursion limit"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2;
static const lean_closure_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__5_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__6_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__7_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__7_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__5_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__5_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "independent goals "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " working on them before "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "failed: "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ", new: "};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId(lean_object* v_g_1_, lean_object* v_a_2_, lean_object* v_a_3_, lean_object* v_a_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_MVarId_getType(v_g_1_, v_a_2_, v_a_3_, v_a_4_, v_a_5_);
if (lean_obj_tag(v___x_7_) == 0)
{
lean_object* v_a_8_; lean_object* v___x_9_; 
v_a_8_ = lean_ctor_get(v___x_7_, 0);
lean_inc(v_a_8_);
lean_dec_ref_known(v___x_7_, 1);
v___x_9_ = l_Lean_Meta_ppExpr(v_a_8_, v_a_2_, v_a_3_, v_a_4_, v_a_5_);
return v___x_9_;
}
else
{
lean_object* v_a_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_17_; 
v_a_10_ = lean_ctor_get(v___x_7_, 0);
v_isSharedCheck_17_ = !lean_is_exclusive(v___x_7_);
if (v_isSharedCheck_17_ == 0)
{
v___x_12_ = v___x_7_;
v_isShared_13_ = v_isSharedCheck_17_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_a_10_);
lean_dec(v___x_7_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_17_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v___x_15_; 
if (v_isShared_13_ == 0)
{
v___x_15_ = v___x_12_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v_a_10_);
v___x_15_ = v_reuseFailAlloc_16_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
return v___x_15_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId___boxed(lean_object* v_g_18_, lean_object* v_a_19_, lean_object* v_a_20_, lean_object* v_a_21_, lean_object* v_a_22_, lean_object* v_a_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId(v_g_18_, v_a_19_, v_a_20_, v_a_21_, v_a_22_);
lean_dec(v_a_22_);
lean_dec_ref(v_a_21_);
lean_dec(v_a_20_);
lean_dec_ref(v_a_19_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0(lean_object* v_x_25_, lean_object* v_x_26_, lean_object* v___y_27_, lean_object* v___y_28_, lean_object* v___y_29_, lean_object* v___y_30_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_32_ = l_List_reverse___redArg(v_x_26_);
v___x_33_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_33_, 0, v___x_32_);
return v___x_33_;
}
else
{
lean_object* v_head_34_; lean_object* v_tail_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_53_; 
v_head_34_ = lean_ctor_get(v_x_25_, 0);
v_tail_35_ = lean_ctor_get(v_x_25_, 1);
v_isSharedCheck_53_ = !lean_is_exclusive(v_x_25_);
if (v_isSharedCheck_53_ == 0)
{
v___x_37_ = v_x_25_;
v_isShared_38_ = v_isSharedCheck_53_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_tail_35_);
lean_inc(v_head_34_);
lean_dec(v_x_25_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_53_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_39_; 
v___x_39_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarId(v_head_34_, v___y_27_, v___y_28_, v___y_29_, v___y_30_);
if (lean_obj_tag(v___x_39_) == 0)
{
lean_object* v_a_40_; lean_object* v___x_42_; 
v_a_40_ = lean_ctor_get(v___x_39_, 0);
lean_inc(v_a_40_);
lean_dec_ref_known(v___x_39_, 1);
if (v_isShared_38_ == 0)
{
lean_ctor_set(v___x_37_, 1, v_x_26_);
lean_ctor_set(v___x_37_, 0, v_a_40_);
v___x_42_ = v___x_37_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_a_40_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v_x_26_);
v___x_42_ = v_reuseFailAlloc_44_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
v_x_25_ = v_tail_35_;
v_x_26_ = v___x_42_;
goto _start;
}
}
else
{
lean_object* v_a_45_; lean_object* v___x_47_; uint8_t v_isShared_48_; uint8_t v_isSharedCheck_52_; 
lean_del_object(v___x_37_);
lean_dec(v_tail_35_);
lean_dec(v_x_26_);
v_a_45_ = lean_ctor_get(v___x_39_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v___x_39_);
if (v_isSharedCheck_52_ == 0)
{
v___x_47_ = v___x_39_;
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
else
{
lean_inc(v_a_45_);
lean_dec(v___x_39_);
v___x_47_ = lean_box(0);
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
v_resetjp_46_:
{
lean_object* v___x_50_; 
if (v_isShared_48_ == 0)
{
v___x_50_ = v___x_47_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_45_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0___boxed(lean_object* v_x_54_, lean_object* v_x_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0(v_x_54_, v_x_55_, v___y_56_, v___y_57_, v___y_58_, v___y_59_);
lean_dec(v___y_59_);
lean_dec_ref(v___y_58_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(lean_object* v_gs_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_, lean_object* v_a_66_){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = lean_box(0);
v___x_69_ = l_List_mapM_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds_spec__0(v_gs_62_, v___x_68_, v_a_63_, v_a_64_, v_a_65_, v_a_66_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds___boxed(lean_object* v_gs_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_, lean_object* v_a_74_, lean_object* v_a_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(v_gs_70_, v_a_71_, v_a_72_, v_a_73_, v_a_74_);
lean_dec(v_a_74_);
lean_dec_ref(v_a_73_);
lean_dec(v_a_72_);
lean_dec_ref(v_a_71_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__0(lean_object* v_s_77_){
_start:
{
if (lean_obj_tag(v_s_77_) == 1)
{
lean_object* v_val_78_; lean_object* v___x_80_; uint8_t v_isShared_81_; uint8_t v_isSharedCheck_85_; 
v_val_78_ = lean_ctor_get(v_s_77_, 0);
v_isSharedCheck_85_ = !lean_is_exclusive(v_s_77_);
if (v_isSharedCheck_85_ == 0)
{
v___x_80_ = v_s_77_;
v_isShared_81_ = v_isSharedCheck_85_;
goto v_resetjp_79_;
}
else
{
lean_inc(v_val_78_);
lean_dec(v_s_77_);
v___x_80_ = lean_box(0);
v_isShared_81_ = v_isSharedCheck_85_;
goto v_resetjp_79_;
}
v_resetjp_79_:
{
lean_object* v___x_83_; 
if (v_isShared_81_ == 0)
{
v___x_83_ = v___x_80_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v_val_78_);
v___x_83_ = v_reuseFailAlloc_84_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
return v___x_83_;
}
}
}
else
{
lean_object* v___x_86_; 
lean_dec_ref(v_s_77_);
v___x_86_ = lean_box(0);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__1(lean_object* v_s_87_){
_start:
{
if (lean_obj_tag(v_s_87_) == 0)
{
lean_object* v_val_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_95_; 
v_val_88_ = lean_ctor_get(v_s_87_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v_s_87_);
if (v_isSharedCheck_95_ == 0)
{
v___x_90_ = v_s_87_;
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_val_88_);
lean_dec(v_s_87_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_93_; 
if (v_isShared_91_ == 0)
{
lean_ctor_set_tag(v___x_90_, 1);
v___x_93_ = v___x_90_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_val_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
else
{
lean_object* v___x_96_; 
lean_dec_ref(v_s_87_);
v___x_96_ = lean_box(0);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__2(lean_object* v_val_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_98_, 0, v_val_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3(lean_object* v___f_101_, lean_object* v___f_102_, lean_object* v_toPure_103_, lean_object* v_R_104_){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_105_ = ((lean_object*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3___closed__0));
lean_inc(v_R_104_);
v___x_106_ = l_List_filterMapTR_go___redArg(v___f_101_, v_R_104_, v___x_105_);
v___x_107_ = l_List_filterMapTR_go___redArg(v___f_102_, v_R_104_, v___x_105_);
v___x_108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_106_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = lean_apply_2(v_toPure_103_, lean_box(0), v___x_108_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__4(lean_object* v_a_110_, lean_object* v_toPure_111_, lean_object* v_x_112_){
_start:
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_113_, 0, v_a_110_);
v___x_114_ = lean_apply_2(v_toPure_111_, lean_box(0), v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__5(lean_object* v_toFunctor_115_, lean_object* v_toPure_116_, lean_object* v_f_117_, lean_object* v___f_118_, lean_object* v_orElse_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_map_121_; lean_object* v___f_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v_map_121_ = lean_ctor_get(v_toFunctor_115_, 0);
lean_inc(v_map_121_);
lean_dec_ref(v_toFunctor_115_);
lean_inc(v_a_120_);
v___f_122_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__4), 3, 2);
lean_closure_set(v___f_122_, 0, v_a_120_);
lean_closure_set(v___f_122_, 1, v_toPure_116_);
v___x_123_ = lean_apply_1(v_f_117_, v_a_120_);
v___x_124_ = lean_apply_4(v_map_121_, lean_box(0), lean_box(0), v___f_118_, v___x_123_);
v___x_125_ = lean_apply_3(v_orElse_119_, lean_box(0), v___x_124_, v___f_122_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg(lean_object* v_inst_129_, lean_object* v_inst_130_, lean_object* v_L_131_, lean_object* v_f_132_){
_start:
{
lean_object* v_toApplicative_133_; lean_object* v_toApplicative_134_; lean_object* v_toBind_135_; lean_object* v_orElse_136_; lean_object* v_toFunctor_137_; lean_object* v_toPure_138_; lean_object* v___f_139_; lean_object* v___f_140_; lean_object* v___f_141_; lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___f_144_; lean_object* v___f_145_; lean_object* v___f_146_; lean_object* v___f_147_; lean_object* v___f_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v_toApplicative_133_ = lean_ctor_get(v_inst_130_, 0);
lean_inc_ref(v_toApplicative_133_);
v_toApplicative_134_ = lean_ctor_get(v_inst_129_, 0);
lean_inc_ref(v_toApplicative_134_);
v_toBind_135_ = lean_ctor_get(v_inst_129_, 1);
lean_inc_n(v_toBind_135_, 2);
lean_dec_ref(v_inst_129_);
v_orElse_136_ = lean_ctor_get(v_inst_130_, 2);
lean_inc(v_orElse_136_);
lean_dec_ref(v_inst_130_);
v_toFunctor_137_ = lean_ctor_get(v_toApplicative_133_, 0);
lean_inc_ref(v_toFunctor_137_);
v_toPure_138_ = lean_ctor_get(v_toApplicative_133_, 1);
lean_inc_n(v_toPure_138_, 2);
lean_dec_ref(v_toApplicative_133_);
v___f_139_ = lean_ctor_get(v_toApplicative_134_, 0);
lean_inc_ref(v___f_139_);
v___f_140_ = lean_ctor_get(v_toApplicative_134_, 1);
lean_inc(v___f_140_);
v___f_141_ = lean_ctor_get(v_toApplicative_134_, 2);
lean_inc(v___f_141_);
v___f_142_ = lean_ctor_get(v_toApplicative_134_, 3);
lean_inc(v___f_142_);
v___f_143_ = lean_ctor_get(v_toApplicative_134_, 4);
lean_inc(v___f_143_);
lean_dec_ref(v_toApplicative_134_);
v___f_144_ = ((lean_object*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__0));
v___f_145_ = ((lean_object*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__1));
v___f_146_ = ((lean_object*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___closed__2));
v___f_147_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3), 4, 3);
lean_closure_set(v___f_147_, 0, v___f_145_);
lean_closure_set(v___f_147_, 1, v___f_144_);
lean_closure_set(v___f_147_, 2, v_toPure_138_);
v___f_148_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__5), 6, 5);
lean_closure_set(v___f_148_, 0, v_toFunctor_137_);
lean_closure_set(v___f_148_, 1, v_toPure_138_);
lean_closure_set(v___f_148_, 2, v_f_132_);
lean_closure_set(v___f_148_, 3, v___f_146_);
lean_closure_set(v___f_148_, 4, v_orElse_136_);
v___x_149_ = lean_box(0);
v___x_150_ = l_List_mapM_loop___flat___redArg(v___f_139_, v___f_140_, v___f_141_, v___f_142_, v___f_143_, v_toBind_135_, v___f_148_, v_L_131_, v___x_149_);
v___x_151_ = lean_apply_4(v_toBind_135_, lean_box(0), lean_box(0), v___x_150_, v___f_147_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM(lean_object* v_m_152_, lean_object* v_00_u03b1_153_, lean_object* v_00_u03b2_154_, lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_L_157_, lean_object* v_f_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg(v_inst_155_, v_inst_156_, v_L_157_, v_f_158_);
return v___x_159_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_160_ = lean_unsigned_to_nat(32u);
v___x_161_ = lean_mk_empty_array_with_capacity(v___x_160_);
v___x_162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
return v___x_162_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1(void){
_start:
{
size_t v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_163_ = ((size_t)5ULL);
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = lean_unsigned_to_nat(32u);
v___x_166_ = lean_mk_empty_array_with_capacity(v___x_165_);
v___x_167_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__0);
v___x_168_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_168_, 0, v___x_167_);
lean_ctor_set(v___x_168_, 1, v___x_166_);
lean_ctor_set(v___x_168_, 2, v___x_164_);
lean_ctor_set(v___x_168_, 3, v___x_164_);
lean_ctor_set_usize(v___x_168_, 4, v___x_163_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(lean_object* v___y_169_){
_start:
{
lean_object* v___x_171_; lean_object* v_traceState_172_; lean_object* v_traces_173_; lean_object* v___x_174_; lean_object* v_traceState_175_; lean_object* v_env_176_; lean_object* v_nextMacroScope_177_; lean_object* v_ngen_178_; lean_object* v_auxDeclNGen_179_; lean_object* v_cache_180_; lean_object* v_recordedDeps_181_; lean_object* v_messages_182_; lean_object* v_infoState_183_; lean_object* v_snapshotTasks_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_203_; 
v___x_171_ = lean_st_ref_get(v___y_169_);
v_traceState_172_ = lean_ctor_get(v___x_171_, 4);
lean_inc_ref(v_traceState_172_);
lean_dec(v___x_171_);
v_traces_173_ = lean_ctor_get(v_traceState_172_, 0);
lean_inc_ref(v_traces_173_);
lean_dec_ref(v_traceState_172_);
v___x_174_ = lean_st_ref_take(v___y_169_);
v_traceState_175_ = lean_ctor_get(v___x_174_, 4);
v_env_176_ = lean_ctor_get(v___x_174_, 0);
v_nextMacroScope_177_ = lean_ctor_get(v___x_174_, 1);
v_ngen_178_ = lean_ctor_get(v___x_174_, 2);
v_auxDeclNGen_179_ = lean_ctor_get(v___x_174_, 3);
v_cache_180_ = lean_ctor_get(v___x_174_, 5);
v_recordedDeps_181_ = lean_ctor_get(v___x_174_, 6);
v_messages_182_ = lean_ctor_get(v___x_174_, 7);
v_infoState_183_ = lean_ctor_get(v___x_174_, 8);
v_snapshotTasks_184_ = lean_ctor_get(v___x_174_, 9);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_203_ == 0)
{
v___x_186_ = v___x_174_;
v_isShared_187_ = v_isSharedCheck_203_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_snapshotTasks_184_);
lean_inc(v_infoState_183_);
lean_inc(v_messages_182_);
lean_inc(v_recordedDeps_181_);
lean_inc(v_cache_180_);
lean_inc(v_traceState_175_);
lean_inc(v_auxDeclNGen_179_);
lean_inc(v_ngen_178_);
lean_inc(v_nextMacroScope_177_);
lean_inc(v_env_176_);
lean_dec(v___x_174_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_203_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
uint64_t v_tid_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_201_; 
v_tid_188_ = lean_ctor_get_uint64(v_traceState_175_, sizeof(void*)*1);
v_isSharedCheck_201_ = !lean_is_exclusive(v_traceState_175_);
if (v_isSharedCheck_201_ == 0)
{
lean_object* v_unused_202_; 
v_unused_202_ = lean_ctor_get(v_traceState_175_, 0);
lean_dec(v_unused_202_);
v___x_190_ = v_traceState_175_;
v_isShared_191_ = v_isSharedCheck_201_;
goto v_resetjp_189_;
}
else
{
lean_dec(v_traceState_175_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_201_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_192_; lean_object* v___x_194_; 
v___x_192_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___closed__1);
if (v_isShared_191_ == 0)
{
lean_ctor_set(v___x_190_, 0, v___x_192_);
v___x_194_ = v___x_190_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_200_; 
v_reuseFailAlloc_200_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_200_, 0, v___x_192_);
lean_ctor_set_uint64(v_reuseFailAlloc_200_, sizeof(void*)*1, v_tid_188_);
v___x_194_ = v_reuseFailAlloc_200_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
lean_object* v___x_196_; 
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 4, v___x_194_);
v___x_196_ = v___x_186_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_env_176_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v_nextMacroScope_177_);
lean_ctor_set(v_reuseFailAlloc_199_, 2, v_ngen_178_);
lean_ctor_set(v_reuseFailAlloc_199_, 3, v_auxDeclNGen_179_);
lean_ctor_set(v_reuseFailAlloc_199_, 4, v___x_194_);
lean_ctor_set(v_reuseFailAlloc_199_, 5, v_cache_180_);
lean_ctor_set(v_reuseFailAlloc_199_, 6, v_recordedDeps_181_);
lean_ctor_set(v_reuseFailAlloc_199_, 7, v_messages_182_);
lean_ctor_set(v_reuseFailAlloc_199_, 8, v_infoState_183_);
lean_ctor_set(v_reuseFailAlloc_199_, 9, v_snapshotTasks_184_);
v___x_196_ = v_reuseFailAlloc_199_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = lean_st_ref_put(v___y_169_, v___x_196_);
v___x_198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_198_, 0, v_traces_173_);
return v___x_198_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg___boxed(lean_object* v___y_204_, lean_object* v___y_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v___y_204_);
lean_dec(v___y_204_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1(lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v___y_210_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___boxed(lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1(v___y_213_, v___y_214_, v___y_215_, v___y_216_);
lean_dec(v___y_216_);
lean_dec_ref(v___y_215_);
lean_dec(v___y_214_);
lean_dec_ref(v___y_213_);
return v_res_218_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(lean_object* v_opts_219_, lean_object* v_opt_220_){
_start:
{
lean_object* v_name_221_; lean_object* v_defValue_222_; lean_object* v_map_223_; lean_object* v___x_224_; 
v_name_221_ = lean_ctor_get(v_opt_220_, 0);
v_defValue_222_ = lean_ctor_get(v_opt_220_, 1);
v_map_223_ = lean_ctor_get(v_opts_219_, 0);
v___x_224_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_223_, v_name_221_);
if (lean_obj_tag(v___x_224_) == 0)
{
uint8_t v___x_225_; 
v___x_225_ = lean_unbox(v_defValue_222_);
return v___x_225_;
}
else
{
lean_object* v_val_226_; 
v_val_226_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_val_226_);
lean_dec_ref_known(v___x_224_, 1);
if (lean_obj_tag(v_val_226_) == 1)
{
uint8_t v_v_227_; 
v_v_227_ = lean_ctor_get_uint8(v_val_226_, 0);
lean_dec_ref_known(v_val_226_, 0);
return v_v_227_;
}
else
{
uint8_t v___x_228_; 
lean_dec(v_val_226_);
v___x_228_ = lean_unbox(v_defValue_222_);
return v___x_228_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2___boxed(lean_object* v_opts_229_, lean_object* v_opt_230_){
_start:
{
uint8_t v_res_231_; lean_object* v_r_232_; 
v_res_231_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_opts_229_, v_opt_230_);
lean_dec_ref(v_opt_230_);
lean_dec_ref(v_opts_229_);
v_r_232_ = lean_box(v_res_231_);
return v_r_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg(lean_object* v_x_233_, lean_object* v___y_234_, lean_object* v___y_235_, lean_object* v___y_236_, lean_object* v___y_237_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l_Lean_Meta_saveState___redArg(v___y_235_, v___y_237_);
if (lean_obj_tag(v___x_239_) == 0)
{
lean_object* v_a_240_; lean_object* v___x_241_; 
v_a_240_ = lean_ctor_get(v___x_239_, 0);
lean_inc(v_a_240_);
lean_dec_ref_known(v___x_239_, 1);
lean_inc(v___y_237_);
lean_inc_ref(v___y_236_);
lean_inc(v___y_235_);
lean_inc_ref(v___y_234_);
v___x_241_ = lean_apply_5(v_x_233_, v___y_234_, v___y_235_, v___y_236_, v___y_237_, lean_box(0));
if (lean_obj_tag(v___x_241_) == 0)
{
lean_object* v_a_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_250_; 
lean_dec(v_a_240_);
v_a_242_ = lean_ctor_get(v___x_241_, 0);
v_isSharedCheck_250_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_250_ == 0)
{
v___x_244_ = v___x_241_;
v_isShared_245_ = v_isSharedCheck_250_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_a_242_);
lean_dec(v___x_241_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_250_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_246_; lean_object* v___x_248_; 
v___x_246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_246_, 0, v_a_242_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 0, v___x_246_);
v___x_248_ = v___x_244_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v___x_246_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
}
else
{
lean_object* v_a_251_; lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_281_; 
v_a_251_ = lean_ctor_get(v___x_241_, 0);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_281_ == 0)
{
v___x_253_ = v___x_241_;
v_isShared_254_ = v_isSharedCheck_281_;
goto v_resetjp_252_;
}
else
{
lean_inc(v_a_251_);
lean_dec(v___x_241_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_281_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
uint8_t v___x_255_; 
v___x_255_ = l_Lean_Exception_isInterrupt(v_a_251_);
if (v___x_255_ == 0)
{
uint8_t v___x_256_; 
lean_inc(v_a_251_);
v___x_256_ = l_Lean_Exception_isRuntime(v_a_251_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
lean_del_object(v___x_253_);
lean_dec(v_a_251_);
v___x_257_ = l_Lean_Meta_SavedState_restore___redArg(v_a_240_, v___y_235_, v___y_237_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_265_; 
v_isSharedCheck_265_ = !lean_is_exclusive(v___x_257_);
if (v_isSharedCheck_265_ == 0)
{
lean_object* v_unused_266_; 
v_unused_266_ = lean_ctor_get(v___x_257_, 0);
lean_dec(v_unused_266_);
v___x_259_ = v___x_257_;
v_isShared_260_ = v_isSharedCheck_265_;
goto v_resetjp_258_;
}
else
{
lean_dec(v___x_257_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_265_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_261_; lean_object* v___x_263_; 
v___x_261_ = lean_box(0);
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 0, v___x_261_);
v___x_263_ = v___x_259_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v___x_261_);
v___x_263_ = v_reuseFailAlloc_264_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
return v___x_263_;
}
}
}
else
{
lean_object* v_a_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_274_; 
v_a_267_ = lean_ctor_get(v___x_257_, 0);
v_isSharedCheck_274_ = !lean_is_exclusive(v___x_257_);
if (v_isSharedCheck_274_ == 0)
{
v___x_269_ = v___x_257_;
v_isShared_270_ = v_isSharedCheck_274_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_a_267_);
lean_dec(v___x_257_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_274_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_272_; 
if (v_isShared_270_ == 0)
{
v___x_272_ = v___x_269_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v_a_267_);
v___x_272_ = v_reuseFailAlloc_273_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
return v___x_272_;
}
}
}
}
else
{
lean_object* v___x_276_; 
lean_dec(v_a_240_);
if (v_isShared_254_ == 0)
{
v___x_276_ = v___x_253_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_a_251_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
else
{
lean_object* v___x_279_; 
lean_dec(v_a_240_);
if (v_isShared_254_ == 0)
{
v___x_279_ = v___x_253_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_a_251_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
}
}
else
{
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_289_; 
lean_dec_ref(v_x_233_);
v_a_282_ = lean_ctor_get(v___x_239_, 0);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_239_);
if (v_isSharedCheck_289_ == 0)
{
v___x_284_ = v___x_239_;
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_239_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_287_; 
if (v_isShared_285_ == 0)
{
v___x_287_ = v___x_284_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_a_282_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg___boxed(lean_object* v_x_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_, lean_object* v___y_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg(v_x_290_, v___y_291_, v___y_292_, v___y_293_, v___y_294_);
lean_dec(v___y_294_);
lean_dec_ref(v___y_293_);
lean_dec(v___y_292_);
lean_dec_ref(v___y_291_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4(lean_object* v_00_u03b1_297_, lean_object* v_x_298_, lean_object* v___y_299_, lean_object* v___y_300_, lean_object* v___y_301_, lean_object* v___y_302_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg(v_x_298_, v___y_299_, v___y_300_, v___y_301_, v___y_302_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___boxed(lean_object* v_00_u03b1_305_, lean_object* v_x_306_, lean_object* v___y_307_, lean_object* v___y_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4(v_00_u03b1_305_, v_x_306_, v___y_307_, v___y_308_, v___y_309_, v___y_310_);
lean_dec(v___y_310_);
lean_dec_ref(v___y_309_);
lean_dec(v___y_308_);
lean_dec_ref(v___y_307_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(lean_object* v_msgData_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_, lean_object* v___y_317_){
_start:
{
lean_object* v___x_319_; lean_object* v_env_320_; uint8_t v___x_321_; lean_object* v_env_322_; lean_object* v___x_323_; lean_object* v_toCold_324_; lean_object* v_mctx_325_; lean_object* v_lctx_326_; lean_object* v_options_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_319_ = lean_st_ref_get(v___y_317_);
v_env_320_ = lean_ctor_get(v___x_319_, 0);
lean_inc_ref(v_env_320_);
lean_dec(v___x_319_);
v___x_321_ = 0;
v_env_322_ = l_Lean_Environment_setRecordingDeps(v_env_320_, v___x_321_);
v___x_323_ = lean_st_ref_get(v___y_315_);
v_toCold_324_ = lean_ctor_get(v___y_316_, 0);
v_mctx_325_ = lean_ctor_get(v___x_323_, 0);
lean_inc_ref(v_mctx_325_);
lean_dec(v___x_323_);
v_lctx_326_ = lean_ctor_get(v___y_314_, 2);
v_options_327_ = lean_ctor_get(v_toCold_324_, 2);
lean_inc_ref(v_options_327_);
lean_inc_ref(v_lctx_326_);
v___x_328_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_328_, 0, v_env_322_);
lean_ctor_set(v___x_328_, 1, v_mctx_325_);
lean_ctor_set(v___x_328_, 2, v_lctx_326_);
lean_ctor_set(v___x_328_, 3, v_options_327_);
v___x_329_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_328_);
lean_ctor_set(v___x_329_, 1, v_msgData_313_);
v___x_330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
return v___x_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5___boxed(lean_object* v_msgData_331_, lean_object* v___y_332_, lean_object* v___y_333_, lean_object* v___y_334_, lean_object* v___y_335_, lean_object* v___y_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(v_msgData_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_);
lean_dec(v___y_335_);
lean_dec_ref(v___y_334_);
lean_dec(v___y_333_);
lean_dec_ref(v___y_332_);
return v_res_337_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1(void){
_start:
{
lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_339_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__0));
v___x_340_ = l_Lean_stringToMessageData(v___x_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0(lean_object* v_x_341_, lean_object* v___y_342_, lean_object* v___y_343_, lean_object* v___y_344_, lean_object* v___y_345_){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___closed__1);
v___x_348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0___boxed(lean_object* v_x_349_, lean_object* v___y_350_, lean_object* v___y_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__0(v_x_349_, v___y_350_, v___y_351_, v___y_352_, v___y_353_);
lean_dec(v___y_353_);
lean_dec_ref(v___y_352_);
lean_dec(v___y_351_);
lean_dec_ref(v___y_350_);
lean_dec_ref(v_x_349_);
return v_res_355_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1(void){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__0));
v___x_358_ = l_Lean_stringToMessageData(v___x_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1(lean_object* v_x_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_){
_start:
{
lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_365_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___closed__1);
v___x_366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1___boxed(lean_object* v_x_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__1(v_x_367_, v___y_368_, v___y_369_, v___y_370_, v___y_371_);
lean_dec(v___y_371_);
lean_dec_ref(v___y_370_);
lean_dec(v___y_369_);
lean_dec_ref(v___y_368_);
lean_dec_ref(v_x_367_);
return v_res_373_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__0));
v___x_376_ = l_Lean_stringToMessageData(v___x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6(lean_object* v_x_377_, lean_object* v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___closed__1);
v___x_384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6___boxed(lean_object* v_x_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_, lean_object* v___y_389_, lean_object* v___y_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__6(v_x_385_, v___y_386_, v___y_387_, v___y_388_, v___y_389_);
lean_dec(v___y_389_);
lean_dec_ref(v___y_388_);
lean_dec(v___y_387_);
lean_dec_ref(v___y_386_);
lean_dec_ref(v_x_385_);
return v_res_391_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__0));
v___x_394_ = l_Lean_stringToMessageData(v___x_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4(lean_object* v_x_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___closed__1);
v___x_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4___boxed(lean_object* v_x_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__4(v_x_403_, v___y_404_, v___y_405_, v___y_406_, v___y_407_);
lean_dec(v___y_407_);
lean_dec_ref(v___y_406_);
lean_dec(v___y_405_);
lean_dec_ref(v___y_404_);
lean_dec_ref(v_x_403_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(lean_object* v_opts_410_, lean_object* v_opt_411_){
_start:
{
lean_object* v_name_412_; lean_object* v_defValue_413_; lean_object* v_map_414_; lean_object* v___x_415_; 
v_name_412_ = lean_ctor_get(v_opt_411_, 0);
v_defValue_413_ = lean_ctor_get(v_opt_411_, 1);
v_map_414_ = lean_ctor_get(v_opts_410_, 0);
v___x_415_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_414_, v_name_412_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_inc(v_defValue_413_);
return v_defValue_413_;
}
else
{
lean_object* v_val_416_; 
v_val_416_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_val_416_);
lean_dec_ref_known(v___x_415_, 1);
if (lean_obj_tag(v_val_416_) == 3)
{
lean_object* v_v_417_; 
v_v_417_ = lean_ctor_get(v_val_416_, 0);
lean_inc(v_v_417_);
lean_dec_ref_known(v_val_416_, 1);
return v_v_417_;
}
else
{
lean_dec(v_val_416_);
lean_inc(v_defValue_413_);
return v_defValue_413_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6___boxed(lean_object* v_opts_418_, lean_object* v_opt_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(v_opts_418_, v_opt_419_);
lean_dec_ref(v_opt_419_);
lean_dec_ref(v_opts_418_);
return v_res_420_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12(lean_object* v_e_421_){
_start:
{
if (lean_obj_tag(v_e_421_) == 0)
{
uint8_t v___x_422_; 
v___x_422_ = 2;
return v___x_422_;
}
else
{
lean_object* v_a_423_; 
v_a_423_ = lean_ctor_get(v_e_421_, 0);
if (lean_obj_tag(v_a_423_) == 0)
{
uint8_t v___x_424_; 
v___x_424_ = 1;
return v___x_424_;
}
else
{
uint8_t v___x_425_; 
v___x_425_ = 0;
return v___x_425_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12___boxed(lean_object* v_e_426_){
_start:
{
uint8_t v_res_427_; lean_object* v_r_428_; 
v_res_427_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12(v_e_426_);
lean_dec_ref(v_e_426_);
v_r_428_ = lean_box(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(lean_object* v_x_429_){
_start:
{
if (lean_obj_tag(v_x_429_) == 0)
{
lean_object* v_a_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_438_; 
v_a_431_ = lean_ctor_get(v_x_429_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v_x_429_);
if (v_isSharedCheck_438_ == 0)
{
v___x_433_ = v_x_429_;
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_a_431_);
lean_dec(v_x_429_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_436_; 
if (v_isShared_434_ == 0)
{
lean_ctor_set_tag(v___x_433_, 1);
v___x_436_ = v___x_433_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_431_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
else
{
lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
v_a_439_ = lean_ctor_get(v_x_429_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v_x_429_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v_x_429_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_dec(v_x_429_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
lean_ctor_set_tag(v___x_441_, 0);
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_a_439_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg___boxed(lean_object* v_x_447_, lean_object* v___y_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_x_447_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6(size_t v_sz_450_, size_t v_i_451_, lean_object* v_bs_452_){
_start:
{
uint8_t v___x_453_; 
v___x_453_ = lean_usize_dec_lt(v_i_451_, v_sz_450_);
if (v___x_453_ == 0)
{
return v_bs_452_;
}
else
{
lean_object* v_v_454_; lean_object* v_msg_455_; lean_object* v___x_456_; lean_object* v_bs_x27_457_; size_t v___x_458_; size_t v___x_459_; lean_object* v___x_460_; 
v_v_454_ = lean_array_uget_borrowed(v_bs_452_, v_i_451_);
v_msg_455_ = lean_ctor_get(v_v_454_, 1);
lean_inc_ref(v_msg_455_);
v___x_456_ = lean_unsigned_to_nat(0u);
v_bs_x27_457_ = lean_array_uset(v_bs_452_, v_i_451_, v___x_456_);
v___x_458_ = ((size_t)1ULL);
v___x_459_ = lean_usize_add(v_i_451_, v___x_458_);
v___x_460_ = lean_array_uset(v_bs_x27_457_, v_i_451_, v_msg_455_);
v_i_451_ = v___x_459_;
v_bs_452_ = v___x_460_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6___boxed(lean_object* v_sz_462_, lean_object* v_i_463_, lean_object* v_bs_464_){
_start:
{
size_t v_sz_boxed_465_; size_t v_i_boxed_466_; lean_object* v_res_467_; 
v_sz_boxed_465_ = lean_unbox_usize(v_sz_462_);
lean_dec(v_sz_462_);
v_i_boxed_466_ = lean_unbox_usize(v_i_463_);
lean_dec(v_i_463_);
v_res_467_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6(v_sz_boxed_465_, v_i_boxed_466_, v_bs_464_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3(lean_object* v_oldTraces_468_, lean_object* v_data_469_, lean_object* v_ref_470_, lean_object* v_msg_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v___y_474_, lean_object* v___y_475_){
_start:
{
lean_object* v_toCold_477_; lean_object* v_currRecDepth_478_; lean_object* v_ref_479_; uint16_t v_optionFlags_480_; uint8_t v_suppressElabErrors_481_; uint8_t v_checkDeprecated_482_; uint8_t v_isRecordingDeps_483_; lean_object* v_ref_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v_traceState_487_; lean_object* v_traces_488_; lean_object* v___x_489_; size_t v_sz_490_; size_t v___x_491_; lean_object* v___x_492_; lean_object* v_msg_493_; lean_object* v___x_494_; lean_object* v_a_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_533_; 
v_toCold_477_ = lean_ctor_get(v___y_474_, 0);
v_currRecDepth_478_ = lean_ctor_get(v___y_474_, 1);
v_ref_479_ = lean_ctor_get(v___y_474_, 2);
v_optionFlags_480_ = lean_ctor_get_uint16(v___y_474_, sizeof(void*)*3);
v_suppressElabErrors_481_ = lean_ctor_get_uint8(v___y_474_, sizeof(void*)*3 + 2);
v_checkDeprecated_482_ = lean_ctor_get_uint8(v___y_474_, sizeof(void*)*3 + 3);
v_isRecordingDeps_483_ = lean_ctor_get_uint8(v___y_474_, sizeof(void*)*3 + 4);
v_ref_484_ = l_Lean_replaceRef(v_ref_470_, v_ref_479_);
lean_inc(v_currRecDepth_478_);
lean_inc_ref(v_toCold_477_);
v___x_485_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_485_, 0, v_toCold_477_);
lean_ctor_set(v___x_485_, 1, v_currRecDepth_478_);
lean_ctor_set(v___x_485_, 2, v_ref_484_);
lean_ctor_set_uint16(v___x_485_, sizeof(void*)*3, v_optionFlags_480_);
lean_ctor_set_uint8(v___x_485_, sizeof(void*)*3 + 2, v_suppressElabErrors_481_);
lean_ctor_set_uint8(v___x_485_, sizeof(void*)*3 + 3, v_checkDeprecated_482_);
lean_ctor_set_uint8(v___x_485_, sizeof(void*)*3 + 4, v_isRecordingDeps_483_);
v___x_486_ = lean_st_ref_get(v___y_475_);
v_traceState_487_ = lean_ctor_get(v___x_486_, 4);
lean_inc_ref(v_traceState_487_);
lean_dec(v___x_486_);
v_traces_488_ = lean_ctor_get(v_traceState_487_, 0);
lean_inc_ref(v_traces_488_);
lean_dec_ref(v_traceState_487_);
v___x_489_ = l_Lean_PersistentArray_toArray___redArg(v_traces_488_);
lean_dec_ref(v_traces_488_);
v_sz_490_ = lean_array_size(v___x_489_);
v___x_491_ = ((size_t)0ULL);
v___x_492_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3_spec__6(v_sz_490_, v___x_491_, v___x_489_);
v_msg_493_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_493_, 0, v_data_469_);
lean_ctor_set(v_msg_493_, 1, v_msg_471_);
lean_ctor_set(v_msg_493_, 2, v___x_492_);
v___x_494_ = l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(v_msg_493_, v___y_472_, v___y_473_, v___x_485_, v___y_475_);
lean_dec_ref_known(v___x_485_, 3);
v_a_495_ = lean_ctor_get(v___x_494_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_494_);
if (v_isSharedCheck_533_ == 0)
{
v___x_497_ = v___x_494_;
v_isShared_498_ = v_isSharedCheck_533_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_a_495_);
lean_dec(v___x_494_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_533_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_499_; lean_object* v_traceState_500_; lean_object* v_env_501_; lean_object* v_nextMacroScope_502_; lean_object* v_ngen_503_; lean_object* v_auxDeclNGen_504_; lean_object* v_cache_505_; lean_object* v_recordedDeps_506_; lean_object* v_messages_507_; lean_object* v_infoState_508_; lean_object* v_snapshotTasks_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_532_; 
v___x_499_ = lean_st_ref_take(v___y_475_);
v_traceState_500_ = lean_ctor_get(v___x_499_, 4);
v_env_501_ = lean_ctor_get(v___x_499_, 0);
v_nextMacroScope_502_ = lean_ctor_get(v___x_499_, 1);
v_ngen_503_ = lean_ctor_get(v___x_499_, 2);
v_auxDeclNGen_504_ = lean_ctor_get(v___x_499_, 3);
v_cache_505_ = lean_ctor_get(v___x_499_, 5);
v_recordedDeps_506_ = lean_ctor_get(v___x_499_, 6);
v_messages_507_ = lean_ctor_get(v___x_499_, 7);
v_infoState_508_ = lean_ctor_get(v___x_499_, 8);
v_snapshotTasks_509_ = lean_ctor_get(v___x_499_, 9);
v_isSharedCheck_532_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_532_ == 0)
{
v___x_511_ = v___x_499_;
v_isShared_512_ = v_isSharedCheck_532_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_snapshotTasks_509_);
lean_inc(v_infoState_508_);
lean_inc(v_messages_507_);
lean_inc(v_recordedDeps_506_);
lean_inc(v_cache_505_);
lean_inc(v_traceState_500_);
lean_inc(v_auxDeclNGen_504_);
lean_inc(v_ngen_503_);
lean_inc(v_nextMacroScope_502_);
lean_inc(v_env_501_);
lean_dec(v___x_499_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_532_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
uint64_t v_tid_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_530_; 
v_tid_513_ = lean_ctor_get_uint64(v_traceState_500_, sizeof(void*)*1);
v_isSharedCheck_530_ = !lean_is_exclusive(v_traceState_500_);
if (v_isSharedCheck_530_ == 0)
{
lean_object* v_unused_531_; 
v_unused_531_ = lean_ctor_get(v_traceState_500_, 0);
lean_dec(v_unused_531_);
v___x_515_ = v_traceState_500_;
v_isShared_516_ = v_isSharedCheck_530_;
goto v_resetjp_514_;
}
else
{
lean_dec(v_traceState_500_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_530_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_521_; 
v___x_517_ = lean_box(0);
v___x_518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_518_, 0, v_ref_470_);
lean_ctor_set(v___x_518_, 1, v_a_495_);
v___x_519_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_468_, v___x_518_);
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 0, v___x_519_);
v___x_521_ = v___x_515_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_519_);
lean_ctor_set_uint64(v_reuseFailAlloc_529_, sizeof(void*)*1, v_tid_513_);
v___x_521_ = v_reuseFailAlloc_529_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
lean_object* v___x_523_; 
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 4, v___x_521_);
v___x_523_ = v___x_511_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v_env_501_);
lean_ctor_set(v_reuseFailAlloc_528_, 1, v_nextMacroScope_502_);
lean_ctor_set(v_reuseFailAlloc_528_, 2, v_ngen_503_);
lean_ctor_set(v_reuseFailAlloc_528_, 3, v_auxDeclNGen_504_);
lean_ctor_set(v_reuseFailAlloc_528_, 4, v___x_521_);
lean_ctor_set(v_reuseFailAlloc_528_, 5, v_cache_505_);
lean_ctor_set(v_reuseFailAlloc_528_, 6, v_recordedDeps_506_);
lean_ctor_set(v_reuseFailAlloc_528_, 7, v_messages_507_);
lean_ctor_set(v_reuseFailAlloc_528_, 8, v_infoState_508_);
lean_ctor_set(v_reuseFailAlloc_528_, 9, v_snapshotTasks_509_);
v___x_523_ = v_reuseFailAlloc_528_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_524_ = lean_st_ref_put(v___y_475_, v___x_523_);
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 0, v___x_517_);
v___x_526_ = v___x_497_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v___x_517_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3___boxed(lean_object* v_oldTraces_534_, lean_object* v_data_535_, lean_object* v_ref_536_, lean_object* v_msg_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_, lean_object* v___y_541_, lean_object* v___y_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3(v_oldTraces_534_, v_data_535_, v_ref_536_, v_msg_537_, v___y_538_, v___y_539_, v___y_540_, v___y_541_);
lean_dec(v___y_541_);
lean_dec_ref(v___y_540_);
lean_dec(v___y_539_);
lean_dec_ref(v___y_538_);
return v_res_543_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0(void){
_start:
{
lean_object* v___x_544_; double v___x_545_; 
v___x_544_ = lean_unsigned_to_nat(0u);
v___x_545_ = lean_float_of_nat(v___x_544_);
return v___x_545_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2(void){
_start:
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__1));
v___x_548_ = l_Lean_stringToMessageData(v___x_547_);
return v___x_548_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3(void){
_start:
{
lean_object* v___x_549_; double v___x_550_; 
v___x_549_ = lean_unsigned_to_nat(1000u);
v___x_550_ = lean_float_of_nat(v___x_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7(lean_object* v_cls_551_, uint8_t v_collapsed_552_, lean_object* v_tag_553_, lean_object* v_opts_554_, uint8_t v_clsEnabled_555_, lean_object* v_oldTraces_556_, lean_object* v_msg_557_, lean_object* v_resStartStop_558_, lean_object* v___y_559_, lean_object* v___y_560_, lean_object* v___y_561_, lean_object* v___y_562_){
_start:
{
lean_object* v_snd_564_; lean_object* v_fst_565_; lean_object* v_fst_566_; lean_object* v_snd_567_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v_data_571_; lean_object* v___x_582_; uint8_t v___x_583_; lean_object* v___y_585_; lean_object* v_a_586_; uint8_t v___y_601_; 
v_snd_564_ = lean_ctor_get(v_resStartStop_558_, 1);
lean_inc(v_snd_564_);
v_fst_565_ = lean_ctor_get(v_resStartStop_558_, 0);
lean_inc(v_fst_565_);
lean_dec_ref(v_resStartStop_558_);
v_fst_566_ = lean_ctor_get(v_snd_564_, 0);
lean_inc(v_fst_566_);
v_snd_567_ = lean_ctor_get(v_snd_564_, 1);
lean_inc(v_snd_567_);
lean_dec(v_snd_564_);
v___x_582_ = l_Lean_trace_profiler;
v___x_583_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_opts_554_, v___x_582_);
if (v___x_583_ == 0)
{
v___y_601_ = v___x_583_;
goto v___jp_600_;
}
else
{
double v___y_633_; lean_object* v___x_638_; uint8_t v___x_639_; 
v___x_638_ = l_Lean_trace_profiler_useHeartbeats;
v___x_639_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_opts_554_, v___x_638_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; lean_object* v___x_641_; double v___x_642_; double v___x_643_; double v___x_644_; 
v___x_640_ = l_Lean_trace_profiler_threshold;
v___x_641_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(v_opts_554_, v___x_640_);
v___x_642_ = lean_float_of_nat(v___x_641_);
v___x_643_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3);
v___x_644_ = lean_float_div(v___x_642_, v___x_643_);
v___y_633_ = v___x_644_;
goto v___jp_632_;
}
else
{
lean_object* v___x_645_; lean_object* v___x_646_; double v___x_647_; 
v___x_645_ = l_Lean_trace_profiler_threshold;
v___x_646_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(v_opts_554_, v___x_645_);
v___x_647_ = lean_float_of_nat(v___x_646_);
v___y_633_ = v___x_647_;
goto v___jp_632_;
}
v___jp_632_:
{
double v___x_634_; double v___x_635_; double v___x_636_; uint8_t v___x_637_; 
v___x_634_ = lean_unbox_float(v_snd_567_);
v___x_635_ = lean_unbox_float(v_fst_566_);
v___x_636_ = lean_float_sub(v___x_634_, v___x_635_);
v___x_637_ = lean_float_decLt(v___y_633_, v___x_636_);
v___y_601_ = v___x_637_;
goto v___jp_600_;
}
}
v___jp_568_:
{
lean_object* v___x_572_; 
lean_inc(v___y_569_);
v___x_572_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3(v_oldTraces_556_, v_data_571_, v___y_569_, v___y_570_, v___y_559_, v___y_560_, v___y_561_, v___y_562_);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v___x_573_; 
lean_dec_ref_known(v___x_572_, 1);
v___x_573_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_fst_565_);
return v___x_573_;
}
else
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_581_; 
lean_dec(v_fst_565_);
v_a_574_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_581_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_581_ == 0)
{
v___x_576_ = v___x_572_;
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v___x_572_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_579_; 
if (v_isShared_577_ == 0)
{
v___x_579_ = v___x_576_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_a_574_);
v___x_579_ = v_reuseFailAlloc_580_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
return v___x_579_;
}
}
}
}
v___jp_584_:
{
uint8_t v_result_587_; lean_object* v___x_588_; lean_object* v___x_589_; double v___x_590_; lean_object* v_data_591_; 
v_result_587_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7_spec__12(v_fst_565_);
v___x_588_ = lean_box(v_result_587_);
v___x_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
v___x_590_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0);
lean_inc_ref(v_tag_553_);
lean_inc_ref(v___x_589_);
lean_inc(v_cls_551_);
v_data_591_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_591_, 0, v_cls_551_);
lean_ctor_set(v_data_591_, 1, v___x_589_);
lean_ctor_set(v_data_591_, 2, v_tag_553_);
lean_ctor_set_float(v_data_591_, sizeof(void*)*3, v___x_590_);
lean_ctor_set_float(v_data_591_, sizeof(void*)*3 + 8, v___x_590_);
lean_ctor_set_uint8(v_data_591_, sizeof(void*)*3 + 16, v_collapsed_552_);
if (v___x_583_ == 0)
{
lean_dec_ref_known(v___x_589_, 1);
lean_dec(v_snd_567_);
lean_dec(v_fst_566_);
lean_dec_ref(v_tag_553_);
lean_dec(v_cls_551_);
v___y_569_ = v___y_585_;
v___y_570_ = v_a_586_;
v_data_571_ = v_data_591_;
goto v___jp_568_;
}
else
{
lean_object* v_data_592_; double v___x_593_; double v___x_594_; 
lean_dec_ref_known(v_data_591_, 3);
v_data_592_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_592_, 0, v_cls_551_);
lean_ctor_set(v_data_592_, 1, v___x_589_);
lean_ctor_set(v_data_592_, 2, v_tag_553_);
v___x_593_ = lean_unbox_float(v_fst_566_);
lean_dec(v_fst_566_);
lean_ctor_set_float(v_data_592_, sizeof(void*)*3, v___x_593_);
v___x_594_ = lean_unbox_float(v_snd_567_);
lean_dec(v_snd_567_);
lean_ctor_set_float(v_data_592_, sizeof(void*)*3 + 8, v___x_594_);
lean_ctor_set_uint8(v_data_592_, sizeof(void*)*3 + 16, v_collapsed_552_);
v___y_569_ = v___y_585_;
v___y_570_ = v_a_586_;
v_data_571_ = v_data_592_;
goto v___jp_568_;
}
}
v___jp_595_:
{
lean_object* v_ref_596_; lean_object* v___x_597_; 
v_ref_596_ = lean_ctor_get(v___y_561_, 2);
lean_inc(v___y_562_);
lean_inc_ref(v___y_561_);
lean_inc(v___y_560_);
lean_inc_ref(v___y_559_);
lean_inc(v_fst_565_);
v___x_597_ = lean_apply_6(v_msg_557_, v_fst_565_, v___y_559_, v___y_560_, v___y_561_, v___y_562_, lean_box(0));
if (lean_obj_tag(v___x_597_) == 0)
{
lean_object* v_a_598_; 
v_a_598_ = lean_ctor_get(v___x_597_, 0);
lean_inc(v_a_598_);
lean_dec_ref_known(v___x_597_, 1);
v___y_585_ = v_ref_596_;
v_a_586_ = v_a_598_;
goto v___jp_584_;
}
else
{
lean_object* v___x_599_; 
lean_dec_ref_known(v___x_597_, 1);
v___x_599_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2);
v___y_585_ = v_ref_596_;
v_a_586_ = v___x_599_;
goto v___jp_584_;
}
}
v___jp_600_:
{
if (v_clsEnabled_555_ == 0)
{
if (v___y_601_ == 0)
{
lean_object* v___x_602_; lean_object* v_traceState_603_; lean_object* v_env_604_; lean_object* v_nextMacroScope_605_; lean_object* v_ngen_606_; lean_object* v_auxDeclNGen_607_; lean_object* v_cache_608_; lean_object* v_recordedDeps_609_; lean_object* v_messages_610_; lean_object* v_infoState_611_; lean_object* v_snapshotTasks_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_631_; 
lean_dec(v_snd_567_);
lean_dec(v_fst_566_);
lean_dec_ref(v_msg_557_);
lean_dec_ref(v_tag_553_);
lean_dec(v_cls_551_);
v___x_602_ = lean_st_ref_take(v___y_562_);
v_traceState_603_ = lean_ctor_get(v___x_602_, 4);
v_env_604_ = lean_ctor_get(v___x_602_, 0);
v_nextMacroScope_605_ = lean_ctor_get(v___x_602_, 1);
v_ngen_606_ = lean_ctor_get(v___x_602_, 2);
v_auxDeclNGen_607_ = lean_ctor_get(v___x_602_, 3);
v_cache_608_ = lean_ctor_get(v___x_602_, 5);
v_recordedDeps_609_ = lean_ctor_get(v___x_602_, 6);
v_messages_610_ = lean_ctor_get(v___x_602_, 7);
v_infoState_611_ = lean_ctor_get(v___x_602_, 8);
v_snapshotTasks_612_ = lean_ctor_get(v___x_602_, 9);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_602_);
if (v_isSharedCheck_631_ == 0)
{
v___x_614_ = v___x_602_;
v_isShared_615_ = v_isSharedCheck_631_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_snapshotTasks_612_);
lean_inc(v_infoState_611_);
lean_inc(v_messages_610_);
lean_inc(v_recordedDeps_609_);
lean_inc(v_cache_608_);
lean_inc(v_traceState_603_);
lean_inc(v_auxDeclNGen_607_);
lean_inc(v_ngen_606_);
lean_inc(v_nextMacroScope_605_);
lean_inc(v_env_604_);
lean_dec(v___x_602_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_631_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
uint64_t v_tid_616_; lean_object* v_traces_617_; lean_object* v___x_619_; uint8_t v_isShared_620_; uint8_t v_isSharedCheck_630_; 
v_tid_616_ = lean_ctor_get_uint64(v_traceState_603_, sizeof(void*)*1);
v_traces_617_ = lean_ctor_get(v_traceState_603_, 0);
v_isSharedCheck_630_ = !lean_is_exclusive(v_traceState_603_);
if (v_isSharedCheck_630_ == 0)
{
v___x_619_ = v_traceState_603_;
v_isShared_620_ = v_isSharedCheck_630_;
goto v_resetjp_618_;
}
else
{
lean_inc(v_traces_617_);
lean_dec(v_traceState_603_);
v___x_619_ = lean_box(0);
v_isShared_620_ = v_isSharedCheck_630_;
goto v_resetjp_618_;
}
v_resetjp_618_:
{
lean_object* v___x_621_; lean_object* v___x_623_; 
v___x_621_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_556_, v_traces_617_);
lean_dec_ref(v_traces_617_);
if (v_isShared_620_ == 0)
{
lean_ctor_set(v___x_619_, 0, v___x_621_);
v___x_623_ = v___x_619_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v___x_621_);
lean_ctor_set_uint64(v_reuseFailAlloc_629_, sizeof(void*)*1, v_tid_616_);
v___x_623_ = v_reuseFailAlloc_629_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_625_; 
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 4, v___x_623_);
v___x_625_ = v___x_614_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_env_604_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_nextMacroScope_605_);
lean_ctor_set(v_reuseFailAlloc_628_, 2, v_ngen_606_);
lean_ctor_set(v_reuseFailAlloc_628_, 3, v_auxDeclNGen_607_);
lean_ctor_set(v_reuseFailAlloc_628_, 4, v___x_623_);
lean_ctor_set(v_reuseFailAlloc_628_, 5, v_cache_608_);
lean_ctor_set(v_reuseFailAlloc_628_, 6, v_recordedDeps_609_);
lean_ctor_set(v_reuseFailAlloc_628_, 7, v_messages_610_);
lean_ctor_set(v_reuseFailAlloc_628_, 8, v_infoState_611_);
lean_ctor_set(v_reuseFailAlloc_628_, 9, v_snapshotTasks_612_);
v___x_625_ = v_reuseFailAlloc_628_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_626_ = lean_st_ref_put(v___y_562_, v___x_625_);
v___x_627_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_fst_565_);
return v___x_627_;
}
}
}
}
}
else
{
goto v___jp_595_;
}
}
else
{
goto v___jp_595_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___boxed(lean_object* v_cls_648_, lean_object* v_collapsed_649_, lean_object* v_tag_650_, lean_object* v_opts_651_, lean_object* v_clsEnabled_652_, lean_object* v_oldTraces_653_, lean_object* v_msg_654_, lean_object* v_resStartStop_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_, lean_object* v___y_660_){
_start:
{
uint8_t v_collapsed_boxed_661_; uint8_t v_clsEnabled_boxed_662_; lean_object* v_res_663_; 
v_collapsed_boxed_661_ = lean_unbox(v_collapsed_649_);
v_clsEnabled_boxed_662_ = lean_unbox(v_clsEnabled_652_);
v_res_663_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7(v_cls_648_, v_collapsed_boxed_661_, v_tag_650_, v_opts_651_, v_clsEnabled_boxed_662_, v_oldTraces_653_, v_msg_654_, v_resStartStop_655_, v___y_656_, v___y_657_, v___y_658_, v___y_659_);
lean_dec(v___y_659_);
lean_dec_ref(v___y_658_);
lean_dec(v___y_657_);
lean_dec_ref(v___y_656_);
lean_dec_ref(v_opts_651_);
return v_res_663_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1(void){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__0));
v___x_666_ = l_Lean_stringToMessageData(v___x_665_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8(lean_object* v_head_667_, lean_object* v_x_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_){
_start:
{
lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_674_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___closed__1);
v___x_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_675_, 0, v_head_667_);
v___x_676_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_676_, 0, v___x_674_);
lean_ctor_set(v___x_676_, 1, v___x_675_);
v___x_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_677_, 0, v___x_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___boxed(lean_object* v_head_678_, lean_object* v_x_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v___y_684_){
_start:
{
lean_object* v_res_685_; 
v_res_685_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8(v_head_678_, v_x_679_, v___y_680_, v___y_681_, v___y_682_, v___y_683_);
lean_dec(v___y_683_);
lean_dec_ref(v___y_682_);
lean_dec(v___y_681_);
lean_dec_ref(v___y_680_);
lean_dec_ref(v_x_679_);
return v_res_685_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize(lean_object* v_keys_686_, size_t v_i_687_, lean_object* v_k_688_){
_start:
{
size_t v___x_689_; uint8_t v___x_690_; 
v___x_689_ = lean_array_size(v_keys_686_);
v___x_690_ = lean_usize_dec_lt(v_i_687_, v___x_689_);
if (v___x_690_ == 0)
{
return v___x_690_;
}
else
{
lean_object* v_k_x27_691_; uint8_t v___x_692_; 
v_k_x27_691_ = lean_array_uget_borrowed(v_keys_686_, v_i_687_);
v___x_692_ = l_Lean_instBEqMVarId_beq(v_k_688_, v_k_x27_691_);
if (v___x_692_ == 0)
{
size_t v___x_693_; size_t v___x_694_; 
v___x_693_ = ((size_t)1ULL);
v___x_694_ = lean_usize_add(v_i_687_, v___x_693_);
v_i_687_ = v___x_694_;
goto _start;
}
else
{
return v___x_690_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg(lean_object* v_keys_696_, lean_object* v_i_697_, lean_object* v_k_698_){
_start:
{
uint8_t v___x_699_; 
v___x_699_ = lean_is_scalar(v_i_697_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_700_ = lean_array_get_size(v_keys_696_);
v___x_701_ = lean_nat_dec_lt(v_i_697_, v___x_700_);
if (v___x_701_ == 0)
{
lean_dec(v_i_697_);
return v___x_701_;
}
else
{
lean_object* v_k_x27_702_; uint8_t v___x_703_; 
v_k_x27_702_ = lean_array_fget_borrowed(v_keys_696_, v_i_697_);
v___x_703_ = l_Lean_instBEqMVarId_beq(v_k_698_, v_k_x27_702_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; lean_object* v___x_705_; 
v___x_704_ = lean_unsigned_to_nat(1u);
v___x_705_ = lean_nat_add(v_i_697_, v___x_704_);
lean_dec(v_i_697_);
v_i_697_ = v___x_705_;
goto _start;
}
else
{
lean_dec(v_i_697_);
return v___x_701_;
}
}
}
else
{
size_t v___x_707_; uint8_t v___x_708_; 
v___x_707_ = lean_usize_of_nat(v_i_697_);
lean_dec(v_i_697_);
v___x_708_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize(v_keys_696_, v___x_707_, v_k_698_);
return v___x_708_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize___boxed(lean_object* v_keys_709_, lean_object* v_i_710_, lean_object* v_k_711_){
_start:
{
size_t v_i_boxed_712_; uint8_t v_res_713_; lean_object* v_r_714_; 
v_i_boxed_712_ = lean_unbox_usize(v_i_710_);
lean_dec(v_i_710_);
v_res_713_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___usize(v_keys_709_, v_i_boxed_712_, v_k_711_);
lean_dec(v_k_711_);
lean_dec_ref(v_keys_709_);
v_r_714_ = lean_box(v_res_713_);
return v_r_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg___boxed(lean_object* v_keys_715_, lean_object* v_i_716_, lean_object* v_k_717_){
_start:
{
uint8_t v_res_718_; lean_object* v_r_719_; 
v_res_718_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg(v_keys_715_, v_i_716_, v_k_717_);
lean_dec(v_k_717_);
lean_dec_ref(v_keys_715_);
v_r_719_ = lean_box(v_res_718_);
return v_r_719_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg(lean_object* v_x_720_, size_t v_x_721_, lean_object* v_x_722_){
_start:
{
if (lean_obj_tag(v_x_720_) == 0)
{
lean_object* v_es_723_; lean_object* v___x_724_; size_t v___x_725_; size_t v___x_726_; lean_object* v_j_727_; lean_object* v___x_728_; 
v_es_723_ = lean_ctor_get(v_x_720_, 0);
v___x_724_ = lean_box(2);
v___x_725_ = ((size_t)31ULL);
v___x_726_ = lean_usize_land(v_x_721_, v___x_725_);
v_j_727_ = lean_usize_to_nat(v___x_726_);
v___x_728_ = lean_array_get_borrowed(v___x_724_, v_es_723_, v_j_727_);
lean_dec(v_j_727_);
switch(lean_obj_tag(v___x_728_))
{
case 0:
{
lean_object* v_key_729_; uint8_t v___x_730_; 
v_key_729_ = lean_ctor_get(v___x_728_, 0);
v___x_730_ = l_Lean_instBEqMVarId_beq(v_x_722_, v_key_729_);
return v___x_730_;
}
case 1:
{
lean_object* v_node_731_; size_t v___x_732_; size_t v___x_733_; 
v_node_731_ = lean_ctor_get(v___x_728_, 0);
v___x_732_ = ((size_t)5ULL);
v___x_733_ = lean_usize_shift_right(v_x_721_, v___x_732_);
v_x_720_ = v_node_731_;
v_x_721_ = v___x_733_;
goto _start;
}
default: 
{
uint8_t v___x_735_; 
v___x_735_ = 0;
return v___x_735_;
}
}
}
else
{
lean_object* v_ks_736_; lean_object* v___x_737_; uint8_t v___x_738_; 
v_ks_736_ = lean_ctor_get(v_x_720_, 0);
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg(v_ks_736_, v___x_737_, v_x_722_);
return v___x_738_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg___boxed(lean_object* v_x_739_, lean_object* v_x_740_, lean_object* v_x_741_){
_start:
{
size_t v_x_74055__boxed_742_; uint8_t v_res_743_; lean_object* v_r_744_; 
v_x_74055__boxed_742_ = lean_unbox_usize(v_x_740_);
lean_dec(v_x_740_);
v_res_743_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg(v_x_739_, v_x_74055__boxed_742_, v_x_741_);
lean_dec(v_x_741_);
lean_dec_ref(v_x_739_);
v_r_744_ = lean_box(v_res_743_);
return v_r_744_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg(lean_object* v_x_745_, lean_object* v_x_746_){
_start:
{
uint64_t v___x_747_; size_t v___x_748_; uint8_t v___x_749_; 
v___x_747_ = l_Lean_instHashableMVarId_hash(v_x_746_);
v___x_748_ = lean_uint64_to_usize(v___x_747_);
v___x_749_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg(v_x_745_, v___x_748_, v_x_746_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg___boxed(lean_object* v_x_750_, lean_object* v_x_751_){
_start:
{
uint8_t v_res_752_; lean_object* v_r_753_; 
v_res_752_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg(v_x_750_, v_x_751_);
lean_dec(v_x_751_);
lean_dec_ref(v_x_750_);
v_r_753_ = lean_box(v_res_752_);
return v_r_753_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(lean_object* v_mvarId_754_, lean_object* v___y_755_){
_start:
{
lean_object* v___x_757_; lean_object* v_mctx_758_; lean_object* v_eAssignment_759_; uint8_t v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_757_ = lean_st_ref_get(v___y_755_);
v_mctx_758_ = lean_ctor_get(v___x_757_, 0);
lean_inc_ref(v_mctx_758_);
lean_dec(v___x_757_);
v_eAssignment_759_ = lean_ctor_get(v_mctx_758_, 8);
lean_inc_ref(v_eAssignment_759_);
lean_dec_ref(v_mctx_758_);
v___x_760_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg(v_eAssignment_759_, v_mvarId_754_);
lean_dec_ref(v_eAssignment_759_);
v___x_761_ = lean_box(v___x_760_);
v___x_762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg___boxed(lean_object* v_mvarId_763_, lean_object* v___y_764_, lean_object* v___y_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(v_mvarId_763_, v___y_764_);
lean_dec(v___y_764_);
lean_dec(v_mvarId_763_);
return v_res_766_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1(void){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_768_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__0));
v___x_769_ = l_Lean_stringToMessageData(v___x_768_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3(lean_object* v_head_770_, lean_object* v_x_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_){
_start:
{
lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v_a_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_788_; 
v___x_777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_777_, 0, v_head_770_);
v___x_778_ = l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(v___x_777_, v___y_772_, v___y_773_, v___y_774_, v___y_775_);
v_a_779_ = lean_ctor_get(v___x_778_, 0);
v_isSharedCheck_788_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_788_ == 0)
{
v___x_781_ = v___x_778_;
v_isShared_782_ = v_isSharedCheck_788_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_a_779_);
lean_dec(v___x_778_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_788_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_786_; 
v___x_783_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___closed__1);
v___x_784_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
lean_ctor_set(v___x_784_, 1, v_a_779_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 0, v___x_784_);
v___x_786_ = v___x_781_;
goto v_reusejp_785_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v___x_784_);
v___x_786_ = v_reuseFailAlloc_787_;
goto v_reusejp_785_;
}
v_reusejp_785_:
{
return v___x_786_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___boxed(lean_object* v_head_789_, lean_object* v_x_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_, lean_object* v___y_794_, lean_object* v___y_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3(v_head_789_, v_x_790_, v___y_791_, v___y_792_, v___y_793_, v___y_794_);
lean_dec(v___y_794_);
lean_dec_ref(v___y_793_);
lean_dec(v___y_792_);
lean_dec_ref(v___y_791_);
lean_dec_ref(v_x_790_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(lean_object* v_msg_797_, lean_object* v___y_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_){
_start:
{
lean_object* v_ref_803_; lean_object* v___x_804_; lean_object* v_a_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_813_; 
v_ref_803_ = lean_ctor_get(v___y_800_, 2);
v___x_804_ = l_Lean_addMessageContextFull___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__5(v_msg_797_, v___y_798_, v___y_799_, v___y_800_, v___y_801_);
v_a_805_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_813_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_813_ == 0)
{
v___x_807_ = v___x_804_;
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_a_805_);
lean_dec(v___x_804_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_813_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v___x_809_; lean_object* v___x_811_; 
lean_inc(v_ref_803_);
v___x_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_809_, 0, v_ref_803_);
lean_ctor_set(v___x_809_, 1, v_a_805_);
if (v_isShared_808_ == 0)
{
lean_ctor_set_tag(v___x_807_, 1);
lean_ctor_set(v___x_807_, 0, v___x_809_);
v___x_811_ = v___x_807_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_809_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg___boxed(lean_object* v_msg_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v_msg_814_, v___y_815_, v___y_816_, v___y_817_, v___y_818_);
lean_dec(v___y_818_);
lean_dec_ref(v___y_817_);
lean_dec(v___y_816_);
lean_dec_ref(v___y_815_);
return v_res_820_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__0));
v___x_823_ = l_Lean_stringToMessageData(v___x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5(lean_object* v_a_824_, lean_object* v_x_825_, lean_object* v___y_826_, lean_object* v___y_827_, lean_object* v___y_828_, lean_object* v___y_829_){
_start:
{
lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_831_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___closed__1);
v___x_832_ = l_Lean_Exception_toMessageData(v_a_824_);
v___x_833_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_831_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___boxed(lean_object* v_a_835_, lean_object* v_x_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5(v_a_835_, v_x_836_, v___y_837_, v___y_838_, v___y_839_, v___y_840_);
lean_dec(v___y_840_);
lean_dec_ref(v___y_839_);
lean_dec(v___y_838_);
lean_dec_ref(v___y_837_);
lean_dec_ref(v_x_836_);
return v_res_842_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5(lean_object* v_e_843_){
_start:
{
if (lean_obj_tag(v_e_843_) == 0)
{
uint8_t v___x_844_; 
v___x_844_ = 2;
return v___x_844_;
}
else
{
uint8_t v___x_845_; 
v___x_845_ = 0;
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5___boxed(lean_object* v_e_846_){
_start:
{
uint8_t v_res_847_; lean_object* v_r_848_; 
v_res_847_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5(v_e_846_);
lean_dec_ref(v_e_846_);
v_r_848_ = lean_box(v_res_847_);
return v_r_848_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(lean_object* v_cls_849_, uint8_t v_collapsed_850_, lean_object* v_tag_851_, lean_object* v_opts_852_, uint8_t v_clsEnabled_853_, lean_object* v_oldTraces_854_, lean_object* v_msg_855_, lean_object* v_resStartStop_856_, lean_object* v___y_857_, lean_object* v___y_858_, lean_object* v___y_859_, lean_object* v___y_860_){
_start:
{
lean_object* v_snd_862_; lean_object* v_fst_863_; lean_object* v_fst_864_; lean_object* v_snd_865_; lean_object* v___y_867_; lean_object* v___y_868_; lean_object* v_data_869_; lean_object* v___x_880_; uint8_t v___x_881_; lean_object* v___y_883_; lean_object* v_a_884_; uint8_t v___y_899_; 
v_snd_862_ = lean_ctor_get(v_resStartStop_856_, 1);
lean_inc(v_snd_862_);
v_fst_863_ = lean_ctor_get(v_resStartStop_856_, 0);
lean_inc(v_fst_863_);
lean_dec_ref(v_resStartStop_856_);
v_fst_864_ = lean_ctor_get(v_snd_862_, 0);
lean_inc(v_fst_864_);
v_snd_865_ = lean_ctor_get(v_snd_862_, 1);
lean_inc(v_snd_865_);
lean_dec(v_snd_862_);
v___x_880_ = l_Lean_trace_profiler;
v___x_881_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_opts_852_, v___x_880_);
if (v___x_881_ == 0)
{
v___y_899_ = v___x_881_;
goto v___jp_898_;
}
else
{
double v___y_931_; lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_936_ = l_Lean_trace_profiler_useHeartbeats;
v___x_937_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_opts_852_, v___x_936_);
if (v___x_937_ == 0)
{
lean_object* v___x_938_; lean_object* v___x_939_; double v___x_940_; double v___x_941_; double v___x_942_; 
v___x_938_ = l_Lean_trace_profiler_threshold;
v___x_939_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(v_opts_852_, v___x_938_);
v___x_940_ = lean_float_of_nat(v___x_939_);
v___x_941_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__3);
v___x_942_ = lean_float_div(v___x_940_, v___x_941_);
v___y_931_ = v___x_942_;
goto v___jp_930_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; double v___x_945_; 
v___x_943_ = l_Lean_trace_profiler_threshold;
v___x_944_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__6(v_opts_852_, v___x_943_);
v___x_945_ = lean_float_of_nat(v___x_944_);
v___y_931_ = v___x_945_;
goto v___jp_930_;
}
v___jp_930_:
{
double v___x_932_; double v___x_933_; double v___x_934_; uint8_t v___x_935_; 
v___x_932_ = lean_unbox_float(v_snd_865_);
v___x_933_ = lean_unbox_float(v_fst_864_);
v___x_934_ = lean_float_sub(v___x_932_, v___x_933_);
v___x_935_ = lean_float_decLt(v___y_931_, v___x_934_);
v___y_899_ = v___x_935_;
goto v___jp_898_;
}
}
v___jp_866_:
{
lean_object* v___x_870_; 
lean_inc(v___y_868_);
v___x_870_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__3(v_oldTraces_854_, v_data_869_, v___y_868_, v___y_867_, v___y_857_, v___y_858_, v___y_859_, v___y_860_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v___x_871_; 
lean_dec_ref_known(v___x_870_, 1);
v___x_871_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_fst_863_);
return v___x_871_;
}
else
{
lean_object* v_a_872_; lean_object* v___x_874_; uint8_t v_isShared_875_; uint8_t v_isSharedCheck_879_; 
lean_dec(v_fst_863_);
v_a_872_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_879_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_879_ == 0)
{
v___x_874_ = v___x_870_;
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
else
{
lean_inc(v_a_872_);
lean_dec(v___x_870_);
v___x_874_ = lean_box(0);
v_isShared_875_ = v_isSharedCheck_879_;
goto v_resetjp_873_;
}
v_resetjp_873_:
{
lean_object* v___x_877_; 
if (v_isShared_875_ == 0)
{
v___x_877_ = v___x_874_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_a_872_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
}
v___jp_882_:
{
uint8_t v_result_885_; lean_object* v___x_886_; lean_object* v___x_887_; double v___x_888_; lean_object* v_data_889_; 
v_result_885_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__5(v_fst_863_);
v___x_886_ = lean_box(v_result_885_);
v___x_887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_887_, 0, v___x_886_);
v___x_888_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__0);
lean_inc_ref(v_tag_851_);
lean_inc_ref(v___x_887_);
lean_inc(v_cls_849_);
v_data_889_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_889_, 0, v_cls_849_);
lean_ctor_set(v_data_889_, 1, v___x_887_);
lean_ctor_set(v_data_889_, 2, v_tag_851_);
lean_ctor_set_float(v_data_889_, sizeof(void*)*3, v___x_888_);
lean_ctor_set_float(v_data_889_, sizeof(void*)*3 + 8, v___x_888_);
lean_ctor_set_uint8(v_data_889_, sizeof(void*)*3 + 16, v_collapsed_850_);
if (v___x_881_ == 0)
{
lean_dec_ref_known(v___x_887_, 1);
lean_dec(v_snd_865_);
lean_dec(v_fst_864_);
lean_dec_ref(v_tag_851_);
lean_dec(v_cls_849_);
v___y_867_ = v_a_884_;
v___y_868_ = v___y_883_;
v_data_869_ = v_data_889_;
goto v___jp_866_;
}
else
{
lean_object* v_data_890_; double v___x_891_; double v___x_892_; 
lean_dec_ref_known(v_data_889_, 3);
v_data_890_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_890_, 0, v_cls_849_);
lean_ctor_set(v_data_890_, 1, v___x_887_);
lean_ctor_set(v_data_890_, 2, v_tag_851_);
v___x_891_ = lean_unbox_float(v_fst_864_);
lean_dec(v_fst_864_);
lean_ctor_set_float(v_data_890_, sizeof(void*)*3, v___x_891_);
v___x_892_ = lean_unbox_float(v_snd_865_);
lean_dec(v_snd_865_);
lean_ctor_set_float(v_data_890_, sizeof(void*)*3 + 8, v___x_892_);
lean_ctor_set_uint8(v_data_890_, sizeof(void*)*3 + 16, v_collapsed_850_);
v___y_867_ = v_a_884_;
v___y_868_ = v___y_883_;
v_data_869_ = v_data_890_;
goto v___jp_866_;
}
}
v___jp_893_:
{
lean_object* v_ref_894_; lean_object* v___x_895_; 
v_ref_894_ = lean_ctor_get(v___y_859_, 2);
lean_inc(v___y_860_);
lean_inc_ref(v___y_859_);
lean_inc(v___y_858_);
lean_inc_ref(v___y_857_);
lean_inc(v_fst_863_);
v___x_895_ = lean_apply_6(v_msg_855_, v_fst_863_, v___y_857_, v___y_858_, v___y_859_, v___y_860_, lean_box(0));
if (lean_obj_tag(v___x_895_) == 0)
{
lean_object* v_a_896_; 
v_a_896_ = lean_ctor_get(v___x_895_, 0);
lean_inc(v_a_896_);
lean_dec_ref_known(v___x_895_, 1);
v___y_883_ = v_ref_894_;
v_a_884_ = v_a_896_;
goto v___jp_882_;
}
else
{
lean_object* v___x_897_; 
lean_dec_ref_known(v___x_895_, 1);
v___x_897_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7___closed__2);
v___y_883_ = v_ref_894_;
v_a_884_ = v___x_897_;
goto v___jp_882_;
}
}
v___jp_898_:
{
if (v_clsEnabled_853_ == 0)
{
if (v___y_899_ == 0)
{
lean_object* v___x_900_; lean_object* v_traceState_901_; lean_object* v_env_902_; lean_object* v_nextMacroScope_903_; lean_object* v_ngen_904_; lean_object* v_auxDeclNGen_905_; lean_object* v_cache_906_; lean_object* v_recordedDeps_907_; lean_object* v_messages_908_; lean_object* v_infoState_909_; lean_object* v_snapshotTasks_910_; lean_object* v___x_912_; uint8_t v_isShared_913_; uint8_t v_isSharedCheck_929_; 
lean_dec(v_snd_865_);
lean_dec(v_fst_864_);
lean_dec_ref(v_msg_855_);
lean_dec_ref(v_tag_851_);
lean_dec(v_cls_849_);
v___x_900_ = lean_st_ref_take(v___y_860_);
v_traceState_901_ = lean_ctor_get(v___x_900_, 4);
v_env_902_ = lean_ctor_get(v___x_900_, 0);
v_nextMacroScope_903_ = lean_ctor_get(v___x_900_, 1);
v_ngen_904_ = lean_ctor_get(v___x_900_, 2);
v_auxDeclNGen_905_ = lean_ctor_get(v___x_900_, 3);
v_cache_906_ = lean_ctor_get(v___x_900_, 5);
v_recordedDeps_907_ = lean_ctor_get(v___x_900_, 6);
v_messages_908_ = lean_ctor_get(v___x_900_, 7);
v_infoState_909_ = lean_ctor_get(v___x_900_, 8);
v_snapshotTasks_910_ = lean_ctor_get(v___x_900_, 9);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_929_ == 0)
{
v___x_912_ = v___x_900_;
v_isShared_913_ = v_isSharedCheck_929_;
goto v_resetjp_911_;
}
else
{
lean_inc(v_snapshotTasks_910_);
lean_inc(v_infoState_909_);
lean_inc(v_messages_908_);
lean_inc(v_recordedDeps_907_);
lean_inc(v_cache_906_);
lean_inc(v_traceState_901_);
lean_inc(v_auxDeclNGen_905_);
lean_inc(v_ngen_904_);
lean_inc(v_nextMacroScope_903_);
lean_inc(v_env_902_);
lean_dec(v___x_900_);
v___x_912_ = lean_box(0);
v_isShared_913_ = v_isSharedCheck_929_;
goto v_resetjp_911_;
}
v_resetjp_911_:
{
uint64_t v_tid_914_; lean_object* v_traces_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_928_; 
v_tid_914_ = lean_ctor_get_uint64(v_traceState_901_, sizeof(void*)*1);
v_traces_915_ = lean_ctor_get(v_traceState_901_, 0);
v_isSharedCheck_928_ = !lean_is_exclusive(v_traceState_901_);
if (v_isSharedCheck_928_ == 0)
{
v___x_917_ = v_traceState_901_;
v_isShared_918_ = v_isSharedCheck_928_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_traces_915_);
lean_dec(v_traceState_901_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_928_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v___x_919_; lean_object* v___x_921_; 
v___x_919_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_854_, v_traces_915_);
lean_dec_ref(v_traces_915_);
if (v_isShared_918_ == 0)
{
lean_ctor_set(v___x_917_, 0, v___x_919_);
v___x_921_ = v___x_917_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v___x_919_);
lean_ctor_set_uint64(v_reuseFailAlloc_927_, sizeof(void*)*1, v_tid_914_);
v___x_921_ = v_reuseFailAlloc_927_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v___x_923_; 
if (v_isShared_913_ == 0)
{
lean_ctor_set(v___x_912_, 4, v___x_921_);
v___x_923_ = v___x_912_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_env_902_);
lean_ctor_set(v_reuseFailAlloc_926_, 1, v_nextMacroScope_903_);
lean_ctor_set(v_reuseFailAlloc_926_, 2, v_ngen_904_);
lean_ctor_set(v_reuseFailAlloc_926_, 3, v_auxDeclNGen_905_);
lean_ctor_set(v_reuseFailAlloc_926_, 4, v___x_921_);
lean_ctor_set(v_reuseFailAlloc_926_, 5, v_cache_906_);
lean_ctor_set(v_reuseFailAlloc_926_, 6, v_recordedDeps_907_);
lean_ctor_set(v_reuseFailAlloc_926_, 7, v_messages_908_);
lean_ctor_set(v_reuseFailAlloc_926_, 8, v_infoState_909_);
lean_ctor_set(v_reuseFailAlloc_926_, 9, v_snapshotTasks_910_);
v___x_923_ = v_reuseFailAlloc_926_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_924_ = lean_st_ref_put(v___y_860_, v___x_923_);
v___x_925_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_fst_863_);
return v___x_925_;
}
}
}
}
}
else
{
goto v___jp_893_;
}
}
else
{
goto v___jp_893_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3___boxed(lean_object* v_cls_946_, lean_object* v_collapsed_947_, lean_object* v_tag_948_, lean_object* v_opts_949_, lean_object* v_clsEnabled_950_, lean_object* v_oldTraces_951_, lean_object* v_msg_952_, lean_object* v_resStartStop_953_, lean_object* v___y_954_, lean_object* v___y_955_, lean_object* v___y_956_, lean_object* v___y_957_, lean_object* v___y_958_){
_start:
{
uint8_t v_collapsed_boxed_959_; uint8_t v_clsEnabled_boxed_960_; lean_object* v_res_961_; 
v_collapsed_boxed_959_ = lean_unbox(v_collapsed_947_);
v_clsEnabled_boxed_960_ = lean_unbox(v_clsEnabled_950_);
v_res_961_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_cls_946_, v_collapsed_boxed_959_, v_tag_948_, v_opts_949_, v_clsEnabled_boxed_960_, v_oldTraces_951_, v_msg_952_, v_resStartStop_953_, v___y_954_, v___y_955_, v___y_956_, v___y_957_);
lean_dec(v___y_957_);
lean_dec_ref(v___y_956_);
lean_dec(v___y_955_);
lean_dec_ref(v___y_954_);
lean_dec_ref(v_opts_949_);
return v_res_961_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1(void){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__0));
v___x_964_ = l_Lean_stringToMessageData(v___x_963_);
return v___x_964_;
}
}
static double _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2(void){
_start:
{
lean_object* v___x_965_; double v___x_966_; 
v___x_965_ = lean_unsigned_to_nat(1000000000u);
v___x_966_ = lean_float_of_nat(v___x_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___boxed(lean_object* v_cfg_975_, lean_object* v_trace_976_, lean_object* v_next_977_, lean_object* v_goals_978_, lean_object* v_n_979_, lean_object* v_curr_980_, lean_object* v_acc_981_, lean_object* v_a_982_, lean_object* v_a_983_, lean_object* v_a_984_, lean_object* v_a_985_, lean_object* v_a_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run(v_cfg_975_, v_trace_976_, v_next_977_, v_goals_978_, v_n_979_, v_curr_980_, v_acc_981_, v_a_982_, v_a_983_, v_a_984_, v_a_985_);
lean_dec(v_a_985_);
lean_dec_ref(v_a_984_);
lean_dec(v_a_983_);
lean_dec_ref(v_a_982_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2(lean_object* v_tail_988_, lean_object* v_cfg_989_, lean_object* v_trace_990_, lean_object* v_next_991_, lean_object* v_goals_992_, lean_object* v_n_993_, lean_object* v_acc_994_, lean_object* v_r_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1001_ = l_List_appendTR___redArg(v_r_995_, v_tail_988_);
v___x_1002_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___boxed), 12, 7);
lean_closure_set(v___x_1002_, 0, v_cfg_989_);
lean_closure_set(v___x_1002_, 1, v_trace_990_);
lean_closure_set(v___x_1002_, 2, v_next_991_);
lean_closure_set(v___x_1002_, 3, v_goals_992_);
lean_closure_set(v___x_1002_, 4, v_n_993_);
lean_closure_set(v___x_1002_, 5, v___x_1001_);
lean_closure_set(v___x_1002_, 6, v_acc_994_);
v___x_1003_ = l_Lean_observing_x3f___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__4___redArg(v___x_1002_, v___y_996_, v___y_997_, v___y_998_, v___y_999_);
return v___x_1003_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2___boxed(lean_object* v_tail_1004_, lean_object* v_cfg_1005_, lean_object* v_trace_1006_, lean_object* v_next_1007_, lean_object* v_goals_1008_, lean_object* v_n_1009_, lean_object* v_acc_1010_, lean_object* v_r_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2(v_tail_1004_, v_cfg_1005_, v_trace_1006_, v_next_1007_, v_goals_1008_, v_n_1009_, v_acc_1010_, v_r_1011_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_);
lean_dec(v___y_1015_);
lean_dec_ref(v___y_1014_);
lean_dec(v___y_1013_);
lean_dec_ref(v___y_1012_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(lean_object* v_maxDepth_1018_, lean_object* v_proc_1019_, lean_object* v_suspend_1020_, lean_object* v_discharge_1021_, uint8_t v_commitIndependentGoals_1022_, lean_object* v_trace_1023_, lean_object* v_next_1024_, lean_object* v_goals_1025_, lean_object* v_n_1026_, lean_object* v_curr_1027_, lean_object* v_acc_1028_, lean_object* v_a_1029_, lean_object* v_a_1030_, lean_object* v_a_1031_, lean_object* v_a_1032_){
_start:
{
lean_object* v_zero_1034_; uint8_t v_isZero_1035_; 
v_zero_1034_ = lean_unsigned_to_nat(0u);
v_isZero_1035_ = lean_nat_dec_eq(v_n_1026_, v_zero_1034_);
if (v_isZero_1035_ == 1)
{
lean_object* v___x_1036_; lean_object* v___x_1037_; 
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_n_1026_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v___x_1036_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__1);
v___x_1037_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_1036_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1037_;
}
else
{
lean_object* v___y_1039_; uint8_t v___y_1040_; uint8_t v___y_1041_; lean_object* v___y_1042_; lean_object* v___y_1043_; lean_object* v___y_1044_; lean_object* v___y_1045_; lean_object* v_a_1046_; lean_object* v___y_1059_; uint8_t v___y_1060_; uint8_t v___y_1061_; lean_object* v___y_1062_; lean_object* v___y_1063_; lean_object* v___y_1064_; lean_object* v___y_1065_; lean_object* v_a_1066_; lean_object* v___y_1069_; uint8_t v___y_1070_; uint8_t v___y_1071_; lean_object* v___y_1072_; lean_object* v___y_1073_; lean_object* v___y_1074_; lean_object* v___y_1075_; lean_object* v_a_1076_; lean_object* v___y_1079_; uint8_t v___y_1080_; uint8_t v___y_1081_; lean_object* v___y_1082_; lean_object* v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; lean_object* v___y_1086_; lean_object* v___y_1090_; uint8_t v___y_1091_; uint8_t v___y_1092_; lean_object* v___y_1093_; lean_object* v___y_1094_; lean_object* v___y_1095_; lean_object* v___y_1096_; lean_object* v_a_1097_; lean_object* v___y_1107_; uint8_t v___y_1108_; uint8_t v___y_1109_; lean_object* v___y_1110_; lean_object* v___y_1111_; lean_object* v___y_1112_; lean_object* v___y_1113_; lean_object* v_a_1114_; lean_object* v___y_1117_; uint8_t v___y_1118_; uint8_t v___y_1119_; lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v_a_1124_; lean_object* v___y_1127_; uint8_t v___y_1128_; uint8_t v___y_1129_; lean_object* v___y_1130_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1134_; uint8_t v___y_1138_; lean_object* v___y_1139_; uint8_t v___y_1140_; lean_object* v___y_1141_; lean_object* v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v_a_1145_; uint8_t v___y_1158_; lean_object* v___y_1159_; uint8_t v___y_1160_; lean_object* v___y_1161_; lean_object* v___y_1162_; lean_object* v___y_1163_; lean_object* v___y_1164_; lean_object* v_a_1165_; uint8_t v___y_1175_; lean_object* v___y_1176_; uint8_t v___y_1177_; lean_object* v___y_1178_; lean_object* v___y_1179_; lean_object* v___y_1180_; lean_object* v___y_1181_; lean_object* v_cfg_1222_; lean_object* v___f_1223_; lean_object* v___y_1225_; uint8_t v___y_1226_; lean_object* v___y_1227_; lean_object* v___y_1228_; lean_object* v___y_1229_; uint8_t v___y_1230_; lean_object* v_a_1231_; uint8_t v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v___y_1247_; lean_object* v___y_1248_; uint8_t v___y_1249_; lean_object* v_a_1250_; lean_object* v___f_1259_; uint8_t v___y_1261_; uint8_t v___y_1262_; lean_object* v___y_1263_; lean_object* v___y_1264_; lean_object* v___y_1265_; lean_object* v___y_1266_; lean_object* v_a_1267_; uint8_t v___y_1277_; uint8_t v___y_1278_; lean_object* v___y_1279_; lean_object* v___y_1280_; lean_object* v___y_1281_; lean_object* v___y_1282_; lean_object* v_a_1283_; lean_object* v___y_1296_; lean_object* v___y_1297_; uint8_t v___y_1298_; uint8_t v___y_1299_; lean_object* v___y_1300_; lean_object* v___y_1301_; uint8_t v___y_1302_; lean_object* v___y_1303_; lean_object* v___y_1304_; lean_object* v___y_1305_; lean_object* v_a_1306_; lean_object* v___y_1316_; lean_object* v___y_1317_; uint8_t v___y_1318_; uint8_t v___y_1319_; lean_object* v___y_1320_; lean_object* v___y_1321_; lean_object* v___y_1322_; lean_object* v___y_1323_; uint8_t v___y_1324_; lean_object* v___y_1325_; lean_object* v___y_1326_; lean_object* v___y_1348_; lean_object* v___y_1349_; uint8_t v___y_1350_; uint8_t v___y_1351_; lean_object* v___y_1352_; lean_object* v___y_1353_; lean_object* v___y_1354_; lean_object* v___y_1355_; uint8_t v___y_1356_; lean_object* v___y_1357_; lean_object* v_a_1358_; lean_object* v___y_1368_; uint8_t v___y_1369_; uint8_t v___y_1370_; lean_object* v___y_1371_; lean_object* v___y_1372_; lean_object* v___y_1373_; lean_object* v___y_1374_; lean_object* v___y_1375_; uint8_t v___y_1376_; lean_object* v___y_1377_; lean_object* v___y_1378_; lean_object* v___y_1400_; uint8_t v___y_1401_; uint8_t v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; uint8_t v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; lean_object* v_a_1410_; lean_object* v___y_1423_; uint8_t v___y_1424_; uint8_t v___y_1425_; lean_object* v___y_1426_; uint8_t v___y_1427_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1431_; lean_object* v___y_1432_; lean_object* v___y_1433_; lean_object* v___y_1455_; uint8_t v___y_1456_; uint8_t v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1459_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; uint8_t v___y_1463_; lean_object* v___y_1464_; lean_object* v_a_1465_; lean_object* v___y_1478_; uint8_t v___y_1479_; uint8_t v___y_1480_; lean_object* v___y_1481_; lean_object* v___y_1482_; lean_object* v___y_1483_; lean_object* v___y_1484_; lean_object* v___y_1485_; lean_object* v___y_1486_; lean_object* v___y_1487_; uint8_t v___y_1488_; lean_object* v___f_1509_; lean_object* v___y_1511_; uint8_t v___y_1512_; uint8_t v___y_1513_; uint8_t v___y_1514_; lean_object* v___y_1515_; lean_object* v___y_1516_; lean_object* v___y_1517_; lean_object* v___y_1518_; lean_object* v___y_1519_; lean_object* v___y_1520_; lean_object* v_a_1521_; lean_object* v___y_1534_; uint8_t v___y_1535_; uint8_t v___y_1536_; lean_object* v___y_1537_; uint8_t v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v_a_1544_; uint8_t v___y_1554_; uint8_t v___y_1555_; lean_object* v___y_1556_; lean_object* v___y_1557_; lean_object* v___y_1558_; lean_object* v___y_1559_; lean_object* v_a_1560_; uint8_t v___y_1573_; lean_object* v___y_1574_; uint8_t v___y_1575_; lean_object* v___y_1576_; lean_object* v___y_1577_; lean_object* v___y_1578_; lean_object* v_a_1579_; lean_object* v___f_1588_; lean_object* v___y_1590_; lean_object* v___y_1591_; uint8_t v___y_1592_; uint8_t v___y_1593_; lean_object* v___y_1594_; lean_object* v_one_1630_; lean_object* v_n_1631_; lean_object* v___y_1633_; uint8_t v___y_1634_; uint8_t v___y_1635_; lean_object* v___y_1636_; uint8_t v___y_1637_; lean_object* v___y_1638_; lean_object* v___y_1639_; lean_object* v___y_1640_; lean_object* v___y_1641_; uint8_t v___y_1663_; lean_object* v___y_1664_; uint8_t v___y_1665_; uint8_t v___y_1666_; lean_object* v___y_1667_; lean_object* v___y_1668_; lean_object* v___y_1669_; lean_object* v___y_1670_; lean_object* v___y_1671_; lean_object* v___y_1693_; uint8_t v___y_1694_; uint8_t v___y_1695_; lean_object* v___y_1696_; lean_object* v___y_1697_; lean_object* v___y_1698_; lean_object* v___y_1699_; lean_object* v___y_1700_; lean_object* v___y_1701_; lean_object* v___y_1702_; lean_object* v___y_1703_; lean_object* v___y_1704_; lean_object* v_a_1784_; lean_object* v___y_2033_; lean_object* v___x_2043_; 
lean_inc_ref(v_discharge_1021_);
lean_inc_ref(v_suspend_1020_);
lean_inc_ref_n(v_proc_1019_, 2);
lean_inc(v_maxDepth_1018_);
v_cfg_1222_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_cfg_1222_, 0, v_maxDepth_1018_);
lean_ctor_set(v_cfg_1222_, 1, v_proc_1019_);
lean_ctor_set(v_cfg_1222_, 2, v_suspend_1020_);
lean_ctor_set(v_cfg_1222_, 3, v_discharge_1021_);
lean_ctor_set_uint8(v_cfg_1222_, sizeof(void*)*4, v_commitIndependentGoals_1022_);
v___f_1223_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__3));
v___f_1259_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__4));
v___f_1509_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__5));
v___f_1588_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__6));
v_one_1630_ = lean_unsigned_to_nat(1u);
v_n_1631_ = lean_nat_sub(v_n_1026_, v_one_1630_);
lean_dec(v_n_1026_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_curr_1027_);
lean_inc(v_goals_1025_);
v___x_2043_ = lean_apply_7(v_proc_1019_, v_goals_1025_, v_curr_1027_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_2043_) == 0)
{
lean_object* v_a_2044_; 
v_a_2044_ = lean_ctor_get(v___x_2043_, 0);
lean_inc(v_a_2044_);
lean_dec_ref_known(v___x_2043_, 1);
v_a_1784_ = v_a_2044_;
goto v___jp_1783_;
}
else
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2110_; 
v_a_2045_ = lean_ctor_get(v___x_2043_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2043_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2047_ = v___x_2043_;
v_isShared_2048_ = v_isSharedCheck_2110_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v___x_2043_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2110_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
uint8_t v___x_2049_; 
v___x_2049_ = l_Lean_Exception_isInterrupt(v_a_2045_);
if (v___x_2049_ == 0)
{
uint8_t v___x_2050_; 
lean_inc(v_a_2045_);
v___x_2050_ = l_Lean_Exception_isRuntime(v_a_2045_);
if (v___x_2050_ == 0)
{
lean_object* v_toCold_2051_; lean_object* v_options_2052_; uint8_t v_hasTrace_2053_; 
v_toCold_2051_ = lean_ctor_get(v_a_1031_, 0);
v_options_2052_ = lean_ctor_get(v_toCold_2051_, 2);
v_hasTrace_2053_ = lean_ctor_get_uint8(v_options_2052_, sizeof(void*)*1);
if (v_hasTrace_2053_ == 0)
{
lean_object* v___x_2055_; 
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
if (v_isShared_2048_ == 0)
{
v___x_2055_ = v___x_2047_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v_a_2045_);
v___x_2055_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
return v___x_2055_;
}
}
else
{
lean_object* v_inheritedTraceOptions_2057_; lean_object* v___f_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; uint8_t v___x_2062_; 
v_inheritedTraceOptions_2057_ = lean_ctor_get(v_toCold_2051_, 11);
lean_inc(v_a_2045_);
v___f_2058_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__5___boxed), 7, 1);
lean_closure_set(v___f_2058_, 0, v_a_2045_);
v___x_2059_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9));
v___x_2060_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_2061_ = l_Lean_Name_append(v___x_2060_, v_trace_1023_);
v___x_2062_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2057_, v_options_2052_, v___x_2061_);
lean_dec(v___x_2061_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2099_; uint8_t v___x_2100_; 
v___x_2099_ = l_Lean_trace_profiler;
v___x_2100_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2052_, v___x_2099_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2102_; 
lean_dec_ref(v___f_2058_);
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
if (v_isShared_2048_ == 0)
{
v___x_2102_ = v___x_2047_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_a_2045_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
else
{
lean_del_object(v___x_2047_);
goto v___jp_2063_;
}
}
else
{
lean_del_object(v___x_2047_);
goto v___jp_2063_;
}
v___jp_2063_:
{
lean_object* v___x_2064_; lean_object* v_a_2065_; lean_object* v___x_2067_; uint8_t v_isShared_2068_; uint8_t v_isSharedCheck_2098_; 
v___x_2064_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_2065_ = lean_ctor_get(v___x_2064_, 0);
v_isSharedCheck_2098_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2067_ = v___x_2064_;
v_isShared_2068_ = v_isSharedCheck_2098_;
goto v_resetjp_2066_;
}
else
{
lean_inc(v_a_2065_);
lean_dec(v___x_2064_);
v___x_2067_ = lean_box(0);
v_isShared_2068_ = v_isSharedCheck_2098_;
goto v_resetjp_2066_;
}
v_resetjp_2066_:
{
lean_object* v___x_2069_; uint8_t v___x_2070_; 
v___x_2069_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2070_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2052_, v___x_2069_);
if (v___x_2070_ == 0)
{
lean_object* v___x_2071_; lean_object* v___x_2073_; 
v___x_2071_ = lean_io_mono_nanos_now();
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 0, v_a_2045_);
v___x_2073_ = v___x_2067_;
goto v_reusejp_2072_;
}
else
{
lean_object* v_reuseFailAlloc_2085_; 
v_reuseFailAlloc_2085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2085_, 0, v_a_2045_);
v___x_2073_ = v_reuseFailAlloc_2085_;
goto v_reusejp_2072_;
}
v_reusejp_2072_:
{
lean_object* v___x_2074_; double v___x_2075_; double v___x_2076_; double v___x_2077_; double v___x_2078_; double v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2074_ = lean_io_mono_nanos_now();
v___x_2075_ = lean_float_of_nat(v___x_2071_);
v___x_2076_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_2077_ = lean_float_div(v___x_2075_, v___x_2076_);
v___x_2078_ = lean_float_of_nat(v___x_2074_);
v___x_2079_ = lean_float_div(v___x_2078_, v___x_2076_);
v___x_2080_ = lean_box_float(v___x_2077_);
v___x_2081_ = lean_box_float(v___x_2079_);
v___x_2082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2082_, 0, v___x_2080_);
lean_ctor_set(v___x_2082_, 1, v___x_2081_);
v___x_2083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2073_);
lean_ctor_set(v___x_2083_, 1, v___x_2082_);
lean_inc(v_trace_1023_);
v___x_2084_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7(v_trace_1023_, v_hasTrace_2053_, v___x_2059_, v_options_2052_, v___x_2062_, v_a_2065_, v___f_2058_, v___x_2083_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_2033_ = v___x_2084_;
goto v___jp_2032_;
}
}
else
{
lean_object* v___x_2086_; lean_object* v___x_2088_; 
v___x_2086_ = lean_io_get_num_heartbeats();
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 0, v_a_2045_);
v___x_2088_ = v___x_2067_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v_a_2045_);
v___x_2088_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_object* v___x_2089_; double v___x_2090_; double v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; 
v___x_2089_ = lean_io_get_num_heartbeats();
v___x_2090_ = lean_float_of_nat(v___x_2086_);
v___x_2091_ = lean_float_of_nat(v___x_2089_);
v___x_2092_ = lean_box_float(v___x_2090_);
v___x_2093_ = lean_box_float(v___x_2091_);
v___x_2094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2094_, 0, v___x_2092_);
lean_ctor_set(v___x_2094_, 1, v___x_2093_);
v___x_2095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2095_, 0, v___x_2088_);
lean_ctor_set(v___x_2095_, 1, v___x_2094_);
lean_inc(v_trace_1023_);
v___x_2096_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__7(v_trace_1023_, v_hasTrace_2053_, v___x_2059_, v_options_2052_, v___x_2062_, v_a_2065_, v___f_2058_, v___x_2095_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_2033_ = v___x_2096_;
goto v___jp_2032_;
}
}
}
}
}
}
else
{
lean_object* v___x_2105_; 
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
if (v_isShared_2048_ == 0)
{
v___x_2105_ = v___x_2047_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v_a_2045_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
else
{
lean_object* v___x_2108_; 
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
if (v_isShared_2048_ == 0)
{
v___x_2108_ = v___x_2047_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_a_2045_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
}
}
v___jp_1038_:
{
lean_object* v___x_1047_; double v___x_1048_; double v___x_1049_; double v___x_1050_; double v___x_1051_; double v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1047_ = lean_io_mono_nanos_now();
v___x_1048_ = lean_float_of_nat(v___y_1043_);
v___x_1049_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1050_ = lean_float_div(v___x_1048_, v___x_1049_);
v___x_1051_ = lean_float_of_nat(v___x_1047_);
v___x_1052_ = lean_float_div(v___x_1051_, v___x_1049_);
v___x_1053_ = lean_box_float(v___x_1050_);
v___x_1054_ = lean_box_float(v___x_1052_);
v___x_1055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1053_);
lean_ctor_set(v___x_1055_, 1, v___x_1054_);
v___x_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1056_, 0, v_a_1046_);
lean_ctor_set(v___x_1056_, 1, v___x_1055_);
lean_inc_ref(v___y_1044_);
v___x_1057_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1041_, v___y_1044_, v___y_1042_, v___y_1040_, v___y_1039_, v___y_1045_, v___x_1056_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1057_;
}
v___jp_1058_:
{
lean_object* v___x_1067_; 
v___x_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1067_, 0, v_a_1066_);
v___y_1039_ = v___y_1059_;
v___y_1040_ = v___y_1061_;
v___y_1041_ = v___y_1060_;
v___y_1042_ = v___y_1062_;
v___y_1043_ = v___y_1063_;
v___y_1044_ = v___y_1064_;
v___y_1045_ = v___y_1065_;
v_a_1046_ = v___x_1067_;
goto v___jp_1038_;
}
v___jp_1068_:
{
lean_object* v___x_1077_; 
v___x_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1077_, 0, v_a_1076_);
v___y_1039_ = v___y_1069_;
v___y_1040_ = v___y_1071_;
v___y_1041_ = v___y_1070_;
v___y_1042_ = v___y_1072_;
v___y_1043_ = v___y_1073_;
v___y_1044_ = v___y_1074_;
v___y_1045_ = v___y_1075_;
v_a_1046_ = v___x_1077_;
goto v___jp_1038_;
}
v___jp_1078_:
{
if (lean_obj_tag(v___y_1086_) == 0)
{
lean_object* v_a_1087_; 
v_a_1087_ = lean_ctor_get(v___y_1086_, 0);
lean_inc(v_a_1087_);
lean_dec_ref_known(v___y_1086_, 1);
v___y_1059_ = v___y_1079_;
v___y_1060_ = v___y_1081_;
v___y_1061_ = v___y_1080_;
v___y_1062_ = v___y_1082_;
v___y_1063_ = v___y_1083_;
v___y_1064_ = v___y_1084_;
v___y_1065_ = v___y_1085_;
v_a_1066_ = v_a_1087_;
goto v___jp_1058_;
}
else
{
lean_object* v_a_1088_; 
v_a_1088_ = lean_ctor_get(v___y_1086_, 0);
lean_inc(v_a_1088_);
lean_dec_ref_known(v___y_1086_, 1);
v___y_1069_ = v___y_1079_;
v___y_1070_ = v___y_1081_;
v___y_1071_ = v___y_1080_;
v___y_1072_ = v___y_1082_;
v___y_1073_ = v___y_1083_;
v___y_1074_ = v___y_1084_;
v___y_1075_ = v___y_1085_;
v_a_1076_ = v_a_1088_;
goto v___jp_1068_;
}
}
v___jp_1089_:
{
lean_object* v___x_1098_; double v___x_1099_; double v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; 
v___x_1098_ = lean_io_get_num_heartbeats();
v___x_1099_ = lean_float_of_nat(v___y_1096_);
v___x_1100_ = lean_float_of_nat(v___x_1098_);
v___x_1101_ = lean_box_float(v___x_1099_);
v___x_1102_ = lean_box_float(v___x_1100_);
v___x_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1101_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
v___x_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1104_, 0, v_a_1097_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
lean_inc_ref(v___y_1094_);
v___x_1105_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1092_, v___y_1094_, v___y_1093_, v___y_1091_, v___y_1090_, v___y_1095_, v___x_1104_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1105_;
}
v___jp_1106_:
{
lean_object* v___x_1115_; 
v___x_1115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1115_, 0, v_a_1114_);
v___y_1090_ = v___y_1107_;
v___y_1091_ = v___y_1109_;
v___y_1092_ = v___y_1108_;
v___y_1093_ = v___y_1110_;
v___y_1094_ = v___y_1111_;
v___y_1095_ = v___y_1112_;
v___y_1096_ = v___y_1113_;
v_a_1097_ = v___x_1115_;
goto v___jp_1089_;
}
v___jp_1116_:
{
lean_object* v___x_1125_; 
v___x_1125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1125_, 0, v_a_1124_);
v___y_1090_ = v___y_1117_;
v___y_1091_ = v___y_1119_;
v___y_1092_ = v___y_1118_;
v___y_1093_ = v___y_1120_;
v___y_1094_ = v___y_1121_;
v___y_1095_ = v___y_1122_;
v___y_1096_ = v___y_1123_;
v_a_1097_ = v___x_1125_;
goto v___jp_1089_;
}
v___jp_1126_:
{
if (lean_obj_tag(v___y_1134_) == 0)
{
lean_object* v_a_1135_; 
v_a_1135_ = lean_ctor_get(v___y_1134_, 0);
lean_inc(v_a_1135_);
lean_dec_ref_known(v___y_1134_, 1);
v___y_1107_ = v___y_1127_;
v___y_1108_ = v___y_1129_;
v___y_1109_ = v___y_1128_;
v___y_1110_ = v___y_1130_;
v___y_1111_ = v___y_1131_;
v___y_1112_ = v___y_1132_;
v___y_1113_ = v___y_1133_;
v_a_1114_ = v_a_1135_;
goto v___jp_1106_;
}
else
{
lean_object* v_a_1136_; 
v_a_1136_ = lean_ctor_get(v___y_1134_, 0);
lean_inc(v_a_1136_);
lean_dec_ref_known(v___y_1134_, 1);
v___y_1117_ = v___y_1127_;
v___y_1118_ = v___y_1129_;
v___y_1119_ = v___y_1128_;
v___y_1120_ = v___y_1130_;
v___y_1121_ = v___y_1131_;
v___y_1122_ = v___y_1132_;
v___y_1123_ = v___y_1133_;
v_a_1124_ = v_a_1136_;
goto v___jp_1116_;
}
}
v___jp_1137_:
{
lean_object* v___x_1146_; double v___x_1147_; double v___x_1148_; double v___x_1149_; double v___x_1150_; double v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; 
v___x_1146_ = lean_io_mono_nanos_now();
v___x_1147_ = lean_float_of_nat(v___y_1143_);
v___x_1148_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1149_ = lean_float_div(v___x_1147_, v___x_1148_);
v___x_1150_ = lean_float_of_nat(v___x_1146_);
v___x_1151_ = lean_float_div(v___x_1150_, v___x_1148_);
v___x_1152_ = lean_box_float(v___x_1149_);
v___x_1153_ = lean_box_float(v___x_1151_);
v___x_1154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1152_);
lean_ctor_set(v___x_1154_, 1, v___x_1153_);
v___x_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1155_, 0, v_a_1145_);
lean_ctor_set(v___x_1155_, 1, v___x_1154_);
lean_inc_ref(v___y_1139_);
v___x_1156_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1140_, v___y_1139_, v___y_1142_, v___y_1138_, v___y_1144_, v___y_1141_, v___x_1155_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1156_;
}
v___jp_1157_:
{
lean_object* v___x_1166_; double v___x_1167_; double v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1166_ = lean_io_get_num_heartbeats();
v___x_1167_ = lean_float_of_nat(v___y_1163_);
v___x_1168_ = lean_float_of_nat(v___x_1166_);
v___x_1169_ = lean_box_float(v___x_1167_);
v___x_1170_ = lean_box_float(v___x_1168_);
v___x_1171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1169_);
lean_ctor_set(v___x_1171_, 1, v___x_1170_);
v___x_1172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1172_, 0, v_a_1165_);
lean_ctor_set(v___x_1172_, 1, v___x_1171_);
lean_inc_ref(v___y_1159_);
v___x_1173_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1160_, v___y_1159_, v___y_1162_, v___y_1158_, v___y_1164_, v___y_1161_, v___x_1172_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1173_;
}
v___jp_1174_:
{
lean_object* v___x_1182_; lean_object* v_a_1183_; lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1182_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1183_ = lean_ctor_get(v___x_1182_, 0);
lean_inc(v_a_1183_);
lean_dec_ref(v___x_1182_);
v___x_1184_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1185_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1181_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1187_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1179_, v___y_1178_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1187_) == 0)
{
lean_object* v_a_1188_; lean_object* v___x_1190_; uint8_t v_isShared_1191_; uint8_t v_isSharedCheck_1195_; 
v_a_1188_ = lean_ctor_get(v___x_1187_, 0);
v_isSharedCheck_1195_ = !lean_is_exclusive(v___x_1187_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1190_ = v___x_1187_;
v_isShared_1191_ = v_isSharedCheck_1195_;
goto v_resetjp_1189_;
}
else
{
lean_inc(v_a_1188_);
lean_dec(v___x_1187_);
v___x_1190_ = lean_box(0);
v_isShared_1191_ = v_isSharedCheck_1195_;
goto v_resetjp_1189_;
}
v_resetjp_1189_:
{
lean_object* v___x_1193_; 
if (v_isShared_1191_ == 0)
{
lean_ctor_set_tag(v___x_1190_, 1);
v___x_1193_ = v___x_1190_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v_a_1188_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
v___y_1138_ = v___y_1175_;
v___y_1139_ = v___y_1176_;
v___y_1140_ = v___y_1177_;
v___y_1141_ = v___y_1180_;
v___y_1142_ = v___y_1181_;
v___y_1143_ = v___x_1186_;
v___y_1144_ = v_a_1183_;
v_a_1145_ = v___x_1193_;
goto v___jp_1137_;
}
}
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1203_; 
v_a_1196_ = lean_ctor_get(v___x_1187_, 0);
v_isSharedCheck_1203_ = !lean_is_exclusive(v___x_1187_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1198_ = v___x_1187_;
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_a_1196_);
lean_dec(v___x_1187_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1201_; 
if (v_isShared_1199_ == 0)
{
lean_ctor_set_tag(v___x_1198_, 0);
v___x_1201_ = v___x_1198_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_a_1196_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
v___y_1138_ = v___y_1175_;
v___y_1139_ = v___y_1176_;
v___y_1140_ = v___y_1177_;
v___y_1141_ = v___y_1180_;
v___y_1142_ = v___y_1181_;
v___y_1143_ = v___x_1186_;
v___y_1144_ = v_a_1183_;
v_a_1145_ = v___x_1201_;
goto v___jp_1137_;
}
}
}
}
else
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1205_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1179_, v___y_1178_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1205_) == 0)
{
lean_object* v_a_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1213_; 
v_a_1206_ = lean_ctor_get(v___x_1205_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1205_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1208_ = v___x_1205_;
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_a_1206_);
lean_dec(v___x_1205_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1211_; 
if (v_isShared_1209_ == 0)
{
lean_ctor_set_tag(v___x_1208_, 1);
v___x_1211_ = v___x_1208_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_a_1206_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
v___y_1158_ = v___y_1175_;
v___y_1159_ = v___y_1176_;
v___y_1160_ = v___y_1177_;
v___y_1161_ = v___y_1180_;
v___y_1162_ = v___y_1181_;
v___y_1163_ = v___x_1204_;
v___y_1164_ = v_a_1183_;
v_a_1165_ = v___x_1211_;
goto v___jp_1157_;
}
}
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1221_; 
v_a_1214_ = lean_ctor_get(v___x_1205_, 0);
v_isSharedCheck_1221_ = !lean_is_exclusive(v___x_1205_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1216_ = v___x_1205_;
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_a_1214_);
lean_dec(v___x_1205_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1219_; 
if (v_isShared_1217_ == 0)
{
lean_ctor_set_tag(v___x_1216_, 0);
v___x_1219_ = v___x_1216_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v_a_1214_);
v___x_1219_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
v___y_1158_ = v___y_1175_;
v___y_1159_ = v___y_1176_;
v___y_1160_ = v___y_1177_;
v___y_1161_ = v___y_1180_;
v___y_1162_ = v___y_1181_;
v___y_1163_ = v___x_1204_;
v___y_1164_ = v_a_1183_;
v_a_1165_ = v___x_1219_;
goto v___jp_1157_;
}
}
}
}
}
v___jp_1224_:
{
lean_object* v___x_1232_; double v___x_1233_; double v___x_1234_; double v___x_1235_; double v___x_1236_; double v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1232_ = lean_io_mono_nanos_now();
v___x_1233_ = lean_float_of_nat(v___y_1225_);
v___x_1234_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1235_ = lean_float_div(v___x_1233_, v___x_1234_);
v___x_1236_ = lean_float_of_nat(v___x_1232_);
v___x_1237_ = lean_float_div(v___x_1236_, v___x_1234_);
v___x_1238_ = lean_box_float(v___x_1235_);
v___x_1239_ = lean_box_float(v___x_1237_);
v___x_1240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1240_, 0, v___x_1238_);
lean_ctor_set(v___x_1240_, 1, v___x_1239_);
v___x_1241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1241_, 0, v_a_1231_);
lean_ctor_set(v___x_1241_, 1, v___x_1240_);
lean_inc_ref(v___y_1229_);
v___x_1242_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1226_, v___y_1229_, v___y_1227_, v___y_1230_, v___y_1228_, v___f_1223_, v___x_1241_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1242_;
}
v___jp_1243_:
{
lean_object* v___x_1251_; double v___x_1252_; double v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; 
v___x_1251_ = lean_io_get_num_heartbeats();
v___x_1252_ = lean_float_of_nat(v___y_1245_);
v___x_1253_ = lean_float_of_nat(v___x_1251_);
v___x_1254_ = lean_box_float(v___x_1252_);
v___x_1255_ = lean_box_float(v___x_1253_);
v___x_1256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1254_);
lean_ctor_set(v___x_1256_, 1, v___x_1255_);
v___x_1257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1257_, 0, v_a_1250_);
lean_ctor_set(v___x_1257_, 1, v___x_1256_);
lean_inc_ref(v___y_1248_);
v___x_1258_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1244_, v___y_1248_, v___y_1246_, v___y_1249_, v___y_1247_, v___f_1223_, v___x_1257_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1258_;
}
v___jp_1260_:
{
lean_object* v___x_1268_; double v___x_1269_; double v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1268_ = lean_io_get_num_heartbeats();
v___x_1269_ = lean_float_of_nat(v___y_1263_);
v___x_1270_ = lean_float_of_nat(v___x_1268_);
v___x_1271_ = lean_box_float(v___x_1269_);
v___x_1272_ = lean_box_float(v___x_1270_);
v___x_1273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1273_, 0, v___x_1271_);
lean_ctor_set(v___x_1273_, 1, v___x_1272_);
v___x_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1274_, 0, v_a_1267_);
lean_ctor_set(v___x_1274_, 1, v___x_1273_);
lean_inc_ref(v___y_1265_);
v___x_1275_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1262_, v___y_1265_, v___y_1264_, v___y_1261_, v___y_1266_, v___f_1259_, v___x_1274_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1275_;
}
v___jp_1276_:
{
lean_object* v___x_1284_; double v___x_1285_; double v___x_1286_; double v___x_1287_; double v___x_1288_; double v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; 
v___x_1284_ = lean_io_mono_nanos_now();
v___x_1285_ = lean_float_of_nat(v___y_1281_);
v___x_1286_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1287_ = lean_float_div(v___x_1285_, v___x_1286_);
v___x_1288_ = lean_float_of_nat(v___x_1284_);
v___x_1289_ = lean_float_div(v___x_1288_, v___x_1286_);
v___x_1290_ = lean_box_float(v___x_1287_);
v___x_1291_ = lean_box_float(v___x_1289_);
v___x_1292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1292_, 0, v___x_1290_);
lean_ctor_set(v___x_1292_, 1, v___x_1291_);
v___x_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1293_, 0, v_a_1283_);
lean_ctor_set(v___x_1293_, 1, v___x_1292_);
lean_inc_ref(v___y_1280_);
v___x_1294_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1278_, v___y_1280_, v___y_1279_, v___y_1277_, v___y_1282_, v___f_1259_, v___x_1293_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1294_;
}
v___jp_1295_:
{
lean_object* v___x_1307_; double v___x_1308_; double v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1307_ = lean_io_get_num_heartbeats();
v___x_1308_ = lean_float_of_nat(v___y_1304_);
v___x_1309_ = lean_float_of_nat(v___x_1307_);
v___x_1310_ = lean_box_float(v___x_1308_);
v___x_1311_ = lean_box_float(v___x_1309_);
v___x_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1310_);
lean_ctor_set(v___x_1312_, 1, v___x_1311_);
v___x_1313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1313_, 0, v_a_1306_);
lean_ctor_set(v___x_1313_, 1, v___x_1312_);
lean_inc_ref(v___y_1301_);
lean_inc(v_trace_1023_);
v___x_1314_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1299_, v___y_1301_, v___y_1300_, v___y_1302_, v___y_1297_, v___f_1223_, v___x_1313_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v___y_1296_;
v___y_1128_ = v___y_1298_;
v___y_1129_ = v___y_1299_;
v___y_1130_ = v___y_1300_;
v___y_1131_ = v___y_1301_;
v___y_1132_ = v___y_1303_;
v___y_1133_ = v___y_1305_;
v___y_1134_ = v___x_1314_;
goto v___jp_1126_;
}
v___jp_1315_:
{
lean_object* v___x_1327_; lean_object* v_a_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1327_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1328_ = lean_ctor_get(v___x_1327_, 0);
lean_inc(v_a_1328_);
lean_dec_ref(v___x_1327_);
v___x_1329_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1330_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1317_, v___y_1321_, v___y_1322_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1330_) == 0)
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1333_ = v___x_1330_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1330_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
lean_ctor_set_tag(v___x_1333_, 1);
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
v___y_1296_ = v___y_1316_;
v___y_1297_ = v_a_1328_;
v___y_1298_ = v___y_1319_;
v___y_1299_ = v___y_1318_;
v___y_1300_ = v___y_1320_;
v___y_1301_ = v___y_1323_;
v___y_1302_ = v___y_1324_;
v___y_1303_ = v___y_1325_;
v___y_1304_ = v___x_1329_;
v___y_1305_ = v___y_1326_;
v_a_1306_ = v___x_1336_;
goto v___jp_1295_;
}
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1346_; 
v_a_1339_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1341_ = v___x_1330_;
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v___x_1330_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1344_; 
if (v_isShared_1342_ == 0)
{
lean_ctor_set_tag(v___x_1341_, 0);
v___x_1344_ = v___x_1341_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v_a_1339_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
v___y_1296_ = v___y_1316_;
v___y_1297_ = v_a_1328_;
v___y_1298_ = v___y_1319_;
v___y_1299_ = v___y_1318_;
v___y_1300_ = v___y_1320_;
v___y_1301_ = v___y_1323_;
v___y_1302_ = v___y_1324_;
v___y_1303_ = v___y_1325_;
v___y_1304_ = v___x_1329_;
v___y_1305_ = v___y_1326_;
v_a_1306_ = v___x_1344_;
goto v___jp_1295_;
}
}
}
}
v___jp_1347_:
{
lean_object* v___x_1359_; double v___x_1360_; double v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; 
v___x_1359_ = lean_io_get_num_heartbeats();
v___x_1360_ = lean_float_of_nat(v___y_1353_);
v___x_1361_ = lean_float_of_nat(v___x_1359_);
v___x_1362_ = lean_box_float(v___x_1360_);
v___x_1363_ = lean_box_float(v___x_1361_);
v___x_1364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1362_);
lean_ctor_set(v___x_1364_, 1, v___x_1363_);
v___x_1365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1365_, 0, v_a_1358_);
lean_ctor_set(v___x_1365_, 1, v___x_1364_);
lean_inc_ref(v___y_1354_);
lean_inc(v_trace_1023_);
v___x_1366_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1351_, v___y_1354_, v___y_1352_, v___y_1356_, v___y_1349_, v___f_1259_, v___x_1365_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v___y_1348_;
v___y_1128_ = v___y_1350_;
v___y_1129_ = v___y_1351_;
v___y_1130_ = v___y_1352_;
v___y_1131_ = v___y_1354_;
v___y_1132_ = v___y_1355_;
v___y_1133_ = v___y_1357_;
v___y_1134_ = v___x_1366_;
goto v___jp_1126_;
}
v___jp_1367_:
{
lean_object* v___x_1379_; lean_object* v_a_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; 
v___x_1379_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1380_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_a_1380_);
lean_dec_ref(v___x_1379_);
v___x_1381_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1382_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1371_, v___y_1373_, v___y_1374_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1382_) == 0)
{
lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
v_a_1383_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1382_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1382_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
lean_ctor_set_tag(v___x_1385_, 1);
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
v___y_1348_ = v___y_1368_;
v___y_1349_ = v_a_1380_;
v___y_1350_ = v___y_1370_;
v___y_1351_ = v___y_1369_;
v___y_1352_ = v___y_1372_;
v___y_1353_ = v___x_1381_;
v___y_1354_ = v___y_1375_;
v___y_1355_ = v___y_1377_;
v___y_1356_ = v___y_1376_;
v___y_1357_ = v___y_1378_;
v_a_1358_ = v___x_1388_;
goto v___jp_1347_;
}
}
}
else
{
lean_object* v_a_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1398_; 
v_a_1391_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1398_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1398_ == 0)
{
v___x_1393_ = v___x_1382_;
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_a_1391_);
lean_dec(v___x_1382_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1396_; 
if (v_isShared_1394_ == 0)
{
lean_ctor_set_tag(v___x_1393_, 0);
v___x_1396_ = v___x_1393_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_a_1391_);
v___x_1396_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
v___y_1348_ = v___y_1368_;
v___y_1349_ = v_a_1380_;
v___y_1350_ = v___y_1370_;
v___y_1351_ = v___y_1369_;
v___y_1352_ = v___y_1372_;
v___y_1353_ = v___x_1381_;
v___y_1354_ = v___y_1375_;
v___y_1355_ = v___y_1377_;
v___y_1356_ = v___y_1376_;
v___y_1357_ = v___y_1378_;
v_a_1358_ = v___x_1396_;
goto v___jp_1347_;
}
}
}
}
v___jp_1399_:
{
lean_object* v___x_1411_; double v___x_1412_; double v___x_1413_; double v___x_1414_; double v___x_1415_; double v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1411_ = lean_io_mono_nanos_now();
v___x_1412_ = lean_float_of_nat(v___y_1409_);
v___x_1413_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1414_ = lean_float_div(v___x_1412_, v___x_1413_);
v___x_1415_ = lean_float_of_nat(v___x_1411_);
v___x_1416_ = lean_float_div(v___x_1415_, v___x_1413_);
v___x_1417_ = lean_box_float(v___x_1414_);
v___x_1418_ = lean_box_float(v___x_1416_);
v___x_1419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1417_);
lean_ctor_set(v___x_1419_, 1, v___x_1418_);
v___x_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1420_, 0, v_a_1410_);
lean_ctor_set(v___x_1420_, 1, v___x_1419_);
lean_inc_ref(v___y_1407_);
lean_inc(v_trace_1023_);
v___x_1421_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1402_, v___y_1407_, v___y_1403_, v___y_1405_, v___y_1406_, v___f_1223_, v___x_1420_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v___y_1400_;
v___y_1080_ = v___y_1401_;
v___y_1081_ = v___y_1402_;
v___y_1082_ = v___y_1403_;
v___y_1083_ = v___y_1404_;
v___y_1084_ = v___y_1407_;
v___y_1085_ = v___y_1408_;
v___y_1086_ = v___x_1421_;
goto v___jp_1078_;
}
v___jp_1422_:
{
lean_object* v___x_1434_; lean_object* v_a_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1434_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1435_ = lean_ctor_get(v___x_1434_, 0);
lean_inc(v_a_1435_);
lean_dec_ref(v___x_1434_);
v___x_1436_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1437_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1432_, v___y_1429_, v___y_1433_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1437_) == 0)
{
lean_object* v_a_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1445_; 
v_a_1438_ = lean_ctor_get(v___x_1437_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1440_ = v___x_1437_;
v_isShared_1441_ = v_isSharedCheck_1445_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_a_1438_);
lean_dec(v___x_1437_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1445_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1443_; 
if (v_isShared_1441_ == 0)
{
lean_ctor_set_tag(v___x_1440_, 1);
v___x_1443_ = v___x_1440_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_a_1438_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
v___y_1400_ = v___y_1423_;
v___y_1401_ = v___y_1425_;
v___y_1402_ = v___y_1424_;
v___y_1403_ = v___y_1426_;
v___y_1404_ = v___y_1428_;
v___y_1405_ = v___y_1427_;
v___y_1406_ = v_a_1435_;
v___y_1407_ = v___y_1430_;
v___y_1408_ = v___y_1431_;
v___y_1409_ = v___x_1436_;
v_a_1410_ = v___x_1443_;
goto v___jp_1399_;
}
}
}
else
{
lean_object* v_a_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1453_; 
v_a_1446_ = lean_ctor_get(v___x_1437_, 0);
v_isSharedCheck_1453_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1448_ = v___x_1437_;
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_a_1446_);
lean_dec(v___x_1437_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1453_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1451_; 
if (v_isShared_1449_ == 0)
{
lean_ctor_set_tag(v___x_1448_, 0);
v___x_1451_ = v___x_1448_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v_a_1446_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
v___y_1400_ = v___y_1423_;
v___y_1401_ = v___y_1425_;
v___y_1402_ = v___y_1424_;
v___y_1403_ = v___y_1426_;
v___y_1404_ = v___y_1428_;
v___y_1405_ = v___y_1427_;
v___y_1406_ = v_a_1435_;
v___y_1407_ = v___y_1430_;
v___y_1408_ = v___y_1431_;
v___y_1409_ = v___x_1436_;
v_a_1410_ = v___x_1451_;
goto v___jp_1399_;
}
}
}
}
v___jp_1454_:
{
lean_object* v___x_1466_; double v___x_1467_; double v___x_1468_; double v___x_1469_; double v___x_1470_; double v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; 
v___x_1466_ = lean_io_mono_nanos_now();
v___x_1467_ = lean_float_of_nat(v___y_1461_);
v___x_1468_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1469_ = lean_float_div(v___x_1467_, v___x_1468_);
v___x_1470_ = lean_float_of_nat(v___x_1466_);
v___x_1471_ = lean_float_div(v___x_1470_, v___x_1468_);
v___x_1472_ = lean_box_float(v___x_1469_);
v___x_1473_ = lean_box_float(v___x_1471_);
v___x_1474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1474_, 0, v___x_1472_);
lean_ctor_set(v___x_1474_, 1, v___x_1473_);
v___x_1475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1475_, 0, v_a_1465_);
lean_ctor_set(v___x_1475_, 1, v___x_1474_);
lean_inc_ref(v___y_1460_);
lean_inc(v_trace_1023_);
v___x_1476_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1457_, v___y_1460_, v___y_1458_, v___y_1463_, v___y_1464_, v___f_1259_, v___x_1475_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v___y_1455_;
v___y_1080_ = v___y_1456_;
v___y_1081_ = v___y_1457_;
v___y_1082_ = v___y_1458_;
v___y_1083_ = v___y_1459_;
v___y_1084_ = v___y_1460_;
v___y_1085_ = v___y_1462_;
v___y_1086_ = v___x_1476_;
goto v___jp_1078_;
}
v___jp_1477_:
{
lean_object* v___x_1489_; lean_object* v_a_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1489_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1490_ = lean_ctor_get(v___x_1489_, 0);
lean_inc(v_a_1490_);
lean_dec_ref(v___x_1489_);
v___x_1491_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1492_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___y_1487_, v___y_1483_, v___y_1484_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1500_; 
v_a_1493_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1495_ = v___x_1492_;
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1492_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1498_; 
if (v_isShared_1496_ == 0)
{
lean_ctor_set_tag(v___x_1495_, 1);
v___x_1498_ = v___x_1495_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_a_1493_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
v___y_1455_ = v___y_1478_;
v___y_1456_ = v___y_1480_;
v___y_1457_ = v___y_1479_;
v___y_1458_ = v___y_1481_;
v___y_1459_ = v___y_1482_;
v___y_1460_ = v___y_1485_;
v___y_1461_ = v___x_1491_;
v___y_1462_ = v___y_1486_;
v___y_1463_ = v___y_1488_;
v___y_1464_ = v_a_1490_;
v_a_1465_ = v___x_1498_;
goto v___jp_1454_;
}
}
}
else
{
lean_object* v_a_1501_; lean_object* v___x_1503_; uint8_t v_isShared_1504_; uint8_t v_isSharedCheck_1508_; 
v_a_1501_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1508_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1508_ == 0)
{
v___x_1503_ = v___x_1492_;
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
else
{
lean_inc(v_a_1501_);
lean_dec(v___x_1492_);
v___x_1503_ = lean_box(0);
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
v_resetjp_1502_:
{
lean_object* v___x_1506_; 
if (v_isShared_1504_ == 0)
{
lean_ctor_set_tag(v___x_1503_, 0);
v___x_1506_ = v___x_1503_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v_a_1501_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
v___y_1455_ = v___y_1478_;
v___y_1456_ = v___y_1480_;
v___y_1457_ = v___y_1479_;
v___y_1458_ = v___y_1481_;
v___y_1459_ = v___y_1482_;
v___y_1460_ = v___y_1485_;
v___y_1461_ = v___x_1491_;
v___y_1462_ = v___y_1486_;
v___y_1463_ = v___y_1488_;
v___y_1464_ = v_a_1490_;
v_a_1465_ = v___x_1506_;
goto v___jp_1454_;
}
}
}
}
v___jp_1510_:
{
lean_object* v___x_1522_; double v___x_1523_; double v___x_1524_; double v___x_1525_; double v___x_1526_; double v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; 
v___x_1522_ = lean_io_mono_nanos_now();
v___x_1523_ = lean_float_of_nat(v___y_1519_);
v___x_1524_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1525_ = lean_float_div(v___x_1523_, v___x_1524_);
v___x_1526_ = lean_float_of_nat(v___x_1522_);
v___x_1527_ = lean_float_div(v___x_1526_, v___x_1524_);
v___x_1528_ = lean_box_float(v___x_1525_);
v___x_1529_ = lean_box_float(v___x_1527_);
v___x_1530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1530_, 0, v___x_1528_);
lean_ctor_set(v___x_1530_, 1, v___x_1529_);
v___x_1531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1531_, 0, v_a_1521_);
lean_ctor_set(v___x_1531_, 1, v___x_1530_);
lean_inc_ref(v___y_1517_);
lean_inc(v_trace_1023_);
v___x_1532_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1514_, v___y_1517_, v___y_1515_, v___y_1512_, v___y_1520_, v___f_1509_, v___x_1531_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v___y_1511_;
v___y_1080_ = v___y_1513_;
v___y_1081_ = v___y_1514_;
v___y_1082_ = v___y_1515_;
v___y_1083_ = v___y_1516_;
v___y_1084_ = v___y_1517_;
v___y_1085_ = v___y_1518_;
v___y_1086_ = v___x_1532_;
goto v___jp_1078_;
}
v___jp_1533_:
{
lean_object* v___x_1545_; double v___x_1546_; double v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; 
v___x_1545_ = lean_io_get_num_heartbeats();
v___x_1546_ = lean_float_of_nat(v___y_1540_);
v___x_1547_ = lean_float_of_nat(v___x_1545_);
v___x_1548_ = lean_box_float(v___x_1546_);
v___x_1549_ = lean_box_float(v___x_1547_);
v___x_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1548_);
lean_ctor_set(v___x_1550_, 1, v___x_1549_);
v___x_1551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1551_, 0, v_a_1544_);
lean_ctor_set(v___x_1551_, 1, v___x_1550_);
lean_inc_ref(v___y_1541_);
lean_inc(v_trace_1023_);
v___x_1552_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1536_, v___y_1541_, v___y_1537_, v___y_1538_, v___y_1539_, v___f_1509_, v___x_1551_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v___y_1534_;
v___y_1128_ = v___y_1535_;
v___y_1129_ = v___y_1536_;
v___y_1130_ = v___y_1537_;
v___y_1131_ = v___y_1541_;
v___y_1132_ = v___y_1542_;
v___y_1133_ = v___y_1543_;
v___y_1134_ = v___x_1552_;
goto v___jp_1126_;
}
v___jp_1553_:
{
lean_object* v___x_1561_; double v___x_1562_; double v___x_1563_; double v___x_1564_; double v___x_1565_; double v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1561_ = lean_io_mono_nanos_now();
v___x_1562_ = lean_float_of_nat(v___y_1559_);
v___x_1563_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1564_ = lean_float_div(v___x_1562_, v___x_1563_);
v___x_1565_ = lean_float_of_nat(v___x_1561_);
v___x_1566_ = lean_float_div(v___x_1565_, v___x_1563_);
v___x_1567_ = lean_box_float(v___x_1564_);
v___x_1568_ = lean_box_float(v___x_1566_);
v___x_1569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1567_);
lean_ctor_set(v___x_1569_, 1, v___x_1568_);
v___x_1570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1570_, 0, v_a_1560_);
lean_ctor_set(v___x_1570_, 1, v___x_1569_);
lean_inc_ref(v___y_1558_);
v___x_1571_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1555_, v___y_1558_, v___y_1556_, v___y_1554_, v___y_1557_, v___f_1509_, v___x_1570_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1571_;
}
v___jp_1572_:
{
lean_object* v___x_1580_; double v___x_1581_; double v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; 
v___x_1580_ = lean_io_get_num_heartbeats();
v___x_1581_ = lean_float_of_nat(v___y_1574_);
v___x_1582_ = lean_float_of_nat(v___x_1580_);
v___x_1583_ = lean_box_float(v___x_1581_);
v___x_1584_ = lean_box_float(v___x_1582_);
v___x_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1585_, 0, v___x_1583_);
lean_ctor_set(v___x_1585_, 1, v___x_1584_);
v___x_1586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1586_, 0, v_a_1579_);
lean_ctor_set(v___x_1586_, 1, v___x_1585_);
lean_inc_ref(v___y_1578_);
v___x_1587_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1575_, v___y_1578_, v___y_1576_, v___y_1573_, v___y_1577_, v___f_1509_, v___x_1586_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1587_;
}
v___jp_1589_:
{
lean_object* v___x_1595_; lean_object* v_a_1596_; lean_object* v___x_1598_; uint8_t v_isShared_1599_; uint8_t v_isSharedCheck_1629_; 
v___x_1595_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1596_ = lean_ctor_get(v___x_1595_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v___x_1595_);
if (v_isSharedCheck_1629_ == 0)
{
v___x_1598_ = v___x_1595_;
v_isShared_1599_ = v_isSharedCheck_1629_;
goto v_resetjp_1597_;
}
else
{
lean_inc(v_a_1596_);
lean_dec(v___x_1595_);
v___x_1598_ = lean_box(0);
v_isShared_1599_ = v_isSharedCheck_1629_;
goto v_resetjp_1597_;
}
v_resetjp_1597_:
{
lean_object* v___x_1600_; uint8_t v___x_1601_; 
v___x_1600_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1601_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1590_, v___x_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; lean_object* v___x_1604_; 
v___x_1602_ = lean_io_mono_nanos_now();
if (v_isShared_1599_ == 0)
{
lean_ctor_set_tag(v___x_1598_, 1);
lean_ctor_set(v___x_1598_, 0, v___y_1591_);
v___x_1604_ = v___x_1598_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1616_; 
v_reuseFailAlloc_1616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1616_, 0, v___y_1591_);
v___x_1604_ = v_reuseFailAlloc_1616_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1605_; double v___x_1606_; double v___x_1607_; double v___x_1608_; double v___x_1609_; double v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; 
v___x_1605_ = lean_io_mono_nanos_now();
v___x_1606_ = lean_float_of_nat(v___x_1602_);
v___x_1607_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_1608_ = lean_float_div(v___x_1606_, v___x_1607_);
v___x_1609_ = lean_float_of_nat(v___x_1605_);
v___x_1610_ = lean_float_div(v___x_1609_, v___x_1607_);
v___x_1611_ = lean_box_float(v___x_1608_);
v___x_1612_ = lean_box_float(v___x_1610_);
v___x_1613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1613_, 0, v___x_1611_);
lean_ctor_set(v___x_1613_, 1, v___x_1612_);
v___x_1614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1614_, 0, v___x_1604_);
lean_ctor_set(v___x_1614_, 1, v___x_1613_);
lean_inc_ref(v___y_1594_);
v___x_1615_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1593_, v___y_1594_, v___y_1590_, v___y_1592_, v_a_1596_, v___f_1588_, v___x_1614_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1615_;
}
}
else
{
lean_object* v___x_1617_; lean_object* v___x_1619_; 
v___x_1617_ = lean_io_get_num_heartbeats();
if (v_isShared_1599_ == 0)
{
lean_ctor_set_tag(v___x_1598_, 1);
lean_ctor_set(v___x_1598_, 0, v___y_1591_);
v___x_1619_ = v___x_1598_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1628_; 
v_reuseFailAlloc_1628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1628_, 0, v___y_1591_);
v___x_1619_ = v_reuseFailAlloc_1628_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
lean_object* v___x_1620_; double v___x_1621_; double v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1620_ = lean_io_get_num_heartbeats();
v___x_1621_ = lean_float_of_nat(v___x_1617_);
v___x_1622_ = lean_float_of_nat(v___x_1620_);
v___x_1623_ = lean_box_float(v___x_1621_);
v___x_1624_ = lean_box_float(v___x_1622_);
v___x_1625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1625_, 0, v___x_1623_);
lean_ctor_set(v___x_1625_, 1, v___x_1624_);
v___x_1626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1619_);
lean_ctor_set(v___x_1626_, 1, v___x_1625_);
lean_inc_ref(v___y_1594_);
v___x_1627_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_1023_, v___y_1593_, v___y_1594_, v___y_1590_, v___y_1592_, v_a_1596_, v___f_1588_, v___x_1626_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
return v___x_1627_;
}
}
}
}
v___jp_1632_:
{
lean_object* v___x_1642_; lean_object* v_a_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1642_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1643_ = lean_ctor_get(v___x_1642_, 0);
lean_inc(v_a_1643_);
lean_dec_ref(v___x_1642_);
v___x_1644_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1645_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___y_1641_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1645_) == 0)
{
lean_object* v_a_1646_; lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1653_; 
v_a_1646_ = lean_ctor_get(v___x_1645_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1645_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1648_ = v___x_1645_;
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
else
{
lean_inc(v_a_1646_);
lean_dec(v___x_1645_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1653_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1651_; 
if (v_isShared_1649_ == 0)
{
lean_ctor_set_tag(v___x_1648_, 1);
v___x_1651_ = v___x_1648_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v_a_1646_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
v___y_1534_ = v___y_1633_;
v___y_1535_ = v___y_1635_;
v___y_1536_ = v___y_1634_;
v___y_1537_ = v___y_1636_;
v___y_1538_ = v___y_1637_;
v___y_1539_ = v_a_1643_;
v___y_1540_ = v___x_1644_;
v___y_1541_ = v___y_1638_;
v___y_1542_ = v___y_1639_;
v___y_1543_ = v___y_1640_;
v_a_1544_ = v___x_1651_;
goto v___jp_1533_;
}
}
}
else
{
lean_object* v_a_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1661_; 
v_a_1654_ = lean_ctor_get(v___x_1645_, 0);
v_isSharedCheck_1661_ = !lean_is_exclusive(v___x_1645_);
if (v_isSharedCheck_1661_ == 0)
{
v___x_1656_ = v___x_1645_;
v_isShared_1657_ = v_isSharedCheck_1661_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_a_1654_);
lean_dec(v___x_1645_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1661_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v___x_1659_; 
if (v_isShared_1657_ == 0)
{
lean_ctor_set_tag(v___x_1656_, 0);
v___x_1659_ = v___x_1656_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v_a_1654_);
v___x_1659_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
v___y_1534_ = v___y_1633_;
v___y_1535_ = v___y_1635_;
v___y_1536_ = v___y_1634_;
v___y_1537_ = v___y_1636_;
v___y_1538_ = v___y_1637_;
v___y_1539_ = v_a_1643_;
v___y_1540_ = v___x_1644_;
v___y_1541_ = v___y_1638_;
v___y_1542_ = v___y_1639_;
v___y_1543_ = v___y_1640_;
v_a_1544_ = v___x_1659_;
goto v___jp_1533_;
}
}
}
}
v___jp_1662_:
{
lean_object* v___x_1672_; lean_object* v_a_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; 
v___x_1672_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1673_ = lean_ctor_get(v___x_1672_, 0);
lean_inc(v_a_1673_);
lean_dec_ref(v___x_1672_);
v___x_1674_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1675_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___y_1670_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1675_) == 0)
{
lean_object* v_a_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1683_; 
v_a_1676_ = lean_ctor_get(v___x_1675_, 0);
v_isSharedCheck_1683_ = !lean_is_exclusive(v___x_1675_);
if (v_isSharedCheck_1683_ == 0)
{
v___x_1678_ = v___x_1675_;
v_isShared_1679_ = v_isSharedCheck_1683_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_a_1676_);
lean_dec(v___x_1675_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1683_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1681_; 
if (v_isShared_1679_ == 0)
{
lean_ctor_set_tag(v___x_1678_, 1);
v___x_1681_ = v___x_1678_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v_a_1676_);
v___x_1681_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
v___y_1511_ = v___y_1664_;
v___y_1512_ = v___y_1663_;
v___y_1513_ = v___y_1666_;
v___y_1514_ = v___y_1665_;
v___y_1515_ = v___y_1667_;
v___y_1516_ = v___y_1668_;
v___y_1517_ = v___y_1669_;
v___y_1518_ = v___y_1671_;
v___y_1519_ = v___x_1674_;
v___y_1520_ = v_a_1673_;
v_a_1521_ = v___x_1681_;
goto v___jp_1510_;
}
}
}
else
{
lean_object* v_a_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1691_; 
v_a_1684_ = lean_ctor_get(v___x_1675_, 0);
v_isSharedCheck_1691_ = !lean_is_exclusive(v___x_1675_);
if (v_isSharedCheck_1691_ == 0)
{
v___x_1686_ = v___x_1675_;
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_a_1684_);
lean_dec(v___x_1675_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1689_; 
if (v_isShared_1687_ == 0)
{
lean_ctor_set_tag(v___x_1686_, 0);
v___x_1689_ = v___x_1686_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v_a_1684_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
v___y_1511_ = v___y_1664_;
v___y_1512_ = v___y_1663_;
v___y_1513_ = v___y_1666_;
v___y_1514_ = v___y_1665_;
v___y_1515_ = v___y_1667_;
v___y_1516_ = v___y_1668_;
v___y_1517_ = v___y_1669_;
v___y_1518_ = v___y_1671_;
v___y_1519_ = v___x_1674_;
v___y_1520_ = v_a_1673_;
v_a_1521_ = v___x_1689_;
goto v___jp_1510_;
}
}
}
}
v___jp_1692_:
{
lean_object* v___x_1705_; lean_object* v_a_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; 
v___x_1705_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1706_ = lean_ctor_get(v___x_1705_, 0);
lean_inc(v_a_1706_);
lean_dec_ref(v___x_1705_);
v___x_1707_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1708_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1707_);
if (v___x_1708_ == 0)
{
lean_object* v___x_1709_; lean_object* v___x_1710_; 
lean_dec_ref(v___y_1698_);
v___x_1709_ = lean_io_mono_nanos_now();
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1710_ = lean_apply_6(v___y_1700_, v___y_1693_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1710_) == 0)
{
lean_object* v_a_1711_; uint8_t v___x_1712_; 
v_a_1711_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1711_);
lean_dec_ref_known(v___x_1710_, 1);
v___x_1712_ = lean_unbox(v_a_1711_);
lean_dec(v_a_1711_);
if (v___x_1712_ == 0)
{
lean_object* v___x_1713_; 
lean_inc_ref(v_next_1024_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1713_ = lean_apply_7(v_next_1024_, v___y_1693_, v___y_1703_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1713_) == 0)
{
lean_object* v_a_1714_; 
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1714_ = lean_ctor_get(v___x_1713_, 0);
lean_inc(v_a_1714_);
lean_dec_ref_known(v___x_1713_, 1);
v___y_1059_ = v_a_1706_;
v___y_1060_ = v___y_1695_;
v___y_1061_ = v___y_1694_;
v___y_1062_ = v___y_1696_;
v___y_1063_ = v___x_1709_;
v___y_1064_ = v___y_1702_;
v___y_1065_ = v___y_1704_;
v_a_1066_ = v_a_1714_;
goto v___jp_1058_;
}
else
{
lean_object* v_a_1715_; uint8_t v___x_1716_; 
v_a_1715_ = lean_ctor_get(v___x_1713_, 0);
lean_inc(v_a_1715_);
lean_dec_ref_known(v___x_1713_, 1);
v___x_1716_ = l_Lean_Exception_isInterrupt(v_a_1715_);
if (v___x_1716_ == 0)
{
uint8_t v___x_1717_; 
lean_inc(v_a_1715_);
v___x_1717_ = l_Lean_Exception_isRuntime(v_a_1715_);
if (v___x_1717_ == 0)
{
lean_object* v___x_1718_; 
lean_dec(v_a_1715_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1718_ = lean_apply_6(v___y_1699_, v___y_1693_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_object* v_a_1719_; 
v_a_1719_ = lean_ctor_get(v___x_1718_, 0);
lean_inc(v_a_1719_);
lean_dec_ref_known(v___x_1718_, 1);
if (lean_obj_tag(v_a_1719_) == 0)
{
lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; uint8_t v___x_1724_; 
v___x_1720_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
v___x_1721_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1721_, 0, v___y_1693_);
lean_ctor_set(v___x_1721_, 1, v_acc_1028_);
v___x_1722_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1723_ = l_Lean_Name_append(v___x_1722_, v_trace_1023_);
v___x_1724_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1723_);
lean_dec(v___x_1723_);
if (v___x_1724_ == 0)
{
lean_object* v___x_1725_; uint8_t v___x_1726_; 
v___x_1725_ = l_Lean_trace_profiler;
v___x_1726_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1725_);
if (v___x_1726_ == 0)
{
lean_object* v___x_1727_; 
lean_inc(v_trace_1023_);
v___x_1727_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1720_, v___y_1701_, v___x_1721_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v_a_1706_;
v___y_1080_ = v___y_1694_;
v___y_1081_ = v___y_1695_;
v___y_1082_ = v___y_1696_;
v___y_1083_ = v___x_1709_;
v___y_1084_ = v___y_1702_;
v___y_1085_ = v___y_1704_;
v___y_1086_ = v___x_1727_;
goto v___jp_1078_;
}
else
{
v___y_1478_ = v_a_1706_;
v___y_1479_ = v___y_1695_;
v___y_1480_ = v___y_1694_;
v___y_1481_ = v___y_1696_;
v___y_1482_ = v___x_1709_;
v___y_1483_ = v___y_1701_;
v___y_1484_ = v___x_1721_;
v___y_1485_ = v___y_1702_;
v___y_1486_ = v___y_1704_;
v___y_1487_ = v___x_1720_;
v___y_1488_ = v___x_1724_;
goto v___jp_1477_;
}
}
else
{
v___y_1478_ = v_a_1706_;
v___y_1479_ = v___y_1695_;
v___y_1480_ = v___y_1694_;
v___y_1481_ = v___y_1696_;
v___y_1482_ = v___x_1709_;
v___y_1483_ = v___y_1701_;
v___y_1484_ = v___x_1721_;
v___y_1485_ = v___y_1702_;
v___y_1486_ = v___y_1704_;
v___y_1487_ = v___x_1720_;
v___y_1488_ = v___x_1724_;
goto v___jp_1477_;
}
}
else
{
lean_object* v_val_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; uint8_t v___x_1732_; 
lean_dec(v___y_1693_);
v_val_1728_ = lean_ctor_get(v_a_1719_, 0);
lean_inc(v_val_1728_);
lean_dec_ref_known(v_a_1719_, 1);
v___x_1729_ = l_List_appendTR___redArg(v_val_1728_, v___y_1701_);
v___x_1730_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1731_ = l_Lean_Name_append(v___x_1730_, v_trace_1023_);
v___x_1732_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1731_);
lean_dec(v___x_1731_);
if (v___x_1732_ == 0)
{
lean_object* v___x_1733_; uint8_t v___x_1734_; 
v___x_1733_ = l_Lean_trace_profiler;
v___x_1734_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1733_);
if (v___x_1734_ == 0)
{
lean_object* v___x_1735_; 
lean_inc(v_trace_1023_);
v___x_1735_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___x_1729_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v_a_1706_;
v___y_1080_ = v___y_1694_;
v___y_1081_ = v___y_1695_;
v___y_1082_ = v___y_1696_;
v___y_1083_ = v___x_1709_;
v___y_1084_ = v___y_1702_;
v___y_1085_ = v___y_1704_;
v___y_1086_ = v___x_1735_;
goto v___jp_1078_;
}
else
{
v___y_1663_ = v___x_1732_;
v___y_1664_ = v_a_1706_;
v___y_1665_ = v___y_1695_;
v___y_1666_ = v___y_1694_;
v___y_1667_ = v___y_1696_;
v___y_1668_ = v___x_1709_;
v___y_1669_ = v___y_1702_;
v___y_1670_ = v___x_1729_;
v___y_1671_ = v___y_1704_;
goto v___jp_1662_;
}
}
else
{
v___y_1663_ = v___x_1732_;
v___y_1664_ = v_a_1706_;
v___y_1665_ = v___y_1695_;
v___y_1666_ = v___y_1694_;
v___y_1667_ = v___y_1696_;
v___y_1668_ = v___x_1709_;
v___y_1669_ = v___y_1702_;
v___y_1670_ = v___x_1729_;
v___y_1671_ = v___y_1704_;
goto v___jp_1662_;
}
}
}
else
{
lean_object* v_a_1736_; 
lean_dec(v___y_1701_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1736_ = lean_ctor_get(v___x_1718_, 0);
lean_inc(v_a_1736_);
lean_dec_ref_known(v___x_1718_, 1);
v___y_1069_ = v_a_1706_;
v___y_1070_ = v___y_1695_;
v___y_1071_ = v___y_1694_;
v___y_1072_ = v___y_1696_;
v___y_1073_ = v___x_1709_;
v___y_1074_ = v___y_1702_;
v___y_1075_ = v___y_1704_;
v_a_1076_ = v_a_1736_;
goto v___jp_1068_;
}
}
else
{
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v___y_1069_ = v_a_1706_;
v___y_1070_ = v___y_1695_;
v___y_1071_ = v___y_1694_;
v___y_1072_ = v___y_1696_;
v___y_1073_ = v___x_1709_;
v___y_1074_ = v___y_1702_;
v___y_1075_ = v___y_1704_;
v_a_1076_ = v_a_1715_;
goto v___jp_1068_;
}
}
else
{
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v___y_1069_ = v_a_1706_;
v___y_1070_ = v___y_1695_;
v___y_1071_ = v___y_1694_;
v___y_1072_ = v___y_1696_;
v___y_1073_ = v___x_1709_;
v___y_1074_ = v___y_1702_;
v___y_1075_ = v___y_1704_;
v_a_1076_ = v_a_1715_;
goto v___jp_1068_;
}
}
}
else
{
lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; uint8_t v___x_1741_; 
lean_dec_ref(v___y_1703_);
lean_dec_ref(v___y_1699_);
v___x_1737_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
v___x_1738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1738_, 0, v___y_1693_);
lean_ctor_set(v___x_1738_, 1, v_acc_1028_);
v___x_1739_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1740_ = l_Lean_Name_append(v___x_1739_, v_trace_1023_);
v___x_1741_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1740_);
lean_dec(v___x_1740_);
if (v___x_1741_ == 0)
{
lean_object* v___x_1742_; uint8_t v___x_1743_; 
v___x_1742_ = l_Lean_trace_profiler;
v___x_1743_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1742_);
if (v___x_1743_ == 0)
{
lean_object* v___x_1744_; 
lean_inc(v_trace_1023_);
v___x_1744_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1737_, v___y_1701_, v___x_1738_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1079_ = v_a_1706_;
v___y_1080_ = v___y_1694_;
v___y_1081_ = v___y_1695_;
v___y_1082_ = v___y_1696_;
v___y_1083_ = v___x_1709_;
v___y_1084_ = v___y_1702_;
v___y_1085_ = v___y_1704_;
v___y_1086_ = v___x_1744_;
goto v___jp_1078_;
}
else
{
v___y_1423_ = v_a_1706_;
v___y_1424_ = v___y_1695_;
v___y_1425_ = v___y_1694_;
v___y_1426_ = v___y_1696_;
v___y_1427_ = v___x_1741_;
v___y_1428_ = v___x_1709_;
v___y_1429_ = v___y_1701_;
v___y_1430_ = v___y_1702_;
v___y_1431_ = v___y_1704_;
v___y_1432_ = v___x_1737_;
v___y_1433_ = v___x_1738_;
goto v___jp_1422_;
}
}
else
{
v___y_1423_ = v_a_1706_;
v___y_1424_ = v___y_1695_;
v___y_1425_ = v___y_1694_;
v___y_1426_ = v___y_1696_;
v___y_1427_ = v___x_1741_;
v___y_1428_ = v___x_1709_;
v___y_1429_ = v___y_1701_;
v___y_1430_ = v___y_1702_;
v___y_1431_ = v___y_1704_;
v___y_1432_ = v___x_1737_;
v___y_1433_ = v___x_1738_;
goto v___jp_1422_;
}
}
}
else
{
lean_object* v_a_1745_; 
lean_dec_ref(v___y_1703_);
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1745_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1710_, 1);
v___y_1069_ = v_a_1706_;
v___y_1070_ = v___y_1695_;
v___y_1071_ = v___y_1694_;
v___y_1072_ = v___y_1696_;
v___y_1073_ = v___x_1709_;
v___y_1074_ = v___y_1702_;
v___y_1075_ = v___y_1704_;
v_a_1076_ = v_a_1745_;
goto v___jp_1068_;
}
}
else
{
lean_object* v___x_1746_; lean_object* v___x_1747_; 
lean_dec_ref(v___y_1703_);
v___x_1746_ = lean_io_get_num_heartbeats();
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1747_ = lean_apply_6(v___y_1700_, v___y_1693_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1747_) == 0)
{
lean_object* v_a_1748_; uint8_t v___x_1749_; 
v_a_1748_ = lean_ctor_get(v___x_1747_, 0);
lean_inc(v_a_1748_);
lean_dec_ref_known(v___x_1747_, 1);
v___x_1749_ = lean_unbox(v_a_1748_);
lean_dec(v_a_1748_);
if (v___x_1749_ == 0)
{
lean_object* v___x_1750_; 
lean_inc_ref(v_next_1024_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1750_ = lean_apply_7(v_next_1024_, v___y_1693_, v___y_1698_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; 
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
lean_inc(v_a_1751_);
lean_dec_ref_known(v___x_1750_, 1);
v___y_1107_ = v_a_1706_;
v___y_1108_ = v___y_1695_;
v___y_1109_ = v___y_1694_;
v___y_1110_ = v___y_1696_;
v___y_1111_ = v___y_1702_;
v___y_1112_ = v___y_1704_;
v___y_1113_ = v___x_1746_;
v_a_1114_ = v_a_1751_;
goto v___jp_1106_;
}
else
{
lean_object* v_a_1752_; uint8_t v___x_1753_; 
v_a_1752_ = lean_ctor_get(v___x_1750_, 0);
lean_inc(v_a_1752_);
lean_dec_ref_known(v___x_1750_, 1);
v___x_1753_ = l_Lean_Exception_isInterrupt(v_a_1752_);
if (v___x_1753_ == 0)
{
uint8_t v___x_1754_; 
lean_inc(v_a_1752_);
v___x_1754_ = l_Lean_Exception_isRuntime(v_a_1752_);
if (v___x_1754_ == 0)
{
lean_object* v___x_1755_; 
lean_dec(v_a_1752_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v___y_1693_);
v___x_1755_ = lean_apply_6(v___y_1699_, v___y_1693_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1756_);
lean_dec_ref_known(v___x_1755_, 1);
if (lean_obj_tag(v_a_1756_) == 0)
{
lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; uint8_t v___x_1761_; 
v___x_1757_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
v___x_1758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1758_, 0, v___y_1693_);
lean_ctor_set(v___x_1758_, 1, v_acc_1028_);
v___x_1759_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1760_ = l_Lean_Name_append(v___x_1759_, v_trace_1023_);
v___x_1761_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1760_);
lean_dec(v___x_1760_);
if (v___x_1761_ == 0)
{
lean_object* v___x_1762_; uint8_t v___x_1763_; 
v___x_1762_ = l_Lean_trace_profiler;
v___x_1763_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1762_);
if (v___x_1763_ == 0)
{
lean_object* v___x_1764_; 
lean_inc(v_trace_1023_);
v___x_1764_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1757_, v___y_1701_, v___x_1758_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v_a_1706_;
v___y_1128_ = v___y_1694_;
v___y_1129_ = v___y_1695_;
v___y_1130_ = v___y_1696_;
v___y_1131_ = v___y_1702_;
v___y_1132_ = v___y_1704_;
v___y_1133_ = v___x_1746_;
v___y_1134_ = v___x_1764_;
goto v___jp_1126_;
}
else
{
v___y_1368_ = v_a_1706_;
v___y_1369_ = v___y_1695_;
v___y_1370_ = v___y_1694_;
v___y_1371_ = v___x_1757_;
v___y_1372_ = v___y_1696_;
v___y_1373_ = v___y_1701_;
v___y_1374_ = v___x_1758_;
v___y_1375_ = v___y_1702_;
v___y_1376_ = v___x_1761_;
v___y_1377_ = v___y_1704_;
v___y_1378_ = v___x_1746_;
goto v___jp_1367_;
}
}
else
{
v___y_1368_ = v_a_1706_;
v___y_1369_ = v___y_1695_;
v___y_1370_ = v___y_1694_;
v___y_1371_ = v___x_1757_;
v___y_1372_ = v___y_1696_;
v___y_1373_ = v___y_1701_;
v___y_1374_ = v___x_1758_;
v___y_1375_ = v___y_1702_;
v___y_1376_ = v___x_1761_;
v___y_1377_ = v___y_1704_;
v___y_1378_ = v___x_1746_;
goto v___jp_1367_;
}
}
else
{
lean_object* v_val_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; uint8_t v___x_1769_; 
lean_dec(v___y_1693_);
v_val_1765_ = lean_ctor_get(v_a_1756_, 0);
lean_inc(v_val_1765_);
lean_dec_ref_known(v_a_1756_, 1);
v___x_1766_ = l_List_appendTR___redArg(v_val_1765_, v___y_1701_);
v___x_1767_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1768_ = l_Lean_Name_append(v___x_1767_, v_trace_1023_);
v___x_1769_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1768_);
lean_dec(v___x_1768_);
if (v___x_1769_ == 0)
{
lean_object* v___x_1770_; uint8_t v___x_1771_; 
v___x_1770_ = l_Lean_trace_profiler;
v___x_1771_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1770_);
if (v___x_1771_ == 0)
{
lean_object* v___x_1772_; 
lean_inc(v_trace_1023_);
v___x_1772_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___x_1766_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v_a_1706_;
v___y_1128_ = v___y_1694_;
v___y_1129_ = v___y_1695_;
v___y_1130_ = v___y_1696_;
v___y_1131_ = v___y_1702_;
v___y_1132_ = v___y_1704_;
v___y_1133_ = v___x_1746_;
v___y_1134_ = v___x_1772_;
goto v___jp_1126_;
}
else
{
v___y_1633_ = v_a_1706_;
v___y_1634_ = v___y_1695_;
v___y_1635_ = v___y_1694_;
v___y_1636_ = v___y_1696_;
v___y_1637_ = v___x_1769_;
v___y_1638_ = v___y_1702_;
v___y_1639_ = v___y_1704_;
v___y_1640_ = v___x_1746_;
v___y_1641_ = v___x_1766_;
goto v___jp_1632_;
}
}
else
{
v___y_1633_ = v_a_1706_;
v___y_1634_ = v___y_1695_;
v___y_1635_ = v___y_1694_;
v___y_1636_ = v___y_1696_;
v___y_1637_ = v___x_1769_;
v___y_1638_ = v___y_1702_;
v___y_1639_ = v___y_1704_;
v___y_1640_ = v___x_1746_;
v___y_1641_ = v___x_1766_;
goto v___jp_1632_;
}
}
}
else
{
lean_object* v_a_1773_; 
lean_dec(v___y_1701_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1773_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1773_);
lean_dec_ref_known(v___x_1755_, 1);
v___y_1117_ = v_a_1706_;
v___y_1118_ = v___y_1695_;
v___y_1119_ = v___y_1694_;
v___y_1120_ = v___y_1696_;
v___y_1121_ = v___y_1702_;
v___y_1122_ = v___y_1704_;
v___y_1123_ = v___x_1746_;
v_a_1124_ = v_a_1773_;
goto v___jp_1116_;
}
}
else
{
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v___y_1117_ = v_a_1706_;
v___y_1118_ = v___y_1695_;
v___y_1119_ = v___y_1694_;
v___y_1120_ = v___y_1696_;
v___y_1121_ = v___y_1702_;
v___y_1122_ = v___y_1704_;
v___y_1123_ = v___x_1746_;
v_a_1124_ = v_a_1752_;
goto v___jp_1116_;
}
}
else
{
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v___y_1117_ = v_a_1706_;
v___y_1118_ = v___y_1695_;
v___y_1119_ = v___y_1694_;
v___y_1120_ = v___y_1696_;
v___y_1121_ = v___y_1702_;
v___y_1122_ = v___y_1704_;
v___y_1123_ = v___x_1746_;
v_a_1124_ = v_a_1752_;
goto v___jp_1116_;
}
}
}
else
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; uint8_t v___x_1778_; 
lean_dec_ref(v___y_1699_);
lean_dec_ref(v___y_1698_);
v___x_1774_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
v___x_1775_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1775_, 0, v___y_1693_);
lean_ctor_set(v___x_1775_, 1, v_acc_1028_);
v___x_1776_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1777_ = l_Lean_Name_append(v___x_1776_, v_trace_1023_);
v___x_1778_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___y_1697_, v___y_1696_, v___x_1777_);
lean_dec(v___x_1777_);
if (v___x_1778_ == 0)
{
lean_object* v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = l_Lean_trace_profiler;
v___x_1780_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v___y_1696_, v___x_1779_);
if (v___x_1780_ == 0)
{
lean_object* v___x_1781_; 
lean_inc(v_trace_1023_);
v___x_1781_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1774_, v___y_1701_, v___x_1775_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
v___y_1127_ = v_a_1706_;
v___y_1128_ = v___y_1694_;
v___y_1129_ = v___y_1695_;
v___y_1130_ = v___y_1696_;
v___y_1131_ = v___y_1702_;
v___y_1132_ = v___y_1704_;
v___y_1133_ = v___x_1746_;
v___y_1134_ = v___x_1781_;
goto v___jp_1126_;
}
else
{
v___y_1316_ = v_a_1706_;
v___y_1317_ = v___x_1774_;
v___y_1318_ = v___y_1695_;
v___y_1319_ = v___y_1694_;
v___y_1320_ = v___y_1696_;
v___y_1321_ = v___y_1701_;
v___y_1322_ = v___x_1775_;
v___y_1323_ = v___y_1702_;
v___y_1324_ = v___x_1778_;
v___y_1325_ = v___y_1704_;
v___y_1326_ = v___x_1746_;
goto v___jp_1315_;
}
}
else
{
v___y_1316_ = v_a_1706_;
v___y_1317_ = v___x_1774_;
v___y_1318_ = v___y_1695_;
v___y_1319_ = v___y_1694_;
v___y_1320_ = v___y_1696_;
v___y_1321_ = v___y_1701_;
v___y_1322_ = v___x_1775_;
v___y_1323_ = v___y_1702_;
v___y_1324_ = v___x_1778_;
v___y_1325_ = v___y_1704_;
v___y_1326_ = v___x_1746_;
goto v___jp_1315_;
}
}
}
else
{
lean_object* v_a_1782_; 
lean_dec(v___y_1701_);
lean_dec_ref(v___y_1699_);
lean_dec_ref(v___y_1698_);
lean_dec(v___y_1693_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1782_ = lean_ctor_get(v___x_1747_, 0);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1747_, 1);
v___y_1117_ = v_a_1706_;
v___y_1118_ = v___y_1695_;
v___y_1119_ = v___y_1694_;
v___y_1120_ = v___y_1696_;
v___y_1121_ = v___y_1702_;
v___y_1122_ = v___y_1704_;
v___y_1123_ = v___x_1746_;
v_a_1124_ = v_a_1782_;
goto v___jp_1116_;
}
}
}
v___jp_1783_:
{
if (lean_obj_tag(v_a_1784_) == 0)
{
if (lean_obj_tag(v_curr_1027_) == 0)
{
lean_object* v_toCold_1785_; lean_object* v_options_1786_; lean_object* v_inheritedTraceOptions_1787_; uint8_t v_hasTrace_1788_; lean_object* v___x_1789_; 
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_toCold_1785_ = lean_ctor_get(v_a_1031_, 0);
v_options_1786_ = lean_ctor_get(v_toCold_1785_, 2);
v_inheritedTraceOptions_1787_ = lean_ctor_get(v_toCold_1785_, 11);
v_hasTrace_1788_ = lean_ctor_get_uint8(v_options_1786_, sizeof(void*)*1);
v___x_1789_ = l_List_reverse___redArg(v_acc_1028_);
if (v_hasTrace_1788_ == 0)
{
lean_object* v___x_1790_; 
lean_dec(v_trace_1023_);
v___x_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
return v___x_1790_;
}
else
{
lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; uint8_t v___x_1794_; 
v___x_1791_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9));
v___x_1792_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1793_ = l_Lean_Name_append(v___x_1792_, v_trace_1023_);
v___x_1794_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1787_, v_options_1786_, v___x_1793_);
lean_dec(v___x_1793_);
if (v___x_1794_ == 0)
{
lean_object* v___x_1795_; uint8_t v___x_1796_; 
v___x_1795_ = l_Lean_trace_profiler;
v___x_1796_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_1786_, v___x_1795_);
if (v___x_1796_ == 0)
{
lean_object* v___x_1797_; 
lean_dec(v_trace_1023_);
v___x_1797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1789_);
return v___x_1797_;
}
else
{
v___y_1590_ = v_options_1786_;
v___y_1591_ = v___x_1789_;
v___y_1592_ = v___x_1794_;
v___y_1593_ = v_hasTrace_1788_;
v___y_1594_ = v___x_1791_;
goto v___jp_1589_;
}
}
else
{
v___y_1590_ = v_options_1786_;
v___y_1591_ = v___x_1789_;
v___y_1592_ = v___x_1794_;
v___y_1593_ = v_hasTrace_1788_;
v___y_1594_ = v___x_1791_;
goto v___jp_1589_;
}
}
}
else
{
lean_object* v_head_1798_; lean_object* v_tail_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_2029_; 
v_head_1798_ = lean_ctor_get(v_curr_1027_, 0);
v_tail_1799_ = lean_ctor_get(v_curr_1027_, 1);
v_isSharedCheck_2029_ = !lean_is_exclusive(v_curr_1027_);
if (v_isSharedCheck_2029_ == 0)
{
v___x_1801_ = v_curr_1027_;
v_isShared_1802_ = v_isSharedCheck_2029_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_tail_1799_);
lean_inc(v_head_1798_);
lean_dec(v_curr_1027_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_2029_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___f_1803_; lean_object* v___f_1804_; lean_object* v___f_1805_; lean_object* v___x_1806_; lean_object* v_a_1807_; uint8_t v___x_1808_; uint8_t v___x_1809_; 
lean_inc(v_acc_1028_);
lean_inc(v_n_1631_);
lean_inc(v_goals_1025_);
lean_inc_ref(v_next_1024_);
lean_inc(v_trace_1023_);
lean_inc(v_tail_1799_);
v___f_1803_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__2___boxed), 13, 7);
lean_closure_set(v___f_1803_, 0, v_tail_1799_);
lean_closure_set(v___f_1803_, 1, v_cfg_1222_);
lean_closure_set(v___f_1803_, 2, v_trace_1023_);
lean_closure_set(v___f_1803_, 3, v_next_1024_);
lean_closure_set(v___f_1803_, 4, v_goals_1025_);
lean_closure_set(v___f_1803_, 5, v_n_1631_);
lean_closure_set(v___f_1803_, 6, v_acc_1028_);
lean_inc_n(v_head_1798_, 2);
v___f_1804_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__8___boxed), 7, 1);
lean_closure_set(v___f_1804_, 0, v_head_1798_);
v___f_1805_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___lam__3___boxed), 7, 1);
lean_closure_set(v___f_1805_, 0, v_head_1798_);
v___x_1806_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(v_head_1798_, v_a_1030_);
v_a_1807_ = lean_ctor_get(v___x_1806_, 0);
lean_inc(v_a_1807_);
lean_dec_ref(v___x_1806_);
v___x_1808_ = 1;
v___x_1809_ = lean_unbox(v_a_1807_);
lean_dec(v_a_1807_);
if (v___x_1809_ == 0)
{
lean_object* v_toCold_1810_; lean_object* v_options_1811_; uint8_t v_hasTrace_1812_; 
lean_dec_ref(v___f_1804_);
v_toCold_1810_ = lean_ctor_get(v_a_1031_, 0);
v_options_1811_ = lean_ctor_get(v_toCold_1810_, 2);
v_hasTrace_1812_ = lean_ctor_get_uint8(v_options_1811_, sizeof(void*)*1);
if (v_hasTrace_1812_ == 0)
{
lean_object* v___x_1813_; 
lean_dec_ref(v___f_1805_);
lean_inc_ref(v_suspend_1020_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1813_ = lean_apply_6(v_suspend_1020_, v_head_1798_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; uint8_t v___x_1815_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
lean_inc(v_a_1814_);
lean_dec_ref_known(v___x_1813_, 1);
v___x_1815_ = lean_unbox(v_a_1814_);
lean_dec(v_a_1814_);
if (v___x_1815_ == 0)
{
lean_object* v___x_1816_; 
lean_inc_ref(v_next_1024_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1816_ = lean_apply_7(v_next_1024_, v_head_1798_, v___f_1803_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1816_;
}
else
{
lean_object* v_a_1817_; uint8_t v___x_1818_; 
v_a_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_a_1817_);
v___x_1818_ = l_Lean_Exception_isInterrupt(v_a_1817_);
if (v___x_1818_ == 0)
{
uint8_t v___x_1819_; 
v___x_1819_ = l_Lean_Exception_isRuntime(v_a_1817_);
if (v___x_1819_ == 0)
{
lean_object* v___x_1820_; 
lean_dec_ref_known(v___x_1816_, 1);
lean_inc_ref(v_discharge_1021_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1820_ = lean_apply_6(v_discharge_1021_, v_head_1798_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
lean_inc(v_a_1821_);
lean_dec_ref_known(v___x_1820_, 1);
if (lean_obj_tag(v_a_1821_) == 0)
{
lean_object* v___x_1822_; lean_object* v___x_1824_; 
v___x_1822_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 1, v_acc_1028_);
v___x_1824_ = v___x_1801_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v_head_1798_);
lean_ctor_set(v_reuseFailAlloc_1826_, 1, v_acc_1028_);
v___x_1824_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
v_n_1026_ = v___x_1822_;
v_curr_1027_ = v_tail_1799_;
v_acc_1028_ = v___x_1824_;
goto _start;
}
}
else
{
lean_object* v_val_1827_; lean_object* v___x_1828_; 
lean_del_object(v___x_1801_);
lean_dec(v_head_1798_);
v_val_1827_ = lean_ctor_get(v_a_1821_, 0);
lean_inc(v_val_1827_);
lean_dec_ref_known(v_a_1821_, 1);
v___x_1828_ = l_List_appendTR___redArg(v_val_1827_, v_tail_1799_);
v_n_1026_ = v_n_1631_;
v_curr_1027_ = v___x_1828_;
goto _start;
}
}
else
{
lean_object* v_a_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1837_; 
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1830_ = lean_ctor_get(v___x_1820_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1820_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1832_ = v___x_1820_;
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_a_1830_);
lean_dec(v___x_1820_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___x_1835_; 
if (v_isShared_1833_ == 0)
{
v___x_1835_ = v___x_1832_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_a_1830_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
}
}
else
{
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1816_;
}
}
else
{
lean_dec(v_a_1817_);
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1816_;
}
}
}
else
{
lean_object* v___x_1838_; lean_object* v___x_1840_; 
lean_dec_ref(v___f_1803_);
v___x_1838_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 1, v_acc_1028_);
v___x_1840_ = v___x_1801_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v_head_1798_);
lean_ctor_set(v_reuseFailAlloc_1842_, 1, v_acc_1028_);
v___x_1840_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
v_n_1026_ = v___x_1838_;
v_curr_1027_ = v_tail_1799_;
v_acc_1028_ = v___x_1840_;
goto _start;
}
}
}
else
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec_ref(v___f_1803_);
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1843_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1813_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1813_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
else
{
lean_object* v_inheritedTraceOptions_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; uint8_t v___x_1855_; 
v_inheritedTraceOptions_1851_ = lean_ctor_get(v_toCold_1810_, 11);
v___x_1852_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9));
v___x_1853_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_1854_ = l_Lean_Name_append(v___x_1853_, v_trace_1023_);
v___x_1855_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1851_, v_options_1811_, v___x_1854_);
lean_dec(v___x_1854_);
if (v___x_1855_ == 0)
{
lean_object* v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = l_Lean_trace_profiler;
v___x_1857_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_1811_, v___x_1856_);
if (v___x_1857_ == 0)
{
lean_object* v___x_1858_; 
lean_dec_ref(v___f_1805_);
lean_inc_ref(v_suspend_1020_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1858_ = lean_apply_6(v_suspend_1020_, v_head_1798_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_object* v_a_1859_; uint8_t v___x_1860_; 
v_a_1859_ = lean_ctor_get(v___x_1858_, 0);
lean_inc(v_a_1859_);
lean_dec_ref_known(v___x_1858_, 1);
v___x_1860_ = lean_unbox(v_a_1859_);
lean_dec(v_a_1859_);
if (v___x_1860_ == 0)
{
lean_object* v___x_1861_; 
lean_inc_ref(v_next_1024_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1861_ = lean_apply_7(v_next_1024_, v_head_1798_, v___f_1803_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1861_;
}
else
{
lean_object* v_a_1862_; uint8_t v___x_1863_; 
v_a_1862_ = lean_ctor_get(v___x_1861_, 0);
lean_inc(v_a_1862_);
v___x_1863_ = l_Lean_Exception_isInterrupt(v_a_1862_);
if (v___x_1863_ == 0)
{
uint8_t v___x_1864_; 
v___x_1864_ = l_Lean_Exception_isRuntime(v_a_1862_);
if (v___x_1864_ == 0)
{
lean_object* v___x_1865_; 
lean_dec_ref_known(v___x_1861_, 1);
lean_inc_ref(v_discharge_1021_);
lean_inc(v_a_1032_);
lean_inc_ref(v_a_1031_);
lean_inc(v_a_1030_);
lean_inc_ref(v_a_1029_);
lean_inc(v_head_1798_);
v___x_1865_ = lean_apply_6(v_discharge_1021_, v_head_1798_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_, lean_box(0));
if (lean_obj_tag(v___x_1865_) == 0)
{
lean_object* v_a_1866_; 
v_a_1866_ = lean_ctor_get(v___x_1865_, 0);
lean_inc(v_a_1866_);
lean_dec_ref_known(v___x_1865_, 1);
if (lean_obj_tag(v_a_1866_) == 0)
{
lean_object* v___x_1867_; lean_object* v___x_1869_; 
v___x_1867_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 1, v_acc_1028_);
v___x_1869_ = v___x_1801_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_head_1798_);
lean_ctor_set(v_reuseFailAlloc_1911_, 1, v_acc_1028_);
v___x_1869_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
if (v___x_1855_ == 0)
{
v_n_1026_ = v___x_1867_;
v_curr_1027_ = v_tail_1799_;
v_acc_1028_ = v___x_1869_;
goto _start;
}
else
{
lean_object* v___x_1871_; lean_object* v_a_1872_; lean_object* v___x_1873_; uint8_t v___x_1874_; 
v___x_1871_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1872_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_a_1872_);
lean_dec_ref(v___x_1871_);
v___x_1873_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1874_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_1811_, v___x_1873_);
if (v___x_1874_ == 0)
{
lean_object* v___x_1875_; lean_object* v___x_1876_; 
v___x_1875_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1876_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1867_, v_tail_1799_, v___x_1869_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1876_) == 0)
{
lean_object* v_a_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1884_; 
v_a_1877_ = lean_ctor_get(v___x_1876_, 0);
v_isSharedCheck_1884_ = !lean_is_exclusive(v___x_1876_);
if (v_isSharedCheck_1884_ == 0)
{
v___x_1879_ = v___x_1876_;
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_a_1877_);
lean_dec(v___x_1876_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1884_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1882_; 
if (v_isShared_1880_ == 0)
{
lean_ctor_set_tag(v___x_1879_, 1);
v___x_1882_ = v___x_1879_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v_a_1877_);
v___x_1882_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
v___y_1277_ = v___x_1855_;
v___y_1278_ = v___x_1808_;
v___y_1279_ = v_options_1811_;
v___y_1280_ = v___x_1852_;
v___y_1281_ = v___x_1875_;
v___y_1282_ = v_a_1872_;
v_a_1283_ = v___x_1882_;
goto v___jp_1276_;
}
}
}
else
{
lean_object* v_a_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1892_; 
v_a_1885_ = lean_ctor_get(v___x_1876_, 0);
v_isSharedCheck_1892_ = !lean_is_exclusive(v___x_1876_);
if (v_isSharedCheck_1892_ == 0)
{
v___x_1887_ = v___x_1876_;
v_isShared_1888_ = v_isSharedCheck_1892_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_a_1885_);
lean_dec(v___x_1876_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1892_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v___x_1890_; 
if (v_isShared_1888_ == 0)
{
lean_ctor_set_tag(v___x_1887_, 0);
v___x_1890_ = v___x_1887_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v_a_1885_);
v___x_1890_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
v___y_1277_ = v___x_1855_;
v___y_1278_ = v___x_1808_;
v___y_1279_ = v_options_1811_;
v___y_1280_ = v___x_1852_;
v___y_1281_ = v___x_1875_;
v___y_1282_ = v_a_1872_;
v_a_1283_ = v___x_1890_;
goto v___jp_1276_;
}
}
}
}
else
{
lean_object* v___x_1893_; lean_object* v___x_1894_; 
v___x_1893_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1894_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1867_, v_tail_1799_, v___x_1869_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_object* v_a_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1902_; 
v_a_1895_ = lean_ctor_get(v___x_1894_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1897_ = v___x_1894_;
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_a_1895_);
lean_dec(v___x_1894_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v___x_1900_; 
if (v_isShared_1898_ == 0)
{
lean_ctor_set_tag(v___x_1897_, 1);
v___x_1900_ = v___x_1897_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_a_1895_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
v___y_1261_ = v___x_1855_;
v___y_1262_ = v___x_1808_;
v___y_1263_ = v___x_1893_;
v___y_1264_ = v_options_1811_;
v___y_1265_ = v___x_1852_;
v___y_1266_ = v_a_1872_;
v_a_1267_ = v___x_1900_;
goto v___jp_1260_;
}
}
}
else
{
lean_object* v_a_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1910_; 
v_a_1903_ = lean_ctor_get(v___x_1894_, 0);
v_isSharedCheck_1910_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1910_ == 0)
{
v___x_1905_ = v___x_1894_;
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_a_1903_);
lean_dec(v___x_1894_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1908_; 
if (v_isShared_1906_ == 0)
{
lean_ctor_set_tag(v___x_1905_, 0);
v___x_1908_ = v___x_1905_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v_a_1903_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
v___y_1261_ = v___x_1855_;
v___y_1262_ = v___x_1808_;
v___y_1263_ = v___x_1893_;
v___y_1264_ = v_options_1811_;
v___y_1265_ = v___x_1852_;
v___y_1266_ = v_a_1872_;
v_a_1267_ = v___x_1908_;
goto v___jp_1260_;
}
}
}
}
}
}
}
else
{
lean_object* v_val_1912_; lean_object* v___x_1913_; 
lean_del_object(v___x_1801_);
lean_dec(v_head_1798_);
v_val_1912_ = lean_ctor_get(v_a_1866_, 0);
lean_inc(v_val_1912_);
lean_dec_ref_known(v_a_1866_, 1);
v___x_1913_ = l_List_appendTR___redArg(v_val_1912_, v_tail_1799_);
if (v___x_1855_ == 0)
{
v_n_1026_ = v_n_1631_;
v_curr_1027_ = v___x_1913_;
goto _start;
}
else
{
lean_object* v___x_1915_; lean_object* v_a_1916_; lean_object* v___x_1917_; uint8_t v___x_1918_; 
v___x_1915_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1916_ = lean_ctor_get(v___x_1915_, 0);
lean_inc(v_a_1916_);
lean_dec_ref(v___x_1915_);
v___x_1917_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1918_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_1811_, v___x_1917_);
if (v___x_1918_ == 0)
{
lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1919_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1920_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___x_1913_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1928_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1928_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1923_ = v___x_1920_;
v_isShared_1924_ = v_isSharedCheck_1928_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_a_1921_);
lean_dec(v___x_1920_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1928_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v___x_1926_; 
if (v_isShared_1924_ == 0)
{
lean_ctor_set_tag(v___x_1923_, 1);
v___x_1926_ = v___x_1923_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v_a_1921_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
v___y_1554_ = v___x_1855_;
v___y_1555_ = v___x_1808_;
v___y_1556_ = v_options_1811_;
v___y_1557_ = v_a_1916_;
v___y_1558_ = v___x_1852_;
v___y_1559_ = v___x_1919_;
v_a_1560_ = v___x_1926_;
goto v___jp_1553_;
}
}
}
else
{
lean_object* v_a_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1936_; 
v_a_1929_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1931_ = v___x_1920_;
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_a_1929_);
lean_dec(v___x_1920_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1936_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1934_; 
if (v_isShared_1932_ == 0)
{
lean_ctor_set_tag(v___x_1931_, 0);
v___x_1934_ = v___x_1931_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v_a_1929_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
v___y_1554_ = v___x_1855_;
v___y_1555_ = v___x_1808_;
v___y_1556_ = v_options_1811_;
v___y_1557_ = v_a_1916_;
v___y_1558_ = v___x_1852_;
v___y_1559_ = v___x_1919_;
v_a_1560_ = v___x_1934_;
goto v___jp_1553_;
}
}
}
}
else
{
lean_object* v___x_1937_; lean_object* v___x_1938_; 
v___x_1937_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1938_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v_n_1631_, v___x_1913_, v_acc_1028_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v_a_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1946_; 
v_a_1939_ = lean_ctor_get(v___x_1938_, 0);
v_isSharedCheck_1946_ = !lean_is_exclusive(v___x_1938_);
if (v_isSharedCheck_1946_ == 0)
{
v___x_1941_ = v___x_1938_;
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_a_1939_);
lean_dec(v___x_1938_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
lean_ctor_set_tag(v___x_1941_, 1);
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v_a_1939_);
v___x_1944_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
v___y_1573_ = v___x_1855_;
v___y_1574_ = v___x_1937_;
v___y_1575_ = v___x_1808_;
v___y_1576_ = v_options_1811_;
v___y_1577_ = v_a_1916_;
v___y_1578_ = v___x_1852_;
v_a_1579_ = v___x_1944_;
goto v___jp_1572_;
}
}
}
else
{
lean_object* v_a_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1954_; 
v_a_1947_ = lean_ctor_get(v___x_1938_, 0);
v_isSharedCheck_1954_ = !lean_is_exclusive(v___x_1938_);
if (v_isSharedCheck_1954_ == 0)
{
v___x_1949_ = v___x_1938_;
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_a_1947_);
lean_dec(v___x_1938_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set_tag(v___x_1949_, 0);
v___x_1952_ = v___x_1949_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_a_1947_);
v___x_1952_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
v___y_1573_ = v___x_1855_;
v___y_1574_ = v___x_1937_;
v___y_1575_ = v___x_1808_;
v___y_1576_ = v_options_1811_;
v___y_1577_ = v_a_1916_;
v___y_1578_ = v___x_1852_;
v_a_1579_ = v___x_1952_;
goto v___jp_1572_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1962_; 
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_1955_ = lean_ctor_get(v___x_1865_, 0);
v_isSharedCheck_1962_ = !lean_is_exclusive(v___x_1865_);
if (v_isSharedCheck_1962_ == 0)
{
v___x_1957_ = v___x_1865_;
v_isShared_1958_ = v_isSharedCheck_1962_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_a_1955_);
lean_dec(v___x_1865_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1962_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v___x_1960_; 
if (v_isShared_1958_ == 0)
{
v___x_1960_ = v___x_1957_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1961_; 
v_reuseFailAlloc_1961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1961_, 0, v_a_1955_);
v___x_1960_ = v_reuseFailAlloc_1961_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
return v___x_1960_;
}
}
}
}
else
{
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1861_;
}
}
else
{
lean_dec(v_a_1862_);
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
return v___x_1861_;
}
}
}
else
{
lean_object* v___x_1963_; lean_object* v___x_1965_; 
lean_dec_ref(v___f_1803_);
v___x_1963_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
if (v_isShared_1802_ == 0)
{
lean_ctor_set(v___x_1801_, 1, v_acc_1028_);
v___x_1965_ = v___x_1801_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_head_1798_);
lean_ctor_set(v_reuseFailAlloc_2007_, 1, v_acc_1028_);
v___x_1965_ = v_reuseFailAlloc_2007_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
if (v___x_1855_ == 0)
{
v_n_1026_ = v___x_1963_;
v_curr_1027_ = v_tail_1799_;
v_acc_1028_ = v___x_1965_;
goto _start;
}
else
{
lean_object* v___x_1967_; lean_object* v_a_1968_; lean_object* v___x_1969_; uint8_t v___x_1970_; 
v___x_1967_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_1032_);
v_a_1968_ = lean_ctor_get(v___x_1967_, 0);
lean_inc(v_a_1968_);
lean_dec_ref(v___x_1967_);
v___x_1969_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1970_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_1811_, v___x_1969_);
if (v___x_1970_ == 0)
{
lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1971_ = lean_io_mono_nanos_now();
lean_inc(v_trace_1023_);
v___x_1972_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1963_, v_tail_1799_, v___x_1965_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1972_) == 0)
{
lean_object* v_a_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_1980_; 
v_a_1973_ = lean_ctor_get(v___x_1972_, 0);
v_isSharedCheck_1980_ = !lean_is_exclusive(v___x_1972_);
if (v_isSharedCheck_1980_ == 0)
{
v___x_1975_ = v___x_1972_;
v_isShared_1976_ = v_isSharedCheck_1980_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_a_1973_);
lean_dec(v___x_1972_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_1980_;
goto v_resetjp_1974_;
}
v_resetjp_1974_:
{
lean_object* v___x_1978_; 
if (v_isShared_1976_ == 0)
{
lean_ctor_set_tag(v___x_1975_, 1);
v___x_1978_ = v___x_1975_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v_a_1973_);
v___x_1978_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
v___y_1225_ = v___x_1971_;
v___y_1226_ = v___x_1808_;
v___y_1227_ = v_options_1811_;
v___y_1228_ = v_a_1968_;
v___y_1229_ = v___x_1852_;
v___y_1230_ = v___x_1855_;
v_a_1231_ = v___x_1978_;
goto v___jp_1224_;
}
}
}
else
{
lean_object* v_a_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1988_; 
v_a_1981_ = lean_ctor_get(v___x_1972_, 0);
v_isSharedCheck_1988_ = !lean_is_exclusive(v___x_1972_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1983_ = v___x_1972_;
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_a_1981_);
lean_dec(v___x_1972_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1986_; 
if (v_isShared_1984_ == 0)
{
lean_ctor_set_tag(v___x_1983_, 0);
v___x_1986_ = v___x_1983_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v_a_1981_);
v___x_1986_ = v_reuseFailAlloc_1987_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
v___y_1225_ = v___x_1971_;
v___y_1226_ = v___x_1808_;
v___y_1227_ = v_options_1811_;
v___y_1228_ = v_a_1968_;
v___y_1229_ = v___x_1852_;
v___y_1230_ = v___x_1855_;
v_a_1231_ = v___x_1986_;
goto v___jp_1224_;
}
}
}
}
else
{
lean_object* v___x_1989_; lean_object* v___x_1990_; 
v___x_1989_ = lean_io_get_num_heartbeats();
lean_inc(v_trace_1023_);
v___x_1990_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_1018_, v_proc_1019_, v_suspend_1020_, v_discharge_1021_, v_commitIndependentGoals_1022_, v_trace_1023_, v_next_1024_, v_goals_1025_, v___x_1963_, v_tail_1799_, v___x_1965_, v_a_1029_, v_a_1030_, v_a_1031_, v_a_1032_);
if (lean_obj_tag(v___x_1990_) == 0)
{
lean_object* v_a_1991_; lean_object* v___x_1993_; uint8_t v_isShared_1994_; uint8_t v_isSharedCheck_1998_; 
v_a_1991_ = lean_ctor_get(v___x_1990_, 0);
v_isSharedCheck_1998_ = !lean_is_exclusive(v___x_1990_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1993_ = v___x_1990_;
v_isShared_1994_ = v_isSharedCheck_1998_;
goto v_resetjp_1992_;
}
else
{
lean_inc(v_a_1991_);
lean_dec(v___x_1990_);
v___x_1993_ = lean_box(0);
v_isShared_1994_ = v_isSharedCheck_1998_;
goto v_resetjp_1992_;
}
v_resetjp_1992_:
{
lean_object* v___x_1996_; 
if (v_isShared_1994_ == 0)
{
lean_ctor_set_tag(v___x_1993_, 1);
v___x_1996_ = v___x_1993_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_a_1991_);
v___x_1996_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
v___y_1244_ = v___x_1808_;
v___y_1245_ = v___x_1989_;
v___y_1246_ = v_options_1811_;
v___y_1247_ = v_a_1968_;
v___y_1248_ = v___x_1852_;
v___y_1249_ = v___x_1855_;
v_a_1250_ = v___x_1996_;
goto v___jp_1243_;
}
}
}
else
{
lean_object* v_a_1999_; lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2006_; 
v_a_1999_ = lean_ctor_get(v___x_1990_, 0);
v_isSharedCheck_2006_ = !lean_is_exclusive(v___x_1990_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_2001_ = v___x_1990_;
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
else
{
lean_inc(v_a_1999_);
lean_dec(v___x_1990_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2004_; 
if (v_isShared_2002_ == 0)
{
lean_ctor_set_tag(v___x_2001_, 0);
v___x_2004_ = v___x_2001_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v_a_1999_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
v___y_1244_ = v___x_1808_;
v___y_1245_ = v___x_1989_;
v___y_1246_ = v_options_1811_;
v___y_1247_ = v_a_1968_;
v___y_1248_ = v___x_1852_;
v___y_1249_ = v___x_1855_;
v_a_1250_ = v___x_2004_;
goto v___jp_1243_;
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
lean_object* v_a_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2015_; 
lean_dec_ref(v___f_1803_);
lean_del_object(v___x_1801_);
lean_dec(v_tail_1799_);
lean_dec(v_head_1798_);
lean_dec(v_n_1631_);
lean_dec(v_acc_1028_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_2008_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_2015_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_2015_ == 0)
{
v___x_2010_ = v___x_1858_;
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
else
{
lean_inc(v_a_2008_);
lean_dec(v___x_1858_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
v_resetjp_2009_:
{
lean_object* v___x_2013_; 
if (v_isShared_2011_ == 0)
{
v___x_2013_ = v___x_2010_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v_a_2008_);
v___x_2013_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
return v___x_2013_;
}
}
}
}
else
{
lean_del_object(v___x_1801_);
lean_inc_ref(v_suspend_1020_);
lean_inc_ref(v_discharge_1021_);
lean_inc_ref(v___f_1803_);
v___y_1693_ = v_head_1798_;
v___y_1694_ = v___x_1855_;
v___y_1695_ = v___x_1808_;
v___y_1696_ = v_options_1811_;
v___y_1697_ = v_inheritedTraceOptions_1851_;
v___y_1698_ = v___f_1803_;
v___y_1699_ = v_discharge_1021_;
v___y_1700_ = v_suspend_1020_;
v___y_1701_ = v_tail_1799_;
v___y_1702_ = v___x_1852_;
v___y_1703_ = v___f_1803_;
v___y_1704_ = v___f_1805_;
goto v___jp_1692_;
}
}
else
{
lean_del_object(v___x_1801_);
lean_inc_ref(v_suspend_1020_);
lean_inc_ref(v_discharge_1021_);
lean_inc_ref(v___f_1803_);
v___y_1693_ = v_head_1798_;
v___y_1694_ = v___x_1855_;
v___y_1695_ = v___x_1808_;
v___y_1696_ = v_options_1811_;
v___y_1697_ = v_inheritedTraceOptions_1851_;
v___y_1698_ = v___f_1803_;
v___y_1699_ = v_discharge_1021_;
v___y_1700_ = v_suspend_1020_;
v___y_1701_ = v_tail_1799_;
v___y_1702_ = v___x_1852_;
v___y_1703_ = v___f_1803_;
v___y_1704_ = v___f_1805_;
goto v___jp_1692_;
}
}
}
else
{
lean_object* v_toCold_2016_; lean_object* v_options_2017_; lean_object* v_inheritedTraceOptions_2018_; uint8_t v_hasTrace_2019_; lean_object* v___x_2020_; 
lean_dec_ref(v___f_1805_);
lean_dec_ref(v___f_1803_);
lean_del_object(v___x_1801_);
lean_dec(v_head_1798_);
v_toCold_2016_ = lean_ctor_get(v_a_1031_, 0);
v_options_2017_ = lean_ctor_get(v_toCold_2016_, 2);
v_inheritedTraceOptions_2018_ = lean_ctor_get(v_toCold_2016_, 11);
v_hasTrace_2019_ = lean_ctor_get_uint8(v_options_2017_, sizeof(void*)*1);
v___x_2020_ = lean_nat_add(v_n_1631_, v_one_1630_);
lean_dec(v_n_1631_);
if (v_hasTrace_2019_ == 0)
{
lean_dec_ref(v___f_1804_);
v_n_1026_ = v___x_2020_;
v_curr_1027_ = v_tail_1799_;
goto _start;
}
else
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; 
v___x_2022_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9));
v___x_2023_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_1023_);
v___x_2024_ = l_Lean_Name_append(v___x_2023_, v_trace_1023_);
v___x_2025_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2018_, v_options_2017_, v___x_2024_);
lean_dec(v___x_2024_);
if (v___x_2025_ == 0)
{
lean_object* v___x_2026_; uint8_t v___x_2027_; 
v___x_2026_ = l_Lean_trace_profiler;
v___x_2027_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2017_, v___x_2026_);
if (v___x_2027_ == 0)
{
lean_dec_ref(v___f_1804_);
v_n_1026_ = v___x_2020_;
v_curr_1027_ = v_tail_1799_;
goto _start;
}
else
{
v___y_1175_ = v___x_2025_;
v___y_1176_ = v___x_2022_;
v___y_1177_ = v___x_1808_;
v___y_1178_ = v_tail_1799_;
v___y_1179_ = v___x_2020_;
v___y_1180_ = v___f_1804_;
v___y_1181_ = v_options_2017_;
goto v___jp_1174_;
}
}
else
{
v___y_1175_ = v___x_2025_;
v___y_1176_ = v___x_2022_;
v___y_1177_ = v___x_1808_;
v___y_1178_ = v_tail_1799_;
v___y_1179_ = v___x_2020_;
v___y_1180_ = v___f_1804_;
v___y_1181_ = v_options_2017_;
goto v___jp_1174_;
}
}
}
}
}
}
else
{
lean_object* v_val_2030_; 
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_curr_1027_);
v_val_2030_ = lean_ctor_get(v_a_1784_, 0);
lean_inc(v_val_2030_);
lean_dec_ref_known(v_a_1784_, 1);
v_n_1026_ = v_n_1631_;
v_curr_1027_ = v_val_2030_;
goto _start;
}
}
v___jp_2032_:
{
if (lean_obj_tag(v___y_2033_) == 0)
{
lean_object* v_a_2034_; 
v_a_2034_ = lean_ctor_get(v___y_2033_, 0);
lean_inc(v_a_2034_);
lean_dec_ref_known(v___y_2033_, 1);
v_a_1784_ = v_a_2034_;
goto v___jp_1783_;
}
else
{
lean_object* v_a_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2042_; 
lean_dec(v_n_1631_);
lean_dec_ref_known(v_cfg_1222_, 4);
lean_dec(v_acc_1028_);
lean_dec(v_curr_1027_);
lean_dec(v_goals_1025_);
lean_dec_ref(v_next_1024_);
lean_dec(v_trace_1023_);
lean_dec_ref(v_discharge_1021_);
lean_dec_ref(v_suspend_1020_);
lean_dec_ref(v_proc_1019_);
lean_dec(v_maxDepth_1018_);
v_a_2035_ = lean_ctor_get(v___y_2033_, 0);
v_isSharedCheck_2042_ = !lean_is_exclusive(v___y_2033_);
if (v_isSharedCheck_2042_ == 0)
{
v___x_2037_ = v___y_2033_;
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_a_2035_);
lean_dec(v___y_2033_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
if (v_isShared_2038_ == 0)
{
v___x_2040_ = v___x_2037_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_a_2035_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run(lean_object* v_cfg_2111_, lean_object* v_trace_2112_, lean_object* v_next_2113_, lean_object* v_goals_2114_, lean_object* v_n_2115_, lean_object* v_curr_2116_, lean_object* v_acc_2117_, lean_object* v_a_2118_, lean_object* v_a_2119_, lean_object* v_a_2120_, lean_object* v_a_2121_){
_start:
{
lean_object* v___f_2123_; lean_object* v___f_2124_; lean_object* v___f_2125_; lean_object* v___f_2126_; uint8_t v___f_2127_; lean_object* v___x_2128_; 
v___f_2123_ = lean_ctor_get(v_cfg_2111_, 0);
lean_inc(v___f_2123_);
v___f_2124_ = lean_ctor_get(v_cfg_2111_, 1);
lean_inc_ref(v___f_2124_);
v___f_2125_ = lean_ctor_get(v_cfg_2111_, 2);
lean_inc_ref(v___f_2125_);
v___f_2126_ = lean_ctor_get(v_cfg_2111_, 3);
lean_inc_ref(v___f_2126_);
v___f_2127_ = lean_ctor_get_uint8(v_cfg_2111_, sizeof(void*)*4);
lean_dec_ref(v_cfg_2111_);
v___x_2128_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v___f_2123_, v___f_2124_, v___f_2125_, v___f_2126_, v___f_2127_, v_trace_2112_, v_next_2113_, v_goals_2114_, v_n_2115_, v_curr_2116_, v_acc_2117_, v_a_2118_, v_a_2119_, v_a_2120_, v_a_2121_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___boxed(lean_object* v_maxDepth_2129_, lean_object* v_proc_2130_, lean_object* v_suspend_2131_, lean_object* v_discharge_2132_, lean_object* v_commitIndependentGoals_2133_, lean_object* v_trace_2134_, lean_object* v_next_2135_, lean_object* v_goals_2136_, lean_object* v_n_2137_, lean_object* v_curr_2138_, lean_object* v_acc_2139_, lean_object* v_a_2140_, lean_object* v_a_2141_, lean_object* v_a_2142_, lean_object* v_a_2143_, lean_object* v_a_2144_){
_start:
{
uint8_t v_commitIndependentGoals_boxed_2145_; lean_object* v_res_2146_; 
v_commitIndependentGoals_boxed_2145_ = lean_unbox(v_commitIndependentGoals_2133_);
v_res_2146_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_2129_, v_proc_2130_, v_suspend_2131_, v_discharge_2132_, v_commitIndependentGoals_boxed_2145_, v_trace_2134_, v_next_2135_, v_goals_2136_, v_n_2137_, v_curr_2138_, v_acc_2139_, v_a_2140_, v_a_2141_, v_a_2142_, v_a_2143_);
lean_dec(v_a_2143_);
lean_dec_ref(v_a_2142_);
lean_dec(v_a_2141_);
lean_dec_ref(v_a_2140_);
return v_res_2146_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0(lean_object* v_00_u03b1_2147_, lean_object* v_msg_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_, lean_object* v___y_2151_, lean_object* v___y_2152_){
_start:
{
lean_object* v___x_2154_; 
v___x_2154_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v_msg_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___boxed(lean_object* v_00_u03b1_2155_, lean_object* v_msg_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_, lean_object* v___y_2161_){
_start:
{
lean_object* v_res_2162_; 
v_res_2162_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0(v_00_u03b1_2155_, v_msg_2156_, v___y_2157_, v___y_2158_, v___y_2159_, v___y_2160_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
return v_res_2162_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4(lean_object* v_00_u03b1_2163_, lean_object* v_x_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_){
_start:
{
lean_object* v___x_2170_; 
v___x_2170_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___redArg(v_x_2164_);
return v___x_2170_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4___boxed(lean_object* v_00_u03b1_2171_, lean_object* v_x_2172_, lean_object* v___y_2173_, lean_object* v___y_2174_, lean_object* v___y_2175_, lean_object* v___y_2176_, lean_object* v___y_2177_){
_start:
{
lean_object* v_res_2178_; 
v_res_2178_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3_spec__4(v_00_u03b1_2171_, v_x_2172_, v___y_2173_, v___y_2174_, v___y_2175_, v___y_2176_);
lean_dec(v___y_2176_);
lean_dec_ref(v___y_2175_);
lean_dec(v___y_2174_);
lean_dec_ref(v___y_2173_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6(lean_object* v_mvarId_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_){
_start:
{
lean_object* v___x_2185_; 
v___x_2185_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(v_mvarId_2179_, v___y_2181_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___boxed(lean_object* v_mvarId_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_, lean_object* v___y_2191_){
_start:
{
lean_object* v_res_2192_; 
v_res_2192_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6(v_mvarId_2186_, v___y_2187_, v___y_2188_, v___y_2189_, v___y_2190_);
lean_dec(v___y_2190_);
lean_dec_ref(v___y_2189_);
lean_dec(v___y_2188_);
lean_dec_ref(v___y_2187_);
lean_dec(v_mvarId_2186_);
return v_res_2192_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10(lean_object* v_00_u03b2_2193_, lean_object* v_x_2194_, lean_object* v_x_2195_){
_start:
{
uint8_t v___x_2196_; 
v___x_2196_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___redArg(v_x_2194_, v_x_2195_);
return v___x_2196_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10___boxed(lean_object* v_00_u03b2_2197_, lean_object* v_x_2198_, lean_object* v_x_2199_){
_start:
{
uint8_t v_res_2200_; lean_object* v_r_2201_; 
v_res_2200_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10(v_00_u03b2_2197_, v_x_2198_, v_x_2199_);
lean_dec(v_x_2199_);
lean_dec_ref(v_x_2198_);
v_r_2201_ = lean_box(v_res_2200_);
return v_r_2201_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12(lean_object* v_00_u03b2_2202_, lean_object* v_x_2203_, size_t v_x_2204_, lean_object* v_x_2205_){
_start:
{
uint8_t v___x_2206_; 
v___x_2206_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___redArg(v_x_2203_, v_x_2204_, v_x_2205_);
return v___x_2206_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12___boxed(lean_object* v_00_u03b2_2207_, lean_object* v_x_2208_, lean_object* v_x_2209_, lean_object* v_x_2210_){
_start:
{
size_t v_x_76732__boxed_2211_; uint8_t v_res_2212_; lean_object* v_r_2213_; 
v_x_76732__boxed_2211_ = lean_unbox_usize(v_x_2209_);
lean_dec(v_x_2209_);
v_res_2212_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12(v_00_u03b2_2207_, v_x_2208_, v_x_76732__boxed_2211_, v_x_2210_);
lean_dec(v_x_2210_);
lean_dec_ref(v_x_2208_);
v_r_2213_ = lean_box(v_res_2212_);
return v_r_2213_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15(lean_object* v_00_u03b2_2214_, lean_object* v_keys_2215_, lean_object* v_vals_2216_, lean_object* v_heq_2217_, lean_object* v_i_2218_, lean_object* v_k_2219_){
_start:
{
uint8_t v___x_2220_; 
v___x_2220_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___redArg(v_keys_2215_, v_i_2218_, v_k_2219_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15___boxed(lean_object* v_00_u03b2_2221_, lean_object* v_keys_2222_, lean_object* v_vals_2223_, lean_object* v_heq_2224_, lean_object* v_i_2225_, lean_object* v_k_2226_){
_start:
{
uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_res_2227_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6_spec__10_spec__12_spec__15(v_00_u03b2_2221_, v_keys_2222_, v_vals_2223_, v_heq_2224_, v_i_2225_, v_k_2226_);
lean_dec(v_k_2226_);
lean_dec_ref(v_vals_2223_);
lean_dec_ref(v_keys_2222_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___redArg(lean_object* v_n_2229_, lean_object* v_h__1_2230_, lean_object* v_h__2_2231_){
_start:
{
lean_object* v_zero_2232_; uint8_t v_isZero_2233_; 
v_zero_2232_ = lean_unsigned_to_nat(0u);
v_isZero_2233_ = lean_nat_dec_eq(v_n_2229_, v_zero_2232_);
if (v_isZero_2233_ == 1)
{
lean_object* v___x_2234_; lean_object* v___x_2235_; 
lean_dec(v_h__2_2231_);
v___x_2234_ = lean_box(0);
v___x_2235_ = lean_apply_1(v_h__1_2230_, v___x_2234_);
return v___x_2235_;
}
else
{
lean_object* v_one_2236_; lean_object* v_n_2237_; lean_object* v___x_2238_; 
lean_dec(v_h__1_2230_);
v_one_2236_ = lean_unsigned_to_nat(1u);
v_n_2237_ = lean_nat_sub(v_n_2229_, v_one_2236_);
v___x_2238_ = lean_apply_1(v_h__2_2231_, v_n_2237_);
return v___x_2238_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___redArg___boxed(lean_object* v_n_2239_, lean_object* v_h__1_2240_, lean_object* v_h__2_2241_){
_start:
{
lean_object* v_res_2242_; 
v_res_2242_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___redArg(v_n_2239_, v_h__1_2240_, v_h__2_2241_);
lean_dec(v_n_2239_);
return v_res_2242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter(lean_object* v_motive_2243_, lean_object* v_n_2244_, lean_object* v_h__1_2245_, lean_object* v_h__2_2246_){
_start:
{
lean_object* v_zero_2247_; uint8_t v_isZero_2248_; 
v_zero_2247_ = lean_unsigned_to_nat(0u);
v_isZero_2248_ = lean_nat_dec_eq(v_n_2244_, v_zero_2247_);
if (v_isZero_2248_ == 1)
{
lean_object* v___x_2249_; lean_object* v___x_2250_; 
lean_dec(v_h__2_2246_);
v___x_2249_ = lean_box(0);
v___x_2250_ = lean_apply_1(v_h__1_2245_, v___x_2249_);
return v___x_2250_;
}
else
{
lean_object* v_one_2251_; lean_object* v_n_2252_; lean_object* v___x_2253_; 
lean_dec(v_h__1_2245_);
v_one_2251_ = lean_unsigned_to_nat(1u);
v_n_2252_ = lean_nat_sub(v_n_2244_, v_one_2251_);
v___x_2253_ = lean_apply_1(v_h__2_2246_, v_n_2252_);
return v___x_2253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter___boxed(lean_object* v_motive_2254_, lean_object* v_n_2255_, lean_object* v_h__1_2256_, lean_object* v_h__2_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__7_splitter(v_motive_2254_, v_n_2255_, v_h__1_2256_, v_h__2_2257_);
lean_dec(v_n_2255_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__5_splitter___redArg(lean_object* v_procResult_x3f_2259_, lean_object* v_h__1_2260_, lean_object* v_h__2_2261_){
_start:
{
if (lean_obj_tag(v_procResult_x3f_2259_) == 0)
{
lean_object* v___x_2262_; lean_object* v___x_2263_; 
lean_dec(v_h__1_2260_);
v___x_2262_ = lean_box(0);
v___x_2263_ = lean_apply_1(v_h__2_2261_, v___x_2262_);
return v___x_2263_;
}
else
{
lean_object* v_val_2264_; lean_object* v___x_2265_; 
lean_dec(v_h__2_2261_);
v_val_2264_ = lean_ctor_get(v_procResult_x3f_2259_, 0);
lean_inc(v_val_2264_);
lean_dec_ref_known(v_procResult_x3f_2259_, 1);
v___x_2265_ = lean_apply_1(v_h__1_2260_, v_val_2264_);
return v___x_2265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__5_splitter(lean_object* v_motive_2266_, lean_object* v_procResult_x3f_2267_, lean_object* v_h__1_2268_, lean_object* v_h__2_2269_){
_start:
{
if (lean_obj_tag(v_procResult_x3f_2267_) == 0)
{
lean_object* v___x_2270_; lean_object* v___x_2271_; 
lean_dec(v_h__1_2268_);
v___x_2270_ = lean_box(0);
v___x_2271_ = lean_apply_1(v_h__2_2269_, v___x_2270_);
return v___x_2271_;
}
else
{
lean_object* v_val_2272_; lean_object* v___x_2273_; 
lean_dec(v_h__2_2269_);
v_val_2272_ = lean_ctor_get(v_procResult_x3f_2267_, 0);
lean_inc(v_val_2272_);
lean_dec_ref_known(v_procResult_x3f_2267_, 1);
v___x_2273_ = lean_apply_1(v_h__1_2268_, v_val_2272_);
return v___x_2273_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__3_splitter___redArg(lean_object* v_curr_2274_, lean_object* v_h__1_2275_, lean_object* v_h__2_2276_){
_start:
{
if (lean_obj_tag(v_curr_2274_) == 0)
{
lean_object* v___x_2277_; lean_object* v___x_2278_; 
lean_dec(v_h__2_2276_);
v___x_2277_ = lean_box(0);
v___x_2278_ = lean_apply_1(v_h__1_2275_, v___x_2277_);
return v___x_2278_;
}
else
{
lean_object* v_head_2279_; lean_object* v_tail_2280_; lean_object* v___x_2281_; 
lean_dec(v_h__1_2275_);
v_head_2279_ = lean_ctor_get(v_curr_2274_, 0);
lean_inc(v_head_2279_);
v_tail_2280_ = lean_ctor_get(v_curr_2274_, 1);
lean_inc(v_tail_2280_);
lean_dec_ref_known(v_curr_2274_, 2);
v___x_2281_ = lean_apply_2(v_h__2_2276_, v_head_2279_, v_tail_2280_);
return v___x_2281_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__3_splitter(lean_object* v_motive_2282_, lean_object* v_curr_2283_, lean_object* v_h__1_2284_, lean_object* v_h__2_2285_){
_start:
{
if (lean_obj_tag(v_curr_2283_) == 0)
{
lean_object* v___x_2286_; lean_object* v___x_2287_; 
lean_dec(v_h__2_2285_);
v___x_2286_ = lean_box(0);
v___x_2287_ = lean_apply_1(v_h__1_2284_, v___x_2286_);
return v___x_2287_;
}
else
{
lean_object* v_head_2288_; lean_object* v_tail_2289_; lean_object* v___x_2290_; 
lean_dec(v_h__1_2284_);
v_head_2288_ = lean_ctor_get(v_curr_2283_, 0);
lean_inc(v_head_2288_);
v_tail_2289_ = lean_ctor_get(v_curr_2283_, 1);
lean_inc(v_tail_2289_);
lean_dec_ref_known(v_curr_2283_, 2);
v___x_2290_ = lean_apply_2(v_h__2_2285_, v_head_2288_, v_tail_2289_);
return v___x_2290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__1_splitter___redArg(lean_object* v_____do__lift_2291_, lean_object* v_h__1_2292_, lean_object* v_h__2_2293_){
_start:
{
if (lean_obj_tag(v_____do__lift_2291_) == 0)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; 
lean_dec(v_h__2_2293_);
v___x_2294_ = lean_box(0);
v___x_2295_ = lean_apply_1(v_h__1_2292_, v___x_2294_);
return v___x_2295_;
}
else
{
lean_object* v_val_2296_; lean_object* v___x_2297_; 
lean_dec(v_h__1_2292_);
v_val_2296_ = lean_ctor_get(v_____do__lift_2291_, 0);
lean_inc(v_val_2296_);
lean_dec_ref_known(v_____do__lift_2291_, 1);
v___x_2297_ = lean_apply_1(v_h__2_2293_, v_val_2296_);
return v___x_2297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_match__1_splitter(lean_object* v_motive_2298_, lean_object* v_____do__lift_2299_, lean_object* v_h__1_2300_, lean_object* v_h__2_2301_){
_start:
{
if (lean_obj_tag(v_____do__lift_2299_) == 0)
{
lean_object* v___x_2302_; lean_object* v___x_2303_; 
lean_dec(v_h__2_2301_);
v___x_2302_ = lean_box(0);
v___x_2303_ = lean_apply_1(v_h__1_2300_, v___x_2302_);
return v___x_2303_;
}
else
{
lean_object* v_val_2304_; lean_object* v___x_2305_; 
lean_dec(v_h__1_2300_);
v_val_2304_ = lean_ctor_get(v_____do__lift_2299_, 0);
lean_inc(v_val_2304_);
lean_dec_ref_known(v_____do__lift_2299_, 1);
v___x_2305_ = lean_apply_1(v_h__2_2301_, v_val_2304_);
return v___x_2305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0(lean_object* v_maxDepth_2306_, lean_object* v_proc_2307_, lean_object* v_suspend_2308_, lean_object* v_discharge_2309_, uint8_t v_commitIndependentGoals_2310_, lean_object* v_trace_2311_, lean_object* v_next_2312_, lean_object* v_orig_2313_, lean_object* v_g_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_){
_start:
{
lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
v___x_2320_ = lean_box(0);
v___x_2321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2321_, 0, v_g_2314_);
lean_ctor_set(v___x_2321_, 1, v___x_2320_);
lean_inc(v_maxDepth_2306_);
v___x_2322_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_2306_, v_proc_2307_, v_suspend_2308_, v_discharge_2309_, v_commitIndependentGoals_2310_, v_trace_2311_, v_next_2312_, v_orig_2313_, v_maxDepth_2306_, v___x_2321_, v___x_2320_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0___boxed(lean_object* v_maxDepth_2323_, lean_object* v_proc_2324_, lean_object* v_suspend_2325_, lean_object* v_discharge_2326_, lean_object* v_commitIndependentGoals_2327_, lean_object* v_trace_2328_, lean_object* v_next_2329_, lean_object* v_orig_2330_, lean_object* v_g_2331_, lean_object* v___y_2332_, lean_object* v___y_2333_, lean_object* v___y_2334_, lean_object* v___y_2335_, lean_object* v___y_2336_){
_start:
{
uint8_t v_commitIndependentGoals_boxed_2337_; lean_object* v_res_2338_; 
v_commitIndependentGoals_boxed_2337_ = lean_unbox(v_commitIndependentGoals_2327_);
v_res_2338_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0(v_maxDepth_2323_, v_proc_2324_, v_suspend_2325_, v_discharge_2326_, v_commitIndependentGoals_boxed_2337_, v_trace_2328_, v_next_2329_, v_orig_2330_, v_g_2331_, v___y_2332_, v___y_2333_, v___y_2334_, v___y_2335_);
lean_dec(v___y_2335_);
lean_dec_ref(v___y_2334_);
lean_dec(v___y_2333_);
lean_dec_ref(v___y_2332_);
return v_res_2338_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(lean_object* v_a_2339_, lean_object* v_a_2340_){
_start:
{
if (lean_obj_tag(v_a_2339_) == 0)
{
lean_object* v___x_2341_; 
v___x_2341_ = l_List_reverse___redArg(v_a_2340_);
return v___x_2341_;
}
else
{
lean_object* v_head_2342_; lean_object* v_tail_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2352_; 
v_head_2342_ = lean_ctor_get(v_a_2339_, 0);
v_tail_2343_ = lean_ctor_get(v_a_2339_, 1);
v_isSharedCheck_2352_ = !lean_is_exclusive(v_a_2339_);
if (v_isSharedCheck_2352_ == 0)
{
v___x_2345_ = v_a_2339_;
v_isShared_2346_ = v_isSharedCheck_2352_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_tail_2343_);
lean_inc(v_head_2342_);
lean_dec(v_a_2339_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2352_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2347_ = l_Lean_MessageData_ofFormat(v_head_2342_);
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 1, v_a_2340_);
lean_ctor_set(v___x_2345_, 0, v___x_2347_);
v___x_2349_ = v___x_2345_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v___x_2347_);
lean_ctor_set(v_reuseFailAlloc_2351_, 1, v_a_2340_);
v___x_2349_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
v_a_2339_ = v_tail_2343_;
v_a_2340_ = v___x_2349_;
goto _start;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1(void){
_start:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; 
v___x_2354_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__0));
v___x_2355_ = l_Lean_stringToMessageData(v___x_2354_);
return v___x_2355_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3(void){
_start:
{
lean_object* v___x_2357_; lean_object* v___x_2358_; 
v___x_2357_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__2));
v___x_2358_ = l_Lean_stringToMessageData(v___x_2357_);
return v___x_2358_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5(void){
_start:
{
lean_object* v___x_2360_; lean_object* v___x_2361_; 
v___x_2360_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__4));
v___x_2361_ = l_Lean_stringToMessageData(v___x_2360_);
return v___x_2361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1(lean_object* v_fst_2362_, lean_object* v_snd_2363_, lean_object* v_x_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(v_fst_2362_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_);
if (lean_obj_tag(v___x_2370_) == 0)
{
lean_object* v_a_2371_; lean_object* v___x_2372_; 
v_a_2371_ = lean_ctor_get(v___x_2370_, 0);
lean_inc(v_a_2371_);
lean_dec_ref_known(v___x_2370_, 1);
v___x_2372_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(v_snd_2363_, v___y_2365_, v___y_2366_, v___y_2367_, v___y_2368_);
if (lean_obj_tag(v___x_2372_) == 0)
{
lean_object* v_a_2373_; lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2392_; 
v_a_2373_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2392_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2392_ == 0)
{
v___x_2375_ = v___x_2372_;
v_isShared_2376_ = v_isSharedCheck_2392_;
goto v_resetjp_2374_;
}
else
{
lean_inc(v_a_2373_);
lean_dec(v___x_2372_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2392_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2390_; 
v___x_2377_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__1);
v___x_2378_ = lean_box(0);
v___x_2379_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(v_a_2371_, v___x_2378_);
v___x_2380_ = l_Lean_MessageData_ofList(v___x_2379_);
v___x_2381_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2381_, 0, v___x_2377_);
lean_ctor_set(v___x_2381_, 1, v___x_2380_);
v___x_2382_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__3);
v___x_2383_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2383_, 0, v___x_2381_);
lean_ctor_set(v___x_2383_, 1, v___x_2382_);
v___x_2384_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___closed__5);
v___x_2385_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(v_a_2373_, v___x_2378_);
v___x_2386_ = l_Lean_MessageData_ofList(v___x_2385_);
v___x_2387_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2387_, 0, v___x_2384_);
lean_ctor_set(v___x_2387_, 1, v___x_2386_);
v___x_2388_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2388_, 0, v___x_2383_);
lean_ctor_set(v___x_2388_, 1, v___x_2387_);
if (v_isShared_2376_ == 0)
{
lean_ctor_set(v___x_2375_, 0, v___x_2388_);
v___x_2390_ = v___x_2375_;
goto v_reusejp_2389_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v___x_2388_);
v___x_2390_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2389_;
}
v_reusejp_2389_:
{
return v___x_2390_;
}
}
}
else
{
lean_object* v_a_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2400_; 
lean_dec(v_a_2371_);
v_a_2393_ = lean_ctor_get(v___x_2372_, 0);
v_isSharedCheck_2400_ = !lean_is_exclusive(v___x_2372_);
if (v_isSharedCheck_2400_ == 0)
{
v___x_2395_ = v___x_2372_;
v_isShared_2396_ = v_isSharedCheck_2400_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_a_2393_);
lean_dec(v___x_2372_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2400_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v___x_2398_; 
if (v_isShared_2396_ == 0)
{
v___x_2398_ = v___x_2395_;
goto v_reusejp_2397_;
}
else
{
lean_object* v_reuseFailAlloc_2399_; 
v_reuseFailAlloc_2399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2399_, 0, v_a_2393_);
v___x_2398_ = v_reuseFailAlloc_2399_;
goto v_reusejp_2397_;
}
v_reusejp_2397_:
{
return v___x_2398_;
}
}
}
}
else
{
lean_object* v_a_2401_; lean_object* v___x_2403_; uint8_t v_isShared_2404_; uint8_t v_isSharedCheck_2408_; 
lean_dec(v_snd_2363_);
v_a_2401_ = lean_ctor_get(v___x_2370_, 0);
v_isSharedCheck_2408_ = !lean_is_exclusive(v___x_2370_);
if (v_isSharedCheck_2408_ == 0)
{
v___x_2403_ = v___x_2370_;
v_isShared_2404_ = v_isSharedCheck_2408_;
goto v_resetjp_2402_;
}
else
{
lean_inc(v_a_2401_);
lean_dec(v___x_2370_);
v___x_2403_ = lean_box(0);
v_isShared_2404_ = v_isSharedCheck_2408_;
goto v_resetjp_2402_;
}
v_resetjp_2402_:
{
lean_object* v___x_2406_; 
if (v_isShared_2404_ == 0)
{
v___x_2406_ = v___x_2403_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2407_; 
v_reuseFailAlloc_2407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2407_, 0, v_a_2401_);
v___x_2406_ = v_reuseFailAlloc_2407_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
return v___x_2406_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___boxed(lean_object* v_fst_2409_, lean_object* v_snd_2410_, lean_object* v_x_2411_, lean_object* v___y_2412_, lean_object* v___y_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_){
_start:
{
lean_object* v_res_2417_; 
v_res_2417_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1(v_fst_2409_, v_snd_2410_, v_x_2411_, v___y_2412_, v___y_2413_, v___y_2414_, v___y_2415_);
lean_dec(v___y_2415_);
lean_dec_ref(v___y_2414_);
lean_dec(v___y_2413_);
lean_dec_ref(v___y_2412_);
lean_dec_ref(v_x_2411_);
return v_res_2417_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1(void){
_start:
{
lean_object* v___x_2419_; lean_object* v___x_2420_; 
v___x_2419_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__0));
v___x_2420_ = l_Lean_stringToMessageData(v___x_2419_);
return v___x_2420_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3(void){
_start:
{
lean_object* v___x_2422_; lean_object* v___x_2423_; 
v___x_2422_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__2));
v___x_2423_ = l_Lean_stringToMessageData(v___x_2422_);
return v___x_2423_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2(lean_object* v_fst_2424_, lean_object* v___x_2425_, lean_object* v_x_2426_, lean_object* v___y_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_){
_start:
{
lean_object* v___x_2432_; 
v___x_2432_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(v_fst_2424_, v___y_2427_, v___y_2428_, v___y_2429_, v___y_2430_);
if (lean_obj_tag(v___x_2432_) == 0)
{
lean_object* v_a_2433_; lean_object* v___x_2434_; 
v_a_2433_ = lean_ctor_get(v___x_2432_, 0);
lean_inc(v_a_2433_);
lean_dec_ref_known(v___x_2432_, 1);
v___x_2434_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_ppMVarIds(v___x_2425_, v___y_2427_, v___y_2428_, v___y_2429_, v___y_2430_);
if (lean_obj_tag(v___x_2434_) == 0)
{
lean_object* v_a_2435_; lean_object* v___x_2437_; uint8_t v_isShared_2438_; uint8_t v_isSharedCheck_2452_; 
v_a_2435_ = lean_ctor_get(v___x_2434_, 0);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2434_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2437_ = v___x_2434_;
v_isShared_2438_ = v_isSharedCheck_2452_;
goto v_resetjp_2436_;
}
else
{
lean_inc(v_a_2435_);
lean_dec(v___x_2434_);
v___x_2437_ = lean_box(0);
v_isShared_2438_ = v_isSharedCheck_2452_;
goto v_resetjp_2436_;
}
v_resetjp_2436_:
{
lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2450_; 
v___x_2439_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__1);
v___x_2440_ = lean_box(0);
v___x_2441_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(v_a_2433_, v___x_2440_);
v___x_2442_ = l_Lean_MessageData_ofList(v___x_2441_);
v___x_2443_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2443_, 0, v___x_2439_);
lean_ctor_set(v___x_2443_, 1, v___x_2442_);
v___x_2444_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___closed__3);
v___x_2445_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2443_);
lean_ctor_set(v___x_2445_, 1, v___x_2444_);
v___x_2446_ = l_List_mapTR_loop___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__1(v_a_2435_, v___x_2440_);
v___x_2447_ = l_Lean_MessageData_ofList(v___x_2446_);
v___x_2448_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2445_);
lean_ctor_set(v___x_2448_, 1, v___x_2447_);
if (v_isShared_2438_ == 0)
{
lean_ctor_set(v___x_2437_, 0, v___x_2448_);
v___x_2450_ = v___x_2437_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v___x_2448_);
v___x_2450_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
return v___x_2450_;
}
}
}
else
{
lean_object* v_a_2453_; lean_object* v___x_2455_; uint8_t v_isShared_2456_; uint8_t v_isSharedCheck_2460_; 
lean_dec(v_a_2433_);
v_a_2453_ = lean_ctor_get(v___x_2434_, 0);
v_isSharedCheck_2460_ = !lean_is_exclusive(v___x_2434_);
if (v_isSharedCheck_2460_ == 0)
{
v___x_2455_ = v___x_2434_;
v_isShared_2456_ = v_isSharedCheck_2460_;
goto v_resetjp_2454_;
}
else
{
lean_inc(v_a_2453_);
lean_dec(v___x_2434_);
v___x_2455_ = lean_box(0);
v_isShared_2456_ = v_isSharedCheck_2460_;
goto v_resetjp_2454_;
}
v_resetjp_2454_:
{
lean_object* v___x_2458_; 
if (v_isShared_2456_ == 0)
{
v___x_2458_ = v___x_2455_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v_a_2453_);
v___x_2458_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
return v___x_2458_;
}
}
}
}
else
{
lean_object* v_a_2461_; lean_object* v___x_2463_; uint8_t v_isShared_2464_; uint8_t v_isSharedCheck_2468_; 
lean_dec(v___x_2425_);
v_a_2461_ = lean_ctor_get(v___x_2432_, 0);
v_isSharedCheck_2468_ = !lean_is_exclusive(v___x_2432_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2463_ = v___x_2432_;
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
else
{
lean_inc(v_a_2461_);
lean_dec(v___x_2432_);
v___x_2463_ = lean_box(0);
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
v_resetjp_2462_:
{
lean_object* v___x_2466_; 
if (v_isShared_2464_ == 0)
{
v___x_2466_ = v___x_2463_;
goto v_reusejp_2465_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_a_2461_);
v___x_2466_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2465_;
}
v_reusejp_2465_:
{
return v___x_2466_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___boxed(lean_object* v_fst_2469_, lean_object* v___x_2470_, lean_object* v_x_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_){
_start:
{
lean_object* v_res_2477_; 
v_res_2477_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2(v_fst_2469_, v___x_2470_, v_x_2471_, v___y_2472_, v___y_2473_, v___y_2474_, v___y_2475_);
lean_dec(v___y_2475_);
lean_dec_ref(v___y_2474_);
lean_dec(v___y_2473_);
lean_dec_ref(v___y_2472_);
lean_dec_ref(v_x_2471_);
return v_res_2477_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg(uint8_t v___x_2478_, lean_object* v_x_2479_, lean_object* v_x_2480_, lean_object* v___y_2481_){
_start:
{
if (lean_obj_tag(v_x_2479_) == 0)
{
lean_object* v___x_2483_; 
v___x_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2483_, 0, v_x_2480_);
return v___x_2483_;
}
else
{
lean_object* v_head_2484_; lean_object* v_tail_2485_; lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2498_; 
v_head_2484_ = lean_ctor_get(v_x_2479_, 0);
v_tail_2485_ = lean_ctor_get(v_x_2479_, 1);
v_isSharedCheck_2498_ = !lean_is_exclusive(v_x_2479_);
if (v_isSharedCheck_2498_ == 0)
{
v___x_2487_ = v_x_2479_;
v_isShared_2488_ = v_isSharedCheck_2498_;
goto v_resetjp_2486_;
}
else
{
lean_inc(v_tail_2485_);
lean_inc(v_head_2484_);
lean_dec(v_x_2479_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2498_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2494_; lean_object* v_a_2495_; uint8_t v___x_2496_; 
v___x_2494_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(v_head_2484_, v___y_2481_);
v_a_2495_ = lean_ctor_get(v___x_2494_, 0);
lean_inc(v_a_2495_);
lean_dec_ref(v___x_2494_);
v___x_2496_ = lean_unbox(v_a_2495_);
lean_dec(v_a_2495_);
if (v___x_2496_ == 0)
{
goto v___jp_2489_;
}
else
{
if (v___x_2478_ == 0)
{
lean_del_object(v___x_2487_);
lean_dec(v_head_2484_);
v_x_2479_ = v_tail_2485_;
goto _start;
}
else
{
goto v___jp_2489_;
}
}
v___jp_2489_:
{
lean_object* v___x_2491_; 
if (v_isShared_2488_ == 0)
{
lean_ctor_set(v___x_2487_, 1, v_x_2480_);
v___x_2491_ = v___x_2487_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v_head_2484_);
lean_ctor_set(v_reuseFailAlloc_2493_, 1, v_x_2480_);
v___x_2491_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
v_x_2479_ = v_tail_2485_;
v_x_2480_ = v___x_2491_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg___boxed(lean_object* v___x_2499_, lean_object* v_x_2500_, lean_object* v_x_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_){
_start:
{
uint8_t v___x_46417__boxed_2504_; lean_object* v_res_2505_; 
v___x_46417__boxed_2504_ = lean_unbox(v___x_2499_);
v_res_2505_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg(v___x_46417__boxed_2504_, v_x_2500_, v_x_2501_, v___y_2502_);
lean_dec(v___y_2502_);
return v_res_2505_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(lean_object* v_a_2506_, lean_object* v_a_2507_){
_start:
{
if (lean_obj_tag(v_a_2506_) == 0)
{
lean_object* v___x_2508_; 
v___x_2508_ = lean_array_to_list(v_a_2507_);
return v___x_2508_;
}
else
{
lean_object* v_head_2509_; lean_object* v_tail_2510_; lean_object* v___x_2511_; 
v_head_2509_ = lean_ctor_get(v_a_2506_, 0);
lean_inc(v_head_2509_);
v_tail_2510_ = lean_ctor_get(v_a_2506_, 1);
lean_inc(v_tail_2510_);
lean_dec_ref_known(v_a_2506_, 2);
v___x_2511_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2507_, v_head_2509_);
v_a_2506_ = v_tail_2510_;
v_a_2507_ = v___x_2511_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0(lean_object* v_goals_2513_, lean_object* v_a_2514_, lean_object* v_a_2515_, lean_object* v_a_2516_, lean_object* v___y_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_){
_start:
{
if (lean_obj_tag(v_a_2514_) == 0)
{
lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; 
lean_dec(v_goals_2513_);
v___x_2522_ = lean_array_to_list(v_a_2515_);
v___x_2523_ = lean_array_to_list(v_a_2516_);
v___x_2524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2524_, 0, v___x_2522_);
lean_ctor_set(v___x_2524_, 1, v___x_2523_);
v___x_2525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2524_);
return v___x_2525_;
}
else
{
lean_object* v_head_2526_; lean_object* v_tail_2527_; lean_object* v___x_2528_; 
v_head_2526_ = lean_ctor_get(v_a_2514_, 0);
lean_inc_n(v_head_2526_, 2);
v_tail_2527_ = lean_ctor_get(v_a_2514_, 1);
lean_inc(v_tail_2527_);
lean_dec_ref_known(v_a_2514_, 2);
lean_inc(v_goals_2513_);
v___x_2528_ = l_Lean_MVarId_isIndependentOf(v_goals_2513_, v_head_2526_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; uint8_t v___x_2530_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
lean_inc(v_a_2529_);
lean_dec_ref_known(v___x_2528_, 1);
v___x_2530_ = lean_unbox(v_a_2529_);
lean_dec(v_a_2529_);
if (v___x_2530_ == 0)
{
lean_object* v___x_2531_; 
v___x_2531_ = lean_array_push(v_a_2516_, v_head_2526_);
v_a_2514_ = v_tail_2527_;
v_a_2516_ = v___x_2531_;
goto _start;
}
else
{
lean_object* v___x_2533_; 
v___x_2533_ = lean_array_push(v_a_2515_, v_head_2526_);
v_a_2514_ = v_tail_2527_;
v_a_2515_ = v___x_2533_;
goto _start;
}
}
else
{
lean_object* v_a_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2542_; 
lean_dec(v_tail_2527_);
lean_dec(v_head_2526_);
lean_dec_ref(v_a_2516_);
lean_dec_ref(v_a_2515_);
lean_dec(v_goals_2513_);
v_a_2535_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2542_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2542_ == 0)
{
v___x_2537_ = v___x_2528_;
v_isShared_2538_ = v_isSharedCheck_2542_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_a_2535_);
lean_dec(v___x_2528_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2542_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
lean_object* v___x_2540_; 
if (v_isShared_2538_ == 0)
{
v___x_2540_ = v___x_2537_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v_a_2535_);
v___x_2540_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2539_;
}
v_reusejp_2539_:
{
return v___x_2540_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0___boxed(lean_object* v_goals_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_, lean_object* v_a_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_){
_start:
{
lean_object* v_res_2552_; 
v_res_2552_ = l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0(v_goals_2543_, v_a_2544_, v_a_2545_, v_a_2546_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_);
lean_dec(v___y_2550_);
lean_dec_ref(v___y_2549_);
lean_dec(v___y_2548_);
lean_dec_ref(v___y_2547_);
return v_res_2552_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3___redArg(lean_object* v_a_2553_, lean_object* v_a_2554_){
_start:
{
if (lean_obj_tag(v_a_2553_) == 0)
{
lean_object* v___x_2555_; 
v___x_2555_ = lean_array_to_list(v_a_2554_);
return v___x_2555_;
}
else
{
lean_object* v_head_2556_; 
v_head_2556_ = lean_ctor_get(v_a_2553_, 0);
if (lean_obj_tag(v_head_2556_) == 0)
{
lean_object* v_tail_2557_; lean_object* v_val_2558_; lean_object* v___x_2559_; 
lean_inc_ref(v_head_2556_);
v_tail_2557_ = lean_ctor_get(v_a_2553_, 1);
lean_inc(v_tail_2557_);
lean_dec_ref_known(v_a_2553_, 2);
v_val_2558_ = lean_ctor_get(v_head_2556_, 0);
lean_inc(v_val_2558_);
lean_dec_ref_known(v_head_2556_, 1);
v___x_2559_ = lean_array_push(v_a_2554_, v_val_2558_);
v_a_2553_ = v_tail_2557_;
v_a_2554_ = v___x_2559_;
goto _start;
}
else
{
lean_object* v_tail_2561_; 
v_tail_2561_ = lean_ctor_get(v_a_2553_, 1);
lean_inc(v_tail_2561_);
lean_dec_ref_known(v_a_2553_, 2);
v_a_2553_ = v_tail_2561_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg(lean_object* v_f_2563_, lean_object* v_x_2564_, lean_object* v_x_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_, lean_object* v___y_2569_){
_start:
{
if (lean_obj_tag(v_x_2564_) == 0)
{
lean_object* v___x_2571_; lean_object* v___x_2572_; 
lean_dec_ref(v_f_2563_);
v___x_2571_ = l_List_reverse___redArg(v_x_2565_);
v___x_2572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
return v___x_2572_;
}
else
{
lean_object* v_head_2573_; lean_object* v_tail_2574_; lean_object* v___x_2576_; uint8_t v_isShared_2577_; uint8_t v_isSharedCheck_2620_; 
v_head_2573_ = lean_ctor_get(v_x_2564_, 0);
v_tail_2574_ = lean_ctor_get(v_x_2564_, 1);
v_isSharedCheck_2620_ = !lean_is_exclusive(v_x_2564_);
if (v_isSharedCheck_2620_ == 0)
{
v___x_2576_ = v_x_2564_;
v_isShared_2577_ = v_isSharedCheck_2620_;
goto v_resetjp_2575_;
}
else
{
lean_inc(v_tail_2574_);
lean_inc(v_head_2573_);
lean_dec(v_x_2564_);
v___x_2576_ = lean_box(0);
v_isShared_2577_ = v_isSharedCheck_2620_;
goto v_resetjp_2575_;
}
v_resetjp_2575_:
{
lean_object* v_a_2579_; lean_object* v___x_2584_; 
v___x_2584_ = l_Lean_Meta_saveState___redArg(v___y_2567_, v___y_2569_);
if (lean_obj_tag(v___x_2584_) == 0)
{
lean_object* v_a_2585_; lean_object* v___x_2586_; 
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_a_2585_);
lean_dec_ref_known(v___x_2584_, 1);
lean_inc_ref(v_f_2563_);
lean_inc(v___y_2569_);
lean_inc_ref(v___y_2568_);
lean_inc(v___y_2567_);
lean_inc_ref(v___y_2566_);
lean_inc(v_head_2573_);
v___x_2586_ = lean_apply_6(v_f_2563_, v_head_2573_, v___y_2566_, v___y_2567_, v___y_2568_, v___y_2569_, lean_box(0));
if (lean_obj_tag(v___x_2586_) == 0)
{
lean_object* v_a_2587_; lean_object* v___x_2588_; 
lean_dec(v_a_2585_);
lean_dec(v_head_2573_);
v_a_2587_ = lean_ctor_get(v___x_2586_, 0);
lean_inc(v_a_2587_);
lean_dec_ref_known(v___x_2586_, 1);
v___x_2588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2588_, 0, v_a_2587_);
v_a_2579_ = v___x_2588_;
goto v___jp_2578_;
}
else
{
lean_object* v_a_2589_; lean_object* v___x_2591_; uint8_t v_isShared_2592_; uint8_t v_isSharedCheck_2611_; 
v_a_2589_ = lean_ctor_get(v___x_2586_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2586_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2591_ = v___x_2586_;
v_isShared_2592_ = v_isSharedCheck_2611_;
goto v_resetjp_2590_;
}
else
{
lean_inc(v_a_2589_);
lean_dec(v___x_2586_);
v___x_2591_ = lean_box(0);
v_isShared_2592_ = v_isSharedCheck_2611_;
goto v_resetjp_2590_;
}
v_resetjp_2590_:
{
uint8_t v___x_2593_; 
v___x_2593_ = l_Lean_Exception_isInterrupt(v_a_2589_);
if (v___x_2593_ == 0)
{
uint8_t v___x_2594_; 
lean_inc(v_a_2589_);
v___x_2594_ = l_Lean_Exception_isRuntime(v_a_2589_);
if (v___x_2594_ == 0)
{
lean_object* v___x_2595_; 
lean_del_object(v___x_2591_);
lean_dec(v_a_2589_);
v___x_2595_ = l_Lean_Meta_SavedState_restore___redArg(v_a_2585_, v___y_2567_, v___y_2569_);
if (lean_obj_tag(v___x_2595_) == 0)
{
lean_object* v___x_2596_; 
lean_dec_ref_known(v___x_2595_, 1);
v___x_2596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2596_, 0, v_head_2573_);
v_a_2579_ = v___x_2596_;
goto v___jp_2578_;
}
else
{
lean_object* v_a_2597_; lean_object* v___x_2599_; uint8_t v_isShared_2600_; uint8_t v_isSharedCheck_2604_; 
lean_del_object(v___x_2576_);
lean_dec(v_tail_2574_);
lean_dec(v_head_2573_);
lean_dec(v_x_2565_);
lean_dec_ref(v_f_2563_);
v_a_2597_ = lean_ctor_get(v___x_2595_, 0);
v_isSharedCheck_2604_ = !lean_is_exclusive(v___x_2595_);
if (v_isSharedCheck_2604_ == 0)
{
v___x_2599_ = v___x_2595_;
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
else
{
lean_inc(v_a_2597_);
lean_dec(v___x_2595_);
v___x_2599_ = lean_box(0);
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
v_resetjp_2598_:
{
lean_object* v___x_2602_; 
if (v_isShared_2600_ == 0)
{
v___x_2602_ = v___x_2599_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_a_2597_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
return v___x_2602_;
}
}
}
}
else
{
lean_object* v___x_2606_; 
lean_dec(v_a_2585_);
lean_del_object(v___x_2576_);
lean_dec(v_tail_2574_);
lean_dec(v_head_2573_);
lean_dec(v_x_2565_);
lean_dec_ref(v_f_2563_);
if (v_isShared_2592_ == 0)
{
v___x_2606_ = v___x_2591_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2607_; 
v_reuseFailAlloc_2607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2607_, 0, v_a_2589_);
v___x_2606_ = v_reuseFailAlloc_2607_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
return v___x_2606_;
}
}
}
else
{
lean_object* v___x_2609_; 
lean_dec(v_a_2585_);
lean_del_object(v___x_2576_);
lean_dec(v_tail_2574_);
lean_dec(v_head_2573_);
lean_dec(v_x_2565_);
lean_dec_ref(v_f_2563_);
if (v_isShared_2592_ == 0)
{
v___x_2609_ = v___x_2591_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2589_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
else
{
lean_object* v_a_2612_; lean_object* v___x_2614_; uint8_t v_isShared_2615_; uint8_t v_isSharedCheck_2619_; 
lean_del_object(v___x_2576_);
lean_dec(v_tail_2574_);
lean_dec(v_head_2573_);
lean_dec(v_x_2565_);
lean_dec_ref(v_f_2563_);
v_a_2612_ = lean_ctor_get(v___x_2584_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2614_ = v___x_2584_;
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
else
{
lean_inc(v_a_2612_);
lean_dec(v___x_2584_);
v___x_2614_ = lean_box(0);
v_isShared_2615_ = v_isSharedCheck_2619_;
goto v_resetjp_2613_;
}
v_resetjp_2613_:
{
lean_object* v___x_2617_; 
if (v_isShared_2615_ == 0)
{
v___x_2617_ = v___x_2614_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v_a_2612_);
v___x_2617_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
return v___x_2617_;
}
}
}
v___jp_2578_:
{
lean_object* v___x_2581_; 
if (v_isShared_2577_ == 0)
{
lean_ctor_set(v___x_2576_, 1, v_x_2565_);
lean_ctor_set(v___x_2576_, 0, v_a_2579_);
v___x_2581_ = v___x_2576_;
goto v_reusejp_2580_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v_a_2579_);
lean_ctor_set(v_reuseFailAlloc_2583_, 1, v_x_2565_);
v___x_2581_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2580_;
}
v_reusejp_2580_:
{
v_x_2564_ = v_tail_2574_;
v_x_2565_ = v___x_2581_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg___boxed(lean_object* v_f_2621_, lean_object* v_x_2622_, lean_object* v_x_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_){
_start:
{
lean_object* v_res_2629_; 
v_res_2629_ = l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg(v_f_2621_, v_x_2622_, v_x_2623_, v___y_2624_, v___y_2625_, v___y_2626_, v___y_2627_);
lean_dec(v___y_2627_);
lean_dec_ref(v___y_2626_);
lean_dec(v___y_2625_);
lean_dec_ref(v___y_2624_);
return v_res_2629_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4___redArg(lean_object* v_a_2630_, lean_object* v_a_2631_){
_start:
{
if (lean_obj_tag(v_a_2630_) == 0)
{
lean_object* v___x_2632_; 
v___x_2632_ = lean_array_to_list(v_a_2631_);
return v___x_2632_;
}
else
{
lean_object* v_head_2633_; 
v_head_2633_ = lean_ctor_get(v_a_2630_, 0);
if (lean_obj_tag(v_head_2633_) == 1)
{
lean_object* v_tail_2634_; lean_object* v_val_2635_; lean_object* v___x_2636_; 
lean_inc_ref(v_head_2633_);
v_tail_2634_ = lean_ctor_get(v_a_2630_, 1);
lean_inc(v_tail_2634_);
lean_dec_ref_known(v_a_2630_, 2);
v_val_2635_ = lean_ctor_get(v_head_2633_, 0);
lean_inc(v_val_2635_);
lean_dec_ref_known(v_head_2633_, 1);
v___x_2636_ = lean_array_push(v_a_2631_, v_val_2635_);
v_a_2630_ = v_tail_2634_;
v_a_2631_ = v___x_2636_;
goto _start;
}
else
{
lean_object* v_tail_2638_; 
v_tail_2638_ = lean_ctor_get(v_a_2630_, 1);
lean_inc(v_tail_2638_);
lean_dec_ref_known(v_a_2630_, 2);
v_a_2630_ = v_tail_2638_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(lean_object* v_L_2640_, lean_object* v_f_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_){
_start:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; 
v___x_2647_ = lean_box(0);
v___x_2648_ = l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg(v_f_2641_, v_L_2640_, v___x_2647_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_);
if (lean_obj_tag(v___x_2648_) == 0)
{
lean_object* v_a_2649_; lean_object* v___x_2651_; uint8_t v_isShared_2652_; uint8_t v_isSharedCheck_2660_; 
v_a_2649_ = lean_ctor_get(v___x_2648_, 0);
v_isSharedCheck_2660_ = !lean_is_exclusive(v___x_2648_);
if (v_isSharedCheck_2660_ == 0)
{
v___x_2651_ = v___x_2648_;
v_isShared_2652_ = v_isSharedCheck_2660_;
goto v_resetjp_2650_;
}
else
{
lean_inc(v_a_2649_);
lean_dec(v___x_2648_);
v___x_2651_ = lean_box(0);
v_isShared_2652_ = v_isSharedCheck_2660_;
goto v_resetjp_2650_;
}
v_resetjp_2650_:
{
lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2658_; 
v___x_2653_ = ((lean_object*)(l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___redArg___lam__3___closed__0));
lean_inc(v_a_2649_);
v___x_2654_ = l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3___redArg(v_a_2649_, v___x_2653_);
v___x_2655_ = l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4___redArg(v_a_2649_, v___x_2653_);
v___x_2656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2656_, 0, v___x_2654_);
lean_ctor_set(v___x_2656_, 1, v___x_2655_);
if (v_isShared_2652_ == 0)
{
lean_ctor_set(v___x_2651_, 0, v___x_2656_);
v___x_2658_ = v___x_2651_;
goto v_reusejp_2657_;
}
else
{
lean_object* v_reuseFailAlloc_2659_; 
v_reuseFailAlloc_2659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2659_, 0, v___x_2656_);
v___x_2658_ = v_reuseFailAlloc_2659_;
goto v_reusejp_2657_;
}
v_reusejp_2657_:
{
return v___x_2658_;
}
}
}
else
{
lean_object* v_a_2661_; lean_object* v___x_2663_; uint8_t v_isShared_2664_; uint8_t v_isSharedCheck_2668_; 
v_a_2661_ = lean_ctor_get(v___x_2648_, 0);
v_isSharedCheck_2668_ = !lean_is_exclusive(v___x_2648_);
if (v_isSharedCheck_2668_ == 0)
{
v___x_2663_ = v___x_2648_;
v_isShared_2664_ = v_isSharedCheck_2668_;
goto v_resetjp_2662_;
}
else
{
lean_inc(v_a_2661_);
lean_dec(v___x_2648_);
v___x_2663_ = lean_box(0);
v_isShared_2664_ = v_isSharedCheck_2668_;
goto v_resetjp_2662_;
}
v_resetjp_2662_:
{
lean_object* v___x_2666_; 
if (v_isShared_2664_ == 0)
{
v___x_2666_ = v___x_2663_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2667_; 
v_reuseFailAlloc_2667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2667_, 0, v_a_2661_);
v___x_2666_ = v_reuseFailAlloc_2667_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
return v___x_2666_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg___boxed(lean_object* v_L_2669_, lean_object* v_f_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_){
_start:
{
lean_object* v_res_2676_; 
v_res_2676_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_L_2669_, v_f_2670_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_);
lean_dec(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(uint8_t v___x_2677_, uint8_t v___x_2678_, lean_object* v_x_2679_, lean_object* v_x_2680_, lean_object* v___y_2681_){
_start:
{
if (lean_obj_tag(v_x_2679_) == 0)
{
lean_object* v___x_2683_; 
v___x_2683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2683_, 0, v_x_2680_);
return v___x_2683_;
}
else
{
lean_object* v_head_2684_; lean_object* v_tail_2685_; lean_object* v___x_2687_; uint8_t v_isShared_2688_; uint8_t v_isSharedCheck_2699_; 
v_head_2684_ = lean_ctor_get(v_x_2679_, 0);
v_tail_2685_ = lean_ctor_get(v_x_2679_, 1);
v_isSharedCheck_2699_ = !lean_is_exclusive(v_x_2679_);
if (v_isSharedCheck_2699_ == 0)
{
v___x_2687_ = v_x_2679_;
v_isShared_2688_ = v_isSharedCheck_2699_;
goto v_resetjp_2686_;
}
else
{
lean_inc(v_tail_2685_);
lean_inc(v_head_2684_);
lean_dec(v_x_2679_);
v___x_2687_ = lean_box(0);
v_isShared_2688_ = v_isSharedCheck_2699_;
goto v_resetjp_2686_;
}
v_resetjp_2686_:
{
uint8_t v_a_2690_; lean_object* v___x_2696_; lean_object* v_a_2697_; uint8_t v___x_2698_; 
v___x_2696_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__6___redArg(v_head_2684_, v___y_2681_);
v_a_2697_ = lean_ctor_get(v___x_2696_, 0);
lean_inc(v_a_2697_);
lean_dec_ref(v___x_2696_);
v___x_2698_ = lean_unbox(v_a_2697_);
lean_dec(v_a_2697_);
if (v___x_2698_ == 0)
{
v_a_2690_ = v___x_2677_;
goto v___jp_2689_;
}
else
{
v_a_2690_ = v___x_2678_;
goto v___jp_2689_;
}
v___jp_2689_:
{
if (v_a_2690_ == 0)
{
lean_del_object(v___x_2687_);
lean_dec(v_head_2684_);
v_x_2679_ = v_tail_2685_;
goto _start;
}
else
{
lean_object* v___x_2693_; 
if (v_isShared_2688_ == 0)
{
lean_ctor_set(v___x_2687_, 1, v_x_2680_);
v___x_2693_ = v___x_2687_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v_head_2684_);
lean_ctor_set(v_reuseFailAlloc_2695_, 1, v_x_2680_);
v___x_2693_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
v_x_2679_ = v_tail_2685_;
v_x_2680_ = v___x_2693_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg___boxed(lean_object* v___x_2700_, lean_object* v___x_2701_, lean_object* v_x_2702_, lean_object* v_x_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_){
_start:
{
uint8_t v___x_46769__boxed_2706_; uint8_t v___x_46770__boxed_2707_; lean_object* v_res_2708_; 
v___x_46769__boxed_2706_ = lean_unbox(v___x_2700_);
v___x_46770__boxed_2707_ = lean_unbox(v___x_2701_);
v_res_2708_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v___x_46769__boxed_2706_, v___x_46770__boxed_2707_, v_x_2702_, v_x_2703_, v___y_2704_);
lean_dec(v___y_2704_);
return v_res_2708_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2(void){
_start:
{
lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2712_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__1));
v___x_2713_ = l_Lean_stringToMessageData(v___x_2712_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(lean_object* v_maxDepth_2714_, lean_object* v_proc_2715_, lean_object* v_suspend_2716_, lean_object* v_discharge_2717_, uint8_t v_commitIndependentGoals_2718_, lean_object* v_trace_2719_, lean_object* v_next_2720_, lean_object* v_orig_2721_, lean_object* v_goals_2722_, lean_object* v_remaining_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_, lean_object* v_a_2726_, lean_object* v_a_2727_){
_start:
{
lean_object* v___x_2729_; lean_object* v___f_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; 
v___x_2729_ = lean_box(v_commitIndependentGoals_2718_);
lean_inc(v_orig_2721_);
lean_inc_ref(v_next_2720_);
lean_inc(v_trace_2719_);
lean_inc_ref(v_discharge_2717_);
lean_inc_ref(v_suspend_2716_);
lean_inc_ref(v_proc_2715_);
lean_inc(v_maxDepth_2714_);
v___f_2730_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__0___boxed), 14, 8);
lean_closure_set(v___f_2730_, 0, v_maxDepth_2714_);
lean_closure_set(v___f_2730_, 1, v_proc_2715_);
lean_closure_set(v___f_2730_, 2, v_suspend_2716_);
lean_closure_set(v___f_2730_, 3, v_discharge_2717_);
lean_closure_set(v___f_2730_, 4, v___x_2729_);
lean_closure_set(v___f_2730_, 5, v_trace_2719_);
lean_closure_set(v___f_2730_, 6, v_next_2720_);
lean_closure_set(v___f_2730_, 7, v_orig_2721_);
v___x_2731_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__0));
lean_inc(v_remaining_2723_);
lean_inc(v_goals_2722_);
v___x_2732_ = l___private_Init_Data_List_BasicAux_0__List_partitionM_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__0(v_goals_2722_, v_remaining_2723_, v___x_2731_, v___x_2731_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2732_) == 0)
{
lean_object* v_a_2733_; lean_object* v_fst_2734_; lean_object* v_snd_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_3367_; 
v_a_2733_ = lean_ctor_get(v___x_2732_, 0);
lean_inc(v_a_2733_);
lean_dec_ref_known(v___x_2732_, 1);
v_fst_2734_ = lean_ctor_get(v_a_2733_, 0);
v_snd_2735_ = lean_ctor_get(v_a_2733_, 1);
v_isSharedCheck_3367_ = !lean_is_exclusive(v_a_2733_);
if (v_isSharedCheck_3367_ == 0)
{
v___x_2737_ = v_a_2733_;
v_isShared_2738_ = v_isSharedCheck_3367_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_snd_2735_);
lean_inc(v_fst_2734_);
lean_dec(v_a_2733_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_3367_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
uint8_t v___x_2739_; 
v___x_2739_ = l_List_isEmpty___redArg(v_fst_2734_);
if (v___x_2739_ == 0)
{
lean_object* v_toCold_2740_; lean_object* v_options_2741_; uint8_t v_hasTrace_2742_; 
lean_dec(v_remaining_2723_);
v_toCold_2740_ = lean_ctor_get(v_a_2726_, 0);
v_options_2741_ = lean_ctor_get(v_toCold_2740_, 2);
v_hasTrace_2742_ = lean_ctor_get_uint8(v_options_2741_, sizeof(void*)*1);
if (v_hasTrace_2742_ == 0)
{
lean_object* v___x_2743_; 
lean_del_object(v___x_2737_);
v___x_2743_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_fst_2734_, v___f_2730_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2743_) == 0)
{
lean_object* v_a_2744_; lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2802_; 
v_a_2744_ = lean_ctor_get(v___x_2743_, 0);
v_isSharedCheck_2802_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2802_ == 0)
{
v___x_2746_ = v___x_2743_;
v_isShared_2747_ = v_isSharedCheck_2802_;
goto v_resetjp_2745_;
}
else
{
lean_inc(v_a_2744_);
lean_dec(v___x_2743_);
v___x_2746_ = lean_box(0);
v_isShared_2747_ = v_isSharedCheck_2802_;
goto v_resetjp_2745_;
}
v_resetjp_2745_:
{
lean_object* v_fst_2748_; lean_object* v_snd_2749_; lean_object* v___x_2750_; lean_object* v_a_2752_; lean_object* v___x_2758_; lean_object* v___x_2759_; 
v_fst_2748_ = lean_ctor_get(v_a_2744_, 0);
lean_inc(v_fst_2748_);
v_snd_2749_ = lean_ctor_get(v_a_2744_, 1);
lean_inc(v_snd_2749_);
lean_dec(v_a_2744_);
v___x_2750_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(v_snd_2749_, v___x_2731_);
v___x_2758_ = lean_box(0);
v___x_2759_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg(v___x_2739_, v_goals_2722_, v___x_2758_, v_a_2725_);
if (lean_obj_tag(v___x_2759_) == 0)
{
lean_object* v_a_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; 
v_a_2760_ = lean_ctor_get(v___x_2759_, 0);
lean_inc(v_a_2760_);
lean_dec_ref_known(v___x_2759_, 1);
v___x_2761_ = l_List_reverse___redArg(v_a_2760_);
lean_inc(v___x_2750_);
v___x_2762_ = l_List_appendTR___redArg(v___x_2761_, v___x_2750_);
if (v_commitIndependentGoals_2718_ == 0)
{
lean_del_object(v___x_2746_);
goto v___jp_2763_;
}
else
{
uint8_t v___x_2777_; 
v___x_2777_ = l_List_isEmpty___redArg(v___x_2750_);
if (v___x_2777_ == 0)
{
lean_object* v___x_2778_; 
v___x_2778_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_2778_) == 0)
{
lean_object* v_a_2779_; lean_object* v___x_2780_; 
v_a_2779_ = lean_ctor_get(v___x_2778_, 0);
lean_inc(v_a_2779_);
lean_dec_ref_known(v___x_2778_, 1);
lean_inc(v_snd_2735_);
v___x_2780_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_2762_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2780_) == 0)
{
lean_object* v_a_2781_; 
lean_dec(v_a_2779_);
lean_dec(v_snd_2735_);
v_a_2781_ = lean_ctor_get(v___x_2780_, 0);
lean_inc(v_a_2781_);
lean_dec_ref_known(v___x_2780_, 1);
v_a_2752_ = v_a_2781_;
goto v___jp_2751_;
}
else
{
lean_object* v_a_2782_; uint8_t v___x_2783_; 
v_a_2782_ = lean_ctor_get(v___x_2780_, 0);
v___x_2783_ = l_Lean_Exception_isInterrupt(v_a_2782_);
if (v___x_2783_ == 0)
{
uint8_t v___x_2784_; 
lean_inc(v_a_2782_);
v___x_2784_ = l_Lean_Exception_isRuntime(v_a_2782_);
if (v___x_2784_ == 0)
{
lean_object* v___x_2785_; 
lean_dec_ref_known(v___x_2780_, 1);
v___x_2785_ = l_Lean_Meta_SavedState_restore___redArg(v_a_2779_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_2785_) == 0)
{
lean_dec_ref_known(v___x_2785_, 1);
v_a_2752_ = v_snd_2735_;
goto v___jp_2751_;
}
else
{
lean_object* v_a_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2793_; 
lean_dec(v___x_2750_);
lean_dec(v_fst_2748_);
lean_del_object(v___x_2746_);
lean_dec(v_snd_2735_);
v_a_2786_ = lean_ctor_get(v___x_2785_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___x_2785_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2788_ = v___x_2785_;
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_a_2786_);
lean_dec(v___x_2785_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v___x_2791_; 
if (v_isShared_2789_ == 0)
{
v___x_2791_ = v___x_2788_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_a_2786_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
}
}
else
{
lean_dec(v_a_2779_);
lean_dec(v___x_2750_);
lean_dec(v_fst_2748_);
lean_del_object(v___x_2746_);
lean_dec(v_snd_2735_);
return v___x_2780_;
}
}
else
{
lean_dec(v_a_2779_);
lean_dec(v___x_2750_);
lean_dec(v_fst_2748_);
lean_del_object(v___x_2746_);
lean_dec(v_snd_2735_);
return v___x_2780_;
}
}
}
else
{
lean_object* v_a_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2801_; 
lean_dec(v___x_2762_);
lean_dec(v___x_2750_);
lean_dec(v_fst_2748_);
lean_del_object(v___x_2746_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_2794_ = lean_ctor_get(v___x_2778_, 0);
v_isSharedCheck_2801_ = !lean_is_exclusive(v___x_2778_);
if (v_isSharedCheck_2801_ == 0)
{
v___x_2796_ = v___x_2778_;
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_a_2794_);
lean_dec(v___x_2778_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
lean_object* v___x_2799_; 
if (v_isShared_2797_ == 0)
{
v___x_2799_ = v___x_2796_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v_a_2794_);
v___x_2799_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
return v___x_2799_;
}
}
}
}
else
{
lean_del_object(v___x_2746_);
goto v___jp_2763_;
}
}
v___jp_2763_:
{
uint8_t v___x_2764_; 
v___x_2764_ = l_List_isEmpty___redArg(v_fst_2748_);
lean_dec(v_fst_2748_);
if (v___x_2764_ == 0)
{
lean_object* v___x_2765_; lean_object* v___x_2766_; 
lean_dec(v___x_2762_);
lean_dec(v___x_2750_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_2765_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_2766_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_2765_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_2766_;
}
else
{
lean_object* v___x_2767_; 
v___x_2767_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_2762_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2767_) == 0)
{
lean_object* v_a_2768_; lean_object* v___x_2770_; uint8_t v_isShared_2771_; uint8_t v_isSharedCheck_2776_; 
v_a_2768_ = lean_ctor_get(v___x_2767_, 0);
v_isSharedCheck_2776_ = !lean_is_exclusive(v___x_2767_);
if (v_isSharedCheck_2776_ == 0)
{
v___x_2770_ = v___x_2767_;
v_isShared_2771_ = v_isSharedCheck_2776_;
goto v_resetjp_2769_;
}
else
{
lean_inc(v_a_2768_);
lean_dec(v___x_2767_);
v___x_2770_ = lean_box(0);
v_isShared_2771_ = v_isSharedCheck_2776_;
goto v_resetjp_2769_;
}
v_resetjp_2769_:
{
lean_object* v___x_2772_; lean_object* v___x_2774_; 
v___x_2772_ = l_List_appendTR___redArg(v___x_2750_, v_a_2768_);
if (v_isShared_2771_ == 0)
{
lean_ctor_set(v___x_2770_, 0, v___x_2772_);
v___x_2774_ = v___x_2770_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2775_; 
v_reuseFailAlloc_2775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2775_, 0, v___x_2772_);
v___x_2774_ = v_reuseFailAlloc_2775_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
return v___x_2774_;
}
}
}
else
{
lean_dec(v___x_2750_);
return v___x_2767_;
}
}
}
}
else
{
lean_dec(v___x_2750_);
lean_dec(v_fst_2748_);
lean_del_object(v___x_2746_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
return v___x_2759_;
}
v___jp_2751_:
{
lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2756_; 
v___x_2753_ = l_List_appendTR___redArg(v___x_2750_, v_fst_2748_);
v___x_2754_ = l_List_appendTR___redArg(v___x_2753_, v_a_2752_);
if (v_isShared_2747_ == 0)
{
lean_ctor_set(v___x_2746_, 0, v___x_2754_);
v___x_2756_ = v___x_2746_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(0, 1, 0);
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
lean_object* v_a_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2810_; 
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_2803_ = lean_ctor_get(v___x_2743_, 0);
v_isSharedCheck_2810_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2810_ == 0)
{
v___x_2805_ = v___x_2743_;
v_isShared_2806_ = v_isSharedCheck_2810_;
goto v_resetjp_2804_;
}
else
{
lean_inc(v_a_2803_);
lean_dec(v___x_2743_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2810_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
lean_object* v___x_2808_; 
if (v_isShared_2806_ == 0)
{
v___x_2808_ = v___x_2805_;
goto v_reusejp_2807_;
}
else
{
lean_object* v_reuseFailAlloc_2809_; 
v_reuseFailAlloc_2809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2809_, 0, v_a_2803_);
v___x_2808_ = v_reuseFailAlloc_2809_;
goto v_reusejp_2807_;
}
v_reusejp_2807_:
{
return v___x_2808_;
}
}
}
}
else
{
lean_object* v_inheritedTraceOptions_2811_; lean_object* v___f_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; uint8_t v___x_2816_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v_a_2820_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v_a_2834_; lean_object* v___y_2837_; lean_object* v___y_2838_; lean_object* v___y_2839_; lean_object* v___y_2840_; lean_object* v_a_2841_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v_a_2847_; lean_object* v___y_2850_; lean_object* v___y_2851_; lean_object* v___y_2852_; lean_object* v___y_2856_; uint8_t v___y_2857_; lean_object* v___y_2858_; lean_object* v___y_2859_; lean_object* v___y_2860_; lean_object* v___y_2861_; lean_object* v_a_2862_; lean_object* v___y_2872_; uint8_t v___y_2873_; lean_object* v___y_2874_; lean_object* v___y_2875_; lean_object* v___y_2876_; lean_object* v___y_2877_; lean_object* v_a_2878_; lean_object* v___y_2881_; uint8_t v___y_2882_; lean_object* v___y_2883_; lean_object* v___y_2884_; lean_object* v___y_2885_; lean_object* v___y_2886_; lean_object* v_a_2887_; lean_object* v___y_2890_; uint8_t v___y_2891_; lean_object* v___y_2892_; lean_object* v___y_2893_; lean_object* v___y_2894_; lean_object* v___y_2895_; lean_object* v___y_2896_; lean_object* v___y_2897_; lean_object* v___y_2898_; lean_object* v___y_2909_; uint8_t v___y_2910_; lean_object* v___y_2911_; lean_object* v___y_2912_; lean_object* v___y_2913_; lean_object* v___y_2914_; lean_object* v___y_2915_; lean_object* v___y_2916_; lean_object* v_a_2917_; uint8_t v___y_2921_; uint8_t v___y_2922_; lean_object* v___y_2923_; lean_object* v___y_2924_; lean_object* v___y_2925_; lean_object* v___y_2926_; lean_object* v___y_2927_; lean_object* v___y_2928_; lean_object* v___y_2950_; lean_object* v___y_2951_; lean_object* v___y_2952_; lean_object* v___y_2953_; lean_object* v___y_2954_; lean_object* v___y_2963_; lean_object* v___y_2964_; lean_object* v_a_2965_; lean_object* v___y_2978_; lean_object* v___y_2979_; lean_object* v_a_2980_; lean_object* v___y_2983_; lean_object* v___y_2984_; lean_object* v_a_2985_; lean_object* v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v_a_2992_; lean_object* v___y_2996_; lean_object* v___y_2997_; lean_object* v___y_2998_; lean_object* v___y_3002_; lean_object* v___y_3003_; lean_object* v___y_3004_; lean_object* v___y_3005_; lean_object* v___y_3006_; lean_object* v___y_3015_; lean_object* v___y_3016_; uint8_t v___y_3017_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v_a_3021_; lean_object* v___y_3034_; lean_object* v___y_3035_; uint8_t v___y_3036_; lean_object* v___y_3037_; lean_object* v___y_3038_; lean_object* v___y_3039_; lean_object* v_a_3040_; lean_object* v___y_3043_; lean_object* v___y_3044_; uint8_t v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3047_; lean_object* v___y_3048_; lean_object* v_a_3049_; lean_object* v___y_3052_; lean_object* v___y_3053_; uint8_t v___y_3054_; lean_object* v___y_3055_; lean_object* v___y_3056_; lean_object* v___y_3057_; lean_object* v___y_3058_; lean_object* v___y_3059_; lean_object* v_a_3060_; lean_object* v___y_3064_; lean_object* v___y_3065_; uint8_t v___y_3066_; lean_object* v___y_3067_; lean_object* v___y_3068_; lean_object* v___y_3069_; lean_object* v___y_3070_; lean_object* v___y_3071_; lean_object* v___y_3072_; lean_object* v___y_3083_; uint8_t v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3086_; lean_object* v___y_3087_; lean_object* v___y_3088_; lean_object* v___y_3089_; 
v_inheritedTraceOptions_2811_ = lean_ctor_get(v_toCold_2740_, 11);
lean_inc(v_snd_2735_);
lean_inc(v_fst_2734_);
v___f_2812_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__1___boxed), 8, 2);
lean_closure_set(v___f_2812_, 0, v_fst_2734_);
lean_closure_set(v___f_2812_, 1, v_snd_2735_);
v___x_2813_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__9));
v___x_2814_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__8));
lean_inc(v_trace_2719_);
v___x_2815_ = l_Lean_Name_append(v___x_2814_, v_trace_2719_);
v___x_2816_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2811_, v_options_2741_, v___x_2815_);
lean_dec(v___x_2815_);
if (v___x_2816_ == 0)
{
lean_object* v___x_3177_; uint8_t v___x_3178_; 
v___x_3177_ = l_Lean_trace_profiler;
v___x_3178_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2741_, v___x_3177_);
if (v___x_3178_ == 0)
{
lean_object* v___x_3179_; 
lean_dec_ref(v___f_2812_);
lean_del_object(v___x_2737_);
v___x_3179_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_fst_2734_, v___f_2730_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3356_; 
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3356_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3356_ == 0)
{
v___x_3182_ = v___x_3179_;
v_isShared_3183_ = v_isSharedCheck_3356_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3179_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3356_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v_fst_3184_; lean_object* v_snd_3185_; lean_object* v___x_3187_; uint8_t v_isShared_3188_; uint8_t v_isSharedCheck_3355_; 
v_fst_3184_ = lean_ctor_get(v_a_3180_, 0);
v_snd_3185_ = lean_ctor_get(v_a_3180_, 1);
v_isSharedCheck_3355_ = !lean_is_exclusive(v_a_3180_);
if (v_isSharedCheck_3355_ == 0)
{
v___x_3187_ = v_a_3180_;
v_isShared_3188_ = v_isSharedCheck_3355_;
goto v_resetjp_3186_;
}
else
{
lean_inc(v_snd_3185_);
lean_inc(v_fst_3184_);
lean_dec(v_a_3180_);
v___x_3187_ = lean_box(0);
v_isShared_3188_ = v_isSharedCheck_3355_;
goto v_resetjp_3186_;
}
v_resetjp_3186_:
{
lean_object* v___x_3189_; lean_object* v___x_3190_; 
v___x_3189_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(v_snd_3185_, v___x_2731_);
v___x_3190_ = lean_box(0);
if (v___x_2816_ == 0)
{
lean_object* v_a_3192_; lean_object* v___x_3198_; 
lean_del_object(v___x_3187_);
v___x_3198_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v_hasTrace_2742_, v___x_2739_, v_goals_2722_, v___x_3190_, v_a_2725_);
if (lean_obj_tag(v___x_3198_) == 0)
{
lean_object* v_a_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; 
v_a_3199_ = lean_ctor_get(v___x_3198_, 0);
lean_inc(v_a_3199_);
lean_dec_ref_known(v___x_3198_, 1);
v___x_3200_ = l_List_reverse___redArg(v_a_3199_);
lean_inc(v___x_3189_);
v___x_3201_ = l_List_appendTR___redArg(v___x_3200_, v___x_3189_);
if (v_commitIndependentGoals_2718_ == 0)
{
lean_del_object(v___x_3182_);
goto v___jp_3202_;
}
else
{
uint8_t v___x_3216_; 
v___x_3216_ = l_List_isEmpty___redArg(v___x_3189_);
if (v___x_3216_ == 0)
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3217_) == 0)
{
lean_object* v_a_3218_; lean_object* v___x_3219_; 
v_a_3218_ = lean_ctor_get(v___x_3217_, 0);
lean_inc(v_a_3218_);
lean_dec_ref_known(v___x_3217_, 1);
lean_inc(v_snd_2735_);
v___x_3219_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3201_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; 
lean_dec(v_a_3218_);
lean_dec(v_snd_2735_);
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
lean_inc(v_a_3220_);
lean_dec_ref_known(v___x_3219_, 1);
v_a_3192_ = v_a_3220_;
goto v___jp_3191_;
}
else
{
lean_object* v_a_3221_; uint8_t v___x_3222_; 
v_a_3221_ = lean_ctor_get(v___x_3219_, 0);
v___x_3222_ = l_Lean_Exception_isInterrupt(v_a_3221_);
if (v___x_3222_ == 0)
{
uint8_t v___x_3223_; 
lean_inc(v_a_3221_);
v___x_3223_ = l_Lean_Exception_isRuntime(v_a_3221_);
if (v___x_3223_ == 0)
{
lean_object* v___x_3224_; 
lean_dec_ref_known(v___x_3219_, 1);
v___x_3224_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3218_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_dec_ref_known(v___x_3224_, 1);
v_a_3192_ = v_snd_2735_;
goto v___jp_3191_;
}
else
{
lean_object* v_a_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3232_; 
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_del_object(v___x_3182_);
lean_dec(v_snd_2735_);
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3232_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3232_ == 0)
{
v___x_3227_ = v___x_3224_;
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_a_3225_);
lean_dec(v___x_3224_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3230_; 
if (v_isShared_3228_ == 0)
{
v___x_3230_ = v___x_3227_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v_a_3225_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
}
}
else
{
lean_dec(v_a_3218_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_del_object(v___x_3182_);
lean_dec(v_snd_2735_);
return v___x_3219_;
}
}
else
{
lean_dec(v_a_3218_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_del_object(v___x_3182_);
lean_dec(v_snd_2735_);
return v___x_3219_;
}
}
}
else
{
lean_object* v_a_3233_; lean_object* v___x_3235_; uint8_t v_isShared_3236_; uint8_t v_isSharedCheck_3240_; 
lean_dec(v___x_3201_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_del_object(v___x_3182_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3233_ = lean_ctor_get(v___x_3217_, 0);
v_isSharedCheck_3240_ = !lean_is_exclusive(v___x_3217_);
if (v_isSharedCheck_3240_ == 0)
{
v___x_3235_ = v___x_3217_;
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
else
{
lean_inc(v_a_3233_);
lean_dec(v___x_3217_);
v___x_3235_ = lean_box(0);
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
v_resetjp_3234_:
{
lean_object* v___x_3238_; 
if (v_isShared_3236_ == 0)
{
v___x_3238_ = v___x_3235_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v_a_3233_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
return v___x_3238_;
}
}
}
}
else
{
lean_del_object(v___x_3182_);
goto v___jp_3202_;
}
}
v___jp_3202_:
{
uint8_t v___x_3203_; 
v___x_3203_ = l_List_isEmpty___redArg(v_fst_3184_);
lean_dec(v_fst_3184_);
if (v___x_3203_ == 0)
{
lean_object* v___x_3204_; lean_object* v___x_3205_; 
lean_dec(v___x_3201_);
lean_dec(v___x_3189_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_3204_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_3205_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_3204_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_3205_;
}
else
{
lean_object* v___x_3206_; 
v___x_3206_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3201_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3206_) == 0)
{
lean_object* v_a_3207_; lean_object* v___x_3209_; uint8_t v_isShared_3210_; uint8_t v_isSharedCheck_3215_; 
v_a_3207_ = lean_ctor_get(v___x_3206_, 0);
v_isSharedCheck_3215_ = !lean_is_exclusive(v___x_3206_);
if (v_isSharedCheck_3215_ == 0)
{
v___x_3209_ = v___x_3206_;
v_isShared_3210_ = v_isSharedCheck_3215_;
goto v_resetjp_3208_;
}
else
{
lean_inc(v_a_3207_);
lean_dec(v___x_3206_);
v___x_3209_ = lean_box(0);
v_isShared_3210_ = v_isSharedCheck_3215_;
goto v_resetjp_3208_;
}
v_resetjp_3208_:
{
lean_object* v___x_3211_; lean_object* v___x_3213_; 
v___x_3211_ = l_List_appendTR___redArg(v___x_3189_, v_a_3207_);
if (v_isShared_3210_ == 0)
{
lean_ctor_set(v___x_3209_, 0, v___x_3211_);
v___x_3213_ = v___x_3209_;
goto v_reusejp_3212_;
}
else
{
lean_object* v_reuseFailAlloc_3214_; 
v_reuseFailAlloc_3214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3214_, 0, v___x_3211_);
v___x_3213_ = v_reuseFailAlloc_3214_;
goto v_reusejp_3212_;
}
v_reusejp_3212_:
{
return v___x_3213_;
}
}
}
else
{
lean_dec(v___x_3189_);
return v___x_3206_;
}
}
}
}
else
{
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_del_object(v___x_3182_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
return v___x_3198_;
}
v___jp_3191_:
{
lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3196_; 
v___x_3193_ = l_List_appendTR___redArg(v___x_3189_, v_fst_3184_);
v___x_3194_ = l_List_appendTR___redArg(v___x_3193_, v_a_3192_);
if (v_isShared_3183_ == 0)
{
lean_ctor_set(v___x_3182_, 0, v___x_3194_);
v___x_3196_ = v___x_3182_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3197_; 
v_reuseFailAlloc_3197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3197_, 0, v___x_3194_);
v___x_3196_ = v_reuseFailAlloc_3197_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
return v___x_3196_;
}
}
}
else
{
lean_object* v___f_3241_; lean_object* v___x_3242_; 
lean_del_object(v___x_3182_);
lean_inc(v___x_3189_);
lean_inc(v_fst_3184_);
v___f_3241_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___boxed), 8, 2);
lean_closure_set(v___f_3241_, 0, v_fst_3184_);
lean_closure_set(v___f_3241_, 1, v___x_3189_);
v___x_3242_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_2727_);
if (lean_obj_tag(v___x_3242_) == 0)
{
lean_object* v_a_3243_; lean_object* v___x_3244_; uint8_t v___x_3245_; 
v_a_3243_ = lean_ctor_get(v___x_3242_, 0);
lean_inc(v_a_3243_);
lean_dec_ref_known(v___x_3242_, 1);
v___x_3244_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3245_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2741_, v___x_3244_);
if (v___x_3245_ == 0)
{
lean_object* v___x_3246_; lean_object* v_a_3248_; lean_object* v_a_3263_; lean_object* v_a_3266_; lean_object* v_a_3270_; lean_object* v___x_3272_; 
v___x_3246_ = lean_io_mono_nanos_now();
v___x_3272_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v_hasTrace_2742_, v___x_2739_, v_goals_2722_, v___x_3190_, v_a_2725_);
if (lean_obj_tag(v___x_3272_) == 0)
{
lean_object* v_a_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; 
v_a_3273_ = lean_ctor_get(v___x_3272_, 0);
lean_inc(v_a_3273_);
lean_dec_ref_known(v___x_3272_, 1);
v___x_3274_ = l_List_reverse___redArg(v_a_3273_);
lean_inc(v___x_3189_);
v___x_3275_ = l_List_appendTR___redArg(v___x_3274_, v___x_3189_);
if (v_commitIndependentGoals_2718_ == 0)
{
goto v___jp_3276_;
}
else
{
uint8_t v___x_3286_; 
v___x_3286_ = l_List_isEmpty___redArg(v___x_3189_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3287_; 
v___x_3287_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v_a_3288_; lean_object* v___x_3289_; 
v_a_3288_ = lean_ctor_get(v___x_3287_, 0);
lean_inc(v_a_3288_);
lean_dec_ref_known(v___x_3287_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_3289_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3275_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3289_) == 0)
{
lean_object* v_a_3290_; 
lean_dec(v_a_3288_);
lean_dec(v_snd_2735_);
v_a_3290_ = lean_ctor_get(v___x_3289_, 0);
lean_inc(v_a_3290_);
lean_dec_ref_known(v___x_3289_, 1);
v_a_3266_ = v_a_3290_;
goto v___jp_3265_;
}
else
{
lean_object* v_a_3291_; uint8_t v___x_3292_; 
v_a_3291_ = lean_ctor_get(v___x_3289_, 0);
lean_inc(v_a_3291_);
lean_dec_ref_known(v___x_3289_, 1);
v___x_3292_ = l_Lean_Exception_isInterrupt(v_a_3291_);
if (v___x_3292_ == 0)
{
uint8_t v___x_3293_; 
lean_inc(v_a_3291_);
v___x_3293_ = l_Lean_Exception_isRuntime(v_a_3291_);
if (v___x_3293_ == 0)
{
lean_object* v___x_3294_; 
lean_dec(v_a_3291_);
v___x_3294_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3288_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3294_) == 0)
{
lean_dec_ref_known(v___x_3294_, 1);
v_a_3266_ = v_snd_2735_;
goto v___jp_3265_;
}
else
{
lean_object* v_a_3295_; 
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3295_ = lean_ctor_get(v___x_3294_, 0);
lean_inc(v_a_3295_);
lean_dec_ref_known(v___x_3294_, 1);
v_a_3270_ = v_a_3295_;
goto v___jp_3269_;
}
}
else
{
lean_dec(v_a_3288_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3270_ = v_a_3291_;
goto v___jp_3269_;
}
}
else
{
lean_dec(v_a_3288_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3270_ = v_a_3291_;
goto v___jp_3269_;
}
}
}
else
{
lean_object* v_a_3296_; 
lean_dec(v___x_3275_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3296_ = lean_ctor_get(v___x_3287_, 0);
lean_inc(v_a_3296_);
lean_dec_ref_known(v___x_3287_, 1);
v_a_3270_ = v_a_3296_;
goto v___jp_3269_;
}
}
else
{
goto v___jp_3276_;
}
}
v___jp_3276_:
{
uint8_t v___x_3277_; 
v___x_3277_ = l_List_isEmpty___redArg(v_fst_3184_);
lean_dec(v_fst_3184_);
if (v___x_3277_ == 0)
{
lean_object* v___x_3278_; lean_object* v___x_3279_; 
lean_dec(v___x_3275_);
lean_dec(v___x_3189_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_3278_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_3279_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_3278_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_object* v_a_3280_; 
v_a_3280_ = lean_ctor_get(v___x_3279_, 0);
lean_inc(v_a_3280_);
lean_dec_ref_known(v___x_3279_, 1);
v_a_3263_ = v_a_3280_;
goto v___jp_3262_;
}
else
{
lean_object* v_a_3281_; 
v_a_3281_ = lean_ctor_get(v___x_3279_, 0);
lean_inc(v_a_3281_);
lean_dec_ref_known(v___x_3279_, 1);
v_a_3270_ = v_a_3281_;
goto v___jp_3269_;
}
}
else
{
lean_object* v___x_3282_; 
lean_inc(v_trace_2719_);
v___x_3282_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3275_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3282_) == 0)
{
lean_object* v_a_3283_; lean_object* v___x_3284_; 
v_a_3283_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_a_3283_);
lean_dec_ref_known(v___x_3282_, 1);
v___x_3284_ = l_List_appendTR___redArg(v___x_3189_, v_a_3283_);
v_a_3263_ = v___x_3284_;
goto v___jp_3262_;
}
else
{
lean_object* v_a_3285_; 
lean_dec(v___x_3189_);
v_a_3285_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_a_3285_);
lean_dec_ref_known(v___x_3282_, 1);
v_a_3270_ = v_a_3285_;
goto v___jp_3269_;
}
}
}
}
else
{
lean_object* v_a_3297_; 
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3297_ = lean_ctor_get(v___x_3272_, 0);
lean_inc(v_a_3297_);
lean_dec_ref_known(v___x_3272_, 1);
v_a_3270_ = v_a_3297_;
goto v___jp_3269_;
}
v___jp_3247_:
{
lean_object* v___x_3249_; double v___x_3250_; double v___x_3251_; double v___x_3252_; double v___x_3253_; double v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3258_; 
v___x_3249_ = lean_io_mono_nanos_now();
v___x_3250_ = lean_float_of_nat(v___x_3246_);
v___x_3251_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_3252_ = lean_float_div(v___x_3250_, v___x_3251_);
v___x_3253_ = lean_float_of_nat(v___x_3249_);
v___x_3254_ = lean_float_div(v___x_3253_, v___x_3251_);
v___x_3255_ = lean_box_float(v___x_3252_);
v___x_3256_ = lean_box_float(v___x_3254_);
if (v_isShared_3188_ == 0)
{
lean_ctor_set(v___x_3187_, 1, v___x_3256_);
lean_ctor_set(v___x_3187_, 0, v___x_3255_);
v___x_3258_ = v___x_3187_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3261_, 1, v___x_3256_);
v___x_3258_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
lean_object* v___x_3259_; lean_object* v___x_3260_; 
v___x_3259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3259_, 0, v_a_3248_);
lean_ctor_set(v___x_3259_, 1, v___x_3258_);
v___x_3260_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___x_2816_, v_a_3243_, v___f_3241_, v___x_3259_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_3260_;
}
}
v___jp_3262_:
{
lean_object* v___x_3264_; 
v___x_3264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3264_, 0, v_a_3263_);
v_a_3248_ = v___x_3264_;
goto v___jp_3247_;
}
v___jp_3265_:
{
lean_object* v___x_3267_; lean_object* v___x_3268_; 
v___x_3267_ = l_List_appendTR___redArg(v___x_3189_, v_fst_3184_);
v___x_3268_ = l_List_appendTR___redArg(v___x_3267_, v_a_3266_);
v_a_3263_ = v___x_3268_;
goto v___jp_3262_;
}
v___jp_3269_:
{
lean_object* v___x_3271_; 
v___x_3271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3271_, 0, v_a_3270_);
v_a_3248_ = v___x_3271_;
goto v___jp_3247_;
}
}
else
{
lean_object* v___x_3298_; lean_object* v_a_3300_; lean_object* v_a_3312_; lean_object* v_a_3315_; lean_object* v_a_3319_; lean_object* v___x_3321_; 
v___x_3298_ = lean_io_get_num_heartbeats();
v___x_3321_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v_hasTrace_2742_, v___x_2739_, v_goals_2722_, v___x_3190_, v_a_2725_);
if (lean_obj_tag(v___x_3321_) == 0)
{
lean_object* v_a_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; 
v_a_3322_ = lean_ctor_get(v___x_3321_, 0);
lean_inc(v_a_3322_);
lean_dec_ref_known(v___x_3321_, 1);
v___x_3323_ = l_List_reverse___redArg(v_a_3322_);
lean_inc(v___x_3189_);
v___x_3324_ = l_List_appendTR___redArg(v___x_3323_, v___x_3189_);
if (v_commitIndependentGoals_2718_ == 0)
{
goto v___jp_3325_;
}
else
{
uint8_t v___x_3335_; 
v___x_3335_ = l_List_isEmpty___redArg(v___x_3189_);
if (v___x_3335_ == 0)
{
lean_object* v___x_3336_; 
v___x_3336_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3336_) == 0)
{
lean_object* v_a_3337_; lean_object* v___x_3338_; 
v_a_3337_ = lean_ctor_get(v___x_3336_, 0);
lean_inc(v_a_3337_);
lean_dec_ref_known(v___x_3336_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_3338_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3324_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3338_) == 0)
{
lean_object* v_a_3339_; 
lean_dec(v_a_3337_);
lean_dec(v_snd_2735_);
v_a_3339_ = lean_ctor_get(v___x_3338_, 0);
lean_inc(v_a_3339_);
lean_dec_ref_known(v___x_3338_, 1);
v_a_3315_ = v_a_3339_;
goto v___jp_3314_;
}
else
{
lean_object* v_a_3340_; uint8_t v___x_3341_; 
v_a_3340_ = lean_ctor_get(v___x_3338_, 0);
lean_inc(v_a_3340_);
lean_dec_ref_known(v___x_3338_, 1);
v___x_3341_ = l_Lean_Exception_isInterrupt(v_a_3340_);
if (v___x_3341_ == 0)
{
uint8_t v___x_3342_; 
lean_inc(v_a_3340_);
v___x_3342_ = l_Lean_Exception_isRuntime(v_a_3340_);
if (v___x_3342_ == 0)
{
lean_object* v___x_3343_; 
lean_dec(v_a_3340_);
v___x_3343_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3337_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3343_) == 0)
{
lean_dec_ref_known(v___x_3343_, 1);
v_a_3315_ = v_snd_2735_;
goto v___jp_3314_;
}
else
{
lean_object* v_a_3344_; 
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3344_ = lean_ctor_get(v___x_3343_, 0);
lean_inc(v_a_3344_);
lean_dec_ref_known(v___x_3343_, 1);
v_a_3319_ = v_a_3344_;
goto v___jp_3318_;
}
}
else
{
lean_dec(v_a_3337_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3319_ = v_a_3340_;
goto v___jp_3318_;
}
}
else
{
lean_dec(v_a_3337_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
v_a_3319_ = v_a_3340_;
goto v___jp_3318_;
}
}
}
else
{
lean_object* v_a_3345_; 
lean_dec(v___x_3324_);
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3345_ = lean_ctor_get(v___x_3336_, 0);
lean_inc(v_a_3345_);
lean_dec_ref_known(v___x_3336_, 1);
v_a_3319_ = v_a_3345_;
goto v___jp_3318_;
}
}
else
{
goto v___jp_3325_;
}
}
v___jp_3325_:
{
uint8_t v___x_3326_; 
v___x_3326_ = l_List_isEmpty___redArg(v_fst_3184_);
lean_dec(v_fst_3184_);
if (v___x_3326_ == 0)
{
lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_dec(v___x_3324_);
lean_dec(v___x_3189_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_3327_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_3328_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_3327_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3328_) == 0)
{
lean_object* v_a_3329_; 
v_a_3329_ = lean_ctor_get(v___x_3328_, 0);
lean_inc(v_a_3329_);
lean_dec_ref_known(v___x_3328_, 1);
v_a_3312_ = v_a_3329_;
goto v___jp_3311_;
}
else
{
lean_object* v_a_3330_; 
v_a_3330_ = lean_ctor_get(v___x_3328_, 0);
lean_inc(v_a_3330_);
lean_dec_ref_known(v___x_3328_, 1);
v_a_3319_ = v_a_3330_;
goto v___jp_3318_;
}
}
else
{
lean_object* v___x_3331_; 
lean_inc(v_trace_2719_);
v___x_3331_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3324_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3331_) == 0)
{
lean_object* v_a_3332_; lean_object* v___x_3333_; 
v_a_3332_ = lean_ctor_get(v___x_3331_, 0);
lean_inc(v_a_3332_);
lean_dec_ref_known(v___x_3331_, 1);
v___x_3333_ = l_List_appendTR___redArg(v___x_3189_, v_a_3332_);
v_a_3312_ = v___x_3333_;
goto v___jp_3311_;
}
else
{
lean_object* v_a_3334_; 
lean_dec(v___x_3189_);
v_a_3334_ = lean_ctor_get(v___x_3331_, 0);
lean_inc(v_a_3334_);
lean_dec_ref_known(v___x_3331_, 1);
v_a_3319_ = v_a_3334_;
goto v___jp_3318_;
}
}
}
}
else
{
lean_object* v_a_3346_; 
lean_dec(v___x_3189_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3346_ = lean_ctor_get(v___x_3321_, 0);
lean_inc(v_a_3346_);
lean_dec_ref_known(v___x_3321_, 1);
v_a_3319_ = v_a_3346_;
goto v___jp_3318_;
}
v___jp_3299_:
{
lean_object* v___x_3301_; double v___x_3302_; double v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3307_; 
v___x_3301_ = lean_io_get_num_heartbeats();
v___x_3302_ = lean_float_of_nat(v___x_3298_);
v___x_3303_ = lean_float_of_nat(v___x_3301_);
v___x_3304_ = lean_box_float(v___x_3302_);
v___x_3305_ = lean_box_float(v___x_3303_);
if (v_isShared_3188_ == 0)
{
lean_ctor_set(v___x_3187_, 1, v___x_3305_);
lean_ctor_set(v___x_3187_, 0, v___x_3304_);
v___x_3307_ = v___x_3187_;
goto v_reusejp_3306_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v___x_3304_);
lean_ctor_set(v_reuseFailAlloc_3310_, 1, v___x_3305_);
v___x_3307_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3306_;
}
v_reusejp_3306_:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3308_, 0, v_a_3300_);
lean_ctor_set(v___x_3308_, 1, v___x_3307_);
v___x_3309_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___x_2816_, v_a_3243_, v___f_3241_, v___x_3308_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_3309_;
}
}
v___jp_3311_:
{
lean_object* v___x_3313_; 
v___x_3313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3313_, 0, v_a_3312_);
v_a_3300_ = v___x_3313_;
goto v___jp_3299_;
}
v___jp_3314_:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; 
v___x_3316_ = l_List_appendTR___redArg(v___x_3189_, v_fst_3184_);
v___x_3317_ = l_List_appendTR___redArg(v___x_3316_, v_a_3315_);
v_a_3312_ = v___x_3317_;
goto v___jp_3311_;
}
v___jp_3318_:
{
lean_object* v___x_3320_; 
v___x_3320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3320_, 0, v_a_3319_);
v_a_3300_ = v___x_3320_;
goto v___jp_3299_;
}
}
}
else
{
lean_object* v_a_3347_; lean_object* v___x_3349_; uint8_t v_isShared_3350_; uint8_t v_isSharedCheck_3354_; 
lean_dec_ref(v___f_3241_);
lean_dec(v___x_3189_);
lean_del_object(v___x_3187_);
lean_dec(v_fst_3184_);
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3347_ = lean_ctor_get(v___x_3242_, 0);
v_isSharedCheck_3354_ = !lean_is_exclusive(v___x_3242_);
if (v_isSharedCheck_3354_ == 0)
{
v___x_3349_ = v___x_3242_;
v_isShared_3350_ = v_isSharedCheck_3354_;
goto v_resetjp_3348_;
}
else
{
lean_inc(v_a_3347_);
lean_dec(v___x_3242_);
v___x_3349_ = lean_box(0);
v_isShared_3350_ = v_isSharedCheck_3354_;
goto v_resetjp_3348_;
}
v_resetjp_3348_:
{
lean_object* v___x_3352_; 
if (v_isShared_3350_ == 0)
{
v___x_3352_ = v___x_3349_;
goto v_reusejp_3351_;
}
else
{
lean_object* v_reuseFailAlloc_3353_; 
v_reuseFailAlloc_3353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3353_, 0, v_a_3347_);
v___x_3352_ = v_reuseFailAlloc_3353_;
goto v_reusejp_3351_;
}
v_reusejp_3351_:
{
return v___x_3352_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3364_; 
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3357_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3364_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3364_ == 0)
{
v___x_3359_ = v___x_3179_;
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_a_3357_);
lean_dec(v___x_3179_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v___x_3362_; 
if (v_isShared_3360_ == 0)
{
v___x_3362_ = v___x_3359_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v_a_3357_);
v___x_3362_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
return v___x_3362_;
}
}
}
}
else
{
goto v___jp_3110_;
}
}
else
{
goto v___jp_3110_;
}
v___jp_2817_:
{
lean_object* v___x_2821_; double v___x_2822_; double v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2827_; 
v___x_2821_ = lean_io_get_num_heartbeats();
v___x_2822_ = lean_float_of_nat(v___y_2819_);
v___x_2823_ = lean_float_of_nat(v___x_2821_);
v___x_2824_ = lean_box_float(v___x_2822_);
v___x_2825_ = lean_box_float(v___x_2823_);
if (v_isShared_2738_ == 0)
{
lean_ctor_set(v___x_2737_, 1, v___x_2825_);
lean_ctor_set(v___x_2737_, 0, v___x_2824_);
v___x_2827_ = v___x_2737_;
goto v_reusejp_2826_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v___x_2824_);
lean_ctor_set(v_reuseFailAlloc_2830_, 1, v___x_2825_);
v___x_2827_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2826_;
}
v_reusejp_2826_:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2828_, 0, v_a_2820_);
lean_ctor_set(v___x_2828_, 1, v___x_2827_);
v___x_2829_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___x_2816_, v___y_2818_, v___f_2812_, v___x_2828_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_2829_;
}
}
v___jp_2831_:
{
lean_object* v___x_2835_; 
v___x_2835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2835_, 0, v_a_2834_);
v___y_2818_ = v___y_2832_;
v___y_2819_ = v___y_2833_;
v_a_2820_ = v___x_2835_;
goto v___jp_2817_;
}
v___jp_2836_:
{
lean_object* v___x_2842_; lean_object* v___x_2843_; 
v___x_2842_ = l_List_appendTR___redArg(v___y_2837_, v___y_2839_);
v___x_2843_ = l_List_appendTR___redArg(v___x_2842_, v_a_2841_);
v___y_2832_ = v___y_2838_;
v___y_2833_ = v___y_2840_;
v_a_2834_ = v___x_2843_;
goto v___jp_2831_;
}
v___jp_2844_:
{
lean_object* v___x_2848_; 
v___x_2848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2848_, 0, v_a_2847_);
v___y_2818_ = v___y_2845_;
v___y_2819_ = v___y_2846_;
v_a_2820_ = v___x_2848_;
goto v___jp_2817_;
}
v___jp_2849_:
{
if (lean_obj_tag(v___y_2852_) == 0)
{
lean_object* v_a_2853_; 
v_a_2853_ = lean_ctor_get(v___y_2852_, 0);
lean_inc(v_a_2853_);
lean_dec_ref_known(v___y_2852_, 1);
v___y_2832_ = v___y_2850_;
v___y_2833_ = v___y_2851_;
v_a_2834_ = v_a_2853_;
goto v___jp_2831_;
}
else
{
lean_object* v_a_2854_; 
v_a_2854_ = lean_ctor_get(v___y_2852_, 0);
lean_inc(v_a_2854_);
lean_dec_ref_known(v___y_2852_, 1);
v___y_2845_ = v___y_2850_;
v___y_2846_ = v___y_2851_;
v_a_2847_ = v_a_2854_;
goto v___jp_2844_;
}
}
v___jp_2855_:
{
lean_object* v___x_2863_; double v___x_2864_; double v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; 
v___x_2863_ = lean_io_get_num_heartbeats();
v___x_2864_ = lean_float_of_nat(v___y_2859_);
v___x_2865_ = lean_float_of_nat(v___x_2863_);
v___x_2866_ = lean_box_float(v___x_2864_);
v___x_2867_ = lean_box_float(v___x_2865_);
v___x_2868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2868_, 0, v___x_2866_);
lean_ctor_set(v___x_2868_, 1, v___x_2867_);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v_a_2862_);
lean_ctor_set(v___x_2869_, 1, v___x_2868_);
lean_inc(v_trace_2719_);
v___x_2870_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___y_2857_, v___y_2856_, v___y_2861_, v___x_2869_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
v___y_2850_ = v___y_2858_;
v___y_2851_ = v___y_2860_;
v___y_2852_ = v___x_2870_;
goto v___jp_2849_;
}
v___jp_2871_:
{
lean_object* v___x_2879_; 
v___x_2879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2879_, 0, v_a_2878_);
v___y_2856_ = v___y_2872_;
v___y_2857_ = v___y_2873_;
v___y_2858_ = v___y_2875_;
v___y_2859_ = v___y_2874_;
v___y_2860_ = v___y_2877_;
v___y_2861_ = v___y_2876_;
v_a_2862_ = v___x_2879_;
goto v___jp_2855_;
}
v___jp_2880_:
{
lean_object* v___x_2888_; 
v___x_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2888_, 0, v_a_2887_);
v___y_2856_ = v___y_2881_;
v___y_2857_ = v___y_2882_;
v___y_2858_ = v___y_2884_;
v___y_2859_ = v___y_2883_;
v___y_2860_ = v___y_2886_;
v___y_2861_ = v___y_2885_;
v_a_2862_ = v___x_2888_;
goto v___jp_2855_;
}
v___jp_2889_:
{
uint8_t v___x_2899_; 
v___x_2899_ = l_List_isEmpty___redArg(v___y_2896_);
lean_dec(v___y_2896_);
if (v___x_2899_ == 0)
{
lean_object* v___x_2900_; lean_object* v___x_2901_; 
lean_dec(v___y_2893_);
lean_dec(v___y_2892_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_2900_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_2901_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_2900_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2901_) == 0)
{
lean_object* v_a_2902_; 
v_a_2902_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2902_);
lean_dec_ref_known(v___x_2901_, 1);
v___y_2881_ = v___y_2890_;
v___y_2882_ = v___y_2891_;
v___y_2883_ = v___y_2895_;
v___y_2884_ = v___y_2894_;
v___y_2885_ = v___y_2898_;
v___y_2886_ = v___y_2897_;
v_a_2887_ = v_a_2902_;
goto v___jp_2880_;
}
else
{
lean_object* v_a_2903_; 
v_a_2903_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2903_);
lean_dec_ref_known(v___x_2901_, 1);
v___y_2872_ = v___y_2890_;
v___y_2873_ = v___y_2891_;
v___y_2874_ = v___y_2895_;
v___y_2875_ = v___y_2894_;
v___y_2876_ = v___y_2898_;
v___y_2877_ = v___y_2897_;
v_a_2878_ = v_a_2903_;
goto v___jp_2871_;
}
}
else
{
lean_object* v___x_2904_; 
lean_inc(v_trace_2719_);
v___x_2904_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___y_2893_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2904_) == 0)
{
lean_object* v_a_2905_; lean_object* v___x_2906_; 
v_a_2905_ = lean_ctor_get(v___x_2904_, 0);
lean_inc(v_a_2905_);
lean_dec_ref_known(v___x_2904_, 1);
v___x_2906_ = l_List_appendTR___redArg(v___y_2892_, v_a_2905_);
v___y_2881_ = v___y_2890_;
v___y_2882_ = v___y_2891_;
v___y_2883_ = v___y_2895_;
v___y_2884_ = v___y_2894_;
v___y_2885_ = v___y_2898_;
v___y_2886_ = v___y_2897_;
v_a_2887_ = v___x_2906_;
goto v___jp_2880_;
}
else
{
lean_object* v_a_2907_; 
lean_dec(v___y_2892_);
v_a_2907_ = lean_ctor_get(v___x_2904_, 0);
lean_inc(v_a_2907_);
lean_dec_ref_known(v___x_2904_, 1);
v___y_2872_ = v___y_2890_;
v___y_2873_ = v___y_2891_;
v___y_2874_ = v___y_2895_;
v___y_2875_ = v___y_2894_;
v___y_2876_ = v___y_2898_;
v___y_2877_ = v___y_2897_;
v_a_2878_ = v_a_2907_;
goto v___jp_2871_;
}
}
}
v___jp_2908_:
{
lean_object* v___x_2918_; lean_object* v___x_2919_; 
v___x_2918_ = l_List_appendTR___redArg(v___y_2911_, v___y_2914_);
v___x_2919_ = l_List_appendTR___redArg(v___x_2918_, v_a_2917_);
v___y_2881_ = v___y_2909_;
v___y_2882_ = v___y_2910_;
v___y_2883_ = v___y_2913_;
v___y_2884_ = v___y_2912_;
v___y_2885_ = v___y_2916_;
v___y_2886_ = v___y_2915_;
v_a_2887_ = v___x_2919_;
goto v___jp_2880_;
}
v___jp_2920_:
{
lean_object* v___x_2929_; 
v___x_2929_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_2727_);
if (lean_obj_tag(v___x_2929_) == 0)
{
lean_object* v_a_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; 
v_a_2930_ = lean_ctor_get(v___x_2929_, 0);
lean_inc(v_a_2930_);
lean_dec_ref_known(v___x_2929_, 1);
v___x_2931_ = lean_io_get_num_heartbeats();
v___x_2932_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v___y_2921_, v___x_2739_, v_goals_2722_, v___y_2924_, v_a_2725_);
if (lean_obj_tag(v___x_2932_) == 0)
{
lean_object* v_a_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; 
v_a_2933_ = lean_ctor_get(v___x_2932_, 0);
lean_inc(v_a_2933_);
lean_dec_ref_known(v___x_2932_, 1);
v___x_2934_ = l_List_reverse___redArg(v_a_2933_);
lean_inc(v___y_2923_);
v___x_2935_ = l_List_appendTR___redArg(v___x_2934_, v___y_2923_);
if (v_commitIndependentGoals_2718_ == 0)
{
v___y_2890_ = v_a_2930_;
v___y_2891_ = v___y_2922_;
v___y_2892_ = v___y_2923_;
v___y_2893_ = v___x_2935_;
v___y_2894_ = v___y_2926_;
v___y_2895_ = v___x_2931_;
v___y_2896_ = v___y_2925_;
v___y_2897_ = v___y_2928_;
v___y_2898_ = v___y_2927_;
goto v___jp_2889_;
}
else
{
uint8_t v___x_2936_; 
v___x_2936_ = l_List_isEmpty___redArg(v___y_2923_);
if (v___x_2936_ == 0)
{
lean_object* v___x_2937_; 
v___x_2937_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_2937_) == 0)
{
lean_object* v_a_2938_; lean_object* v___x_2939_; 
v_a_2938_ = lean_ctor_get(v___x_2937_, 0);
lean_inc(v_a_2938_);
lean_dec_ref_known(v___x_2937_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_2939_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_2935_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2939_) == 0)
{
lean_object* v_a_2940_; 
lean_dec(v_a_2938_);
lean_dec(v_snd_2735_);
v_a_2940_ = lean_ctor_get(v___x_2939_, 0);
lean_inc(v_a_2940_);
lean_dec_ref_known(v___x_2939_, 1);
v___y_2909_ = v_a_2930_;
v___y_2910_ = v___y_2922_;
v___y_2911_ = v___y_2923_;
v___y_2912_ = v___y_2926_;
v___y_2913_ = v___x_2931_;
v___y_2914_ = v___y_2925_;
v___y_2915_ = v___y_2928_;
v___y_2916_ = v___y_2927_;
v_a_2917_ = v_a_2940_;
goto v___jp_2908_;
}
else
{
lean_object* v_a_2941_; uint8_t v___x_2942_; 
v_a_2941_ = lean_ctor_get(v___x_2939_, 0);
lean_inc(v_a_2941_);
lean_dec_ref_known(v___x_2939_, 1);
v___x_2942_ = l_Lean_Exception_isInterrupt(v_a_2941_);
if (v___x_2942_ == 0)
{
uint8_t v___x_2943_; 
lean_inc(v_a_2941_);
v___x_2943_ = l_Lean_Exception_isRuntime(v_a_2941_);
if (v___x_2943_ == 0)
{
lean_object* v___x_2944_; 
lean_dec(v_a_2941_);
v___x_2944_ = l_Lean_Meta_SavedState_restore___redArg(v_a_2938_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_2944_) == 0)
{
lean_dec_ref_known(v___x_2944_, 1);
v___y_2909_ = v_a_2930_;
v___y_2910_ = v___y_2922_;
v___y_2911_ = v___y_2923_;
v___y_2912_ = v___y_2926_;
v___y_2913_ = v___x_2931_;
v___y_2914_ = v___y_2925_;
v___y_2915_ = v___y_2928_;
v___y_2916_ = v___y_2927_;
v_a_2917_ = v_snd_2735_;
goto v___jp_2908_;
}
else
{
lean_object* v_a_2945_; 
lean_dec(v___y_2925_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
v_a_2945_ = lean_ctor_get(v___x_2944_, 0);
lean_inc(v_a_2945_);
lean_dec_ref_known(v___x_2944_, 1);
v___y_2872_ = v_a_2930_;
v___y_2873_ = v___y_2922_;
v___y_2874_ = v___x_2931_;
v___y_2875_ = v___y_2926_;
v___y_2876_ = v___y_2927_;
v___y_2877_ = v___y_2928_;
v_a_2878_ = v_a_2945_;
goto v___jp_2871_;
}
}
else
{
lean_dec(v_a_2938_);
lean_dec(v___y_2925_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
v___y_2872_ = v_a_2930_;
v___y_2873_ = v___y_2922_;
v___y_2874_ = v___x_2931_;
v___y_2875_ = v___y_2926_;
v___y_2876_ = v___y_2927_;
v___y_2877_ = v___y_2928_;
v_a_2878_ = v_a_2941_;
goto v___jp_2871_;
}
}
else
{
lean_dec(v_a_2938_);
lean_dec(v___y_2925_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
v___y_2872_ = v_a_2930_;
v___y_2873_ = v___y_2922_;
v___y_2874_ = v___x_2931_;
v___y_2875_ = v___y_2926_;
v___y_2876_ = v___y_2927_;
v___y_2877_ = v___y_2928_;
v_a_2878_ = v_a_2941_;
goto v___jp_2871_;
}
}
}
else
{
lean_object* v_a_2946_; 
lean_dec(v___x_2935_);
lean_dec(v___y_2925_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_2946_ = lean_ctor_get(v___x_2937_, 0);
lean_inc(v_a_2946_);
lean_dec_ref_known(v___x_2937_, 1);
v___y_2872_ = v_a_2930_;
v___y_2873_ = v___y_2922_;
v___y_2874_ = v___x_2931_;
v___y_2875_ = v___y_2926_;
v___y_2876_ = v___y_2927_;
v___y_2877_ = v___y_2928_;
v_a_2878_ = v_a_2946_;
goto v___jp_2871_;
}
}
else
{
v___y_2890_ = v_a_2930_;
v___y_2891_ = v___y_2922_;
v___y_2892_ = v___y_2923_;
v___y_2893_ = v___x_2935_;
v___y_2894_ = v___y_2926_;
v___y_2895_ = v___x_2931_;
v___y_2896_ = v___y_2925_;
v___y_2897_ = v___y_2928_;
v___y_2898_ = v___y_2927_;
goto v___jp_2889_;
}
}
}
else
{
lean_object* v_a_2947_; 
lean_dec(v___y_2925_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_2947_ = lean_ctor_get(v___x_2932_, 0);
lean_inc(v_a_2947_);
lean_dec_ref_known(v___x_2932_, 1);
v___y_2872_ = v_a_2930_;
v___y_2873_ = v___y_2922_;
v___y_2874_ = v___x_2931_;
v___y_2875_ = v___y_2926_;
v___y_2876_ = v___y_2927_;
v___y_2877_ = v___y_2928_;
v_a_2878_ = v_a_2947_;
goto v___jp_2871_;
}
}
else
{
lean_object* v_a_2948_; 
lean_dec_ref(v___y_2927_);
lean_dec(v___y_2925_);
lean_dec(v___y_2924_);
lean_dec(v___y_2923_);
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_2948_ = lean_ctor_get(v___x_2929_, 0);
lean_inc(v_a_2948_);
lean_dec_ref_known(v___x_2929_, 1);
v___y_2845_ = v___y_2926_;
v___y_2846_ = v___y_2928_;
v_a_2847_ = v_a_2948_;
goto v___jp_2844_;
}
}
v___jp_2949_:
{
uint8_t v___x_2955_; 
v___x_2955_ = l_List_isEmpty___redArg(v___y_2953_);
lean_dec(v___y_2953_);
if (v___x_2955_ == 0)
{
lean_object* v___x_2956_; lean_object* v___x_2957_; 
lean_dec(v___y_2951_);
lean_dec(v___y_2950_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_2956_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_2957_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_2956_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
v___y_2850_ = v___y_2952_;
v___y_2851_ = v___y_2954_;
v___y_2852_ = v___x_2957_;
goto v___jp_2849_;
}
else
{
lean_object* v___x_2958_; 
lean_inc(v_trace_2719_);
v___x_2958_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___y_2950_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_2958_) == 0)
{
lean_object* v_a_2959_; lean_object* v___x_2960_; 
v_a_2959_ = lean_ctor_get(v___x_2958_, 0);
lean_inc(v_a_2959_);
lean_dec_ref_known(v___x_2958_, 1);
v___x_2960_ = l_List_appendTR___redArg(v___y_2951_, v_a_2959_);
v___y_2832_ = v___y_2952_;
v___y_2833_ = v___y_2954_;
v_a_2834_ = v___x_2960_;
goto v___jp_2831_;
}
else
{
lean_object* v_a_2961_; 
lean_dec(v___y_2951_);
v_a_2961_ = lean_ctor_get(v___x_2958_, 0);
lean_inc(v_a_2961_);
lean_dec_ref_known(v___x_2958_, 1);
v___y_2845_ = v___y_2952_;
v___y_2846_ = v___y_2954_;
v_a_2847_ = v_a_2961_;
goto v___jp_2844_;
}
}
}
v___jp_2962_:
{
lean_object* v___x_2966_; double v___x_2967_; double v___x_2968_; double v___x_2969_; double v___x_2970_; double v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2966_ = lean_io_mono_nanos_now();
v___x_2967_ = lean_float_of_nat(v___y_2963_);
v___x_2968_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_2969_ = lean_float_div(v___x_2967_, v___x_2968_);
v___x_2970_ = lean_float_of_nat(v___x_2966_);
v___x_2971_ = lean_float_div(v___x_2970_, v___x_2968_);
v___x_2972_ = lean_box_float(v___x_2969_);
v___x_2973_ = lean_box_float(v___x_2971_);
v___x_2974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2974_, 0, v___x_2972_);
lean_ctor_set(v___x_2974_, 1, v___x_2973_);
v___x_2975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2975_, 0, v_a_2965_);
lean_ctor_set(v___x_2975_, 1, v___x_2974_);
v___x_2976_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___x_2816_, v___y_2964_, v___f_2812_, v___x_2975_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_2976_;
}
v___jp_2977_:
{
lean_object* v___x_2981_; 
v___x_2981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2981_, 0, v_a_2980_);
v___y_2963_ = v___y_2978_;
v___y_2964_ = v___y_2979_;
v_a_2965_ = v___x_2981_;
goto v___jp_2962_;
}
v___jp_2982_:
{
lean_object* v___x_2986_; 
v___x_2986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2986_, 0, v_a_2985_);
v___y_2963_ = v___y_2983_;
v___y_2964_ = v___y_2984_;
v_a_2965_ = v___x_2986_;
goto v___jp_2962_;
}
v___jp_2987_:
{
lean_object* v___x_2993_; lean_object* v___x_2994_; 
v___x_2993_ = l_List_appendTR___redArg(v___y_2991_, v___y_2988_);
v___x_2994_ = l_List_appendTR___redArg(v___x_2993_, v_a_2992_);
v___y_2983_ = v___y_2989_;
v___y_2984_ = v___y_2990_;
v_a_2985_ = v___x_2994_;
goto v___jp_2982_;
}
v___jp_2995_:
{
if (lean_obj_tag(v___y_2998_) == 0)
{
lean_object* v_a_2999_; 
v_a_2999_ = lean_ctor_get(v___y_2998_, 0);
lean_inc(v_a_2999_);
lean_dec_ref_known(v___y_2998_, 1);
v___y_2983_ = v___y_2996_;
v___y_2984_ = v___y_2997_;
v_a_2985_ = v_a_2999_;
goto v___jp_2982_;
}
else
{
lean_object* v_a_3000_; 
v_a_3000_ = lean_ctor_get(v___y_2998_, 0);
lean_inc(v_a_3000_);
lean_dec_ref_known(v___y_2998_, 1);
v___y_2978_ = v___y_2996_;
v___y_2979_ = v___y_2997_;
v_a_2980_ = v_a_3000_;
goto v___jp_2977_;
}
}
v___jp_3001_:
{
uint8_t v___x_3007_; 
v___x_3007_ = l_List_isEmpty___redArg(v___y_3003_);
lean_dec(v___y_3003_);
if (v___x_3007_ == 0)
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
lean_dec(v___y_3006_);
lean_dec(v___y_3002_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_3008_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_3009_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_3008_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
v___y_2996_ = v___y_3004_;
v___y_2997_ = v___y_3005_;
v___y_2998_ = v___x_3009_;
goto v___jp_2995_;
}
else
{
lean_object* v___x_3010_; 
lean_inc(v_trace_2719_);
v___x_3010_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___y_3002_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3010_) == 0)
{
lean_object* v_a_3011_; lean_object* v___x_3012_; 
v_a_3011_ = lean_ctor_get(v___x_3010_, 0);
lean_inc(v_a_3011_);
lean_dec_ref_known(v___x_3010_, 1);
v___x_3012_ = l_List_appendTR___redArg(v___y_3006_, v_a_3011_);
v___y_2983_ = v___y_3004_;
v___y_2984_ = v___y_3005_;
v_a_2985_ = v___x_3012_;
goto v___jp_2982_;
}
else
{
lean_object* v_a_3013_; 
lean_dec(v___y_3006_);
v_a_3013_ = lean_ctor_get(v___x_3010_, 0);
lean_inc(v_a_3013_);
lean_dec_ref_known(v___x_3010_, 1);
v___y_2978_ = v___y_3004_;
v___y_2979_ = v___y_3005_;
v_a_2980_ = v_a_3013_;
goto v___jp_2977_;
}
}
}
v___jp_3014_:
{
lean_object* v___x_3022_; double v___x_3023_; double v___x_3024_; double v___x_3025_; double v___x_3026_; double v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; 
v___x_3022_ = lean_io_mono_nanos_now();
v___x_3023_ = lean_float_of_nat(v___y_3016_);
v___x_3024_ = lean_float_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat___closed__2);
v___x_3025_ = lean_float_div(v___x_3023_, v___x_3024_);
v___x_3026_ = lean_float_of_nat(v___x_3022_);
v___x_3027_ = lean_float_div(v___x_3026_, v___x_3024_);
v___x_3028_ = lean_box_float(v___x_3025_);
v___x_3029_ = lean_box_float(v___x_3027_);
v___x_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3030_, 0, v___x_3028_);
lean_ctor_set(v___x_3030_, 1, v___x_3029_);
v___x_3031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3031_, 0, v_a_3021_);
lean_ctor_set(v___x_3031_, 1, v___x_3030_);
lean_inc(v_trace_2719_);
v___x_3032_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__3(v_trace_2719_, v_hasTrace_2742_, v___x_2813_, v_options_2741_, v___y_3017_, v___y_3020_, v___y_3015_, v___x_3031_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
v___y_2996_ = v___y_3018_;
v___y_2997_ = v___y_3019_;
v___y_2998_ = v___x_3032_;
goto v___jp_2995_;
}
v___jp_3033_:
{
lean_object* v___x_3041_; 
v___x_3041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3041_, 0, v_a_3040_);
v___y_3015_ = v___y_3035_;
v___y_3016_ = v___y_3034_;
v___y_3017_ = v___y_3036_;
v___y_3018_ = v___y_3037_;
v___y_3019_ = v___y_3038_;
v___y_3020_ = v___y_3039_;
v_a_3021_ = v___x_3041_;
goto v___jp_3014_;
}
v___jp_3042_:
{
lean_object* v___x_3050_; 
v___x_3050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3050_, 0, v_a_3049_);
v___y_3015_ = v___y_3044_;
v___y_3016_ = v___y_3043_;
v___y_3017_ = v___y_3045_;
v___y_3018_ = v___y_3046_;
v___y_3019_ = v___y_3047_;
v___y_3020_ = v___y_3048_;
v_a_3021_ = v___x_3050_;
goto v___jp_3014_;
}
v___jp_3051_:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3061_ = l_List_appendTR___redArg(v___y_3058_, v___y_3055_);
v___x_3062_ = l_List_appendTR___redArg(v___x_3061_, v_a_3060_);
v___y_3043_ = v___y_3053_;
v___y_3044_ = v___y_3052_;
v___y_3045_ = v___y_3054_;
v___y_3046_ = v___y_3056_;
v___y_3047_ = v___y_3057_;
v___y_3048_ = v___y_3059_;
v_a_3049_ = v___x_3062_;
goto v___jp_3042_;
}
v___jp_3063_:
{
uint8_t v___x_3073_; 
v___x_3073_ = l_List_isEmpty___redArg(v___y_3067_);
lean_dec(v___y_3067_);
if (v___x_3073_ == 0)
{
lean_object* v___x_3074_; lean_object* v___x_3075_; 
lean_dec(v___y_3071_);
lean_dec(v___y_3070_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v___x_3074_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2, &l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2_once, _init_l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___closed__2);
v___x_3075_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__0___redArg(v___x_3074_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3075_) == 0)
{
lean_object* v_a_3076_; 
v_a_3076_ = lean_ctor_get(v___x_3075_, 0);
lean_inc(v_a_3076_);
lean_dec_ref_known(v___x_3075_, 1);
v___y_3043_ = v___y_3065_;
v___y_3044_ = v___y_3064_;
v___y_3045_ = v___y_3066_;
v___y_3046_ = v___y_3068_;
v___y_3047_ = v___y_3069_;
v___y_3048_ = v___y_3072_;
v_a_3049_ = v_a_3076_;
goto v___jp_3042_;
}
else
{
lean_object* v_a_3077_; 
v_a_3077_ = lean_ctor_get(v___x_3075_, 0);
lean_inc(v_a_3077_);
lean_dec_ref_known(v___x_3075_, 1);
v___y_3034_ = v___y_3065_;
v___y_3035_ = v___y_3064_;
v___y_3036_ = v___y_3066_;
v___y_3037_ = v___y_3068_;
v___y_3038_ = v___y_3069_;
v___y_3039_ = v___y_3072_;
v_a_3040_ = v_a_3077_;
goto v___jp_3033_;
}
}
else
{
lean_object* v___x_3078_; 
lean_inc(v_trace_2719_);
v___x_3078_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___y_3071_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v___x_3080_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3078_, 1);
v___x_3080_ = l_List_appendTR___redArg(v___y_3070_, v_a_3079_);
v___y_3043_ = v___y_3065_;
v___y_3044_ = v___y_3064_;
v___y_3045_ = v___y_3066_;
v___y_3046_ = v___y_3068_;
v___y_3047_ = v___y_3069_;
v___y_3048_ = v___y_3072_;
v_a_3049_ = v___x_3080_;
goto v___jp_3042_;
}
else
{
lean_object* v_a_3081_; 
lean_dec(v___y_3070_);
v_a_3081_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3078_, 1);
v___y_3034_ = v___y_3065_;
v___y_3035_ = v___y_3064_;
v___y_3036_ = v___y_3066_;
v___y_3037_ = v___y_3068_;
v___y_3038_ = v___y_3069_;
v___y_3039_ = v___y_3072_;
v_a_3040_ = v_a_3081_;
goto v___jp_3033_;
}
}
}
v___jp_3082_:
{
lean_object* v___x_3090_; 
v___x_3090_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_2727_);
if (lean_obj_tag(v___x_3090_) == 0)
{
lean_object* v_a_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; 
v_a_3091_ = lean_ctor_get(v___x_3090_, 0);
lean_inc(v_a_3091_);
lean_dec_ref_known(v___x_3090_, 1);
v___x_3092_ = lean_io_mono_nanos_now();
v___x_3093_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v_hasTrace_2742_, v___x_2739_, v_goals_2722_, v___y_3086_, v_a_2725_);
if (lean_obj_tag(v___x_3093_) == 0)
{
lean_object* v_a_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; 
v_a_3094_ = lean_ctor_get(v___x_3093_, 0);
lean_inc(v_a_3094_);
lean_dec_ref_known(v___x_3093_, 1);
v___x_3095_ = l_List_reverse___redArg(v_a_3094_);
lean_inc(v___y_3089_);
v___x_3096_ = l_List_appendTR___redArg(v___x_3095_, v___y_3089_);
if (v_commitIndependentGoals_2718_ == 0)
{
v___y_3064_ = v___y_3083_;
v___y_3065_ = v___x_3092_;
v___y_3066_ = v___y_3084_;
v___y_3067_ = v___y_3085_;
v___y_3068_ = v___y_3087_;
v___y_3069_ = v___y_3088_;
v___y_3070_ = v___y_3089_;
v___y_3071_ = v___x_3096_;
v___y_3072_ = v_a_3091_;
goto v___jp_3063_;
}
else
{
uint8_t v___x_3097_; 
v___x_3097_ = l_List_isEmpty___redArg(v___y_3089_);
if (v___x_3097_ == 0)
{
lean_object* v___x_3098_; 
v___x_3098_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3098_) == 0)
{
lean_object* v_a_3099_; lean_object* v___x_3100_; 
v_a_3099_ = lean_ctor_get(v___x_3098_, 0);
lean_inc(v_a_3099_);
lean_dec_ref_known(v___x_3098_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_3100_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3096_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3100_) == 0)
{
lean_object* v_a_3101_; 
lean_dec(v_a_3099_);
lean_dec(v_snd_2735_);
v_a_3101_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3101_);
lean_dec_ref_known(v___x_3100_, 1);
v___y_3052_ = v___y_3083_;
v___y_3053_ = v___x_3092_;
v___y_3054_ = v___y_3084_;
v___y_3055_ = v___y_3085_;
v___y_3056_ = v___y_3087_;
v___y_3057_ = v___y_3088_;
v___y_3058_ = v___y_3089_;
v___y_3059_ = v_a_3091_;
v_a_3060_ = v_a_3101_;
goto v___jp_3051_;
}
else
{
lean_object* v_a_3102_; uint8_t v___x_3103_; 
v_a_3102_ = lean_ctor_get(v___x_3100_, 0);
lean_inc(v_a_3102_);
lean_dec_ref_known(v___x_3100_, 1);
v___x_3103_ = l_Lean_Exception_isInterrupt(v_a_3102_);
if (v___x_3103_ == 0)
{
uint8_t v___x_3104_; 
lean_inc(v_a_3102_);
v___x_3104_ = l_Lean_Exception_isRuntime(v_a_3102_);
if (v___x_3104_ == 0)
{
lean_object* v___x_3105_; 
lean_dec(v_a_3102_);
v___x_3105_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3099_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3105_) == 0)
{
lean_dec_ref_known(v___x_3105_, 1);
v___y_3052_ = v___y_3083_;
v___y_3053_ = v___x_3092_;
v___y_3054_ = v___y_3084_;
v___y_3055_ = v___y_3085_;
v___y_3056_ = v___y_3087_;
v___y_3057_ = v___y_3088_;
v___y_3058_ = v___y_3089_;
v___y_3059_ = v_a_3091_;
v_a_3060_ = v_snd_2735_;
goto v___jp_3051_;
}
else
{
lean_object* v_a_3106_; 
lean_dec(v___y_3089_);
lean_dec(v___y_3085_);
lean_dec(v_snd_2735_);
v_a_3106_ = lean_ctor_get(v___x_3105_, 0);
lean_inc(v_a_3106_);
lean_dec_ref_known(v___x_3105_, 1);
v___y_3034_ = v___x_3092_;
v___y_3035_ = v___y_3083_;
v___y_3036_ = v___y_3084_;
v___y_3037_ = v___y_3087_;
v___y_3038_ = v___y_3088_;
v___y_3039_ = v_a_3091_;
v_a_3040_ = v_a_3106_;
goto v___jp_3033_;
}
}
else
{
lean_dec(v_a_3099_);
lean_dec(v___y_3089_);
lean_dec(v___y_3085_);
lean_dec(v_snd_2735_);
v___y_3034_ = v___x_3092_;
v___y_3035_ = v___y_3083_;
v___y_3036_ = v___y_3084_;
v___y_3037_ = v___y_3087_;
v___y_3038_ = v___y_3088_;
v___y_3039_ = v_a_3091_;
v_a_3040_ = v_a_3102_;
goto v___jp_3033_;
}
}
else
{
lean_dec(v_a_3099_);
lean_dec(v___y_3089_);
lean_dec(v___y_3085_);
lean_dec(v_snd_2735_);
v___y_3034_ = v___x_3092_;
v___y_3035_ = v___y_3083_;
v___y_3036_ = v___y_3084_;
v___y_3037_ = v___y_3087_;
v___y_3038_ = v___y_3088_;
v___y_3039_ = v_a_3091_;
v_a_3040_ = v_a_3102_;
goto v___jp_3033_;
}
}
}
else
{
lean_object* v_a_3107_; 
lean_dec(v___x_3096_);
lean_dec(v___y_3089_);
lean_dec(v___y_3085_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3107_ = lean_ctor_get(v___x_3098_, 0);
lean_inc(v_a_3107_);
lean_dec_ref_known(v___x_3098_, 1);
v___y_3034_ = v___x_3092_;
v___y_3035_ = v___y_3083_;
v___y_3036_ = v___y_3084_;
v___y_3037_ = v___y_3087_;
v___y_3038_ = v___y_3088_;
v___y_3039_ = v_a_3091_;
v_a_3040_ = v_a_3107_;
goto v___jp_3033_;
}
}
else
{
v___y_3064_ = v___y_3083_;
v___y_3065_ = v___x_3092_;
v___y_3066_ = v___y_3084_;
v___y_3067_ = v___y_3085_;
v___y_3068_ = v___y_3087_;
v___y_3069_ = v___y_3088_;
v___y_3070_ = v___y_3089_;
v___y_3071_ = v___x_3096_;
v___y_3072_ = v_a_3091_;
goto v___jp_3063_;
}
}
}
else
{
lean_object* v_a_3108_; 
lean_dec(v___y_3089_);
lean_dec(v___y_3085_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3108_ = lean_ctor_get(v___x_3093_, 0);
lean_inc(v_a_3108_);
lean_dec_ref_known(v___x_3093_, 1);
v___y_3034_ = v___x_3092_;
v___y_3035_ = v___y_3083_;
v___y_3036_ = v___y_3084_;
v___y_3037_ = v___y_3087_;
v___y_3038_ = v___y_3088_;
v___y_3039_ = v_a_3091_;
v_a_3040_ = v_a_3108_;
goto v___jp_3033_;
}
}
else
{
lean_object* v_a_3109_; 
lean_dec(v___y_3089_);
lean_dec(v___y_3086_);
lean_dec(v___y_3085_);
lean_dec_ref(v___y_3083_);
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3109_ = lean_ctor_get(v___x_3090_, 0);
lean_inc(v_a_3109_);
lean_dec_ref_known(v___x_3090_, 1);
v___y_2978_ = v___y_3087_;
v___y_2979_ = v___y_3088_;
v_a_2980_ = v_a_3109_;
goto v___jp_2977_;
}
}
v___jp_3110_:
{
lean_object* v___x_3111_; 
v___x_3111_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__1___redArg(v_a_2727_);
if (lean_obj_tag(v___x_3111_) == 0)
{
lean_object* v_a_3112_; lean_object* v___x_3113_; uint8_t v___x_3114_; 
v_a_3112_ = lean_ctor_get(v___x_3111_, 0);
lean_inc(v_a_3112_);
lean_dec_ref_known(v___x_3111_, 1);
v___x_3113_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3114_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2741_, v___x_3113_);
if (v___x_3114_ == 0)
{
lean_object* v___x_3115_; lean_object* v___x_3116_; 
lean_del_object(v___x_2737_);
v___x_3115_ = lean_io_mono_nanos_now();
v___x_3116_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_fst_2734_, v___f_2730_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3116_) == 0)
{
lean_object* v_a_3117_; lean_object* v_fst_3118_; lean_object* v_snd_3119_; lean_object* v___x_3120_; lean_object* v___f_3121_; lean_object* v___x_3122_; 
v_a_3117_ = lean_ctor_get(v___x_3116_, 0);
lean_inc(v_a_3117_);
lean_dec_ref_known(v___x_3116_, 1);
v_fst_3118_ = lean_ctor_get(v_a_3117_, 0);
lean_inc_n(v_fst_3118_, 2);
v_snd_3119_ = lean_ctor_get(v_a_3117_, 1);
lean_inc(v_snd_3119_);
lean_dec(v_a_3117_);
v___x_3120_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(v_snd_3119_, v___x_2731_);
lean_inc(v___x_3120_);
v___f_3121_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___boxed), 8, 2);
lean_closure_set(v___f_3121_, 0, v_fst_3118_);
lean_closure_set(v___f_3121_, 1, v___x_3120_);
v___x_3122_ = lean_box(0);
if (v___x_2816_ == 0)
{
lean_object* v___x_3123_; uint8_t v___x_3124_; 
v___x_3123_ = l_Lean_trace_profiler;
v___x_3124_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2741_, v___x_3123_);
if (v___x_3124_ == 0)
{
lean_object* v___x_3125_; 
lean_dec_ref(v___f_3121_);
v___x_3125_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v_hasTrace_2742_, v___x_2739_, v_goals_2722_, v___x_3122_, v_a_2725_);
if (lean_obj_tag(v___x_3125_) == 0)
{
lean_object* v_a_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
v_a_3126_ = lean_ctor_get(v___x_3125_, 0);
lean_inc(v_a_3126_);
lean_dec_ref_known(v___x_3125_, 1);
v___x_3127_ = l_List_reverse___redArg(v_a_3126_);
lean_inc(v___x_3120_);
v___x_3128_ = l_List_appendTR___redArg(v___x_3127_, v___x_3120_);
if (v_commitIndependentGoals_2718_ == 0)
{
v___y_3002_ = v___x_3128_;
v___y_3003_ = v_fst_3118_;
v___y_3004_ = v___x_3115_;
v___y_3005_ = v_a_3112_;
v___y_3006_ = v___x_3120_;
goto v___jp_3001_;
}
else
{
uint8_t v___x_3129_; 
v___x_3129_ = l_List_isEmpty___redArg(v___x_3120_);
if (v___x_3129_ == 0)
{
lean_object* v___x_3130_; 
v___x_3130_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; lean_object* v___x_3132_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3131_);
lean_dec_ref_known(v___x_3130_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_3132_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3128_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3132_) == 0)
{
lean_object* v_a_3133_; 
lean_dec(v_a_3131_);
lean_dec(v_snd_2735_);
v_a_3133_ = lean_ctor_get(v___x_3132_, 0);
lean_inc(v_a_3133_);
lean_dec_ref_known(v___x_3132_, 1);
v___y_2988_ = v_fst_3118_;
v___y_2989_ = v___x_3115_;
v___y_2990_ = v_a_3112_;
v___y_2991_ = v___x_3120_;
v_a_2992_ = v_a_3133_;
goto v___jp_2987_;
}
else
{
lean_object* v_a_3134_; uint8_t v___x_3135_; 
v_a_3134_ = lean_ctor_get(v___x_3132_, 0);
lean_inc(v_a_3134_);
lean_dec_ref_known(v___x_3132_, 1);
v___x_3135_ = l_Lean_Exception_isInterrupt(v_a_3134_);
if (v___x_3135_ == 0)
{
uint8_t v___x_3136_; 
lean_inc(v_a_3134_);
v___x_3136_ = l_Lean_Exception_isRuntime(v_a_3134_);
if (v___x_3136_ == 0)
{
lean_object* v___x_3137_; 
lean_dec(v_a_3134_);
v___x_3137_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3131_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3137_) == 0)
{
lean_dec_ref_known(v___x_3137_, 1);
v___y_2988_ = v_fst_3118_;
v___y_2989_ = v___x_3115_;
v___y_2990_ = v_a_3112_;
v___y_2991_ = v___x_3120_;
v_a_2992_ = v_snd_2735_;
goto v___jp_2987_;
}
else
{
lean_object* v_a_3138_; 
lean_dec(v___x_3120_);
lean_dec(v_fst_3118_);
lean_dec(v_snd_2735_);
v_a_3138_ = lean_ctor_get(v___x_3137_, 0);
lean_inc(v_a_3138_);
lean_dec_ref_known(v___x_3137_, 1);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3138_;
goto v___jp_2977_;
}
}
else
{
lean_dec(v_a_3131_);
lean_dec(v___x_3120_);
lean_dec(v_fst_3118_);
lean_dec(v_snd_2735_);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3134_;
goto v___jp_2977_;
}
}
else
{
lean_dec(v_a_3131_);
lean_dec(v___x_3120_);
lean_dec(v_fst_3118_);
lean_dec(v_snd_2735_);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3134_;
goto v___jp_2977_;
}
}
}
else
{
lean_object* v_a_3139_; 
lean_dec(v___x_3128_);
lean_dec(v___x_3120_);
lean_dec(v_fst_3118_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3139_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3139_);
lean_dec_ref_known(v___x_3130_, 1);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3139_;
goto v___jp_2977_;
}
}
else
{
v___y_3002_ = v___x_3128_;
v___y_3003_ = v_fst_3118_;
v___y_3004_ = v___x_3115_;
v___y_3005_ = v_a_3112_;
v___y_3006_ = v___x_3120_;
goto v___jp_3001_;
}
}
}
else
{
lean_object* v_a_3140_; 
lean_dec(v___x_3120_);
lean_dec(v_fst_3118_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3140_ = lean_ctor_get(v___x_3125_, 0);
lean_inc(v_a_3140_);
lean_dec_ref_known(v___x_3125_, 1);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3140_;
goto v___jp_2977_;
}
}
else
{
v___y_3083_ = v___f_3121_;
v___y_3084_ = v___x_2816_;
v___y_3085_ = v_fst_3118_;
v___y_3086_ = v___x_3122_;
v___y_3087_ = v___x_3115_;
v___y_3088_ = v_a_3112_;
v___y_3089_ = v___x_3120_;
goto v___jp_3082_;
}
}
else
{
v___y_3083_ = v___f_3121_;
v___y_3084_ = v___x_2816_;
v___y_3085_ = v_fst_3118_;
v___y_3086_ = v___x_3122_;
v___y_3087_ = v___x_3115_;
v___y_3088_ = v_a_3112_;
v___y_3089_ = v___x_3120_;
goto v___jp_3082_;
}
}
else
{
lean_object* v_a_3141_; 
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3141_ = lean_ctor_get(v___x_3116_, 0);
lean_inc(v_a_3141_);
lean_dec_ref_known(v___x_3116_, 1);
v___y_2978_ = v___x_3115_;
v___y_2979_ = v_a_3112_;
v_a_2980_ = v_a_3141_;
goto v___jp_2977_;
}
}
else
{
lean_object* v___x_3142_; lean_object* v___x_3143_; 
v___x_3142_ = lean_io_get_num_heartbeats();
v___x_3143_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_fst_2734_, v___f_2730_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3143_) == 0)
{
lean_object* v_a_3144_; lean_object* v_fst_3145_; lean_object* v_snd_3146_; lean_object* v___x_3147_; lean_object* v___f_3148_; lean_object* v___x_3149_; 
v_a_3144_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_a_3144_);
lean_dec_ref_known(v___x_3143_, 1);
v_fst_3145_ = lean_ctor_get(v_a_3144_, 0);
lean_inc_n(v_fst_3145_, 2);
v_snd_3146_ = lean_ctor_get(v_a_3144_, 1);
lean_inc(v_snd_3146_);
lean_dec(v_a_3144_);
v___x_3147_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__3(v_snd_3146_, v___x_2731_);
lean_inc(v___x_3147_);
v___f_3148_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___lam__2___boxed), 8, 2);
lean_closure_set(v___f_3148_, 0, v_fst_3145_);
lean_closure_set(v___f_3148_, 1, v___x_3147_);
v___x_3149_ = lean_box(0);
if (v___x_2816_ == 0)
{
lean_object* v___x_3150_; uint8_t v___x_3151_; 
v___x_3150_ = l_Lean_trace_profiler;
v___x_3151_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run_spec__2(v_options_2741_, v___x_3150_);
if (v___x_3151_ == 0)
{
lean_object* v___x_3152_; 
lean_dec_ref(v___f_3148_);
v___x_3152_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v___x_3114_, v___x_2739_, v_goals_2722_, v___x_3149_, v_a_2725_);
if (lean_obj_tag(v___x_3152_) == 0)
{
lean_object* v_a_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; 
v_a_3153_ = lean_ctor_get(v___x_3152_, 0);
lean_inc(v_a_3153_);
lean_dec_ref_known(v___x_3152_, 1);
v___x_3154_ = l_List_reverse___redArg(v_a_3153_);
lean_inc(v___x_3147_);
v___x_3155_ = l_List_appendTR___redArg(v___x_3154_, v___x_3147_);
if (v_commitIndependentGoals_2718_ == 0)
{
v___y_2950_ = v___x_3155_;
v___y_2951_ = v___x_3147_;
v___y_2952_ = v_a_3112_;
v___y_2953_ = v_fst_3145_;
v___y_2954_ = v___x_3142_;
goto v___jp_2949_;
}
else
{
uint8_t v___x_3156_; 
v___x_3156_ = l_List_isEmpty___redArg(v___x_3147_);
if (v___x_3156_ == 0)
{
lean_object* v___x_3157_; 
v___x_3157_ = l_Lean_Meta_saveState___redArg(v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3157_) == 0)
{
lean_object* v_a_3158_; lean_object* v___x_3159_; 
v_a_3158_ = lean_ctor_get(v___x_3157_, 0);
lean_inc(v_a_3158_);
lean_dec_ref_known(v___x_3157_, 1);
lean_inc(v_snd_2735_);
lean_inc(v_trace_2719_);
v___x_3159_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v___x_3155_, v_snd_2735_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
if (lean_obj_tag(v___x_3159_) == 0)
{
lean_object* v_a_3160_; 
lean_dec(v_a_3158_);
lean_dec(v_snd_2735_);
v_a_3160_ = lean_ctor_get(v___x_3159_, 0);
lean_inc(v_a_3160_);
lean_dec_ref_known(v___x_3159_, 1);
v___y_2837_ = v___x_3147_;
v___y_2838_ = v_a_3112_;
v___y_2839_ = v_fst_3145_;
v___y_2840_ = v___x_3142_;
v_a_2841_ = v_a_3160_;
goto v___jp_2836_;
}
else
{
lean_object* v_a_3161_; uint8_t v___x_3162_; 
v_a_3161_ = lean_ctor_get(v___x_3159_, 0);
lean_inc(v_a_3161_);
lean_dec_ref_known(v___x_3159_, 1);
v___x_3162_ = l_Lean_Exception_isInterrupt(v_a_3161_);
if (v___x_3162_ == 0)
{
uint8_t v___x_3163_; 
lean_inc(v_a_3161_);
v___x_3163_ = l_Lean_Exception_isRuntime(v_a_3161_);
if (v___x_3163_ == 0)
{
lean_object* v___x_3164_; 
lean_dec(v_a_3161_);
v___x_3164_ = l_Lean_Meta_SavedState_restore___redArg(v_a_3158_, v_a_2725_, v_a_2727_);
if (lean_obj_tag(v___x_3164_) == 0)
{
lean_dec_ref_known(v___x_3164_, 1);
v___y_2837_ = v___x_3147_;
v___y_2838_ = v_a_3112_;
v___y_2839_ = v_fst_3145_;
v___y_2840_ = v___x_3142_;
v_a_2841_ = v_snd_2735_;
goto v___jp_2836_;
}
else
{
lean_object* v_a_3165_; 
lean_dec(v___x_3147_);
lean_dec(v_fst_3145_);
lean_dec(v_snd_2735_);
v_a_3165_ = lean_ctor_get(v___x_3164_, 0);
lean_inc(v_a_3165_);
lean_dec_ref_known(v___x_3164_, 1);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3165_;
goto v___jp_2844_;
}
}
else
{
lean_dec(v_a_3158_);
lean_dec(v___x_3147_);
lean_dec(v_fst_3145_);
lean_dec(v_snd_2735_);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3161_;
goto v___jp_2844_;
}
}
else
{
lean_dec(v_a_3158_);
lean_dec(v___x_3147_);
lean_dec(v_fst_3145_);
lean_dec(v_snd_2735_);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3161_;
goto v___jp_2844_;
}
}
}
else
{
lean_object* v_a_3166_; 
lean_dec(v___x_3155_);
lean_dec(v___x_3147_);
lean_dec(v_fst_3145_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3166_ = lean_ctor_get(v___x_3157_, 0);
lean_inc(v_a_3166_);
lean_dec_ref_known(v___x_3157_, 1);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3166_;
goto v___jp_2844_;
}
}
else
{
v___y_2950_ = v___x_3155_;
v___y_2951_ = v___x_3147_;
v___y_2952_ = v_a_3112_;
v___y_2953_ = v_fst_3145_;
v___y_2954_ = v___x_3142_;
goto v___jp_2949_;
}
}
}
else
{
lean_object* v_a_3167_; 
lean_dec(v___x_3147_);
lean_dec(v_fst_3145_);
lean_dec(v_snd_2735_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3167_ = lean_ctor_get(v___x_3152_, 0);
lean_inc(v_a_3167_);
lean_dec_ref_known(v___x_3152_, 1);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3167_;
goto v___jp_2844_;
}
}
else
{
v___y_2921_ = v___x_3114_;
v___y_2922_ = v___x_2816_;
v___y_2923_ = v___x_3147_;
v___y_2924_ = v___x_3149_;
v___y_2925_ = v_fst_3145_;
v___y_2926_ = v_a_3112_;
v___y_2927_ = v___f_3148_;
v___y_2928_ = v___x_3142_;
goto v___jp_2920_;
}
}
else
{
v___y_2921_ = v___x_3114_;
v___y_2922_ = v___x_2816_;
v___y_2923_ = v___x_3147_;
v___y_2924_ = v___x_3149_;
v___y_2925_ = v_fst_3145_;
v___y_2926_ = v_a_3112_;
v___y_2927_ = v___f_3148_;
v___y_2928_ = v___x_3142_;
goto v___jp_2920_;
}
}
else
{
lean_object* v_a_3168_; 
lean_dec(v_snd_2735_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3168_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_a_3168_);
lean_dec_ref_known(v___x_3143_, 1);
v___y_2845_ = v_a_3112_;
v___y_2846_ = v___x_3142_;
v_a_2847_ = v_a_3168_;
goto v___jp_2844_;
}
}
}
else
{
lean_object* v_a_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3176_; 
lean_dec_ref(v___f_2812_);
lean_del_object(v___x_2737_);
lean_dec(v_snd_2735_);
lean_dec(v_fst_2734_);
lean_dec_ref(v___f_2730_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3169_ = lean_ctor_get(v___x_3111_, 0);
v_isSharedCheck_3176_ = !lean_is_exclusive(v___x_3111_);
if (v_isSharedCheck_3176_ == 0)
{
v___x_3171_ = v___x_3111_;
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_a_3169_);
lean_dec(v___x_3111_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3174_; 
if (v_isShared_3172_ == 0)
{
v___x_3174_ = v___x_3171_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v_a_3169_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
}
}
}
}
else
{
lean_object* v___x_3365_; lean_object* v___x_3366_; 
lean_del_object(v___x_2737_);
lean_dec(v_snd_2735_);
lean_dec(v_fst_2734_);
lean_dec_ref(v___f_2730_);
lean_dec(v_goals_2722_);
v___x_3365_ = lean_box(0);
lean_inc(v_maxDepth_2714_);
v___x_3366_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_run___flat(v_maxDepth_2714_, v_proc_2715_, v_suspend_2716_, v_discharge_2717_, v_commitIndependentGoals_2718_, v_trace_2719_, v_next_2720_, v_orig_2721_, v_maxDepth_2714_, v_remaining_2723_, v___x_3365_, v_a_2724_, v_a_2725_, v_a_2726_, v_a_2727_);
return v___x_3366_;
}
}
}
else
{
lean_object* v_a_3368_; lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3375_; 
lean_dec_ref(v___f_2730_);
lean_dec(v_remaining_2723_);
lean_dec(v_goals_2722_);
lean_dec(v_orig_2721_);
lean_dec_ref(v_next_2720_);
lean_dec(v_trace_2719_);
lean_dec_ref(v_discharge_2717_);
lean_dec_ref(v_suspend_2716_);
lean_dec_ref(v_proc_2715_);
lean_dec(v_maxDepth_2714_);
v_a_3368_ = lean_ctor_get(v___x_2732_, 0);
v_isSharedCheck_3375_ = !lean_is_exclusive(v___x_2732_);
if (v_isSharedCheck_3375_ == 0)
{
v___x_3370_ = v___x_2732_;
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
else
{
lean_inc(v_a_3368_);
lean_dec(v___x_2732_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3373_; 
if (v_isShared_3371_ == 0)
{
v___x_3373_ = v___x_3370_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v_a_3368_);
v___x_3373_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
return v___x_3373_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat___boxed(lean_object* v_maxDepth_3376_, lean_object* v_proc_3377_, lean_object* v_suspend_3378_, lean_object* v_discharge_3379_, lean_object* v_commitIndependentGoals_3380_, lean_object* v_trace_3381_, lean_object* v_next_3382_, lean_object* v_orig_3383_, lean_object* v_goals_3384_, lean_object* v_remaining_3385_, lean_object* v_a_3386_, lean_object* v_a_3387_, lean_object* v_a_3388_, lean_object* v_a_3389_, lean_object* v_a_3390_){
_start:
{
uint8_t v_commitIndependentGoals_boxed_3391_; lean_object* v_res_3392_; 
v_commitIndependentGoals_boxed_3391_ = lean_unbox(v_commitIndependentGoals_3380_);
v_res_3392_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v_maxDepth_3376_, v_proc_3377_, v_suspend_3378_, v_discharge_3379_, v_commitIndependentGoals_boxed_3391_, v_trace_3381_, v_next_3382_, v_orig_3383_, v_goals_3384_, v_remaining_3385_, v_a_3386_, v_a_3387_, v_a_3388_, v_a_3389_);
lean_dec(v_a_3389_);
lean_dec_ref(v_a_3388_);
lean_dec(v_a_3387_);
lean_dec_ref(v_a_3386_);
return v_res_3392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals(lean_object* v_cfg_3393_, lean_object* v_trace_3394_, lean_object* v_next_3395_, lean_object* v_orig_3396_, lean_object* v_goals_3397_, lean_object* v_remaining_3398_, lean_object* v_a_3399_, lean_object* v_a_3400_, lean_object* v_a_3401_, lean_object* v_a_3402_){
_start:
{
lean_object* v___f_3404_; lean_object* v___f_3405_; lean_object* v___f_3406_; lean_object* v___f_3407_; uint8_t v___f_3408_; lean_object* v___x_3409_; 
v___f_3404_ = lean_ctor_get(v_cfg_3393_, 0);
lean_inc(v___f_3404_);
v___f_3405_ = lean_ctor_get(v_cfg_3393_, 1);
lean_inc_ref(v___f_3405_);
v___f_3406_ = lean_ctor_get(v_cfg_3393_, 2);
lean_inc_ref(v___f_3406_);
v___f_3407_ = lean_ctor_get(v_cfg_3393_, 3);
lean_inc_ref(v___f_3407_);
v___f_3408_ = lean_ctor_get_uint8(v_cfg_3393_, sizeof(void*)*4);
lean_dec_ref(v_cfg_3393_);
v___x_3409_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v___f_3404_, v___f_3405_, v___f_3406_, v___f_3407_, v___f_3408_, v_trace_3394_, v_next_3395_, v_orig_3396_, v_goals_3397_, v_remaining_3398_, v_a_3399_, v_a_3400_, v_a_3401_, v_a_3402_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___boxed(lean_object* v_cfg_3410_, lean_object* v_trace_3411_, lean_object* v_next_3412_, lean_object* v_orig_3413_, lean_object* v_goals_3414_, lean_object* v_remaining_3415_, lean_object* v_a_3416_, lean_object* v_a_3417_, lean_object* v_a_3418_, lean_object* v_a_3419_, lean_object* v_a_3420_){
_start:
{
lean_object* v_res_3421_; 
v_res_3421_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals(v_cfg_3410_, v_trace_3411_, v_next_3412_, v_orig_3413_, v_goals_3414_, v_remaining_3415_, v_a_3416_, v_a_3417_, v_a_3418_, v_a_3419_);
lean_dec(v_a_3419_);
lean_dec_ref(v_a_3418_);
lean_dec(v_a_3417_);
lean_dec_ref(v_a_3416_);
return v_res_3421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2(lean_object* v_00_u03b1_3422_, lean_object* v_00_u03b2_3423_, lean_object* v_L_3424_, lean_object* v_f_3425_, lean_object* v___y_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_){
_start:
{
lean_object* v___x_3431_; 
v___x_3431_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___redArg(v_L_3424_, v_f_3425_, v___y_3426_, v___y_3427_, v___y_3428_, v___y_3429_);
return v___x_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2___boxed(lean_object* v_00_u03b1_3432_, lean_object* v_00_u03b2_3433_, lean_object* v_L_3434_, lean_object* v_f_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v_res_3441_; 
v_res_3441_ = l_Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2(v_00_u03b1_3432_, v_00_u03b2_3433_, v_L_3434_, v_f_3435_, v___y_3436_, v___y_3437_, v___y_3438_, v___y_3439_);
lean_dec(v___y_3439_);
lean_dec_ref(v___y_3438_);
lean_dec(v___y_3437_);
lean_dec_ref(v___y_3436_);
return v_res_3441_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4(uint8_t v___x_3442_, lean_object* v_x_3443_, lean_object* v_x_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_, lean_object* v___y_3448_){
_start:
{
lean_object* v___x_3450_; 
v___x_3450_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___redArg(v___x_3442_, v_x_3443_, v_x_3444_, v___y_3446_);
return v___x_3450_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4___boxed(lean_object* v___x_3451_, lean_object* v_x_3452_, lean_object* v_x_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_){
_start:
{
uint8_t v___x_48191__boxed_3459_; lean_object* v_res_3460_; 
v___x_48191__boxed_3459_ = lean_unbox(v___x_3451_);
v_res_3460_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__4(v___x_48191__boxed_3459_, v_x_3452_, v_x_3453_, v___y_3454_, v___y_3455_, v___y_3456_, v___y_3457_);
lean_dec(v___y_3457_);
lean_dec_ref(v___y_3456_);
lean_dec(v___y_3455_);
lean_dec_ref(v___y_3454_);
return v_res_3460_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5(uint8_t v___x_3461_, uint8_t v___x_3462_, lean_object* v_x_3463_, lean_object* v_x_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_){
_start:
{
lean_object* v___x_3470_; 
v___x_3470_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___redArg(v___x_3461_, v___x_3462_, v_x_3463_, v_x_3464_, v___y_3466_);
return v___x_3470_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5___boxed(lean_object* v___x_3471_, lean_object* v___x_3472_, lean_object* v_x_3473_, lean_object* v_x_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_){
_start:
{
uint8_t v___x_48217__boxed_3480_; uint8_t v___x_48218__boxed_3481_; lean_object* v_res_3482_; 
v___x_48217__boxed_3480_ = lean_unbox(v___x_3471_);
v___x_48218__boxed_3481_ = lean_unbox(v___x_3472_);
v_res_3482_ = l_List_filterAuxM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__5(v___x_48217__boxed_3480_, v___x_48218__boxed_3481_, v_x_3473_, v_x_3474_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_);
lean_dec(v___y_3478_);
lean_dec_ref(v___y_3477_);
lean_dec(v___y_3476_);
lean_dec_ref(v___y_3475_);
return v_res_3482_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2(lean_object* v_00_u03b1_3483_, lean_object* v_00_u03b2_3484_, lean_object* v_f_3485_, lean_object* v_x_3486_, lean_object* v_x_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_){
_start:
{
lean_object* v___x_3493_; 
v___x_3493_ = l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___redArg(v_f_3485_, v_x_3486_, v_x_3487_, v___y_3488_, v___y_3489_, v___y_3490_, v___y_3491_);
return v___x_3493_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2___boxed(lean_object* v_00_u03b1_3494_, lean_object* v_00_u03b2_3495_, lean_object* v_f_3496_, lean_object* v_x_3497_, lean_object* v_x_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_){
_start:
{
lean_object* v_res_3504_; 
v_res_3504_ = l_List_mapM_loop___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__2(v_00_u03b1_3494_, v_00_u03b2_3495_, v_f_3496_, v_x_3497_, v_x_3498_, v___y_3499_, v___y_3500_, v___y_3501_, v___y_3502_);
lean_dec(v___y_3502_);
lean_dec_ref(v___y_3501_);
lean_dec(v___y_3500_);
lean_dec_ref(v___y_3499_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3(lean_object* v_00_u03b1_3505_, lean_object* v_00_u03b2_3506_, lean_object* v_a_3507_, lean_object* v_a_3508_){
_start:
{
lean_object* v___x_3509_; 
v___x_3509_ = l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__3___redArg(v_a_3507_, v_a_3508_);
return v___x_3509_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4(lean_object* v_00_u03b1_3510_, lean_object* v_00_u03b2_3511_, lean_object* v_a_3512_, lean_object* v_a_3513_){
_start:
{
lean_object* v___x_3514_; 
v___x_3514_ = l_List_filterMapTR_go___at___00Lean_Meta_Tactic_Backtrack_Backtrack_tryAllM___at___00__private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals_spec__2_spec__4___redArg(v_a_3512_, v_a_3513_);
return v___x_3514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0(lean_object* v_next_3515_, lean_object* v_g_3516_, lean_object* v_f_3517_, lean_object* v___y_3518_, lean_object* v___y_3519_, lean_object* v___y_3520_, lean_object* v___y_3521_){
_start:
{
lean_object* v___x_3523_; 
lean_inc(v___y_3521_);
lean_inc_ref(v___y_3520_);
lean_inc(v___y_3519_);
lean_inc_ref(v___y_3518_);
v___x_3523_ = lean_apply_6(v_next_3515_, v_g_3516_, v___y_3518_, v___y_3519_, v___y_3520_, v___y_3521_, lean_box(0));
if (lean_obj_tag(v___x_3523_) == 0)
{
lean_object* v_a_3524_; lean_object* v___x_3525_; 
v_a_3524_ = lean_ctor_get(v___x_3523_, 0);
lean_inc(v_a_3524_);
lean_dec_ref_known(v___x_3523_, 1);
v___x_3525_ = l_Lean_Meta_Iterator_firstM___redArg(v_a_3524_, v_f_3517_, v___y_3518_, v___y_3519_, v___y_3520_, v___y_3521_);
return v___x_3525_;
}
else
{
lean_object* v_a_3526_; lean_object* v___x_3528_; uint8_t v_isShared_3529_; uint8_t v_isSharedCheck_3533_; 
lean_dec_ref(v_f_3517_);
v_a_3526_ = lean_ctor_get(v___x_3523_, 0);
v_isSharedCheck_3533_ = !lean_is_exclusive(v___x_3523_);
if (v_isSharedCheck_3533_ == 0)
{
v___x_3528_ = v___x_3523_;
v_isShared_3529_ = v_isSharedCheck_3533_;
goto v_resetjp_3527_;
}
else
{
lean_inc(v_a_3526_);
lean_dec(v___x_3523_);
v___x_3528_ = lean_box(0);
v_isShared_3529_ = v_isSharedCheck_3533_;
goto v_resetjp_3527_;
}
v_resetjp_3527_:
{
lean_object* v___x_3531_; 
if (v_isShared_3529_ == 0)
{
v___x_3531_ = v___x_3528_;
goto v_reusejp_3530_;
}
else
{
lean_object* v_reuseFailAlloc_3532_; 
v_reuseFailAlloc_3532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3532_, 0, v_a_3526_);
v___x_3531_ = v_reuseFailAlloc_3532_;
goto v_reusejp_3530_;
}
v_reusejp_3530_:
{
return v___x_3531_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0___boxed(lean_object* v_next_3534_, lean_object* v_g_3535_, lean_object* v_f_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_){
_start:
{
lean_object* v_res_3542_; 
v_res_3542_ = l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0(v_next_3534_, v_g_3535_, v_f_3536_, v___y_3537_, v___y_3538_, v___y_3539_, v___y_3540_);
lean_dec(v___y_3540_);
lean_dec_ref(v___y_3539_);
lean_dec(v___y_3538_);
lean_dec_ref(v___y_3537_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack(lean_object* v_cfg_3543_, lean_object* v_trace_3544_, lean_object* v_next_3545_, lean_object* v_goals_3546_, lean_object* v_a_3547_, lean_object* v_a_3548_, lean_object* v_a_3549_, lean_object* v_a_3550_){
_start:
{
lean_object* v___f_3552_; lean_object* v___f_3553_; lean_object* v___f_3554_; lean_object* v___f_3555_; uint8_t v___f_3556_; lean_object* v_resolve_3557_; lean_object* v___x_3558_; 
v___f_3552_ = lean_ctor_get(v_cfg_3543_, 0);
lean_inc(v___f_3552_);
v___f_3553_ = lean_ctor_get(v_cfg_3543_, 1);
lean_inc_ref(v___f_3553_);
v___f_3554_ = lean_ctor_get(v_cfg_3543_, 2);
lean_inc_ref(v___f_3554_);
v___f_3555_ = lean_ctor_get(v_cfg_3543_, 3);
lean_inc_ref(v___f_3555_);
v___f_3556_ = lean_ctor_get_uint8(v_cfg_3543_, sizeof(void*)*4);
lean_dec_ref(v_cfg_3543_);
v_resolve_3557_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_Backtrack_backtrack___lam__0___boxed), 8, 1);
lean_closure_set(v_resolve_3557_, 0, v_next_3545_);
lean_inc_n(v_goals_3546_, 2);
v___x_3558_ = l___private_Lean_Meta_Tactic_Backtrack_0__Lean_Meta_Tactic_Backtrack_Backtrack_processIndependentGoals___flat(v___f_3552_, v___f_3553_, v___f_3554_, v___f_3555_, v___f_3556_, v_trace_3544_, v_resolve_3557_, v_goals_3546_, v_goals_3546_, v_goals_3546_, v_a_3547_, v_a_3548_, v_a_3549_, v_a_3550_);
return v___x_3558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_Backtrack_backtrack___boxed(lean_object* v_cfg_3559_, lean_object* v_trace_3560_, lean_object* v_next_3561_, lean_object* v_goals_3562_, lean_object* v_a_3563_, lean_object* v_a_3564_, lean_object* v_a_3565_, lean_object* v_a_3566_, lean_object* v_a_3567_){
_start:
{
lean_object* v_res_3568_; 
v_res_3568_ = l_Lean_Meta_Tactic_Backtrack_backtrack(v_cfg_3559_, v_trace_3560_, v_next_3561_, v_goals_3562_, v_a_3563_, v_a_3564_, v_a_3565_, v_a_3566_);
lean_dec(v_a_3566_);
lean_dec_ref(v_a_3565_);
lean_dec(v_a_3564_);
lean_dec_ref(v_a_3563_);
return v_res_3568_;
}
}
lean_object* runtime_initialize_Lean_Meta_Iterator(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_IndependentOf(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Backtrack(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_IndependentOf(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Backtrack(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Iterator(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_IndependentOf(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Backtrack(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_IndependentOf(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Backtrack(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Backtrack(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Backtrack(builtin);
}
#ifdef __cplusplus
}
#endif
