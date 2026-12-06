// Lean compiler output
// Module: Lean.Meta.Tactic.BVDecide.Normalize.Basic
// Imports: public import Lean.Meta.Tactic.BVDecide.Attr public import Std.Tactic.BVDecide.Syntax public import Lean.Meta.Sym.ExprPtr public import Lean.Meta.Sym.SymM public import Lean.Meta.Sym.Simp.SimpM public import Lean.Meta.Sym.AlphaShareBuilder import Lean.Meta.Sym.InferType import Lean.Meta.Sym.InstantiateMVarsS public import Lean.Meta.Sym.DSimp.DSimpM import Lean.Meta.Sym.DSimp.Result public import Lean.Meta.Tactic.Grind.Types public import Lean.Meta.Tactic.Grind.BVDecide.Types public import Lean.Meta.Tactic.BVDecide.TacticContext public import Lean.Meta.Tactic.BVDecide.Normalize.Hyp public import Lean.Meta.Tactic.BVDecide.EPR.Basic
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
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Meta_Sym_DSimp_dsimp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_DSimpM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_Result_getResultExpr(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFalse(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Meta_Grind_closeGoal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_assignFalseProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_instMonadExceptOfEIO___redArg();
lean_object* l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(lean_object*);
lean_object* l_Lean_instMonadAlwaysExceptReaderT___redArg(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
extern lean_object* l_Lean_Core_instMonadTraceCoreM;
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadTraceOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadQuotationCoreM;
lean_object* l_StateRefT_x27_instMonadFunctor___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instAddMessageContextMetaM;
lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_SimpM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_getLevel___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
double lean_float_div(double, double);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_io_get_num_heartbeats();
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlReaderT___redArg();
lean_object* l_instMonadControlStateRefT_x27___redArg();
lean_object* l_ReaderT_pure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfPure___redArg(lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_GoalM_runCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_withContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Elab_Tactic_BVDecide_BVDecideConfig_needsIncremental(lean_object*);
lean_object* l_Lean_instExceptToTraceResultBool___redArg___lam__0___boxed(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_hypTarget_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_hypTarget_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarIdTarget_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarIdTarget_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_grindTarget_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_grindTarget_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_simpleEnum_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_simpleEnum_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_enumWithDefault_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_enumWithDefault_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_getEnumInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_getEnumInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_solve_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_solve_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_push_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_push_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__0_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mp"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(183, 66, 254, 161, 210, 133, 94, 78)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2;
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadLift___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadFunctor___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_instMonadFunctor___aux__1___boxed, .m_arity = 7, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__22 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__22_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__23 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__23_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bv"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__24 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__24_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__22_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value_aux_0),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__23_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value_aux_1),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__24_value),LEAN_SCALAR_PTR_LITERAL(139, 41, 106, 94, 234, 34, 111, 146)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__26 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__26_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__26_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Learned hypothesis: "};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__36 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__36_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "  ==>  "};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Running pass: "};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instExceptToTraceResultBool___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__12 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__12_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___boxed(lean_object**);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Fixpoint iteration solved the goal"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "bv_decide"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Pipeline reached a fixpoint"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Rerunning pipeline"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v_contextDependent_3_; lean_object* v___x_5_; uint8_t v_isShared_6_; uint8_t v_isSharedCheck_12_; 
v_contextDependent_3_ = lean_ctor_get_uint8(v_x_2_, 1);
v_isSharedCheck_12_ = !lean_is_exclusive(v_x_2_);
if (v_isSharedCheck_12_ == 0)
{
v___x_5_ = v_x_2_;
v_isShared_6_ = v_isSharedCheck_12_;
goto v_resetjp_4_;
}
else
{
lean_dec(v_x_2_);
v___x_5_ = lean_box(0);
v_isShared_6_ = v_isSharedCheck_12_;
goto v_resetjp_4_;
}
v_resetjp_4_:
{
uint8_t v___x_7_; lean_object* v___x_9_; 
v___x_7_ = 1;
if (v_isShared_6_ == 0)
{
v___x_9_ = v___x_5_;
goto v_reusejp_8_;
}
else
{
lean_object* v_reuseFailAlloc_11_; 
v_reuseFailAlloc_11_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v_reuseFailAlloc_11_, 1, v_contextDependent_3_);
v___x_9_ = v_reuseFailAlloc_11_;
goto v_reusejp_8_;
}
v_reusejp_8_:
{
lean_object* v___x_10_; 
lean_ctor_set_uint8(v___x_9_, 0, v___x_7_);
v___x_10_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_9_);
return v___x_10_;
}
}
}
else
{
lean_object* v_e_x27_13_; lean_object* v_proof_14_; uint8_t v_contextDependent_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_24_; 
v_e_x27_13_ = lean_ctor_get(v_x_2_, 0);
v_proof_14_ = lean_ctor_get(v_x_2_, 1);
v_contextDependent_15_ = lean_ctor_get_uint8(v_x_2_, sizeof(void*)*2 + 1);
v_isSharedCheck_24_ = !lean_is_exclusive(v_x_2_);
if (v_isSharedCheck_24_ == 0)
{
v___x_17_ = v_x_2_;
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_proof_14_);
lean_inc(v_e_x27_13_);
lean_dec(v_x_2_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
uint8_t v___x_19_; lean_object* v___x_21_; 
v___x_19_ = 1;
if (v_isShared_18_ == 0)
{
v___x_21_ = v___x_17_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_23_; 
v_reuseFailAlloc_23_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_23_, 0, v_e_x27_13_);
lean_ctor_set(v_reuseFailAlloc_23_, 1, v_proof_14_);
lean_ctor_set_uint8(v_reuseFailAlloc_23_, sizeof(void*)*2 + 1, v_contextDependent_15_);
v___x_21_ = v_reuseFailAlloc_23_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
lean_object* v___x_22_; 
lean_ctor_set_uint8(v___x_21_, sizeof(void*)*2, v___x_19_);
v___x_22_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_21_);
return v___x_22_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg(lean_object* v_inst_25_, lean_object* v_x_26_){
_start:
{
lean_object* v_toApplicative_27_; lean_object* v_toBind_28_; lean_object* v_toPure_29_; lean_object* v___f_30_; lean_object* v___x_31_; 
v_toApplicative_27_ = lean_ctor_get(v_inst_25_, 0);
lean_inc_ref(v_toApplicative_27_);
v_toBind_28_ = lean_ctor_get(v_inst_25_, 1);
lean_inc(v_toBind_28_);
lean_dec_ref(v_inst_25_);
v_toPure_29_ = lean_ctor_get(v_toApplicative_27_, 1);
lean_inc(v_toPure_29_);
lean_dec_ref(v_toApplicative_27_);
v___f_30_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg___lam__0), 2, 1);
lean_closure_set(v___f_30_, 0, v_toPure_29_);
v___x_31_ = lean_apply_4(v_toBind_28_, lean_box(0), lean_box(0), v_x_26_, v___f_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult(lean_object* v_m_32_, lean_object* v_inst_33_, lean_object* v_x_34_){
_start:
{
lean_object* v_toApplicative_35_; lean_object* v_toBind_36_; lean_object* v_toPure_37_; lean_object* v___f_38_; lean_object* v___x_39_; 
v_toApplicative_35_ = lean_ctor_get(v_inst_33_, 0);
lean_inc_ref(v_toApplicative_35_);
v_toBind_36_ = lean_ctor_get(v_inst_33_, 1);
lean_inc(v_toBind_36_);
lean_dec_ref(v_inst_33_);
v_toPure_37_ = lean_ctor_get(v_toApplicative_35_, 1);
lean_inc(v_toPure_37_);
lean_dec_ref(v_toApplicative_35_);
v___f_38_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_withDoneResult___redArg___lam__0), 2, 1);
lean_closure_set(v___f_38_, 0, v_toPure_37_);
v___x_39_ = lean_apply_4(v_toBind_36_, lean_box(0), lean_box(0), v_x_34_, v___f_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorIdx___impl(lean_object* v_x_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lean_obj_tag_nat(v_x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorIdx___impl___boxed(lean_object* v_x_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorIdx___impl(v_x_42_);
lean_dec_ref(v_x_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(lean_object* v_t_44_, lean_object* v_k_45_){
_start:
{
switch(lean_obj_tag(v_t_44_))
{
case 0:
{
lean_object* v_mvar_46_; lean_object* v_hyps_47_; lean_object* v___x_48_; 
v_mvar_46_ = lean_ctor_get(v_t_44_, 0);
lean_inc(v_mvar_46_);
v_hyps_47_ = lean_ctor_get(v_t_44_, 1);
lean_inc_ref(v_hyps_47_);
lean_dec_ref_known(v_t_44_, 2);
v___x_48_ = lean_apply_2(v_k_45_, v_mvar_46_, v_hyps_47_);
return v___x_48_;
}
case 1:
{
lean_object* v_mvar_49_; lean_object* v___x_50_; 
v_mvar_49_ = lean_ctor_get(v_t_44_, 0);
lean_inc(v_mvar_49_);
lean_dec_ref_known(v_t_44_, 1);
v___x_50_ = lean_apply_1(v_k_45_, v_mvar_49_);
return v___x_50_;
}
default: 
{
lean_object* v_goal_51_; lean_object* v___x_52_; 
v_goal_51_ = lean_ctor_get(v_t_44_, 0);
lean_inc_ref(v_goal_51_);
lean_dec_ref_known(v_t_44_, 1);
v___x_52_ = lean_apply_1(v_k_45_, v_goal_51_);
return v___x_52_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim(lean_object* v_motive_53_, lean_object* v_ctorIdx_54_, lean_object* v_t_55_, lean_object* v_h_56_, lean_object* v_k_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_55_, v_k_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___boxed(lean_object* v_motive_59_, lean_object* v_ctorIdx_60_, lean_object* v_t_61_, lean_object* v_h_62_, lean_object* v_k_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim(v_motive_59_, v_ctorIdx_60_, v_t_61_, v_h_62_, v_k_63_);
lean_dec(v_ctorIdx_60_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_hypTarget_elim___redArg(lean_object* v_t_65_, lean_object* v_hypTarget_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_65_, v_hypTarget_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_hypTarget_elim(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_hypTarget_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_69_, v_hypTarget_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarIdTarget_elim___redArg(lean_object* v_t_73_, lean_object* v_mvarIdTarget_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_73_, v_mvarIdTarget_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarIdTarget_elim(lean_object* v_motive_76_, lean_object* v_t_77_, lean_object* v_h_78_, lean_object* v_mvarIdTarget_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_77_, v_mvarIdTarget_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_grindTarget_elim___redArg(lean_object* v_t_81_, lean_object* v_grindTarget_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_81_, v_grindTarget_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_grindTarget_elim(lean_object* v_motive_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_grindTarget_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_ctorElim___redArg(v_t_85_, v_grindTarget_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId(lean_object* v_x_96_){
_start:
{
if (lean_obj_tag(v_x_96_) == 2)
{
lean_object* v_goal_97_; lean_object* v_mvarId_98_; 
v_goal_97_ = lean_ctor_get(v_x_96_, 0);
v_mvarId_98_ = lean_ctor_get(v_goal_97_, 1);
lean_inc(v_mvarId_98_);
return v_mvarId_98_;
}
else
{
lean_object* v_mvar_99_; 
v_mvar_99_ = lean_ctor_get(v_x_96_, 0);
lean_inc(v_mvar_99_);
return v_mvar_99_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId___boxed(lean_object* v_x_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId(v_x_100_);
lean_dec_ref(v_x_100_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorIdx___impl(lean_object* v_x_102_){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = lean_obj_tag_nat(v_x_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorIdx___impl___boxed(lean_object* v_x_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorIdx___impl(v_x_104_);
lean_dec_ref(v_x_104_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(lean_object* v_t_106_, lean_object* v_k_107_){
_start:
{
lean_object* v_info_108_; lean_object* v_ctors_109_; lean_object* v___x_110_; 
v_info_108_ = lean_ctor_get(v_t_106_, 0);
lean_inc_ref(v_info_108_);
v_ctors_109_ = lean_ctor_get(v_t_106_, 1);
lean_inc_ref(v_ctors_109_);
lean_dec_ref(v_t_106_);
v___x_110_ = lean_apply_2(v_k_107_, v_info_108_, v_ctors_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim(lean_object* v_motive_111_, lean_object* v_ctorIdx_112_, lean_object* v_t_113_, lean_object* v_h_114_, lean_object* v_k_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(v_t_113_, v_k_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___boxed(lean_object* v_motive_117_, lean_object* v_ctorIdx_118_, lean_object* v_t_119_, lean_object* v_h_120_, lean_object* v_k_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim(v_motive_117_, v_ctorIdx_118_, v_t_119_, v_h_120_, v_k_121_);
lean_dec(v_ctorIdx_118_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_simpleEnum_elim___redArg(lean_object* v_t_123_, lean_object* v_simpleEnum_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(v_t_123_, v_simpleEnum_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_simpleEnum_elim(lean_object* v_motive_126_, lean_object* v_t_127_, lean_object* v_h_128_, lean_object* v_simpleEnum_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(v_t_127_, v_simpleEnum_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_enumWithDefault_elim___redArg(lean_object* v_t_131_, lean_object* v_enumWithDefault_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(v_t_131_, v_enumWithDefault_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_enumWithDefault_elim(lean_object* v_motive_134_, lean_object* v_t_135_, lean_object* v_h_136_, lean_object* v_enumWithDefault_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_ctorElim___redArg(v_t_135_, v_enumWithDefault_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_getEnumInfo(lean_object* v_x_139_){
_start:
{
lean_object* v_info_140_; 
v_info_140_ = lean_ctor_get(v_x_139_, 0);
lean_inc_ref(v_info_140_);
return v_info_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_getEnumInfo___boxed(lean_object* v_x_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l_Lean_Meta_Tactic_BVDecide_Normalize_MatchKind_getEnumInfo(v_x_141_);
lean_dec_ref(v_x_141_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorIdx___impl(lean_object* v_x_143_){
_start:
{
lean_object* v___x_144_; 
v___x_144_ = lean_obj_tag_nat(v_x_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorIdx___impl___boxed(lean_object* v_x_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorIdx___impl(v_x_145_);
lean_dec(v_x_145_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(lean_object* v_t_147_, lean_object* v_k_148_){
_start:
{
if (lean_obj_tag(v_t_147_) == 0)
{
lean_object* v_restrictedTypes_149_; lean_object* v___x_150_; 
v_restrictedTypes_149_ = lean_ctor_get(v_t_147_, 0);
lean_inc(v_restrictedTypes_149_);
lean_dec_ref_known(v_t_147_, 1);
v___x_150_ = lean_apply_1(v_k_148_, v_restrictedTypes_149_);
return v___x_150_;
}
else
{
return v_k_148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim(lean_object* v_motive_151_, lean_object* v_ctorIdx_152_, lean_object* v_t_153_, lean_object* v_h_154_, lean_object* v_k_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(v_t_153_, v_k_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___boxed(lean_object* v_motive_157_, lean_object* v_ctorIdx_158_, lean_object* v_t_159_, lean_object* v_h_160_, lean_object* v_k_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim(v_motive_157_, v_ctorIdx_158_, v_t_159_, v_h_160_, v_k_161_);
lean_dec(v_ctorIdx_158_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_solve_elim___redArg(lean_object* v_t_163_, lean_object* v_solve_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(v_t_163_, v_solve_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_solve_elim(lean_object* v_motive_166_, lean_object* v_t_167_, lean_object* v_h_168_, lean_object* v_solve_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(v_t_167_, v_solve_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_push_elim___redArg(lean_object* v_t_171_, lean_object* v_push_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(v_t_171_, v_push_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_push_elim(lean_object* v_motive_174_, lean_object* v_t_175_, lean_object* v_h_176_, lean_object* v_push_177_){
_start:
{
lean_object* v___x_178_; 
v___x_178_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_ctorElim___redArg(v_t_175_, v_push_177_);
return v___x_178_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(lean_object* v_x_179_){
_start:
{
if (lean_obj_tag(v_x_179_) == 0)
{
uint8_t v___x_180_; 
v___x_180_ = 0;
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = 1;
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush___boxed(lean_object* v_x_182_){
_start:
{
uint8_t v_res_183_; lean_object* v_r_184_; 
v_res_183_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(v_x_182_);
lean_dec(v_x_182_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes(lean_object* v_x_185_){
_start:
{
if (lean_obj_tag(v_x_185_) == 0)
{
lean_object* v_restrictedTypes_186_; 
v_restrictedTypes_186_ = lean_ctor_get(v_x_185_, 0);
lean_inc(v_restrictedTypes_186_);
return v_restrictedTypes_186_;
}
else
{
lean_object* v___x_187_; 
v___x_187_ = lean_box(0);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes___boxed(lean_object* v_x_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes(v_x_188_);
lean_dec(v_x_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig(lean_object* v_mode_190_, lean_object* v_config_191_){
_start:
{
if (lean_obj_tag(v_mode_190_) == 0)
{
return v_config_191_;
}
else
{
lean_object* v_timeout_192_; uint8_t v_trimProofs_193_; uint8_t v_binaryProofs_194_; uint8_t v_acNf_195_; uint8_t v_graphviz_196_; lean_object* v_maxSteps_197_; uint8_t v_shortCircuit_198_; uint8_t v_solverMode_199_; uint8_t v_uf_200_; lean_object* v_cegarRounds_201_; uint8_t v_eprSymBreak_202_; uint8_t v_eprProjections_203_; uint8_t v_eprRepairStratification_204_; lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_212_; 
v_timeout_192_ = lean_ctor_get(v_config_191_, 0);
v_trimProofs_193_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3);
v_binaryProofs_194_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 1);
v_acNf_195_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 2);
v_graphviz_196_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 8);
v_maxSteps_197_ = lean_ctor_get(v_config_191_, 1);
v_shortCircuit_198_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 9);
v_solverMode_199_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 10);
v_uf_200_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 11);
v_cegarRounds_201_ = lean_ctor_get(v_config_191_, 2);
v_eprSymBreak_202_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 13);
v_eprProjections_203_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 14);
v_eprRepairStratification_204_ = lean_ctor_get_uint8(v_config_191_, sizeof(void*)*3 + 15);
v_isSharedCheck_212_ = !lean_is_exclusive(v_config_191_);
if (v_isSharedCheck_212_ == 0)
{
v___x_206_ = v_config_191_;
v_isShared_207_ = v_isSharedCheck_212_;
goto v_resetjp_205_;
}
else
{
lean_inc(v_cegarRounds_201_);
lean_inc(v_maxSteps_197_);
lean_inc(v_timeout_192_);
lean_dec(v_config_191_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_212_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
uint8_t v___x_208_; lean_object* v___x_210_; 
v___x_208_ = 0;
if (v_isShared_207_ == 0)
{
v___x_210_ = v___x_206_;
goto v_reusejp_209_;
}
else
{
lean_object* v_reuseFailAlloc_211_; 
v_reuseFailAlloc_211_ = lean_alloc_ctor(0, 3, 16);
lean_ctor_set(v_reuseFailAlloc_211_, 0, v_timeout_192_);
lean_ctor_set(v_reuseFailAlloc_211_, 1, v_maxSteps_197_);
lean_ctor_set(v_reuseFailAlloc_211_, 2, v_cegarRounds_201_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3, v_trimProofs_193_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 1, v_binaryProofs_194_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 2, v_acNf_195_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 8, v_graphviz_196_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 9, v_shortCircuit_198_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 10, v_solverMode_199_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 11, v_uf_200_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 13, v_eprSymBreak_202_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 14, v_eprProjections_203_);
lean_ctor_set_uint8(v_reuseFailAlloc_211_, sizeof(void*)*3 + 15, v_eprRepairStratification_204_);
v___x_210_ = v_reuseFailAlloc_211_;
goto v_reusejp_209_;
}
v_reusejp_209_:
{
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 3, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 4, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 5, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 6, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 7, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*3 + 12, v___x_208_);
return v___x_210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig___boxed(lean_object* v_mode_213_, lean_object* v_config_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig(v_mode_213_, v_config_214_);
lean_dec(v_mode_213_);
return v_res_215_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed(lean_object* v_mode_216_, lean_object* v_config_217_, lean_object* v_keepCaches_218_){
_start:
{
uint8_t v___y_220_; 
if (lean_obj_tag(v_keepCaches_218_) == 0)
{
uint8_t v___x_223_; 
v___x_223_ = l_Lean_Elab_Tactic_BVDecide_BVDecideConfig_needsIncremental(v_config_217_);
if (v___x_223_ == 0)
{
uint8_t v___x_224_; 
v___x_224_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(v_mode_216_);
v___y_220_ = v___x_224_;
goto v___jp_219_;
}
else
{
v___y_220_ = v___x_223_;
goto v___jp_219_;
}
}
else
{
lean_object* v_val_225_; uint8_t v___x_226_; 
v_val_225_ = lean_ctor_get(v_keepCaches_218_, 0);
v___x_226_ = lean_unbox(v_val_225_);
v___y_220_ = v___x_226_;
goto v___jp_219_;
}
v___jp_219_:
{
lean_object* v___x_221_; lean_struct_o_o_u8 v___s_222_; 
v___x_221_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_adjustConfig(v_mode_216_, v_config_217_);
v___s_222_.f0 = v___x_221_;
v___s_222_.f1 = v_mode_216_;
v___s_222_.f2 = v___y_220_;
return v___s_222_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(lean_object* v_mode_227_, lean_object* v_config_228_, lean_object* v_keepCaches_229_){
_start:
{
lean_struct_o_o_u8 v___r_230_; lean_object* v___f_231_; lean_object* v___f_232_; uint8_t v___f_233_; lean_object* v___y_234_; 
v___r_230_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed(v_mode_227_, v_config_228_, v_keepCaches_229_);
v___f_231_ = v___r_230_.f0;
v___f_232_ = v___r_230_.f1;
v___f_233_ = v___r_230_.f2;
v___y_234_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_234_, 0, v___f_231_);
lean_ctor_set(v___y_234_, 1, v___f_232_);
lean_ctor_set_uint8(v___y_234_, sizeof(void*)*2, v___f_233_);
return v___y_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed___boxed(lean_object* v_mode_235_, lean_object* v_config_236_, lean_object* v_keepCaches_237_){
_start:
{
lean_struct_o_o_u8 v_res_238_; lean_object* v_r_239_; 
v_res_238_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed(v_mode_235_, v_config_236_, v_keepCaches_237_);
lean_dec(v_keepCaches_237_);
v_r_239_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_239_, 0, v_res_238_.f0);
lean_ctor_set(v_r_239_, 1, v_res_238_.f1);
lean_ctor_set(v_r_239_, 2, lean_box(v_res_238_.f2));
return v_r_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___boxed(lean_object* v_mode_240_, lean_object* v_config_241_, lean_object* v_keepCaches_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new(v_mode_240_, v_config_241_, v_keepCaches_242_);
lean_dec(v_keepCaches_242_);
return v_res_243_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(lean_object* v_ctx_244_){
_start:
{
lean_object* v_config_245_; lean_object* v_restrictedTypes_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_struct_o_o_u8 v___x_249_; 
v_config_245_ = lean_ctor_get(v_ctx_244_, 5);
lean_inc_ref(v_config_245_);
v_restrictedTypes_246_ = lean_ctor_get(v_ctx_244_, 6);
lean_inc(v_restrictedTypes_246_);
lean_dec_ref(v_ctx_244_);
v___x_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_247_, 0, v_restrictedTypes_246_);
v___x_248_ = lean_box(0);
v___x_249_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessContext_new___unboxed(v___x_247_, v_config_245_, v___x_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext(lean_object* v_ctx_250_){
_start:
{
lean_struct_o_o_u8 v___r_251_; lean_object* v___f_252_; lean_object* v___f_253_; uint8_t v___f_254_; lean_object* v___y_255_; 
v___r_251_ = l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(v_ctx_250_);
v___f_252_ = v___r_251_.f0;
v___f_253_ = v___r_251_.f1;
v___f_254_ = v___r_251_.f2;
v___y_255_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_255_, 0, v___f_252_);
lean_ctor_set(v___y_255_, 1, v___f_253_);
lean_ctor_set_uint8(v___y_255_, sizeof(void*)*2, v___f_254_);
return v___y_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed___boxed(lean_object* v_ctx_256_){
_start:
{
lean_struct_o_o_u8 v_res_257_; lean_object* v_r_258_; 
v_res_257_ = l_Lean_Meta_Tactic_BVDecide_TacticContext_preProcessContext___unboxed(v_ctx_256_);
v_r_258_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_258_, 0, v_res_257_.f0);
lean_ctor_set(v_r_258_, 1, v_res_257_.f1);
lean_ctor_set(v_r_258_, 2, lean_box(v_res_257_.f2));
return v_r_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorIdx___impl(uint8_t v_x_259_){
_start:
{
lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_260_ = lean_box(v_x_259_);
v___x_261_ = lean_obj_tag_nat(v___x_260_);
lean_dec(v___x_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorIdx___impl___boxed(lean_object* v_x_262_){
_start:
{
uint8_t v_x_4__boxed_263_; lean_object* v_res_264_; 
v_x_4__boxed_263_ = lean_unbox(v_x_262_);
v_res_264_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorIdx___impl(v_x_4__boxed_263_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___redArg(lean_object* v_k_265_){
_start:
{
lean_inc(v_k_265_);
return v_k_265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___redArg___boxed(lean_object* v_k_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___redArg(v_k_266_);
lean_dec(v_k_266_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim(lean_object* v_motive_268_, lean_object* v_ctorIdx_269_, uint8_t v_t_270_, lean_object* v_h_271_, lean_object* v_k_272_){
_start:
{
lean_inc(v_k_272_);
return v_k_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim___boxed(lean_object* v_motive_273_, lean_object* v_ctorIdx_274_, lean_object* v_t_275_, lean_object* v_h_276_, lean_object* v_k_277_){
_start:
{
uint8_t v_t_boxed_278_; lean_object* v_res_279_; 
v_t_boxed_278_ = lean_unbox(v_t_275_);
v_res_279_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ctorElim(v_motive_273_, v_ctorIdx_274_, v_t_boxed_278_, v_h_276_, v_k_277_);
lean_dec(v_k_277_);
lean_dec(v_ctorIdx_274_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___redArg(lean_object* v_rewrite_280_){
_start:
{
lean_inc(v_rewrite_280_);
return v_rewrite_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___redArg___boxed(lean_object* v_rewrite_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___redArg(v_rewrite_281_);
lean_dec(v_rewrite_281_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim(lean_object* v_motive_283_, uint8_t v_t_284_, lean_object* v_h_285_, lean_object* v_rewrite_286_){
_start:
{
lean_inc(v_rewrite_286_);
return v_rewrite_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim___boxed(lean_object* v_motive_287_, lean_object* v_t_288_, lean_object* v_h_289_, lean_object* v_rewrite_290_){
_start:
{
uint8_t v_t_boxed_291_; lean_object* v_res_292_; 
v_t_boxed_291_ = lean_unbox(v_t_288_);
v_res_292_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_rewrite_elim(v_motive_287_, v_t_boxed_291_, v_h_289_, v_rewrite_290_);
lean_dec(v_rewrite_290_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___redArg(lean_object* v_ac_293_){
_start:
{
lean_inc(v_ac_293_);
return v_ac_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___redArg___boxed(lean_object* v_ac_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___redArg(v_ac_294_);
lean_dec(v_ac_294_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim(lean_object* v_motive_296_, uint8_t v_t_297_, lean_object* v_h_298_, lean_object* v_ac_299_){
_start:
{
lean_inc(v_ac_299_);
return v_ac_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim___boxed(lean_object* v_motive_300_, lean_object* v_t_301_, lean_object* v_h_302_, lean_object* v_ac_303_){
_start:
{
uint8_t v_t_boxed_304_; lean_object* v_res_305_; 
v_t_boxed_304_ = lean_unbox(v_t_301_);
v_res_305_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_ac_elim(v_motive_300_, v_t_boxed_304_, v_h_302_, v_ac_303_);
lean_dec(v_ac_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorIdx___impl(uint8_t v_x_306_){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = lean_box(v_x_306_);
v___x_308_ = lean_obj_tag_nat(v___x_307_);
lean_dec(v___x_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorIdx___impl___boxed(lean_object* v_x_309_){
_start:
{
uint8_t v_x_4__boxed_310_; lean_object* v_res_311_; 
v_x_4__boxed_310_ = lean_unbox(v_x_309_);
v_res_311_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorIdx___impl(v_x_4__boxed_310_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___redArg(lean_object* v_k_312_){
_start:
{
lean_inc(v_k_312_);
return v_k_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___redArg___boxed(lean_object* v_k_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___redArg(v_k_313_);
lean_dec(v_k_313_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim(lean_object* v_motive_315_, lean_object* v_ctorIdx_316_, uint8_t v_t_317_, lean_object* v_h_318_, lean_object* v_k_319_){
_start:
{
lean_inc(v_k_319_);
return v_k_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim___boxed(lean_object* v_motive_320_, lean_object* v_ctorIdx_321_, lean_object* v_t_322_, lean_object* v_h_323_, lean_object* v_k_324_){
_start:
{
uint8_t v_t_boxed_325_; lean_object* v_res_326_; 
v_t_boxed_325_ = lean_unbox(v_t_322_);
v_res_326_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_ctorElim(v_motive_320_, v_ctorIdx_321_, v_t_boxed_325_, v_h_323_, v_k_324_);
lean_dec(v_k_324_);
lean_dec(v_ctorIdx_321_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___redArg(lean_object* v_rewrite_327_){
_start:
{
lean_inc(v_rewrite_327_);
return v_rewrite_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___redArg___boxed(lean_object* v_rewrite_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___redArg(v_rewrite_328_);
lean_dec(v_rewrite_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim(lean_object* v_motive_330_, uint8_t v_t_331_, lean_object* v_h_332_, lean_object* v_rewrite_333_){
_start:
{
lean_inc(v_rewrite_333_);
return v_rewrite_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim___boxed(lean_object* v_motive_334_, lean_object* v_t_335_, lean_object* v_h_336_, lean_object* v_rewrite_337_){
_start:
{
uint8_t v_t_boxed_338_; lean_object* v_res_339_; 
v_t_boxed_338_ = lean_unbox(v_t_335_);
v_res_339_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_rewrite_elim(v_motive_334_, v_t_boxed_338_, v_h_336_, v_rewrite_337_);
lean_dec(v_rewrite_337_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___redArg(lean_object* v_reduction_340_){
_start:
{
lean_inc(v_reduction_340_);
return v_reduction_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___redArg___boxed(lean_object* v_reduction_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___redArg(v_reduction_341_);
lean_dec(v_reduction_341_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim(lean_object* v_motive_343_, uint8_t v_t_344_, lean_object* v_h_345_, lean_object* v_reduction_346_){
_start:
{
lean_inc(v_reduction_346_);
return v_reduction_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim___boxed(lean_object* v_motive_347_, lean_object* v_t_348_, lean_object* v_h_349_, lean_object* v_reduction_350_){
_start:
{
uint8_t v_t_boxed_351_; lean_object* v_res_352_; 
v_t_boxed_351_ = lean_unbox(v_t_348_);
v_res_352_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_reduction_elim(v_motive_347_, v_t_boxed_351_, v_h_349_, v_reduction_350_);
lean_dec(v_reduction_350_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get(uint8_t v_x_353_, lean_object* v_x_354_){
_start:
{
if (v_x_353_ == 0)
{
lean_object* v_rewriteSimp_355_; 
v_rewriteSimp_355_ = lean_ctor_get(v_x_354_, 1);
lean_inc_ref(v_rewriteSimp_355_);
return v_rewriteSimp_355_;
}
else
{
lean_object* v_ac_356_; 
v_ac_356_ = lean_ctor_get(v_x_354_, 3);
lean_inc_ref(v_ac_356_);
return v_ac_356_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get___boxed(lean_object* v_x_357_, lean_object* v_x_358_){
_start:
{
uint8_t v_x_15__boxed_359_; lean_object* v_res_360_; 
v_x_15__boxed_359_ = lean_unbox(v_x_357_);
v_res_360_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get(v_x_15__boxed_359_, v_x_358_);
lean_dec_ref(v_x_358_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set(uint8_t v_x_361_, lean_object* v_x_362_, lean_object* v_x_363_){
_start:
{
if (v_x_361_ == 0)
{
lean_object* v_reduction_364_; lean_object* v_rewriteDSimp_365_; lean_object* v_ac_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_373_; 
v_reduction_364_ = lean_ctor_get(v_x_363_, 0);
v_rewriteDSimp_365_ = lean_ctor_get(v_x_363_, 2);
v_ac_366_ = lean_ctor_get(v_x_363_, 3);
v_isSharedCheck_373_ = !lean_is_exclusive(v_x_363_);
if (v_isSharedCheck_373_ == 0)
{
lean_object* v_unused_374_; 
v_unused_374_ = lean_ctor_get(v_x_363_, 1);
lean_dec(v_unused_374_);
v___x_368_ = v_x_363_;
v_isShared_369_ = v_isSharedCheck_373_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_ac_366_);
lean_inc(v_rewriteDSimp_365_);
lean_inc(v_reduction_364_);
lean_dec(v_x_363_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_373_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_371_; 
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 1, v_x_362_);
v___x_371_ = v___x_368_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v_reduction_364_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v_x_362_);
lean_ctor_set(v_reuseFailAlloc_372_, 2, v_rewriteDSimp_365_);
lean_ctor_set(v_reuseFailAlloc_372_, 3, v_ac_366_);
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
lean_object* v_reduction_375_; lean_object* v_rewriteSimp_376_; lean_object* v_rewriteDSimp_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_384_; 
v_reduction_375_ = lean_ctor_get(v_x_363_, 0);
v_rewriteSimp_376_ = lean_ctor_get(v_x_363_, 1);
v_rewriteDSimp_377_ = lean_ctor_get(v_x_363_, 2);
v_isSharedCheck_384_ = !lean_is_exclusive(v_x_363_);
if (v_isSharedCheck_384_ == 0)
{
lean_object* v_unused_385_; 
v_unused_385_ = lean_ctor_get(v_x_363_, 3);
lean_dec(v_unused_385_);
v___x_379_ = v_x_363_;
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_rewriteDSimp_377_);
lean_inc(v_rewriteSimp_376_);
lean_inc(v_reduction_375_);
lean_dec(v_x_363_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_382_; 
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 3, v_x_362_);
v___x_382_ = v___x_379_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_reduction_375_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_rewriteSimp_376_);
lean_ctor_set(v_reuseFailAlloc_383_, 2, v_rewriteDSimp_377_);
lean_ctor_set(v_reuseFailAlloc_383_, 3, v_x_362_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set___boxed(lean_object* v_x_386_, lean_object* v_x_387_, lean_object* v_x_388_){
_start:
{
uint8_t v_x_28__boxed_389_; lean_object* v_res_390_; 
v_x_28__boxed_389_ = lean_unbox(v_x_386_);
v_res_390_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set(v_x_28__boxed_389_, v_x_387_, v_x_388_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get(uint8_t v_x_391_, lean_object* v_x_392_){
_start:
{
if (v_x_391_ == 0)
{
lean_object* v_rewriteDSimp_393_; 
v_rewriteDSimp_393_ = lean_ctor_get(v_x_392_, 2);
lean_inc_ref(v_rewriteDSimp_393_);
return v_rewriteDSimp_393_;
}
else
{
lean_object* v_reduction_394_; 
v_reduction_394_ = lean_ctor_get(v_x_392_, 0);
lean_inc_ref(v_reduction_394_);
return v_reduction_394_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get___boxed(lean_object* v_x_395_, lean_object* v_x_396_){
_start:
{
uint8_t v_x_15__boxed_397_; lean_object* v_res_398_; 
v_x_15__boxed_397_ = lean_unbox(v_x_395_);
v_res_398_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get(v_x_15__boxed_397_, v_x_396_);
lean_dec_ref(v_x_396_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set(uint8_t v_x_399_, lean_object* v_x_400_, lean_object* v_x_401_){
_start:
{
if (v_x_399_ == 0)
{
lean_object* v_reduction_402_; lean_object* v_rewriteSimp_403_; lean_object* v_ac_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_411_; 
v_reduction_402_ = lean_ctor_get(v_x_401_, 0);
v_rewriteSimp_403_ = lean_ctor_get(v_x_401_, 1);
v_ac_404_ = lean_ctor_get(v_x_401_, 3);
v_isSharedCheck_411_ = !lean_is_exclusive(v_x_401_);
if (v_isSharedCheck_411_ == 0)
{
lean_object* v_unused_412_; 
v_unused_412_ = lean_ctor_get(v_x_401_, 2);
lean_dec(v_unused_412_);
v___x_406_ = v_x_401_;
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_ac_404_);
lean_inc(v_rewriteSimp_403_);
lean_inc(v_reduction_402_);
lean_dec(v_x_401_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 2, v_x_400_);
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_reduction_402_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_rewriteSimp_403_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_x_400_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v_ac_404_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
else
{
lean_object* v_rewriteSimp_413_; lean_object* v_rewriteDSimp_414_; lean_object* v_ac_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_422_; 
v_rewriteSimp_413_ = lean_ctor_get(v_x_401_, 1);
v_rewriteDSimp_414_ = lean_ctor_get(v_x_401_, 2);
v_ac_415_ = lean_ctor_get(v_x_401_, 3);
v_isSharedCheck_422_ = !lean_is_exclusive(v_x_401_);
if (v_isSharedCheck_422_ == 0)
{
lean_object* v_unused_423_; 
v_unused_423_ = lean_ctor_get(v_x_401_, 0);
lean_dec(v_unused_423_);
v___x_417_ = v_x_401_;
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_ac_415_);
lean_inc(v_rewriteDSimp_414_);
lean_inc(v_rewriteSimp_413_);
lean_dec(v_x_401_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v___x_420_; 
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 0, v_x_400_);
v___x_420_ = v___x_417_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v_x_400_);
lean_ctor_set(v_reuseFailAlloc_421_, 1, v_rewriteSimp_413_);
lean_ctor_set(v_reuseFailAlloc_421_, 2, v_rewriteDSimp_414_);
lean_ctor_set(v_reuseFailAlloc_421_, 3, v_ac_415_);
v___x_420_ = v_reuseFailAlloc_421_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
return v___x_420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set___boxed(lean_object* v_x_424_, lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
uint8_t v_x_28__boxed_427_; lean_object* v_res_428_; 
v_x_28__boxed_427_ = lean_unbox(v_x_424_);
v_res_428_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set(v_x_28__boxed_427_, v_x_425_, v_x_426_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(lean_object* v_hyp_434_, lean_object* v_result_435_, lean_object* v_a_436_, lean_object* v_a_437_, lean_object* v_a_438_, lean_object* v_a_439_, lean_object* v_a_440_){
_start:
{
if (lean_obj_tag(v_result_435_) == 0)
{
lean_object* v___x_442_; 
lean_dec_ref_known(v_result_435_, 0);
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v_hyp_434_);
return v___x_442_;
}
else
{
lean_object* v_e_x27_443_; lean_object* v_proof_444_; lean_object* v_name_445_; lean_object* v_type_446_; lean_object* v_value_447_; lean_object* v_source_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_477_; 
v_e_x27_443_ = lean_ctor_get(v_result_435_, 0);
lean_inc_ref(v_e_x27_443_);
v_proof_444_ = lean_ctor_get(v_result_435_, 1);
lean_inc_ref(v_proof_444_);
lean_dec_ref_known(v_result_435_, 2);
v_name_445_ = lean_ctor_get(v_hyp_434_, 0);
v_type_446_ = lean_ctor_get(v_hyp_434_, 1);
v_value_447_ = lean_ctor_get(v_hyp_434_, 2);
v_source_448_ = lean_ctor_get(v_hyp_434_, 3);
v_isSharedCheck_477_ = !lean_is_exclusive(v_hyp_434_);
if (v_isSharedCheck_477_ == 0)
{
v___x_450_ = v_hyp_434_;
v_isShared_451_ = v_isSharedCheck_477_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_source_448_);
lean_inc(v_value_447_);
lean_inc(v_type_446_);
lean_inc(v_name_445_);
lean_dec(v_hyp_434_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_477_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; 
lean_inc_ref(v_type_446_);
v___x_452_ = l_Lean_Meta_Sym_getLevel___redArg(v_type_446_, v_a_436_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_452_) == 0)
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_468_; 
v_a_453_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_468_ == 0)
{
v___x_455_ = v___x_452_;
v_isShared_456_ = v_isSharedCheck_468_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_452_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_468_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_463_; 
v___x_457_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___closed__2));
v___x_458_ = lean_box(0);
v___x_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_459_, 0, v_a_453_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v___x_460_ = l_Lean_mkConst(v___x_457_, v___x_459_);
lean_inc_ref(v_e_x27_443_);
v___x_461_ = l_Lean_mkApp4(v___x_460_, v_type_446_, v_e_x27_443_, v_proof_444_, v_value_447_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 2, v___x_461_);
lean_ctor_set(v___x_450_, 1, v_e_x27_443_);
v___x_463_ = v___x_450_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_name_445_);
lean_ctor_set(v_reuseFailAlloc_467_, 1, v_e_x27_443_);
lean_ctor_set(v_reuseFailAlloc_467_, 2, v___x_461_);
lean_ctor_set(v_reuseFailAlloc_467_, 3, v_source_448_);
v___x_463_ = v_reuseFailAlloc_467_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_465_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_463_);
v___x_465_ = v___x_455_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_463_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
}
}
else
{
lean_object* v_a_469_; lean_object* v___x_471_; uint8_t v_isShared_472_; uint8_t v_isSharedCheck_476_; 
lean_del_object(v___x_450_);
lean_dec(v_source_448_);
lean_dec_ref(v_value_447_);
lean_dec_ref(v_type_446_);
lean_dec(v_name_445_);
lean_dec_ref(v_proof_444_);
lean_dec_ref(v_e_x27_443_);
v_a_469_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_476_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_476_ == 0)
{
v___x_471_ = v___x_452_;
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
else
{
lean_inc(v_a_469_);
lean_dec(v___x_452_);
v___x_471_ = lean_box(0);
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
v_resetjp_470_:
{
lean_object* v___x_474_; 
if (v_isShared_472_ == 0)
{
v___x_474_ = v___x_471_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_a_469_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg___boxed(lean_object* v_hyp_478_, lean_object* v_result_479_, lean_object* v_a_480_, lean_object* v_a_481_, lean_object* v_a_482_, lean_object* v_a_483_, lean_object* v_a_484_, lean_object* v_a_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(v_hyp_478_, v_result_479_, v_a_480_, v_a_481_, v_a_482_, v_a_483_, v_a_484_);
lean_dec(v_a_484_);
lean_dec_ref(v_a_483_);
lean_dec(v_a_482_);
lean_dec_ref(v_a_481_);
lean_dec(v_a_480_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult(lean_object* v_hyp_487_, lean_object* v_result_488_, lean_object* v_a_489_, lean_object* v_a_490_, lean_object* v_a_491_, lean_object* v_a_492_, lean_object* v_a_493_, lean_object* v_a_494_){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(v_hyp_487_, v_result_488_, v_a_490_, v_a_491_, v_a_492_, v_a_493_, v_a_494_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___boxed(lean_object* v_hyp_497_, lean_object* v_result_498_, lean_object* v_a_499_, lean_object* v_a_500_, lean_object* v_a_501_, lean_object* v_a_502_, lean_object* v_a_503_, lean_object* v_a_504_, lean_object* v_a_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult(v_hyp_497_, v_result_498_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
lean_dec(v_a_504_);
lean_dec_ref(v_a_503_);
lean_dec(v_a_502_);
lean_dec_ref(v_a_501_);
lean_dec(v_a_500_);
lean_dec_ref(v_a_499_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(lean_object* v_hyp_507_, lean_object* v_result_508_){
_start:
{
lean_object* v_name_510_; lean_object* v_type_511_; lean_object* v_value_512_; lean_object* v_source_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_522_; 
v_name_510_ = lean_ctor_get(v_hyp_507_, 0);
v_type_511_ = lean_ctor_get(v_hyp_507_, 1);
v_value_512_ = lean_ctor_get(v_hyp_507_, 2);
v_source_513_ = lean_ctor_get(v_hyp_507_, 3);
v_isSharedCheck_522_ = !lean_is_exclusive(v_hyp_507_);
if (v_isSharedCheck_522_ == 0)
{
v___x_515_ = v_hyp_507_;
v_isShared_516_ = v_isSharedCheck_522_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_source_513_);
lean_inc(v_value_512_);
lean_inc(v_type_511_);
lean_inc(v_name_510_);
lean_dec(v_hyp_507_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_522_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_517_; lean_object* v___x_519_; 
v___x_517_ = l_Lean_Meta_Sym_DSimp_Result_getResultExpr(v_type_511_, v_result_508_);
lean_dec_ref(v_type_511_);
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 1, v___x_517_);
v___x_519_ = v___x_515_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_name_510_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v___x_517_);
lean_ctor_set(v_reuseFailAlloc_521_, 2, v_value_512_);
lean_ctor_set(v_reuseFailAlloc_521_, 3, v_source_513_);
v___x_519_ = v_reuseFailAlloc_521_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
lean_object* v___x_520_; 
v___x_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
return v___x_520_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg___boxed(lean_object* v_hyp_523_, lean_object* v_result_524_, lean_object* v_a_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(v_hyp_523_, v_result_524_);
lean_dec_ref(v_result_524_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult(lean_object* v_hyp_527_, lean_object* v_result_528_, lean_object* v_a_529_, lean_object* v_a_530_, lean_object* v_a_531_, lean_object* v_a_532_, lean_object* v_a_533_, lean_object* v_a_534_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(v_hyp_527_, v_result_528_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___boxed(lean_object* v_hyp_537_, lean_object* v_result_538_, lean_object* v_a_539_, lean_object* v_a_540_, lean_object* v_a_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult(v_hyp_537_, v_result_538_, v_a_539_, v_a_540_, v_a_541_, v_a_542_, v_a_543_, v_a_544_);
lean_dec(v_a_544_);
lean_dec_ref(v_a_543_);
lean_dec(v_a_542_);
lean_dec_ref(v_a_541_);
lean_dec(v_a_540_);
lean_dec_ref(v_a_539_);
lean_dec_ref(v_result_538_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___redArg(lean_object* v_a_547_){
_start:
{
lean_object* v_config_549_; lean_object* v___x_550_; 
v_config_549_ = lean_ctor_get(v_a_547_, 0);
lean_inc_ref(v_config_549_);
v___x_550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_550_, 0, v_config_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___redArg___boxed(lean_object* v_a_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___redArg(v_a_551_);
lean_dec_ref(v_a_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig(lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_, lean_object* v_a_560_, lean_object* v_a_561_, lean_object* v_a_562_, lean_object* v_a_563_, lean_object* v_a_564_){
_start:
{
lean_object* v_config_566_; lean_object* v___x_567_; 
v_config_566_ = lean_ctor_get(v_a_554_, 0);
lean_inc_ref(v_config_566_);
v___x_567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_567_, 0, v_config_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig___boxed(lean_object* v_a_568_, lean_object* v_a_569_, lean_object* v_a_570_, lean_object* v_a_571_, lean_object* v_a_572_, lean_object* v_a_573_, lean_object* v_a_574_, lean_object* v_a_575_, lean_object* v_a_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getConfig(v_a_568_, v_a_569_, v_a_570_, v_a_571_, v_a_572_, v_a_573_, v_a_574_, v_a_575_, v_a_576_, v_a_577_, v_a_578_);
lean_dec(v_a_578_);
lean_dec_ref(v_a_577_);
lean_dec(v_a_576_);
lean_dec_ref(v_a_575_);
lean_dec(v_a_574_);
lean_dec_ref(v_a_573_);
lean_dec(v_a_572_);
lean_dec_ref(v_a_571_);
lean_dec(v_a_570_);
lean_dec(v_a_569_);
lean_dec_ref(v_a_568_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___redArg(lean_object* v_a_581_){
_start:
{
lean_object* v_mode_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_mode_583_ = lean_ctor_get(v_a_581_, 1);
v___x_584_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes(v_mode_583_);
v___x_585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___redArg___boxed(lean_object* v_a_586_, lean_object* v_a_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___redArg(v_a_586_);
lean_dec_ref(v_a_586_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes(lean_object* v_a_589_, lean_object* v_a_590_, lean_object* v_a_591_, lean_object* v_a_592_, lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_a_596_, lean_object* v_a_597_, lean_object* v_a_598_, lean_object* v_a_599_){
_start:
{
lean_object* v_mode_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v_mode_601_ = lean_ctor_get(v_a_589_, 1);
v___x_602_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_restrictedTypes(v_mode_601_);
v___x_603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes___boxed(lean_object* v_a_604_, lean_object* v_a_605_, lean_object* v_a_606_, lean_object* v_a_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_, lean_object* v_a_611_, lean_object* v_a_612_, lean_object* v_a_613_, lean_object* v_a_614_, lean_object* v_a_615_){
_start:
{
lean_object* v_res_616_; 
v_res_616_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getRestrictedTypes(v_a_604_, v_a_605_, v_a_606_, v_a_607_, v_a_608_, v_a_609_, v_a_610_, v_a_611_, v_a_612_, v_a_613_, v_a_614_);
lean_dec(v_a_614_);
lean_dec_ref(v_a_613_);
lean_dec(v_a_612_);
lean_dec_ref(v_a_611_);
lean_dec(v_a_610_);
lean_dec_ref(v_a_609_);
lean_dec(v_a_608_);
lean_dec_ref(v_a_607_);
lean_dec(v_a_606_);
lean_dec(v_a_605_);
lean_dec_ref(v_a_604_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___redArg(lean_object* v_a_617_){
_start:
{
lean_object* v_mode_619_; uint8_t v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v_mode_619_ = lean_ctor_get(v_a_617_, 1);
v___x_620_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(v_mode_619_);
v___x_621_ = lean_box(v___x_620_);
v___x_622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___redArg___boxed(lean_object* v_a_623_, lean_object* v_a_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___redArg(v_a_623_);
lean_dec_ref(v_a_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode(lean_object* v_a_626_, lean_object* v_a_627_, lean_object* v_a_628_, lean_object* v_a_629_, lean_object* v_a_630_, lean_object* v_a_631_, lean_object* v_a_632_, lean_object* v_a_633_, lean_object* v_a_634_, lean_object* v_a_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_mode_638_; uint8_t v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v_mode_638_ = lean_ctor_get(v_a_626_, 1);
v___x_639_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Mode_isPush(v_mode_638_);
v___x_640_ = lean_box(v___x_639_);
v___x_641_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode___boxed(lean_object* v_a_642_, lean_object* v_a_643_, lean_object* v_a_644_, lean_object* v_a_645_, lean_object* v_a_646_, lean_object* v_a_647_, lean_object* v_a_648_, lean_object* v_a_649_, lean_object* v_a_650_, lean_object* v_a_651_, lean_object* v_a_652_, lean_object* v_a_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_isPushMode(v_a_642_, v_a_643_, v_a_644_, v_a_645_, v_a_646_, v_a_647_, v_a_648_, v_a_649_, v_a_650_, v_a_651_, v_a_652_);
lean_dec(v_a_652_);
lean_dec_ref(v_a_651_);
lean_dec(v_a_650_);
lean_dec_ref(v_a_649_);
lean_dec(v_a_648_);
lean_dec_ref(v_a_647_);
lean_dec(v_a_646_);
lean_dec_ref(v_a_645_);
lean_dec(v_a_644_);
lean_dec(v_a_643_);
lean_dec_ref(v_a_642_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___redArg(lean_object* v_a_655_){
_start:
{
lean_object* v___x_657_; lean_object* v_target_658_; lean_object* v___x_659_; 
v___x_657_ = lean_st_ref_get(v_a_655_);
v_target_658_ = lean_ctor_get(v___x_657_, 2);
lean_inc_ref(v_target_658_);
lean_dec(v___x_657_);
v___x_659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_659_, 0, v_target_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___redArg___boxed(lean_object* v_a_660_, lean_object* v_a_661_){
_start:
{
lean_object* v_res_662_; 
v_res_662_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___redArg(v_a_660_);
lean_dec(v_a_660_);
return v_res_662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget(lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_a_669_, lean_object* v_a_670_, lean_object* v_a_671_, lean_object* v_a_672_, lean_object* v_a_673_){
_start:
{
lean_object* v___x_675_; lean_object* v_target_676_; lean_object* v___x_677_; 
v___x_675_ = lean_st_ref_get(v_a_664_);
v_target_676_ = lean_ctor_get(v___x_675_, 2);
lean_inc_ref(v_target_676_);
lean_dec(v___x_675_);
v___x_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_677_, 0, v_target_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget___boxed(lean_object* v_a_678_, lean_object* v_a_679_, lean_object* v_a_680_, lean_object* v_a_681_, lean_object* v_a_682_, lean_object* v_a_683_, lean_object* v_a_684_, lean_object* v_a_685_, lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTarget(v_a_678_, v_a_679_, v_a_680_, v_a_681_, v_a_682_, v_a_683_, v_a_684_, v_a_685_, v_a_686_, v_a_687_, v_a_688_);
lean_dec(v_a_688_);
lean_dec_ref(v_a_687_);
lean_dec(v_a_686_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_684_);
lean_dec_ref(v_a_683_);
lean_dec(v_a_682_);
lean_dec_ref(v_a_681_);
lean_dec(v_a_680_);
lean_dec(v_a_679_);
lean_dec_ref(v_a_678_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___redArg(lean_object* v_a_691_){
_start:
{
lean_object* v___x_693_; lean_object* v_target_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_693_ = lean_st_ref_get(v_a_691_);
v_target_694_ = lean_ctor_get(v___x_693_, 2);
lean_inc_ref(v_target_694_);
lean_dec(v___x_693_);
v___x_695_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId(v_target_694_);
lean_dec_ref(v_target_694_);
v___x_696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_696_, 0, v___x_695_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___redArg___boxed(lean_object* v_a_697_, lean_object* v_a_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___redArg(v_a_697_);
lean_dec(v_a_697_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId(lean_object* v_a_700_, lean_object* v_a_701_, lean_object* v_a_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_, lean_object* v_a_708_, lean_object* v_a_709_, lean_object* v_a_710_){
_start:
{
lean_object* v___x_712_; lean_object* v_target_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_712_ = lean_st_ref_get(v_a_701_);
v_target_713_ = lean_ctor_get(v___x_712_, 2);
lean_inc_ref(v_target_713_);
lean_dec(v___x_712_);
v___x_714_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Target_mvarId(v_target_713_);
lean_dec_ref(v_target_713_);
v___x_715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_715_, 0, v___x_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId___boxed(lean_object* v_a_716_, lean_object* v_a_717_, lean_object* v_a_718_, lean_object* v_a_719_, lean_object* v_a_720_, lean_object* v_a_721_, lean_object* v_a_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTargetMVarId(v_a_716_, v_a_717_, v_a_718_, v_a_719_, v_a_720_, v_a_721_, v_a_722_, v_a_723_, v_a_724_, v_a_725_, v_a_726_);
lean_dec(v_a_726_);
lean_dec_ref(v_a_725_);
lean_dec(v_a_724_);
lean_dec_ref(v_a_723_);
lean_dec(v_a_722_);
lean_dec_ref(v_a_721_);
lean_dec(v_a_720_);
lean_dec_ref(v_a_719_);
lean_dec(v_a_718_);
lean_dec(v_a_717_);
lean_dec_ref(v_a_716_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___redArg(lean_object* v_target_729_, lean_object* v_a_730_){
_start:
{
lean_object* v___x_732_; lean_object* v_caches_733_; lean_object* v_typeAnalysis_734_; lean_object* v_hypotheses_735_; uint8_t v_didChange_736_; lean_object* v_eprBvProblem_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_747_; 
v___x_732_ = lean_st_ref_take(v_a_730_);
v_caches_733_ = lean_ctor_get(v___x_732_, 0);
v_typeAnalysis_734_ = lean_ctor_get(v___x_732_, 1);
v_hypotheses_735_ = lean_ctor_get(v___x_732_, 3);
v_didChange_736_ = lean_ctor_get_uint8(v___x_732_, sizeof(void*)*5);
v_eprBvProblem_737_ = lean_ctor_get(v___x_732_, 4);
v_isSharedCheck_747_ = !lean_is_exclusive(v___x_732_);
if (v_isSharedCheck_747_ == 0)
{
lean_object* v_unused_748_; 
v_unused_748_ = lean_ctor_get(v___x_732_, 2);
lean_dec(v_unused_748_);
v___x_739_ = v___x_732_;
v_isShared_740_ = v_isSharedCheck_747_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_eprBvProblem_737_);
lean_inc(v_hypotheses_735_);
lean_inc(v_typeAnalysis_734_);
lean_inc(v_caches_733_);
lean_dec(v___x_732_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_747_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_743_; 
v___x_741_ = lean_box(0);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 2, v_target_729_);
v___x_743_ = v___x_739_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v_caches_733_);
lean_ctor_set(v_reuseFailAlloc_746_, 1, v_typeAnalysis_734_);
lean_ctor_set(v_reuseFailAlloc_746_, 2, v_target_729_);
lean_ctor_set(v_reuseFailAlloc_746_, 3, v_hypotheses_735_);
lean_ctor_set(v_reuseFailAlloc_746_, 4, v_eprBvProblem_737_);
lean_ctor_set_uint8(v_reuseFailAlloc_746_, sizeof(void*)*5, v_didChange_736_);
v___x_743_ = v_reuseFailAlloc_746_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_744_ = lean_st_ref_put(v_a_730_, v___x_743_);
v___x_745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_741_);
return v___x_745_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___redArg___boxed(lean_object* v_target_749_, lean_object* v_a_750_, lean_object* v_a_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___redArg(v_target_749_, v_a_750_);
lean_dec(v_a_750_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget(lean_object* v_target_753_, lean_object* v_a_754_, lean_object* v_a_755_, lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_, lean_object* v_a_761_, lean_object* v_a_762_, lean_object* v_a_763_, lean_object* v_a_764_){
_start:
{
lean_object* v___x_766_; lean_object* v_caches_767_; lean_object* v_typeAnalysis_768_; lean_object* v_hypotheses_769_; uint8_t v_didChange_770_; lean_object* v_eprBvProblem_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_781_; 
v___x_766_ = lean_st_ref_take(v_a_755_);
v_caches_767_ = lean_ctor_get(v___x_766_, 0);
v_typeAnalysis_768_ = lean_ctor_get(v___x_766_, 1);
v_hypotheses_769_ = lean_ctor_get(v___x_766_, 3);
v_didChange_770_ = lean_ctor_get_uint8(v___x_766_, sizeof(void*)*5);
v_eprBvProblem_771_ = lean_ctor_get(v___x_766_, 4);
v_isSharedCheck_781_ = !lean_is_exclusive(v___x_766_);
if (v_isSharedCheck_781_ == 0)
{
lean_object* v_unused_782_; 
v_unused_782_ = lean_ctor_get(v___x_766_, 2);
lean_dec(v_unused_782_);
v___x_773_ = v___x_766_;
v_isShared_774_ = v_isSharedCheck_781_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_eprBvProblem_771_);
lean_inc(v_hypotheses_769_);
lean_inc(v_typeAnalysis_768_);
lean_inc(v_caches_767_);
lean_dec(v___x_766_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_781_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
lean_object* v___x_775_; lean_object* v___x_777_; 
v___x_775_ = lean_box(0);
if (v_isShared_774_ == 0)
{
lean_ctor_set(v___x_773_, 2, v_target_753_);
v___x_777_ = v___x_773_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_caches_767_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_typeAnalysis_768_);
lean_ctor_set(v_reuseFailAlloc_780_, 2, v_target_753_);
lean_ctor_set(v_reuseFailAlloc_780_, 3, v_hypotheses_769_);
lean_ctor_set(v_reuseFailAlloc_780_, 4, v_eprBvProblem_771_);
lean_ctor_set_uint8(v_reuseFailAlloc_780_, sizeof(void*)*5, v_didChange_770_);
v___x_777_ = v_reuseFailAlloc_780_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_778_ = lean_st_ref_put(v_a_755_, v___x_777_);
v___x_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_775_);
return v___x_779_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget___boxed(lean_object* v_target_783_, lean_object* v_a_784_, lean_object* v_a_785_, lean_object* v_a_786_, lean_object* v_a_787_, lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_, lean_object* v_a_794_, lean_object* v_a_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setTarget(v_target_783_, v_a_784_, v_a_785_, v_a_786_, v_a_787_, v_a_788_, v_a_789_, v_a_790_, v_a_791_, v_a_792_, v_a_793_, v_a_794_);
lean_dec(v_a_794_);
lean_dec_ref(v_a_793_);
lean_dec(v_a_792_);
lean_dec_ref(v_a_791_);
lean_dec(v_a_790_);
lean_dec_ref(v_a_789_);
lean_dec(v_a_788_);
lean_dec_ref(v_a_787_);
lean_dec(v_a_786_);
lean_dec(v_a_785_);
lean_dec_ref(v_a_784_);
return v_res_796_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0(void){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l_instMonadControlReaderT___redArg();
return v___x_797_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1(void){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_instMonadControlStateRefT_x27___redArg();
return v___x_798_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2(void){
_start:
{
lean_object* v___x_799_; 
v___x_799_ = l_instMonadEIO___redArg();
return v___x_799_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3(void){
_start:
{
lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_800_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__2);
v___x_801_ = l_StateRefT_x27_instMonad___redArg(v___x_800_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg(lean_object* v_x_806_, lean_object* v_a_807_, lean_object* v_a_808_, lean_object* v_a_809_, lean_object* v_a_810_, lean_object* v_a_811_, lean_object* v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_, lean_object* v_a_816_){
_start:
{
lean_object* v___x_818_; lean_object* v_target_819_; 
v___x_818_ = lean_st_ref_get(v_a_807_);
v_target_819_ = lean_ctor_get(v___x_818_, 2);
lean_inc_ref(v_target_819_);
lean_dec(v___x_818_);
if (lean_obj_tag(v_target_819_) == 2)
{
lean_object* v_goal_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_949_; 
v_goal_820_ = lean_ctor_get(v_target_819_, 0);
v_isSharedCheck_949_ = !lean_is_exclusive(v_target_819_);
if (v_isSharedCheck_949_ == 0)
{
v___x_822_ = v_target_819_;
v_isShared_823_ = v_isSharedCheck_949_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_goal_820_);
lean_dec(v_target_819_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_949_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v_toApplicative_827_; lean_object* v_toFunctor_828_; lean_object* v_toSeq_829_; lean_object* v_toSeqLeft_830_; lean_object* v_toSeqRight_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___f_834_; lean_object* v___f_835_; lean_object* v___x_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___f_845_; lean_object* v___f_846_; lean_object* v___x_847_; lean_object* v___f_848_; lean_object* v___f_849_; lean_object* v___x_850_; lean_object* v___f_851_; lean_object* v___f_852_; lean_object* v___x_853_; lean_object* v___f_854_; lean_object* v___f_855_; lean_object* v___x_856_; lean_object* v___f_857_; lean_object* v___f_858_; lean_object* v___x_859_; lean_object* v_toApplicative_860_; lean_object* v_toFunctor_861_; lean_object* v_toSeq_862_; lean_object* v_toSeqLeft_863_; lean_object* v_toSeqRight_864_; lean_object* v___f_865_; lean_object* v___f_866_; lean_object* v___x_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_object* v___f_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v_toApplicative_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_947_; 
v___x_824_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0);
v___x_825_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1);
v___x_826_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_827_ = lean_ctor_get(v___x_826_, 0);
v_toFunctor_828_ = lean_ctor_get(v_toApplicative_827_, 0);
v_toSeq_829_ = lean_ctor_get(v_toApplicative_827_, 2);
v_toSeqLeft_830_ = lean_ctor_get(v_toApplicative_827_, 3);
v_toSeqRight_831_ = lean_ctor_get(v_toApplicative_827_, 4);
v___f_832_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_833_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_828_, 2);
v___f_834_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_834_, 0, v_toFunctor_828_);
v___f_835_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_835_, 0, v_toFunctor_828_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v___f_834_);
lean_ctor_set(v___x_836_, 1, v___f_835_);
lean_inc(v_toSeqRight_831_);
v___f_837_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_837_, 0, v_toSeqRight_831_);
lean_inc(v_toSeqLeft_830_);
v___f_838_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_838_, 0, v_toSeqLeft_830_);
lean_inc(v_toSeq_829_);
v___f_839_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_839_, 0, v_toSeq_829_);
v___x_840_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_840_, 0, v___x_836_);
lean_ctor_set(v___x_840_, 1, v___f_832_);
lean_ctor_set(v___x_840_, 2, v___f_839_);
lean_ctor_set(v___x_840_, 3, v___f_838_);
lean_ctor_set(v___x_840_, 4, v___f_837_);
v___x_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v___f_833_);
v___x_842_ = l_StateRefT_x27_instMonad___redArg(v___x_841_);
v___x_843_ = lean_alloc_closure((void*)(l_ReaderT_pure___boxed), 6, 3);
lean_closure_set(v___x_843_, 0, lean_box(0));
lean_closure_set(v___x_843_, 1, lean_box(0));
lean_closure_set(v___x_843_, 2, v___x_842_);
v___x_844_ = l_instMonadControlTOfPure___redArg(v___x_843_);
lean_inc_ref(v___x_844_);
v___f_845_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_845_, 0, v___x_825_);
lean_closure_set(v___f_845_, 1, v___x_844_);
v___f_846_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_846_, 0, v___x_825_);
lean_closure_set(v___f_846_, 1, v___x_844_);
v___x_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_847_, 0, v___f_845_);
lean_ctor_set(v___x_847_, 1, v___f_846_);
lean_inc_ref(v___x_847_);
v___f_848_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_848_, 0, v___x_824_);
lean_closure_set(v___f_848_, 1, v___x_847_);
v___f_849_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_849_, 0, v___x_824_);
lean_closure_set(v___f_849_, 1, v___x_847_);
v___x_850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_850_, 0, v___f_848_);
lean_ctor_set(v___x_850_, 1, v___f_849_);
lean_inc_ref(v___x_850_);
v___f_851_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_851_, 0, v___x_825_);
lean_closure_set(v___f_851_, 1, v___x_850_);
v___f_852_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_852_, 0, v___x_825_);
lean_closure_set(v___f_852_, 1, v___x_850_);
v___x_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_853_, 0, v___f_851_);
lean_ctor_set(v___x_853_, 1, v___f_852_);
lean_inc_ref(v___x_853_);
v___f_854_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_854_, 0, v___x_824_);
lean_closure_set(v___f_854_, 1, v___x_853_);
v___f_855_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_855_, 0, v___x_824_);
lean_closure_set(v___f_855_, 1, v___x_853_);
v___x_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_856_, 0, v___f_854_);
lean_ctor_set(v___x_856_, 1, v___f_855_);
lean_inc_ref(v___x_856_);
v___f_857_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_857_, 0, v___x_824_);
lean_closure_set(v___f_857_, 1, v___x_856_);
v___f_858_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_858_, 0, v___x_824_);
lean_closure_set(v___f_858_, 1, v___x_856_);
v___x_859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_859_, 0, v___f_857_);
lean_ctor_set(v___x_859_, 1, v___f_858_);
v_toApplicative_860_ = lean_ctor_get(v___x_826_, 0);
v_toFunctor_861_ = lean_ctor_get(v_toApplicative_860_, 0);
v_toSeq_862_ = lean_ctor_get(v_toApplicative_860_, 2);
v_toSeqLeft_863_ = lean_ctor_get(v_toApplicative_860_, 3);
v_toSeqRight_864_ = lean_ctor_get(v_toApplicative_860_, 4);
lean_inc_ref_n(v_toFunctor_861_, 2);
v___f_865_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_865_, 0, v_toFunctor_861_);
v___f_866_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_866_, 0, v_toFunctor_861_);
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v___f_865_);
lean_ctor_set(v___x_867_, 1, v___f_866_);
lean_inc(v_toSeqRight_864_);
v___f_868_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_868_, 0, v_toSeqRight_864_);
lean_inc(v_toSeqLeft_863_);
v___f_869_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_869_, 0, v_toSeqLeft_863_);
lean_inc(v_toSeq_862_);
v___f_870_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_870_, 0, v_toSeq_862_);
v___x_871_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_871_, 0, v___x_867_);
lean_ctor_set(v___x_871_, 1, v___f_832_);
lean_ctor_set(v___x_871_, 2, v___f_870_);
lean_ctor_set(v___x_871_, 3, v___f_869_);
lean_ctor_set(v___x_871_, 4, v___f_868_);
v___x_872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_872_, 0, v___x_871_);
lean_ctor_set(v___x_872_, 1, v___f_833_);
v___x_873_ = l_StateRefT_x27_instMonad___redArg(v___x_872_);
v_toApplicative_874_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_947_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_947_ == 0)
{
lean_object* v_unused_948_; 
v_unused_948_ = lean_ctor_get(v___x_873_, 1);
lean_dec(v_unused_948_);
v___x_876_ = v___x_873_;
v_isShared_877_ = v_isSharedCheck_947_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_toApplicative_874_);
lean_dec(v___x_873_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_947_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v_toFunctor_878_; lean_object* v_toSeq_879_; lean_object* v_toSeqLeft_880_; lean_object* v_toSeqRight_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_945_; 
v_toFunctor_878_ = lean_ctor_get(v_toApplicative_874_, 0);
v_toSeq_879_ = lean_ctor_get(v_toApplicative_874_, 2);
v_toSeqLeft_880_ = lean_ctor_get(v_toApplicative_874_, 3);
v_toSeqRight_881_ = lean_ctor_get(v_toApplicative_874_, 4);
v_isSharedCheck_945_ = !lean_is_exclusive(v_toApplicative_874_);
if (v_isSharedCheck_945_ == 0)
{
lean_object* v_unused_946_; 
v_unused_946_ = lean_ctor_get(v_toApplicative_874_, 1);
lean_dec(v_unused_946_);
v___x_883_ = v_toApplicative_874_;
v_isShared_884_ = v_isSharedCheck_945_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_toSeqRight_881_);
lean_inc(v_toSeqLeft_880_);
lean_inc(v_toSeq_879_);
lean_inc(v_toFunctor_878_);
lean_dec(v_toApplicative_874_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_945_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___f_885_; lean_object* v___f_886_; lean_object* v___f_887_; lean_object* v___f_888_; lean_object* v___x_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___x_894_; 
v___f_885_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_886_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_878_);
v___f_887_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_887_, 0, v_toFunctor_878_);
v___f_888_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_888_, 0, v_toFunctor_878_);
v___x_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_889_, 0, v___f_887_);
lean_ctor_set(v___x_889_, 1, v___f_888_);
v___f_890_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_890_, 0, v_toSeqRight_881_);
v___f_891_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_891_, 0, v_toSeqLeft_880_);
v___f_892_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_892_, 0, v_toSeq_879_);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 4, v___f_890_);
lean_ctor_set(v___x_883_, 3, v___f_891_);
lean_ctor_set(v___x_883_, 2, v___f_892_);
lean_ctor_set(v___x_883_, 1, v___f_885_);
lean_ctor_set(v___x_883_, 0, v___x_889_);
v___x_894_ = v___x_883_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_889_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v___f_885_);
lean_ctor_set(v_reuseFailAlloc_944_, 2, v___f_892_);
lean_ctor_set(v_reuseFailAlloc_944_, 3, v___f_891_);
lean_ctor_set(v_reuseFailAlloc_944_, 4, v___f_890_);
v___x_894_ = v_reuseFailAlloc_944_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
lean_object* v___x_896_; 
if (v_isShared_877_ == 0)
{
lean_ctor_set(v___x_876_, 1, v___f_886_);
lean_ctor_set(v___x_876_, 0, v___x_894_);
v___x_896_ = v___x_876_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_943_, 1, v___f_886_);
v___x_896_ = v_reuseFailAlloc_943_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v_mvarId_902_; lean_object* v___x_903_; lean_object* v___x_5160__overap_904_; lean_object* v___x_905_; 
v___x_897_ = l_StateRefT_x27_instMonad___redArg(v___x_896_);
v___x_898_ = l_ReaderT_instMonad___redArg(v___x_897_);
v___x_899_ = l_StateRefT_x27_instMonad___redArg(v___x_898_);
v___x_900_ = l_ReaderT_instMonad___redArg(v___x_899_);
v___x_901_ = l_ReaderT_instMonad___redArg(v___x_900_);
v_mvarId_902_ = lean_ctor_get(v_goal_820_, 1);
lean_inc(v_mvarId_902_);
v___x_903_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_GoalM_runCore___boxed), 13, 3);
lean_closure_set(v___x_903_, 0, lean_box(0));
lean_closure_set(v___x_903_, 1, v_goal_820_);
lean_closure_set(v___x_903_, 2, v_x_806_);
v___x_5160__overap_904_ = l_Lean_MVarId_withContext___redArg(v___x_859_, v___x_901_, v_mvarId_902_, v___x_903_);
lean_inc(v_a_816_);
lean_inc_ref(v_a_815_);
lean_inc(v_a_814_);
lean_inc_ref(v_a_813_);
lean_inc(v_a_812_);
lean_inc_ref(v_a_811_);
lean_inc(v_a_810_);
lean_inc_ref(v_a_809_);
lean_inc(v_a_808_);
v___x_905_ = lean_apply_10(v___x_5160__overap_904_, v_a_808_, v_a_809_, v_a_810_, v_a_811_, v_a_812_, v_a_813_, v_a_814_, v_a_815_, v_a_816_, lean_box(0));
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v_a_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_934_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_934_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_934_ == 0)
{
v___x_908_ = v___x_905_;
v_isShared_909_ = v_isSharedCheck_934_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_a_906_);
lean_dec(v___x_905_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_934_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v_fst_910_; lean_object* v_snd_911_; lean_object* v___x_913_; 
v_fst_910_ = lean_ctor_get(v_a_906_, 0);
lean_inc(v_fst_910_);
v_snd_911_ = lean_ctor_get(v_a_906_, 1);
lean_inc(v_snd_911_);
lean_dec(v_a_906_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 0, v_snd_911_);
v___x_913_ = v___x_822_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_933_; 
v_reuseFailAlloc_933_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_933_, 0, v_snd_911_);
v___x_913_ = v_reuseFailAlloc_933_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
lean_object* v___x_914_; lean_object* v_caches_915_; lean_object* v_typeAnalysis_916_; lean_object* v_hypotheses_917_; uint8_t v_didChange_918_; lean_object* v_eprBvProblem_919_; lean_object* v___x_921_; uint8_t v_isShared_922_; uint8_t v_isSharedCheck_931_; 
v___x_914_ = lean_st_ref_take(v_a_807_);
v_caches_915_ = lean_ctor_get(v___x_914_, 0);
v_typeAnalysis_916_ = lean_ctor_get(v___x_914_, 1);
v_hypotheses_917_ = lean_ctor_get(v___x_914_, 3);
v_didChange_918_ = lean_ctor_get_uint8(v___x_914_, sizeof(void*)*5);
v_eprBvProblem_919_ = lean_ctor_get(v___x_914_, 4);
v_isSharedCheck_931_ = !lean_is_exclusive(v___x_914_);
if (v_isSharedCheck_931_ == 0)
{
lean_object* v_unused_932_; 
v_unused_932_ = lean_ctor_get(v___x_914_, 2);
lean_dec(v_unused_932_);
v___x_921_ = v___x_914_;
v_isShared_922_ = v_isSharedCheck_931_;
goto v_resetjp_920_;
}
else
{
lean_inc(v_eprBvProblem_919_);
lean_inc(v_hypotheses_917_);
lean_inc(v_typeAnalysis_916_);
lean_inc(v_caches_915_);
lean_dec(v___x_914_);
v___x_921_ = lean_box(0);
v_isShared_922_ = v_isSharedCheck_931_;
goto v_resetjp_920_;
}
v_resetjp_920_:
{
lean_object* v___x_924_; 
if (v_isShared_922_ == 0)
{
lean_ctor_set(v___x_921_, 2, v___x_913_);
v___x_924_ = v___x_921_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v_caches_915_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v_typeAnalysis_916_);
lean_ctor_set(v_reuseFailAlloc_930_, 2, v___x_913_);
lean_ctor_set(v_reuseFailAlloc_930_, 3, v_hypotheses_917_);
lean_ctor_set(v_reuseFailAlloc_930_, 4, v_eprBvProblem_919_);
lean_ctor_set_uint8(v_reuseFailAlloc_930_, sizeof(void*)*5, v_didChange_918_);
v___x_924_ = v_reuseFailAlloc_930_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_928_; 
v___x_925_ = lean_st_ref_put(v_a_807_, v___x_924_);
v___x_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_926_, 0, v_fst_910_);
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 0, v___x_926_);
v___x_928_ = v___x_908_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v___x_926_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
}
}
}
else
{
lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_942_; 
lean_del_object(v___x_822_);
v_a_935_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_942_ == 0)
{
v___x_937_ = v___x_905_;
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_dec(v___x_905_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_a_935_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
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
lean_object* v___x_950_; lean_object* v___x_951_; 
lean_dec_ref(v_target_819_);
lean_dec_ref(v_x_806_);
v___x_950_ = lean_box(0);
v___x_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_951_, 0, v___x_950_);
return v___x_951_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___boxed(lean_object* v_x_952_, lean_object* v_a_953_, lean_object* v_a_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_, lean_object* v_a_962_, lean_object* v_a_963_){
_start:
{
lean_object* v_res_964_; 
v_res_964_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg(v_x_952_, v_a_953_, v_a_954_, v_a_955_, v_a_956_, v_a_957_, v_a_958_, v_a_959_, v_a_960_, v_a_961_, v_a_962_);
lean_dec(v_a_962_);
lean_dec_ref(v_a_961_);
lean_dec(v_a_960_);
lean_dec_ref(v_a_959_);
lean_dec(v_a_958_);
lean_dec_ref(v_a_957_);
lean_dec(v_a_956_);
lean_dec_ref(v_a_955_);
lean_dec(v_a_954_);
lean_dec(v_a_953_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal(lean_object* v_00_u03b1_965_, lean_object* v_x_966_, lean_object* v_a_967_, lean_object* v_a_968_, lean_object* v_a_969_, lean_object* v_a_970_, lean_object* v_a_971_, lean_object* v_a_972_, lean_object* v_a_973_, lean_object* v_a_974_, lean_object* v_a_975_, lean_object* v_a_976_, lean_object* v_a_977_){
_start:
{
lean_object* v___x_979_; lean_object* v_target_980_; 
v___x_979_ = lean_st_ref_get(v_a_968_);
v_target_980_ = lean_ctor_get(v___x_979_, 2);
lean_inc_ref(v_target_980_);
lean_dec(v___x_979_);
if (lean_obj_tag(v_target_980_) == 2)
{
lean_object* v_goal_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_1110_; 
v_goal_981_ = lean_ctor_get(v_target_980_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_target_980_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_983_ = v_target_980_;
v_isShared_984_ = v_isSharedCheck_1110_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_goal_981_);
lean_dec(v_target_980_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_1110_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v_toApplicative_988_; lean_object* v_toFunctor_989_; lean_object* v_toSeq_990_; lean_object* v_toSeqLeft_991_; lean_object* v_toSeqRight_992_; lean_object* v___f_993_; lean_object* v___f_994_; lean_object* v___f_995_; lean_object* v___f_996_; lean_object* v___x_997_; lean_object* v___f_998_; lean_object* v___f_999_; lean_object* v___f_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___f_1006_; lean_object* v___f_1007_; lean_object* v___x_1008_; lean_object* v___f_1009_; lean_object* v___f_1010_; lean_object* v___x_1011_; lean_object* v___f_1012_; lean_object* v___f_1013_; lean_object* v___x_1014_; lean_object* v___f_1015_; lean_object* v___f_1016_; lean_object* v___x_1017_; lean_object* v___f_1018_; lean_object* v___f_1019_; lean_object* v___x_1020_; lean_object* v_toApplicative_1021_; lean_object* v_toFunctor_1022_; lean_object* v_toSeq_1023_; lean_object* v_toSeqLeft_1024_; lean_object* v_toSeqRight_1025_; lean_object* v___f_1026_; lean_object* v___f_1027_; lean_object* v___x_1028_; lean_object* v___f_1029_; lean_object* v___f_1030_; lean_object* v___f_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v_toApplicative_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1108_; 
v___x_985_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__0);
v___x_986_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__1);
v___x_987_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_988_ = lean_ctor_get(v___x_987_, 0);
v_toFunctor_989_ = lean_ctor_get(v_toApplicative_988_, 0);
v_toSeq_990_ = lean_ctor_get(v_toApplicative_988_, 2);
v_toSeqLeft_991_ = lean_ctor_get(v_toApplicative_988_, 3);
v_toSeqRight_992_ = lean_ctor_get(v_toApplicative_988_, 4);
v___f_993_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_994_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_989_, 2);
v___f_995_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_995_, 0, v_toFunctor_989_);
v___f_996_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_996_, 0, v_toFunctor_989_);
v___x_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_997_, 0, v___f_995_);
lean_ctor_set(v___x_997_, 1, v___f_996_);
lean_inc(v_toSeqRight_992_);
v___f_998_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_998_, 0, v_toSeqRight_992_);
lean_inc(v_toSeqLeft_991_);
v___f_999_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_999_, 0, v_toSeqLeft_991_);
lean_inc(v_toSeq_990_);
v___f_1000_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1000_, 0, v_toSeq_990_);
v___x_1001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1001_, 0, v___x_997_);
lean_ctor_set(v___x_1001_, 1, v___f_993_);
lean_ctor_set(v___x_1001_, 2, v___f_1000_);
lean_ctor_set(v___x_1001_, 3, v___f_999_);
lean_ctor_set(v___x_1001_, 4, v___f_998_);
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v___x_1001_);
lean_ctor_set(v___x_1002_, 1, v___f_994_);
v___x_1003_ = l_StateRefT_x27_instMonad___redArg(v___x_1002_);
v___x_1004_ = lean_alloc_closure((void*)(l_ReaderT_pure___boxed), 6, 3);
lean_closure_set(v___x_1004_, 0, lean_box(0));
lean_closure_set(v___x_1004_, 1, lean_box(0));
lean_closure_set(v___x_1004_, 2, v___x_1003_);
v___x_1005_ = l_instMonadControlTOfPure___redArg(v___x_1004_);
lean_inc_ref(v___x_1005_);
v___f_1006_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_1006_, 0, v___x_986_);
lean_closure_set(v___f_1006_, 1, v___x_1005_);
v___f_1007_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_1007_, 0, v___x_986_);
lean_closure_set(v___f_1007_, 1, v___x_1005_);
v___x_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1008_, 0, v___f_1006_);
lean_ctor_set(v___x_1008_, 1, v___f_1007_);
lean_inc_ref(v___x_1008_);
v___f_1009_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_1009_, 0, v___x_985_);
lean_closure_set(v___f_1009_, 1, v___x_1008_);
v___f_1010_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_1010_, 0, v___x_985_);
lean_closure_set(v___f_1010_, 1, v___x_1008_);
v___x_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1011_, 0, v___f_1009_);
lean_ctor_set(v___x_1011_, 1, v___f_1010_);
lean_inc_ref(v___x_1011_);
v___f_1012_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_1012_, 0, v___x_986_);
lean_closure_set(v___f_1012_, 1, v___x_1011_);
v___f_1013_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_1013_, 0, v___x_986_);
lean_closure_set(v___f_1013_, 1, v___x_1011_);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___f_1012_);
lean_ctor_set(v___x_1014_, 1, v___f_1013_);
lean_inc_ref(v___x_1014_);
v___f_1015_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_1015_, 0, v___x_985_);
lean_closure_set(v___f_1015_, 1, v___x_1014_);
v___f_1016_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_1016_, 0, v___x_985_);
lean_closure_set(v___f_1016_, 1, v___x_1014_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v___f_1015_);
lean_ctor_set(v___x_1017_, 1, v___f_1016_);
lean_inc_ref(v___x_1017_);
v___f_1018_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_1018_, 0, v___x_985_);
lean_closure_set(v___f_1018_, 1, v___x_1017_);
v___f_1019_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_1019_, 0, v___x_985_);
lean_closure_set(v___f_1019_, 1, v___x_1017_);
v___x_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1020_, 0, v___f_1018_);
lean_ctor_set(v___x_1020_, 1, v___f_1019_);
v_toApplicative_1021_ = lean_ctor_get(v___x_987_, 0);
v_toFunctor_1022_ = lean_ctor_get(v_toApplicative_1021_, 0);
v_toSeq_1023_ = lean_ctor_get(v_toApplicative_1021_, 2);
v_toSeqLeft_1024_ = lean_ctor_get(v_toApplicative_1021_, 3);
v_toSeqRight_1025_ = lean_ctor_get(v_toApplicative_1021_, 4);
lean_inc_ref_n(v_toFunctor_1022_, 2);
v___f_1026_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1026_, 0, v_toFunctor_1022_);
v___f_1027_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1027_, 0, v_toFunctor_1022_);
v___x_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___f_1026_);
lean_ctor_set(v___x_1028_, 1, v___f_1027_);
lean_inc(v_toSeqRight_1025_);
v___f_1029_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1029_, 0, v_toSeqRight_1025_);
lean_inc(v_toSeqLeft_1024_);
v___f_1030_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1030_, 0, v_toSeqLeft_1024_);
lean_inc(v_toSeq_1023_);
v___f_1031_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1031_, 0, v_toSeq_1023_);
v___x_1032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1028_);
lean_ctor_set(v___x_1032_, 1, v___f_993_);
lean_ctor_set(v___x_1032_, 2, v___f_1031_);
lean_ctor_set(v___x_1032_, 3, v___f_1030_);
lean_ctor_set(v___x_1032_, 4, v___f_1029_);
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v___x_1032_);
lean_ctor_set(v___x_1033_, 1, v___f_994_);
v___x_1034_ = l_StateRefT_x27_instMonad___redArg(v___x_1033_);
v_toApplicative_1035_ = lean_ctor_get(v___x_1034_, 0);
v_isSharedCheck_1108_ = !lean_is_exclusive(v___x_1034_);
if (v_isSharedCheck_1108_ == 0)
{
lean_object* v_unused_1109_; 
v_unused_1109_ = lean_ctor_get(v___x_1034_, 1);
lean_dec(v_unused_1109_);
v___x_1037_ = v___x_1034_;
v_isShared_1038_ = v_isSharedCheck_1108_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_toApplicative_1035_);
lean_dec(v___x_1034_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1108_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v_toFunctor_1039_; lean_object* v_toSeq_1040_; lean_object* v_toSeqLeft_1041_; lean_object* v_toSeqRight_1042_; lean_object* v___x_1044_; uint8_t v_isShared_1045_; uint8_t v_isSharedCheck_1106_; 
v_toFunctor_1039_ = lean_ctor_get(v_toApplicative_1035_, 0);
v_toSeq_1040_ = lean_ctor_get(v_toApplicative_1035_, 2);
v_toSeqLeft_1041_ = lean_ctor_get(v_toApplicative_1035_, 3);
v_toSeqRight_1042_ = lean_ctor_get(v_toApplicative_1035_, 4);
v_isSharedCheck_1106_ = !lean_is_exclusive(v_toApplicative_1035_);
if (v_isSharedCheck_1106_ == 0)
{
lean_object* v_unused_1107_; 
v_unused_1107_ = lean_ctor_get(v_toApplicative_1035_, 1);
lean_dec(v_unused_1107_);
v___x_1044_ = v_toApplicative_1035_;
v_isShared_1045_ = v_isSharedCheck_1106_;
goto v_resetjp_1043_;
}
else
{
lean_inc(v_toSeqRight_1042_);
lean_inc(v_toSeqLeft_1041_);
lean_inc(v_toSeq_1040_);
lean_inc(v_toFunctor_1039_);
lean_dec(v_toApplicative_1035_);
v___x_1044_ = lean_box(0);
v_isShared_1045_ = v_isSharedCheck_1106_;
goto v_resetjp_1043_;
}
v_resetjp_1043_:
{
lean_object* v___f_1046_; lean_object* v___f_1047_; lean_object* v___f_1048_; lean_object* v___f_1049_; lean_object* v___x_1050_; lean_object* v___f_1051_; lean_object* v___f_1052_; lean_object* v___f_1053_; lean_object* v___x_1055_; 
v___f_1046_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_1047_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_1039_);
v___f_1048_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1048_, 0, v_toFunctor_1039_);
v___f_1049_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1049_, 0, v_toFunctor_1039_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___f_1048_);
lean_ctor_set(v___x_1050_, 1, v___f_1049_);
v___f_1051_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1051_, 0, v_toSeqRight_1042_);
v___f_1052_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1052_, 0, v_toSeqLeft_1041_);
v___f_1053_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1053_, 0, v_toSeq_1040_);
if (v_isShared_1045_ == 0)
{
lean_ctor_set(v___x_1044_, 4, v___f_1051_);
lean_ctor_set(v___x_1044_, 3, v___f_1052_);
lean_ctor_set(v___x_1044_, 2, v___f_1053_);
lean_ctor_set(v___x_1044_, 1, v___f_1046_);
lean_ctor_set(v___x_1044_, 0, v___x_1050_);
v___x_1055_ = v___x_1044_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___x_1050_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v___f_1046_);
lean_ctor_set(v_reuseFailAlloc_1105_, 2, v___f_1053_);
lean_ctor_set(v_reuseFailAlloc_1105_, 3, v___f_1052_);
lean_ctor_set(v_reuseFailAlloc_1105_, 4, v___f_1051_);
v___x_1055_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
lean_object* v___x_1057_; 
if (v_isShared_1038_ == 0)
{
lean_ctor_set(v___x_1037_, 1, v___f_1047_);
lean_ctor_set(v___x_1037_, 0, v___x_1055_);
v___x_1057_ = v___x_1037_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v___x_1055_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v___f_1047_);
v___x_1057_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v_mvarId_1063_; lean_object* v___x_1064_; lean_object* v___x_5231__overap_1065_; lean_object* v___x_1066_; 
v___x_1058_ = l_StateRefT_x27_instMonad___redArg(v___x_1057_);
v___x_1059_ = l_ReaderT_instMonad___redArg(v___x_1058_);
v___x_1060_ = l_StateRefT_x27_instMonad___redArg(v___x_1059_);
v___x_1061_ = l_ReaderT_instMonad___redArg(v___x_1060_);
v___x_1062_ = l_ReaderT_instMonad___redArg(v___x_1061_);
v_mvarId_1063_ = lean_ctor_get(v_goal_981_, 1);
lean_inc(v_mvarId_1063_);
v___x_1064_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_GoalM_runCore___boxed), 13, 3);
lean_closure_set(v___x_1064_, 0, lean_box(0));
lean_closure_set(v___x_1064_, 1, v_goal_981_);
lean_closure_set(v___x_1064_, 2, v_x_966_);
v___x_5231__overap_1065_ = l_Lean_MVarId_withContext___redArg(v___x_1020_, v___x_1062_, v_mvarId_1063_, v___x_1064_);
lean_inc(v_a_977_);
lean_inc_ref(v_a_976_);
lean_inc(v_a_975_);
lean_inc_ref(v_a_974_);
lean_inc(v_a_973_);
lean_inc_ref(v_a_972_);
lean_inc(v_a_971_);
lean_inc_ref(v_a_970_);
lean_inc(v_a_969_);
v___x_1066_ = lean_apply_10(v___x_5231__overap_1065_, v_a_969_, v_a_970_, v_a_971_, v_a_972_, v_a_973_, v_a_974_, v_a_975_, v_a_976_, v_a_977_, lean_box(0));
if (lean_obj_tag(v___x_1066_) == 0)
{
lean_object* v_a_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1095_; 
v_a_1067_ = lean_ctor_get(v___x_1066_, 0);
v_isSharedCheck_1095_ = !lean_is_exclusive(v___x_1066_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1069_ = v___x_1066_;
v_isShared_1070_ = v_isSharedCheck_1095_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_a_1067_);
lean_dec(v___x_1066_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1095_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v_fst_1071_; lean_object* v_snd_1072_; lean_object* v___x_1074_; 
v_fst_1071_ = lean_ctor_get(v_a_1067_, 0);
lean_inc(v_fst_1071_);
v_snd_1072_ = lean_ctor_get(v_a_1067_, 1);
lean_inc(v_snd_1072_);
lean_dec(v_a_1067_);
if (v_isShared_984_ == 0)
{
lean_ctor_set(v___x_983_, 0, v_snd_1072_);
v___x_1074_ = v___x_983_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_snd_1072_);
v___x_1074_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
lean_object* v___x_1075_; lean_object* v_caches_1076_; lean_object* v_typeAnalysis_1077_; lean_object* v_hypotheses_1078_; uint8_t v_didChange_1079_; lean_object* v_eprBvProblem_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1092_; 
v___x_1075_ = lean_st_ref_take(v_a_968_);
v_caches_1076_ = lean_ctor_get(v___x_1075_, 0);
v_typeAnalysis_1077_ = lean_ctor_get(v___x_1075_, 1);
v_hypotheses_1078_ = lean_ctor_get(v___x_1075_, 3);
v_didChange_1079_ = lean_ctor_get_uint8(v___x_1075_, sizeof(void*)*5);
v_eprBvProblem_1080_ = lean_ctor_get(v___x_1075_, 4);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1075_);
if (v_isSharedCheck_1092_ == 0)
{
lean_object* v_unused_1093_; 
v_unused_1093_ = lean_ctor_get(v___x_1075_, 2);
lean_dec(v_unused_1093_);
v___x_1082_ = v___x_1075_;
v_isShared_1083_ = v_isSharedCheck_1092_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_eprBvProblem_1080_);
lean_inc(v_hypotheses_1078_);
lean_inc(v_typeAnalysis_1077_);
lean_inc(v_caches_1076_);
lean_dec(v___x_1075_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1092_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 2, v___x_1074_);
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_caches_1076_);
lean_ctor_set(v_reuseFailAlloc_1091_, 1, v_typeAnalysis_1077_);
lean_ctor_set(v_reuseFailAlloc_1091_, 2, v___x_1074_);
lean_ctor_set(v_reuseFailAlloc_1091_, 3, v_hypotheses_1078_);
lean_ctor_set(v_reuseFailAlloc_1091_, 4, v_eprBvProblem_1080_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*5, v_didChange_1079_);
v___x_1085_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1089_; 
v___x_1086_ = lean_st_ref_put(v_a_968_, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1087_, 0, v_fst_1071_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 0, v___x_1087_);
v___x_1089_ = v___x_1069_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v___x_1087_);
v___x_1089_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
return v___x_1089_;
}
}
}
}
}
}
else
{
lean_object* v_a_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1103_; 
lean_del_object(v___x_983_);
v_a_1096_ = lean_ctor_get(v___x_1066_, 0);
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_1066_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_1098_ = v___x_1066_;
v_isShared_1099_ = v_isSharedCheck_1103_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_a_1096_);
lean_dec(v___x_1066_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1103_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v___x_1101_; 
if (v_isShared_1099_ == 0)
{
v___x_1101_ = v___x_1098_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v_a_1096_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
return v___x_1101_;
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
lean_object* v___x_1111_; lean_object* v___x_1112_; 
lean_dec_ref(v_target_980_);
lean_dec_ref(v_x_966_);
v___x_1111_ = lean_box(0);
v___x_1112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1112_, 0, v___x_1111_);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___boxed(lean_object* v_00_u03b1_1113_, lean_object* v_x_1114_, lean_object* v_a_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_, lean_object* v_a_1122_, lean_object* v_a_1123_, lean_object* v_a_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_){
_start:
{
lean_object* v_res_1127_; 
v_res_1127_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal(v_00_u03b1_1113_, v_x_1114_, v_a_1115_, v_a_1116_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_, v_a_1121_, v_a_1122_, v_a_1123_, v_a_1124_, v_a_1125_);
lean_dec(v_a_1125_);
lean_dec_ref(v_a_1124_);
lean_dec(v_a_1123_);
lean_dec_ref(v_a_1122_);
lean_dec(v_a_1121_);
lean_dec_ref(v_a_1120_);
lean_dec(v_a_1119_);
lean_dec_ref(v_a_1118_);
lean_dec(v_a_1117_);
lean_dec(v_a_1116_);
lean_dec_ref(v_a_1115_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0(lean_object* v_x_1128_, lean_object* v___y_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_){
_start:
{
lean_object* v___x_1139_; 
lean_inc(v___y_1133_);
lean_inc_ref(v___y_1132_);
lean_inc(v___y_1131_);
lean_inc_ref(v___y_1130_);
lean_inc(v___y_1129_);
v___x_1139_ = lean_apply_10(v_x_1128_, v___y_1129_, v___y_1130_, v___y_1131_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, lean_box(0));
return v___x_1139_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0___boxed(lean_object* v_x_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_){
_start:
{
lean_object* v_res_1151_; 
v_res_1151_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0(v_x_1140_, v___y_1141_, v___y_1142_, v___y_1143_, v___y_1144_, v___y_1145_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_);
lean_dec(v___y_1145_);
lean_dec_ref(v___y_1144_);
lean_dec(v___y_1143_);
lean_dec_ref(v___y_1142_);
lean_dec(v___y_1141_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg(lean_object* v_mvarId_1152_, lean_object* v_x_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_){
_start:
{
lean_object* v___f_1164_; lean_object* v___x_1165_; 
lean_inc(v___y_1158_);
lean_inc_ref(v___y_1157_);
lean_inc(v___y_1156_);
lean_inc_ref(v___y_1155_);
lean_inc(v___y_1154_);
v___f_1164_ = lean_alloc_closure((void*)(l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___lam__0___boxed), 11, 6);
lean_closure_set(v___f_1164_, 0, v_x_1153_);
lean_closure_set(v___f_1164_, 1, v___y_1154_);
lean_closure_set(v___f_1164_, 2, v___y_1155_);
lean_closure_set(v___f_1164_, 3, v___y_1156_);
lean_closure_set(v___f_1164_, 4, v___y_1157_);
lean_closure_set(v___f_1164_, 5, v___y_1158_);
v___x_1165_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1152_, v___f_1164_, v___y_1159_, v___y_1160_, v___y_1161_, v___y_1162_);
if (lean_obj_tag(v___x_1165_) == 0)
{
return v___x_1165_;
}
else
{
lean_object* v_a_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1173_; 
v_a_1166_ = lean_ctor_get(v___x_1165_, 0);
v_isSharedCheck_1173_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1173_ == 0)
{
v___x_1168_ = v___x_1165_;
v_isShared_1169_ = v_isSharedCheck_1173_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_a_1166_);
lean_dec(v___x_1165_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1173_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v___x_1171_; 
if (v_isShared_1169_ == 0)
{
v___x_1171_ = v___x_1168_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1172_; 
v_reuseFailAlloc_1172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1172_, 0, v_a_1166_);
v___x_1171_ = v_reuseFailAlloc_1172_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
return v___x_1171_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg___boxed(lean_object* v_mvarId_1174_, lean_object* v_x_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg(v_mvarId_1174_, v_x_1175_, v___y_1176_, v___y_1177_, v___y_1178_, v___y_1179_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_);
lean_dec(v___y_1184_);
lean_dec_ref(v___y_1183_);
lean_dec(v___y_1182_);
lean_dec_ref(v___y_1181_);
lean_dec(v___y_1180_);
lean_dec_ref(v___y_1179_);
lean_dec(v___y_1178_);
lean_dec_ref(v___y_1177_);
lean_dec(v___y_1176_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0(lean_object* v_00_u03b1_1187_, lean_object* v_mvarId_1188_, lean_object* v_x_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_){
_start:
{
lean_object* v___x_1200_; 
v___x_1200_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg(v_mvarId_1188_, v_x_1189_, v___y_1190_, v___y_1191_, v___y_1192_, v___y_1193_, v___y_1194_, v___y_1195_, v___y_1196_, v___y_1197_, v___y_1198_);
return v___x_1200_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___boxed(lean_object* v_00_u03b1_1201_, lean_object* v_mvarId_1202_, lean_object* v_x_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_){
_start:
{
lean_object* v_res_1214_; 
v_res_1214_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0(v_00_u03b1_1201_, v_mvarId_1202_, v_x_1203_, v___y_1204_, v___y_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
lean_dec(v___y_1212_);
lean_dec_ref(v___y_1211_);
lean_dec(v___y_1210_);
lean_dec_ref(v___y_1209_);
lean_dec(v___y_1208_);
lean_dec_ref(v___y_1207_);
lean_dec(v___y_1206_);
lean_dec_ref(v___y_1205_);
lean_dec(v___y_1204_);
return v_res_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0(lean_object* v_goal_1215_, lean_object* v_falseProof_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_st_mk_ref(v_goal_1215_);
v___x_1228_ = l_Lean_Meta_Grind_closeGoal(v_falseProof_1216_, v___x_1227_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
if (lean_obj_tag(v___x_1228_) == 0)
{
lean_object* v_a_1229_; lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1238_; 
v_a_1229_ = lean_ctor_get(v___x_1228_, 0);
v_isSharedCheck_1238_ = !lean_is_exclusive(v___x_1228_);
if (v_isSharedCheck_1238_ == 0)
{
v___x_1231_ = v___x_1228_;
v_isShared_1232_ = v_isSharedCheck_1238_;
goto v_resetjp_1230_;
}
else
{
lean_inc(v_a_1229_);
lean_dec(v___x_1228_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1238_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1236_; 
v___x_1233_ = lean_st_ref_get(v___x_1227_);
lean_dec(v___x_1227_);
v___x_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1234_, 0, v_a_1229_);
lean_ctor_set(v___x_1234_, 1, v___x_1233_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set(v___x_1231_, 0, v___x_1234_);
v___x_1236_ = v___x_1231_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1237_; 
v_reuseFailAlloc_1237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1237_, 0, v___x_1234_);
v___x_1236_ = v_reuseFailAlloc_1237_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
return v___x_1236_;
}
}
}
else
{
lean_object* v_a_1239_; lean_object* v___x_1241_; uint8_t v_isShared_1242_; uint8_t v_isSharedCheck_1246_; 
lean_dec(v___x_1227_);
v_a_1239_ = lean_ctor_get(v___x_1228_, 0);
v_isSharedCheck_1246_ = !lean_is_exclusive(v___x_1228_);
if (v_isSharedCheck_1246_ == 0)
{
v___x_1241_ = v___x_1228_;
v_isShared_1242_ = v_isSharedCheck_1246_;
goto v_resetjp_1240_;
}
else
{
lean_inc(v_a_1239_);
lean_dec(v___x_1228_);
v___x_1241_ = lean_box(0);
v_isShared_1242_ = v_isSharedCheck_1246_;
goto v_resetjp_1240_;
}
v_resetjp_1240_:
{
lean_object* v___x_1244_; 
if (v_isShared_1242_ == 0)
{
v___x_1244_ = v___x_1241_;
goto v_reusejp_1243_;
}
else
{
lean_object* v_reuseFailAlloc_1245_; 
v_reuseFailAlloc_1245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1245_, 0, v_a_1239_);
v___x_1244_ = v_reuseFailAlloc_1245_;
goto v_reusejp_1243_;
}
v_reusejp_1243_:
{
return v___x_1244_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0___boxed(lean_object* v_goal_1247_, lean_object* v_falseProof_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0(v_goal_1247_, v_falseProof_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v___y_1254_);
lean_dec(v___y_1253_);
lean_dec_ref(v___y_1252_);
lean_dec(v___y_1251_);
lean_dec_ref(v___y_1250_);
lean_dec(v___y_1249_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(lean_object* v_falseProof_1260_, lean_object* v_a_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_){
_start:
{
lean_object* v___x_1272_; lean_object* v_target_1273_; 
v___x_1272_ = lean_st_ref_get(v_a_1261_);
v_target_1273_ = lean_ctor_get(v___x_1272_, 2);
lean_inc_ref(v_target_1273_);
lean_dec(v___x_1272_);
if (lean_obj_tag(v_target_1273_) == 2)
{
lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1326_; 
v_isSharedCheck_1326_ = !lean_is_exclusive(v_target_1273_);
if (v_isSharedCheck_1326_ == 0)
{
lean_object* v_unused_1327_; 
v_unused_1327_ = lean_ctor_get(v_target_1273_, 0);
lean_dec(v_unused_1327_);
v___x_1275_ = v_target_1273_;
v_isShared_1276_ = v_isSharedCheck_1326_;
goto v_resetjp_1274_;
}
else
{
lean_dec(v_target_1273_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1326_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v_target_1279_; 
v___x_1277_ = lean_box(0);
v___x_1278_ = lean_st_ref_get(v_a_1261_);
v_target_1279_ = lean_ctor_get(v___x_1278_, 2);
lean_inc_ref(v_target_1279_);
lean_dec(v___x_1278_);
if (lean_obj_tag(v_target_1279_) == 2)
{
lean_object* v_goal_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1322_; 
lean_del_object(v___x_1275_);
v_goal_1280_ = lean_ctor_get(v_target_1279_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v_target_1279_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1282_ = v_target_1279_;
v_isShared_1283_ = v_isSharedCheck_1322_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_goal_1280_);
lean_dec(v_target_1279_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1322_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_mvarId_1284_; lean_object* v___f_1285_; lean_object* v___x_1286_; 
v_mvarId_1284_ = lean_ctor_get(v_goal_1280_, 1);
lean_inc(v_mvarId_1284_);
v___f_1285_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___lam__0___boxed), 12, 2);
lean_closure_set(v___f_1285_, 0, v_goal_1280_);
lean_closure_set(v___f_1285_, 1, v_falseProof_1260_);
v___x_1286_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget_spec__0___redArg(v_mvarId_1284_, v___f_1285_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_, v_a_1270_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1313_; 
v_a_1287_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1313_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1289_ = v___x_1286_;
v_isShared_1290_ = v_isSharedCheck_1313_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v___x_1286_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1313_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_snd_1291_; lean_object* v___x_1293_; 
v_snd_1291_ = lean_ctor_get(v_a_1287_, 1);
lean_inc(v_snd_1291_);
lean_dec(v_a_1287_);
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 0, v_snd_1291_);
v___x_1293_ = v___x_1282_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_snd_1291_);
v___x_1293_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1294_; lean_object* v_caches_1295_; lean_object* v_typeAnalysis_1296_; lean_object* v_hypotheses_1297_; uint8_t v_didChange_1298_; lean_object* v_eprBvProblem_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1310_; 
v___x_1294_ = lean_st_ref_take(v_a_1261_);
v_caches_1295_ = lean_ctor_get(v___x_1294_, 0);
v_typeAnalysis_1296_ = lean_ctor_get(v___x_1294_, 1);
v_hypotheses_1297_ = lean_ctor_get(v___x_1294_, 3);
v_didChange_1298_ = lean_ctor_get_uint8(v___x_1294_, sizeof(void*)*5);
v_eprBvProblem_1299_ = lean_ctor_get(v___x_1294_, 4);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1294_);
if (v_isSharedCheck_1310_ == 0)
{
lean_object* v_unused_1311_; 
v_unused_1311_ = lean_ctor_get(v___x_1294_, 2);
lean_dec(v_unused_1311_);
v___x_1301_ = v___x_1294_;
v_isShared_1302_ = v_isSharedCheck_1310_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_eprBvProblem_1299_);
lean_inc(v_hypotheses_1297_);
lean_inc(v_typeAnalysis_1296_);
lean_inc(v_caches_1295_);
lean_dec(v___x_1294_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1310_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v___x_1304_; 
if (v_isShared_1302_ == 0)
{
lean_ctor_set(v___x_1301_, 2, v___x_1293_);
v___x_1304_ = v___x_1301_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_caches_1295_);
lean_ctor_set(v_reuseFailAlloc_1309_, 1, v_typeAnalysis_1296_);
lean_ctor_set(v_reuseFailAlloc_1309_, 2, v___x_1293_);
lean_ctor_set(v_reuseFailAlloc_1309_, 3, v_hypotheses_1297_);
lean_ctor_set(v_reuseFailAlloc_1309_, 4, v_eprBvProblem_1299_);
lean_ctor_set_uint8(v_reuseFailAlloc_1309_, sizeof(void*)*5, v_didChange_1298_);
v___x_1304_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
lean_object* v___x_1305_; lean_object* v___x_1307_; 
v___x_1305_ = lean_st_ref_put(v_a_1261_, v___x_1304_);
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1277_);
v___x_1307_ = v___x_1289_;
goto v_reusejp_1306_;
}
else
{
lean_object* v_reuseFailAlloc_1308_; 
v_reuseFailAlloc_1308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1308_, 0, v___x_1277_);
v___x_1307_ = v_reuseFailAlloc_1308_;
goto v_reusejp_1306_;
}
v_reusejp_1306_:
{
return v___x_1307_;
}
}
}
}
}
}
else
{
lean_object* v_a_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1321_; 
lean_del_object(v___x_1282_);
v_a_1314_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1316_ = v___x_1286_;
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_a_1314_);
lean_dec(v___x_1286_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v___x_1319_; 
if (v_isShared_1317_ == 0)
{
v___x_1319_ = v___x_1316_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_a_1314_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
}
}
else
{
lean_object* v___x_1324_; 
lean_dec_ref(v_target_1279_);
lean_dec_ref(v_falseProof_1260_);
if (v_isShared_1276_ == 0)
{
lean_ctor_set_tag(v___x_1275_, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1277_);
v___x_1324_ = v___x_1275_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v___x_1277_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
}
}
else
{
lean_object* v_mvar_1328_; lean_object* v___x_1329_; 
v_mvar_1328_ = lean_ctor_get(v_target_1273_, 0);
lean_inc(v_mvar_1328_);
lean_dec_ref(v_target_1273_);
v___x_1329_ = l_Lean_MVarId_assignFalseProof(v_mvar_1328_, v_falseProof_1260_, v_a_1267_, v_a_1268_, v_a_1269_, v_a_1270_);
return v___x_1329_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg___boxed(lean_object* v_falseProof_1330_, lean_object* v_a_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_){
_start:
{
lean_object* v_res_1342_; 
v_res_1342_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_falseProof_1330_, v_a_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_);
lean_dec(v_a_1340_);
lean_dec_ref(v_a_1339_);
lean_dec(v_a_1338_);
lean_dec_ref(v_a_1337_);
lean_dec(v_a_1336_);
lean_dec_ref(v_a_1335_);
lean_dec(v_a_1334_);
lean_dec_ref(v_a_1333_);
lean_dec(v_a_1332_);
lean_dec(v_a_1331_);
return v_res_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget(lean_object* v_falseProof_1343_, lean_object* v_a_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_, lean_object* v_a_1348_, lean_object* v_a_1349_, lean_object* v_a_1350_, lean_object* v_a_1351_, lean_object* v_a_1352_, lean_object* v_a_1353_, lean_object* v_a_1354_){
_start:
{
lean_object* v___x_1356_; 
v___x_1356_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_falseProof_1343_, v_a_1345_, v_a_1346_, v_a_1347_, v_a_1348_, v_a_1349_, v_a_1350_, v_a_1351_, v_a_1352_, v_a_1353_, v_a_1354_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___boxed(lean_object* v_falseProof_1357_, lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_, lean_object* v_a_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_, lean_object* v_a_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget(v_falseProof_1357_, v_a_1358_, v_a_1359_, v_a_1360_, v_a_1361_, v_a_1362_, v_a_1363_, v_a_1364_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_);
lean_dec(v_a_1368_);
lean_dec_ref(v_a_1367_);
lean_dec(v_a_1366_);
lean_dec_ref(v_a_1365_);
lean_dec(v_a_1364_);
lean_dec_ref(v_a_1363_);
lean_dec(v_a_1362_);
lean_dec_ref(v_a_1361_);
lean_dec(v_a_1360_);
lean_dec(v_a_1359_);
lean_dec_ref(v_a_1358_);
return v_res_1370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___redArg(lean_object* v_a_1371_){
_start:
{
lean_object* v___x_1373_; uint8_t v_didChange_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1373_ = lean_st_ref_get(v_a_1371_);
v_didChange_1374_ = lean_ctor_get_uint8(v___x_1373_, sizeof(void*)*5);
lean_dec(v___x_1373_);
v___x_1375_ = lean_box(v_didChange_1374_);
v___x_1376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___redArg___boxed(lean_object* v_a_1377_, lean_object* v_a_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___redArg(v_a_1377_);
lean_dec(v_a_1377_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange(lean_object* v_a_1380_, lean_object* v_a_1381_, lean_object* v_a_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_, lean_object* v_a_1385_, lean_object* v_a_1386_, lean_object* v_a_1387_, lean_object* v_a_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_){
_start:
{
lean_object* v___x_1392_; uint8_t v_didChange_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; 
v___x_1392_ = lean_st_ref_get(v_a_1381_);
v_didChange_1393_ = lean_ctor_get_uint8(v___x_1392_, sizeof(void*)*5);
lean_dec(v___x_1392_);
v___x_1394_ = lean_box(v_didChange_1393_);
v___x_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1394_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange___boxed(lean_object* v_a_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_, lean_object* v_a_1400_, lean_object* v_a_1401_, lean_object* v_a_1402_, lean_object* v_a_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_){
_start:
{
lean_object* v_res_1408_; 
v_res_1408_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_didChange(v_a_1396_, v_a_1397_, v_a_1398_, v_a_1399_, v_a_1400_, v_a_1401_, v_a_1402_, v_a_1403_, v_a_1404_, v_a_1405_, v_a_1406_);
lean_dec(v_a_1406_);
lean_dec_ref(v_a_1405_);
lean_dec(v_a_1404_);
lean_dec_ref(v_a_1403_);
lean_dec(v_a_1402_);
lean_dec_ref(v_a_1401_);
lean_dec(v_a_1400_);
lean_dec_ref(v_a_1399_);
lean_dec(v_a_1398_);
lean_dec(v_a_1397_);
lean_dec_ref(v_a_1396_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___redArg(lean_object* v_a_1409_){
_start:
{
lean_object* v___x_1411_; lean_object* v_caches_1412_; lean_object* v_typeAnalysis_1413_; lean_object* v_target_1414_; lean_object* v_hypotheses_1415_; lean_object* v_eprBvProblem_1416_; lean_object* v___x_1418_; uint8_t v_isShared_1419_; uint8_t v_isSharedCheck_1427_; 
v___x_1411_ = lean_st_ref_take(v_a_1409_);
v_caches_1412_ = lean_ctor_get(v___x_1411_, 0);
v_typeAnalysis_1413_ = lean_ctor_get(v___x_1411_, 1);
v_target_1414_ = lean_ctor_get(v___x_1411_, 2);
v_hypotheses_1415_ = lean_ctor_get(v___x_1411_, 3);
v_eprBvProblem_1416_ = lean_ctor_get(v___x_1411_, 4);
v_isSharedCheck_1427_ = !lean_is_exclusive(v___x_1411_);
if (v_isSharedCheck_1427_ == 0)
{
v___x_1418_ = v___x_1411_;
v_isShared_1419_ = v_isSharedCheck_1427_;
goto v_resetjp_1417_;
}
else
{
lean_inc(v_eprBvProblem_1416_);
lean_inc(v_hypotheses_1415_);
lean_inc(v_target_1414_);
lean_inc(v_typeAnalysis_1413_);
lean_inc(v_caches_1412_);
lean_dec(v___x_1411_);
v___x_1418_ = lean_box(0);
v_isShared_1419_ = v_isSharedCheck_1427_;
goto v_resetjp_1417_;
}
v_resetjp_1417_:
{
lean_object* v___x_1420_; uint8_t v___x_1421_; lean_object* v___x_1423_; 
v___x_1420_ = lean_box(0);
v___x_1421_ = 0;
if (v_isShared_1419_ == 0)
{
v___x_1423_ = v___x_1418_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1426_; 
v_reuseFailAlloc_1426_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1426_, 0, v_caches_1412_);
lean_ctor_set(v_reuseFailAlloc_1426_, 1, v_typeAnalysis_1413_);
lean_ctor_set(v_reuseFailAlloc_1426_, 2, v_target_1414_);
lean_ctor_set(v_reuseFailAlloc_1426_, 3, v_hypotheses_1415_);
lean_ctor_set(v_reuseFailAlloc_1426_, 4, v_eprBvProblem_1416_);
v___x_1423_ = v_reuseFailAlloc_1426_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
lean_ctor_set_uint8(v___x_1423_, sizeof(void*)*5, v___x_1421_);
v___x_1424_ = lean_st_ref_put(v_a_1409_, v___x_1423_);
v___x_1425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1420_);
return v___x_1425_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___redArg___boxed(lean_object* v_a_1428_, lean_object* v_a_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___redArg(v_a_1428_);
lean_dec(v_a_1428_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange(lean_object* v_a_1431_, lean_object* v_a_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_, lean_object* v_a_1435_, lean_object* v_a_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_, lean_object* v_a_1439_, lean_object* v_a_1440_, lean_object* v_a_1441_){
_start:
{
lean_object* v___x_1443_; lean_object* v_caches_1444_; lean_object* v_typeAnalysis_1445_; lean_object* v_target_1446_; lean_object* v_hypotheses_1447_; lean_object* v_eprBvProblem_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1459_; 
v___x_1443_ = lean_st_ref_take(v_a_1432_);
v_caches_1444_ = lean_ctor_get(v___x_1443_, 0);
v_typeAnalysis_1445_ = lean_ctor_get(v___x_1443_, 1);
v_target_1446_ = lean_ctor_get(v___x_1443_, 2);
v_hypotheses_1447_ = lean_ctor_get(v___x_1443_, 3);
v_eprBvProblem_1448_ = lean_ctor_get(v___x_1443_, 4);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1443_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1450_ = v___x_1443_;
v_isShared_1451_ = v_isSharedCheck_1459_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_eprBvProblem_1448_);
lean_inc(v_hypotheses_1447_);
lean_inc(v_target_1446_);
lean_inc(v_typeAnalysis_1445_);
lean_inc(v_caches_1444_);
lean_dec(v___x_1443_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1459_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1452_; uint8_t v___x_1453_; lean_object* v___x_1455_; 
v___x_1452_ = lean_box(0);
v___x_1453_ = 0;
if (v_isShared_1451_ == 0)
{
v___x_1455_ = v___x_1450_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_caches_1444_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v_typeAnalysis_1445_);
lean_ctor_set(v_reuseFailAlloc_1458_, 2, v_target_1446_);
lean_ctor_set(v_reuseFailAlloc_1458_, 3, v_hypotheses_1447_);
lean_ctor_set(v_reuseFailAlloc_1458_, 4, v_eprBvProblem_1448_);
v___x_1455_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
lean_object* v___x_1456_; lean_object* v___x_1457_; 
lean_ctor_set_uint8(v___x_1455_, sizeof(void*)*5, v___x_1453_);
v___x_1456_ = lean_st_ref_put(v_a_1432_, v___x_1455_);
v___x_1457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1457_, 0, v___x_1452_);
return v___x_1457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange___boxed(lean_object* v_a_1460_, lean_object* v_a_1461_, lean_object* v_a_1462_, lean_object* v_a_1463_, lean_object* v_a_1464_, lean_object* v_a_1465_, lean_object* v_a_1466_, lean_object* v_a_1467_, lean_object* v_a_1468_, lean_object* v_a_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_resetDidChange(v_a_1460_, v_a_1461_, v_a_1462_, v_a_1463_, v_a_1464_, v_a_1465_, v_a_1466_, v_a_1467_, v_a_1468_, v_a_1469_, v_a_1470_);
lean_dec(v_a_1470_);
lean_dec_ref(v_a_1469_);
lean_dec(v_a_1468_);
lean_dec_ref(v_a_1467_);
lean_dec(v_a_1466_);
lean_dec_ref(v_a_1465_);
lean_dec(v_a_1464_);
lean_dec_ref(v_a_1463_);
lean_dec(v_a_1462_);
lean_dec(v_a_1461_);
lean_dec_ref(v_a_1460_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___redArg(lean_object* v_a_1473_){
_start:
{
lean_object* v___x_1475_; lean_object* v_caches_1476_; lean_object* v_typeAnalysis_1477_; lean_object* v_target_1478_; lean_object* v_hypotheses_1479_; lean_object* v_eprBvProblem_1480_; lean_object* v___x_1482_; uint8_t v_isShared_1483_; uint8_t v_isSharedCheck_1491_; 
v___x_1475_ = lean_st_ref_take(v_a_1473_);
v_caches_1476_ = lean_ctor_get(v___x_1475_, 0);
v_typeAnalysis_1477_ = lean_ctor_get(v___x_1475_, 1);
v_target_1478_ = lean_ctor_get(v___x_1475_, 2);
v_hypotheses_1479_ = lean_ctor_get(v___x_1475_, 3);
v_eprBvProblem_1480_ = lean_ctor_get(v___x_1475_, 4);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1482_ = v___x_1475_;
v_isShared_1483_ = v_isSharedCheck_1491_;
goto v_resetjp_1481_;
}
else
{
lean_inc(v_eprBvProblem_1480_);
lean_inc(v_hypotheses_1479_);
lean_inc(v_target_1478_);
lean_inc(v_typeAnalysis_1477_);
lean_inc(v_caches_1476_);
lean_dec(v___x_1475_);
v___x_1482_ = lean_box(0);
v_isShared_1483_ = v_isSharedCheck_1491_;
goto v_resetjp_1481_;
}
v_resetjp_1481_:
{
lean_object* v___x_1484_; uint8_t v___x_1485_; lean_object* v___x_1487_; 
v___x_1484_ = lean_box(0);
v___x_1485_ = 1;
if (v_isShared_1483_ == 0)
{
v___x_1487_ = v___x_1482_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v_caches_1476_);
lean_ctor_set(v_reuseFailAlloc_1490_, 1, v_typeAnalysis_1477_);
lean_ctor_set(v_reuseFailAlloc_1490_, 2, v_target_1478_);
lean_ctor_set(v_reuseFailAlloc_1490_, 3, v_hypotheses_1479_);
lean_ctor_set(v_reuseFailAlloc_1490_, 4, v_eprBvProblem_1480_);
v___x_1487_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
lean_ctor_set_uint8(v___x_1487_, sizeof(void*)*5, v___x_1485_);
v___x_1488_ = lean_st_ref_put(v_a_1473_, v___x_1487_);
v___x_1489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1489_, 0, v___x_1484_);
return v___x_1489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___redArg___boxed(lean_object* v_a_1492_, lean_object* v_a_1493_){
_start:
{
lean_object* v_res_1494_; 
v_res_1494_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___redArg(v_a_1492_);
lean_dec(v_a_1492_);
return v_res_1494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange(lean_object* v_a_1495_, lean_object* v_a_1496_, lean_object* v_a_1497_, lean_object* v_a_1498_, lean_object* v_a_1499_, lean_object* v_a_1500_, lean_object* v_a_1501_, lean_object* v_a_1502_, lean_object* v_a_1503_, lean_object* v_a_1504_, lean_object* v_a_1505_){
_start:
{
lean_object* v___x_1507_; lean_object* v_caches_1508_; lean_object* v_typeAnalysis_1509_; lean_object* v_target_1510_; lean_object* v_hypotheses_1511_; lean_object* v_eprBvProblem_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1523_; 
v___x_1507_ = lean_st_ref_take(v_a_1496_);
v_caches_1508_ = lean_ctor_get(v___x_1507_, 0);
v_typeAnalysis_1509_ = lean_ctor_get(v___x_1507_, 1);
v_target_1510_ = lean_ctor_get(v___x_1507_, 2);
v_hypotheses_1511_ = lean_ctor_get(v___x_1507_, 3);
v_eprBvProblem_1512_ = lean_ctor_get(v___x_1507_, 4);
v_isSharedCheck_1523_ = !lean_is_exclusive(v___x_1507_);
if (v_isSharedCheck_1523_ == 0)
{
v___x_1514_ = v___x_1507_;
v_isShared_1515_ = v_isSharedCheck_1523_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_eprBvProblem_1512_);
lean_inc(v_hypotheses_1511_);
lean_inc(v_target_1510_);
lean_inc(v_typeAnalysis_1509_);
lean_inc(v_caches_1508_);
lean_dec(v___x_1507_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1523_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1516_; uint8_t v___x_1517_; lean_object* v___x_1519_; 
v___x_1516_ = lean_box(0);
v___x_1517_ = 1;
if (v_isShared_1515_ == 0)
{
v___x_1519_ = v___x_1514_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v_caches_1508_);
lean_ctor_set(v_reuseFailAlloc_1522_, 1, v_typeAnalysis_1509_);
lean_ctor_set(v_reuseFailAlloc_1522_, 2, v_target_1510_);
lean_ctor_set(v_reuseFailAlloc_1522_, 3, v_hypotheses_1511_);
lean_ctor_set(v_reuseFailAlloc_1522_, 4, v_eprBvProblem_1512_);
v___x_1519_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
lean_object* v___x_1520_; lean_object* v___x_1521_; 
lean_ctor_set_uint8(v___x_1519_, sizeof(void*)*5, v___x_1517_);
v___x_1520_ = lean_st_ref_put(v_a_1496_, v___x_1519_);
v___x_1521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1516_);
return v___x_1521_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___boxed(lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_, lean_object* v_a_1535_){
_start:
{
lean_object* v_res_1536_; 
v_res_1536_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange(v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_);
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
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___redArg(lean_object* v_a_1537_){
_start:
{
lean_object* v___x_1539_; lean_object* v_caches_1540_; lean_object* v___x_1541_; 
v___x_1539_ = lean_st_ref_get(v_a_1537_);
v_caches_1540_ = lean_ctor_get(v___x_1539_, 0);
lean_inc_ref(v_caches_1540_);
lean_dec(v___x_1539_);
v___x_1541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1541_, 0, v_caches_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___redArg___boxed(lean_object* v_a_1542_, lean_object* v_a_1543_){
_start:
{
lean_object* v_res_1544_; 
v_res_1544_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___redArg(v_a_1542_);
lean_dec(v_a_1542_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches(lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_, lean_object* v_a_1550_, lean_object* v_a_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v___x_1557_; lean_object* v_caches_1558_; lean_object* v___x_1559_; 
v___x_1557_ = lean_st_ref_get(v_a_1546_);
v_caches_1558_ = lean_ctor_get(v___x_1557_, 0);
lean_inc_ref(v_caches_1558_);
lean_dec(v___x_1557_);
v___x_1559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1559_, 0, v_caches_1558_);
return v___x_1559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches___boxed(lean_object* v_a_1560_, lean_object* v_a_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_, lean_object* v_a_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_){
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getCaches(v_a_1560_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_, v_a_1565_, v_a_1566_, v_a_1567_, v_a_1568_, v_a_1569_, v_a_1570_);
lean_dec(v_a_1570_);
lean_dec_ref(v_a_1569_);
lean_dec(v_a_1568_);
lean_dec_ref(v_a_1567_);
lean_dec(v_a_1566_);
lean_dec_ref(v_a_1565_);
lean_dec(v_a_1564_);
lean_dec_ref(v_a_1563_);
lean_dec(v_a_1562_);
lean_dec(v_a_1561_);
lean_dec_ref(v_a_1560_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___redArg(lean_object* v_caches_1573_, lean_object* v_a_1574_){
_start:
{
lean_object* v___x_1576_; lean_object* v_typeAnalysis_1577_; lean_object* v_target_1578_; lean_object* v_hypotheses_1579_; uint8_t v_didChange_1580_; lean_object* v_eprBvProblem_1581_; lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1591_; 
v___x_1576_ = lean_st_ref_take(v_a_1574_);
v_typeAnalysis_1577_ = lean_ctor_get(v___x_1576_, 1);
v_target_1578_ = lean_ctor_get(v___x_1576_, 2);
v_hypotheses_1579_ = lean_ctor_get(v___x_1576_, 3);
v_didChange_1580_ = lean_ctor_get_uint8(v___x_1576_, sizeof(void*)*5);
v_eprBvProblem_1581_ = lean_ctor_get(v___x_1576_, 4);
v_isSharedCheck_1591_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1591_ == 0)
{
lean_object* v_unused_1592_; 
v_unused_1592_ = lean_ctor_get(v___x_1576_, 0);
lean_dec(v_unused_1592_);
v___x_1583_ = v___x_1576_;
v_isShared_1584_ = v_isSharedCheck_1591_;
goto v_resetjp_1582_;
}
else
{
lean_inc(v_eprBvProblem_1581_);
lean_inc(v_hypotheses_1579_);
lean_inc(v_target_1578_);
lean_inc(v_typeAnalysis_1577_);
lean_dec(v___x_1576_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1591_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1585_; lean_object* v___x_1587_; 
v___x_1585_ = lean_box(0);
if (v_isShared_1584_ == 0)
{
lean_ctor_set(v___x_1583_, 0, v_caches_1573_);
v___x_1587_ = v___x_1583_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_caches_1573_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v_typeAnalysis_1577_);
lean_ctor_set(v_reuseFailAlloc_1590_, 2, v_target_1578_);
lean_ctor_set(v_reuseFailAlloc_1590_, 3, v_hypotheses_1579_);
lean_ctor_set(v_reuseFailAlloc_1590_, 4, v_eprBvProblem_1581_);
lean_ctor_set_uint8(v_reuseFailAlloc_1590_, sizeof(void*)*5, v_didChange_1580_);
v___x_1587_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1588_ = lean_st_ref_put(v_a_1574_, v___x_1587_);
v___x_1589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1589_, 0, v___x_1585_);
return v___x_1589_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___redArg___boxed(lean_object* v_caches_1593_, lean_object* v_a_1594_, lean_object* v_a_1595_){
_start:
{
lean_object* v_res_1596_; 
v_res_1596_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___redArg(v_caches_1593_, v_a_1594_);
lean_dec(v_a_1594_);
return v_res_1596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches(lean_object* v_caches_1597_, lean_object* v_a_1598_, lean_object* v_a_1599_, lean_object* v_a_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_, lean_object* v_a_1603_, lean_object* v_a_1604_, lean_object* v_a_1605_, lean_object* v_a_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v___x_1610_; lean_object* v_typeAnalysis_1611_; lean_object* v_target_1612_; lean_object* v_hypotheses_1613_; uint8_t v_didChange_1614_; lean_object* v_eprBvProblem_1615_; lean_object* v___x_1617_; uint8_t v_isShared_1618_; uint8_t v_isSharedCheck_1625_; 
v___x_1610_ = lean_st_ref_take(v_a_1599_);
v_typeAnalysis_1611_ = lean_ctor_get(v___x_1610_, 1);
v_target_1612_ = lean_ctor_get(v___x_1610_, 2);
v_hypotheses_1613_ = lean_ctor_get(v___x_1610_, 3);
v_didChange_1614_ = lean_ctor_get_uint8(v___x_1610_, sizeof(void*)*5);
v_eprBvProblem_1615_ = lean_ctor_get(v___x_1610_, 4);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1625_ == 0)
{
lean_object* v_unused_1626_; 
v_unused_1626_ = lean_ctor_get(v___x_1610_, 0);
lean_dec(v_unused_1626_);
v___x_1617_ = v___x_1610_;
v_isShared_1618_ = v_isSharedCheck_1625_;
goto v_resetjp_1616_;
}
else
{
lean_inc(v_eprBvProblem_1615_);
lean_inc(v_hypotheses_1613_);
lean_inc(v_target_1612_);
lean_inc(v_typeAnalysis_1611_);
lean_dec(v___x_1610_);
v___x_1617_ = lean_box(0);
v_isShared_1618_ = v_isSharedCheck_1625_;
goto v_resetjp_1616_;
}
v_resetjp_1616_:
{
lean_object* v___x_1619_; lean_object* v___x_1621_; 
v___x_1619_ = lean_box(0);
if (v_isShared_1618_ == 0)
{
lean_ctor_set(v___x_1617_, 0, v_caches_1597_);
v___x_1621_ = v___x_1617_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_caches_1597_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v_typeAnalysis_1611_);
lean_ctor_set(v_reuseFailAlloc_1624_, 2, v_target_1612_);
lean_ctor_set(v_reuseFailAlloc_1624_, 3, v_hypotheses_1613_);
lean_ctor_set(v_reuseFailAlloc_1624_, 4, v_eprBvProblem_1615_);
lean_ctor_set_uint8(v_reuseFailAlloc_1624_, sizeof(void*)*5, v_didChange_1614_);
v___x_1621_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1622_ = lean_st_ref_put(v_a_1599_, v___x_1621_);
v___x_1623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1619_);
return v___x_1623_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches___boxed(lean_object* v_caches_1627_, lean_object* v_a_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_, lean_object* v_a_1631_, lean_object* v_a_1632_, lean_object* v_a_1633_, lean_object* v_a_1634_, lean_object* v_a_1635_, lean_object* v_a_1636_, lean_object* v_a_1637_, lean_object* v_a_1638_, lean_object* v_a_1639_){
_start:
{
lean_object* v_res_1640_; 
v_res_1640_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setCaches(v_caches_1627_, v_a_1628_, v_a_1629_, v_a_1630_, v_a_1631_, v_a_1632_, v_a_1633_, v_a_1634_, v_a_1635_, v_a_1636_, v_a_1637_, v_a_1638_);
lean_dec(v_a_1638_);
lean_dec_ref(v_a_1637_);
lean_dec(v_a_1636_);
lean_dec_ref(v_a_1635_);
lean_dec(v_a_1634_);
lean_dec_ref(v_a_1633_);
lean_dec(v_a_1632_);
lean_dec_ref(v_a_1631_);
lean_dec(v_a_1630_);
lean_dec(v_a_1629_);
lean_dec_ref(v_a_1628_);
return v_res_1640_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0(void){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1641_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1(void){
_start:
{
lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___x_1642_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0);
v___x_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
return v___x_1643_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2(void){
_start:
{
lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1644_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1);
v___x_1645_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1645_, 0, v___x_1644_);
lean_ctor_set(v___x_1645_, 1, v___x_1644_);
lean_ctor_set(v___x_1645_, 2, v___x_1644_);
lean_ctor_set(v___x_1645_, 3, v___x_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg(lean_object* v_a_1646_, lean_object* v_a_1647_){
_start:
{
uint8_t v_keepCaches_1649_; 
v_keepCaches_1649_ = lean_ctor_get_uint8(v_a_1646_, sizeof(void*)*2);
if (v_keepCaches_1649_ == 0)
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v_typeAnalysis_1652_; lean_object* v_target_1653_; lean_object* v_hypotheses_1654_; uint8_t v_didChange_1655_; lean_object* v_eprBvProblem_1656_; lean_object* v___x_1658_; uint8_t v_isShared_1659_; uint8_t v_isSharedCheck_1666_; 
v___x_1650_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2);
v___x_1651_ = lean_st_ref_take(v_a_1647_);
v_typeAnalysis_1652_ = lean_ctor_get(v___x_1651_, 1);
v_target_1653_ = lean_ctor_get(v___x_1651_, 2);
v_hypotheses_1654_ = lean_ctor_get(v___x_1651_, 3);
v_didChange_1655_ = lean_ctor_get_uint8(v___x_1651_, sizeof(void*)*5);
v_eprBvProblem_1656_ = lean_ctor_get(v___x_1651_, 4);
v_isSharedCheck_1666_ = !lean_is_exclusive(v___x_1651_);
if (v_isSharedCheck_1666_ == 0)
{
lean_object* v_unused_1667_; 
v_unused_1667_ = lean_ctor_get(v___x_1651_, 0);
lean_dec(v_unused_1667_);
v___x_1658_ = v___x_1651_;
v_isShared_1659_ = v_isSharedCheck_1666_;
goto v_resetjp_1657_;
}
else
{
lean_inc(v_eprBvProblem_1656_);
lean_inc(v_hypotheses_1654_);
lean_inc(v_target_1653_);
lean_inc(v_typeAnalysis_1652_);
lean_dec(v___x_1651_);
v___x_1658_ = lean_box(0);
v_isShared_1659_ = v_isSharedCheck_1666_;
goto v_resetjp_1657_;
}
v_resetjp_1657_:
{
lean_object* v___x_1660_; lean_object* v___x_1662_; 
v___x_1660_ = lean_box(0);
if (v_isShared_1659_ == 0)
{
lean_ctor_set(v___x_1658_, 0, v___x_1650_);
v___x_1662_ = v___x_1658_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1665_, 1, v_typeAnalysis_1652_);
lean_ctor_set(v_reuseFailAlloc_1665_, 2, v_target_1653_);
lean_ctor_set(v_reuseFailAlloc_1665_, 3, v_hypotheses_1654_);
lean_ctor_set(v_reuseFailAlloc_1665_, 4, v_eprBvProblem_1656_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*5, v_didChange_1655_);
v___x_1662_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = lean_st_ref_put(v_a_1647_, v___x_1662_);
v___x_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1664_, 0, v___x_1660_);
return v___x_1664_;
}
}
}
else
{
lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1668_ = lean_box(0);
v___x_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1668_);
return v___x_1669_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___boxed(lean_object* v_a_1670_, lean_object* v_a_1671_, lean_object* v_a_1672_){
_start:
{
lean_object* v_res_1673_; 
v_res_1673_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg(v_a_1670_, v_a_1671_);
lean_dec(v_a_1671_);
lean_dec_ref(v_a_1670_);
return v_res_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches(lean_object* v_a_1674_, lean_object* v_a_1675_, lean_object* v_a_1676_, lean_object* v_a_1677_, lean_object* v_a_1678_, lean_object* v_a_1679_, lean_object* v_a_1680_, lean_object* v_a_1681_, lean_object* v_a_1682_, lean_object* v_a_1683_, lean_object* v_a_1684_){
_start:
{
lean_object* v___x_1686_; 
v___x_1686_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg(v_a_1674_, v_a_1675_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___boxed(lean_object* v_a_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_, lean_object* v_a_1690_, lean_object* v_a_1691_, lean_object* v_a_1692_, lean_object* v_a_1693_, lean_object* v_a_1694_, lean_object* v_a_1695_, lean_object* v_a_1696_, lean_object* v_a_1697_, lean_object* v_a_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches(v_a_1687_, v_a_1688_, v_a_1689_, v_a_1690_, v_a_1691_, v_a_1692_, v_a_1693_, v_a_1694_, v_a_1695_, v_a_1696_, v_a_1697_);
lean_dec(v_a_1697_);
lean_dec_ref(v_a_1696_);
lean_dec(v_a_1695_);
lean_dec_ref(v_a_1694_);
lean_dec(v_a_1693_);
lean_dec_ref(v_a_1692_);
lean_dec(v_a_1691_);
lean_dec_ref(v_a_1690_);
lean_dec(v_a_1689_);
lean_dec(v_a_1688_);
lean_dec_ref(v_a_1687_);
return v_res_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___redArg(lean_object* v_a_1700_){
_start:
{
lean_object* v___x_1702_; lean_object* v_typeAnalysis_1703_; lean_object* v___x_1704_; 
v___x_1702_ = lean_st_ref_get(v_a_1700_);
v_typeAnalysis_1703_ = lean_ctor_get(v___x_1702_, 1);
lean_inc_ref(v_typeAnalysis_1703_);
lean_dec(v___x_1702_);
v___x_1704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1704_, 0, v_typeAnalysis_1703_);
return v___x_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___redArg___boxed(lean_object* v_a_1705_, lean_object* v_a_1706_){
_start:
{
lean_object* v_res_1707_; 
v_res_1707_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___redArg(v_a_1705_);
lean_dec(v_a_1705_);
return v_res_1707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis(lean_object* v_a_1708_, lean_object* v_a_1709_, lean_object* v_a_1710_, lean_object* v_a_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_, lean_object* v_a_1714_, lean_object* v_a_1715_, lean_object* v_a_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_){
_start:
{
lean_object* v___x_1720_; lean_object* v_typeAnalysis_1721_; lean_object* v___x_1722_; 
v___x_1720_ = lean_st_ref_get(v_a_1709_);
v_typeAnalysis_1721_ = lean_ctor_get(v___x_1720_, 1);
lean_inc_ref(v_typeAnalysis_1721_);
lean_dec(v___x_1720_);
v___x_1722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1722_, 0, v_typeAnalysis_1721_);
return v___x_1722_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis___boxed(lean_object* v_a_1723_, lean_object* v_a_1724_, lean_object* v_a_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_, lean_object* v_a_1728_, lean_object* v_a_1729_, lean_object* v_a_1730_, lean_object* v_a_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_){
_start:
{
lean_object* v_res_1735_; 
v_res_1735_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getTypeAnalysis(v_a_1723_, v_a_1724_, v_a_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_, v_a_1730_, v_a_1731_, v_a_1732_, v_a_1733_);
lean_dec(v_a_1733_);
lean_dec_ref(v_a_1732_);
lean_dec(v_a_1731_);
lean_dec_ref(v_a_1730_);
lean_dec(v_a_1729_);
lean_dec_ref(v_a_1728_);
lean_dec(v_a_1727_);
lean_dec_ref(v_a_1726_);
lean_dec(v_a_1725_);
lean_dec(v_a_1724_);
lean_dec_ref(v_a_1723_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg(lean_object* v_n_1741_, lean_object* v_a_1742_){
_start:
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v_typeAnalysis_1747_; lean_object* v_interestingStructures_1748_; lean_object* v_uninteresting_1749_; uint8_t v___x_1750_; 
v___x_1744_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_1745_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_1746_ = lean_st_ref_get(v_a_1742_);
v_typeAnalysis_1747_ = lean_ctor_get(v___x_1746_, 1);
lean_inc_ref(v_typeAnalysis_1747_);
lean_dec(v___x_1746_);
v_interestingStructures_1748_ = lean_ctor_get(v_typeAnalysis_1747_, 0);
lean_inc_ref(v_interestingStructures_1748_);
v_uninteresting_1749_ = lean_ctor_get(v_typeAnalysis_1747_, 3);
lean_inc_ref(v_uninteresting_1749_);
lean_dec_ref(v_typeAnalysis_1747_);
lean_inc(v_n_1741_);
v___x_1750_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1744_, v___x_1745_, v_uninteresting_1749_, v_n_1741_);
lean_dec_ref(v_uninteresting_1749_);
if (v___x_1750_ == 0)
{
uint8_t v___x_1751_; 
v___x_1751_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1744_, v___x_1745_, v_interestingStructures_1748_, v_n_1741_);
lean_dec_ref(v_interestingStructures_1748_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1752_ = lean_box(0);
v___x_1753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1753_, 0, v___x_1752_);
return v___x_1753_;
}
else
{
lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; 
v___x_1754_ = lean_box(v___x_1751_);
v___x_1755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1755_, 0, v___x_1754_);
v___x_1756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1756_, 0, v___x_1755_);
return v___x_1756_;
}
}
else
{
lean_object* v___x_1757_; lean_object* v___x_1758_; 
lean_dec_ref(v_interestingStructures_1748_);
lean_dec(v_n_1741_);
v___x_1757_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__2));
v___x_1758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1757_);
return v___x_1758_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___boxed(lean_object* v_n_1759_, lean_object* v_a_1760_, lean_object* v_a_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg(v_n_1759_, v_a_1760_);
lean_dec(v_a_1760_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure(lean_object* v_n_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_, lean_object* v_a_1774_){
_start:
{
lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v_typeAnalysis_1779_; lean_object* v_interestingStructures_1780_; lean_object* v_uninteresting_1781_; uint8_t v___x_1782_; 
v___x_1776_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_1777_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_1778_ = lean_st_ref_get(v_a_1765_);
v_typeAnalysis_1779_ = lean_ctor_get(v___x_1778_, 1);
lean_inc_ref(v_typeAnalysis_1779_);
lean_dec(v___x_1778_);
v_interestingStructures_1780_ = lean_ctor_get(v_typeAnalysis_1779_, 0);
lean_inc_ref(v_interestingStructures_1780_);
v_uninteresting_1781_ = lean_ctor_get(v_typeAnalysis_1779_, 3);
lean_inc_ref(v_uninteresting_1781_);
lean_dec_ref(v_typeAnalysis_1779_);
lean_inc(v_n_1763_);
v___x_1782_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1776_, v___x_1777_, v_uninteresting_1781_, v_n_1763_);
lean_dec_ref(v_uninteresting_1781_);
if (v___x_1782_ == 0)
{
uint8_t v___x_1783_; 
v___x_1783_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_1776_, v___x_1777_, v_interestingStructures_1780_, v_n_1763_);
lean_dec_ref(v_interestingStructures_1780_);
if (v___x_1783_ == 0)
{
lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1784_ = lean_box(0);
v___x_1785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1785_, 0, v___x_1784_);
return v___x_1785_;
}
else
{
lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1786_ = lean_box(v___x_1783_);
v___x_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1786_);
v___x_1788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1788_, 0, v___x_1787_);
return v___x_1788_;
}
}
else
{
lean_object* v___x_1789_; lean_object* v___x_1790_; 
lean_dec_ref(v_interestingStructures_1780_);
lean_dec(v_n_1763_);
v___x_1789_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__2));
v___x_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
return v___x_1790_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___boxed(lean_object* v_n_1791_, lean_object* v_a_1792_, lean_object* v_a_1793_, lean_object* v_a_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_, lean_object* v_a_1797_, lean_object* v_a_1798_, lean_object* v_a_1799_, lean_object* v_a_1800_, lean_object* v_a_1801_, lean_object* v_a_1802_, lean_object* v_a_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure(v_n_1791_, v_a_1792_, v_a_1793_, v_a_1794_, v_a_1795_, v_a_1796_, v_a_1797_, v_a_1798_, v_a_1799_, v_a_1800_, v_a_1801_, v_a_1802_);
lean_dec(v_a_1802_);
lean_dec_ref(v_a_1801_);
lean_dec(v_a_1800_);
lean_dec_ref(v_a_1799_);
lean_dec(v_a_1798_);
lean_dec_ref(v_a_1797_);
lean_dec(v_a_1796_);
lean_dec_ref(v_a_1795_);
lean_dec(v_a_1794_);
lean_dec(v_a_1793_);
lean_dec_ref(v_a_1792_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___redArg(lean_object* v_f_1805_, lean_object* v_a_1806_){
_start:
{
lean_object* v___x_1808_; lean_object* v_caches_1809_; lean_object* v_typeAnalysis_1810_; lean_object* v_target_1811_; lean_object* v_hypotheses_1812_; uint8_t v_didChange_1813_; lean_object* v_eprBvProblem_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1825_; 
v___x_1808_ = lean_st_ref_take(v_a_1806_);
v_caches_1809_ = lean_ctor_get(v___x_1808_, 0);
v_typeAnalysis_1810_ = lean_ctor_get(v___x_1808_, 1);
v_target_1811_ = lean_ctor_get(v___x_1808_, 2);
v_hypotheses_1812_ = lean_ctor_get(v___x_1808_, 3);
v_didChange_1813_ = lean_ctor_get_uint8(v___x_1808_, sizeof(void*)*5);
v_eprBvProblem_1814_ = lean_ctor_get(v___x_1808_, 4);
v_isSharedCheck_1825_ = !lean_is_exclusive(v___x_1808_);
if (v_isSharedCheck_1825_ == 0)
{
v___x_1816_ = v___x_1808_;
v_isShared_1817_ = v_isSharedCheck_1825_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_eprBvProblem_1814_);
lean_inc(v_hypotheses_1812_);
lean_inc(v_target_1811_);
lean_inc(v_typeAnalysis_1810_);
lean_inc(v_caches_1809_);
lean_dec(v___x_1808_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1825_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1821_; 
v___x_1818_ = lean_box(0);
v___x_1819_ = lean_apply_1(v_f_1805_, v_typeAnalysis_1810_);
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 1, v___x_1819_);
v___x_1821_ = v___x_1816_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_caches_1809_);
lean_ctor_set(v_reuseFailAlloc_1824_, 1, v___x_1819_);
lean_ctor_set(v_reuseFailAlloc_1824_, 2, v_target_1811_);
lean_ctor_set(v_reuseFailAlloc_1824_, 3, v_hypotheses_1812_);
lean_ctor_set(v_reuseFailAlloc_1824_, 4, v_eprBvProblem_1814_);
lean_ctor_set_uint8(v_reuseFailAlloc_1824_, sizeof(void*)*5, v_didChange_1813_);
v___x_1821_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1822_ = lean_st_ref_put(v_a_1806_, v___x_1821_);
v___x_1823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1818_);
return v___x_1823_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___redArg___boxed(lean_object* v_f_1826_, lean_object* v_a_1827_, lean_object* v_a_1828_){
_start:
{
lean_object* v_res_1829_; 
v_res_1829_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___redArg(v_f_1826_, v_a_1827_);
lean_dec(v_a_1827_);
return v_res_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis(lean_object* v_f_1830_, lean_object* v_a_1831_, lean_object* v_a_1832_, lean_object* v_a_1833_, lean_object* v_a_1834_, lean_object* v_a_1835_, lean_object* v_a_1836_, lean_object* v_a_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_){
_start:
{
lean_object* v___x_1843_; lean_object* v_caches_1844_; lean_object* v_typeAnalysis_1845_; lean_object* v_target_1846_; lean_object* v_hypotheses_1847_; uint8_t v_didChange_1848_; lean_object* v_eprBvProblem_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1860_; 
v___x_1843_ = lean_st_ref_take(v_a_1832_);
v_caches_1844_ = lean_ctor_get(v___x_1843_, 0);
v_typeAnalysis_1845_ = lean_ctor_get(v___x_1843_, 1);
v_target_1846_ = lean_ctor_get(v___x_1843_, 2);
v_hypotheses_1847_ = lean_ctor_get(v___x_1843_, 3);
v_didChange_1848_ = lean_ctor_get_uint8(v___x_1843_, sizeof(void*)*5);
v_eprBvProblem_1849_ = lean_ctor_get(v___x_1843_, 4);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1843_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1851_ = v___x_1843_;
v_isShared_1852_ = v_isSharedCheck_1860_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_eprBvProblem_1849_);
lean_inc(v_hypotheses_1847_);
lean_inc(v_target_1846_);
lean_inc(v_typeAnalysis_1845_);
lean_inc(v_caches_1844_);
lean_dec(v___x_1843_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1860_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1856_; 
v___x_1853_ = lean_box(0);
v___x_1854_ = lean_apply_1(v_f_1830_, v_typeAnalysis_1845_);
if (v_isShared_1852_ == 0)
{
lean_ctor_set(v___x_1851_, 1, v___x_1854_);
v___x_1856_ = v___x_1851_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_caches_1844_);
lean_ctor_set(v_reuseFailAlloc_1859_, 1, v___x_1854_);
lean_ctor_set(v_reuseFailAlloc_1859_, 2, v_target_1846_);
lean_ctor_set(v_reuseFailAlloc_1859_, 3, v_hypotheses_1847_);
lean_ctor_set(v_reuseFailAlloc_1859_, 4, v_eprBvProblem_1849_);
lean_ctor_set_uint8(v_reuseFailAlloc_1859_, sizeof(void*)*5, v_didChange_1848_);
v___x_1856_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1857_ = lean_st_ref_put(v_a_1832_, v___x_1856_);
v___x_1858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1858_, 0, v___x_1853_);
return v___x_1858_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis___boxed(lean_object* v_f_1861_, lean_object* v_a_1862_, lean_object* v_a_1863_, lean_object* v_a_1864_, lean_object* v_a_1865_, lean_object* v_a_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_, lean_object* v_a_1869_, lean_object* v_a_1870_, lean_object* v_a_1871_, lean_object* v_a_1872_, lean_object* v_a_1873_){
_start:
{
lean_object* v_res_1874_; 
v_res_1874_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_modifyTypeAnalysis(v_f_1861_, v_a_1862_, v_a_1863_, v_a_1864_, v_a_1865_, v_a_1866_, v_a_1867_, v_a_1868_, v_a_1869_, v_a_1870_, v_a_1871_, v_a_1872_);
lean_dec(v_a_1872_);
lean_dec_ref(v_a_1871_);
lean_dec(v_a_1870_);
lean_dec_ref(v_a_1869_);
lean_dec(v_a_1868_);
lean_dec_ref(v_a_1867_);
lean_dec(v_a_1866_);
lean_dec_ref(v_a_1865_);
lean_dec(v_a_1864_);
lean_dec(v_a_1863_);
lean_dec_ref(v_a_1862_);
return v_res_1874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___redArg(lean_object* v_n_1875_, lean_object* v_a_1876_){
_start:
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v_typeAnalysis_1881_; lean_object* v_caches_1882_; lean_object* v_target_1883_; lean_object* v_hypotheses_1884_; uint8_t v_didChange_1885_; lean_object* v_eprBvProblem_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1908_; 
v___x_1878_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_1879_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_1880_ = lean_st_ref_take(v_a_1876_);
v_typeAnalysis_1881_ = lean_ctor_get(v___x_1880_, 1);
v_caches_1882_ = lean_ctor_get(v___x_1880_, 0);
v_target_1883_ = lean_ctor_get(v___x_1880_, 2);
v_hypotheses_1884_ = lean_ctor_get(v___x_1880_, 3);
v_didChange_1885_ = lean_ctor_get_uint8(v___x_1880_, sizeof(void*)*5);
v_eprBvProblem_1886_ = lean_ctor_get(v___x_1880_, 4);
v_isSharedCheck_1908_ = !lean_is_exclusive(v___x_1880_);
if (v_isSharedCheck_1908_ == 0)
{
v___x_1888_ = v___x_1880_;
v_isShared_1889_ = v_isSharedCheck_1908_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_eprBvProblem_1886_);
lean_inc(v_hypotheses_1884_);
lean_inc(v_target_1883_);
lean_inc(v_typeAnalysis_1881_);
lean_inc(v_caches_1882_);
lean_dec(v___x_1880_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1908_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v_interestingStructures_1890_; lean_object* v_interestingEnums_1891_; lean_object* v_interestingMatchers_1892_; lean_object* v_uninteresting_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1907_; 
v_interestingStructures_1890_ = lean_ctor_get(v_typeAnalysis_1881_, 0);
v_interestingEnums_1891_ = lean_ctor_get(v_typeAnalysis_1881_, 1);
v_interestingMatchers_1892_ = lean_ctor_get(v_typeAnalysis_1881_, 2);
v_uninteresting_1893_ = lean_ctor_get(v_typeAnalysis_1881_, 3);
v_isSharedCheck_1907_ = !lean_is_exclusive(v_typeAnalysis_1881_);
if (v_isSharedCheck_1907_ == 0)
{
v___x_1895_ = v_typeAnalysis_1881_;
v_isShared_1896_ = v_isSharedCheck_1907_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_uninteresting_1893_);
lean_inc(v_interestingMatchers_1892_);
lean_inc(v_interestingEnums_1891_);
lean_inc(v_interestingStructures_1890_);
lean_dec(v_typeAnalysis_1881_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1907_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1900_; 
v___x_1897_ = lean_box(0);
v___x_1898_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_1878_, v___x_1879_, v_interestingStructures_1890_, v_n_1875_, v___x_1897_);
if (v_isShared_1896_ == 0)
{
lean_ctor_set(v___x_1895_, 0, v___x_1898_);
v___x_1900_ = v___x_1895_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1906_; 
v_reuseFailAlloc_1906_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1906_, 0, v___x_1898_);
lean_ctor_set(v_reuseFailAlloc_1906_, 1, v_interestingEnums_1891_);
lean_ctor_set(v_reuseFailAlloc_1906_, 2, v_interestingMatchers_1892_);
lean_ctor_set(v_reuseFailAlloc_1906_, 3, v_uninteresting_1893_);
v___x_1900_ = v_reuseFailAlloc_1906_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
lean_object* v___x_1902_; 
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 1, v___x_1900_);
v___x_1902_ = v___x_1888_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1905_; 
v_reuseFailAlloc_1905_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1905_, 0, v_caches_1882_);
lean_ctor_set(v_reuseFailAlloc_1905_, 1, v___x_1900_);
lean_ctor_set(v_reuseFailAlloc_1905_, 2, v_target_1883_);
lean_ctor_set(v_reuseFailAlloc_1905_, 3, v_hypotheses_1884_);
lean_ctor_set(v_reuseFailAlloc_1905_, 4, v_eprBvProblem_1886_);
lean_ctor_set_uint8(v_reuseFailAlloc_1905_, sizeof(void*)*5, v_didChange_1885_);
v___x_1902_ = v_reuseFailAlloc_1905_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1903_ = lean_st_ref_put(v_a_1876_, v___x_1902_);
v___x_1904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1904_, 0, v___x_1897_);
return v___x_1904_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___redArg___boxed(lean_object* v_n_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___redArg(v_n_1909_, v_a_1910_);
lean_dec(v_a_1910_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure(lean_object* v_n_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_, lean_object* v_a_1916_, lean_object* v_a_1917_, lean_object* v_a_1918_, lean_object* v_a_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_, lean_object* v_a_1922_, lean_object* v_a_1923_, lean_object* v_a_1924_){
_start:
{
lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v_typeAnalysis_1929_; lean_object* v_caches_1930_; lean_object* v_target_1931_; lean_object* v_hypotheses_1932_; uint8_t v_didChange_1933_; lean_object* v_eprBvProblem_1934_; lean_object* v___x_1936_; uint8_t v_isShared_1937_; uint8_t v_isSharedCheck_1956_; 
v___x_1926_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_1927_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_1928_ = lean_st_ref_take(v_a_1915_);
v_typeAnalysis_1929_ = lean_ctor_get(v___x_1928_, 1);
v_caches_1930_ = lean_ctor_get(v___x_1928_, 0);
v_target_1931_ = lean_ctor_get(v___x_1928_, 2);
v_hypotheses_1932_ = lean_ctor_get(v___x_1928_, 3);
v_didChange_1933_ = lean_ctor_get_uint8(v___x_1928_, sizeof(void*)*5);
v_eprBvProblem_1934_ = lean_ctor_get(v___x_1928_, 4);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1928_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1936_ = v___x_1928_;
v_isShared_1937_ = v_isSharedCheck_1956_;
goto v_resetjp_1935_;
}
else
{
lean_inc(v_eprBvProblem_1934_);
lean_inc(v_hypotheses_1932_);
lean_inc(v_target_1931_);
lean_inc(v_typeAnalysis_1929_);
lean_inc(v_caches_1930_);
lean_dec(v___x_1928_);
v___x_1936_ = lean_box(0);
v_isShared_1937_ = v_isSharedCheck_1956_;
goto v_resetjp_1935_;
}
v_resetjp_1935_:
{
lean_object* v_interestingStructures_1938_; lean_object* v_interestingEnums_1939_; lean_object* v_interestingMatchers_1940_; lean_object* v_uninteresting_1941_; lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1955_; 
v_interestingStructures_1938_ = lean_ctor_get(v_typeAnalysis_1929_, 0);
v_interestingEnums_1939_ = lean_ctor_get(v_typeAnalysis_1929_, 1);
v_interestingMatchers_1940_ = lean_ctor_get(v_typeAnalysis_1929_, 2);
v_uninteresting_1941_ = lean_ctor_get(v_typeAnalysis_1929_, 3);
v_isSharedCheck_1955_ = !lean_is_exclusive(v_typeAnalysis_1929_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1943_ = v_typeAnalysis_1929_;
v_isShared_1944_ = v_isSharedCheck_1955_;
goto v_resetjp_1942_;
}
else
{
lean_inc(v_uninteresting_1941_);
lean_inc(v_interestingMatchers_1940_);
lean_inc(v_interestingEnums_1939_);
lean_inc(v_interestingStructures_1938_);
lean_dec(v_typeAnalysis_1929_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1955_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1945_ = lean_box(0);
v___x_1946_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_1926_, v___x_1927_, v_interestingStructures_1938_, v_n_1913_, v___x_1945_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 0, v___x_1946_);
v___x_1948_ = v___x_1943_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v___x_1946_);
lean_ctor_set(v_reuseFailAlloc_1954_, 1, v_interestingEnums_1939_);
lean_ctor_set(v_reuseFailAlloc_1954_, 2, v_interestingMatchers_1940_);
lean_ctor_set(v_reuseFailAlloc_1954_, 3, v_uninteresting_1941_);
v___x_1948_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
lean_object* v___x_1950_; 
if (v_isShared_1937_ == 0)
{
lean_ctor_set(v___x_1936_, 1, v___x_1948_);
v___x_1950_ = v___x_1936_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_caches_1930_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v___x_1948_);
lean_ctor_set(v_reuseFailAlloc_1953_, 2, v_target_1931_);
lean_ctor_set(v_reuseFailAlloc_1953_, 3, v_hypotheses_1932_);
lean_ctor_set(v_reuseFailAlloc_1953_, 4, v_eprBvProblem_1934_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*5, v_didChange_1933_);
v___x_1950_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1951_ = lean_st_ref_put(v_a_1915_, v___x_1950_);
v___x_1952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1945_);
return v___x_1952_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure___boxed(lean_object* v_n_1957_, lean_object* v_a_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_){
_start:
{
lean_object* v_res_1970_; 
v_res_1970_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingStructure(v_n_1957_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_, v_a_1966_, v_a_1967_, v_a_1968_);
lean_dec(v_a_1968_);
lean_dec_ref(v_a_1967_);
lean_dec(v_a_1966_);
lean_dec_ref(v_a_1965_);
lean_dec(v_a_1964_);
lean_dec_ref(v_a_1963_);
lean_dec(v_a_1962_);
lean_dec_ref(v_a_1961_);
lean_dec(v_a_1960_);
lean_dec(v_a_1959_);
lean_dec_ref(v_a_1958_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___redArg(lean_object* v_n_1971_, lean_object* v_a_1972_){
_start:
{
lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v_typeAnalysis_1977_; lean_object* v_caches_1978_; lean_object* v_target_1979_; lean_object* v_hypotheses_1980_; uint8_t v_didChange_1981_; lean_object* v_eprBvProblem_1982_; lean_object* v___x_1984_; uint8_t v_isShared_1985_; uint8_t v_isSharedCheck_2004_; 
v___x_1974_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_1975_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_1976_ = lean_st_ref_take(v_a_1972_);
v_typeAnalysis_1977_ = lean_ctor_get(v___x_1976_, 1);
v_caches_1978_ = lean_ctor_get(v___x_1976_, 0);
v_target_1979_ = lean_ctor_get(v___x_1976_, 2);
v_hypotheses_1980_ = lean_ctor_get(v___x_1976_, 3);
v_didChange_1981_ = lean_ctor_get_uint8(v___x_1976_, sizeof(void*)*5);
v_eprBvProblem_1982_ = lean_ctor_get(v___x_1976_, 4);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1976_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1984_ = v___x_1976_;
v_isShared_1985_ = v_isSharedCheck_2004_;
goto v_resetjp_1983_;
}
else
{
lean_inc(v_eprBvProblem_1982_);
lean_inc(v_hypotheses_1980_);
lean_inc(v_target_1979_);
lean_inc(v_typeAnalysis_1977_);
lean_inc(v_caches_1978_);
lean_dec(v___x_1976_);
v___x_1984_ = lean_box(0);
v_isShared_1985_ = v_isSharedCheck_2004_;
goto v_resetjp_1983_;
}
v_resetjp_1983_:
{
lean_object* v_interestingStructures_1986_; lean_object* v_interestingEnums_1987_; lean_object* v_interestingMatchers_1988_; lean_object* v_uninteresting_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2003_; 
v_interestingStructures_1986_ = lean_ctor_get(v_typeAnalysis_1977_, 0);
v_interestingEnums_1987_ = lean_ctor_get(v_typeAnalysis_1977_, 1);
v_interestingMatchers_1988_ = lean_ctor_get(v_typeAnalysis_1977_, 2);
v_uninteresting_1989_ = lean_ctor_get(v_typeAnalysis_1977_, 3);
v_isSharedCheck_2003_ = !lean_is_exclusive(v_typeAnalysis_1977_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1991_ = v_typeAnalysis_1977_;
v_isShared_1992_ = v_isSharedCheck_2003_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_uninteresting_1989_);
lean_inc(v_interestingMatchers_1988_);
lean_inc(v_interestingEnums_1987_);
lean_inc(v_interestingStructures_1986_);
lean_dec(v_typeAnalysis_1977_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2003_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1996_; 
v___x_1993_ = lean_box(0);
v___x_1994_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_1974_, v___x_1975_, v_interestingEnums_1987_, v_n_1971_, v___x_1993_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 1, v___x_1994_);
v___x_1996_ = v___x_1991_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v_interestingStructures_1986_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v___x_1994_);
lean_ctor_set(v_reuseFailAlloc_2002_, 2, v_interestingMatchers_1988_);
lean_ctor_set(v_reuseFailAlloc_2002_, 3, v_uninteresting_1989_);
v___x_1996_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1998_; 
if (v_isShared_1985_ == 0)
{
lean_ctor_set(v___x_1984_, 1, v___x_1996_);
v___x_1998_ = v___x_1984_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_caches_1978_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v___x_1996_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_target_1979_);
lean_ctor_set(v_reuseFailAlloc_2001_, 3, v_hypotheses_1980_);
lean_ctor_set(v_reuseFailAlloc_2001_, 4, v_eprBvProblem_1982_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*5, v_didChange_1981_);
v___x_1998_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; 
v___x_1999_ = lean_st_ref_put(v_a_1972_, v___x_1998_);
v___x_2000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2000_, 0, v___x_1993_);
return v___x_2000_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___redArg___boxed(lean_object* v_n_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_){
_start:
{
lean_object* v_res_2008_; 
v_res_2008_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___redArg(v_n_2005_, v_a_2006_);
lean_dec(v_a_2006_);
return v_res_2008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum(lean_object* v_n_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_){
_start:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v_typeAnalysis_2025_; lean_object* v_caches_2026_; lean_object* v_target_2027_; lean_object* v_hypotheses_2028_; uint8_t v_didChange_2029_; lean_object* v_eprBvProblem_2030_; lean_object* v___x_2032_; uint8_t v_isShared_2033_; uint8_t v_isSharedCheck_2052_; 
v___x_2022_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_2023_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_2024_ = lean_st_ref_take(v_a_2011_);
v_typeAnalysis_2025_ = lean_ctor_get(v___x_2024_, 1);
v_caches_2026_ = lean_ctor_get(v___x_2024_, 0);
v_target_2027_ = lean_ctor_get(v___x_2024_, 2);
v_hypotheses_2028_ = lean_ctor_get(v___x_2024_, 3);
v_didChange_2029_ = lean_ctor_get_uint8(v___x_2024_, sizeof(void*)*5);
v_eprBvProblem_2030_ = lean_ctor_get(v___x_2024_, 4);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2032_ = v___x_2024_;
v_isShared_2033_ = v_isSharedCheck_2052_;
goto v_resetjp_2031_;
}
else
{
lean_inc(v_eprBvProblem_2030_);
lean_inc(v_hypotheses_2028_);
lean_inc(v_target_2027_);
lean_inc(v_typeAnalysis_2025_);
lean_inc(v_caches_2026_);
lean_dec(v___x_2024_);
v___x_2032_ = lean_box(0);
v_isShared_2033_ = v_isSharedCheck_2052_;
goto v_resetjp_2031_;
}
v_resetjp_2031_:
{
lean_object* v_interestingStructures_2034_; lean_object* v_interestingEnums_2035_; lean_object* v_interestingMatchers_2036_; lean_object* v_uninteresting_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2051_; 
v_interestingStructures_2034_ = lean_ctor_get(v_typeAnalysis_2025_, 0);
v_interestingEnums_2035_ = lean_ctor_get(v_typeAnalysis_2025_, 1);
v_interestingMatchers_2036_ = lean_ctor_get(v_typeAnalysis_2025_, 2);
v_uninteresting_2037_ = lean_ctor_get(v_typeAnalysis_2025_, 3);
v_isSharedCheck_2051_ = !lean_is_exclusive(v_typeAnalysis_2025_);
if (v_isSharedCheck_2051_ == 0)
{
v___x_2039_ = v_typeAnalysis_2025_;
v_isShared_2040_ = v_isSharedCheck_2051_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_uninteresting_2037_);
lean_inc(v_interestingMatchers_2036_);
lean_inc(v_interestingEnums_2035_);
lean_inc(v_interestingStructures_2034_);
lean_dec(v_typeAnalysis_2025_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2051_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2044_; 
v___x_2041_ = lean_box(0);
v___x_2042_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_2022_, v___x_2023_, v_interestingEnums_2035_, v_n_2009_, v___x_2041_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 1, v___x_2042_);
v___x_2044_ = v___x_2039_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v_interestingStructures_2034_);
lean_ctor_set(v_reuseFailAlloc_2050_, 1, v___x_2042_);
lean_ctor_set(v_reuseFailAlloc_2050_, 2, v_interestingMatchers_2036_);
lean_ctor_set(v_reuseFailAlloc_2050_, 3, v_uninteresting_2037_);
v___x_2044_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
lean_object* v___x_2046_; 
if (v_isShared_2033_ == 0)
{
lean_ctor_set(v___x_2032_, 1, v___x_2044_);
v___x_2046_ = v___x_2032_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_caches_2026_);
lean_ctor_set(v_reuseFailAlloc_2049_, 1, v___x_2044_);
lean_ctor_set(v_reuseFailAlloc_2049_, 2, v_target_2027_);
lean_ctor_set(v_reuseFailAlloc_2049_, 3, v_hypotheses_2028_);
lean_ctor_set(v_reuseFailAlloc_2049_, 4, v_eprBvProblem_2030_);
lean_ctor_set_uint8(v_reuseFailAlloc_2049_, sizeof(void*)*5, v_didChange_2029_);
v___x_2046_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
lean_object* v___x_2047_; lean_object* v___x_2048_; 
v___x_2047_ = lean_st_ref_put(v_a_2011_, v___x_2046_);
v___x_2048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2048_, 0, v___x_2041_);
return v___x_2048_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum___boxed(lean_object* v_n_2053_, lean_object* v_a_2054_, lean_object* v_a_2055_, lean_object* v_a_2056_, lean_object* v_a_2057_, lean_object* v_a_2058_, lean_object* v_a_2059_, lean_object* v_a_2060_, lean_object* v_a_2061_, lean_object* v_a_2062_, lean_object* v_a_2063_, lean_object* v_a_2064_, lean_object* v_a_2065_){
_start:
{
lean_object* v_res_2066_; 
v_res_2066_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingEnum(v_n_2053_, v_a_2054_, v_a_2055_, v_a_2056_, v_a_2057_, v_a_2058_, v_a_2059_, v_a_2060_, v_a_2061_, v_a_2062_, v_a_2063_, v_a_2064_);
lean_dec(v_a_2064_);
lean_dec_ref(v_a_2063_);
lean_dec(v_a_2062_);
lean_dec_ref(v_a_2061_);
lean_dec(v_a_2060_);
lean_dec_ref(v_a_2059_);
lean_dec(v_a_2058_);
lean_dec_ref(v_a_2057_);
lean_dec(v_a_2056_);
lean_dec(v_a_2055_);
lean_dec_ref(v_a_2054_);
return v_res_2066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___redArg(lean_object* v_n_2067_, lean_object* v_k_2068_, lean_object* v_a_2069_){
_start:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v_typeAnalysis_2074_; lean_object* v_caches_2075_; lean_object* v_target_2076_; lean_object* v_hypotheses_2077_; uint8_t v_didChange_2078_; lean_object* v_eprBvProblem_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2101_; 
v___x_2071_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_2072_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_2073_ = lean_st_ref_take(v_a_2069_);
v_typeAnalysis_2074_ = lean_ctor_get(v___x_2073_, 1);
v_caches_2075_ = lean_ctor_get(v___x_2073_, 0);
v_target_2076_ = lean_ctor_get(v___x_2073_, 2);
v_hypotheses_2077_ = lean_ctor_get(v___x_2073_, 3);
v_didChange_2078_ = lean_ctor_get_uint8(v___x_2073_, sizeof(void*)*5);
v_eprBvProblem_2079_ = lean_ctor_get(v___x_2073_, 4);
v_isSharedCheck_2101_ = !lean_is_exclusive(v___x_2073_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2081_ = v___x_2073_;
v_isShared_2082_ = v_isSharedCheck_2101_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_eprBvProblem_2079_);
lean_inc(v_hypotheses_2077_);
lean_inc(v_target_2076_);
lean_inc(v_typeAnalysis_2074_);
lean_inc(v_caches_2075_);
lean_dec(v___x_2073_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2101_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
lean_object* v_interestingStructures_2083_; lean_object* v_interestingEnums_2084_; lean_object* v_interestingMatchers_2085_; lean_object* v_uninteresting_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2100_; 
v_interestingStructures_2083_ = lean_ctor_get(v_typeAnalysis_2074_, 0);
v_interestingEnums_2084_ = lean_ctor_get(v_typeAnalysis_2074_, 1);
v_interestingMatchers_2085_ = lean_ctor_get(v_typeAnalysis_2074_, 2);
v_uninteresting_2086_ = lean_ctor_get(v_typeAnalysis_2074_, 3);
v_isSharedCheck_2100_ = !lean_is_exclusive(v_typeAnalysis_2074_);
if (v_isSharedCheck_2100_ == 0)
{
v___x_2088_ = v_typeAnalysis_2074_;
v_isShared_2089_ = v_isSharedCheck_2100_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_uninteresting_2086_);
lean_inc(v_interestingMatchers_2085_);
lean_inc(v_interestingEnums_2084_);
lean_inc(v_interestingStructures_2083_);
lean_dec(v_typeAnalysis_2074_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2100_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2093_; 
v___x_2090_ = lean_box(0);
v___x_2091_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_2071_, v___x_2072_, v_interestingMatchers_2085_, v_n_2067_, v_k_2068_);
if (v_isShared_2089_ == 0)
{
lean_ctor_set(v___x_2088_, 2, v___x_2091_);
v___x_2093_ = v___x_2088_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v_interestingStructures_2083_);
lean_ctor_set(v_reuseFailAlloc_2099_, 1, v_interestingEnums_2084_);
lean_ctor_set(v_reuseFailAlloc_2099_, 2, v___x_2091_);
lean_ctor_set(v_reuseFailAlloc_2099_, 3, v_uninteresting_2086_);
v___x_2093_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
lean_object* v___x_2095_; 
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v___x_2093_);
v___x_2095_ = v___x_2081_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v_caches_2075_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v___x_2093_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v_target_2076_);
lean_ctor_set(v_reuseFailAlloc_2098_, 3, v_hypotheses_2077_);
lean_ctor_set(v_reuseFailAlloc_2098_, 4, v_eprBvProblem_2079_);
lean_ctor_set_uint8(v_reuseFailAlloc_2098_, sizeof(void*)*5, v_didChange_2078_);
v___x_2095_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = lean_st_ref_put(v_a_2069_, v___x_2095_);
v___x_2097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2097_, 0, v___x_2090_);
return v___x_2097_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___redArg___boxed(lean_object* v_n_2102_, lean_object* v_k_2103_, lean_object* v_a_2104_, lean_object* v_a_2105_){
_start:
{
lean_object* v_res_2106_; 
v_res_2106_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___redArg(v_n_2102_, v_k_2103_, v_a_2104_);
lean_dec(v_a_2104_);
return v_res_2106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher(lean_object* v_n_2107_, lean_object* v_k_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_, lean_object* v_a_2119_){
_start:
{
lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v_typeAnalysis_2124_; lean_object* v_caches_2125_; lean_object* v_target_2126_; lean_object* v_hypotheses_2127_; uint8_t v_didChange_2128_; lean_object* v_eprBvProblem_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2151_; 
v___x_2121_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_2122_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_2123_ = lean_st_ref_take(v_a_2110_);
v_typeAnalysis_2124_ = lean_ctor_get(v___x_2123_, 1);
v_caches_2125_ = lean_ctor_get(v___x_2123_, 0);
v_target_2126_ = lean_ctor_get(v___x_2123_, 2);
v_hypotheses_2127_ = lean_ctor_get(v___x_2123_, 3);
v_didChange_2128_ = lean_ctor_get_uint8(v___x_2123_, sizeof(void*)*5);
v_eprBvProblem_2129_ = lean_ctor_get(v___x_2123_, 4);
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2123_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2131_ = v___x_2123_;
v_isShared_2132_ = v_isSharedCheck_2151_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_eprBvProblem_2129_);
lean_inc(v_hypotheses_2127_);
lean_inc(v_target_2126_);
lean_inc(v_typeAnalysis_2124_);
lean_inc(v_caches_2125_);
lean_dec(v___x_2123_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2151_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v_interestingStructures_2133_; lean_object* v_interestingEnums_2134_; lean_object* v_interestingMatchers_2135_; lean_object* v_uninteresting_2136_; lean_object* v___x_2138_; uint8_t v_isShared_2139_; uint8_t v_isSharedCheck_2150_; 
v_interestingStructures_2133_ = lean_ctor_get(v_typeAnalysis_2124_, 0);
v_interestingEnums_2134_ = lean_ctor_get(v_typeAnalysis_2124_, 1);
v_interestingMatchers_2135_ = lean_ctor_get(v_typeAnalysis_2124_, 2);
v_uninteresting_2136_ = lean_ctor_get(v_typeAnalysis_2124_, 3);
v_isSharedCheck_2150_ = !lean_is_exclusive(v_typeAnalysis_2124_);
if (v_isSharedCheck_2150_ == 0)
{
v___x_2138_ = v_typeAnalysis_2124_;
v_isShared_2139_ = v_isSharedCheck_2150_;
goto v_resetjp_2137_;
}
else
{
lean_inc(v_uninteresting_2136_);
lean_inc(v_interestingMatchers_2135_);
lean_inc(v_interestingEnums_2134_);
lean_inc(v_interestingStructures_2133_);
lean_dec(v_typeAnalysis_2124_);
v___x_2138_ = lean_box(0);
v_isShared_2139_ = v_isSharedCheck_2150_;
goto v_resetjp_2137_;
}
v_resetjp_2137_:
{
lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2143_; 
v___x_2140_ = lean_box(0);
v___x_2141_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_2121_, v___x_2122_, v_interestingMatchers_2135_, v_n_2107_, v_k_2108_);
if (v_isShared_2139_ == 0)
{
lean_ctor_set(v___x_2138_, 2, v___x_2141_);
v___x_2143_ = v___x_2138_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v_interestingStructures_2133_);
lean_ctor_set(v_reuseFailAlloc_2149_, 1, v_interestingEnums_2134_);
lean_ctor_set(v_reuseFailAlloc_2149_, 2, v___x_2141_);
lean_ctor_set(v_reuseFailAlloc_2149_, 3, v_uninteresting_2136_);
v___x_2143_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
lean_object* v___x_2145_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v___x_2143_);
v___x_2145_ = v___x_2131_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_caches_2125_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v___x_2143_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v_target_2126_);
lean_ctor_set(v_reuseFailAlloc_2148_, 3, v_hypotheses_2127_);
lean_ctor_set(v_reuseFailAlloc_2148_, 4, v_eprBvProblem_2129_);
lean_ctor_set_uint8(v_reuseFailAlloc_2148_, sizeof(void*)*5, v_didChange_2128_);
v___x_2145_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = lean_st_ref_put(v_a_2110_, v___x_2145_);
v___x_2147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2147_, 0, v___x_2140_);
return v___x_2147_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher___boxed(lean_object* v_n_2152_, lean_object* v_k_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_, lean_object* v_a_2156_, lean_object* v_a_2157_, lean_object* v_a_2158_, lean_object* v_a_2159_, lean_object* v_a_2160_, lean_object* v_a_2161_, lean_object* v_a_2162_, lean_object* v_a_2163_, lean_object* v_a_2164_, lean_object* v_a_2165_){
_start:
{
lean_object* v_res_2166_; 
v_res_2166_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markInterestingMatcher(v_n_2152_, v_k_2153_, v_a_2154_, v_a_2155_, v_a_2156_, v_a_2157_, v_a_2158_, v_a_2159_, v_a_2160_, v_a_2161_, v_a_2162_, v_a_2163_, v_a_2164_);
lean_dec(v_a_2164_);
lean_dec_ref(v_a_2163_);
lean_dec(v_a_2162_);
lean_dec_ref(v_a_2161_);
lean_dec(v_a_2160_);
lean_dec_ref(v_a_2159_);
lean_dec(v_a_2158_);
lean_dec_ref(v_a_2157_);
lean_dec(v_a_2156_);
lean_dec(v_a_2155_);
lean_dec_ref(v_a_2154_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___redArg(lean_object* v_n_2167_, lean_object* v_a_2168_){
_start:
{
lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v_typeAnalysis_2173_; lean_object* v_caches_2174_; lean_object* v_target_2175_; lean_object* v_hypotheses_2176_; uint8_t v_didChange_2177_; lean_object* v_eprBvProblem_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2200_; 
v___x_2170_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_2171_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_2172_ = lean_st_ref_take(v_a_2168_);
v_typeAnalysis_2173_ = lean_ctor_get(v___x_2172_, 1);
v_caches_2174_ = lean_ctor_get(v___x_2172_, 0);
v_target_2175_ = lean_ctor_get(v___x_2172_, 2);
v_hypotheses_2176_ = lean_ctor_get(v___x_2172_, 3);
v_didChange_2177_ = lean_ctor_get_uint8(v___x_2172_, sizeof(void*)*5);
v_eprBvProblem_2178_ = lean_ctor_get(v___x_2172_, 4);
v_isSharedCheck_2200_ = !lean_is_exclusive(v___x_2172_);
if (v_isSharedCheck_2200_ == 0)
{
v___x_2180_ = v___x_2172_;
v_isShared_2181_ = v_isSharedCheck_2200_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_eprBvProblem_2178_);
lean_inc(v_hypotheses_2176_);
lean_inc(v_target_2175_);
lean_inc(v_typeAnalysis_2173_);
lean_inc(v_caches_2174_);
lean_dec(v___x_2172_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2200_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
lean_object* v_interestingStructures_2182_; lean_object* v_interestingEnums_2183_; lean_object* v_interestingMatchers_2184_; lean_object* v_uninteresting_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2199_; 
v_interestingStructures_2182_ = lean_ctor_get(v_typeAnalysis_2173_, 0);
v_interestingEnums_2183_ = lean_ctor_get(v_typeAnalysis_2173_, 1);
v_interestingMatchers_2184_ = lean_ctor_get(v_typeAnalysis_2173_, 2);
v_uninteresting_2185_ = lean_ctor_get(v_typeAnalysis_2173_, 3);
v_isSharedCheck_2199_ = !lean_is_exclusive(v_typeAnalysis_2173_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2187_ = v_typeAnalysis_2173_;
v_isShared_2188_ = v_isSharedCheck_2199_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_uninteresting_2185_);
lean_inc(v_interestingMatchers_2184_);
lean_inc(v_interestingEnums_2183_);
lean_inc(v_interestingStructures_2182_);
lean_dec(v_typeAnalysis_2173_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2199_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2192_; 
v___x_2189_ = lean_box(0);
v___x_2190_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_2170_, v___x_2171_, v_uninteresting_2185_, v_n_2167_, v___x_2189_);
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 3, v___x_2190_);
v___x_2192_ = v___x_2187_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_interestingStructures_2182_);
lean_ctor_set(v_reuseFailAlloc_2198_, 1, v_interestingEnums_2183_);
lean_ctor_set(v_reuseFailAlloc_2198_, 2, v_interestingMatchers_2184_);
lean_ctor_set(v_reuseFailAlloc_2198_, 3, v___x_2190_);
v___x_2192_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
lean_object* v___x_2194_; 
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 1, v___x_2192_);
v___x_2194_ = v___x_2180_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2197_; 
v_reuseFailAlloc_2197_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2197_, 0, v_caches_2174_);
lean_ctor_set(v_reuseFailAlloc_2197_, 1, v___x_2192_);
lean_ctor_set(v_reuseFailAlloc_2197_, 2, v_target_2175_);
lean_ctor_set(v_reuseFailAlloc_2197_, 3, v_hypotheses_2176_);
lean_ctor_set(v_reuseFailAlloc_2197_, 4, v_eprBvProblem_2178_);
lean_ctor_set_uint8(v_reuseFailAlloc_2197_, sizeof(void*)*5, v_didChange_2177_);
v___x_2194_ = v_reuseFailAlloc_2197_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2195_ = lean_st_ref_put(v_a_2168_, v___x_2194_);
v___x_2196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2189_);
return v___x_2196_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___redArg___boxed(lean_object* v_n_2201_, lean_object* v_a_2202_, lean_object* v_a_2203_){
_start:
{
lean_object* v_res_2204_; 
v_res_2204_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___redArg(v_n_2201_, v_a_2202_);
lean_dec(v_a_2202_);
return v_res_2204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst(lean_object* v_n_2205_, lean_object* v_a_2206_, lean_object* v_a_2207_, lean_object* v_a_2208_, lean_object* v_a_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_){
_start:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v_typeAnalysis_2221_; lean_object* v_caches_2222_; lean_object* v_target_2223_; lean_object* v_hypotheses_2224_; uint8_t v_didChange_2225_; lean_object* v_eprBvProblem_2226_; lean_object* v___x_2228_; uint8_t v_isShared_2229_; uint8_t v_isSharedCheck_2248_; 
v___x_2218_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__0));
v___x_2219_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_lookupInterestingStructure___redArg___closed__1));
v___x_2220_ = lean_st_ref_take(v_a_2207_);
v_typeAnalysis_2221_ = lean_ctor_get(v___x_2220_, 1);
v_caches_2222_ = lean_ctor_get(v___x_2220_, 0);
v_target_2223_ = lean_ctor_get(v___x_2220_, 2);
v_hypotheses_2224_ = lean_ctor_get(v___x_2220_, 3);
v_didChange_2225_ = lean_ctor_get_uint8(v___x_2220_, sizeof(void*)*5);
v_eprBvProblem_2226_ = lean_ctor_get(v___x_2220_, 4);
v_isSharedCheck_2248_ = !lean_is_exclusive(v___x_2220_);
if (v_isSharedCheck_2248_ == 0)
{
v___x_2228_ = v___x_2220_;
v_isShared_2229_ = v_isSharedCheck_2248_;
goto v_resetjp_2227_;
}
else
{
lean_inc(v_eprBvProblem_2226_);
lean_inc(v_hypotheses_2224_);
lean_inc(v_target_2223_);
lean_inc(v_typeAnalysis_2221_);
lean_inc(v_caches_2222_);
lean_dec(v___x_2220_);
v___x_2228_ = lean_box(0);
v_isShared_2229_ = v_isSharedCheck_2248_;
goto v_resetjp_2227_;
}
v_resetjp_2227_:
{
lean_object* v_interestingStructures_2230_; lean_object* v_interestingEnums_2231_; lean_object* v_interestingMatchers_2232_; lean_object* v_uninteresting_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2247_; 
v_interestingStructures_2230_ = lean_ctor_get(v_typeAnalysis_2221_, 0);
v_interestingEnums_2231_ = lean_ctor_get(v_typeAnalysis_2221_, 1);
v_interestingMatchers_2232_ = lean_ctor_get(v_typeAnalysis_2221_, 2);
v_uninteresting_2233_ = lean_ctor_get(v_typeAnalysis_2221_, 3);
v_isSharedCheck_2247_ = !lean_is_exclusive(v_typeAnalysis_2221_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2235_ = v_typeAnalysis_2221_;
v_isShared_2236_ = v_isSharedCheck_2247_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_uninteresting_2233_);
lean_inc(v_interestingMatchers_2232_);
lean_inc(v_interestingEnums_2231_);
lean_inc(v_interestingStructures_2230_);
lean_dec(v_typeAnalysis_2221_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2247_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2240_; 
v___x_2237_ = lean_box(0);
v___x_2238_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___x_2218_, v___x_2219_, v_uninteresting_2233_, v_n_2205_, v___x_2237_);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 3, v___x_2238_);
v___x_2240_ = v___x_2235_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_interestingStructures_2230_);
lean_ctor_set(v_reuseFailAlloc_2246_, 1, v_interestingEnums_2231_);
lean_ctor_set(v_reuseFailAlloc_2246_, 2, v_interestingMatchers_2232_);
lean_ctor_set(v_reuseFailAlloc_2246_, 3, v___x_2238_);
v___x_2240_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
lean_object* v___x_2242_; 
if (v_isShared_2229_ == 0)
{
lean_ctor_set(v___x_2228_, 1, v___x_2240_);
v___x_2242_ = v___x_2228_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2245_; 
v_reuseFailAlloc_2245_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2245_, 0, v_caches_2222_);
lean_ctor_set(v_reuseFailAlloc_2245_, 1, v___x_2240_);
lean_ctor_set(v_reuseFailAlloc_2245_, 2, v_target_2223_);
lean_ctor_set(v_reuseFailAlloc_2245_, 3, v_hypotheses_2224_);
lean_ctor_set(v_reuseFailAlloc_2245_, 4, v_eprBvProblem_2226_);
lean_ctor_set_uint8(v_reuseFailAlloc_2245_, sizeof(void*)*5, v_didChange_2225_);
v___x_2242_ = v_reuseFailAlloc_2245_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; 
v___x_2243_ = lean_st_ref_put(v_a_2207_, v___x_2242_);
v___x_2244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2237_);
return v___x_2244_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst___boxed(lean_object* v_n_2249_, lean_object* v_a_2250_, lean_object* v_a_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_, lean_object* v_a_2254_, lean_object* v_a_2255_, lean_object* v_a_2256_, lean_object* v_a_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_, lean_object* v_a_2260_, lean_object* v_a_2261_){
_start:
{
lean_object* v_res_2262_; 
v_res_2262_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_markUninterestingConst(v_n_2249_, v_a_2250_, v_a_2251_, v_a_2252_, v_a_2253_, v_a_2254_, v_a_2255_, v_a_2256_, v_a_2257_, v_a_2258_, v_a_2259_, v_a_2260_);
lean_dec(v_a_2260_);
lean_dec_ref(v_a_2259_);
lean_dec(v_a_2258_);
lean_dec_ref(v_a_2257_);
lean_dec(v_a_2256_);
lean_dec_ref(v_a_2255_);
lean_dec(v_a_2254_);
lean_dec_ref(v_a_2253_);
lean_dec(v_a_2252_);
lean_dec(v_a_2251_);
lean_dec_ref(v_a_2250_);
return v_res_2262_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; 
v___x_2263_ = lean_box(0);
v___x_2264_ = lean_unsigned_to_nat(16u);
v___x_2265_ = lean_mk_array(v___x_2264_, v___x_2263_);
return v___x_2265_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2266_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__0);
v___x_2267_ = lean_unsigned_to_nat(0u);
v___x_2268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2268_, 0, v___x_2267_);
lean_ctor_set(v___x_2268_, 1, v___x_2266_);
return v___x_2268_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2269_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1);
v___x_2270_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2270_, 0, v___x_2269_);
lean_ctor_set(v___x_2270_, 1, v___x_2269_);
lean_ctor_set(v___x_2270_, 2, v___x_2269_);
lean_ctor_set(v___x_2270_, 3, v___x_2269_);
return v___x_2270_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2273_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0));
v___x_2274_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__1);
v___x_2275_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2274_);
lean_ctor_set(v___x_2275_, 1, v___x_2274_);
lean_ctor_set(v___x_2275_, 2, v___x_2274_);
lean_ctor_set(v___x_2275_, 3, v___x_2274_);
lean_ctor_set(v___x_2275_, 4, v___x_2273_);
lean_ctor_set(v___x_2275_, 5, v___x_2273_);
lean_ctor_set(v___x_2275_, 6, v___x_2274_);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg(lean_object* v_ctx_2276_, lean_object* v_target_2277_, lean_object* v_x_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_, lean_object* v_a_2285_, lean_object* v_a_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; uint8_t v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; 
v___x_2289_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2);
v___x_2290_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2);
v___x_2291_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3));
v___x_2292_ = 0;
v___x_2293_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4);
v___x_2294_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2294_, 0, v___x_2289_);
lean_ctor_set(v___x_2294_, 1, v___x_2290_);
lean_ctor_set(v___x_2294_, 2, v_target_2277_);
lean_ctor_set(v___x_2294_, 3, v___x_2291_);
lean_ctor_set(v___x_2294_, 4, v___x_2293_);
lean_ctor_set_uint8(v___x_2294_, sizeof(void*)*5, v___x_2292_);
v___x_2295_ = lean_st_mk_ref(v___x_2294_);
lean_inc(v_a_2287_);
lean_inc_ref(v_a_2286_);
lean_inc(v_a_2285_);
lean_inc_ref(v_a_2284_);
lean_inc(v_a_2283_);
lean_inc_ref(v_a_2282_);
lean_inc(v_a_2281_);
lean_inc_ref(v_a_2280_);
lean_inc(v_a_2279_);
lean_inc(v___x_2295_);
v___x_2296_ = lean_apply_12(v_x_2278_, v_ctx_2276_, v___x_2295_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_, v_a_2283_, v_a_2284_, v_a_2285_, v_a_2286_, v_a_2287_, lean_box(0));
if (lean_obj_tag(v___x_2296_) == 0)
{
lean_object* v_a_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2306_; 
v_a_2297_ = lean_ctor_get(v___x_2296_, 0);
v_isSharedCheck_2306_ = !lean_is_exclusive(v___x_2296_);
if (v_isSharedCheck_2306_ == 0)
{
v___x_2299_ = v___x_2296_;
v_isShared_2300_ = v_isSharedCheck_2306_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_a_2297_);
lean_dec(v___x_2296_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2306_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2304_; 
v___x_2301_ = lean_st_ref_get(v___x_2295_);
lean_dec(v___x_2295_);
v___x_2302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2302_, 0, v_a_2297_);
lean_ctor_set(v___x_2302_, 1, v___x_2301_);
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 0, v___x_2302_);
v___x_2304_ = v___x_2299_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v___x_2302_);
v___x_2304_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
return v___x_2304_;
}
}
}
else
{
lean_object* v_a_2307_; lean_object* v___x_2309_; uint8_t v_isShared_2310_; uint8_t v_isSharedCheck_2314_; 
lean_dec(v___x_2295_);
v_a_2307_ = lean_ctor_get(v___x_2296_, 0);
v_isSharedCheck_2314_ = !lean_is_exclusive(v___x_2296_);
if (v_isSharedCheck_2314_ == 0)
{
v___x_2309_ = v___x_2296_;
v_isShared_2310_ = v_isSharedCheck_2314_;
goto v_resetjp_2308_;
}
else
{
lean_inc(v_a_2307_);
lean_dec(v___x_2296_);
v___x_2309_ = lean_box(0);
v_isShared_2310_ = v_isSharedCheck_2314_;
goto v_resetjp_2308_;
}
v_resetjp_2308_:
{
lean_object* v___x_2312_; 
if (v_isShared_2310_ == 0)
{
v___x_2312_ = v___x_2309_;
goto v_reusejp_2311_;
}
else
{
lean_object* v_reuseFailAlloc_2313_; 
v_reuseFailAlloc_2313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2313_, 0, v_a_2307_);
v___x_2312_ = v_reuseFailAlloc_2313_;
goto v_reusejp_2311_;
}
v_reusejp_2311_:
{
return v___x_2312_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___boxed(lean_object* v_ctx_2315_, lean_object* v_target_2316_, lean_object* v_x_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_, lean_object* v_a_2323_, lean_object* v_a_2324_, lean_object* v_a_2325_, lean_object* v_a_2326_, lean_object* v_a_2327_){
_start:
{
lean_object* v_res_2328_; 
v_res_2328_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg(v_ctx_2315_, v_target_2316_, v_x_2317_, v_a_2318_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_, v_a_2324_, v_a_2325_, v_a_2326_);
lean_dec(v_a_2326_);
lean_dec_ref(v_a_2325_);
lean_dec(v_a_2324_);
lean_dec_ref(v_a_2323_);
lean_dec(v_a_2322_);
lean_dec_ref(v_a_2321_);
lean_dec(v_a_2320_);
lean_dec_ref(v_a_2319_);
lean_dec(v_a_2318_);
return v_res_2328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run(lean_object* v_00_u03b1_2329_, lean_object* v_ctx_2330_, lean_object* v_target_2331_, lean_object* v_x_2332_, lean_object* v_a_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; 
v___x_2343_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2);
v___x_2344_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2);
v___x_2345_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3));
v___x_2346_ = 0;
v___x_2347_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4);
v___x_2348_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2348_, 0, v___x_2343_);
lean_ctor_set(v___x_2348_, 1, v___x_2344_);
lean_ctor_set(v___x_2348_, 2, v_target_2331_);
lean_ctor_set(v___x_2348_, 3, v___x_2345_);
lean_ctor_set(v___x_2348_, 4, v___x_2347_);
lean_ctor_set_uint8(v___x_2348_, sizeof(void*)*5, v___x_2346_);
v___x_2349_ = lean_st_mk_ref(v___x_2348_);
lean_inc(v_a_2341_);
lean_inc_ref(v_a_2340_);
lean_inc(v_a_2339_);
lean_inc_ref(v_a_2338_);
lean_inc(v_a_2337_);
lean_inc_ref(v_a_2336_);
lean_inc(v_a_2335_);
lean_inc_ref(v_a_2334_);
lean_inc(v_a_2333_);
lean_inc(v___x_2349_);
v___x_2350_ = lean_apply_12(v_x_2332_, v_ctx_2330_, v___x_2349_, v_a_2333_, v_a_2334_, v_a_2335_, v_a_2336_, v_a_2337_, v_a_2338_, v_a_2339_, v_a_2340_, v_a_2341_, lean_box(0));
if (lean_obj_tag(v___x_2350_) == 0)
{
lean_object* v_a_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2360_; 
v_a_2351_ = lean_ctor_get(v___x_2350_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2350_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2353_ = v___x_2350_;
v_isShared_2354_ = v_isSharedCheck_2360_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_a_2351_);
lean_dec(v___x_2350_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2360_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2358_; 
v___x_2355_ = lean_st_ref_get(v___x_2349_);
lean_dec(v___x_2349_);
v___x_2356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2356_, 0, v_a_2351_);
lean_ctor_set(v___x_2356_, 1, v___x_2355_);
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 0, v___x_2356_);
v___x_2358_ = v___x_2353_;
goto v_reusejp_2357_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v___x_2356_);
v___x_2358_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2357_;
}
v_reusejp_2357_:
{
return v___x_2358_;
}
}
}
else
{
lean_object* v_a_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2368_; 
lean_dec(v___x_2349_);
v_a_2361_ = lean_ctor_get(v___x_2350_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2350_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2363_ = v___x_2350_;
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_a_2361_);
lean_dec(v___x_2350_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2366_; 
if (v_isShared_2364_ == 0)
{
v___x_2366_ = v___x_2363_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_a_2361_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___boxed(lean_object* v_00_u03b1_2369_, lean_object* v_ctx_2370_, lean_object* v_target_2371_, lean_object* v_x_2372_, lean_object* v_a_2373_, lean_object* v_a_2374_, lean_object* v_a_2375_, lean_object* v_a_2376_, lean_object* v_a_2377_, lean_object* v_a_2378_, lean_object* v_a_2379_, lean_object* v_a_2380_, lean_object* v_a_2381_, lean_object* v_a_2382_){
_start:
{
lean_object* v_res_2383_; 
v_res_2383_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run(v_00_u03b1_2369_, v_ctx_2370_, v_target_2371_, v_x_2372_, v_a_2373_, v_a_2374_, v_a_2375_, v_a_2376_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_, v_a_2381_);
lean_dec(v_a_2381_);
lean_dec_ref(v_a_2380_);
lean_dec(v_a_2379_);
lean_dec_ref(v_a_2378_);
lean_dec(v_a_2377_);
lean_dec_ref(v_a_2376_);
lean_dec(v_a_2375_);
lean_dec_ref(v_a_2374_);
lean_dec(v_a_2373_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___redArg(lean_object* v_ctx_2384_, lean_object* v_target_2385_, lean_object* v_x_2386_, lean_object* v_a_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_){
_start:
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; uint8_t v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
v___x_2397_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2);
v___x_2398_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2);
v___x_2399_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3));
v___x_2400_ = 0;
v___x_2401_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4);
v___x_2402_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2402_, 0, v___x_2397_);
lean_ctor_set(v___x_2402_, 1, v___x_2398_);
lean_ctor_set(v___x_2402_, 2, v_target_2385_);
lean_ctor_set(v___x_2402_, 3, v___x_2399_);
lean_ctor_set(v___x_2402_, 4, v___x_2401_);
lean_ctor_set_uint8(v___x_2402_, sizeof(void*)*5, v___x_2400_);
v___x_2403_ = lean_st_mk_ref(v___x_2402_);
lean_inc(v_a_2395_);
lean_inc_ref(v_a_2394_);
lean_inc(v_a_2393_);
lean_inc_ref(v_a_2392_);
lean_inc(v_a_2391_);
lean_inc_ref(v_a_2390_);
lean_inc(v_a_2389_);
lean_inc_ref(v_a_2388_);
lean_inc(v_a_2387_);
lean_inc(v___x_2403_);
v___x_2404_ = lean_apply_12(v_x_2386_, v_ctx_2384_, v___x_2403_, v_a_2387_, v_a_2388_, v_a_2389_, v_a_2390_, v_a_2391_, v_a_2392_, v_a_2393_, v_a_2394_, v_a_2395_, lean_box(0));
if (lean_obj_tag(v___x_2404_) == 0)
{
lean_object* v_a_2405_; lean_object* v___x_2407_; uint8_t v_isShared_2408_; uint8_t v_isSharedCheck_2413_; 
v_a_2405_ = lean_ctor_get(v___x_2404_, 0);
v_isSharedCheck_2413_ = !lean_is_exclusive(v___x_2404_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2407_ = v___x_2404_;
v_isShared_2408_ = v_isSharedCheck_2413_;
goto v_resetjp_2406_;
}
else
{
lean_inc(v_a_2405_);
lean_dec(v___x_2404_);
v___x_2407_ = lean_box(0);
v_isShared_2408_ = v_isSharedCheck_2413_;
goto v_resetjp_2406_;
}
v_resetjp_2406_:
{
lean_object* v___x_2409_; lean_object* v___x_2411_; 
v___x_2409_ = lean_st_ref_get(v___x_2403_);
lean_dec(v___x_2403_);
lean_dec(v___x_2409_);
if (v_isShared_2408_ == 0)
{
v___x_2411_ = v___x_2407_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v_a_2405_);
v___x_2411_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
return v___x_2411_;
}
}
}
else
{
lean_dec(v___x_2403_);
return v___x_2404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___redArg___boxed(lean_object* v_ctx_2414_, lean_object* v_target_2415_, lean_object* v_x_2416_, lean_object* v_a_2417_, lean_object* v_a_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_, lean_object* v_a_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___redArg(v_ctx_2414_, v_target_2415_, v_x_2416_, v_a_2417_, v_a_2418_, v_a_2419_, v_a_2420_, v_a_2421_, v_a_2422_, v_a_2423_, v_a_2424_, v_a_2425_);
lean_dec(v_a_2425_);
lean_dec_ref(v_a_2424_);
lean_dec(v_a_2423_);
lean_dec_ref(v_a_2422_);
lean_dec(v_a_2421_);
lean_dec_ref(v_a_2420_);
lean_dec(v_a_2419_);
lean_dec_ref(v_a_2418_);
lean_dec(v_a_2417_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27(lean_object* v_00_u03b1_2428_, lean_object* v_ctx_2429_, lean_object* v_target_2430_, lean_object* v_x_2431_, lean_object* v_a_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_, lean_object* v_a_2435_, lean_object* v_a_2436_, lean_object* v_a_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_, lean_object* v_a_2440_){
_start:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; uint8_t v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; 
v___x_2442_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__2);
v___x_2443_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__2);
v___x_2444_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3));
v___x_2445_ = 0;
v___x_2446_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__4);
v___x_2447_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2447_, 0, v___x_2442_);
lean_ctor_set(v___x_2447_, 1, v___x_2443_);
lean_ctor_set(v___x_2447_, 2, v_target_2430_);
lean_ctor_set(v___x_2447_, 3, v___x_2444_);
lean_ctor_set(v___x_2447_, 4, v___x_2446_);
lean_ctor_set_uint8(v___x_2447_, sizeof(void*)*5, v___x_2445_);
v___x_2448_ = lean_st_mk_ref(v___x_2447_);
lean_inc(v_a_2440_);
lean_inc_ref(v_a_2439_);
lean_inc(v_a_2438_);
lean_inc_ref(v_a_2437_);
lean_inc(v_a_2436_);
lean_inc_ref(v_a_2435_);
lean_inc(v_a_2434_);
lean_inc_ref(v_a_2433_);
lean_inc(v_a_2432_);
lean_inc(v___x_2448_);
v___x_2449_ = lean_apply_12(v_x_2431_, v_ctx_2429_, v___x_2448_, v_a_2432_, v_a_2433_, v_a_2434_, v_a_2435_, v_a_2436_, v_a_2437_, v_a_2438_, v_a_2439_, v_a_2440_, lean_box(0));
if (lean_obj_tag(v___x_2449_) == 0)
{
lean_object* v_a_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2458_; 
v_a_2450_ = lean_ctor_get(v___x_2449_, 0);
v_isSharedCheck_2458_ = !lean_is_exclusive(v___x_2449_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2452_ = v___x_2449_;
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_a_2450_);
lean_dec(v___x_2449_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
lean_object* v___x_2454_; lean_object* v___x_2456_; 
v___x_2454_ = lean_st_ref_get(v___x_2448_);
lean_dec(v___x_2448_);
lean_dec(v___x_2454_);
if (v_isShared_2453_ == 0)
{
v___x_2456_ = v___x_2452_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v_a_2450_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
else
{
lean_dec(v___x_2448_);
return v___x_2449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27___boxed(lean_object* v_00_u03b1_2459_, lean_object* v_ctx_2460_, lean_object* v_target_2461_, lean_object* v_x_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_, lean_object* v_a_2469_, lean_object* v_a_2470_, lean_object* v_a_2471_, lean_object* v_a_2472_){
_start:
{
lean_object* v_res_2473_; 
v_res_2473_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run_x27(v_00_u03b1_2459_, v_ctx_2460_, v_target_2461_, v_x_2462_, v_a_2463_, v_a_2464_, v_a_2465_, v_a_2466_, v_a_2467_, v_a_2468_, v_a_2469_, v_a_2470_, v_a_2471_);
lean_dec(v_a_2471_);
lean_dec_ref(v_a_2470_);
lean_dec(v_a_2469_);
lean_dec_ref(v_a_2468_);
lean_dec(v_a_2467_);
lean_dec_ref(v_a_2466_);
lean_dec(v_a_2465_);
lean_dec_ref(v_a_2464_);
lean_dec(v_a_2463_);
return v_res_2473_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2(void){
_start:
{
lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; 
v___x_2476_ = l_Lean_Core_instMonadTraceCoreM;
v___x_2477_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2478_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_2477_, v___x_2476_);
return v___x_2478_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3(void){
_start:
{
lean_object* v___x_2479_; lean_object* v___f_2480_; lean_object* v___x_2481_; 
v___x_2479_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__2);
v___f_2480_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___x_2481_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_2480_, v___x_2479_);
return v___x_2481_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4(void){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; 
v___x_2482_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__3);
v___x_2483_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2484_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_2483_, v___x_2482_);
return v___x_2484_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5(void){
_start:
{
lean_object* v___x_2485_; lean_object* v___f_2486_; lean_object* v___x_2487_; 
v___x_2485_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__4);
v___f_2486_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___x_2487_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_2486_, v___x_2485_);
return v___x_2487_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6(void){
_start:
{
lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; 
v___x_2488_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__5);
v___x_2489_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2490_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_2489_, v___x_2488_);
return v___x_2490_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7(void){
_start:
{
lean_object* v___x_2491_; lean_object* v___f_2492_; lean_object* v___x_2493_; 
v___x_2491_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__6);
v___f_2492_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___x_2493_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_2492_, v___x_2491_);
return v___x_2493_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8(void){
_start:
{
lean_object* v___x_2494_; lean_object* v___f_2495_; lean_object* v___x_2496_; 
v___x_2494_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__7);
v___f_2495_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___x_2496_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_2495_, v___x_2494_);
return v___x_2496_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9(void){
_start:
{
lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___x_2497_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__8);
v___x_2498_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2499_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_2498_, v___x_2497_);
return v___x_2499_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10(void){
_start:
{
lean_object* v___x_2500_; lean_object* v___f_2501_; lean_object* v___x_2502_; 
v___x_2500_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__9);
v___f_2501_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___x_2502_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_2501_, v___x_2500_);
return v___x_2502_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13(void){
_start:
{
lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; 
v___x_2505_ = l_Lean_Core_instMonadQuotationCoreM;
v___x_2506_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2507_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12));
v___x_2508_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2507_, v___x_2506_, v___x_2505_);
return v___x_2508_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14(void){
_start:
{
lean_object* v___x_2509_; lean_object* v___f_2510_; lean_object* v___f_2511_; lean_object* v___x_2512_; 
v___x_2509_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__13);
v___f_2510_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2511_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11));
v___x_2512_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2511_, v___f_2510_, v___x_2509_);
return v___x_2512_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15(void){
_start:
{
lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; 
v___x_2513_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__14);
v___x_2514_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2515_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12));
v___x_2516_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2515_, v___x_2514_, v___x_2513_);
return v___x_2516_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16(void){
_start:
{
lean_object* v___x_2517_; lean_object* v___f_2518_; lean_object* v___f_2519_; lean_object* v___x_2520_; 
v___x_2517_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__15);
v___f_2518_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2519_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11));
v___x_2520_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2519_, v___f_2518_, v___x_2517_);
return v___x_2520_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17(void){
_start:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; 
v___x_2521_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__16);
v___x_2522_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2523_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12));
v___x_2524_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2523_, v___x_2522_, v___x_2521_);
return v___x_2524_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18(void){
_start:
{
lean_object* v___x_2525_; lean_object* v___f_2526_; lean_object* v___f_2527_; lean_object* v___x_2528_; 
v___x_2525_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__17);
v___f_2526_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2527_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11));
v___x_2528_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2527_, v___f_2526_, v___x_2525_);
return v___x_2528_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19(void){
_start:
{
lean_object* v___x_2529_; lean_object* v___f_2530_; lean_object* v___f_2531_; lean_object* v___x_2532_; 
v___x_2529_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__18);
v___f_2530_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2531_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11));
v___x_2532_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2531_, v___f_2530_, v___x_2529_);
return v___x_2532_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20(void){
_start:
{
lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
v___x_2533_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__19);
v___x_2534_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2535_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__12));
v___x_2536_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2535_, v___x_2534_, v___x_2533_);
return v___x_2536_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21(void){
_start:
{
lean_object* v___x_2537_; lean_object* v___f_2538_; lean_object* v___f_2539_; lean_object* v___x_2540_; 
v___x_2537_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__20);
v___f_2538_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2539_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__11));
v___x_2540_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2539_, v___f_2538_, v___x_2537_);
return v___x_2540_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28(void){
_start:
{
lean_object* v_cls_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; 
v_cls_2551_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_2552_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27));
v___x_2553_ = l_Lean_Name_append(v___x_2552_, v_cls_2551_);
return v___x_2553_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29(void){
_start:
{
lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___f_2556_; 
v___x_2554_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___x_2555_ = l_Lean_Meta_instAddMessageContextMetaM;
v___f_2556_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2556_, 0, v___x_2555_);
lean_closure_set(v___f_2556_, 1, v___x_2554_);
return v___f_2556_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30(void){
_start:
{
lean_object* v___f_2557_; lean_object* v___f_2558_; lean_object* v___f_2559_; 
v___f_2557_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2558_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__29);
v___f_2559_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2559_, 0, v___f_2558_);
lean_closure_set(v___f_2559_, 1, v___f_2557_);
return v___f_2559_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31(void){
_start:
{
lean_object* v___x_2560_; lean_object* v___f_2561_; lean_object* v___f_2562_; 
v___x_2560_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___f_2561_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__30);
v___f_2562_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2562_, 0, v___f_2561_);
lean_closure_set(v___f_2562_, 1, v___x_2560_);
return v___f_2562_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32(void){
_start:
{
lean_object* v___f_2563_; lean_object* v___f_2564_; lean_object* v___f_2565_; 
v___f_2563_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2564_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__31);
v___f_2565_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2565_, 0, v___f_2564_);
lean_closure_set(v___f_2565_, 1, v___f_2563_);
return v___f_2565_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33(void){
_start:
{
lean_object* v___f_2566_; lean_object* v___f_2567_; lean_object* v___f_2568_; 
v___f_2566_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2567_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__32);
v___f_2568_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2568_, 0, v___f_2567_);
lean_closure_set(v___f_2568_, 1, v___f_2566_);
return v___f_2568_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34(void){
_start:
{
lean_object* v___x_2569_; lean_object* v___f_2570_; lean_object* v___f_2571_; 
v___x_2569_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__1));
v___f_2570_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__33);
v___f_2571_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2571_, 0, v___f_2570_);
lean_closure_set(v___f_2571_, 1, v___x_2569_);
return v___f_2571_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35(void){
_start:
{
lean_object* v___f_2572_; lean_object* v___f_2573_; lean_object* v___f_2574_; 
v___f_2572_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__0));
v___f_2573_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__34);
v___f_2574_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2574_, 0, v___f_2573_);
lean_closure_set(v___f_2574_, 1, v___f_2572_);
return v___f_2574_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37(void){
_start:
{
lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2576_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__36));
v___x_2577_ = l_Lean_stringToMessageData(v___x_2576_);
return v___x_2577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp(lean_object* v_hyp_2578_, lean_object* v_a_2579_, lean_object* v_a_2580_, lean_object* v_a_2581_, lean_object* v_a_2582_, lean_object* v_a_2583_, lean_object* v_a_2584_, lean_object* v_a_2585_, lean_object* v_a_2586_, lean_object* v_a_2587_, lean_object* v_a_2588_, lean_object* v_a_2589_){
_start:
{
lean_object* v___x_2591_; lean_object* v_toApplicative_2592_; lean_object* v_toFunctor_2593_; lean_object* v_toSeq_2594_; lean_object* v_toSeqLeft_2595_; lean_object* v_toSeqRight_2596_; lean_object* v___f_2597_; lean_object* v___f_2598_; lean_object* v___f_2599_; lean_object* v___f_2600_; lean_object* v___x_2601_; lean_object* v___f_2602_; lean_object* v___f_2603_; lean_object* v___f_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v_toApplicative_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2679_; 
v___x_2591_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_2592_ = lean_ctor_get(v___x_2591_, 0);
v_toFunctor_2593_ = lean_ctor_get(v_toApplicative_2592_, 0);
v_toSeq_2594_ = lean_ctor_get(v_toApplicative_2592_, 2);
v_toSeqLeft_2595_ = lean_ctor_get(v_toApplicative_2592_, 3);
v_toSeqRight_2596_ = lean_ctor_get(v_toApplicative_2592_, 4);
v___f_2597_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_2598_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_2593_, 2);
v___f_2599_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2599_, 0, v_toFunctor_2593_);
v___f_2600_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2600_, 0, v_toFunctor_2593_);
v___x_2601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2601_, 0, v___f_2599_);
lean_ctor_set(v___x_2601_, 1, v___f_2600_);
lean_inc(v_toSeqRight_2596_);
v___f_2602_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2602_, 0, v_toSeqRight_2596_);
lean_inc(v_toSeqLeft_2595_);
v___f_2603_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2603_, 0, v_toSeqLeft_2595_);
lean_inc(v_toSeq_2594_);
v___f_2604_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2604_, 0, v_toSeq_2594_);
v___x_2605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2605_, 0, v___x_2601_);
lean_ctor_set(v___x_2605_, 1, v___f_2597_);
lean_ctor_set(v___x_2605_, 2, v___f_2604_);
lean_ctor_set(v___x_2605_, 3, v___f_2603_);
lean_ctor_set(v___x_2605_, 4, v___f_2602_);
v___x_2606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
lean_ctor_set(v___x_2606_, 1, v___f_2598_);
v___x_2607_ = l_StateRefT_x27_instMonad___redArg(v___x_2606_);
v_toApplicative_2608_ = lean_ctor_get(v___x_2607_, 0);
v_isSharedCheck_2679_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2679_ == 0)
{
lean_object* v_unused_2680_; 
v_unused_2680_ = lean_ctor_get(v___x_2607_, 1);
lean_dec(v_unused_2680_);
v___x_2610_ = v___x_2607_;
v_isShared_2611_ = v_isSharedCheck_2679_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_toApplicative_2608_);
lean_dec(v___x_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2679_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v_toFunctor_2612_; lean_object* v_toSeq_2613_; lean_object* v_toSeqLeft_2614_; lean_object* v_toSeqRight_2615_; lean_object* v___x_2617_; uint8_t v_isShared_2618_; uint8_t v_isSharedCheck_2677_; 
v_toFunctor_2612_ = lean_ctor_get(v_toApplicative_2608_, 0);
v_toSeq_2613_ = lean_ctor_get(v_toApplicative_2608_, 2);
v_toSeqLeft_2614_ = lean_ctor_get(v_toApplicative_2608_, 3);
v_toSeqRight_2615_ = lean_ctor_get(v_toApplicative_2608_, 4);
v_isSharedCheck_2677_ = !lean_is_exclusive(v_toApplicative_2608_);
if (v_isSharedCheck_2677_ == 0)
{
lean_object* v_unused_2678_; 
v_unused_2678_ = lean_ctor_get(v_toApplicative_2608_, 1);
lean_dec(v_unused_2678_);
v___x_2617_ = v_toApplicative_2608_;
v_isShared_2618_ = v_isSharedCheck_2677_;
goto v_resetjp_2616_;
}
else
{
lean_inc(v_toSeqRight_2615_);
lean_inc(v_toSeqLeft_2614_);
lean_inc(v_toSeq_2613_);
lean_inc(v_toFunctor_2612_);
lean_dec(v_toApplicative_2608_);
v___x_2617_ = lean_box(0);
v_isShared_2618_ = v_isSharedCheck_2677_;
goto v_resetjp_2616_;
}
v_resetjp_2616_:
{
lean_object* v___f_2619_; lean_object* v___f_2620_; lean_object* v___f_2621_; lean_object* v___f_2622_; lean_object* v___x_2623_; lean_object* v___f_2624_; lean_object* v___f_2625_; lean_object* v___f_2626_; lean_object* v___x_2628_; 
v___f_2619_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_2620_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_2612_);
v___f_2621_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2621_, 0, v_toFunctor_2612_);
v___f_2622_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2622_, 0, v_toFunctor_2612_);
v___x_2623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2623_, 0, v___f_2621_);
lean_ctor_set(v___x_2623_, 1, v___f_2622_);
v___f_2624_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2624_, 0, v_toSeqRight_2615_);
v___f_2625_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2625_, 0, v_toSeqLeft_2614_);
v___f_2626_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2626_, 0, v_toSeq_2613_);
if (v_isShared_2618_ == 0)
{
lean_ctor_set(v___x_2617_, 4, v___f_2624_);
lean_ctor_set(v___x_2617_, 3, v___f_2625_);
lean_ctor_set(v___x_2617_, 2, v___f_2626_);
lean_ctor_set(v___x_2617_, 1, v___f_2619_);
lean_ctor_set(v___x_2617_, 0, v___x_2623_);
v___x_2628_ = v___x_2617_;
goto v_reusejp_2627_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v___x_2623_);
lean_ctor_set(v_reuseFailAlloc_2676_, 1, v___f_2619_);
lean_ctor_set(v_reuseFailAlloc_2676_, 2, v___f_2626_);
lean_ctor_set(v_reuseFailAlloc_2676_, 3, v___f_2625_);
lean_ctor_set(v_reuseFailAlloc_2676_, 4, v___f_2624_);
v___x_2628_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2627_;
}
v_reusejp_2627_:
{
lean_object* v___x_2630_; 
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 1, v___f_2620_);
lean_ctor_set(v___x_2610_, 0, v___x_2628_);
v___x_2630_ = v___x_2610_;
goto v_reusejp_2629_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v___x_2628_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v___f_2620_);
v___x_2630_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2629_;
}
v_reusejp_2629_:
{
lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v_toCold_2640_; lean_object* v_options_2641_; lean_object* v_toMonadRef_2642_; lean_object* v_inheritedTraceOptions_2643_; uint8_t v_hasTrace_2644_; lean_object* v___y_2646_; 
v___x_2631_ = l_StateRefT_x27_instMonad___redArg(v___x_2630_);
v___x_2632_ = l_ReaderT_instMonad___redArg(v___x_2631_);
v___x_2633_ = l_StateRefT_x27_instMonad___redArg(v___x_2632_);
v___x_2634_ = l_ReaderT_instMonad___redArg(v___x_2633_);
v___x_2635_ = l_ReaderT_instMonad___redArg(v___x_2634_);
v___x_2636_ = l_StateRefT_x27_instMonad___redArg(v___x_2635_);
v___x_2637_ = l_ReaderT_instMonad___redArg(v___x_2636_);
v___x_2638_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10);
v___x_2639_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21);
v_toCold_2640_ = lean_ctor_get(v_a_2588_, 0);
v_options_2641_ = lean_ctor_get(v_toCold_2640_, 2);
v_toMonadRef_2642_ = lean_ctor_get(v___x_2639_, 0);
v_inheritedTraceOptions_2643_ = lean_ctor_get(v_toCold_2640_, 11);
v_hasTrace_2644_ = lean_ctor_get_uint8(v_options_2641_, sizeof(void*)*1);
if (v_hasTrace_2644_ == 0)
{
lean_dec_ref(v___x_2637_);
v___y_2646_ = v_a_2580_;
goto v___jp_2645_;
}
else
{
lean_object* v_cls_2665_; lean_object* v___x_2666_; uint8_t v___x_2667_; 
v_cls_2665_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_2666_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_2667_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2643_, v_options_2641_, v___x_2666_);
if (v___x_2667_ == 0)
{
lean_dec_ref(v___x_2637_);
v___y_2646_ = v_a_2580_;
goto v___jp_2645_;
}
else
{
lean_object* v_type_2668_; lean_object* v___f_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_5425__overap_2673_; lean_object* v___x_2674_; 
v_type_2668_ = lean_ctor_get(v_hyp_2578_, 1);
v___f_2669_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35);
v___x_2670_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37);
lean_inc_ref(v_type_2668_);
v___x_2671_ = l_Lean_MessageData_ofExpr(v_type_2668_);
v___x_2672_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2670_);
lean_ctor_set(v___x_2672_, 1, v___x_2671_);
lean_inc_ref(v_toMonadRef_2642_);
v___x_5425__overap_2673_ = l_Lean_addTrace___redArg(v___x_2637_, v___x_2638_, v_toMonadRef_2642_, v___f_2669_, v_cls_2665_, v___x_2672_);
lean_inc(v_a_2589_);
lean_inc_ref(v_a_2588_);
lean_inc(v_a_2587_);
lean_inc_ref(v_a_2586_);
lean_inc(v_a_2585_);
lean_inc_ref(v_a_2584_);
lean_inc(v_a_2583_);
lean_inc_ref(v_a_2582_);
lean_inc(v_a_2581_);
lean_inc(v_a_2580_);
lean_inc_ref(v_a_2579_);
v___x_2674_ = lean_apply_12(v___x_5425__overap_2673_, v_a_2579_, v_a_2580_, v_a_2581_, v_a_2582_, v_a_2583_, v_a_2584_, v_a_2585_, v_a_2586_, v_a_2587_, v_a_2588_, v_a_2589_, lean_box(0));
if (lean_obj_tag(v___x_2674_) == 0)
{
lean_dec_ref_known(v___x_2674_, 1);
v___y_2646_ = v_a_2580_;
goto v___jp_2645_;
}
else
{
lean_dec_ref(v_hyp_2578_);
return v___x_2674_;
}
}
}
v___jp_2645_:
{
lean_object* v___x_2647_; lean_object* v_caches_2648_; lean_object* v_typeAnalysis_2649_; lean_object* v_target_2650_; lean_object* v_hypotheses_2651_; uint8_t v_didChange_2652_; lean_object* v_eprBvProblem_2653_; lean_object* v___x_2655_; uint8_t v_isShared_2656_; uint8_t v_isSharedCheck_2664_; 
v___x_2647_ = lean_st_ref_take(v___y_2646_);
v_caches_2648_ = lean_ctor_get(v___x_2647_, 0);
v_typeAnalysis_2649_ = lean_ctor_get(v___x_2647_, 1);
v_target_2650_ = lean_ctor_get(v___x_2647_, 2);
v_hypotheses_2651_ = lean_ctor_get(v___x_2647_, 3);
v_didChange_2652_ = lean_ctor_get_uint8(v___x_2647_, sizeof(void*)*5);
v_eprBvProblem_2653_ = lean_ctor_get(v___x_2647_, 4);
v_isSharedCheck_2664_ = !lean_is_exclusive(v___x_2647_);
if (v_isSharedCheck_2664_ == 0)
{
v___x_2655_ = v___x_2647_;
v_isShared_2656_ = v_isSharedCheck_2664_;
goto v_resetjp_2654_;
}
else
{
lean_inc(v_eprBvProblem_2653_);
lean_inc(v_hypotheses_2651_);
lean_inc(v_target_2650_);
lean_inc(v_typeAnalysis_2649_);
lean_inc(v_caches_2648_);
lean_dec(v___x_2647_);
v___x_2655_ = lean_box(0);
v_isShared_2656_ = v_isSharedCheck_2664_;
goto v_resetjp_2654_;
}
v_resetjp_2654_:
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2660_; 
v___x_2657_ = lean_box(0);
v___x_2658_ = lean_array_push(v_hypotheses_2651_, v_hyp_2578_);
if (v_isShared_2656_ == 0)
{
lean_ctor_set(v___x_2655_, 3, v___x_2658_);
v___x_2660_ = v___x_2655_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2663_; 
v_reuseFailAlloc_2663_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2663_, 0, v_caches_2648_);
lean_ctor_set(v_reuseFailAlloc_2663_, 1, v_typeAnalysis_2649_);
lean_ctor_set(v_reuseFailAlloc_2663_, 2, v_target_2650_);
lean_ctor_set(v_reuseFailAlloc_2663_, 3, v___x_2658_);
lean_ctor_set(v_reuseFailAlloc_2663_, 4, v_eprBvProblem_2653_);
lean_ctor_set_uint8(v_reuseFailAlloc_2663_, sizeof(void*)*5, v_didChange_2652_);
v___x_2660_ = v_reuseFailAlloc_2663_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; 
v___x_2661_ = lean_st_ref_put(v___y_2646_, v___x_2660_);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2657_);
return v___x_2662_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___boxed(lean_object* v_hyp_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_, lean_object* v_a_2685_, lean_object* v_a_2686_, lean_object* v_a_2687_, lean_object* v_a_2688_, lean_object* v_a_2689_, lean_object* v_a_2690_, lean_object* v_a_2691_, lean_object* v_a_2692_, lean_object* v_a_2693_){
_start:
{
lean_object* v_res_2694_; 
v_res_2694_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp(v_hyp_2681_, v_a_2682_, v_a_2683_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_, v_a_2688_, v_a_2689_, v_a_2690_, v_a_2691_, v_a_2692_);
lean_dec(v_a_2692_);
lean_dec_ref(v_a_2691_);
lean_dec(v_a_2690_);
lean_dec_ref(v_a_2689_);
lean_dec(v_a_2688_);
lean_dec_ref(v_a_2687_);
lean_dec(v_a_2686_);
lean_dec_ref(v_a_2685_);
lean_dec(v_a_2684_);
lean_dec(v_a_2683_);
lean_dec_ref(v_a_2682_);
return v_res_2694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0(lean_object* v___x_2695_, lean_object* v___x_2696_, lean_object* v_toMonadRef_2697_, lean_object* v___f_2698_, lean_object* v_x_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_, lean_object* v___y_2707_, lean_object* v___y_2708_, lean_object* v___y_2709_, lean_object* v___y_2710_, lean_object* v___y_2711_){
_start:
{
lean_object* v_toCold_2713_; lean_object* v_options_2714_; lean_object* v_inheritedTraceOptions_2715_; uint8_t v_hasTrace_2716_; 
v_toCold_2713_ = lean_ctor_get(v___y_2710_, 0);
v_options_2714_ = lean_ctor_get(v_toCold_2713_, 2);
v_inheritedTraceOptions_2715_ = lean_ctor_get(v_toCold_2713_, 11);
v_hasTrace_2716_ = lean_ctor_get_uint8(v_options_2714_, sizeof(void*)*1);
if (v_hasTrace_2716_ == 0)
{
lean_dec_ref(v___y_2700_);
lean_dec(v___f_2698_);
lean_dec_ref(v_toMonadRef_2697_);
lean_dec_ref(v___x_2696_);
lean_dec_ref(v___x_2695_);
goto v___jp_2717_;
}
else
{
lean_object* v_cls_2720_; lean_object* v___x_2721_; uint8_t v___x_2722_; 
v_cls_2720_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_2721_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_2722_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2715_, v_options_2714_, v___x_2721_);
if (v___x_2722_ == 0)
{
lean_dec_ref(v___y_2700_);
lean_dec(v___f_2698_);
lean_dec_ref(v_toMonadRef_2697_);
lean_dec_ref(v___x_2696_);
lean_dec_ref(v___x_2695_);
goto v___jp_2717_;
}
else
{
lean_object* v_type_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_6420__overap_2727_; lean_object* v___x_2728_; 
v_type_2723_ = lean_ctor_get(v___y_2700_, 1);
lean_inc_ref(v_type_2723_);
lean_dec_ref(v___y_2700_);
v___x_2724_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__37);
v___x_2725_ = l_Lean_MessageData_ofExpr(v_type_2723_);
v___x_2726_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2726_, 0, v___x_2724_);
lean_ctor_set(v___x_2726_, 1, v___x_2725_);
v___x_6420__overap_2727_ = l_Lean_addTrace___redArg(v___x_2695_, v___x_2696_, v_toMonadRef_2697_, v___f_2698_, v_cls_2720_, v___x_2726_);
lean_inc(v___y_2711_);
lean_inc_ref(v___y_2710_);
lean_inc(v___y_2709_);
lean_inc_ref(v___y_2708_);
lean_inc(v___y_2707_);
lean_inc_ref(v___y_2706_);
lean_inc(v___y_2705_);
lean_inc_ref(v___y_2704_);
lean_inc(v___y_2703_);
lean_inc(v___y_2702_);
lean_inc_ref(v___y_2701_);
v___x_2728_ = lean_apply_12(v___x_6420__overap_2727_, v___y_2701_, v___y_2702_, v___y_2703_, v___y_2704_, v___y_2705_, v___y_2706_, v___y_2707_, v___y_2708_, v___y_2709_, v___y_2710_, v___y_2711_, lean_box(0));
return v___x_2728_;
}
}
v___jp_2717_:
{
lean_object* v___x_2718_; lean_object* v___x_2719_; 
v___x_2718_ = lean_box(0);
v___x_2719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2719_, 0, v___x_2718_);
return v___x_2719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0___boxed(lean_object** _args){
lean_object* v___x_2729_ = _args[0];
lean_object* v___x_2730_ = _args[1];
lean_object* v_toMonadRef_2731_ = _args[2];
lean_object* v___f_2732_ = _args[3];
lean_object* v_x_2733_ = _args[4];
lean_object* v___y_2734_ = _args[5];
lean_object* v___y_2735_ = _args[6];
lean_object* v___y_2736_ = _args[7];
lean_object* v___y_2737_ = _args[8];
lean_object* v___y_2738_ = _args[9];
lean_object* v___y_2739_ = _args[10];
lean_object* v___y_2740_ = _args[11];
lean_object* v___y_2741_ = _args[12];
lean_object* v___y_2742_ = _args[13];
lean_object* v___y_2743_ = _args[14];
lean_object* v___y_2744_ = _args[15];
lean_object* v___y_2745_ = _args[16];
lean_object* v___y_2746_ = _args[17];
_start:
{
lean_object* v_res_2747_; 
v_res_2747_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0(v___x_2729_, v___x_2730_, v_toMonadRef_2731_, v___f_2732_, v_x_2733_, v___y_2734_, v___y_2735_, v___y_2736_, v___y_2737_, v___y_2738_, v___y_2739_, v___y_2740_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_);
lean_dec(v___y_2745_);
lean_dec_ref(v___y_2744_);
lean_dec(v___y_2743_);
lean_dec_ref(v___y_2742_);
lean_dec(v___y_2741_);
lean_dec_ref(v___y_2740_);
lean_dec(v___y_2739_);
lean_dec_ref(v___y_2738_);
lean_dec(v___y_2737_);
lean_dec(v___y_2736_);
lean_dec_ref(v___y_2735_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps(lean_object* v_hyps_2748_, lean_object* v_a_2749_, lean_object* v_a_2750_, lean_object* v_a_2751_, lean_object* v_a_2752_, lean_object* v_a_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_, lean_object* v_a_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_){
_start:
{
lean_object* v___x_2761_; lean_object* v_toApplicative_2762_; lean_object* v_toFunctor_2763_; lean_object* v_toSeq_2764_; lean_object* v_toSeqLeft_2765_; lean_object* v_toSeqRight_2766_; lean_object* v___f_2767_; lean_object* v___f_2768_; lean_object* v___f_2769_; lean_object* v___f_2770_; lean_object* v___x_2771_; lean_object* v___f_2772_; lean_object* v___f_2773_; lean_object* v___f_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v_toApplicative_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2844_; 
v___x_2761_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_2762_ = lean_ctor_get(v___x_2761_, 0);
v_toFunctor_2763_ = lean_ctor_get(v_toApplicative_2762_, 0);
v_toSeq_2764_ = lean_ctor_get(v_toApplicative_2762_, 2);
v_toSeqLeft_2765_ = lean_ctor_get(v_toApplicative_2762_, 3);
v_toSeqRight_2766_ = lean_ctor_get(v_toApplicative_2762_, 4);
v___f_2767_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_2768_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_2763_, 2);
v___f_2769_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2769_, 0, v_toFunctor_2763_);
v___f_2770_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2770_, 0, v_toFunctor_2763_);
v___x_2771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2771_, 0, v___f_2769_);
lean_ctor_set(v___x_2771_, 1, v___f_2770_);
lean_inc(v_toSeqRight_2766_);
v___f_2772_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2772_, 0, v_toSeqRight_2766_);
lean_inc(v_toSeqLeft_2765_);
v___f_2773_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2773_, 0, v_toSeqLeft_2765_);
lean_inc(v_toSeq_2764_);
v___f_2774_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2774_, 0, v_toSeq_2764_);
v___x_2775_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2775_, 0, v___x_2771_);
lean_ctor_set(v___x_2775_, 1, v___f_2767_);
lean_ctor_set(v___x_2775_, 2, v___f_2774_);
lean_ctor_set(v___x_2775_, 3, v___f_2773_);
lean_ctor_set(v___x_2775_, 4, v___f_2772_);
v___x_2776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2775_);
lean_ctor_set(v___x_2776_, 1, v___f_2768_);
v___x_2777_ = l_StateRefT_x27_instMonad___redArg(v___x_2776_);
v_toApplicative_2778_ = lean_ctor_get(v___x_2777_, 0);
v_isSharedCheck_2844_ = !lean_is_exclusive(v___x_2777_);
if (v_isSharedCheck_2844_ == 0)
{
lean_object* v_unused_2845_; 
v_unused_2845_ = lean_ctor_get(v___x_2777_, 1);
lean_dec(v_unused_2845_);
v___x_2780_ = v___x_2777_;
v_isShared_2781_ = v_isSharedCheck_2844_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_toApplicative_2778_);
lean_dec(v___x_2777_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2844_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v_toFunctor_2782_; lean_object* v_toSeq_2783_; lean_object* v_toSeqLeft_2784_; lean_object* v_toSeqRight_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2842_; 
v_toFunctor_2782_ = lean_ctor_get(v_toApplicative_2778_, 0);
v_toSeq_2783_ = lean_ctor_get(v_toApplicative_2778_, 2);
v_toSeqLeft_2784_ = lean_ctor_get(v_toApplicative_2778_, 3);
v_toSeqRight_2785_ = lean_ctor_get(v_toApplicative_2778_, 4);
v_isSharedCheck_2842_ = !lean_is_exclusive(v_toApplicative_2778_);
if (v_isSharedCheck_2842_ == 0)
{
lean_object* v_unused_2843_; 
v_unused_2843_ = lean_ctor_get(v_toApplicative_2778_, 1);
lean_dec(v_unused_2843_);
v___x_2787_ = v_toApplicative_2778_;
v_isShared_2788_ = v_isSharedCheck_2842_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_toSeqRight_2785_);
lean_inc(v_toSeqLeft_2784_);
lean_inc(v_toSeq_2783_);
lean_inc(v_toFunctor_2782_);
lean_dec(v_toApplicative_2778_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2842_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___f_2789_; lean_object* v___f_2790_; lean_object* v___f_2791_; lean_object* v___f_2792_; lean_object* v___x_2793_; lean_object* v___f_2794_; lean_object* v___f_2795_; lean_object* v___f_2796_; lean_object* v___x_2798_; 
v___f_2789_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_2790_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_2782_);
v___f_2791_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2791_, 0, v_toFunctor_2782_);
v___f_2792_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2792_, 0, v_toFunctor_2782_);
v___x_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2793_, 0, v___f_2791_);
lean_ctor_set(v___x_2793_, 1, v___f_2792_);
v___f_2794_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2794_, 0, v_toSeqRight_2785_);
v___f_2795_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2795_, 0, v_toSeqLeft_2784_);
v___f_2796_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2796_, 0, v_toSeq_2783_);
if (v_isShared_2788_ == 0)
{
lean_ctor_set(v___x_2787_, 4, v___f_2794_);
lean_ctor_set(v___x_2787_, 3, v___f_2795_);
lean_ctor_set(v___x_2787_, 2, v___f_2796_);
lean_ctor_set(v___x_2787_, 1, v___f_2789_);
lean_ctor_set(v___x_2787_, 0, v___x_2793_);
v___x_2798_ = v___x_2787_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2793_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v___f_2789_);
lean_ctor_set(v_reuseFailAlloc_2841_, 2, v___f_2796_);
lean_ctor_set(v_reuseFailAlloc_2841_, 3, v___f_2795_);
lean_ctor_set(v_reuseFailAlloc_2841_, 4, v___f_2794_);
v___x_2798_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
lean_object* v___x_2800_; 
if (v_isShared_2781_ == 0)
{
lean_ctor_set(v___x_2780_, 1, v___f_2790_);
lean_ctor_set(v___x_2780_, 0, v___x_2798_);
v___x_2800_ = v___x_2780_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v___x_2798_);
lean_ctor_set(v_reuseFailAlloc_2840_, 1, v___f_2790_);
v___x_2800_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v_toMonadRef_2810_; lean_object* v___x_2830_; lean_object* v___x_2831_; uint8_t v___x_2832_; 
v___x_2801_ = l_StateRefT_x27_instMonad___redArg(v___x_2800_);
v___x_2802_ = l_ReaderT_instMonad___redArg(v___x_2801_);
v___x_2803_ = l_StateRefT_x27_instMonad___redArg(v___x_2802_);
v___x_2804_ = l_ReaderT_instMonad___redArg(v___x_2803_);
v___x_2805_ = l_ReaderT_instMonad___redArg(v___x_2804_);
v___x_2806_ = l_StateRefT_x27_instMonad___redArg(v___x_2805_);
v___x_2807_ = l_ReaderT_instMonad___redArg(v___x_2806_);
v___x_2808_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10);
v___x_2809_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21);
v_toMonadRef_2810_ = lean_ctor_get(v___x_2809_, 0);
v___x_2830_ = lean_unsigned_to_nat(0u);
v___x_2831_ = lean_array_get_size(v_hyps_2748_);
v___x_2832_ = lean_nat_dec_lt(v___x_2830_, v___x_2831_);
if (v___x_2832_ == 0)
{
lean_dec_ref(v___x_2807_);
goto v___jp_2811_;
}
else
{
lean_object* v___f_2833_; lean_object* v___f_2834_; lean_object* v___x_2835_; size_t v___x_2836_; size_t v___x_2837_; lean_object* v___x_6068__overap_2838_; lean_object* v___x_2839_; 
v___f_2833_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35);
lean_inc_ref(v_toMonadRef_2810_);
lean_inc_ref(v___x_2807_);
v___f_2834_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___lam__0___boxed), 18, 4);
lean_closure_set(v___f_2834_, 0, v___x_2807_);
lean_closure_set(v___f_2834_, 1, v___x_2808_);
lean_closure_set(v___f_2834_, 2, v_toMonadRef_2810_);
lean_closure_set(v___f_2834_, 3, v___f_2833_);
v___x_2835_ = lean_box(0);
v___x_2836_ = ((size_t)0ULL);
v___x_2837_ = lean_usize_of_nat(v___x_2831_);
lean_inc_ref(v_hyps_2748_);
v___x_6068__overap_2838_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2807_, v___f_2834_, v_hyps_2748_, v___x_2836_, v___x_2837_, v___x_2835_);
lean_inc(v_a_2759_);
lean_inc_ref(v_a_2758_);
lean_inc(v_a_2757_);
lean_inc_ref(v_a_2756_);
lean_inc(v_a_2755_);
lean_inc_ref(v_a_2754_);
lean_inc(v_a_2753_);
lean_inc_ref(v_a_2752_);
lean_inc(v_a_2751_);
lean_inc(v_a_2750_);
lean_inc_ref(v_a_2749_);
v___x_2839_ = lean_apply_12(v___x_6068__overap_2838_, v_a_2749_, v_a_2750_, v_a_2751_, v_a_2752_, v_a_2753_, v_a_2754_, v_a_2755_, v_a_2756_, v_a_2757_, v_a_2758_, v_a_2759_, lean_box(0));
if (lean_obj_tag(v___x_2839_) == 0)
{
lean_dec_ref_known(v___x_2839_, 1);
goto v___jp_2811_;
}
else
{
lean_dec_ref(v_hyps_2748_);
return v___x_2839_;
}
}
v___jp_2811_:
{
lean_object* v___x_2812_; lean_object* v_caches_2813_; lean_object* v_typeAnalysis_2814_; lean_object* v_target_2815_; lean_object* v_hypotheses_2816_; uint8_t v_didChange_2817_; lean_object* v_eprBvProblem_2818_; lean_object* v___x_2820_; uint8_t v_isShared_2821_; uint8_t v_isSharedCheck_2829_; 
v___x_2812_ = lean_st_ref_take(v_a_2750_);
v_caches_2813_ = lean_ctor_get(v___x_2812_, 0);
v_typeAnalysis_2814_ = lean_ctor_get(v___x_2812_, 1);
v_target_2815_ = lean_ctor_get(v___x_2812_, 2);
v_hypotheses_2816_ = lean_ctor_get(v___x_2812_, 3);
v_didChange_2817_ = lean_ctor_get_uint8(v___x_2812_, sizeof(void*)*5);
v_eprBvProblem_2818_ = lean_ctor_get(v___x_2812_, 4);
v_isSharedCheck_2829_ = !lean_is_exclusive(v___x_2812_);
if (v_isSharedCheck_2829_ == 0)
{
v___x_2820_ = v___x_2812_;
v_isShared_2821_ = v_isSharedCheck_2829_;
goto v_resetjp_2819_;
}
else
{
lean_inc(v_eprBvProblem_2818_);
lean_inc(v_hypotheses_2816_);
lean_inc(v_target_2815_);
lean_inc(v_typeAnalysis_2814_);
lean_inc(v_caches_2813_);
lean_dec(v___x_2812_);
v___x_2820_ = lean_box(0);
v_isShared_2821_ = v_isSharedCheck_2829_;
goto v_resetjp_2819_;
}
v_resetjp_2819_:
{
lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2825_; 
v___x_2822_ = lean_box(0);
v___x_2823_ = l_Array_append___redArg(v_hypotheses_2816_, v_hyps_2748_);
lean_dec_ref(v_hyps_2748_);
if (v_isShared_2821_ == 0)
{
lean_ctor_set(v___x_2820_, 3, v___x_2823_);
v___x_2825_ = v___x_2820_;
goto v_reusejp_2824_;
}
else
{
lean_object* v_reuseFailAlloc_2828_; 
v_reuseFailAlloc_2828_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2828_, 0, v_caches_2813_);
lean_ctor_set(v_reuseFailAlloc_2828_, 1, v_typeAnalysis_2814_);
lean_ctor_set(v_reuseFailAlloc_2828_, 2, v_target_2815_);
lean_ctor_set(v_reuseFailAlloc_2828_, 3, v___x_2823_);
lean_ctor_set(v_reuseFailAlloc_2828_, 4, v_eprBvProblem_2818_);
lean_ctor_set_uint8(v_reuseFailAlloc_2828_, sizeof(void*)*5, v_didChange_2817_);
v___x_2825_ = v_reuseFailAlloc_2828_;
goto v_reusejp_2824_;
}
v_reusejp_2824_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2826_ = lean_st_ref_put(v_a_2750_, v___x_2825_);
v___x_2827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2822_);
return v___x_2827_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps___boxed(lean_object* v_hyps_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_, lean_object* v_a_2851_, lean_object* v_a_2852_, lean_object* v_a_2853_, lean_object* v_a_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_){
_start:
{
lean_object* v_res_2859_; 
v_res_2859_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_addHyps(v_hyps_2846_, v_a_2847_, v_a_2848_, v_a_2849_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_, v_a_2854_, v_a_2855_, v_a_2856_, v_a_2857_);
lean_dec(v_a_2857_);
lean_dec_ref(v_a_2856_);
lean_dec(v_a_2855_);
lean_dec_ref(v_a_2854_);
lean_dec(v_a_2853_);
lean_dec_ref(v_a_2852_);
lean_dec(v_a_2851_);
lean_dec_ref(v_a_2850_);
lean_dec(v_a_2849_);
lean_dec(v_a_2848_);
lean_dec_ref(v_a_2847_);
return v_res_2859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___redArg(lean_object* v_a_2860_){
_start:
{
lean_object* v___x_2862_; lean_object* v_hypotheses_2863_; lean_object* v___x_2864_; 
v___x_2862_ = lean_st_ref_get(v_a_2860_);
v_hypotheses_2863_ = lean_ctor_get(v___x_2862_, 3);
lean_inc_ref(v_hypotheses_2863_);
lean_dec(v___x_2862_);
v___x_2864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2864_, 0, v_hypotheses_2863_);
return v___x_2864_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___redArg___boxed(lean_object* v_a_2865_, lean_object* v_a_2866_){
_start:
{
lean_object* v_res_2867_; 
v_res_2867_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___redArg(v_a_2865_);
lean_dec(v_a_2865_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps(lean_object* v_a_2868_, lean_object* v_a_2869_, lean_object* v_a_2870_, lean_object* v_a_2871_, lean_object* v_a_2872_, lean_object* v_a_2873_, lean_object* v_a_2874_, lean_object* v_a_2875_, lean_object* v_a_2876_, lean_object* v_a_2877_, lean_object* v_a_2878_){
_start:
{
lean_object* v___x_2880_; lean_object* v_hypotheses_2881_; lean_object* v___x_2882_; 
v___x_2880_ = lean_st_ref_get(v_a_2869_);
v_hypotheses_2881_ = lean_ctor_get(v___x_2880_, 3);
lean_inc_ref(v_hypotheses_2881_);
lean_dec(v___x_2880_);
v___x_2882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2882_, 0, v_hypotheses_2881_);
return v___x_2882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed(lean_object* v_a_2883_, lean_object* v_a_2884_, lean_object* v_a_2885_, lean_object* v_a_2886_, lean_object* v_a_2887_, lean_object* v_a_2888_, lean_object* v_a_2889_, lean_object* v_a_2890_, lean_object* v_a_2891_, lean_object* v_a_2892_, lean_object* v_a_2893_, lean_object* v_a_2894_){
_start:
{
lean_object* v_res_2895_; 
v_res_2895_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps(v_a_2883_, v_a_2884_, v_a_2885_, v_a_2886_, v_a_2887_, v_a_2888_, v_a_2889_, v_a_2890_, v_a_2891_, v_a_2892_, v_a_2893_);
lean_dec(v_a_2893_);
lean_dec_ref(v_a_2892_);
lean_dec(v_a_2891_);
lean_dec_ref(v_a_2890_);
lean_dec(v_a_2889_);
lean_dec_ref(v_a_2888_);
lean_dec(v_a_2887_);
lean_dec_ref(v_a_2886_);
lean_dec(v_a_2885_);
lean_dec(v_a_2884_);
lean_dec_ref(v_a_2883_);
return v_res_2895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0(lean_object* v_hyps_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_, lean_object* v___y_2899_, lean_object* v___y_2900_, lean_object* v___y_2901_, lean_object* v___y_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_, lean_object* v___y_2907_){
_start:
{
lean_object* v___x_2909_; lean_object* v_caches_2910_; lean_object* v_typeAnalysis_2911_; lean_object* v_target_2912_; uint8_t v_didChange_2913_; lean_object* v_eprBvProblem_2914_; lean_object* v___x_2916_; uint8_t v_isShared_2917_; uint8_t v_isSharedCheck_2924_; 
v___x_2909_ = lean_st_ref_take(v___y_2898_);
v_caches_2910_ = lean_ctor_get(v___x_2909_, 0);
v_typeAnalysis_2911_ = lean_ctor_get(v___x_2909_, 1);
v_target_2912_ = lean_ctor_get(v___x_2909_, 2);
v_didChange_2913_ = lean_ctor_get_uint8(v___x_2909_, sizeof(void*)*5);
v_eprBvProblem_2914_ = lean_ctor_get(v___x_2909_, 4);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2909_);
if (v_isSharedCheck_2924_ == 0)
{
lean_object* v_unused_2925_; 
v_unused_2925_ = lean_ctor_get(v___x_2909_, 3);
lean_dec(v_unused_2925_);
v___x_2916_ = v___x_2909_;
v_isShared_2917_ = v_isSharedCheck_2924_;
goto v_resetjp_2915_;
}
else
{
lean_inc(v_eprBvProblem_2914_);
lean_inc(v_target_2912_);
lean_inc(v_typeAnalysis_2911_);
lean_inc(v_caches_2910_);
lean_dec(v___x_2909_);
v___x_2916_ = lean_box(0);
v_isShared_2917_ = v_isSharedCheck_2924_;
goto v_resetjp_2915_;
}
v_resetjp_2915_:
{
lean_object* v___x_2918_; lean_object* v___x_2920_; 
v___x_2918_ = lean_box(0);
if (v_isShared_2917_ == 0)
{
lean_ctor_set(v___x_2916_, 3, v_hyps_2896_);
v___x_2920_ = v___x_2916_;
goto v_reusejp_2919_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_caches_2910_);
lean_ctor_set(v_reuseFailAlloc_2923_, 1, v_typeAnalysis_2911_);
lean_ctor_set(v_reuseFailAlloc_2923_, 2, v_target_2912_);
lean_ctor_set(v_reuseFailAlloc_2923_, 3, v_hyps_2896_);
lean_ctor_set(v_reuseFailAlloc_2923_, 4, v_eprBvProblem_2914_);
lean_ctor_set_uint8(v_reuseFailAlloc_2923_, sizeof(void*)*5, v_didChange_2913_);
v___x_2920_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2919_;
}
v_reusejp_2919_:
{
lean_object* v___x_2921_; lean_object* v___x_2922_; 
v___x_2921_ = lean_st_ref_put(v___y_2898_, v___x_2920_);
v___x_2922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2922_, 0, v___x_2918_);
return v___x_2922_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0___boxed(lean_object* v_hyps_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_, lean_object* v___y_2935_, lean_object* v___y_2936_, lean_object* v___y_2937_, lean_object* v___y_2938_){
_start:
{
lean_object* v_res_2939_; 
v_res_2939_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0(v_hyps_2926_, v___y_2927_, v___y_2928_, v___y_2929_, v___y_2930_, v___y_2931_, v___y_2932_, v___y_2933_, v___y_2934_, v___y_2935_, v___y_2936_, v___y_2937_);
lean_dec(v___y_2937_);
lean_dec_ref(v___y_2936_);
lean_dec(v___y_2935_);
lean_dec_ref(v___y_2934_);
lean_dec(v___y_2933_);
lean_dec_ref(v___y_2932_);
lean_dec(v___y_2931_);
lean_dec_ref(v___y_2930_);
lean_dec(v___y_2929_);
lean_dec(v___y_2928_);
lean_dec_ref(v___y_2927_);
return v_res_2939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__1(lean_object* v_inst_2940_, lean_object* v_hyps_2941_){
_start:
{
lean_object* v___f_2942_; lean_object* v___x_2943_; 
v___f_2942_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__0___boxed), 13, 1);
lean_closure_set(v___f_2942_, 0, v_hyps_2941_);
v___x_2943_ = lean_apply_2(v_inst_2940_, lean_box(0), v___f_2942_);
return v___x_2943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2(lean_object* v___y_2944_, lean_object* v___y_2945_, lean_object* v___y_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_, lean_object* v___y_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
lean_object* v___x_2956_; lean_object* v_caches_2957_; lean_object* v_typeAnalysis_2958_; lean_object* v_target_2959_; uint8_t v_didChange_2960_; lean_object* v_eprBvProblem_2961_; lean_object* v___x_2963_; uint8_t v_isShared_2964_; uint8_t v_isSharedCheck_2972_; 
v___x_2956_ = lean_st_ref_take(v___y_2945_);
v_caches_2957_ = lean_ctor_get(v___x_2956_, 0);
v_typeAnalysis_2958_ = lean_ctor_get(v___x_2956_, 1);
v_target_2959_ = lean_ctor_get(v___x_2956_, 2);
v_didChange_2960_ = lean_ctor_get_uint8(v___x_2956_, sizeof(void*)*5);
v_eprBvProblem_2961_ = lean_ctor_get(v___x_2956_, 4);
v_isSharedCheck_2972_ = !lean_is_exclusive(v___x_2956_);
if (v_isSharedCheck_2972_ == 0)
{
lean_object* v_unused_2973_; 
v_unused_2973_ = lean_ctor_get(v___x_2956_, 3);
lean_dec(v_unused_2973_);
v___x_2963_ = v___x_2956_;
v_isShared_2964_ = v_isSharedCheck_2972_;
goto v_resetjp_2962_;
}
else
{
lean_inc(v_eprBvProblem_2961_);
lean_inc(v_target_2959_);
lean_inc(v_typeAnalysis_2958_);
lean_inc(v_caches_2957_);
lean_dec(v___x_2956_);
v___x_2963_ = lean_box(0);
v_isShared_2964_ = v_isSharedCheck_2972_;
goto v_resetjp_2962_;
}
v_resetjp_2962_:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2968_; 
v___x_2965_ = lean_box(0);
v___x_2966_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_run___redArg___closed__3));
if (v_isShared_2964_ == 0)
{
lean_ctor_set(v___x_2963_, 3, v___x_2966_);
v___x_2968_ = v___x_2963_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_caches_2957_);
lean_ctor_set(v_reuseFailAlloc_2971_, 1, v_typeAnalysis_2958_);
lean_ctor_set(v_reuseFailAlloc_2971_, 2, v_target_2959_);
lean_ctor_set(v_reuseFailAlloc_2971_, 3, v___x_2966_);
lean_ctor_set(v_reuseFailAlloc_2971_, 4, v_eprBvProblem_2961_);
lean_ctor_set_uint8(v_reuseFailAlloc_2971_, sizeof(void*)*5, v_didChange_2960_);
v___x_2968_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
lean_object* v___x_2969_; lean_object* v___x_2970_; 
v___x_2969_ = lean_st_ref_put(v___y_2945_, v___x_2968_);
v___x_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2970_, 0, v___x_2965_);
return v___x_2970_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2___boxed(lean_object* v___y_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_){
_start:
{
lean_object* v_res_2986_; 
v_res_2986_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__2(v___y_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_, v___y_2979_, v___y_2980_, v___y_2981_, v___y_2982_, v___y_2983_, v___y_2984_);
lean_dec(v___y_2984_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2982_);
lean_dec_ref(v___y_2981_);
lean_dec(v___y_2980_);
lean_dec_ref(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec(v___y_2975_);
lean_dec_ref(v___y_2974_);
return v_res_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3(lean_object* v_toPure_2987_, lean_object* v_cls_2988_, lean_object* v_____do__lift_2989_, lean_object* v_____do__lift_2990_){
_start:
{
uint8_t v_hasTrace_2991_; 
v_hasTrace_2991_ = lean_ctor_get_uint8(v_____do__lift_2990_, sizeof(void*)*1);
if (v_hasTrace_2991_ == 0)
{
lean_object* v___x_2992_; lean_object* v___x_2993_; 
lean_dec(v_cls_2988_);
v___x_2992_ = lean_box(v_hasTrace_2991_);
v___x_2993_ = lean_apply_2(v_toPure_2987_, lean_box(0), v___x_2992_);
return v___x_2993_;
}
else
{
lean_object* v___x_2994_; lean_object* v___x_2995_; uint8_t v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2994_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27));
v___x_2995_ = l_Lean_Name_append(v___x_2994_, v_cls_2988_);
v___x_2996_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_____do__lift_2989_, v_____do__lift_2990_, v___x_2995_);
lean_dec(v___x_2995_);
v___x_2997_ = lean_box(v___x_2996_);
v___x_2998_ = lean_apply_2(v_toPure_2987_, lean_box(0), v___x_2997_);
return v___x_2998_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3___boxed(lean_object* v_toPure_2999_, lean_object* v_cls_3000_, lean_object* v_____do__lift_3001_, lean_object* v_____do__lift_3002_){
_start:
{
lean_object* v_res_3003_; 
v_res_3003_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3(v_toPure_2999_, v_cls_3000_, v_____do__lift_3001_, v_____do__lift_3002_);
lean_dec_ref(v_____do__lift_3002_);
lean_dec_ref(v_____do__lift_3001_);
return v_res_3003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__4(lean_object* v_inst_3004_, lean_object* v_toPure_3005_, lean_object* v_cls_3006_, lean_object* v_toBind_3007_, lean_object* v_____do__lift_3008_){
_start:
{
lean_object* v_getOptionsUnrestricted_3009_; lean_object* v___f_3010_; lean_object* v___x_3011_; 
v_getOptionsUnrestricted_3009_ = lean_ctor_get(v_inst_3004_, 1);
lean_inc(v_getOptionsUnrestricted_3009_);
lean_dec_ref(v_inst_3004_);
v___f_3010_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_3010_, 0, v_toPure_3005_);
lean_closure_set(v___f_3010_, 1, v_cls_3006_);
lean_closure_set(v___f_3010_, 2, v_____do__lift_3008_);
v___x_3011_ = lean_apply_4(v_toBind_3007_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_3009_, v___f_3010_);
return v___x_3011_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_3013_; lean_object* v___x_3014_; 
v___x_3013_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__0));
v___x_3014_ = l_Lean_stringToMessageData(v___x_3013_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5(lean_object* v_toPure_3015_, lean_object* v_a_3016_, lean_object* v___y_3017_, lean_object* v_inst_3018_, lean_object* v_inst_3019_, lean_object* v_inst_3020_, lean_object* v_inst_3021_, lean_object* v_cls_3022_, uint8_t v_____do__lift_3023_){
_start:
{
if (v_____do__lift_3023_ == 0)
{
lean_object* v___x_3024_; lean_object* v___x_3025_; 
lean_dec(v_cls_3022_);
lean_dec(v_inst_3021_);
lean_dec_ref(v_inst_3020_);
lean_dec_ref(v_inst_3019_);
lean_dec_ref(v_inst_3018_);
lean_dec_ref(v___y_3017_);
lean_dec_ref(v_a_3016_);
v___x_3024_ = lean_box(0);
v___x_3025_ = lean_apply_2(v_toPure_3015_, lean_box(0), v___x_3024_);
return v___x_3025_;
}
else
{
lean_object* v_type_3026_; lean_object* v_type_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
lean_dec(v_toPure_3015_);
v_type_3026_ = lean_ctor_get(v_a_3016_, 1);
lean_inc_ref(v_type_3026_);
lean_dec_ref(v_a_3016_);
v_type_3027_ = lean_ctor_get(v___y_3017_, 1);
lean_inc_ref(v_type_3027_);
lean_dec_ref(v___y_3017_);
v___x_3028_ = l_Lean_MessageData_ofExpr(v_type_3026_);
v___x_3029_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
v___x_3030_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3030_, 0, v___x_3028_);
lean_ctor_set(v___x_3030_, 1, v___x_3029_);
v___x_3031_ = l_Lean_MessageData_ofExpr(v_type_3027_);
v___x_3032_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3032_, 0, v___x_3030_);
lean_ctor_set(v___x_3032_, 1, v___x_3031_);
v___x_3033_ = l_Lean_addTrace___redArg(v_inst_3018_, v_inst_3019_, v_inst_3020_, v_inst_3021_, v_cls_3022_, v___x_3032_);
return v___x_3033_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___boxed(lean_object* v_toPure_3034_, lean_object* v_a_3035_, lean_object* v___y_3036_, lean_object* v_inst_3037_, lean_object* v_inst_3038_, lean_object* v_inst_3039_, lean_object* v_inst_3040_, lean_object* v_cls_3041_, lean_object* v_____do__lift_3042_){
_start:
{
uint8_t v_____do__lift_3004__boxed_3043_; lean_object* v_res_3044_; 
v_____do__lift_3004__boxed_3043_ = lean_unbox(v_____do__lift_3042_);
v_res_3044_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5(v_toPure_3034_, v_a_3035_, v___y_3036_, v_inst_3037_, v_inst_3038_, v_inst_3039_, v_inst_3040_, v_cls_3041_, v_____do__lift_3004__boxed_3043_);
return v_res_3044_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__6(lean_object* v_inst_3045_, lean_object* v_inst_3046_, lean_object* v_toPure_3047_, lean_object* v_toBind_3048_, lean_object* v_a_3049_, lean_object* v_inst_3050_, lean_object* v_inst_3051_, lean_object* v_inst_3052_, lean_object* v_x_3053_, lean_object* v___y_3054_){
_start:
{
lean_object* v_getInheritedTraceOptions_3055_; lean_object* v_cls_3056_; lean_object* v___f_3057_; lean_object* v___f_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; 
v_getInheritedTraceOptions_3055_ = lean_ctor_get(v_inst_3045_, 2);
lean_inc(v_getInheritedTraceOptions_3055_);
v_cls_3056_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
lean_inc_n(v_toBind_3048_, 2);
lean_inc(v_toPure_3047_);
v___f_3057_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3057_, 0, v_inst_3046_);
lean_closure_set(v___f_3057_, 1, v_toPure_3047_);
lean_closure_set(v___f_3057_, 2, v_cls_3056_);
lean_closure_set(v___f_3057_, 3, v_toBind_3048_);
v___f_3058_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___boxed), 9, 8);
lean_closure_set(v___f_3058_, 0, v_toPure_3047_);
lean_closure_set(v___f_3058_, 1, v_a_3049_);
lean_closure_set(v___f_3058_, 2, v___y_3054_);
lean_closure_set(v___f_3058_, 3, v_inst_3050_);
lean_closure_set(v___f_3058_, 4, v_inst_3045_);
lean_closure_set(v___f_3058_, 5, v_inst_3051_);
lean_closure_set(v___f_3058_, 6, v_inst_3052_);
lean_closure_set(v___f_3058_, 7, v_cls_3056_);
v___x_3059_ = lean_apply_4(v_toBind_3048_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_3055_, v___f_3057_);
v___x_3060_ = lean_apply_4(v_toBind_3048_, lean_box(0), lean_box(0), v___x_3059_, v___f_3058_);
return v___x_3060_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__11(lean_object* v_toPure_3061_, lean_object* v_res_3062_, lean_object* v_____r_3063_){
_start:
{
lean_object* v___x_3064_; 
v___x_3064_ = lean_apply_2(v_toPure_3061_, lean_box(0), v_res_3062_);
return v___x_3064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7(lean_object* v_inst_3065_, lean_object* v_toBind_3066_, lean_object* v___f_3067_, lean_object* v_____r_3068_){
_start:
{
lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; 
v___x_3069_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_setDidChange___boxed), 12, 0);
v___x_3070_ = lean_apply_2(v_inst_3065_, lean_box(0), v___x_3069_);
v___x_3071_ = lean_apply_4(v_toBind_3066_, lean_box(0), lean_box(0), v___x_3070_, v___f_3067_);
return v___x_3071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10(lean_object* v___f_3072_, lean_object* v_____r_3073_){
_start:
{
lean_object* v___x_3074_; 
v___x_3074_ = lean_apply_1(v___f_3072_, v_____r_3073_);
return v___x_3074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12(lean_object* v___f_3075_, lean_object* v_type_3076_, lean_object* v_type_3077_, lean_object* v_inst_3078_, lean_object* v_inst_3079_, lean_object* v_inst_3080_, lean_object* v_inst_3081_, lean_object* v_cls_3082_, lean_object* v_toBind_3083_, lean_object* v___f_3084_, uint8_t v_____do__lift_3085_){
_start:
{
if (v_____do__lift_3085_ == 0)
{
lean_object* v___x_3086_; lean_object* v___x_3087_; 
lean_dec(v___f_3084_);
lean_dec(v_toBind_3083_);
lean_dec(v_cls_3082_);
lean_dec(v_inst_3081_);
lean_dec_ref(v_inst_3080_);
lean_dec_ref(v_inst_3079_);
lean_dec_ref(v_inst_3078_);
lean_dec_ref(v_type_3077_);
lean_dec_ref(v_type_3076_);
v___x_3086_ = lean_box(0);
v___x_3087_ = lean_apply_1(v___f_3075_, v___x_3086_);
return v___x_3087_;
}
else
{
lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
lean_dec(v___f_3075_);
v___x_3088_ = l_Lean_MessageData_ofExpr(v_type_3076_);
v___x_3089_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
v___x_3090_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3090_, 0, v___x_3088_);
lean_ctor_set(v___x_3090_, 1, v___x_3089_);
v___x_3091_ = l_Lean_MessageData_ofExpr(v_type_3077_);
v___x_3092_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3090_);
lean_ctor_set(v___x_3092_, 1, v___x_3091_);
v___x_3093_ = l_Lean_addTrace___redArg(v_inst_3078_, v_inst_3079_, v_inst_3080_, v_inst_3081_, v_cls_3082_, v___x_3092_);
v___x_3094_ = lean_apply_4(v_toBind_3083_, lean_box(0), lean_box(0), v___x_3093_, v___f_3084_);
return v___x_3094_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12___boxed(lean_object* v___f_3095_, lean_object* v_type_3096_, lean_object* v_type_3097_, lean_object* v_inst_3098_, lean_object* v_inst_3099_, lean_object* v_inst_3100_, lean_object* v_inst_3101_, lean_object* v_cls_3102_, lean_object* v_toBind_3103_, lean_object* v___f_3104_, lean_object* v_____do__lift_3105_){
_start:
{
uint8_t v_____do__lift_3104__boxed_3106_; lean_object* v_res_3107_; 
v_____do__lift_3104__boxed_3106_ = lean_unbox(v_____do__lift_3105_);
v_res_3107_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12(v___f_3095_, v_type_3096_, v_type_3097_, v_inst_3098_, v_inst_3099_, v_inst_3100_, v_inst_3101_, v_cls_3102_, v_toBind_3103_, v___f_3104_, v_____do__lift_3104__boxed_3106_);
return v_res_3107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__13(lean_object* v_toPure_3108_, lean_object* v_inst_3109_, lean_object* v_toBind_3110_, lean_object* v_inst_3111_, lean_object* v___f_3112_, lean_object* v_a_3113_, lean_object* v_inst_3114_, lean_object* v_inst_3115_, lean_object* v_inst_3116_, lean_object* v_inst_3117_, lean_object* v___f_3118_, lean_object* v_res_3119_){
_start:
{
lean_object* v___x_3120_; lean_object* v_zero_3121_; uint8_t v_isZero_3122_; 
v___x_3120_ = lean_array_get_size(v_res_3119_);
v_zero_3121_ = lean_unsigned_to_nat(0u);
v_isZero_3122_ = lean_nat_dec_eq(v___x_3120_, v_zero_3121_);
if (v_isZero_3122_ == 1)
{
lean_object* v___f_3123_; lean_object* v___f_3124_; lean_object* v___x_3125_; uint8_t v___x_3126_; 
lean_dec(v___f_3118_);
lean_dec(v_inst_3117_);
lean_dec_ref(v_inst_3116_);
lean_dec_ref(v_inst_3115_);
lean_dec_ref(v_inst_3114_);
lean_dec_ref(v_a_3113_);
lean_inc_ref(v_res_3119_);
lean_inc(v_toPure_3108_);
v___f_3123_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__11), 3, 2);
lean_closure_set(v___f_3123_, 0, v_toPure_3108_);
lean_closure_set(v___f_3123_, 1, v_res_3119_);
lean_inc(v_toBind_3110_);
v___f_3124_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7), 4, 3);
lean_closure_set(v___f_3124_, 0, v_inst_3109_);
lean_closure_set(v___f_3124_, 1, v_toBind_3110_);
lean_closure_set(v___f_3124_, 2, v___f_3123_);
v___x_3125_ = lean_box(0);
v___x_3126_ = lean_nat_dec_lt(v_zero_3121_, v___x_3120_);
if (v___x_3126_ == 0)
{
lean_object* v___x_3127_; lean_object* v___x_3128_; 
lean_dec_ref(v_res_3119_);
lean_dec(v___f_3112_);
lean_dec_ref(v_inst_3111_);
v___x_3127_ = lean_apply_2(v_toPure_3108_, lean_box(0), v___x_3125_);
v___x_3128_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v___x_3127_, v___f_3124_);
return v___x_3128_;
}
else
{
size_t v___x_3129_; size_t v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; 
lean_dec(v_toPure_3108_);
v___x_3129_ = ((size_t)0ULL);
v___x_3130_ = lean_usize_of_nat(v___x_3120_);
v___x_3131_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3111_, v___f_3112_, v_res_3119_, v___x_3129_, v___x_3130_, v___x_3125_);
v___x_3132_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v___x_3131_, v___f_3124_);
return v___x_3132_;
}
}
else
{
lean_object* v_one_3133_; lean_object* v_n_3134_; uint8_t v_isZero_3135_; 
lean_dec(v___f_3112_);
v_one_3133_ = lean_unsigned_to_nat(1u);
v_n_3134_ = lean_nat_sub(v___x_3120_, v_one_3133_);
v_isZero_3135_ = lean_nat_dec_eq(v_n_3134_, v_zero_3121_);
lean_dec(v_n_3134_);
if (v_isZero_3135_ == 1)
{
lean_object* v_newHyp_3136_; lean_object* v_type_3137_; lean_object* v_type_3138_; uint8_t v___x_3139_; 
lean_dec(v___f_3118_);
v_newHyp_3136_ = lean_array_fget_borrowed(v_res_3119_, v_zero_3121_);
v_type_3137_ = lean_ctor_get(v_newHyp_3136_, 1);
v_type_3138_ = lean_ctor_get(v_a_3113_, 1);
lean_inc_ref(v_type_3138_);
lean_dec_ref(v_a_3113_);
v___x_3139_ = lean_expr_eqv(v_type_3137_, v_type_3138_);
if (v___x_3139_ == 0)
{
lean_object* v_getInheritedTraceOptions_3140_; lean_object* v___f_3141_; lean_object* v___f_3142_; lean_object* v___f_3143_; lean_object* v_cls_3144_; lean_object* v___f_3145_; lean_object* v___f_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
lean_inc_ref(v_type_3137_);
v_getInheritedTraceOptions_3140_ = lean_ctor_get(v_inst_3114_, 2);
lean_inc(v_getInheritedTraceOptions_3140_);
lean_inc(v_toPure_3108_);
v___f_3141_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__11), 3, 2);
lean_closure_set(v___f_3141_, 0, v_toPure_3108_);
lean_closure_set(v___f_3141_, 1, v_res_3119_);
lean_inc_n(v_toBind_3110_, 4);
v___f_3142_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7), 4, 3);
lean_closure_set(v___f_3142_, 0, v_inst_3109_);
lean_closure_set(v___f_3142_, 1, v_toBind_3110_);
lean_closure_set(v___f_3142_, 2, v___f_3141_);
lean_inc_ref(v___f_3142_);
v___f_3143_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10), 2, 1);
lean_closure_set(v___f_3143_, 0, v___f_3142_);
v_cls_3144_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___f_3145_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3145_, 0, v_inst_3115_);
lean_closure_set(v___f_3145_, 1, v_toPure_3108_);
lean_closure_set(v___f_3145_, 2, v_cls_3144_);
lean_closure_set(v___f_3145_, 3, v_toBind_3110_);
v___f_3146_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__12___boxed), 11, 10);
lean_closure_set(v___f_3146_, 0, v___f_3142_);
lean_closure_set(v___f_3146_, 1, v_type_3138_);
lean_closure_set(v___f_3146_, 2, v_type_3137_);
lean_closure_set(v___f_3146_, 3, v_inst_3111_);
lean_closure_set(v___f_3146_, 4, v_inst_3114_);
lean_closure_set(v___f_3146_, 5, v_inst_3116_);
lean_closure_set(v___f_3146_, 6, v_inst_3117_);
lean_closure_set(v___f_3146_, 7, v_cls_3144_);
lean_closure_set(v___f_3146_, 8, v_toBind_3110_);
lean_closure_set(v___f_3146_, 9, v___f_3143_);
v___x_3147_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_3140_, v___f_3145_);
v___x_3148_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v___x_3147_, v___f_3146_);
return v___x_3148_;
}
else
{
lean_object* v___x_3149_; 
lean_dec_ref(v_type_3138_);
lean_dec(v_inst_3117_);
lean_dec_ref(v_inst_3116_);
lean_dec_ref(v_inst_3115_);
lean_dec_ref(v_inst_3114_);
lean_dec_ref(v_inst_3111_);
lean_dec(v_toBind_3110_);
lean_dec(v_inst_3109_);
v___x_3149_ = lean_apply_2(v_toPure_3108_, lean_box(0), v_res_3119_);
return v___x_3149_;
}
}
else
{
lean_object* v___f_3150_; lean_object* v___f_3151_; lean_object* v___x_3152_; uint8_t v___x_3153_; 
lean_dec(v_inst_3117_);
lean_dec_ref(v_inst_3116_);
lean_dec_ref(v_inst_3115_);
lean_dec_ref(v_inst_3114_);
lean_dec_ref(v_a_3113_);
lean_inc_ref(v_res_3119_);
lean_inc(v_toPure_3108_);
v___f_3150_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__11), 3, 2);
lean_closure_set(v___f_3150_, 0, v_toPure_3108_);
lean_closure_set(v___f_3150_, 1, v_res_3119_);
lean_inc(v_toBind_3110_);
v___f_3151_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7), 4, 3);
lean_closure_set(v___f_3151_, 0, v_inst_3109_);
lean_closure_set(v___f_3151_, 1, v_toBind_3110_);
lean_closure_set(v___f_3151_, 2, v___f_3150_);
v___x_3152_ = lean_box(0);
v___x_3153_ = lean_nat_dec_lt(v_zero_3121_, v___x_3120_);
if (v___x_3153_ == 0)
{
lean_object* v___x_3154_; lean_object* v___x_3155_; 
lean_dec_ref(v_res_3119_);
lean_dec(v___f_3118_);
lean_dec_ref(v_inst_3111_);
v___x_3154_ = lean_apply_2(v_toPure_3108_, lean_box(0), v___x_3152_);
v___x_3155_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v___x_3154_, v___f_3151_);
return v___x_3155_;
}
else
{
size_t v___x_3156_; size_t v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; 
lean_dec(v_toPure_3108_);
v___x_3156_ = ((size_t)0ULL);
v___x_3157_ = lean_usize_of_nat(v___x_3120_);
v___x_3158_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3111_, v___f_3118_, v_res_3119_, v___x_3156_, v___x_3157_, v___x_3152_);
v___x_3159_ = lean_apply_4(v_toBind_3110_, lean_box(0), lean_box(0), v___x_3158_, v___f_3151_);
return v___x_3159_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8(lean_object* v_bs_3160_, lean_object* v_toPure_3161_, lean_object* v_____do__lift_3162_){
_start:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = l_Array_append___redArg(v_bs_3160_, v_____do__lift_3162_);
v___x_3164_ = lean_apply_2(v_toPure_3161_, lean_box(0), v___x_3163_);
return v___x_3164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8___boxed(lean_object* v_bs_3165_, lean_object* v_toPure_3166_, lean_object* v_____do__lift_3167_){
_start:
{
lean_object* v_res_3168_; 
v_res_3168_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8(v_bs_3165_, v_toPure_3166_, v_____do__lift_3167_);
lean_dec_ref(v_____do__lift_3167_);
return v_res_3168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__9(lean_object* v_inst_3169_, lean_object* v_inst_3170_, lean_object* v_toPure_3171_, lean_object* v_toBind_3172_, lean_object* v_inst_3173_, lean_object* v_inst_3174_, lean_object* v_inst_3175_, lean_object* v_inst_3176_, lean_object* v_f_3177_, lean_object* v_bs_3178_, lean_object* v_a_3179_){
_start:
{
lean_object* v___f_3180_; lean_object* v___f_3181_; lean_object* v___f_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; 
lean_inc(v_inst_3175_);
lean_inc_ref(v_inst_3174_);
lean_inc_ref(v_inst_3173_);
lean_inc_ref_n(v_a_3179_, 2);
lean_inc_n(v_toBind_3172_, 3);
lean_inc_n(v_toPure_3171_, 2);
lean_inc_ref(v_inst_3170_);
lean_inc_ref(v_inst_3169_);
v___f_3180_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__6), 10, 8);
lean_closure_set(v___f_3180_, 0, v_inst_3169_);
lean_closure_set(v___f_3180_, 1, v_inst_3170_);
lean_closure_set(v___f_3180_, 2, v_toPure_3171_);
lean_closure_set(v___f_3180_, 3, v_toBind_3172_);
lean_closure_set(v___f_3180_, 4, v_a_3179_);
lean_closure_set(v___f_3180_, 5, v_inst_3173_);
lean_closure_set(v___f_3180_, 6, v_inst_3174_);
lean_closure_set(v___f_3180_, 7, v_inst_3175_);
lean_inc_ref(v___f_3180_);
v___f_3181_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__13), 12, 11);
lean_closure_set(v___f_3181_, 0, v_toPure_3171_);
lean_closure_set(v___f_3181_, 1, v_inst_3176_);
lean_closure_set(v___f_3181_, 2, v_toBind_3172_);
lean_closure_set(v___f_3181_, 3, v_inst_3173_);
lean_closure_set(v___f_3181_, 4, v___f_3180_);
lean_closure_set(v___f_3181_, 5, v_a_3179_);
lean_closure_set(v___f_3181_, 6, v_inst_3169_);
lean_closure_set(v___f_3181_, 7, v_inst_3170_);
lean_closure_set(v___f_3181_, 8, v_inst_3174_);
lean_closure_set(v___f_3181_, 9, v_inst_3175_);
lean_closure_set(v___f_3181_, 10, v___f_3180_);
v___f_3182_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__8___boxed), 3, 2);
lean_closure_set(v___f_3182_, 0, v_bs_3178_);
lean_closure_set(v___f_3182_, 1, v_toPure_3171_);
v___x_3183_ = lean_apply_1(v_f_3177_, v_a_3179_);
v___x_3184_ = lean_apply_4(v_toBind_3172_, lean_box(0), lean_box(0), v___x_3183_, v___f_3181_);
v___x_3185_ = lean_apply_4(v_toBind_3172_, lean_box(0), lean_box(0), v___x_3184_, v___f_3182_);
return v___x_3185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__14(lean_object* v_hyps_3186_, lean_object* v_toPure_3187_, lean_object* v_toBind_3188_, lean_object* v___f_3189_, lean_object* v_inst_3190_, lean_object* v___f_3191_, lean_object* v_____r_3192_){
_start:
{
lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; uint8_t v___x_3196_; 
v___x_3193_ = lean_unsigned_to_nat(0u);
v___x_3194_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_instInhabitedTarget_default___closed__0));
v___x_3195_ = lean_array_get_size(v_hyps_3186_);
v___x_3196_ = lean_nat_dec_lt(v___x_3193_, v___x_3195_);
if (v___x_3196_ == 0)
{
lean_object* v___x_3197_; lean_object* v___x_3198_; 
lean_dec(v___f_3191_);
lean_dec_ref(v_inst_3190_);
lean_dec_ref(v_hyps_3186_);
v___x_3197_ = lean_apply_2(v_toPure_3187_, lean_box(0), v___x_3194_);
v___x_3198_ = lean_apply_4(v_toBind_3188_, lean_box(0), lean_box(0), v___x_3197_, v___f_3189_);
return v___x_3198_;
}
else
{
size_t v___x_3199_; size_t v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; 
lean_dec(v_toPure_3187_);
v___x_3199_ = ((size_t)0ULL);
v___x_3200_ = lean_usize_of_nat(v___x_3195_);
v___x_3201_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3190_, v___f_3191_, v_hyps_3186_, v___x_3199_, v___x_3200_, v___x_3194_);
v___x_3202_ = lean_apply_4(v_toBind_3188_, lean_box(0), lean_box(0), v___x_3201_, v___f_3189_);
return v___x_3202_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__15(lean_object* v_toPure_3203_, lean_object* v_toBind_3204_, lean_object* v___f_3205_, lean_object* v_inst_3206_, lean_object* v___f_3207_, lean_object* v_inst_3208_, lean_object* v___f_3209_, lean_object* v_hyps_3210_){
_start:
{
lean_object* v___f_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; 
lean_inc(v_toBind_3204_);
v___f_3211_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__14), 7, 6);
lean_closure_set(v___f_3211_, 0, v_hyps_3210_);
lean_closure_set(v___f_3211_, 1, v_toPure_3203_);
lean_closure_set(v___f_3211_, 2, v_toBind_3204_);
lean_closure_set(v___f_3211_, 3, v___f_3205_);
lean_closure_set(v___f_3211_, 4, v_inst_3206_);
lean_closure_set(v___f_3211_, 5, v___f_3207_);
v___x_3212_ = lean_apply_2(v_inst_3208_, lean_box(0), v___f_3209_);
v___x_3213_ = lean_apply_4(v_toBind_3204_, lean_box(0), lean_box(0), v___x_3212_, v___f_3211_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg(lean_object* v_inst_3215_, lean_object* v_inst_3216_, lean_object* v_inst_3217_, lean_object* v_inst_3218_, lean_object* v_inst_3219_, lean_object* v_inst_3220_, lean_object* v_f_3221_){
_start:
{
lean_object* v_toApplicative_3222_; lean_object* v_toBind_3223_; lean_object* v_toPure_3224_; lean_object* v___f_3225_; lean_object* v___f_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___f_3229_; lean_object* v___f_3230_; lean_object* v___x_3231_; 
v_toApplicative_3222_ = lean_ctor_get(v_inst_3215_, 0);
v_toBind_3223_ = lean_ctor_get(v_inst_3215_, 1);
lean_inc_n(v_toBind_3223_, 3);
v_toPure_3224_ = lean_ctor_get(v_toApplicative_3222_, 1);
lean_inc_n(v_toPure_3224_, 2);
lean_inc_n(v_inst_3220_, 3);
v___f_3225_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3225_, 0, v_inst_3220_);
v___f_3226_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___closed__0));
v___x_3227_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
v___x_3228_ = lean_apply_2(v_inst_3220_, lean_box(0), v___x_3227_);
lean_inc_ref(v_inst_3215_);
v___f_3229_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__9), 11, 9);
lean_closure_set(v___f_3229_, 0, v_inst_3216_);
lean_closure_set(v___f_3229_, 1, v_inst_3217_);
lean_closure_set(v___f_3229_, 2, v_toPure_3224_);
lean_closure_set(v___f_3229_, 3, v_toBind_3223_);
lean_closure_set(v___f_3229_, 4, v_inst_3215_);
lean_closure_set(v___f_3229_, 5, v_inst_3219_);
lean_closure_set(v___f_3229_, 6, v_inst_3218_);
lean_closure_set(v___f_3229_, 7, v_inst_3220_);
lean_closure_set(v___f_3229_, 8, v_f_3221_);
v___f_3230_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__15), 8, 7);
lean_closure_set(v___f_3230_, 0, v_toPure_3224_);
lean_closure_set(v___f_3230_, 1, v_toBind_3223_);
lean_closure_set(v___f_3230_, 2, v___f_3225_);
lean_closure_set(v___f_3230_, 3, v_inst_3215_);
lean_closure_set(v___f_3230_, 4, v___f_3229_);
lean_closure_set(v___f_3230_, 5, v_inst_3220_);
lean_closure_set(v___f_3230_, 6, v___f_3226_);
v___x_3231_ = lean_apply_4(v_toBind_3223_, lean_box(0), lean_box(0), v___x_3228_, v___f_3230_);
return v___x_3231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps(lean_object* v_m_3232_, lean_object* v_inst_3233_, lean_object* v_inst_3234_, lean_object* v_inst_3235_, lean_object* v_inst_3236_, lean_object* v_inst_3237_, lean_object* v_inst_3238_, lean_object* v_f_3239_){
_start:
{
lean_object* v_toApplicative_3240_; lean_object* v_toBind_3241_; lean_object* v_toPure_3242_; lean_object* v___f_3243_; lean_object* v___f_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___f_3247_; lean_object* v___f_3248_; lean_object* v___x_3249_; 
v_toApplicative_3240_ = lean_ctor_get(v_inst_3233_, 0);
v_toBind_3241_ = lean_ctor_get(v_inst_3233_, 1);
lean_inc_n(v_toBind_3241_, 3);
v_toPure_3242_ = lean_ctor_get(v_toApplicative_3240_, 1);
lean_inc_n(v_toPure_3242_, 2);
lean_inc_n(v_inst_3238_, 3);
v___f_3243_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3243_, 0, v_inst_3238_);
v___f_3244_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___closed__0));
v___x_3245_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
v___x_3246_ = lean_apply_2(v_inst_3238_, lean_box(0), v___x_3245_);
lean_inc_ref(v_inst_3233_);
v___f_3247_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__9), 11, 9);
lean_closure_set(v___f_3247_, 0, v_inst_3234_);
lean_closure_set(v___f_3247_, 1, v_inst_3235_);
lean_closure_set(v___f_3247_, 2, v_toPure_3242_);
lean_closure_set(v___f_3247_, 3, v_toBind_3241_);
lean_closure_set(v___f_3247_, 4, v_inst_3233_);
lean_closure_set(v___f_3247_, 5, v_inst_3237_);
lean_closure_set(v___f_3247_, 6, v_inst_3236_);
lean_closure_set(v___f_3247_, 7, v_inst_3238_);
lean_closure_set(v___f_3247_, 8, v_f_3239_);
v___f_3248_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__15), 8, 7);
lean_closure_set(v___f_3248_, 0, v_toPure_3242_);
lean_closure_set(v___f_3248_, 1, v_toBind_3241_);
lean_closure_set(v___f_3248_, 2, v___f_3243_);
lean_closure_set(v___f_3248_, 3, v_inst_3233_);
lean_closure_set(v___f_3248_, 4, v___f_3247_);
lean_closure_set(v___f_3248_, 5, v_inst_3238_);
lean_closure_set(v___f_3248_, 6, v___f_3244_);
v___x_3249_ = lean_apply_4(v_toBind_3241_, lean_box(0), lean_box(0), v___x_3246_, v___f_3248_);
return v___x_3249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0(lean_object* v_toPure_3250_, lean_object* v_____r_3251_){
_start:
{
uint8_t v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; 
v___x_3252_ = 0;
v___x_3253_ = lean_box(v___x_3252_);
v___x_3254_ = lean_apply_2(v_toPure_3250_, lean_box(0), v___x_3253_);
return v___x_3254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1(lean_object* v_snd_3255_, lean_object* v___y_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_, lean_object* v___y_3263_, lean_object* v___y_3264_, lean_object* v___y_3265_, lean_object* v___y_3266_){
_start:
{
lean_object* v___x_3268_; lean_object* v_caches_3269_; lean_object* v_typeAnalysis_3270_; lean_object* v_target_3271_; uint8_t v_didChange_3272_; lean_object* v_eprBvProblem_3273_; lean_object* v___x_3275_; uint8_t v_isShared_3276_; uint8_t v_isSharedCheck_3283_; 
v___x_3268_ = lean_st_ref_take(v___y_3257_);
v_caches_3269_ = lean_ctor_get(v___x_3268_, 0);
v_typeAnalysis_3270_ = lean_ctor_get(v___x_3268_, 1);
v_target_3271_ = lean_ctor_get(v___x_3268_, 2);
v_didChange_3272_ = lean_ctor_get_uint8(v___x_3268_, sizeof(void*)*5);
v_eprBvProblem_3273_ = lean_ctor_get(v___x_3268_, 4);
v_isSharedCheck_3283_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3283_ == 0)
{
lean_object* v_unused_3284_; 
v_unused_3284_ = lean_ctor_get(v___x_3268_, 3);
lean_dec(v_unused_3284_);
v___x_3275_ = v___x_3268_;
v_isShared_3276_ = v_isSharedCheck_3283_;
goto v_resetjp_3274_;
}
else
{
lean_inc(v_eprBvProblem_3273_);
lean_inc(v_target_3271_);
lean_inc(v_typeAnalysis_3270_);
lean_inc(v_caches_3269_);
lean_dec(v___x_3268_);
v___x_3275_ = lean_box(0);
v_isShared_3276_ = v_isSharedCheck_3283_;
goto v_resetjp_3274_;
}
v_resetjp_3274_:
{
lean_object* v___x_3277_; lean_object* v___x_3279_; 
v___x_3277_ = lean_box(0);
if (v_isShared_3276_ == 0)
{
lean_ctor_set(v___x_3275_, 3, v_snd_3255_);
v___x_3279_ = v___x_3275_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v_caches_3269_);
lean_ctor_set(v_reuseFailAlloc_3282_, 1, v_typeAnalysis_3270_);
lean_ctor_set(v_reuseFailAlloc_3282_, 2, v_target_3271_);
lean_ctor_set(v_reuseFailAlloc_3282_, 3, v_snd_3255_);
lean_ctor_set(v_reuseFailAlloc_3282_, 4, v_eprBvProblem_3273_);
lean_ctor_set_uint8(v_reuseFailAlloc_3282_, sizeof(void*)*5, v_didChange_3272_);
v___x_3279_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3280_; lean_object* v___x_3281_; 
v___x_3280_ = lean_st_ref_put(v___y_3257_, v___x_3279_);
v___x_3281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3281_, 0, v___x_3277_);
return v___x_3281_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1___boxed(lean_object* v_snd_3285_, lean_object* v___y_3286_, lean_object* v___y_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_, lean_object* v___y_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_, lean_object* v___y_3296_, lean_object* v___y_3297_){
_start:
{
lean_object* v_res_3298_; 
v_res_3298_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1(v_snd_3285_, v___y_3286_, v___y_3287_, v___y_3288_, v___y_3289_, v___y_3290_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_, v___y_3295_, v___y_3296_);
lean_dec(v___y_3296_);
lean_dec_ref(v___y_3295_);
lean_dec(v___y_3294_);
lean_dec_ref(v___y_3293_);
lean_dec(v___y_3292_);
lean_dec_ref(v___y_3291_);
lean_dec(v___y_3290_);
lean_dec_ref(v___y_3289_);
lean_dec(v___y_3288_);
lean_dec(v___y_3287_);
lean_dec_ref(v___y_3286_);
return v_res_3298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2(lean_object* v_inst_3299_, lean_object* v_toBind_3300_, lean_object* v___f_3301_, lean_object* v_toPure_3302_, lean_object* v_____s_3303_){
_start:
{
lean_object* v_fst_3304_; 
v_fst_3304_ = lean_ctor_get(v_____s_3303_, 0);
if (lean_obj_tag(v_fst_3304_) == 0)
{
lean_object* v_snd_3305_; lean_object* v___f_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; 
lean_dec(v_toPure_3302_);
v_snd_3305_ = lean_ctor_get(v_____s_3303_, 1);
lean_inc(v_snd_3305_);
lean_dec_ref(v_____s_3303_);
v___f_3306_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__1___boxed), 13, 1);
lean_closure_set(v___f_3306_, 0, v_snd_3305_);
v___x_3307_ = lean_apply_2(v_inst_3299_, lean_box(0), v___f_3306_);
v___x_3308_ = lean_apply_4(v_toBind_3300_, lean_box(0), lean_box(0), v___x_3307_, v___f_3301_);
return v___x_3308_;
}
else
{
lean_object* v_val_3309_; lean_object* v___x_3310_; 
lean_inc_ref(v_fst_3304_);
lean_dec_ref(v_____s_3303_);
lean_dec(v___f_3301_);
lean_dec(v_toBind_3300_);
lean_dec(v_inst_3299_);
v_val_3309_ = lean_ctor_get(v_fst_3304_, 0);
lean_inc(v_val_3309_);
lean_dec_ref_known(v_fst_3304_, 1);
v___x_3310_ = lean_apply_2(v_toPure_3302_, lean_box(0), v_val_3309_);
return v___x_3310_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3(lean_object* v_toPure_3311_, lean_object* v_____do__lift_3312_){
_start:
{
lean_object* v___x_3313_; 
v___x_3313_ = lean_apply_2(v_toPure_3311_, lean_box(0), v_____do__lift_3312_);
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4(lean_object* v_toPure_3314_, lean_object* v_next_3315_, lean_object* v_G_3316_, lean_object* v_____do__lift_3317_){
_start:
{
if (lean_obj_tag(v_____do__lift_3317_) == 0)
{
lean_object* v_a_3318_; lean_object* v___x_3319_; 
lean_dec(v_G_3316_);
v_a_3318_ = lean_ctor_get(v_____do__lift_3317_, 0);
lean_inc(v_a_3318_);
lean_dec_ref_known(v_____do__lift_3317_, 1);
v___x_3319_ = lean_apply_2(v_toPure_3314_, lean_box(0), v_a_3318_);
return v___x_3319_;
}
else
{
lean_object* v_a_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; 
lean_dec(v_toPure_3314_);
v_a_3320_ = lean_ctor_get(v_____do__lift_3317_, 0);
lean_inc(v_a_3320_);
lean_dec_ref_known(v_____do__lift_3317_, 1);
v___x_3321_ = lean_unsigned_to_nat(1u);
v___x_3322_ = lean_nat_add(v_next_3315_, v___x_3321_);
v___x_3323_ = lean_apply_4(v_G_3316_, v___x_3322_, v_a_3320_, lean_box(0), lean_box(0));
return v___x_3323_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4___boxed(lean_object* v_toPure_3324_, lean_object* v_next_3325_, lean_object* v_G_3326_, lean_object* v_____do__lift_3327_){
_start:
{
lean_object* v_res_3328_; 
v_res_3328_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4(v_toPure_3324_, v_next_3325_, v_G_3326_, v_____do__lift_3327_);
lean_dec(v_next_3325_);
return v_res_3328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5(uint8_t v___x_3329_, lean_object* v_snd_3330_, lean_object* v_toPure_3331_, lean_object* v_____r_3332_){
_start:
{
lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
v___x_3333_ = lean_box(v___x_3329_);
v___x_3334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3333_);
v___x_3335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3334_);
lean_ctor_set(v___x_3335_, 1, v_snd_3330_);
v___x_3336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3335_);
v___x_3337_ = lean_apply_2(v_toPure_3331_, lean_box(0), v___x_3336_);
return v___x_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5___boxed(lean_object* v___x_3338_, lean_object* v_snd_3339_, lean_object* v_toPure_3340_, lean_object* v_____r_3341_){
_start:
{
uint8_t v___x_1726__boxed_3342_; lean_object* v_res_3343_; 
v___x_1726__boxed_3342_ = lean_unbox(v___x_3338_);
v_res_3343_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5(v___x_1726__boxed_3342_, v_snd_3339_, v_toPure_3340_, v_____r_3341_);
return v_res_3343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6(lean_object* v_snd_3344_, lean_object* v_newHyp_3345_, lean_object* v___x_3346_, lean_object* v_toPure_3347_, lean_object* v_____r_3348_){
_start:
{
lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; 
v___x_3349_ = lean_array_push(v_snd_3344_, v_newHyp_3345_);
v___x_3350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3350_, 0, v___x_3346_);
lean_ctor_set(v___x_3350_, 1, v___x_3349_);
v___x_3351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
v___x_3352_ = lean_apply_2(v_toPure_3347_, lean_box(0), v___x_3351_);
return v___x_3352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10(lean_object* v_toPure_3353_, lean_object* v___x_3354_, lean_object* v_____do__lift_3355_, lean_object* v_____do__lift_3356_){
_start:
{
uint8_t v_hasTrace_3357_; 
v_hasTrace_3357_ = lean_ctor_get_uint8(v_____do__lift_3356_, sizeof(void*)*1);
if (v_hasTrace_3357_ == 0)
{
lean_object* v___x_3358_; lean_object* v___x_3359_; 
lean_dec(v___x_3354_);
v___x_3358_ = lean_box(v_hasTrace_3357_);
v___x_3359_ = lean_apply_2(v_toPure_3353_, lean_box(0), v___x_3358_);
return v___x_3359_;
}
else
{
lean_object* v___x_3360_; lean_object* v___x_3361_; uint8_t v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; 
v___x_3360_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__27));
v___x_3361_ = l_Lean_Name_append(v___x_3360_, v___x_3354_);
v___x_3362_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_____do__lift_3355_, v_____do__lift_3356_, v___x_3361_);
lean_dec(v___x_3361_);
v___x_3363_ = lean_box(v___x_3362_);
v___x_3364_ = lean_apply_2(v_toPure_3353_, lean_box(0), v___x_3363_);
return v___x_3364_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10___boxed(lean_object* v_toPure_3365_, lean_object* v___x_3366_, lean_object* v_____do__lift_3367_, lean_object* v_____do__lift_3368_){
_start:
{
lean_object* v_res_3369_; 
v_res_3369_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10(v_toPure_3365_, v___x_3366_, v_____do__lift_3367_, v_____do__lift_3368_);
lean_dec_ref(v_____do__lift_3368_);
lean_dec_ref(v_____do__lift_3367_);
return v_res_3369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__7(lean_object* v_inst_3370_, lean_object* v_toPure_3371_, lean_object* v___x_3372_, lean_object* v_toBind_3373_, lean_object* v_____do__lift_3374_){
_start:
{
lean_object* v_getOptionsUnrestricted_3375_; lean_object* v___f_3376_; lean_object* v___x_3377_; 
v_getOptionsUnrestricted_3375_ = lean_ctor_get(v_inst_3370_, 1);
lean_inc(v_getOptionsUnrestricted_3375_);
lean_dec_ref(v_inst_3370_);
v___f_3376_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__10___boxed), 4, 3);
lean_closure_set(v___f_3376_, 0, v_toPure_3371_);
lean_closure_set(v___f_3376_, 1, v___x_3372_);
lean_closure_set(v___f_3376_, 2, v_____do__lift_3374_);
v___x_3377_ = lean_apply_4(v_toBind_3373_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_3375_, v___f_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8(lean_object* v___f_3378_, lean_object* v_type_3379_, lean_object* v_type_3380_, lean_object* v_inst_3381_, lean_object* v_inst_3382_, lean_object* v_toMonadRef_3383_, lean_object* v_inst_3384_, lean_object* v___x_3385_, lean_object* v_toBind_3386_, lean_object* v___f_3387_, uint8_t v_____do__lift_3388_){
_start:
{
if (v_____do__lift_3388_ == 0)
{
lean_object* v___x_3389_; lean_object* v___x_3390_; 
lean_dec(v___f_3387_);
lean_dec(v_toBind_3386_);
lean_dec(v___x_3385_);
lean_dec(v_inst_3384_);
lean_dec_ref(v_toMonadRef_3383_);
lean_dec_ref(v_inst_3382_);
lean_dec_ref(v_inst_3381_);
lean_dec_ref(v_type_3380_);
lean_dec_ref(v_type_3379_);
v___x_3389_ = lean_box(0);
v___x_3390_ = lean_apply_1(v___f_3378_, v___x_3389_);
return v___x_3390_;
}
else
{
lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; 
lean_dec(v___f_3378_);
v___x_3391_ = l_Lean_MessageData_ofExpr(v_type_3379_);
v___x_3392_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
v___x_3393_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3393_, 0, v___x_3391_);
lean_ctor_set(v___x_3393_, 1, v___x_3392_);
v___x_3394_ = l_Lean_MessageData_ofExpr(v_type_3380_);
v___x_3395_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3395_, 0, v___x_3393_);
lean_ctor_set(v___x_3395_, 1, v___x_3394_);
v___x_3396_ = l_Lean_addTrace___redArg(v_inst_3381_, v_inst_3382_, v_toMonadRef_3383_, v_inst_3384_, v___x_3385_, v___x_3395_);
v___x_3397_ = lean_apply_4(v_toBind_3386_, lean_box(0), lean_box(0), v___x_3396_, v___f_3387_);
return v___x_3397_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8___boxed(lean_object* v___f_3398_, lean_object* v_type_3399_, lean_object* v_type_3400_, lean_object* v_inst_3401_, lean_object* v_inst_3402_, lean_object* v_toMonadRef_3403_, lean_object* v_inst_3404_, lean_object* v___x_3405_, lean_object* v_toBind_3406_, lean_object* v___f_3407_, lean_object* v_____do__lift_3408_){
_start:
{
uint8_t v_____do__lift_1800__boxed_3409_; lean_object* v_res_3410_; 
v_____do__lift_1800__boxed_3409_ = lean_unbox(v_____do__lift_3408_);
v_res_3410_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8(v___f_3398_, v_type_3399_, v_type_3400_, v_inst_3401_, v_inst_3402_, v_toMonadRef_3403_, v_inst_3404_, v___x_3405_, v_toBind_3406_, v___f_3407_, v_____do__lift_1800__boxed_3409_);
return v_res_3410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__9(lean_object* v___x_3411_, lean_object* v_snd_3412_, lean_object* v___x_3413_, lean_object* v_toPure_3414_, lean_object* v_inst_3415_, lean_object* v_inst_3416_, lean_object* v_toBind_3417_, lean_object* v_inst_3418_, lean_object* v_inst_3419_, lean_object* v_toMonadRef_3420_, lean_object* v_inst_3421_, lean_object* v___f_3422_, lean_object* v_newHyp_3423_){
_start:
{
lean_object* v_type_3424_; lean_object* v_value_3425_; uint8_t v___x_3426_; 
v_type_3424_ = lean_ctor_get(v_newHyp_3423_, 1);
v_value_3425_ = lean_ctor_get(v_newHyp_3423_, 2);
v___x_3426_ = l_Lean_Expr_isFalse(v_type_3424_);
if (v___x_3426_ == 0)
{
lean_object* v_type_3427_; uint8_t v___x_3428_; 
lean_dec(v___f_3422_);
v_type_3427_ = lean_ctor_get(v___x_3411_, 1);
lean_inc_ref(v_type_3427_);
lean_dec_ref(v___x_3411_);
v___x_3428_ = lean_expr_eqv(v_type_3427_, v_type_3424_);
if (v___x_3428_ == 0)
{
lean_object* v_getInheritedTraceOptions_3429_; lean_object* v___f_3430_; lean_object* v___f_3431_; lean_object* v___f_3432_; lean_object* v___f_3433_; lean_object* v___x_3434_; lean_object* v___f_3435_; lean_object* v___f_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; 
lean_inc_ref(v_type_3424_);
v_getInheritedTraceOptions_3429_ = lean_ctor_get(v_inst_3415_, 2);
lean_inc(v_getInheritedTraceOptions_3429_);
lean_inc(v_toPure_3414_);
v___f_3430_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6), 5, 4);
lean_closure_set(v___f_3430_, 0, v_snd_3412_);
lean_closure_set(v___f_3430_, 1, v_newHyp_3423_);
lean_closure_set(v___f_3430_, 2, v___x_3413_);
lean_closure_set(v___f_3430_, 3, v_toPure_3414_);
v___f_3431_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10), 2, 1);
lean_closure_set(v___f_3431_, 0, v___f_3430_);
lean_inc_n(v_toBind_3417_, 4);
v___f_3432_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7), 4, 3);
lean_closure_set(v___f_3432_, 0, v_inst_3416_);
lean_closure_set(v___f_3432_, 1, v_toBind_3417_);
lean_closure_set(v___f_3432_, 2, v___f_3431_);
lean_inc_ref(v___f_3432_);
v___f_3433_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10), 2, 1);
lean_closure_set(v___f_3433_, 0, v___f_3432_);
v___x_3434_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___f_3435_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__7), 5, 4);
lean_closure_set(v___f_3435_, 0, v_inst_3418_);
lean_closure_set(v___f_3435_, 1, v_toPure_3414_);
lean_closure_set(v___f_3435_, 2, v___x_3434_);
lean_closure_set(v___f_3435_, 3, v_toBind_3417_);
v___f_3436_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8___boxed), 11, 10);
lean_closure_set(v___f_3436_, 0, v___f_3432_);
lean_closure_set(v___f_3436_, 1, v_type_3427_);
lean_closure_set(v___f_3436_, 2, v_type_3424_);
lean_closure_set(v___f_3436_, 3, v_inst_3419_);
lean_closure_set(v___f_3436_, 4, v_inst_3415_);
lean_closure_set(v___f_3436_, 5, v_toMonadRef_3420_);
lean_closure_set(v___f_3436_, 6, v_inst_3421_);
lean_closure_set(v___f_3436_, 7, v___x_3434_);
lean_closure_set(v___f_3436_, 8, v_toBind_3417_);
lean_closure_set(v___f_3436_, 9, v___f_3433_);
v___x_3437_ = lean_apply_4(v_toBind_3417_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_3429_, v___f_3435_);
v___x_3438_ = lean_apply_4(v_toBind_3417_, lean_box(0), lean_box(0), v___x_3437_, v___f_3436_);
return v___x_3438_;
}
else
{
lean_object* v___x_3439_; lean_object* v___x_3440_; 
lean_dec_ref(v_type_3427_);
lean_dec(v_inst_3421_);
lean_dec_ref(v_toMonadRef_3420_);
lean_dec_ref(v_inst_3419_);
lean_dec_ref(v_inst_3418_);
lean_dec(v_toBind_3417_);
lean_dec(v_inst_3416_);
lean_dec_ref(v_inst_3415_);
v___x_3439_ = lean_box(0);
v___x_3440_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6(v_snd_3412_, v_newHyp_3423_, v___x_3413_, v_toPure_3414_, v___x_3439_);
return v___x_3440_;
}
}
else
{
lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; 
lean_inc_ref(v_value_3425_);
lean_dec_ref(v_newHyp_3423_);
lean_dec(v_inst_3421_);
lean_dec_ref(v_toMonadRef_3420_);
lean_dec_ref(v_inst_3419_);
lean_dec_ref(v_inst_3418_);
lean_dec_ref(v_inst_3415_);
lean_dec(v_toPure_3414_);
lean_dec(v___x_3413_);
lean_dec(v_snd_3412_);
lean_dec_ref(v___x_3411_);
v___x_3441_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___boxed), 13, 1);
lean_closure_set(v___x_3441_, 0, v_value_3425_);
v___x_3442_ = lean_apply_2(v_inst_3416_, lean_box(0), v___x_3441_);
v___x_3443_ = lean_apply_4(v_toBind_3417_, lean_box(0), lean_box(0), v___x_3442_, v___f_3422_);
return v___x_3443_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11(lean_object* v___x_3444_, lean_object* v_toPure_3445_, lean_object* v_hyps_3446_, lean_object* v___x_3447_, lean_object* v_inst_3448_, lean_object* v_inst_3449_, lean_object* v_toBind_3450_, lean_object* v_inst_3451_, lean_object* v_inst_3452_, lean_object* v_toMonadRef_3453_, lean_object* v_inst_3454_, lean_object* v_f_3455_, lean_object* v___f_3456_, lean_object* v_next_3457_, lean_object* v_acc_3458_, lean_object* v_h_3459_, lean_object* v_G_3460_){
_start:
{
uint8_t v___x_3461_; 
v___x_3461_ = lean_nat_dec_lt(v_next_3457_, v___x_3444_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3462_; 
lean_dec(v_G_3460_);
lean_dec(v_next_3457_);
lean_dec(v___f_3456_);
lean_dec(v_f_3455_);
lean_dec(v_inst_3454_);
lean_dec_ref(v_toMonadRef_3453_);
lean_dec_ref(v_inst_3452_);
lean_dec_ref(v_inst_3451_);
lean_dec(v_toBind_3450_);
lean_dec(v_inst_3449_);
lean_dec_ref(v_inst_3448_);
lean_dec(v___x_3447_);
v___x_3462_ = lean_apply_2(v_toPure_3445_, lean_box(0), v_acc_3458_);
return v___x_3462_;
}
else
{
lean_object* v_snd_3463_; lean_object* v___f_3464_; lean_object* v___x_3465_; lean_object* v___f_3466_; lean_object* v___x_3467_; lean_object* v___f_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; 
v_snd_3463_ = lean_ctor_get(v_acc_3458_, 1);
lean_inc_n(v_snd_3463_, 2);
lean_dec_ref(v_acc_3458_);
lean_inc(v_next_3457_);
lean_inc_n(v_toPure_3445_, 2);
v___f_3464_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4___boxed), 4, 3);
lean_closure_set(v___f_3464_, 0, v_toPure_3445_);
lean_closure_set(v___f_3464_, 1, v_next_3457_);
lean_closure_set(v___f_3464_, 2, v_G_3460_);
v___x_3465_ = lean_box(v___x_3461_);
v___f_3466_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_3466_, 0, v___x_3465_);
lean_closure_set(v___f_3466_, 1, v_snd_3463_);
lean_closure_set(v___f_3466_, 2, v_toPure_3445_);
v___x_3467_ = lean_array_fget_borrowed(v_hyps_3446_, v_next_3457_);
lean_inc_n(v_toBind_3450_, 3);
lean_inc_n(v___x_3467_, 2);
v___f_3468_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__9), 13, 12);
lean_closure_set(v___f_3468_, 0, v___x_3467_);
lean_closure_set(v___f_3468_, 1, v_snd_3463_);
lean_closure_set(v___f_3468_, 2, v___x_3447_);
lean_closure_set(v___f_3468_, 3, v_toPure_3445_);
lean_closure_set(v___f_3468_, 4, v_inst_3448_);
lean_closure_set(v___f_3468_, 5, v_inst_3449_);
lean_closure_set(v___f_3468_, 6, v_toBind_3450_);
lean_closure_set(v___f_3468_, 7, v_inst_3451_);
lean_closure_set(v___f_3468_, 8, v_inst_3452_);
lean_closure_set(v___f_3468_, 9, v_toMonadRef_3453_);
lean_closure_set(v___f_3468_, 10, v_inst_3454_);
lean_closure_set(v___f_3468_, 11, v___f_3466_);
v___x_3469_ = lean_apply_2(v_f_3455_, v_next_3457_, v___x_3467_);
v___x_3470_ = lean_apply_4(v_toBind_3450_, lean_box(0), lean_box(0), v___x_3469_, v___f_3468_);
v___x_3471_ = lean_apply_4(v_toBind_3450_, lean_box(0), lean_box(0), v___x_3470_, v___f_3456_);
v___x_3472_ = lean_apply_4(v_toBind_3450_, lean_box(0), lean_box(0), v___x_3471_, v___f_3464_);
return v___x_3472_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11___boxed(lean_object** _args){
lean_object* v___x_3473_ = _args[0];
lean_object* v_toPure_3474_ = _args[1];
lean_object* v_hyps_3475_ = _args[2];
lean_object* v___x_3476_ = _args[3];
lean_object* v_inst_3477_ = _args[4];
lean_object* v_inst_3478_ = _args[5];
lean_object* v_toBind_3479_ = _args[6];
lean_object* v_inst_3480_ = _args[7];
lean_object* v_inst_3481_ = _args[8];
lean_object* v_toMonadRef_3482_ = _args[9];
lean_object* v_inst_3483_ = _args[10];
lean_object* v_f_3484_ = _args[11];
lean_object* v___f_3485_ = _args[12];
lean_object* v_next_3486_ = _args[13];
lean_object* v_acc_3487_ = _args[14];
lean_object* v_h_3488_ = _args[15];
lean_object* v_G_3489_ = _args[16];
_start:
{
lean_object* v_res_3490_; 
v_res_3490_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11(v___x_3473_, v_toPure_3474_, v_hyps_3475_, v___x_3476_, v_inst_3477_, v_inst_3478_, v_toBind_3479_, v_inst_3480_, v_inst_3481_, v_toMonadRef_3482_, v_inst_3483_, v_f_3484_, v___f_3485_, v_next_3486_, v_acc_3487_, v_h_3488_, v_G_3489_);
lean_dec_ref(v_hyps_3475_);
lean_dec(v___x_3473_);
return v_res_3490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__12(lean_object* v_toPure_3491_, lean_object* v_inst_3492_, lean_object* v_inst_3493_, lean_object* v_toBind_3494_, lean_object* v_inst_3495_, lean_object* v_inst_3496_, lean_object* v_toMonadRef_3497_, lean_object* v_inst_3498_, lean_object* v_f_3499_, lean_object* v___f_3500_, lean_object* v___f_3501_, lean_object* v_hyps_3502_){
_start:
{
lean_object* v___x_3503_; lean_object* v_newHyps_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___f_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; 
v___x_3503_ = lean_array_get_size(v_hyps_3502_);
v_newHyps_3504_ = lean_mk_empty_array_with_capacity(v___x_3503_);
v___x_3505_ = lean_unsigned_to_nat(0u);
v___x_3506_ = lean_box(0);
lean_inc(v_toBind_3494_);
v___f_3507_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__11___boxed), 17, 13);
lean_closure_set(v___f_3507_, 0, v___x_3503_);
lean_closure_set(v___f_3507_, 1, v_toPure_3491_);
lean_closure_set(v___f_3507_, 2, v_hyps_3502_);
lean_closure_set(v___f_3507_, 3, v___x_3506_);
lean_closure_set(v___f_3507_, 4, v_inst_3492_);
lean_closure_set(v___f_3507_, 5, v_inst_3493_);
lean_closure_set(v___f_3507_, 6, v_toBind_3494_);
lean_closure_set(v___f_3507_, 7, v_inst_3495_);
lean_closure_set(v___f_3507_, 8, v_inst_3496_);
lean_closure_set(v___f_3507_, 9, v_toMonadRef_3497_);
lean_closure_set(v___f_3507_, 10, v_inst_3498_);
lean_closure_set(v___f_3507_, 11, v_f_3499_);
lean_closure_set(v___f_3507_, 12, v___f_3500_);
v___x_3508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3508_, 0, v___x_3506_);
lean_ctor_set(v___x_3508_, 1, v_newHyps_3504_);
v___x_3509_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_3507_, v___x_3505_, v___x_3508_, lean_box(0));
v___x_3510_ = lean_apply_4(v_toBind_3494_, lean_box(0), lean_box(0), v___x_3509_, v___f_3501_);
return v___x_3510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg(lean_object* v_inst_3511_, lean_object* v_inst_3512_, lean_object* v_inst_3513_, lean_object* v_inst_3514_, lean_object* v_inst_3515_, lean_object* v_inst_3516_, lean_object* v_f_3517_){
_start:
{
lean_object* v_toApplicative_3518_; lean_object* v_toBind_3519_; lean_object* v_toPure_3520_; lean_object* v_toMonadRef_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___f_3524_; lean_object* v___f_3525_; lean_object* v___f_3526_; lean_object* v___f_3527_; lean_object* v___x_3528_; 
v_toApplicative_3518_ = lean_ctor_get(v_inst_3511_, 0);
v_toBind_3519_ = lean_ctor_get(v_inst_3511_, 1);
lean_inc_n(v_toBind_3519_, 3);
v_toPure_3520_ = lean_ctor_get(v_toApplicative_3518_, 1);
lean_inc_n(v_toPure_3520_, 4);
v_toMonadRef_3521_ = lean_ctor_get(v_inst_3513_, 1);
lean_inc_ref(v_toMonadRef_3521_);
lean_dec_ref(v_inst_3513_);
v___x_3522_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
lean_inc_n(v_inst_3512_, 2);
v___x_3523_ = lean_apply_2(v_inst_3512_, lean_box(0), v___x_3522_);
v___f_3524_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3524_, 0, v_toPure_3520_);
v___f_3525_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3525_, 0, v_inst_3512_);
lean_closure_set(v___f_3525_, 1, v_toBind_3519_);
lean_closure_set(v___f_3525_, 2, v___f_3524_);
lean_closure_set(v___f_3525_, 3, v_toPure_3520_);
v___f_3526_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3526_, 0, v_toPure_3520_);
v___f_3527_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__12), 12, 11);
lean_closure_set(v___f_3527_, 0, v_toPure_3520_);
lean_closure_set(v___f_3527_, 1, v_inst_3514_);
lean_closure_set(v___f_3527_, 2, v_inst_3512_);
lean_closure_set(v___f_3527_, 3, v_toBind_3519_);
lean_closure_set(v___f_3527_, 4, v_inst_3515_);
lean_closure_set(v___f_3527_, 5, v_inst_3511_);
lean_closure_set(v___f_3527_, 6, v_toMonadRef_3521_);
lean_closure_set(v___f_3527_, 7, v_inst_3516_);
lean_closure_set(v___f_3527_, 8, v_f_3517_);
lean_closure_set(v___f_3527_, 9, v___f_3526_);
lean_closure_set(v___f_3527_, 10, v___f_3525_);
v___x_3528_ = lean_apply_4(v_toBind_3519_, lean_box(0), lean_box(0), v___x_3523_, v___f_3527_);
return v___x_3528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps(lean_object* v_m_3529_, lean_object* v_inst_3530_, lean_object* v_inst_3531_, lean_object* v_inst_3532_, lean_object* v_inst_3533_, lean_object* v_inst_3534_, lean_object* v_inst_3535_, lean_object* v_inst_3536_, lean_object* v_inst_3537_, lean_object* v_f_3538_){
_start:
{
lean_object* v_toApplicative_3539_; lean_object* v_toBind_3540_; lean_object* v_toPure_3541_; lean_object* v_toMonadRef_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; lean_object* v___f_3545_; lean_object* v___f_3546_; lean_object* v___f_3547_; lean_object* v___f_3548_; lean_object* v___x_3549_; 
v_toApplicative_3539_ = lean_ctor_get(v_inst_3530_, 0);
v_toBind_3540_ = lean_ctor_get(v_inst_3530_, 1);
lean_inc_n(v_toBind_3540_, 3);
v_toPure_3541_ = lean_ctor_get(v_toApplicative_3539_, 1);
lean_inc_n(v_toPure_3541_, 4);
v_toMonadRef_3542_ = lean_ctor_get(v_inst_3532_, 1);
lean_inc_ref(v_toMonadRef_3542_);
lean_dec_ref(v_inst_3532_);
v___x_3543_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
lean_inc_n(v_inst_3531_, 2);
v___x_3544_ = lean_apply_2(v_inst_3531_, lean_box(0), v___x_3543_);
v___f_3545_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3545_, 0, v_toPure_3541_);
v___f_3546_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3546_, 0, v_inst_3531_);
lean_closure_set(v___f_3546_, 1, v_toBind_3540_);
lean_closure_set(v___f_3546_, 2, v___f_3545_);
lean_closure_set(v___f_3546_, 3, v_toPure_3541_);
v___f_3547_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3547_, 0, v_toPure_3541_);
v___f_3548_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__12), 12, 11);
lean_closure_set(v___f_3548_, 0, v_toPure_3541_);
lean_closure_set(v___f_3548_, 1, v_inst_3534_);
lean_closure_set(v___f_3548_, 2, v_inst_3531_);
lean_closure_set(v___f_3548_, 3, v_toBind_3540_);
lean_closure_set(v___f_3548_, 4, v_inst_3535_);
lean_closure_set(v___f_3548_, 5, v_inst_3530_);
lean_closure_set(v___f_3548_, 6, v_toMonadRef_3542_);
lean_closure_set(v___f_3548_, 7, v_inst_3536_);
lean_closure_set(v___f_3548_, 8, v_f_3538_);
lean_closure_set(v___f_3548_, 9, v___f_3547_);
lean_closure_set(v___f_3548_, 10, v___f_3546_);
v___x_3549_ = lean_apply_4(v_toBind_3540_, lean_box(0), lean_box(0), v___x_3544_, v___f_3548_);
return v___x_3549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___boxed(lean_object* v_m_3550_, lean_object* v_inst_3551_, lean_object* v_inst_3552_, lean_object* v_inst_3553_, lean_object* v_inst_3554_, lean_object* v_inst_3555_, lean_object* v_inst_3556_, lean_object* v_inst_3557_, lean_object* v_inst_3558_, lean_object* v_f_3559_){
_start:
{
lean_object* v_res_3560_; 
v_res_3560_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps(v_m_3550_, v_inst_3551_, v_inst_3552_, v_inst_3553_, v_inst_3554_, v_inst_3555_, v_inst_3556_, v_inst_3557_, v_inst_3558_, v_f_3559_);
lean_dec_ref(v_inst_3558_);
lean_dec_ref(v_inst_3554_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__13(lean_object* v___x_3561_, lean_object* v_snd_3562_, lean_object* v___x_3563_, lean_object* v_toPure_3564_, lean_object* v_inst_3565_, lean_object* v_inst_3566_, lean_object* v_toBind_3567_, lean_object* v_inst_3568_, lean_object* v_toMonadRef_3569_, lean_object* v_inst_3570_, lean_object* v_inst_3571_, lean_object* v___f_3572_, lean_object* v_newHyp_3573_){
_start:
{
lean_object* v_type_3574_; lean_object* v_value_3575_; uint8_t v___x_3576_; 
v_type_3574_ = lean_ctor_get(v_newHyp_3573_, 1);
v_value_3575_ = lean_ctor_get(v_newHyp_3573_, 2);
v___x_3576_ = l_Lean_Expr_isFalse(v_type_3574_);
if (v___x_3576_ == 0)
{
lean_object* v_type_3577_; uint8_t v___x_3578_; 
lean_dec(v___f_3572_);
v_type_3577_ = lean_ctor_get(v___x_3561_, 1);
lean_inc_ref(v_type_3577_);
lean_dec_ref(v___x_3561_);
v___x_3578_ = lean_expr_eqv(v_type_3577_, v_type_3574_);
if (v___x_3578_ == 0)
{
lean_object* v_getInheritedTraceOptions_3579_; lean_object* v___f_3580_; lean_object* v___f_3581_; lean_object* v___f_3582_; lean_object* v___f_3583_; lean_object* v___x_3584_; lean_object* v___f_3585_; lean_object* v___f_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; 
lean_inc_ref(v_type_3574_);
v_getInheritedTraceOptions_3579_ = lean_ctor_get(v_inst_3565_, 2);
lean_inc(v_getInheritedTraceOptions_3579_);
lean_inc(v_toPure_3564_);
v___f_3580_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6), 5, 4);
lean_closure_set(v___f_3580_, 0, v_snd_3562_);
lean_closure_set(v___f_3580_, 1, v_newHyp_3573_);
lean_closure_set(v___f_3580_, 2, v___x_3563_);
lean_closure_set(v___f_3580_, 3, v_toPure_3564_);
v___f_3581_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10), 2, 1);
lean_closure_set(v___f_3581_, 0, v___f_3580_);
lean_inc_n(v_toBind_3567_, 4);
v___f_3582_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__7), 4, 3);
lean_closure_set(v___f_3582_, 0, v_inst_3566_);
lean_closure_set(v___f_3582_, 1, v_toBind_3567_);
lean_closure_set(v___f_3582_, 2, v___f_3581_);
lean_inc_ref(v___f_3582_);
v___f_3583_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__10), 2, 1);
lean_closure_set(v___f_3583_, 0, v___f_3582_);
v___x_3584_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___f_3585_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__8___boxed), 11, 10);
lean_closure_set(v___f_3585_, 0, v___f_3582_);
lean_closure_set(v___f_3585_, 1, v_type_3577_);
lean_closure_set(v___f_3585_, 2, v_type_3574_);
lean_closure_set(v___f_3585_, 3, v_inst_3568_);
lean_closure_set(v___f_3585_, 4, v_inst_3565_);
lean_closure_set(v___f_3585_, 5, v_toMonadRef_3569_);
lean_closure_set(v___f_3585_, 6, v_inst_3570_);
lean_closure_set(v___f_3585_, 7, v___x_3584_);
lean_closure_set(v___f_3585_, 8, v_toBind_3567_);
lean_closure_set(v___f_3585_, 9, v___f_3583_);
v___f_3586_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__7), 5, 4);
lean_closure_set(v___f_3586_, 0, v_inst_3571_);
lean_closure_set(v___f_3586_, 1, v_toPure_3564_);
lean_closure_set(v___f_3586_, 2, v___x_3584_);
lean_closure_set(v___f_3586_, 3, v_toBind_3567_);
v___x_3587_ = lean_apply_4(v_toBind_3567_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_3579_, v___f_3586_);
v___x_3588_ = lean_apply_4(v_toBind_3567_, lean_box(0), lean_box(0), v___x_3587_, v___f_3585_);
return v___x_3588_;
}
else
{
lean_object* v___x_3589_; lean_object* v___x_3590_; 
lean_dec_ref(v_type_3577_);
lean_dec_ref(v_inst_3571_);
lean_dec(v_inst_3570_);
lean_dec_ref(v_toMonadRef_3569_);
lean_dec_ref(v_inst_3568_);
lean_dec(v_toBind_3567_);
lean_dec(v_inst_3566_);
lean_dec_ref(v_inst_3565_);
v___x_3589_ = lean_box(0);
v___x_3590_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__6(v_snd_3562_, v_newHyp_3573_, v___x_3563_, v_toPure_3564_, v___x_3589_);
return v___x_3590_;
}
}
else
{
lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
lean_inc_ref(v_value_3575_);
lean_dec_ref(v_newHyp_3573_);
lean_dec_ref(v_inst_3571_);
lean_dec(v_inst_3570_);
lean_dec_ref(v_toMonadRef_3569_);
lean_dec_ref(v_inst_3568_);
lean_dec_ref(v_inst_3565_);
lean_dec(v_toPure_3564_);
lean_dec(v___x_3563_);
lean_dec(v_snd_3562_);
lean_dec_ref(v___x_3561_);
v___x_3591_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___boxed), 13, 1);
lean_closure_set(v___x_3591_, 0, v_value_3575_);
v___x_3592_ = lean_apply_2(v_inst_3566_, lean_box(0), v___x_3591_);
v___x_3593_ = lean_apply_4(v_toBind_3567_, lean_box(0), lean_box(0), v___x_3592_, v___f_3572_);
return v___x_3593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0(lean_object* v___x_3594_, lean_object* v_toPure_3595_, lean_object* v_hyps_3596_, lean_object* v___x_3597_, lean_object* v_inst_3598_, lean_object* v_inst_3599_, lean_object* v_toBind_3600_, lean_object* v_inst_3601_, lean_object* v_toMonadRef_3602_, lean_object* v_inst_3603_, lean_object* v_inst_3604_, lean_object* v_f_3605_, lean_object* v___f_3606_, lean_object* v_next_3607_, lean_object* v_acc_3608_, lean_object* v_h_3609_, lean_object* v_G_3610_){
_start:
{
uint8_t v___x_3611_; 
v___x_3611_ = lean_nat_dec_lt(v_next_3607_, v___x_3594_);
if (v___x_3611_ == 0)
{
lean_object* v___x_3612_; 
lean_dec(v_G_3610_);
lean_dec(v_next_3607_);
lean_dec(v___f_3606_);
lean_dec(v_f_3605_);
lean_dec_ref(v_inst_3604_);
lean_dec(v_inst_3603_);
lean_dec_ref(v_toMonadRef_3602_);
lean_dec_ref(v_inst_3601_);
lean_dec(v_toBind_3600_);
lean_dec(v_inst_3599_);
lean_dec_ref(v_inst_3598_);
lean_dec(v___x_3597_);
v___x_3612_ = lean_apply_2(v_toPure_3595_, lean_box(0), v_acc_3608_);
return v___x_3612_;
}
else
{
lean_object* v_snd_3613_; lean_object* v___f_3614_; lean_object* v___x_3615_; lean_object* v___f_3616_; lean_object* v___x_3617_; lean_object* v___f_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; 
v_snd_3613_ = lean_ctor_get(v_acc_3608_, 1);
lean_inc_n(v_snd_3613_, 2);
lean_dec_ref(v_acc_3608_);
lean_inc(v_next_3607_);
lean_inc_n(v_toPure_3595_, 2);
v___f_3614_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__4___boxed), 4, 3);
lean_closure_set(v___f_3614_, 0, v_toPure_3595_);
lean_closure_set(v___f_3614_, 1, v_next_3607_);
lean_closure_set(v___f_3614_, 2, v_G_3610_);
v___x_3615_ = lean_box(v___x_3611_);
v___f_3616_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_3616_, 0, v___x_3615_);
lean_closure_set(v___f_3616_, 1, v_snd_3613_);
lean_closure_set(v___f_3616_, 2, v_toPure_3595_);
v___x_3617_ = lean_array_fget_borrowed(v_hyps_3596_, v_next_3607_);
lean_dec(v_next_3607_);
lean_inc_n(v_toBind_3600_, 3);
lean_inc_n(v___x_3617_, 2);
v___f_3618_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__13), 13, 12);
lean_closure_set(v___f_3618_, 0, v___x_3617_);
lean_closure_set(v___f_3618_, 1, v_snd_3613_);
lean_closure_set(v___f_3618_, 2, v___x_3597_);
lean_closure_set(v___f_3618_, 3, v_toPure_3595_);
lean_closure_set(v___f_3618_, 4, v_inst_3598_);
lean_closure_set(v___f_3618_, 5, v_inst_3599_);
lean_closure_set(v___f_3618_, 6, v_toBind_3600_);
lean_closure_set(v___f_3618_, 7, v_inst_3601_);
lean_closure_set(v___f_3618_, 8, v_toMonadRef_3602_);
lean_closure_set(v___f_3618_, 9, v_inst_3603_);
lean_closure_set(v___f_3618_, 10, v_inst_3604_);
lean_closure_set(v___f_3618_, 11, v___f_3616_);
v___x_3619_ = lean_apply_1(v_f_3605_, v___x_3617_);
v___x_3620_ = lean_apply_4(v_toBind_3600_, lean_box(0), lean_box(0), v___x_3619_, v___f_3618_);
v___x_3621_ = lean_apply_4(v_toBind_3600_, lean_box(0), lean_box(0), v___x_3620_, v___f_3606_);
v___x_3622_ = lean_apply_4(v_toBind_3600_, lean_box(0), lean_box(0), v___x_3621_, v___f_3614_);
return v___x_3622_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0___boxed(lean_object** _args){
lean_object* v___x_3623_ = _args[0];
lean_object* v_toPure_3624_ = _args[1];
lean_object* v_hyps_3625_ = _args[2];
lean_object* v___x_3626_ = _args[3];
lean_object* v_inst_3627_ = _args[4];
lean_object* v_inst_3628_ = _args[5];
lean_object* v_toBind_3629_ = _args[6];
lean_object* v_inst_3630_ = _args[7];
lean_object* v_toMonadRef_3631_ = _args[8];
lean_object* v_inst_3632_ = _args[9];
lean_object* v_inst_3633_ = _args[10];
lean_object* v_f_3634_ = _args[11];
lean_object* v___f_3635_ = _args[12];
lean_object* v_next_3636_ = _args[13];
lean_object* v_acc_3637_ = _args[14];
lean_object* v_h_3638_ = _args[15];
lean_object* v_G_3639_ = _args[16];
_start:
{
lean_object* v_res_3640_; 
v_res_3640_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0(v___x_3623_, v_toPure_3624_, v_hyps_3625_, v___x_3626_, v_inst_3627_, v_inst_3628_, v_toBind_3629_, v_inst_3630_, v_toMonadRef_3631_, v_inst_3632_, v_inst_3633_, v_f_3634_, v___f_3635_, v_next_3636_, v_acc_3637_, v_h_3638_, v_G_3639_);
lean_dec_ref(v_hyps_3625_);
lean_dec(v___x_3623_);
return v_res_3640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__1(lean_object* v_toPure_3641_, lean_object* v_inst_3642_, lean_object* v_inst_3643_, lean_object* v_toBind_3644_, lean_object* v_inst_3645_, lean_object* v_toMonadRef_3646_, lean_object* v_inst_3647_, lean_object* v_inst_3648_, lean_object* v_f_3649_, lean_object* v___f_3650_, lean_object* v___f_3651_, lean_object* v_hyps_3652_){
_start:
{
lean_object* v___x_3653_; lean_object* v_newHyps_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___f_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; 
v___x_3653_ = lean_array_get_size(v_hyps_3652_);
v_newHyps_3654_ = lean_mk_empty_array_with_capacity(v___x_3653_);
v___x_3655_ = lean_unsigned_to_nat(0u);
v___x_3656_ = lean_box(0);
lean_inc(v_toBind_3644_);
v___f_3657_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__0___boxed), 17, 13);
lean_closure_set(v___f_3657_, 0, v___x_3653_);
lean_closure_set(v___f_3657_, 1, v_toPure_3641_);
lean_closure_set(v___f_3657_, 2, v_hyps_3652_);
lean_closure_set(v___f_3657_, 3, v___x_3656_);
lean_closure_set(v___f_3657_, 4, v_inst_3642_);
lean_closure_set(v___f_3657_, 5, v_inst_3643_);
lean_closure_set(v___f_3657_, 6, v_toBind_3644_);
lean_closure_set(v___f_3657_, 7, v_inst_3645_);
lean_closure_set(v___f_3657_, 8, v_toMonadRef_3646_);
lean_closure_set(v___f_3657_, 9, v_inst_3647_);
lean_closure_set(v___f_3657_, 10, v_inst_3648_);
lean_closure_set(v___f_3657_, 11, v_f_3649_);
lean_closure_set(v___f_3657_, 12, v___f_3650_);
v___x_3658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3658_, 0, v___x_3656_);
lean_ctor_set(v___x_3658_, 1, v_newHyps_3654_);
v___x_3659_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_3657_, v___x_3655_, v___x_3658_, lean_box(0));
v___x_3660_ = lean_apply_4(v_toBind_3644_, lean_box(0), lean_box(0), v___x_3659_, v___f_3651_);
return v___x_3660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg(lean_object* v_inst_3661_, lean_object* v_inst_3662_, lean_object* v_inst_3663_, lean_object* v_inst_3664_, lean_object* v_inst_3665_, lean_object* v_inst_3666_, lean_object* v_f_3667_){
_start:
{
lean_object* v_toApplicative_3668_; lean_object* v_toBind_3669_; lean_object* v_toPure_3670_; lean_object* v_toMonadRef_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___f_3674_; lean_object* v___f_3675_; lean_object* v___f_3676_; lean_object* v___f_3677_; lean_object* v___x_3678_; 
v_toApplicative_3668_ = lean_ctor_get(v_inst_3661_, 0);
v_toBind_3669_ = lean_ctor_get(v_inst_3661_, 1);
lean_inc_n(v_toBind_3669_, 3);
v_toPure_3670_ = lean_ctor_get(v_toApplicative_3668_, 1);
lean_inc_n(v_toPure_3670_, 4);
v_toMonadRef_3671_ = lean_ctor_get(v_inst_3663_, 1);
lean_inc_ref(v_toMonadRef_3671_);
lean_dec_ref(v_inst_3663_);
v___x_3672_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
lean_inc_n(v_inst_3662_, 2);
v___x_3673_ = lean_apply_2(v_inst_3662_, lean_box(0), v___x_3672_);
v___f_3674_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3674_, 0, v_toPure_3670_);
v___f_3675_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3675_, 0, v_inst_3662_);
lean_closure_set(v___f_3675_, 1, v_toBind_3669_);
lean_closure_set(v___f_3675_, 2, v___f_3674_);
lean_closure_set(v___f_3675_, 3, v_toPure_3670_);
v___f_3676_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3676_, 0, v_toPure_3670_);
v___f_3677_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__1), 12, 11);
lean_closure_set(v___f_3677_, 0, v_toPure_3670_);
lean_closure_set(v___f_3677_, 1, v_inst_3664_);
lean_closure_set(v___f_3677_, 2, v_inst_3662_);
lean_closure_set(v___f_3677_, 3, v_toBind_3669_);
lean_closure_set(v___f_3677_, 4, v_inst_3661_);
lean_closure_set(v___f_3677_, 5, v_toMonadRef_3671_);
lean_closure_set(v___f_3677_, 6, v_inst_3666_);
lean_closure_set(v___f_3677_, 7, v_inst_3665_);
lean_closure_set(v___f_3677_, 8, v_f_3667_);
lean_closure_set(v___f_3677_, 9, v___f_3676_);
lean_closure_set(v___f_3677_, 10, v___f_3675_);
v___x_3678_ = lean_apply_4(v_toBind_3669_, lean_box(0), lean_box(0), v___x_3673_, v___f_3677_);
return v___x_3678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps(lean_object* v_m_3679_, lean_object* v_inst_3680_, lean_object* v_inst_3681_, lean_object* v_inst_3682_, lean_object* v_inst_3683_, lean_object* v_inst_3684_, lean_object* v_inst_3685_, lean_object* v_inst_3686_, lean_object* v_inst_3687_, lean_object* v_f_3688_){
_start:
{
lean_object* v_toApplicative_3689_; lean_object* v_toBind_3690_; lean_object* v_toPure_3691_; lean_object* v_toMonadRef_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___f_3695_; lean_object* v___f_3696_; lean_object* v___f_3697_; lean_object* v___f_3698_; lean_object* v___x_3699_; 
v_toApplicative_3689_ = lean_ctor_get(v_inst_3680_, 0);
v_toBind_3690_ = lean_ctor_get(v_inst_3680_, 1);
lean_inc_n(v_toBind_3690_, 3);
v_toPure_3691_ = lean_ctor_get(v_toApplicative_3689_, 1);
lean_inc_n(v_toPure_3691_, 4);
v_toMonadRef_3692_ = lean_ctor_get(v_inst_3682_, 1);
lean_inc_ref(v_toMonadRef_3692_);
lean_dec_ref(v_inst_3682_);
v___x_3693_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
lean_inc_n(v_inst_3681_, 2);
v___x_3694_ = lean_apply_2(v_inst_3681_, lean_box(0), v___x_3693_);
v___f_3695_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3695_, 0, v_toPure_3691_);
v___f_3696_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3696_, 0, v_inst_3681_);
lean_closure_set(v___f_3696_, 1, v_toBind_3690_);
lean_closure_set(v___f_3696_, 2, v___f_3695_);
lean_closure_set(v___f_3696_, 3, v_toPure_3691_);
v___f_3697_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapIdxHyps___redArg___lam__3), 2, 1);
lean_closure_set(v___f_3697_, 0, v_toPure_3691_);
v___f_3698_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___redArg___lam__1), 12, 11);
lean_closure_set(v___f_3698_, 0, v_toPure_3691_);
lean_closure_set(v___f_3698_, 1, v_inst_3684_);
lean_closure_set(v___f_3698_, 2, v_inst_3681_);
lean_closure_set(v___f_3698_, 3, v_toBind_3690_);
lean_closure_set(v___f_3698_, 4, v_inst_3680_);
lean_closure_set(v___f_3698_, 5, v_toMonadRef_3692_);
lean_closure_set(v___f_3698_, 6, v_inst_3686_);
lean_closure_set(v___f_3698_, 7, v_inst_3685_);
lean_closure_set(v___f_3698_, 8, v_f_3688_);
lean_closure_set(v___f_3698_, 9, v___f_3697_);
lean_closure_set(v___f_3698_, 10, v___f_3696_);
v___x_3699_ = lean_apply_4(v_toBind_3690_, lean_box(0), lean_box(0), v___x_3694_, v___f_3698_);
return v___x_3699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps___boxed(lean_object* v_m_3700_, lean_object* v_inst_3701_, lean_object* v_inst_3702_, lean_object* v_inst_3703_, lean_object* v_inst_3704_, lean_object* v_inst_3705_, lean_object* v_inst_3706_, lean_object* v_inst_3707_, lean_object* v_inst_3708_, lean_object* v_f_3709_){
_start:
{
lean_object* v_res_3710_; 
v_res_3710_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapHyps(v_m_3700_, v_inst_3701_, v_inst_3702_, v_inst_3703_, v_inst_3704_, v_inst_3705_, v_inst_3706_, v_inst_3707_, v_inst_3708_, v_f_3709_);
lean_dec_ref(v_inst_3708_);
lean_dec_ref(v_inst_3704_);
return v_res_3710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__0(lean_object* v_f_3711_, lean_object* v_x_3712_, lean_object* v___y_3713_){
_start:
{
lean_object* v___x_3714_; 
v___x_3714_ = lean_apply_1(v_f_3711_, v___y_3713_);
return v___x_3714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__1(lean_object* v_toApplicative_3715_, lean_object* v_inst_3716_, lean_object* v___f_3717_, lean_object* v_hyps_3718_){
_start:
{
lean_object* v_toPure_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; uint8_t v___x_3723_; 
v_toPure_3719_ = lean_ctor_get(v_toApplicative_3715_, 1);
lean_inc(v_toPure_3719_);
lean_dec_ref(v_toApplicative_3715_);
v___x_3720_ = lean_unsigned_to_nat(0u);
v___x_3721_ = lean_array_get_size(v_hyps_3718_);
v___x_3722_ = lean_box(0);
v___x_3723_ = lean_nat_dec_lt(v___x_3720_, v___x_3721_);
if (v___x_3723_ == 0)
{
lean_object* v___x_3724_; 
lean_dec_ref(v_hyps_3718_);
lean_dec(v___f_3717_);
lean_dec_ref(v_inst_3716_);
v___x_3724_ = lean_apply_2(v_toPure_3719_, lean_box(0), v___x_3722_);
return v___x_3724_;
}
else
{
size_t v___x_3725_; size_t v___x_3726_; lean_object* v___x_3727_; 
lean_dec(v_toPure_3719_);
v___x_3725_ = ((size_t)0ULL);
v___x_3726_ = lean_usize_of_nat(v___x_3721_);
v___x_3727_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_3716_, v___f_3717_, v_hyps_3718_, v___x_3725_, v___x_3726_, v___x_3722_);
return v___x_3727_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg(lean_object* v_inst_3728_, lean_object* v_inst_3729_, lean_object* v_f_3730_){
_start:
{
lean_object* v_toApplicative_3731_; lean_object* v_toBind_3732_; lean_object* v___f_3733_; lean_object* v___f_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; 
v_toApplicative_3731_ = lean_ctor_get(v_inst_3728_, 0);
lean_inc_ref(v_toApplicative_3731_);
v_toBind_3732_ = lean_ctor_get(v_inst_3728_, 1);
lean_inc(v_toBind_3732_);
v___f_3733_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3733_, 0, v_f_3730_);
v___f_3734_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3734_, 0, v_toApplicative_3731_);
lean_closure_set(v___f_3734_, 1, v_inst_3728_);
lean_closure_set(v___f_3734_, 2, v___f_3733_);
v___x_3735_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
v___x_3736_ = lean_apply_2(v_inst_3729_, lean_box(0), v___x_3735_);
v___x_3737_ = lean_apply_4(v_toBind_3732_, lean_box(0), lean_box(0), v___x_3736_, v___f_3734_);
return v___x_3737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps(lean_object* v_m_3738_, lean_object* v_inst_3739_, lean_object* v_inst_3740_, lean_object* v_inst_3741_, lean_object* v_f_3742_){
_start:
{
lean_object* v_toApplicative_3743_; lean_object* v_toBind_3744_; lean_object* v___f_3745_; lean_object* v___f_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; 
v_toApplicative_3743_ = lean_ctor_get(v_inst_3739_, 0);
lean_inc_ref(v_toApplicative_3743_);
v_toBind_3744_ = lean_ctor_get(v_inst_3739_, 1);
lean_inc(v_toBind_3744_);
v___f_3745_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3745_, 0, v_f_3742_);
v___f_3746_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3746_, 0, v_toApplicative_3743_);
lean_closure_set(v___f_3746_, 1, v_inst_3739_);
lean_closure_set(v___f_3746_, 2, v___f_3745_);
v___x_3747_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_getHyps___boxed), 12, 0);
v___x_3748_ = lean_apply_2(v_inst_3740_, lean_box(0), v___x_3747_);
v___x_3749_ = lean_apply_4(v_toBind_3744_, lean_box(0), lean_box(0), v___x_3748_, v___f_3746_);
return v___x_3749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps___boxed(lean_object* v_m_3750_, lean_object* v_inst_3751_, lean_object* v_inst_3752_, lean_object* v_inst_3753_, lean_object* v_f_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_forHyps(v_m_3750_, v_inst_3751_, v_inst_3752_, v_inst_3753_, v_f_3754_);
lean_dec_ref(v_inst_3753_);
return v_res_3755_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0(void){
_start:
{
lean_object* v___x_3756_; lean_object* v___x_3757_; 
v___x_3756_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__0);
v___x_3757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3757_, 0, v___x_3756_);
return v___x_3757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg(uint8_t v_cacheId_3758_, lean_object* v_methods_3759_, lean_object* v_config_3760_, lean_object* v_e_3761_, lean_object* v_a_3762_, lean_object* v_a_3763_, lean_object* v_a_3764_, lean_object* v_a_3765_, lean_object* v_a_3766_, lean_object* v_a_3767_, lean_object* v_a_3768_){
_start:
{
lean_object* v___x_3770_; lean_object* v_caches_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v_typeAnalysis_3778_; lean_object* v_target_3779_; lean_object* v_hypotheses_3780_; uint8_t v_didChange_3781_; lean_object* v_eprBvProblem_3782_; lean_object* v___x_3784_; uint8_t v_isShared_3785_; uint8_t v_isSharedCheck_3829_; 
v___x_3770_ = lean_st_ref_get(v_a_3762_);
v_caches_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc_ref(v_caches_3771_);
lean_dec(v___x_3770_);
v___x_3772_ = lean_unsigned_to_nat(0u);
v___x_3773_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_get(v_cacheId_3758_, v_caches_3771_);
v___x_3774_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0);
v___x_3775_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3775_, 0, v___x_3772_);
lean_ctor_set(v___x_3775_, 1, v___x_3773_);
lean_ctor_set(v___x_3775_, 2, v___x_3774_);
lean_ctor_set(v___x_3775_, 3, v___x_3774_);
v___x_3776_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set(v_cacheId_3758_, v___x_3774_, v_caches_3771_);
v___x_3777_ = lean_st_ref_take(v_a_3762_);
v_typeAnalysis_3778_ = lean_ctor_get(v___x_3777_, 1);
v_target_3779_ = lean_ctor_get(v___x_3777_, 2);
v_hypotheses_3780_ = lean_ctor_get(v___x_3777_, 3);
v_didChange_3781_ = lean_ctor_get_uint8(v___x_3777_, sizeof(void*)*5);
v_eprBvProblem_3782_ = lean_ctor_get(v___x_3777_, 4);
v_isSharedCheck_3829_ = !lean_is_exclusive(v___x_3777_);
if (v_isSharedCheck_3829_ == 0)
{
lean_object* v_unused_3830_; 
v_unused_3830_ = lean_ctor_get(v___x_3777_, 0);
lean_dec(v_unused_3830_);
v___x_3784_ = v___x_3777_;
v_isShared_3785_ = v_isSharedCheck_3829_;
goto v_resetjp_3783_;
}
else
{
lean_inc(v_eprBvProblem_3782_);
lean_inc(v_hypotheses_3780_);
lean_inc(v_target_3779_);
lean_inc(v_typeAnalysis_3778_);
lean_dec(v___x_3777_);
v___x_3784_ = lean_box(0);
v_isShared_3785_ = v_isSharedCheck_3829_;
goto v_resetjp_3783_;
}
v_resetjp_3783_:
{
lean_object* v___x_3787_; 
if (v_isShared_3785_ == 0)
{
lean_ctor_set(v___x_3784_, 0, v___x_3776_);
v___x_3787_ = v___x_3784_;
goto v_reusejp_3786_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v___x_3776_);
lean_ctor_set(v_reuseFailAlloc_3828_, 1, v_typeAnalysis_3778_);
lean_ctor_set(v_reuseFailAlloc_3828_, 2, v_target_3779_);
lean_ctor_set(v_reuseFailAlloc_3828_, 3, v_hypotheses_3780_);
lean_ctor_set(v_reuseFailAlloc_3828_, 4, v_eprBvProblem_3782_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*5, v_didChange_3781_);
v___x_3787_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3786_;
}
v_reusejp_3786_:
{
lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; 
v___x_3788_ = lean_st_ref_put(v_a_3762_, v___x_3787_);
v___x_3789_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Simp_simp___boxed), 11, 1);
lean_closure_set(v___x_3789_, 0, v_e_3761_);
v___x_3790_ = l_Lean_Meta_Sym_Simp_SimpM_run___redArg(v___x_3789_, v_methods_3759_, v_config_3760_, v___x_3775_, v_a_3763_, v_a_3764_, v_a_3765_, v_a_3766_, v_a_3767_, v_a_3768_);
if (lean_obj_tag(v___x_3790_) == 0)
{
lean_object* v_a_3791_; lean_object* v___x_3793_; uint8_t v_isShared_3794_; uint8_t v_isSharedCheck_3819_; 
v_a_3791_ = lean_ctor_get(v___x_3790_, 0);
v_isSharedCheck_3819_ = !lean_is_exclusive(v___x_3790_);
if (v_isSharedCheck_3819_ == 0)
{
v___x_3793_ = v___x_3790_;
v_isShared_3794_ = v_isSharedCheck_3819_;
goto v_resetjp_3792_;
}
else
{
lean_inc(v_a_3791_);
lean_dec(v___x_3790_);
v___x_3793_ = lean_box(0);
v_isShared_3794_ = v_isSharedCheck_3819_;
goto v_resetjp_3792_;
}
v_resetjp_3792_:
{
lean_object* v_fst_3795_; lean_object* v_snd_3796_; lean_object* v___x_3797_; lean_object* v_caches_3798_; lean_object* v_persistentCache_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v_typeAnalysis_3802_; lean_object* v_target_3803_; lean_object* v_hypotheses_3804_; uint8_t v_didChange_3805_; lean_object* v_eprBvProblem_3806_; lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3817_; 
v_fst_3795_ = lean_ctor_get(v_a_3791_, 0);
lean_inc(v_fst_3795_);
v_snd_3796_ = lean_ctor_get(v_a_3791_, 1);
lean_inc(v_snd_3796_);
lean_dec(v_a_3791_);
v___x_3797_ = lean_st_ref_get(v_a_3762_);
v_caches_3798_ = lean_ctor_get(v___x_3797_, 0);
lean_inc_ref(v_caches_3798_);
lean_dec(v___x_3797_);
v_persistentCache_3799_ = lean_ctor_get(v_snd_3796_, 1);
lean_inc_ref(v_persistentCache_3799_);
lean_dec(v_snd_3796_);
v___x_3800_ = l_Lean_Meta_Tactic_BVDecide_Normalize_SimpCacheId_set(v_cacheId_3758_, v_persistentCache_3799_, v_caches_3798_);
v___x_3801_ = lean_st_ref_take(v_a_3762_);
v_typeAnalysis_3802_ = lean_ctor_get(v___x_3801_, 1);
v_target_3803_ = lean_ctor_get(v___x_3801_, 2);
v_hypotheses_3804_ = lean_ctor_get(v___x_3801_, 3);
v_didChange_3805_ = lean_ctor_get_uint8(v___x_3801_, sizeof(void*)*5);
v_eprBvProblem_3806_ = lean_ctor_get(v___x_3801_, 4);
v_isSharedCheck_3817_ = !lean_is_exclusive(v___x_3801_);
if (v_isSharedCheck_3817_ == 0)
{
lean_object* v_unused_3818_; 
v_unused_3818_ = lean_ctor_get(v___x_3801_, 0);
lean_dec(v_unused_3818_);
v___x_3808_ = v___x_3801_;
v_isShared_3809_ = v_isSharedCheck_3817_;
goto v_resetjp_3807_;
}
else
{
lean_inc(v_eprBvProblem_3806_);
lean_inc(v_hypotheses_3804_);
lean_inc(v_target_3803_);
lean_inc(v_typeAnalysis_3802_);
lean_dec(v___x_3801_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3817_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v___x_3811_; 
if (v_isShared_3809_ == 0)
{
lean_ctor_set(v___x_3808_, 0, v___x_3800_);
v___x_3811_ = v___x_3808_;
goto v_reusejp_3810_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v___x_3800_);
lean_ctor_set(v_reuseFailAlloc_3816_, 1, v_typeAnalysis_3802_);
lean_ctor_set(v_reuseFailAlloc_3816_, 2, v_target_3803_);
lean_ctor_set(v_reuseFailAlloc_3816_, 3, v_hypotheses_3804_);
lean_ctor_set(v_reuseFailAlloc_3816_, 4, v_eprBvProblem_3806_);
lean_ctor_set_uint8(v_reuseFailAlloc_3816_, sizeof(void*)*5, v_didChange_3805_);
v___x_3811_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3810_;
}
v_reusejp_3810_:
{
lean_object* v___x_3812_; lean_object* v___x_3814_; 
v___x_3812_ = lean_st_ref_put(v_a_3762_, v___x_3811_);
if (v_isShared_3794_ == 0)
{
lean_ctor_set(v___x_3793_, 0, v_fst_3795_);
v___x_3814_ = v___x_3793_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3815_; 
v_reuseFailAlloc_3815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3815_, 0, v_fst_3795_);
v___x_3814_ = v_reuseFailAlloc_3815_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
return v___x_3814_;
}
}
}
}
}
else
{
lean_object* v_a_3820_; lean_object* v___x_3822_; uint8_t v_isShared_3823_; uint8_t v_isSharedCheck_3827_; 
v_a_3820_ = lean_ctor_get(v___x_3790_, 0);
v_isSharedCheck_3827_ = !lean_is_exclusive(v___x_3790_);
if (v_isSharedCheck_3827_ == 0)
{
v___x_3822_ = v___x_3790_;
v_isShared_3823_ = v_isSharedCheck_3827_;
goto v_resetjp_3821_;
}
else
{
lean_inc(v_a_3820_);
lean_dec(v___x_3790_);
v___x_3822_ = lean_box(0);
v_isShared_3823_ = v_isSharedCheck_3827_;
goto v_resetjp_3821_;
}
v_resetjp_3821_:
{
lean_object* v___x_3825_; 
if (v_isShared_3823_ == 0)
{
v___x_3825_ = v___x_3822_;
goto v_reusejp_3824_;
}
else
{
lean_object* v_reuseFailAlloc_3826_; 
v_reuseFailAlloc_3826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3826_, 0, v_a_3820_);
v___x_3825_ = v_reuseFailAlloc_3826_;
goto v_reusejp_3824_;
}
v_reusejp_3824_:
{
return v___x_3825_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___boxed(lean_object* v_cacheId_3831_, lean_object* v_methods_3832_, lean_object* v_config_3833_, lean_object* v_e_3834_, lean_object* v_a_3835_, lean_object* v_a_3836_, lean_object* v_a_3837_, lean_object* v_a_3838_, lean_object* v_a_3839_, lean_object* v_a_3840_, lean_object* v_a_3841_, lean_object* v_a_3842_){
_start:
{
uint8_t v_cacheId_boxed_3843_; lean_object* v_res_3844_; 
v_cacheId_boxed_3843_ = lean_unbox(v_cacheId_3831_);
v_res_3844_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg(v_cacheId_boxed_3843_, v_methods_3832_, v_config_3833_, v_e_3834_, v_a_3835_, v_a_3836_, v_a_3837_, v_a_3838_, v_a_3839_, v_a_3840_, v_a_3841_);
lean_dec(v_a_3841_);
lean_dec_ref(v_a_3840_);
lean_dec(v_a_3839_);
lean_dec_ref(v_a_3838_);
lean_dec(v_a_3837_);
lean_dec_ref(v_a_3836_);
lean_dec(v_a_3835_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr(uint8_t v_cacheId_3845_, lean_object* v_methods_3846_, lean_object* v_config_3847_, lean_object* v_e_3848_, lean_object* v_a_3849_, lean_object* v_a_3850_, lean_object* v_a_3851_, lean_object* v_a_3852_, lean_object* v_a_3853_, lean_object* v_a_3854_, lean_object* v_a_3855_, lean_object* v_a_3856_, lean_object* v_a_3857_, lean_object* v_a_3858_, lean_object* v_a_3859_){
_start:
{
lean_object* v___x_3861_; 
v___x_3861_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg(v_cacheId_3845_, v_methods_3846_, v_config_3847_, v_e_3848_, v_a_3850_, v_a_3854_, v_a_3855_, v_a_3856_, v_a_3857_, v_a_3858_, v_a_3859_);
return v___x_3861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___boxed(lean_object* v_cacheId_3862_, lean_object* v_methods_3863_, lean_object* v_config_3864_, lean_object* v_e_3865_, lean_object* v_a_3866_, lean_object* v_a_3867_, lean_object* v_a_3868_, lean_object* v_a_3869_, lean_object* v_a_3870_, lean_object* v_a_3871_, lean_object* v_a_3872_, lean_object* v_a_3873_, lean_object* v_a_3874_, lean_object* v_a_3875_, lean_object* v_a_3876_, lean_object* v_a_3877_){
_start:
{
uint8_t v_cacheId_boxed_3878_; lean_object* v_res_3879_; 
v_cacheId_boxed_3878_ = lean_unbox(v_cacheId_3862_);
v_res_3879_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr(v_cacheId_boxed_3878_, v_methods_3863_, v_config_3864_, v_e_3865_, v_a_3866_, v_a_3867_, v_a_3868_, v_a_3869_, v_a_3870_, v_a_3871_, v_a_3872_, v_a_3873_, v_a_3874_, v_a_3875_, v_a_3876_);
lean_dec(v_a_3876_);
lean_dec_ref(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec_ref(v_a_3873_);
lean_dec(v_a_3872_);
lean_dec_ref(v_a_3871_);
lean_dec(v_a_3870_);
lean_dec_ref(v_a_3869_);
lean_dec(v_a_3868_);
lean_dec(v_a_3867_);
lean_dec_ref(v_a_3866_);
return v_res_3879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg(uint8_t v_cacheId_3880_, lean_object* v_methods_3881_, lean_object* v_config_3882_, lean_object* v_hyp_3883_, lean_object* v_a_3884_, lean_object* v_a_3885_, lean_object* v_a_3886_, lean_object* v_a_3887_, lean_object* v_a_3888_, lean_object* v_a_3889_, lean_object* v_a_3890_){
_start:
{
lean_object* v_type_3892_; lean_object* v___x_3893_; 
v_type_3892_ = lean_ctor_get(v_hyp_3883_, 1);
lean_inc_ref(v_type_3892_);
v___x_3893_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg(v_cacheId_3880_, v_methods_3881_, v_config_3882_, v_type_3892_, v_a_3884_, v_a_3885_, v_a_3886_, v_a_3887_, v_a_3888_, v_a_3889_, v_a_3890_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v_a_3894_; lean_object* v___x_3895_; 
v_a_3894_ = lean_ctor_get(v___x_3893_, 0);
lean_inc(v_a_3894_);
lean_dec_ref_known(v___x_3893_, 1);
v___x_3895_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(v_hyp_3883_, v_a_3894_, v_a_3886_, v_a_3887_, v_a_3888_, v_a_3889_, v_a_3890_);
return v___x_3895_;
}
else
{
lean_object* v_a_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3903_; 
lean_dec_ref(v_hyp_3883_);
v_a_3896_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3903_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3903_ == 0)
{
v___x_3898_ = v___x_3893_;
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_a_3896_);
lean_dec(v___x_3893_);
v___x_3898_ = lean_box(0);
v_isShared_3899_ = v_isSharedCheck_3903_;
goto v_resetjp_3897_;
}
v_resetjp_3897_:
{
lean_object* v___x_3901_; 
if (v_isShared_3899_ == 0)
{
v___x_3901_ = v___x_3898_;
goto v_reusejp_3900_;
}
else
{
lean_object* v_reuseFailAlloc_3902_; 
v_reuseFailAlloc_3902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3902_, 0, v_a_3896_);
v___x_3901_ = v_reuseFailAlloc_3902_;
goto v_reusejp_3900_;
}
v_reusejp_3900_:
{
return v___x_3901_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg___boxed(lean_object* v_cacheId_3904_, lean_object* v_methods_3905_, lean_object* v_config_3906_, lean_object* v_hyp_3907_, lean_object* v_a_3908_, lean_object* v_a_3909_, lean_object* v_a_3910_, lean_object* v_a_3911_, lean_object* v_a_3912_, lean_object* v_a_3913_, lean_object* v_a_3914_, lean_object* v_a_3915_){
_start:
{
uint8_t v_cacheId_boxed_3916_; lean_object* v_res_3917_; 
v_cacheId_boxed_3916_ = lean_unbox(v_cacheId_3904_);
v_res_3917_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg(v_cacheId_boxed_3916_, v_methods_3905_, v_config_3906_, v_hyp_3907_, v_a_3908_, v_a_3909_, v_a_3910_, v_a_3911_, v_a_3912_, v_a_3913_, v_a_3914_);
lean_dec(v_a_3914_);
lean_dec_ref(v_a_3913_);
lean_dec(v_a_3912_);
lean_dec_ref(v_a_3911_);
lean_dec(v_a_3910_);
lean_dec_ref(v_a_3909_);
lean_dec(v_a_3908_);
return v_res_3917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp(uint8_t v_cacheId_3918_, lean_object* v_methods_3919_, lean_object* v_config_3920_, lean_object* v_hyp_3921_, lean_object* v_a_3922_, lean_object* v_a_3923_, lean_object* v_a_3924_, lean_object* v_a_3925_, lean_object* v_a_3926_, lean_object* v_a_3927_, lean_object* v_a_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_, lean_object* v_a_3931_, lean_object* v_a_3932_){
_start:
{
lean_object* v___x_3934_; 
v___x_3934_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg(v_cacheId_3918_, v_methods_3919_, v_config_3920_, v_hyp_3921_, v_a_3923_, v_a_3927_, v_a_3928_, v_a_3929_, v_a_3930_, v_a_3931_, v_a_3932_);
return v___x_3934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___boxed(lean_object* v_cacheId_3935_, lean_object* v_methods_3936_, lean_object* v_config_3937_, lean_object* v_hyp_3938_, lean_object* v_a_3939_, lean_object* v_a_3940_, lean_object* v_a_3941_, lean_object* v_a_3942_, lean_object* v_a_3943_, lean_object* v_a_3944_, lean_object* v_a_3945_, lean_object* v_a_3946_, lean_object* v_a_3947_, lean_object* v_a_3948_, lean_object* v_a_3949_, lean_object* v_a_3950_){
_start:
{
uint8_t v_cacheId_boxed_3951_; lean_object* v_res_3952_; 
v_cacheId_boxed_3951_ = lean_unbox(v_cacheId_3935_);
v_res_3952_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp(v_cacheId_boxed_3951_, v_methods_3936_, v_config_3937_, v_hyp_3938_, v_a_3939_, v_a_3940_, v_a_3941_, v_a_3942_, v_a_3943_, v_a_3944_, v_a_3945_, v_a_3946_, v_a_3947_, v_a_3948_, v_a_3949_);
lean_dec(v_a_3949_);
lean_dec_ref(v_a_3948_);
lean_dec(v_a_3947_);
lean_dec_ref(v_a_3946_);
lean_dec(v_a_3945_);
lean_dec_ref(v_a_3944_);
lean_dec(v_a_3943_);
lean_dec_ref(v_a_3942_);
lean_dec(v_a_3941_);
lean_dec(v_a_3940_);
lean_dec_ref(v_a_3939_);
return v_res_3952_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg(uint8_t v_cacheId_3953_, lean_object* v_methods_3954_, lean_object* v_config_3955_, lean_object* v_hyp_3956_, lean_object* v_a_3957_, lean_object* v_a_3958_, lean_object* v_a_3959_, lean_object* v_a_3960_, lean_object* v_a_3961_, lean_object* v_a_3962_, lean_object* v_a_3963_){
_start:
{
lean_object* v___x_3965_; lean_object* v_caches_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v_typeAnalysis_3973_; lean_object* v_target_3974_; lean_object* v_hypotheses_3975_; uint8_t v_didChange_3976_; lean_object* v_eprBvProblem_3977_; lean_object* v___x_3979_; uint8_t v_isShared_3980_; uint8_t v_isSharedCheck_4019_; 
v___x_3965_ = lean_st_ref_get(v_a_3957_);
v_caches_3966_ = lean_ctor_get(v___x_3965_, 0);
lean_inc_ref(v_caches_3966_);
lean_dec(v___x_3965_);
v___x_3967_ = lean_unsigned_to_nat(0u);
v___x_3968_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_get(v_cacheId_3953_, v_caches_3966_);
v___x_3969_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1);
v___x_3970_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3970_, 0, v___x_3967_);
lean_ctor_set(v___x_3970_, 1, v___x_3968_);
lean_ctor_set(v___x_3970_, 2, v___x_3969_);
v___x_3971_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set(v_cacheId_3953_, v___x_3969_, v_caches_3966_);
v___x_3972_ = lean_st_ref_take(v_a_3957_);
v_typeAnalysis_3973_ = lean_ctor_get(v___x_3972_, 1);
v_target_3974_ = lean_ctor_get(v___x_3972_, 2);
v_hypotheses_3975_ = lean_ctor_get(v___x_3972_, 3);
v_didChange_3976_ = lean_ctor_get_uint8(v___x_3972_, sizeof(void*)*5);
v_eprBvProblem_3977_ = lean_ctor_get(v___x_3972_, 4);
v_isSharedCheck_4019_ = !lean_is_exclusive(v___x_3972_);
if (v_isSharedCheck_4019_ == 0)
{
lean_object* v_unused_4020_; 
v_unused_4020_ = lean_ctor_get(v___x_3972_, 0);
lean_dec(v_unused_4020_);
v___x_3979_ = v___x_3972_;
v_isShared_3980_ = v_isSharedCheck_4019_;
goto v_resetjp_3978_;
}
else
{
lean_inc(v_eprBvProblem_3977_);
lean_inc(v_hypotheses_3975_);
lean_inc(v_target_3974_);
lean_inc(v_typeAnalysis_3973_);
lean_dec(v___x_3972_);
v___x_3979_ = lean_box(0);
v_isShared_3980_ = v_isSharedCheck_4019_;
goto v_resetjp_3978_;
}
v_resetjp_3978_:
{
lean_object* v___x_3982_; 
if (v_isShared_3980_ == 0)
{
lean_ctor_set(v___x_3979_, 0, v___x_3971_);
v___x_3982_ = v___x_3979_;
goto v_reusejp_3981_;
}
else
{
lean_object* v_reuseFailAlloc_4018_; 
v_reuseFailAlloc_4018_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4018_, 0, v___x_3971_);
lean_ctor_set(v_reuseFailAlloc_4018_, 1, v_typeAnalysis_3973_);
lean_ctor_set(v_reuseFailAlloc_4018_, 2, v_target_3974_);
lean_ctor_set(v_reuseFailAlloc_4018_, 3, v_hypotheses_3975_);
lean_ctor_set(v_reuseFailAlloc_4018_, 4, v_eprBvProblem_3977_);
lean_ctor_set_uint8(v_reuseFailAlloc_4018_, sizeof(void*)*5, v_didChange_3976_);
v___x_3982_ = v_reuseFailAlloc_4018_;
goto v_reusejp_3981_;
}
v_reusejp_3981_:
{
lean_object* v___x_3983_; lean_object* v_type_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; 
v___x_3983_ = lean_st_ref_put(v_a_3957_, v___x_3982_);
v_type_3984_ = lean_ctor_get(v_hyp_3956_, 1);
lean_inc_ref(v_type_3984_);
v___x_3985_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_DSimp_dsimp___boxed), 11, 1);
lean_closure_set(v___x_3985_, 0, v_type_3984_);
v___x_3986_ = l_Lean_Meta_Sym_DSimp_DSimpM_run___redArg(v___x_3985_, v_methods_3954_, v_config_3955_, v___x_3970_, v_a_3958_, v_a_3959_, v_a_3960_, v_a_3961_, v_a_3962_, v_a_3963_);
if (lean_obj_tag(v___x_3986_) == 0)
{
lean_object* v_a_3987_; lean_object* v_fst_3988_; lean_object* v_snd_3989_; lean_object* v___x_3990_; lean_object* v_caches_3991_; lean_object* v_cache_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v_typeAnalysis_3995_; lean_object* v_target_3996_; lean_object* v_hypotheses_3997_; uint8_t v_didChange_3998_; lean_object* v_eprBvProblem_3999_; lean_object* v___x_4001_; uint8_t v_isShared_4002_; uint8_t v_isSharedCheck_4008_; 
v_a_3987_ = lean_ctor_get(v___x_3986_, 0);
lean_inc(v_a_3987_);
lean_dec_ref_known(v___x_3986_, 1);
v_fst_3988_ = lean_ctor_get(v_a_3987_, 0);
lean_inc(v_fst_3988_);
v_snd_3989_ = lean_ctor_get(v_a_3987_, 1);
lean_inc(v_snd_3989_);
lean_dec(v_a_3987_);
v___x_3990_ = lean_st_ref_get(v_a_3957_);
v_caches_3991_ = lean_ctor_get(v___x_3990_, 0);
lean_inc_ref(v_caches_3991_);
lean_dec(v___x_3990_);
v_cache_3992_ = lean_ctor_get(v_snd_3989_, 1);
lean_inc_ref(v_cache_3992_);
lean_dec(v_snd_3989_);
v___x_3993_ = l_Lean_Meta_Tactic_BVDecide_Normalize_DSimpCacheId_set(v_cacheId_3953_, v_cache_3992_, v_caches_3991_);
v___x_3994_ = lean_st_ref_take(v_a_3957_);
v_typeAnalysis_3995_ = lean_ctor_get(v___x_3994_, 1);
v_target_3996_ = lean_ctor_get(v___x_3994_, 2);
v_hypotheses_3997_ = lean_ctor_get(v___x_3994_, 3);
v_didChange_3998_ = lean_ctor_get_uint8(v___x_3994_, sizeof(void*)*5);
v_eprBvProblem_3999_ = lean_ctor_get(v___x_3994_, 4);
v_isSharedCheck_4008_ = !lean_is_exclusive(v___x_3994_);
if (v_isSharedCheck_4008_ == 0)
{
lean_object* v_unused_4009_; 
v_unused_4009_ = lean_ctor_get(v___x_3994_, 0);
lean_dec(v_unused_4009_);
v___x_4001_ = v___x_3994_;
v_isShared_4002_ = v_isSharedCheck_4008_;
goto v_resetjp_4000_;
}
else
{
lean_inc(v_eprBvProblem_3999_);
lean_inc(v_hypotheses_3997_);
lean_inc(v_target_3996_);
lean_inc(v_typeAnalysis_3995_);
lean_dec(v___x_3994_);
v___x_4001_ = lean_box(0);
v_isShared_4002_ = v_isSharedCheck_4008_;
goto v_resetjp_4000_;
}
v_resetjp_4000_:
{
lean_object* v___x_4004_; 
if (v_isShared_4002_ == 0)
{
lean_ctor_set(v___x_4001_, 0, v___x_3993_);
v___x_4004_ = v___x_4001_;
goto v_reusejp_4003_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v___x_3993_);
lean_ctor_set(v_reuseFailAlloc_4007_, 1, v_typeAnalysis_3995_);
lean_ctor_set(v_reuseFailAlloc_4007_, 2, v_target_3996_);
lean_ctor_set(v_reuseFailAlloc_4007_, 3, v_hypotheses_3997_);
lean_ctor_set(v_reuseFailAlloc_4007_, 4, v_eprBvProblem_3999_);
lean_ctor_set_uint8(v_reuseFailAlloc_4007_, sizeof(void*)*5, v_didChange_3998_);
v___x_4004_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4003_;
}
v_reusejp_4003_:
{
lean_object* v___x_4005_; lean_object* v___x_4006_; 
v___x_4005_ = lean_st_ref_put(v_a_3957_, v___x_4004_);
v___x_4006_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(v_hyp_3956_, v_fst_3988_);
lean_dec(v_fst_3988_);
return v___x_4006_;
}
}
}
else
{
lean_object* v_a_4010_; lean_object* v___x_4012_; uint8_t v_isShared_4013_; uint8_t v_isSharedCheck_4017_; 
lean_dec_ref(v_hyp_3956_);
v_a_4010_ = lean_ctor_get(v___x_3986_, 0);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_3986_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_4012_ = v___x_3986_;
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
else
{
lean_inc(v_a_4010_);
lean_dec(v___x_3986_);
v___x_4012_ = lean_box(0);
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
v_resetjp_4011_:
{
lean_object* v___x_4015_; 
if (v_isShared_4013_ == 0)
{
v___x_4015_ = v___x_4012_;
goto v_reusejp_4014_;
}
else
{
lean_object* v_reuseFailAlloc_4016_; 
v_reuseFailAlloc_4016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4016_, 0, v_a_4010_);
v___x_4015_ = v_reuseFailAlloc_4016_;
goto v_reusejp_4014_;
}
v_reusejp_4014_:
{
return v___x_4015_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg___boxed(lean_object* v_cacheId_4021_, lean_object* v_methods_4022_, lean_object* v_config_4023_, lean_object* v_hyp_4024_, lean_object* v_a_4025_, lean_object* v_a_4026_, lean_object* v_a_4027_, lean_object* v_a_4028_, lean_object* v_a_4029_, lean_object* v_a_4030_, lean_object* v_a_4031_, lean_object* v_a_4032_){
_start:
{
uint8_t v_cacheId_boxed_4033_; lean_object* v_res_4034_; 
v_cacheId_boxed_4033_ = lean_unbox(v_cacheId_4021_);
v_res_4034_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg(v_cacheId_boxed_4033_, v_methods_4022_, v_config_4023_, v_hyp_4024_, v_a_4025_, v_a_4026_, v_a_4027_, v_a_4028_, v_a_4029_, v_a_4030_, v_a_4031_);
lean_dec(v_a_4031_);
lean_dec_ref(v_a_4030_);
lean_dec(v_a_4029_);
lean_dec_ref(v_a_4028_);
lean_dec(v_a_4027_);
lean_dec_ref(v_a_4026_);
lean_dec(v_a_4025_);
return v_res_4034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp(uint8_t v_cacheId_4035_, lean_object* v_methods_4036_, lean_object* v_config_4037_, lean_object* v_hyp_4038_, lean_object* v_a_4039_, lean_object* v_a_4040_, lean_object* v_a_4041_, lean_object* v_a_4042_, lean_object* v_a_4043_, lean_object* v_a_4044_, lean_object* v_a_4045_, lean_object* v_a_4046_, lean_object* v_a_4047_, lean_object* v_a_4048_, lean_object* v_a_4049_){
_start:
{
lean_object* v___x_4051_; 
v___x_4051_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg(v_cacheId_4035_, v_methods_4036_, v_config_4037_, v_hyp_4038_, v_a_4040_, v_a_4044_, v_a_4045_, v_a_4046_, v_a_4047_, v_a_4048_, v_a_4049_);
return v___x_4051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___boxed(lean_object* v_cacheId_4052_, lean_object* v_methods_4053_, lean_object* v_config_4054_, lean_object* v_hyp_4055_, lean_object* v_a_4056_, lean_object* v_a_4057_, lean_object* v_a_4058_, lean_object* v_a_4059_, lean_object* v_a_4060_, lean_object* v_a_4061_, lean_object* v_a_4062_, lean_object* v_a_4063_, lean_object* v_a_4064_, lean_object* v_a_4065_, lean_object* v_a_4066_, lean_object* v_a_4067_){
_start:
{
uint8_t v_cacheId_boxed_4068_; lean_object* v_res_4069_; 
v_cacheId_boxed_4068_ = lean_unbox(v_cacheId_4052_);
v_res_4069_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp(v_cacheId_boxed_4068_, v_methods_4053_, v_config_4054_, v_hyp_4055_, v_a_4056_, v_a_4057_, v_a_4058_, v_a_4059_, v_a_4060_, v_a_4061_, v_a_4062_, v_a_4063_, v_a_4064_, v_a_4065_, v_a_4066_);
lean_dec(v_a_4066_);
lean_dec_ref(v_a_4065_);
lean_dec(v_a_4064_);
lean_dec_ref(v_a_4063_);
lean_dec(v_a_4062_);
lean_dec_ref(v_a_4061_);
lean_dec(v_a_4060_);
lean_dec_ref(v_a_4059_);
lean_dec(v_a_4058_);
lean_dec(v_a_4057_);
lean_dec_ref(v_a_4056_);
return v_res_4069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0(lean_object* v_snd_4070_, lean_object* v_a_4071_, lean_object* v___x_4072_, lean_object* v_____r_4073_, lean_object* v___y_4074_, lean_object* v___y_4075_, lean_object* v___y_4076_, lean_object* v___y_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_, lean_object* v___y_4080_, lean_object* v___y_4081_, lean_object* v___y_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_){
_start:
{
lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; 
v___x_4086_ = lean_array_push(v_snd_4070_, v_a_4071_);
v___x_4087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4087_, 0, v___x_4072_);
lean_ctor_set(v___x_4087_, 1, v___x_4086_);
v___x_4088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4088_, 0, v___x_4087_);
v___x_4089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4088_);
return v___x_4089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0___boxed(lean_object* v_snd_4090_, lean_object* v_a_4091_, lean_object* v___x_4092_, lean_object* v_____r_4093_, lean_object* v___y_4094_, lean_object* v___y_4095_, lean_object* v___y_4096_, lean_object* v___y_4097_, lean_object* v___y_4098_, lean_object* v___y_4099_, lean_object* v___y_4100_, lean_object* v___y_4101_, lean_object* v___y_4102_, lean_object* v___y_4103_, lean_object* v___y_4104_, lean_object* v___y_4105_){
_start:
{
lean_object* v_res_4106_; 
v_res_4106_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0(v_snd_4090_, v_a_4091_, v___x_4092_, v_____r_4093_, v___y_4094_, v___y_4095_, v___y_4096_, v___y_4097_, v___y_4098_, v___y_4099_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_, v___y_4104_);
lean_dec(v___y_4104_);
lean_dec_ref(v___y_4103_);
lean_dec(v___y_4102_);
lean_dec_ref(v___y_4101_);
lean_dec(v___y_4100_);
lean_dec_ref(v___y_4099_);
lean_dec(v___y_4098_);
lean_dec_ref(v___y_4097_);
lean_dec(v___y_4096_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
return v_res_4106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(uint8_t v___x_4107_, lean_object* v___f_4108_, lean_object* v_____r_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_, lean_object* v___y_4112_, lean_object* v___y_4113_, lean_object* v___y_4114_, lean_object* v___y_4115_, lean_object* v___y_4116_, lean_object* v___y_4117_, lean_object* v___y_4118_, lean_object* v___y_4119_, lean_object* v___y_4120_){
_start:
{
lean_object* v___x_4122_; lean_object* v_caches_4123_; lean_object* v_typeAnalysis_4124_; lean_object* v_target_4125_; lean_object* v_hypotheses_4126_; lean_object* v_eprBvProblem_4127_; lean_object* v___x_4129_; uint8_t v_isShared_4130_; uint8_t v_isSharedCheck_4137_; 
v___x_4122_ = lean_st_ref_take(v___y_4111_);
v_caches_4123_ = lean_ctor_get(v___x_4122_, 0);
v_typeAnalysis_4124_ = lean_ctor_get(v___x_4122_, 1);
v_target_4125_ = lean_ctor_get(v___x_4122_, 2);
v_hypotheses_4126_ = lean_ctor_get(v___x_4122_, 3);
v_eprBvProblem_4127_ = lean_ctor_get(v___x_4122_, 4);
v_isSharedCheck_4137_ = !lean_is_exclusive(v___x_4122_);
if (v_isSharedCheck_4137_ == 0)
{
v___x_4129_ = v___x_4122_;
v_isShared_4130_ = v_isSharedCheck_4137_;
goto v_resetjp_4128_;
}
else
{
lean_inc(v_eprBvProblem_4127_);
lean_inc(v_hypotheses_4126_);
lean_inc(v_target_4125_);
lean_inc(v_typeAnalysis_4124_);
lean_inc(v_caches_4123_);
lean_dec(v___x_4122_);
v___x_4129_ = lean_box(0);
v_isShared_4130_ = v_isSharedCheck_4137_;
goto v_resetjp_4128_;
}
v_resetjp_4128_:
{
lean_object* v___x_4131_; lean_object* v___x_4133_; 
v___x_4131_ = lean_box(0);
if (v_isShared_4130_ == 0)
{
v___x_4133_ = v___x_4129_;
goto v_reusejp_4132_;
}
else
{
lean_object* v_reuseFailAlloc_4136_; 
v_reuseFailAlloc_4136_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4136_, 0, v_caches_4123_);
lean_ctor_set(v_reuseFailAlloc_4136_, 1, v_typeAnalysis_4124_);
lean_ctor_set(v_reuseFailAlloc_4136_, 2, v_target_4125_);
lean_ctor_set(v_reuseFailAlloc_4136_, 3, v_hypotheses_4126_);
lean_ctor_set(v_reuseFailAlloc_4136_, 4, v_eprBvProblem_4127_);
v___x_4133_ = v_reuseFailAlloc_4136_;
goto v_reusejp_4132_;
}
v_reusejp_4132_:
{
lean_object* v___x_4134_; lean_object* v___x_4135_; 
lean_ctor_set_uint8(v___x_4133_, sizeof(void*)*5, v___x_4107_);
v___x_4134_ = lean_st_ref_put(v___y_4111_, v___x_4133_);
lean_inc(v___y_4120_);
lean_inc_ref(v___y_4119_);
lean_inc(v___y_4118_);
lean_inc_ref(v___y_4117_);
lean_inc(v___y_4116_);
lean_inc_ref(v___y_4115_);
lean_inc(v___y_4114_);
lean_inc_ref(v___y_4113_);
lean_inc(v___y_4112_);
lean_inc(v___y_4111_);
lean_inc_ref(v___y_4110_);
v___x_4135_ = lean_apply_13(v___f_4108_, v___x_4131_, v___y_4110_, v___y_4111_, v___y_4112_, v___y_4113_, v___y_4114_, v___y_4115_, v___y_4116_, v___y_4117_, v___y_4118_, v___y_4119_, v___y_4120_, lean_box(0));
return v___x_4135_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1___boxed(lean_object* v___x_4138_, lean_object* v___f_4139_, lean_object* v_____r_4140_, lean_object* v___y_4141_, lean_object* v___y_4142_, lean_object* v___y_4143_, lean_object* v___y_4144_, lean_object* v___y_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_, lean_object* v___y_4149_, lean_object* v___y_4150_, lean_object* v___y_4151_, lean_object* v___y_4152_){
_start:
{
uint8_t v___x_22254__boxed_4153_; lean_object* v_res_4154_; 
v___x_22254__boxed_4153_ = lean_unbox(v___x_4138_);
v_res_4154_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(v___x_22254__boxed_4153_, v___f_4139_, v_____r_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, v___y_4149_, v___y_4150_, v___y_4151_);
lean_dec(v___y_4151_);
lean_dec_ref(v___y_4150_);
lean_dec(v___y_4149_);
lean_dec_ref(v___y_4148_);
lean_dec(v___y_4147_);
lean_dec_ref(v___y_4146_);
lean_dec(v___y_4145_);
lean_dec_ref(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec_ref(v___y_4141_);
return v_res_4154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2(lean_object* v___x_4155_, lean_object* v_hypotheses_4156_, uint8_t v_cacheId_4157_, lean_object* v_methods_4158_, lean_object* v_config_4159_, lean_object* v___x_4160_, lean_object* v___x_4161_, lean_object* v___x_4162_, lean_object* v_toMonadRef_4163_, lean_object* v___f_4164_, lean_object* v_next_4165_, lean_object* v_acc_4166_, lean_object* v_h_4167_, lean_object* v_G_4168_, lean_object* v___y_4169_, lean_object* v___y_4170_, lean_object* v___y_4171_, lean_object* v___y_4172_, lean_object* v___y_4173_, lean_object* v___y_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_){
_start:
{
uint8_t v___x_4181_; 
v___x_4181_ = lean_nat_dec_lt(v_next_4165_, v___x_4155_);
if (v___x_4181_ == 0)
{
lean_object* v___x_4182_; 
lean_dec_ref(v_G_4168_);
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
lean_dec(v___x_4160_);
lean_dec_ref(v_config_4159_);
lean_dec_ref(v_methods_4158_);
v___x_4182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4182_, 0, v_acc_4166_);
return v___x_4182_;
}
else
{
lean_object* v_snd_4183_; lean_object* v___x_4185_; uint8_t v_isShared_4186_; uint8_t v_isSharedCheck_4278_; 
v_snd_4183_ = lean_ctor_get(v_acc_4166_, 1);
v_isSharedCheck_4278_ = !lean_is_exclusive(v_acc_4166_);
if (v_isSharedCheck_4278_ == 0)
{
lean_object* v_unused_4279_; 
v_unused_4279_ = lean_ctor_get(v_acc_4166_, 0);
lean_dec(v_unused_4279_);
v___x_4185_ = v_acc_4166_;
v_isShared_4186_ = v_isSharedCheck_4278_;
goto v_resetjp_4184_;
}
else
{
lean_inc(v_snd_4183_);
lean_dec(v_acc_4166_);
v___x_4185_ = lean_box(0);
v_isShared_4186_ = v_isSharedCheck_4278_;
goto v_resetjp_4184_;
}
v_resetjp_4184_:
{
lean_object* v___y_4188_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
v___x_4210_ = lean_array_fget_borrowed(v_hypotheses_4156_, v_next_4165_);
lean_inc(v___x_4210_);
v___x_4211_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyp___redArg(v_cacheId_4157_, v_methods_4158_, v_config_4159_, v___x_4210_, v___y_4170_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
if (lean_obj_tag(v___x_4211_) == 0)
{
lean_object* v_a_4212_; lean_object* v_type_4213_; lean_object* v_value_4214_; uint8_t v___x_4215_; 
v_a_4212_ = lean_ctor_get(v___x_4211_, 0);
lean_inc(v_a_4212_);
lean_dec_ref_known(v___x_4211_, 1);
v_type_4213_ = lean_ctor_get(v_a_4212_, 1);
v_value_4214_ = lean_ctor_get(v_a_4212_, 2);
v___x_4215_ = l_Lean_Expr_isFalse(v_type_4213_);
if (v___x_4215_ == 0)
{
lean_object* v_type_4216_; uint8_t v___x_4217_; 
lean_del_object(v___x_4185_);
v_type_4216_ = lean_ctor_get(v___x_4210_, 1);
v___x_4217_ = lean_expr_eqv(v_type_4216_, v_type_4213_);
if (v___x_4217_ == 0)
{
lean_object* v_toCold_4218_; lean_object* v_options_4219_; lean_object* v_inheritedTraceOptions_4220_; uint8_t v_hasTrace_4221_; lean_object* v___f_4222_; 
lean_inc_ref(v_type_4213_);
v_toCold_4218_ = lean_ctor_get(v___y_4178_, 0);
v_options_4219_ = lean_ctor_get(v_toCold_4218_, 2);
v_inheritedTraceOptions_4220_ = lean_ctor_get(v_toCold_4218_, 11);
v_hasTrace_4221_ = lean_ctor_get_uint8(v_options_4219_, sizeof(void*)*1);
v___f_4222_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0___boxed), 16, 3);
lean_closure_set(v___f_4222_, 0, v_snd_4183_);
lean_closure_set(v___f_4222_, 1, v_a_4212_);
lean_closure_set(v___f_4222_, 2, v___x_4160_);
if (v_hasTrace_4221_ == 0)
{
lean_dec_ref(v_type_4213_);
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
goto v___jp_4223_;
}
else
{
lean_object* v___x_4226_; lean_object* v___x_4227_; uint8_t v___x_4228_; 
v___x_4226_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_4227_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_4228_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4220_, v_options_4219_, v___x_4227_);
if (v___x_4228_ == 0)
{
lean_dec_ref(v_type_4213_);
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
goto v___jp_4223_;
}
else
{
lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_22180__overap_4234_; lean_object* v___x_4235_; 
lean_inc_ref(v_type_4216_);
v___x_4229_ = l_Lean_MessageData_ofExpr(v_type_4216_);
v___x_4230_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
v___x_4231_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4231_, 0, v___x_4229_);
lean_ctor_set(v___x_4231_, 1, v___x_4230_);
v___x_4232_ = l_Lean_MessageData_ofExpr(v_type_4213_);
v___x_4233_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4233_, 0, v___x_4231_);
lean_ctor_set(v___x_4233_, 1, v___x_4232_);
v___x_22180__overap_4234_ = l_Lean_addTrace___redArg(v___x_4161_, v___x_4162_, v_toMonadRef_4163_, v___f_4164_, v___x_4226_, v___x_4233_);
lean_inc(v___y_4179_);
lean_inc_ref(v___y_4178_);
lean_inc(v___y_4177_);
lean_inc_ref(v___y_4176_);
lean_inc(v___y_4175_);
lean_inc_ref(v___y_4174_);
lean_inc(v___y_4173_);
lean_inc_ref(v___y_4172_);
lean_inc(v___y_4171_);
lean_inc(v___y_4170_);
lean_inc_ref(v___y_4169_);
v___x_4235_ = lean_apply_12(v___x_22180__overap_4234_, v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_, lean_box(0));
if (lean_obj_tag(v___x_4235_) == 0)
{
lean_object* v_a_4236_; lean_object* v___x_4237_; 
v_a_4236_ = lean_ctor_get(v___x_4235_, 0);
lean_inc(v_a_4236_);
lean_dec_ref_known(v___x_4235_, 1);
v___x_4237_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(v___x_4181_, v___f_4222_, v_a_4236_, v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
v___y_4188_ = v___x_4237_;
goto v___jp_4187_;
}
else
{
lean_object* v_a_4238_; lean_object* v___x_4240_; uint8_t v_isShared_4241_; uint8_t v_isSharedCheck_4245_; 
lean_dec_ref(v___f_4222_);
lean_dec_ref(v_G_4168_);
v_a_4238_ = lean_ctor_get(v___x_4235_, 0);
v_isSharedCheck_4245_ = !lean_is_exclusive(v___x_4235_);
if (v_isSharedCheck_4245_ == 0)
{
v___x_4240_ = v___x_4235_;
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
else
{
lean_inc(v_a_4238_);
lean_dec(v___x_4235_);
v___x_4240_ = lean_box(0);
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
v_resetjp_4239_:
{
lean_object* v___x_4243_; 
if (v_isShared_4241_ == 0)
{
v___x_4243_ = v___x_4240_;
goto v_reusejp_4242_;
}
else
{
lean_object* v_reuseFailAlloc_4244_; 
v_reuseFailAlloc_4244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4244_, 0, v_a_4238_);
v___x_4243_ = v_reuseFailAlloc_4244_;
goto v_reusejp_4242_;
}
v_reusejp_4242_:
{
return v___x_4243_;
}
}
}
}
}
v___jp_4223_:
{
lean_object* v___x_4224_; lean_object* v___x_4225_; 
v___x_4224_ = lean_box(0);
v___x_4225_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(v___x_4181_, v___f_4222_, v___x_4224_, v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
v___y_4188_ = v___x_4225_;
goto v___jp_4187_;
}
}
else
{
lean_object* v___x_4246_; lean_object* v___x_4247_; 
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
v___x_4246_ = lean_box(0);
v___x_4247_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0(v_snd_4183_, v_a_4212_, v___x_4160_, v___x_4246_, v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
v___y_4188_ = v___x_4247_;
goto v___jp_4187_;
}
}
else
{
lean_object* v___x_4248_; 
lean_inc_ref(v_value_4214_);
lean_dec(v_a_4212_);
lean_dec_ref(v_G_4168_);
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
lean_dec(v___x_4160_);
v___x_4248_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_4214_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
if (lean_obj_tag(v___x_4248_) == 0)
{
lean_object* v___x_4250_; uint8_t v_isShared_4251_; uint8_t v_isSharedCheck_4260_; 
v_isSharedCheck_4260_ = !lean_is_exclusive(v___x_4248_);
if (v_isSharedCheck_4260_ == 0)
{
lean_object* v_unused_4261_; 
v_unused_4261_ = lean_ctor_get(v___x_4248_, 0);
lean_dec(v_unused_4261_);
v___x_4250_ = v___x_4248_;
v_isShared_4251_ = v_isSharedCheck_4260_;
goto v_resetjp_4249_;
}
else
{
lean_dec(v___x_4248_);
v___x_4250_ = lean_box(0);
v_isShared_4251_ = v_isSharedCheck_4260_;
goto v_resetjp_4249_;
}
v_resetjp_4249_:
{
lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4255_; 
v___x_4252_ = lean_box(v___x_4181_);
v___x_4253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4253_, 0, v___x_4252_);
if (v_isShared_4186_ == 0)
{
lean_ctor_set(v___x_4185_, 0, v___x_4253_);
v___x_4255_ = v___x_4185_;
goto v_reusejp_4254_;
}
else
{
lean_object* v_reuseFailAlloc_4259_; 
v_reuseFailAlloc_4259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4259_, 0, v___x_4253_);
lean_ctor_set(v_reuseFailAlloc_4259_, 1, v_snd_4183_);
v___x_4255_ = v_reuseFailAlloc_4259_;
goto v_reusejp_4254_;
}
v_reusejp_4254_:
{
lean_object* v___x_4257_; 
if (v_isShared_4251_ == 0)
{
lean_ctor_set(v___x_4250_, 0, v___x_4255_);
v___x_4257_ = v___x_4250_;
goto v_reusejp_4256_;
}
else
{
lean_object* v_reuseFailAlloc_4258_; 
v_reuseFailAlloc_4258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4258_, 0, v___x_4255_);
v___x_4257_ = v_reuseFailAlloc_4258_;
goto v_reusejp_4256_;
}
v_reusejp_4256_:
{
return v___x_4257_;
}
}
}
}
else
{
lean_object* v_a_4262_; lean_object* v___x_4264_; uint8_t v_isShared_4265_; uint8_t v_isSharedCheck_4269_; 
lean_del_object(v___x_4185_);
lean_dec(v_snd_4183_);
v_a_4262_ = lean_ctor_get(v___x_4248_, 0);
v_isSharedCheck_4269_ = !lean_is_exclusive(v___x_4248_);
if (v_isSharedCheck_4269_ == 0)
{
v___x_4264_ = v___x_4248_;
v_isShared_4265_ = v_isSharedCheck_4269_;
goto v_resetjp_4263_;
}
else
{
lean_inc(v_a_4262_);
lean_dec(v___x_4248_);
v___x_4264_ = lean_box(0);
v_isShared_4265_ = v_isSharedCheck_4269_;
goto v_resetjp_4263_;
}
v_resetjp_4263_:
{
lean_object* v___x_4267_; 
if (v_isShared_4265_ == 0)
{
v___x_4267_ = v___x_4264_;
goto v_reusejp_4266_;
}
else
{
lean_object* v_reuseFailAlloc_4268_; 
v_reuseFailAlloc_4268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4268_, 0, v_a_4262_);
v___x_4267_ = v_reuseFailAlloc_4268_;
goto v_reusejp_4266_;
}
v_reusejp_4266_:
{
return v___x_4267_;
}
}
}
}
}
else
{
lean_object* v_a_4270_; lean_object* v___x_4272_; uint8_t v_isShared_4273_; uint8_t v_isSharedCheck_4277_; 
lean_del_object(v___x_4185_);
lean_dec(v_snd_4183_);
lean_dec_ref(v_G_4168_);
lean_dec(v___f_4164_);
lean_dec_ref(v_toMonadRef_4163_);
lean_dec_ref(v___x_4162_);
lean_dec_ref(v___x_4161_);
lean_dec(v___x_4160_);
v_a_4270_ = lean_ctor_get(v___x_4211_, 0);
v_isSharedCheck_4277_ = !lean_is_exclusive(v___x_4211_);
if (v_isSharedCheck_4277_ == 0)
{
v___x_4272_ = v___x_4211_;
v_isShared_4273_ = v_isSharedCheck_4277_;
goto v_resetjp_4271_;
}
else
{
lean_inc(v_a_4270_);
lean_dec(v___x_4211_);
v___x_4272_ = lean_box(0);
v_isShared_4273_ = v_isSharedCheck_4277_;
goto v_resetjp_4271_;
}
v_resetjp_4271_:
{
lean_object* v___x_4275_; 
if (v_isShared_4273_ == 0)
{
v___x_4275_ = v___x_4272_;
goto v_reusejp_4274_;
}
else
{
lean_object* v_reuseFailAlloc_4276_; 
v_reuseFailAlloc_4276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4276_, 0, v_a_4270_);
v___x_4275_ = v_reuseFailAlloc_4276_;
goto v_reusejp_4274_;
}
v_reusejp_4274_:
{
return v___x_4275_;
}
}
}
v___jp_4187_:
{
if (lean_obj_tag(v___y_4188_) == 0)
{
lean_object* v_a_4189_; lean_object* v___x_4191_; uint8_t v_isShared_4192_; uint8_t v_isSharedCheck_4201_; 
v_a_4189_ = lean_ctor_get(v___y_4188_, 0);
v_isSharedCheck_4201_ = !lean_is_exclusive(v___y_4188_);
if (v_isSharedCheck_4201_ == 0)
{
v___x_4191_ = v___y_4188_;
v_isShared_4192_ = v_isSharedCheck_4201_;
goto v_resetjp_4190_;
}
else
{
lean_inc(v_a_4189_);
lean_dec(v___y_4188_);
v___x_4191_ = lean_box(0);
v_isShared_4192_ = v_isSharedCheck_4201_;
goto v_resetjp_4190_;
}
v_resetjp_4190_:
{
if (lean_obj_tag(v_a_4189_) == 0)
{
lean_object* v_a_4193_; lean_object* v___x_4195_; 
lean_dec_ref(v_G_4168_);
v_a_4193_ = lean_ctor_get(v_a_4189_, 0);
lean_inc(v_a_4193_);
lean_dec_ref_known(v_a_4189_, 1);
if (v_isShared_4192_ == 0)
{
lean_ctor_set(v___x_4191_, 0, v_a_4193_);
v___x_4195_ = v___x_4191_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4196_; 
v_reuseFailAlloc_4196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4196_, 0, v_a_4193_);
v___x_4195_ = v_reuseFailAlloc_4196_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
return v___x_4195_;
}
}
else
{
lean_object* v_a_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; 
lean_del_object(v___x_4191_);
v_a_4197_ = lean_ctor_get(v_a_4189_, 0);
lean_inc(v_a_4197_);
lean_dec_ref_known(v_a_4189_, 1);
v___x_4198_ = lean_unsigned_to_nat(1u);
v___x_4199_ = lean_nat_add(v_next_4165_, v___x_4198_);
lean_inc(v___y_4179_);
lean_inc_ref(v___y_4178_);
lean_inc(v___y_4177_);
lean_inc_ref(v___y_4176_);
lean_inc(v___y_4175_);
lean_inc_ref(v___y_4174_);
lean_inc(v___y_4173_);
lean_inc_ref(v___y_4172_);
lean_inc(v___y_4171_);
lean_inc(v___y_4170_);
lean_inc_ref(v___y_4169_);
v___x_4200_ = lean_apply_16(v_G_4168_, v___x_4199_, v_a_4197_, lean_box(0), lean_box(0), v___y_4169_, v___y_4170_, v___y_4171_, v___y_4172_, v___y_4173_, v___y_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_, lean_box(0));
return v___x_4200_;
}
}
}
else
{
lean_object* v_a_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4209_; 
lean_dec_ref(v_G_4168_);
v_a_4202_ = lean_ctor_get(v___y_4188_, 0);
v_isSharedCheck_4209_ = !lean_is_exclusive(v___y_4188_);
if (v_isSharedCheck_4209_ == 0)
{
v___x_4204_ = v___y_4188_;
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
else
{
lean_inc(v_a_4202_);
lean_dec(v___y_4188_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___x_4207_; 
if (v_isShared_4205_ == 0)
{
v___x_4207_ = v___x_4204_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4202_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2___boxed(lean_object** _args){
lean_object* v___x_4280_ = _args[0];
lean_object* v_hypotheses_4281_ = _args[1];
lean_object* v_cacheId_4282_ = _args[2];
lean_object* v_methods_4283_ = _args[3];
lean_object* v_config_4284_ = _args[4];
lean_object* v___x_4285_ = _args[5];
lean_object* v___x_4286_ = _args[6];
lean_object* v___x_4287_ = _args[7];
lean_object* v_toMonadRef_4288_ = _args[8];
lean_object* v___f_4289_ = _args[9];
lean_object* v_next_4290_ = _args[10];
lean_object* v_acc_4291_ = _args[11];
lean_object* v_h_4292_ = _args[12];
lean_object* v_G_4293_ = _args[13];
lean_object* v___y_4294_ = _args[14];
lean_object* v___y_4295_ = _args[15];
lean_object* v___y_4296_ = _args[16];
lean_object* v___y_4297_ = _args[17];
lean_object* v___y_4298_ = _args[18];
lean_object* v___y_4299_ = _args[19];
lean_object* v___y_4300_ = _args[20];
lean_object* v___y_4301_ = _args[21];
lean_object* v___y_4302_ = _args[22];
lean_object* v___y_4303_ = _args[23];
lean_object* v___y_4304_ = _args[24];
lean_object* v___y_4305_ = _args[25];
_start:
{
uint8_t v_cacheId_boxed_4306_; lean_object* v_res_4307_; 
v_cacheId_boxed_4306_ = lean_unbox(v_cacheId_4282_);
v_res_4307_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2(v___x_4280_, v_hypotheses_4281_, v_cacheId_boxed_4306_, v_methods_4283_, v_config_4284_, v___x_4285_, v___x_4286_, v___x_4287_, v_toMonadRef_4288_, v___f_4289_, v_next_4290_, v_acc_4291_, v_h_4292_, v_G_4293_, v___y_4294_, v___y_4295_, v___y_4296_, v___y_4297_, v___y_4298_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_, v___y_4303_, v___y_4304_);
lean_dec(v___y_4304_);
lean_dec_ref(v___y_4303_);
lean_dec(v___y_4302_);
lean_dec_ref(v___y_4301_);
lean_dec(v___y_4300_);
lean_dec_ref(v___y_4299_);
lean_dec(v___y_4298_);
lean_dec_ref(v___y_4297_);
lean_dec(v___y_4296_);
lean_dec(v___y_4295_);
lean_dec_ref(v___y_4294_);
lean_dec(v_next_4290_);
lean_dec_ref(v_hypotheses_4281_);
lean_dec(v___x_4280_);
return v_res_4307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps(uint8_t v_cacheId_4308_, lean_object* v_methods_4309_, lean_object* v_config_4310_, lean_object* v_a_4311_, lean_object* v_a_4312_, lean_object* v_a_4313_, lean_object* v_a_4314_, lean_object* v_a_4315_, lean_object* v_a_4316_, lean_object* v_a_4317_, lean_object* v_a_4318_, lean_object* v_a_4319_, lean_object* v_a_4320_, lean_object* v_a_4321_){
_start:
{
lean_object* v___x_4323_; lean_object* v_toApplicative_4324_; lean_object* v_toFunctor_4325_; lean_object* v_toSeq_4326_; lean_object* v_toSeqLeft_4327_; lean_object* v_toSeqRight_4328_; lean_object* v___f_4329_; lean_object* v___f_4330_; lean_object* v___f_4331_; lean_object* v___f_4332_; lean_object* v___x_4333_; lean_object* v___f_4334_; lean_object* v___f_4335_; lean_object* v___f_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v_toApplicative_4340_; lean_object* v___x_4342_; uint8_t v_isShared_4343_; uint8_t v_isSharedCheck_4428_; 
v___x_4323_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_4324_ = lean_ctor_get(v___x_4323_, 0);
v_toFunctor_4325_ = lean_ctor_get(v_toApplicative_4324_, 0);
v_toSeq_4326_ = lean_ctor_get(v_toApplicative_4324_, 2);
v_toSeqLeft_4327_ = lean_ctor_get(v_toApplicative_4324_, 3);
v_toSeqRight_4328_ = lean_ctor_get(v_toApplicative_4324_, 4);
v___f_4329_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_4330_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_4325_, 2);
v___f_4331_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4331_, 0, v_toFunctor_4325_);
v___f_4332_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4332_, 0, v_toFunctor_4325_);
v___x_4333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4333_, 0, v___f_4331_);
lean_ctor_set(v___x_4333_, 1, v___f_4332_);
lean_inc(v_toSeqRight_4328_);
v___f_4334_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4334_, 0, v_toSeqRight_4328_);
lean_inc(v_toSeqLeft_4327_);
v___f_4335_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4335_, 0, v_toSeqLeft_4327_);
lean_inc(v_toSeq_4326_);
v___f_4336_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4336_, 0, v_toSeq_4326_);
v___x_4337_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4333_);
lean_ctor_set(v___x_4337_, 1, v___f_4329_);
lean_ctor_set(v___x_4337_, 2, v___f_4336_);
lean_ctor_set(v___x_4337_, 3, v___f_4335_);
lean_ctor_set(v___x_4337_, 4, v___f_4334_);
v___x_4338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4338_, 0, v___x_4337_);
lean_ctor_set(v___x_4338_, 1, v___f_4330_);
v___x_4339_ = l_StateRefT_x27_instMonad___redArg(v___x_4338_);
v_toApplicative_4340_ = lean_ctor_get(v___x_4339_, 0);
v_isSharedCheck_4428_ = !lean_is_exclusive(v___x_4339_);
if (v_isSharedCheck_4428_ == 0)
{
lean_object* v_unused_4429_; 
v_unused_4429_ = lean_ctor_get(v___x_4339_, 1);
lean_dec(v_unused_4429_);
v___x_4342_ = v___x_4339_;
v_isShared_4343_ = v_isSharedCheck_4428_;
goto v_resetjp_4341_;
}
else
{
lean_inc(v_toApplicative_4340_);
lean_dec(v___x_4339_);
v___x_4342_ = lean_box(0);
v_isShared_4343_ = v_isSharedCheck_4428_;
goto v_resetjp_4341_;
}
v_resetjp_4341_:
{
lean_object* v_toFunctor_4344_; lean_object* v_toSeq_4345_; lean_object* v_toSeqLeft_4346_; lean_object* v_toSeqRight_4347_; lean_object* v___x_4349_; uint8_t v_isShared_4350_; uint8_t v_isSharedCheck_4426_; 
v_toFunctor_4344_ = lean_ctor_get(v_toApplicative_4340_, 0);
v_toSeq_4345_ = lean_ctor_get(v_toApplicative_4340_, 2);
v_toSeqLeft_4346_ = lean_ctor_get(v_toApplicative_4340_, 3);
v_toSeqRight_4347_ = lean_ctor_get(v_toApplicative_4340_, 4);
v_isSharedCheck_4426_ = !lean_is_exclusive(v_toApplicative_4340_);
if (v_isSharedCheck_4426_ == 0)
{
lean_object* v_unused_4427_; 
v_unused_4427_ = lean_ctor_get(v_toApplicative_4340_, 1);
lean_dec(v_unused_4427_);
v___x_4349_ = v_toApplicative_4340_;
v_isShared_4350_ = v_isSharedCheck_4426_;
goto v_resetjp_4348_;
}
else
{
lean_inc(v_toSeqRight_4347_);
lean_inc(v_toSeqLeft_4346_);
lean_inc(v_toSeq_4345_);
lean_inc(v_toFunctor_4344_);
lean_dec(v_toApplicative_4340_);
v___x_4349_ = lean_box(0);
v_isShared_4350_ = v_isSharedCheck_4426_;
goto v_resetjp_4348_;
}
v_resetjp_4348_:
{
lean_object* v___f_4351_; lean_object* v___f_4352_; lean_object* v___f_4353_; lean_object* v___f_4354_; lean_object* v___x_4355_; lean_object* v___f_4356_; lean_object* v___f_4357_; lean_object* v___f_4358_; lean_object* v___x_4360_; 
v___f_4351_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_4352_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_4344_);
v___f_4353_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4353_, 0, v_toFunctor_4344_);
v___f_4354_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4354_, 0, v_toFunctor_4344_);
v___x_4355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4355_, 0, v___f_4353_);
lean_ctor_set(v___x_4355_, 1, v___f_4354_);
v___f_4356_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4356_, 0, v_toSeqRight_4347_);
v___f_4357_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4357_, 0, v_toSeqLeft_4346_);
v___f_4358_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4358_, 0, v_toSeq_4345_);
if (v_isShared_4350_ == 0)
{
lean_ctor_set(v___x_4349_, 4, v___f_4356_);
lean_ctor_set(v___x_4349_, 3, v___f_4357_);
lean_ctor_set(v___x_4349_, 2, v___f_4358_);
lean_ctor_set(v___x_4349_, 1, v___f_4351_);
lean_ctor_set(v___x_4349_, 0, v___x_4355_);
v___x_4360_ = v___x_4349_;
goto v_reusejp_4359_;
}
else
{
lean_object* v_reuseFailAlloc_4425_; 
v_reuseFailAlloc_4425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4425_, 0, v___x_4355_);
lean_ctor_set(v_reuseFailAlloc_4425_, 1, v___f_4351_);
lean_ctor_set(v_reuseFailAlloc_4425_, 2, v___f_4358_);
lean_ctor_set(v_reuseFailAlloc_4425_, 3, v___f_4357_);
lean_ctor_set(v_reuseFailAlloc_4425_, 4, v___f_4356_);
v___x_4360_ = v_reuseFailAlloc_4425_;
goto v_reusejp_4359_;
}
v_reusejp_4359_:
{
lean_object* v___x_4362_; 
if (v_isShared_4343_ == 0)
{
lean_ctor_set(v___x_4342_, 1, v___f_4352_);
lean_ctor_set(v___x_4342_, 0, v___x_4360_);
v___x_4362_ = v___x_4342_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4424_; 
v_reuseFailAlloc_4424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4424_, 0, v___x_4360_);
lean_ctor_set(v_reuseFailAlloc_4424_, 1, v___f_4352_);
v___x_4362_ = v_reuseFailAlloc_4424_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; lean_object* v_toMonadRef_4371_; lean_object* v___f_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v_hypotheses_4375_; lean_object* v___x_4376_; lean_object* v_newHyps_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___f_4381_; lean_object* v___x_4382_; lean_object* v___x_22078__overap_4383_; lean_object* v___x_4384_; 
v___x_4363_ = l_StateRefT_x27_instMonad___redArg(v___x_4362_);
v___x_4364_ = l_ReaderT_instMonad___redArg(v___x_4363_);
v___x_4365_ = l_StateRefT_x27_instMonad___redArg(v___x_4364_);
v___x_4366_ = l_ReaderT_instMonad___redArg(v___x_4365_);
v___x_4367_ = l_ReaderT_instMonad___redArg(v___x_4366_);
v___x_4368_ = l_StateRefT_x27_instMonad___redArg(v___x_4367_);
v___x_4369_ = l_ReaderT_instMonad___redArg(v___x_4368_);
v___x_4370_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21);
v_toMonadRef_4371_ = lean_ctor_get(v___x_4370_, 0);
v___f_4372_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35);
v___x_4373_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10);
v___x_4374_ = lean_st_ref_get(v_a_4312_);
v_hypotheses_4375_ = lean_ctor_get(v___x_4374_, 3);
lean_inc_ref(v_hypotheses_4375_);
lean_dec(v___x_4374_);
v___x_4376_ = lean_array_get_size(v_hypotheses_4375_);
v_newHyps_4377_ = lean_mk_empty_array_with_capacity(v___x_4376_);
v___x_4378_ = lean_unsigned_to_nat(0u);
v___x_4379_ = lean_box(0);
v___x_4380_ = lean_box(v_cacheId_4308_);
lean_inc_ref(v_toMonadRef_4371_);
v___f_4381_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__2___boxed), 26, 10);
lean_closure_set(v___f_4381_, 0, v___x_4376_);
lean_closure_set(v___f_4381_, 1, v_hypotheses_4375_);
lean_closure_set(v___f_4381_, 2, v___x_4380_);
lean_closure_set(v___f_4381_, 3, v_methods_4309_);
lean_closure_set(v___f_4381_, 4, v_config_4310_);
lean_closure_set(v___f_4381_, 5, v___x_4379_);
lean_closure_set(v___f_4381_, 6, v___x_4369_);
lean_closure_set(v___f_4381_, 7, v___x_4373_);
lean_closure_set(v___f_4381_, 8, v_toMonadRef_4371_);
lean_closure_set(v___f_4381_, 9, v___f_4372_);
v___x_4382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4382_, 0, v___x_4379_);
lean_ctor_set(v___x_4382_, 1, v_newHyps_4377_);
v___x_22078__overap_4383_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_4381_, v___x_4378_, v___x_4382_, lean_box(0));
lean_inc(v_a_4321_);
lean_inc_ref(v_a_4320_);
lean_inc(v_a_4319_);
lean_inc_ref(v_a_4318_);
lean_inc(v_a_4317_);
lean_inc_ref(v_a_4316_);
lean_inc(v_a_4315_);
lean_inc_ref(v_a_4314_);
lean_inc(v_a_4313_);
lean_inc(v_a_4312_);
lean_inc_ref(v_a_4311_);
v___x_4384_ = lean_apply_12(v___x_22078__overap_4383_, v_a_4311_, v_a_4312_, v_a_4313_, v_a_4314_, v_a_4315_, v_a_4316_, v_a_4317_, v_a_4318_, v_a_4319_, v_a_4320_, v_a_4321_, lean_box(0));
if (lean_obj_tag(v___x_4384_) == 0)
{
lean_object* v_a_4385_; lean_object* v___x_4387_; uint8_t v_isShared_4388_; uint8_t v_isSharedCheck_4415_; 
v_a_4385_ = lean_ctor_get(v___x_4384_, 0);
v_isSharedCheck_4415_ = !lean_is_exclusive(v___x_4384_);
if (v_isSharedCheck_4415_ == 0)
{
v___x_4387_ = v___x_4384_;
v_isShared_4388_ = v_isSharedCheck_4415_;
goto v_resetjp_4386_;
}
else
{
lean_inc(v_a_4385_);
lean_dec(v___x_4384_);
v___x_4387_ = lean_box(0);
v_isShared_4388_ = v_isSharedCheck_4415_;
goto v_resetjp_4386_;
}
v_resetjp_4386_:
{
lean_object* v_fst_4389_; 
v_fst_4389_ = lean_ctor_get(v_a_4385_, 0);
if (lean_obj_tag(v_fst_4389_) == 0)
{
lean_object* v_snd_4390_; lean_object* v___x_4391_; lean_object* v_caches_4392_; lean_object* v_typeAnalysis_4393_; lean_object* v_target_4394_; uint8_t v_didChange_4395_; lean_object* v_eprBvProblem_4396_; lean_object* v___x_4398_; uint8_t v_isShared_4399_; uint8_t v_isSharedCheck_4409_; 
v_snd_4390_ = lean_ctor_get(v_a_4385_, 1);
lean_inc(v_snd_4390_);
lean_dec(v_a_4385_);
v___x_4391_ = lean_st_ref_take(v_a_4312_);
v_caches_4392_ = lean_ctor_get(v___x_4391_, 0);
v_typeAnalysis_4393_ = lean_ctor_get(v___x_4391_, 1);
v_target_4394_ = lean_ctor_get(v___x_4391_, 2);
v_didChange_4395_ = lean_ctor_get_uint8(v___x_4391_, sizeof(void*)*5);
v_eprBvProblem_4396_ = lean_ctor_get(v___x_4391_, 4);
v_isSharedCheck_4409_ = !lean_is_exclusive(v___x_4391_);
if (v_isSharedCheck_4409_ == 0)
{
lean_object* v_unused_4410_; 
v_unused_4410_ = lean_ctor_get(v___x_4391_, 3);
lean_dec(v_unused_4410_);
v___x_4398_ = v___x_4391_;
v_isShared_4399_ = v_isSharedCheck_4409_;
goto v_resetjp_4397_;
}
else
{
lean_inc(v_eprBvProblem_4396_);
lean_inc(v_target_4394_);
lean_inc(v_typeAnalysis_4393_);
lean_inc(v_caches_4392_);
lean_dec(v___x_4391_);
v___x_4398_ = lean_box(0);
v_isShared_4399_ = v_isSharedCheck_4409_;
goto v_resetjp_4397_;
}
v_resetjp_4397_:
{
lean_object* v___x_4401_; 
if (v_isShared_4399_ == 0)
{
lean_ctor_set(v___x_4398_, 3, v_snd_4390_);
v___x_4401_ = v___x_4398_;
goto v_reusejp_4400_;
}
else
{
lean_object* v_reuseFailAlloc_4408_; 
v_reuseFailAlloc_4408_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4408_, 0, v_caches_4392_);
lean_ctor_set(v_reuseFailAlloc_4408_, 1, v_typeAnalysis_4393_);
lean_ctor_set(v_reuseFailAlloc_4408_, 2, v_target_4394_);
lean_ctor_set(v_reuseFailAlloc_4408_, 3, v_snd_4390_);
lean_ctor_set(v_reuseFailAlloc_4408_, 4, v_eprBvProblem_4396_);
lean_ctor_set_uint8(v_reuseFailAlloc_4408_, sizeof(void*)*5, v_didChange_4395_);
v___x_4401_ = v_reuseFailAlloc_4408_;
goto v_reusejp_4400_;
}
v_reusejp_4400_:
{
lean_object* v___x_4402_; uint8_t v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4406_; 
v___x_4402_ = lean_st_ref_put(v_a_4312_, v___x_4401_);
v___x_4403_ = 0;
v___x_4404_ = lean_box(v___x_4403_);
if (v_isShared_4388_ == 0)
{
lean_ctor_set(v___x_4387_, 0, v___x_4404_);
v___x_4406_ = v___x_4387_;
goto v_reusejp_4405_;
}
else
{
lean_object* v_reuseFailAlloc_4407_; 
v_reuseFailAlloc_4407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4407_, 0, v___x_4404_);
v___x_4406_ = v_reuseFailAlloc_4407_;
goto v_reusejp_4405_;
}
v_reusejp_4405_:
{
return v___x_4406_;
}
}
}
}
else
{
lean_object* v_val_4411_; lean_object* v___x_4413_; 
lean_inc_ref(v_fst_4389_);
lean_dec(v_a_4385_);
v_val_4411_ = lean_ctor_get(v_fst_4389_, 0);
lean_inc(v_val_4411_);
lean_dec_ref_known(v_fst_4389_, 1);
if (v_isShared_4388_ == 0)
{
lean_ctor_set(v___x_4387_, 0, v_val_4411_);
v___x_4413_ = v___x_4387_;
goto v_reusejp_4412_;
}
else
{
lean_object* v_reuseFailAlloc_4414_; 
v_reuseFailAlloc_4414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4414_, 0, v_val_4411_);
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
lean_object* v_a_4416_; lean_object* v___x_4418_; uint8_t v_isShared_4419_; uint8_t v_isSharedCheck_4423_; 
v_a_4416_ = lean_ctor_get(v___x_4384_, 0);
v_isSharedCheck_4423_ = !lean_is_exclusive(v___x_4384_);
if (v_isSharedCheck_4423_ == 0)
{
v___x_4418_ = v___x_4384_;
v_isShared_4419_ = v_isSharedCheck_4423_;
goto v_resetjp_4417_;
}
else
{
lean_inc(v_a_4416_);
lean_dec(v___x_4384_);
v___x_4418_ = lean_box(0);
v_isShared_4419_ = v_isSharedCheck_4423_;
goto v_resetjp_4417_;
}
v_resetjp_4417_:
{
lean_object* v___x_4421_; 
if (v_isShared_4419_ == 0)
{
v___x_4421_ = v___x_4418_;
goto v_reusejp_4420_;
}
else
{
lean_object* v_reuseFailAlloc_4422_; 
v_reuseFailAlloc_4422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4422_, 0, v_a_4416_);
v___x_4421_ = v_reuseFailAlloc_4422_;
goto v_reusejp_4420_;
}
v_reusejp_4420_:
{
return v___x_4421_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___boxed(lean_object* v_cacheId_4430_, lean_object* v_methods_4431_, lean_object* v_config_4432_, lean_object* v_a_4433_, lean_object* v_a_4434_, lean_object* v_a_4435_, lean_object* v_a_4436_, lean_object* v_a_4437_, lean_object* v_a_4438_, lean_object* v_a_4439_, lean_object* v_a_4440_, lean_object* v_a_4441_, lean_object* v_a_4442_, lean_object* v_a_4443_, lean_object* v_a_4444_){
_start:
{
uint8_t v_cacheId_boxed_4445_; lean_object* v_res_4446_; 
v_cacheId_boxed_4445_ = lean_unbox(v_cacheId_4430_);
v_res_4446_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps(v_cacheId_boxed_4445_, v_methods_4431_, v_config_4432_, v_a_4433_, v_a_4434_, v_a_4435_, v_a_4436_, v_a_4437_, v_a_4438_, v_a_4439_, v_a_4440_, v_a_4441_, v_a_4442_, v_a_4443_);
lean_dec(v_a_4443_);
lean_dec_ref(v_a_4442_);
lean_dec(v_a_4441_);
lean_dec_ref(v_a_4440_);
lean_dec(v_a_4439_);
lean_dec_ref(v_a_4438_);
lean_dec(v_a_4437_);
lean_dec_ref(v_a_4436_);
lean_dec(v_a_4435_);
lean_dec(v_a_4434_);
lean_dec_ref(v_a_4433_);
return v_res_4446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2(lean_object* v___x_4447_, lean_object* v_hypotheses_4448_, uint8_t v_cacheId_4449_, lean_object* v_methods_4450_, lean_object* v_config_4451_, lean_object* v___x_4452_, lean_object* v___x_4453_, lean_object* v___x_4454_, lean_object* v_toMonadRef_4455_, lean_object* v___f_4456_, lean_object* v_next_4457_, lean_object* v_acc_4458_, lean_object* v_h_4459_, lean_object* v_G_4460_, lean_object* v___y_4461_, lean_object* v___y_4462_, lean_object* v___y_4463_, lean_object* v___y_4464_, lean_object* v___y_4465_, lean_object* v___y_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_, lean_object* v___y_4470_, lean_object* v___y_4471_){
_start:
{
uint8_t v___x_4473_; 
v___x_4473_ = lean_nat_dec_lt(v_next_4457_, v___x_4447_);
if (v___x_4473_ == 0)
{
lean_object* v___x_4474_; 
lean_dec_ref(v_G_4460_);
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
lean_dec(v___x_4452_);
lean_dec_ref(v_config_4451_);
lean_dec_ref(v_methods_4450_);
v___x_4474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4474_, 0, v_acc_4458_);
return v___x_4474_;
}
else
{
lean_object* v_snd_4475_; lean_object* v___x_4477_; uint8_t v_isShared_4478_; uint8_t v_isSharedCheck_4570_; 
v_snd_4475_ = lean_ctor_get(v_acc_4458_, 1);
v_isSharedCheck_4570_ = !lean_is_exclusive(v_acc_4458_);
if (v_isSharedCheck_4570_ == 0)
{
lean_object* v_unused_4571_; 
v_unused_4571_ = lean_ctor_get(v_acc_4458_, 0);
lean_dec(v_unused_4571_);
v___x_4477_ = v_acc_4458_;
v_isShared_4478_ = v_isSharedCheck_4570_;
goto v_resetjp_4476_;
}
else
{
lean_inc(v_snd_4475_);
lean_dec(v_acc_4458_);
v___x_4477_ = lean_box(0);
v_isShared_4478_ = v_isSharedCheck_4570_;
goto v_resetjp_4476_;
}
v_resetjp_4476_:
{
lean_object* v___y_4480_; lean_object* v___x_4502_; lean_object* v___x_4503_; 
v___x_4502_ = lean_array_fget_borrowed(v_hypotheses_4448_, v_next_4457_);
lean_inc(v___x_4502_);
v___x_4503_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyp___redArg(v_cacheId_4449_, v_methods_4450_, v_config_4451_, v___x_4502_, v___y_4462_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_);
if (lean_obj_tag(v___x_4503_) == 0)
{
lean_object* v_a_4504_; lean_object* v_type_4505_; lean_object* v_value_4506_; uint8_t v___x_4507_; 
v_a_4504_ = lean_ctor_get(v___x_4503_, 0);
lean_inc(v_a_4504_);
lean_dec_ref_known(v___x_4503_, 1);
v_type_4505_ = lean_ctor_get(v_a_4504_, 1);
v_value_4506_ = lean_ctor_get(v_a_4504_, 2);
v___x_4507_ = l_Lean_Expr_isFalse(v_type_4505_);
if (v___x_4507_ == 0)
{
lean_object* v_type_4508_; uint8_t v___x_4509_; 
lean_del_object(v___x_4477_);
v_type_4508_ = lean_ctor_get(v___x_4502_, 1);
v___x_4509_ = lean_expr_eqv(v_type_4508_, v_type_4505_);
if (v___x_4509_ == 0)
{
lean_object* v_toCold_4510_; lean_object* v_options_4511_; lean_object* v_inheritedTraceOptions_4512_; uint8_t v_hasTrace_4513_; lean_object* v___f_4514_; 
lean_inc_ref(v_type_4505_);
v_toCold_4510_ = lean_ctor_get(v___y_4470_, 0);
v_options_4511_ = lean_ctor_get(v_toCold_4510_, 2);
v_inheritedTraceOptions_4512_ = lean_ctor_get(v_toCold_4510_, 11);
v_hasTrace_4513_ = lean_ctor_get_uint8(v_options_4511_, sizeof(void*)*1);
v___f_4514_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0___boxed), 16, 3);
lean_closure_set(v___f_4514_, 0, v_snd_4475_);
lean_closure_set(v___f_4514_, 1, v_a_4504_);
lean_closure_set(v___f_4514_, 2, v___x_4452_);
if (v_hasTrace_4513_ == 0)
{
lean_dec_ref(v_type_4505_);
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
goto v___jp_4515_;
}
else
{
lean_object* v___x_4518_; lean_object* v___x_4519_; uint8_t v___x_4520_; 
v___x_4518_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_4519_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_4520_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4512_, v_options_4511_, v___x_4519_);
if (v___x_4520_ == 0)
{
lean_dec_ref(v_type_4505_);
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
goto v___jp_4515_;
}
else
{
lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_22180__overap_4526_; lean_object* v___x_4527_; 
lean_inc_ref(v_type_4508_);
v___x_4521_ = l_Lean_MessageData_ofExpr(v_type_4508_);
v___x_4522_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
v___x_4523_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4523_, 0, v___x_4521_);
lean_ctor_set(v___x_4523_, 1, v___x_4522_);
v___x_4524_ = l_Lean_MessageData_ofExpr(v_type_4505_);
v___x_4525_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4525_, 0, v___x_4523_);
lean_ctor_set(v___x_4525_, 1, v___x_4524_);
v___x_22180__overap_4526_ = l_Lean_addTrace___redArg(v___x_4453_, v___x_4454_, v_toMonadRef_4455_, v___f_4456_, v___x_4518_, v___x_4525_);
lean_inc(v___y_4471_);
lean_inc_ref(v___y_4470_);
lean_inc(v___y_4469_);
lean_inc_ref(v___y_4468_);
lean_inc(v___y_4467_);
lean_inc_ref(v___y_4466_);
lean_inc(v___y_4465_);
lean_inc_ref(v___y_4464_);
lean_inc(v___y_4463_);
lean_inc(v___y_4462_);
lean_inc_ref(v___y_4461_);
v___x_4527_ = lean_apply_12(v___x_22180__overap_4526_, v___y_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_, lean_box(0));
if (lean_obj_tag(v___x_4527_) == 0)
{
lean_object* v_a_4528_; lean_object* v___x_4529_; 
v_a_4528_ = lean_ctor_get(v___x_4527_, 0);
lean_inc(v_a_4528_);
lean_dec_ref_known(v___x_4527_, 1);
v___x_4529_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(v___x_4473_, v___f_4514_, v_a_4528_, v___y_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_);
v___y_4480_ = v___x_4529_;
goto v___jp_4479_;
}
else
{
lean_object* v_a_4530_; lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4537_; 
lean_dec_ref(v___f_4514_);
lean_dec_ref(v_G_4460_);
v_a_4530_ = lean_ctor_get(v___x_4527_, 0);
v_isSharedCheck_4537_ = !lean_is_exclusive(v___x_4527_);
if (v_isSharedCheck_4537_ == 0)
{
v___x_4532_ = v___x_4527_;
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
else
{
lean_inc(v_a_4530_);
lean_dec(v___x_4527_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4535_; 
if (v_isShared_4533_ == 0)
{
v___x_4535_ = v___x_4532_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v_a_4530_);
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
}
v___jp_4515_:
{
lean_object* v___x_4516_; lean_object* v___x_4517_; 
v___x_4516_ = lean_box(0);
v___x_4517_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__1(v___x_4473_, v___f_4514_, v___x_4516_, v___y_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_);
v___y_4480_ = v___x_4517_;
goto v___jp_4479_;
}
}
else
{
lean_object* v___x_4538_; lean_object* v___x_4539_; 
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
v___x_4538_ = lean_box(0);
v___x_4539_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpHyps___lam__0(v_snd_4475_, v_a_4504_, v___x_4452_, v___x_4538_, v___y_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_);
v___y_4480_ = v___x_4539_;
goto v___jp_4479_;
}
}
else
{
lean_object* v___x_4540_; 
lean_inc_ref(v_value_4506_);
lean_dec(v_a_4504_);
lean_dec_ref(v_G_4460_);
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
lean_dec(v___x_4452_);
v___x_4540_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_4506_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_);
if (lean_obj_tag(v___x_4540_) == 0)
{
lean_object* v___x_4542_; uint8_t v_isShared_4543_; uint8_t v_isSharedCheck_4552_; 
v_isSharedCheck_4552_ = !lean_is_exclusive(v___x_4540_);
if (v_isSharedCheck_4552_ == 0)
{
lean_object* v_unused_4553_; 
v_unused_4553_ = lean_ctor_get(v___x_4540_, 0);
lean_dec(v_unused_4553_);
v___x_4542_ = v___x_4540_;
v_isShared_4543_ = v_isSharedCheck_4552_;
goto v_resetjp_4541_;
}
else
{
lean_dec(v___x_4540_);
v___x_4542_ = lean_box(0);
v_isShared_4543_ = v_isSharedCheck_4552_;
goto v_resetjp_4541_;
}
v_resetjp_4541_:
{
lean_object* v___x_4544_; lean_object* v___x_4545_; lean_object* v___x_4547_; 
v___x_4544_ = lean_box(v___x_4473_);
v___x_4545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4545_, 0, v___x_4544_);
if (v_isShared_4478_ == 0)
{
lean_ctor_set(v___x_4477_, 0, v___x_4545_);
v___x_4547_ = v___x_4477_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4551_; 
v_reuseFailAlloc_4551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4551_, 0, v___x_4545_);
lean_ctor_set(v_reuseFailAlloc_4551_, 1, v_snd_4475_);
v___x_4547_ = v_reuseFailAlloc_4551_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
lean_object* v___x_4549_; 
if (v_isShared_4543_ == 0)
{
lean_ctor_set(v___x_4542_, 0, v___x_4547_);
v___x_4549_ = v___x_4542_;
goto v_reusejp_4548_;
}
else
{
lean_object* v_reuseFailAlloc_4550_; 
v_reuseFailAlloc_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4550_, 0, v___x_4547_);
v___x_4549_ = v_reuseFailAlloc_4550_;
goto v_reusejp_4548_;
}
v_reusejp_4548_:
{
return v___x_4549_;
}
}
}
}
else
{
lean_object* v_a_4554_; lean_object* v___x_4556_; uint8_t v_isShared_4557_; uint8_t v_isSharedCheck_4561_; 
lean_del_object(v___x_4477_);
lean_dec(v_snd_4475_);
v_a_4554_ = lean_ctor_get(v___x_4540_, 0);
v_isSharedCheck_4561_ = !lean_is_exclusive(v___x_4540_);
if (v_isSharedCheck_4561_ == 0)
{
v___x_4556_ = v___x_4540_;
v_isShared_4557_ = v_isSharedCheck_4561_;
goto v_resetjp_4555_;
}
else
{
lean_inc(v_a_4554_);
lean_dec(v___x_4540_);
v___x_4556_ = lean_box(0);
v_isShared_4557_ = v_isSharedCheck_4561_;
goto v_resetjp_4555_;
}
v_resetjp_4555_:
{
lean_object* v___x_4559_; 
if (v_isShared_4557_ == 0)
{
v___x_4559_ = v___x_4556_;
goto v_reusejp_4558_;
}
else
{
lean_object* v_reuseFailAlloc_4560_; 
v_reuseFailAlloc_4560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4560_, 0, v_a_4554_);
v___x_4559_ = v_reuseFailAlloc_4560_;
goto v_reusejp_4558_;
}
v_reusejp_4558_:
{
return v___x_4559_;
}
}
}
}
}
else
{
lean_object* v_a_4562_; lean_object* v___x_4564_; uint8_t v_isShared_4565_; uint8_t v_isSharedCheck_4569_; 
lean_del_object(v___x_4477_);
lean_dec(v_snd_4475_);
lean_dec_ref(v_G_4460_);
lean_dec(v___f_4456_);
lean_dec_ref(v_toMonadRef_4455_);
lean_dec_ref(v___x_4454_);
lean_dec_ref(v___x_4453_);
lean_dec(v___x_4452_);
v_a_4562_ = lean_ctor_get(v___x_4503_, 0);
v_isSharedCheck_4569_ = !lean_is_exclusive(v___x_4503_);
if (v_isSharedCheck_4569_ == 0)
{
v___x_4564_ = v___x_4503_;
v_isShared_4565_ = v_isSharedCheck_4569_;
goto v_resetjp_4563_;
}
else
{
lean_inc(v_a_4562_);
lean_dec(v___x_4503_);
v___x_4564_ = lean_box(0);
v_isShared_4565_ = v_isSharedCheck_4569_;
goto v_resetjp_4563_;
}
v_resetjp_4563_:
{
lean_object* v___x_4567_; 
if (v_isShared_4565_ == 0)
{
v___x_4567_ = v___x_4564_;
goto v_reusejp_4566_;
}
else
{
lean_object* v_reuseFailAlloc_4568_; 
v_reuseFailAlloc_4568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4568_, 0, v_a_4562_);
v___x_4567_ = v_reuseFailAlloc_4568_;
goto v_reusejp_4566_;
}
v_reusejp_4566_:
{
return v___x_4567_;
}
}
}
v___jp_4479_:
{
if (lean_obj_tag(v___y_4480_) == 0)
{
lean_object* v_a_4481_; lean_object* v___x_4483_; uint8_t v_isShared_4484_; uint8_t v_isSharedCheck_4493_; 
v_a_4481_ = lean_ctor_get(v___y_4480_, 0);
v_isSharedCheck_4493_ = !lean_is_exclusive(v___y_4480_);
if (v_isSharedCheck_4493_ == 0)
{
v___x_4483_ = v___y_4480_;
v_isShared_4484_ = v_isSharedCheck_4493_;
goto v_resetjp_4482_;
}
else
{
lean_inc(v_a_4481_);
lean_dec(v___y_4480_);
v___x_4483_ = lean_box(0);
v_isShared_4484_ = v_isSharedCheck_4493_;
goto v_resetjp_4482_;
}
v_resetjp_4482_:
{
if (lean_obj_tag(v_a_4481_) == 0)
{
lean_object* v_a_4485_; lean_object* v___x_4487_; 
lean_dec_ref(v_G_4460_);
v_a_4485_ = lean_ctor_get(v_a_4481_, 0);
lean_inc(v_a_4485_);
lean_dec_ref_known(v_a_4481_, 1);
if (v_isShared_4484_ == 0)
{
lean_ctor_set(v___x_4483_, 0, v_a_4485_);
v___x_4487_ = v___x_4483_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v_a_4485_);
v___x_4487_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
return v___x_4487_;
}
}
else
{
lean_object* v_a_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
lean_del_object(v___x_4483_);
v_a_4489_ = lean_ctor_get(v_a_4481_, 0);
lean_inc(v_a_4489_);
lean_dec_ref_known(v_a_4481_, 1);
v___x_4490_ = lean_unsigned_to_nat(1u);
v___x_4491_ = lean_nat_add(v_next_4457_, v___x_4490_);
lean_inc(v___y_4471_);
lean_inc_ref(v___y_4470_);
lean_inc(v___y_4469_);
lean_inc_ref(v___y_4468_);
lean_inc(v___y_4467_);
lean_inc_ref(v___y_4466_);
lean_inc(v___y_4465_);
lean_inc_ref(v___y_4464_);
lean_inc(v___y_4463_);
lean_inc(v___y_4462_);
lean_inc_ref(v___y_4461_);
v___x_4492_ = lean_apply_16(v_G_4460_, v___x_4491_, v_a_4489_, lean_box(0), lean_box(0), v___y_4461_, v___y_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_, lean_box(0));
return v___x_4492_;
}
}
}
else
{
lean_object* v_a_4494_; lean_object* v___x_4496_; uint8_t v_isShared_4497_; uint8_t v_isSharedCheck_4501_; 
lean_dec_ref(v_G_4460_);
v_a_4494_ = lean_ctor_get(v___y_4480_, 0);
v_isSharedCheck_4501_ = !lean_is_exclusive(v___y_4480_);
if (v_isSharedCheck_4501_ == 0)
{
v___x_4496_ = v___y_4480_;
v_isShared_4497_ = v_isSharedCheck_4501_;
goto v_resetjp_4495_;
}
else
{
lean_inc(v_a_4494_);
lean_dec(v___y_4480_);
v___x_4496_ = lean_box(0);
v_isShared_4497_ = v_isSharedCheck_4501_;
goto v_resetjp_4495_;
}
v_resetjp_4495_:
{
lean_object* v___x_4499_; 
if (v_isShared_4497_ == 0)
{
v___x_4499_ = v___x_4496_;
goto v_reusejp_4498_;
}
else
{
lean_object* v_reuseFailAlloc_4500_; 
v_reuseFailAlloc_4500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4500_, 0, v_a_4494_);
v___x_4499_ = v_reuseFailAlloc_4500_;
goto v_reusejp_4498_;
}
v_reusejp_4498_:
{
return v___x_4499_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2___boxed(lean_object** _args){
lean_object* v___x_4572_ = _args[0];
lean_object* v_hypotheses_4573_ = _args[1];
lean_object* v_cacheId_4574_ = _args[2];
lean_object* v_methods_4575_ = _args[3];
lean_object* v_config_4576_ = _args[4];
lean_object* v___x_4577_ = _args[5];
lean_object* v___x_4578_ = _args[6];
lean_object* v___x_4579_ = _args[7];
lean_object* v_toMonadRef_4580_ = _args[8];
lean_object* v___f_4581_ = _args[9];
lean_object* v_next_4582_ = _args[10];
lean_object* v_acc_4583_ = _args[11];
lean_object* v_h_4584_ = _args[12];
lean_object* v_G_4585_ = _args[13];
lean_object* v___y_4586_ = _args[14];
lean_object* v___y_4587_ = _args[15];
lean_object* v___y_4588_ = _args[16];
lean_object* v___y_4589_ = _args[17];
lean_object* v___y_4590_ = _args[18];
lean_object* v___y_4591_ = _args[19];
lean_object* v___y_4592_ = _args[20];
lean_object* v___y_4593_ = _args[21];
lean_object* v___y_4594_ = _args[22];
lean_object* v___y_4595_ = _args[23];
lean_object* v___y_4596_ = _args[24];
lean_object* v___y_4597_ = _args[25];
_start:
{
uint8_t v_cacheId_boxed_4598_; lean_object* v_res_4599_; 
v_cacheId_boxed_4598_ = lean_unbox(v_cacheId_4574_);
v_res_4599_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2(v___x_4572_, v_hypotheses_4573_, v_cacheId_boxed_4598_, v_methods_4575_, v_config_4576_, v___x_4577_, v___x_4578_, v___x_4579_, v_toMonadRef_4580_, v___f_4581_, v_next_4582_, v_acc_4583_, v_h_4584_, v_G_4585_, v___y_4586_, v___y_4587_, v___y_4588_, v___y_4589_, v___y_4590_, v___y_4591_, v___y_4592_, v___y_4593_, v___y_4594_, v___y_4595_, v___y_4596_);
lean_dec(v___y_4596_);
lean_dec_ref(v___y_4595_);
lean_dec(v___y_4594_);
lean_dec_ref(v___y_4593_);
lean_dec(v___y_4592_);
lean_dec_ref(v___y_4591_);
lean_dec(v___y_4590_);
lean_dec_ref(v___y_4589_);
lean_dec(v___y_4588_);
lean_dec(v___y_4587_);
lean_dec_ref(v___y_4586_);
lean_dec(v_next_4582_);
lean_dec_ref(v_hypotheses_4573_);
lean_dec(v___x_4572_);
return v_res_4599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps(uint8_t v_cacheId_4600_, lean_object* v_methods_4601_, lean_object* v_config_4602_, lean_object* v_a_4603_, lean_object* v_a_4604_, lean_object* v_a_4605_, lean_object* v_a_4606_, lean_object* v_a_4607_, lean_object* v_a_4608_, lean_object* v_a_4609_, lean_object* v_a_4610_, lean_object* v_a_4611_, lean_object* v_a_4612_, lean_object* v_a_4613_){
_start:
{
lean_object* v___x_4615_; lean_object* v_toApplicative_4616_; lean_object* v_toFunctor_4617_; lean_object* v_toSeq_4618_; lean_object* v_toSeqLeft_4619_; lean_object* v_toSeqRight_4620_; lean_object* v___f_4621_; lean_object* v___f_4622_; lean_object* v___f_4623_; lean_object* v___f_4624_; lean_object* v___x_4625_; lean_object* v___f_4626_; lean_object* v___f_4627_; lean_object* v___f_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v_toApplicative_4632_; lean_object* v___x_4634_; uint8_t v_isShared_4635_; uint8_t v_isSharedCheck_4720_; 
v___x_4615_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_4616_ = lean_ctor_get(v___x_4615_, 0);
v_toFunctor_4617_ = lean_ctor_get(v_toApplicative_4616_, 0);
v_toSeq_4618_ = lean_ctor_get(v_toApplicative_4616_, 2);
v_toSeqLeft_4619_ = lean_ctor_get(v_toApplicative_4616_, 3);
v_toSeqRight_4620_ = lean_ctor_get(v_toApplicative_4616_, 4);
v___f_4621_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_4622_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_4617_, 2);
v___f_4623_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4623_, 0, v_toFunctor_4617_);
v___f_4624_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4624_, 0, v_toFunctor_4617_);
v___x_4625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4625_, 0, v___f_4623_);
lean_ctor_set(v___x_4625_, 1, v___f_4624_);
lean_inc(v_toSeqRight_4620_);
v___f_4626_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4626_, 0, v_toSeqRight_4620_);
lean_inc(v_toSeqLeft_4619_);
v___f_4627_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4627_, 0, v_toSeqLeft_4619_);
lean_inc(v_toSeq_4618_);
v___f_4628_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4628_, 0, v_toSeq_4618_);
v___x_4629_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4629_, 0, v___x_4625_);
lean_ctor_set(v___x_4629_, 1, v___f_4621_);
lean_ctor_set(v___x_4629_, 2, v___f_4628_);
lean_ctor_set(v___x_4629_, 3, v___f_4627_);
lean_ctor_set(v___x_4629_, 4, v___f_4626_);
v___x_4630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4630_, 0, v___x_4629_);
lean_ctor_set(v___x_4630_, 1, v___f_4622_);
v___x_4631_ = l_StateRefT_x27_instMonad___redArg(v___x_4630_);
v_toApplicative_4632_ = lean_ctor_get(v___x_4631_, 0);
v_isSharedCheck_4720_ = !lean_is_exclusive(v___x_4631_);
if (v_isSharedCheck_4720_ == 0)
{
lean_object* v_unused_4721_; 
v_unused_4721_ = lean_ctor_get(v___x_4631_, 1);
lean_dec(v_unused_4721_);
v___x_4634_ = v___x_4631_;
v_isShared_4635_ = v_isSharedCheck_4720_;
goto v_resetjp_4633_;
}
else
{
lean_inc(v_toApplicative_4632_);
lean_dec(v___x_4631_);
v___x_4634_ = lean_box(0);
v_isShared_4635_ = v_isSharedCheck_4720_;
goto v_resetjp_4633_;
}
v_resetjp_4633_:
{
lean_object* v_toFunctor_4636_; lean_object* v_toSeq_4637_; lean_object* v_toSeqLeft_4638_; lean_object* v_toSeqRight_4639_; lean_object* v___x_4641_; uint8_t v_isShared_4642_; uint8_t v_isSharedCheck_4718_; 
v_toFunctor_4636_ = lean_ctor_get(v_toApplicative_4632_, 0);
v_toSeq_4637_ = lean_ctor_get(v_toApplicative_4632_, 2);
v_toSeqLeft_4638_ = lean_ctor_get(v_toApplicative_4632_, 3);
v_toSeqRight_4639_ = lean_ctor_get(v_toApplicative_4632_, 4);
v_isSharedCheck_4718_ = !lean_is_exclusive(v_toApplicative_4632_);
if (v_isSharedCheck_4718_ == 0)
{
lean_object* v_unused_4719_; 
v_unused_4719_ = lean_ctor_get(v_toApplicative_4632_, 1);
lean_dec(v_unused_4719_);
v___x_4641_ = v_toApplicative_4632_;
v_isShared_4642_ = v_isSharedCheck_4718_;
goto v_resetjp_4640_;
}
else
{
lean_inc(v_toSeqRight_4639_);
lean_inc(v_toSeqLeft_4638_);
lean_inc(v_toSeq_4637_);
lean_inc(v_toFunctor_4636_);
lean_dec(v_toApplicative_4632_);
v___x_4641_ = lean_box(0);
v_isShared_4642_ = v_isSharedCheck_4718_;
goto v_resetjp_4640_;
}
v_resetjp_4640_:
{
lean_object* v___f_4643_; lean_object* v___f_4644_; lean_object* v___f_4645_; lean_object* v___f_4646_; lean_object* v___x_4647_; lean_object* v___f_4648_; lean_object* v___f_4649_; lean_object* v___f_4650_; lean_object* v___x_4652_; 
v___f_4643_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_4644_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_4636_);
v___f_4645_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4645_, 0, v_toFunctor_4636_);
v___f_4646_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4646_, 0, v_toFunctor_4636_);
v___x_4647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4647_, 0, v___f_4645_);
lean_ctor_set(v___x_4647_, 1, v___f_4646_);
v___f_4648_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4648_, 0, v_toSeqRight_4639_);
v___f_4649_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4649_, 0, v_toSeqLeft_4638_);
v___f_4650_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4650_, 0, v_toSeq_4637_);
if (v_isShared_4642_ == 0)
{
lean_ctor_set(v___x_4641_, 4, v___f_4648_);
lean_ctor_set(v___x_4641_, 3, v___f_4649_);
lean_ctor_set(v___x_4641_, 2, v___f_4650_);
lean_ctor_set(v___x_4641_, 1, v___f_4643_);
lean_ctor_set(v___x_4641_, 0, v___x_4647_);
v___x_4652_ = v___x_4641_;
goto v_reusejp_4651_;
}
else
{
lean_object* v_reuseFailAlloc_4717_; 
v_reuseFailAlloc_4717_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4717_, 0, v___x_4647_);
lean_ctor_set(v_reuseFailAlloc_4717_, 1, v___f_4643_);
lean_ctor_set(v_reuseFailAlloc_4717_, 2, v___f_4650_);
lean_ctor_set(v_reuseFailAlloc_4717_, 3, v___f_4649_);
lean_ctor_set(v_reuseFailAlloc_4717_, 4, v___f_4648_);
v___x_4652_ = v_reuseFailAlloc_4717_;
goto v_reusejp_4651_;
}
v_reusejp_4651_:
{
lean_object* v___x_4654_; 
if (v_isShared_4635_ == 0)
{
lean_ctor_set(v___x_4634_, 1, v___f_4644_);
lean_ctor_set(v___x_4634_, 0, v___x_4652_);
v___x_4654_ = v___x_4634_;
goto v_reusejp_4653_;
}
else
{
lean_object* v_reuseFailAlloc_4716_; 
v_reuseFailAlloc_4716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4716_, 0, v___x_4652_);
lean_ctor_set(v_reuseFailAlloc_4716_, 1, v___f_4644_);
v___x_4654_ = v_reuseFailAlloc_4716_;
goto v_reusejp_4653_;
}
v_reusejp_4653_:
{
lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v_toMonadRef_4663_; lean_object* v___f_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v_hypotheses_4667_; lean_object* v___x_4668_; lean_object* v_newHyps_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; lean_object* v___x_4672_; lean_object* v___f_4673_; lean_object* v___x_4674_; lean_object* v___x_22078__overap_4675_; lean_object* v___x_4676_; 
v___x_4655_ = l_StateRefT_x27_instMonad___redArg(v___x_4654_);
v___x_4656_ = l_ReaderT_instMonad___redArg(v___x_4655_);
v___x_4657_ = l_StateRefT_x27_instMonad___redArg(v___x_4656_);
v___x_4658_ = l_ReaderT_instMonad___redArg(v___x_4657_);
v___x_4659_ = l_ReaderT_instMonad___redArg(v___x_4658_);
v___x_4660_ = l_StateRefT_x27_instMonad___redArg(v___x_4659_);
v___x_4661_ = l_ReaderT_instMonad___redArg(v___x_4660_);
v___x_4662_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21);
v_toMonadRef_4663_ = lean_ctor_get(v___x_4662_, 0);
v___f_4664_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35);
v___x_4665_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10);
v___x_4666_ = lean_st_ref_get(v_a_4604_);
v_hypotheses_4667_ = lean_ctor_get(v___x_4666_, 3);
lean_inc_ref(v_hypotheses_4667_);
lean_dec(v___x_4666_);
v___x_4668_ = lean_array_get_size(v_hypotheses_4667_);
v_newHyps_4669_ = lean_mk_empty_array_with_capacity(v___x_4668_);
v___x_4670_ = lean_unsigned_to_nat(0u);
v___x_4671_ = lean_box(0);
v___x_4672_ = lean_box(v_cacheId_4600_);
lean_inc_ref(v_toMonadRef_4663_);
v___f_4673_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___lam__2___boxed), 26, 10);
lean_closure_set(v___f_4673_, 0, v___x_4668_);
lean_closure_set(v___f_4673_, 1, v_hypotheses_4667_);
lean_closure_set(v___f_4673_, 2, v___x_4672_);
lean_closure_set(v___f_4673_, 3, v_methods_4601_);
lean_closure_set(v___f_4673_, 4, v_config_4602_);
lean_closure_set(v___f_4673_, 5, v___x_4671_);
lean_closure_set(v___f_4673_, 6, v___x_4661_);
lean_closure_set(v___f_4673_, 7, v___x_4665_);
lean_closure_set(v___f_4673_, 8, v_toMonadRef_4663_);
lean_closure_set(v___f_4673_, 9, v___f_4664_);
v___x_4674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4674_, 0, v___x_4671_);
lean_ctor_set(v___x_4674_, 1, v_newHyps_4669_);
v___x_22078__overap_4675_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_4673_, v___x_4670_, v___x_4674_, lean_box(0));
lean_inc(v_a_4613_);
lean_inc_ref(v_a_4612_);
lean_inc(v_a_4611_);
lean_inc_ref(v_a_4610_);
lean_inc(v_a_4609_);
lean_inc_ref(v_a_4608_);
lean_inc(v_a_4607_);
lean_inc_ref(v_a_4606_);
lean_inc(v_a_4605_);
lean_inc(v_a_4604_);
lean_inc_ref(v_a_4603_);
v___x_4676_ = lean_apply_12(v___x_22078__overap_4675_, v_a_4603_, v_a_4604_, v_a_4605_, v_a_4606_, v_a_4607_, v_a_4608_, v_a_4609_, v_a_4610_, v_a_4611_, v_a_4612_, v_a_4613_, lean_box(0));
if (lean_obj_tag(v___x_4676_) == 0)
{
lean_object* v_a_4677_; lean_object* v___x_4679_; uint8_t v_isShared_4680_; uint8_t v_isSharedCheck_4707_; 
v_a_4677_ = lean_ctor_get(v___x_4676_, 0);
v_isSharedCheck_4707_ = !lean_is_exclusive(v___x_4676_);
if (v_isSharedCheck_4707_ == 0)
{
v___x_4679_ = v___x_4676_;
v_isShared_4680_ = v_isSharedCheck_4707_;
goto v_resetjp_4678_;
}
else
{
lean_inc(v_a_4677_);
lean_dec(v___x_4676_);
v___x_4679_ = lean_box(0);
v_isShared_4680_ = v_isSharedCheck_4707_;
goto v_resetjp_4678_;
}
v_resetjp_4678_:
{
lean_object* v_fst_4681_; 
v_fst_4681_ = lean_ctor_get(v_a_4677_, 0);
if (lean_obj_tag(v_fst_4681_) == 0)
{
lean_object* v_snd_4682_; lean_object* v___x_4683_; lean_object* v_caches_4684_; lean_object* v_typeAnalysis_4685_; lean_object* v_target_4686_; uint8_t v_didChange_4687_; lean_object* v_eprBvProblem_4688_; lean_object* v___x_4690_; uint8_t v_isShared_4691_; uint8_t v_isSharedCheck_4701_; 
v_snd_4682_ = lean_ctor_get(v_a_4677_, 1);
lean_inc(v_snd_4682_);
lean_dec(v_a_4677_);
v___x_4683_ = lean_st_ref_take(v_a_4604_);
v_caches_4684_ = lean_ctor_get(v___x_4683_, 0);
v_typeAnalysis_4685_ = lean_ctor_get(v___x_4683_, 1);
v_target_4686_ = lean_ctor_get(v___x_4683_, 2);
v_didChange_4687_ = lean_ctor_get_uint8(v___x_4683_, sizeof(void*)*5);
v_eprBvProblem_4688_ = lean_ctor_get(v___x_4683_, 4);
v_isSharedCheck_4701_ = !lean_is_exclusive(v___x_4683_);
if (v_isSharedCheck_4701_ == 0)
{
lean_object* v_unused_4702_; 
v_unused_4702_ = lean_ctor_get(v___x_4683_, 3);
lean_dec(v_unused_4702_);
v___x_4690_ = v___x_4683_;
v_isShared_4691_ = v_isSharedCheck_4701_;
goto v_resetjp_4689_;
}
else
{
lean_inc(v_eprBvProblem_4688_);
lean_inc(v_target_4686_);
lean_inc(v_typeAnalysis_4685_);
lean_inc(v_caches_4684_);
lean_dec(v___x_4683_);
v___x_4690_ = lean_box(0);
v_isShared_4691_ = v_isSharedCheck_4701_;
goto v_resetjp_4689_;
}
v_resetjp_4689_:
{
lean_object* v___x_4693_; 
if (v_isShared_4691_ == 0)
{
lean_ctor_set(v___x_4690_, 3, v_snd_4682_);
v___x_4693_ = v___x_4690_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v_caches_4684_);
lean_ctor_set(v_reuseFailAlloc_4700_, 1, v_typeAnalysis_4685_);
lean_ctor_set(v_reuseFailAlloc_4700_, 2, v_target_4686_);
lean_ctor_set(v_reuseFailAlloc_4700_, 3, v_snd_4682_);
lean_ctor_set(v_reuseFailAlloc_4700_, 4, v_eprBvProblem_4688_);
lean_ctor_set_uint8(v_reuseFailAlloc_4700_, sizeof(void*)*5, v_didChange_4687_);
v___x_4693_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
lean_object* v___x_4694_; uint8_t v___x_4695_; lean_object* v___x_4696_; lean_object* v___x_4698_; 
v___x_4694_ = lean_st_ref_put(v_a_4604_, v___x_4693_);
v___x_4695_ = 0;
v___x_4696_ = lean_box(v___x_4695_);
if (v_isShared_4680_ == 0)
{
lean_ctor_set(v___x_4679_, 0, v___x_4696_);
v___x_4698_ = v___x_4679_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4699_; 
v_reuseFailAlloc_4699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4699_, 0, v___x_4696_);
v___x_4698_ = v_reuseFailAlloc_4699_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
return v___x_4698_;
}
}
}
}
else
{
lean_object* v_val_4703_; lean_object* v___x_4705_; 
lean_inc_ref(v_fst_4681_);
lean_dec(v_a_4677_);
v_val_4703_ = lean_ctor_get(v_fst_4681_, 0);
lean_inc(v_val_4703_);
lean_dec_ref_known(v_fst_4681_, 1);
if (v_isShared_4680_ == 0)
{
lean_ctor_set(v___x_4679_, 0, v_val_4703_);
v___x_4705_ = v___x_4679_;
goto v_reusejp_4704_;
}
else
{
lean_object* v_reuseFailAlloc_4706_; 
v_reuseFailAlloc_4706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4706_, 0, v_val_4703_);
v___x_4705_ = v_reuseFailAlloc_4706_;
goto v_reusejp_4704_;
}
v_reusejp_4704_:
{
return v___x_4705_;
}
}
}
}
else
{
lean_object* v_a_4708_; lean_object* v___x_4710_; uint8_t v_isShared_4711_; uint8_t v_isSharedCheck_4715_; 
v_a_4708_ = lean_ctor_get(v___x_4676_, 0);
v_isSharedCheck_4715_ = !lean_is_exclusive(v___x_4676_);
if (v_isSharedCheck_4715_ == 0)
{
v___x_4710_ = v___x_4676_;
v_isShared_4711_ = v_isSharedCheck_4715_;
goto v_resetjp_4709_;
}
else
{
lean_inc(v_a_4708_);
lean_dec(v___x_4676_);
v___x_4710_ = lean_box(0);
v_isShared_4711_ = v_isSharedCheck_4715_;
goto v_resetjp_4709_;
}
v_resetjp_4709_:
{
lean_object* v___x_4713_; 
if (v_isShared_4711_ == 0)
{
v___x_4713_ = v___x_4710_;
goto v_reusejp_4712_;
}
else
{
lean_object* v_reuseFailAlloc_4714_; 
v_reuseFailAlloc_4714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4714_, 0, v_a_4708_);
v___x_4713_ = v_reuseFailAlloc_4714_;
goto v_reusejp_4712_;
}
v_reusejp_4712_:
{
return v___x_4713_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps___boxed(lean_object* v_cacheId_4722_, lean_object* v_methods_4723_, lean_object* v_config_4724_, lean_object* v_a_4725_, lean_object* v_a_4726_, lean_object* v_a_4727_, lean_object* v_a_4728_, lean_object* v_a_4729_, lean_object* v_a_4730_, lean_object* v_a_4731_, lean_object* v_a_4732_, lean_object* v_a_4733_, lean_object* v_a_4734_, lean_object* v_a_4735_, lean_object* v_a_4736_){
_start:
{
uint8_t v_cacheId_boxed_4737_; lean_object* v_res_4738_; 
v_cacheId_boxed_4737_ = lean_unbox(v_cacheId_4722_);
v_res_4738_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dsimpHyps(v_cacheId_boxed_4737_, v_methods_4723_, v_config_4724_, v_a_4725_, v_a_4726_, v_a_4727_, v_a_4728_, v_a_4729_, v_a_4730_, v_a_4731_, v_a_4732_, v_a_4733_, v_a_4734_, v_a_4735_);
lean_dec(v_a_4735_);
lean_dec_ref(v_a_4734_);
lean_dec(v_a_4733_);
lean_dec_ref(v_a_4732_);
lean_dec(v_a_4731_);
lean_dec_ref(v_a_4730_);
lean_dec(v_a_4729_);
lean_dec_ref(v_a_4728_);
lean_dec(v_a_4727_);
lean_dec(v_a_4726_);
lean_dec_ref(v_a_4725_);
return v_res_4738_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(lean_object* v_msgData_4739_, lean_object* v___y_4740_, lean_object* v___y_4741_, lean_object* v___y_4742_, lean_object* v___y_4743_){
_start:
{
lean_object* v___x_4745_; lean_object* v_env_4746_; uint8_t v___x_4747_; lean_object* v_env_4748_; lean_object* v___x_4749_; lean_object* v_toCold_4750_; lean_object* v_mctx_4751_; lean_object* v_lctx_4752_; lean_object* v_options_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; 
v___x_4745_ = lean_st_ref_get(v___y_4743_);
v_env_4746_ = lean_ctor_get(v___x_4745_, 0);
lean_inc_ref(v_env_4746_);
lean_dec(v___x_4745_);
v___x_4747_ = 0;
v_env_4748_ = l_Lean_Environment_setRecordingDeps(v_env_4746_, v___x_4747_);
v___x_4749_ = lean_st_ref_get(v___y_4741_);
v_toCold_4750_ = lean_ctor_get(v___y_4742_, 0);
v_mctx_4751_ = lean_ctor_get(v___x_4749_, 0);
lean_inc_ref(v_mctx_4751_);
lean_dec(v___x_4749_);
v_lctx_4752_ = lean_ctor_get(v___y_4740_, 2);
v_options_4753_ = lean_ctor_get(v_toCold_4750_, 2);
lean_inc_ref(v_options_4753_);
lean_inc_ref(v_lctx_4752_);
v___x_4754_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4754_, 0, v_env_4748_);
lean_ctor_set(v___x_4754_, 1, v_mctx_4751_);
lean_ctor_set(v___x_4754_, 2, v_lctx_4752_);
lean_ctor_set(v___x_4754_, 3, v_options_4753_);
v___x_4755_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4755_, 0, v___x_4754_);
lean_ctor_set(v___x_4755_, 1, v_msgData_4739_);
v___x_4756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4756_, 0, v___x_4755_);
return v___x_4756_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0___boxed(lean_object* v_msgData_4757_, lean_object* v___y_4758_, lean_object* v___y_4759_, lean_object* v___y_4760_, lean_object* v___y_4761_, lean_object* v___y_4762_){
_start:
{
lean_object* v_res_4763_; 
v_res_4763_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(v_msgData_4757_, v___y_4758_, v___y_4759_, v___y_4760_, v___y_4761_);
lean_dec(v___y_4761_);
lean_dec_ref(v___y_4760_);
lean_dec(v___y_4759_);
lean_dec_ref(v___y_4758_);
return v_res_4763_;
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4764_; double v___x_4765_; 
v___x_4764_ = lean_unsigned_to_nat(0u);
v___x_4765_ = lean_float_of_nat(v___x_4764_);
return v___x_4765_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(lean_object* v_cls_4769_, lean_object* v_msg_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_){
_start:
{
lean_object* v_ref_4776_; lean_object* v___x_4777_; lean_object* v_a_4778_; lean_object* v___x_4780_; uint8_t v_isShared_4781_; uint8_t v_isSharedCheck_4823_; 
v_ref_4776_ = lean_ctor_get(v___y_4773_, 2);
v___x_4777_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(v_msg_4770_, v___y_4771_, v___y_4772_, v___y_4773_, v___y_4774_);
v_a_4778_ = lean_ctor_get(v___x_4777_, 0);
v_isSharedCheck_4823_ = !lean_is_exclusive(v___x_4777_);
if (v_isSharedCheck_4823_ == 0)
{
v___x_4780_ = v___x_4777_;
v_isShared_4781_ = v_isSharedCheck_4823_;
goto v_resetjp_4779_;
}
else
{
lean_inc(v_a_4778_);
lean_dec(v___x_4777_);
v___x_4780_ = lean_box(0);
v_isShared_4781_ = v_isSharedCheck_4823_;
goto v_resetjp_4779_;
}
v_resetjp_4779_:
{
lean_object* v___x_4782_; lean_object* v_traceState_4783_; lean_object* v_env_4784_; lean_object* v_nextMacroScope_4785_; lean_object* v_ngen_4786_; lean_object* v_auxDeclNGen_4787_; lean_object* v_cache_4788_; lean_object* v_recordedDeps_4789_; lean_object* v_messages_4790_; lean_object* v_infoState_4791_; lean_object* v_snapshotTasks_4792_; lean_object* v___x_4794_; uint8_t v_isShared_4795_; uint8_t v_isSharedCheck_4822_; 
v___x_4782_ = lean_st_ref_take(v___y_4774_);
v_traceState_4783_ = lean_ctor_get(v___x_4782_, 4);
v_env_4784_ = lean_ctor_get(v___x_4782_, 0);
v_nextMacroScope_4785_ = lean_ctor_get(v___x_4782_, 1);
v_ngen_4786_ = lean_ctor_get(v___x_4782_, 2);
v_auxDeclNGen_4787_ = lean_ctor_get(v___x_4782_, 3);
v_cache_4788_ = lean_ctor_get(v___x_4782_, 5);
v_recordedDeps_4789_ = lean_ctor_get(v___x_4782_, 6);
v_messages_4790_ = lean_ctor_get(v___x_4782_, 7);
v_infoState_4791_ = lean_ctor_get(v___x_4782_, 8);
v_snapshotTasks_4792_ = lean_ctor_get(v___x_4782_, 9);
v_isSharedCheck_4822_ = !lean_is_exclusive(v___x_4782_);
if (v_isSharedCheck_4822_ == 0)
{
v___x_4794_ = v___x_4782_;
v_isShared_4795_ = v_isSharedCheck_4822_;
goto v_resetjp_4793_;
}
else
{
lean_inc(v_snapshotTasks_4792_);
lean_inc(v_infoState_4791_);
lean_inc(v_messages_4790_);
lean_inc(v_recordedDeps_4789_);
lean_inc(v_cache_4788_);
lean_inc(v_traceState_4783_);
lean_inc(v_auxDeclNGen_4787_);
lean_inc(v_ngen_4786_);
lean_inc(v_nextMacroScope_4785_);
lean_inc(v_env_4784_);
lean_dec(v___x_4782_);
v___x_4794_ = lean_box(0);
v_isShared_4795_ = v_isSharedCheck_4822_;
goto v_resetjp_4793_;
}
v_resetjp_4793_:
{
uint64_t v_tid_4796_; lean_object* v_traces_4797_; lean_object* v___x_4799_; uint8_t v_isShared_4800_; uint8_t v_isSharedCheck_4821_; 
v_tid_4796_ = lean_ctor_get_uint64(v_traceState_4783_, sizeof(void*)*1);
v_traces_4797_ = lean_ctor_get(v_traceState_4783_, 0);
v_isSharedCheck_4821_ = !lean_is_exclusive(v_traceState_4783_);
if (v_isSharedCheck_4821_ == 0)
{
v___x_4799_ = v_traceState_4783_;
v_isShared_4800_ = v_isSharedCheck_4821_;
goto v_resetjp_4798_;
}
else
{
lean_inc(v_traces_4797_);
lean_dec(v_traceState_4783_);
v___x_4799_ = lean_box(0);
v_isShared_4800_ = v_isSharedCheck_4821_;
goto v_resetjp_4798_;
}
v_resetjp_4798_:
{
lean_object* v___x_4801_; lean_object* v___x_4802_; double v___x_4803_; uint8_t v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; lean_object* v___x_4810_; lean_object* v___x_4812_; 
v___x_4801_ = lean_box(0);
v___x_4802_ = lean_box(0);
v___x_4803_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0);
v___x_4804_ = 0;
v___x_4805_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1));
v___x_4806_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4806_, 0, v_cls_4769_);
lean_ctor_set(v___x_4806_, 1, v___x_4802_);
lean_ctor_set(v___x_4806_, 2, v___x_4805_);
lean_ctor_set_float(v___x_4806_, sizeof(void*)*3, v___x_4803_);
lean_ctor_set_float(v___x_4806_, sizeof(void*)*3 + 8, v___x_4803_);
lean_ctor_set_uint8(v___x_4806_, sizeof(void*)*3 + 16, v___x_4804_);
v___x_4807_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2));
v___x_4808_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_4808_, 0, v___x_4806_);
lean_ctor_set(v___x_4808_, 1, v_a_4778_);
lean_ctor_set(v___x_4808_, 2, v___x_4807_);
lean_inc(v_ref_4776_);
v___x_4809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4809_, 0, v_ref_4776_);
lean_ctor_set(v___x_4809_, 1, v___x_4808_);
v___x_4810_ = l_Lean_PersistentArray_push___redArg(v_traces_4797_, v___x_4809_);
if (v_isShared_4800_ == 0)
{
lean_ctor_set(v___x_4799_, 0, v___x_4810_);
v___x_4812_ = v___x_4799_;
goto v_reusejp_4811_;
}
else
{
lean_object* v_reuseFailAlloc_4820_; 
v_reuseFailAlloc_4820_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_4820_, 0, v___x_4810_);
lean_ctor_set_uint64(v_reuseFailAlloc_4820_, sizeof(void*)*1, v_tid_4796_);
v___x_4812_ = v_reuseFailAlloc_4820_;
goto v_reusejp_4811_;
}
v_reusejp_4811_:
{
lean_object* v___x_4814_; 
if (v_isShared_4795_ == 0)
{
lean_ctor_set(v___x_4794_, 4, v___x_4812_);
v___x_4814_ = v___x_4794_;
goto v_reusejp_4813_;
}
else
{
lean_object* v_reuseFailAlloc_4819_; 
v_reuseFailAlloc_4819_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4819_, 0, v_env_4784_);
lean_ctor_set(v_reuseFailAlloc_4819_, 1, v_nextMacroScope_4785_);
lean_ctor_set(v_reuseFailAlloc_4819_, 2, v_ngen_4786_);
lean_ctor_set(v_reuseFailAlloc_4819_, 3, v_auxDeclNGen_4787_);
lean_ctor_set(v_reuseFailAlloc_4819_, 4, v___x_4812_);
lean_ctor_set(v_reuseFailAlloc_4819_, 5, v_cache_4788_);
lean_ctor_set(v_reuseFailAlloc_4819_, 6, v_recordedDeps_4789_);
lean_ctor_set(v_reuseFailAlloc_4819_, 7, v_messages_4790_);
lean_ctor_set(v_reuseFailAlloc_4819_, 8, v_infoState_4791_);
lean_ctor_set(v_reuseFailAlloc_4819_, 9, v_snapshotTasks_4792_);
v___x_4814_ = v_reuseFailAlloc_4819_;
goto v_reusejp_4813_;
}
v_reusejp_4813_:
{
lean_object* v___x_4815_; lean_object* v___x_4817_; 
v___x_4815_ = lean_st_ref_put(v___y_4774_, v___x_4814_);
if (v_isShared_4781_ == 0)
{
lean_ctor_set(v___x_4780_, 0, v___x_4801_);
v___x_4817_ = v___x_4780_;
goto v_reusejp_4816_;
}
else
{
lean_object* v_reuseFailAlloc_4818_; 
v_reuseFailAlloc_4818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4818_, 0, v___x_4801_);
v___x_4817_ = v_reuseFailAlloc_4818_;
goto v_reusejp_4816_;
}
v_reusejp_4816_:
{
return v___x_4817_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___boxed(lean_object* v_cls_4824_, lean_object* v_msg_4825_, lean_object* v___y_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_, lean_object* v___y_4830_){
_start:
{
lean_object* v_res_4831_; 
v_res_4831_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(v_cls_4824_, v_msg_4825_, v___y_4826_, v___y_4827_, v___y_4828_, v___y_4829_);
lean_dec(v___y_4829_);
lean_dec_ref(v___y_4828_);
lean_dec(v___y_4827_);
lean_dec_ref(v___y_4826_);
return v_res_4831_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(uint8_t v___x_4832_, lean_object* v___f_4833_, lean_object* v_____r_4834_, lean_object* v___y_4835_, lean_object* v___y_4836_, lean_object* v___y_4837_, lean_object* v___y_4838_, lean_object* v___y_4839_, lean_object* v___y_4840_, lean_object* v___y_4841_, lean_object* v___y_4842_, lean_object* v___y_4843_, lean_object* v___y_4844_, lean_object* v___y_4845_, lean_object* v___y_4846_){
_start:
{
lean_object* v___x_4848_; lean_object* v_caches_4849_; lean_object* v_typeAnalysis_4850_; lean_object* v_target_4851_; lean_object* v_hypotheses_4852_; lean_object* v_eprBvProblem_4853_; lean_object* v___x_4855_; uint8_t v_isShared_4856_; uint8_t v_isSharedCheck_4863_; 
v___x_4848_ = lean_st_ref_take(v___y_4837_);
v_caches_4849_ = lean_ctor_get(v___x_4848_, 0);
v_typeAnalysis_4850_ = lean_ctor_get(v___x_4848_, 1);
v_target_4851_ = lean_ctor_get(v___x_4848_, 2);
v_hypotheses_4852_ = lean_ctor_get(v___x_4848_, 3);
v_eprBvProblem_4853_ = lean_ctor_get(v___x_4848_, 4);
v_isSharedCheck_4863_ = !lean_is_exclusive(v___x_4848_);
if (v_isSharedCheck_4863_ == 0)
{
v___x_4855_ = v___x_4848_;
v_isShared_4856_ = v_isSharedCheck_4863_;
goto v_resetjp_4854_;
}
else
{
lean_inc(v_eprBvProblem_4853_);
lean_inc(v_hypotheses_4852_);
lean_inc(v_target_4851_);
lean_inc(v_typeAnalysis_4850_);
lean_inc(v_caches_4849_);
lean_dec(v___x_4848_);
v___x_4855_ = lean_box(0);
v_isShared_4856_ = v_isSharedCheck_4863_;
goto v_resetjp_4854_;
}
v_resetjp_4854_:
{
lean_object* v___x_4857_; lean_object* v___x_4859_; 
v___x_4857_ = lean_box(0);
if (v_isShared_4856_ == 0)
{
v___x_4859_ = v___x_4855_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4862_; 
v_reuseFailAlloc_4862_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4862_, 0, v_caches_4849_);
lean_ctor_set(v_reuseFailAlloc_4862_, 1, v_typeAnalysis_4850_);
lean_ctor_set(v_reuseFailAlloc_4862_, 2, v_target_4851_);
lean_ctor_set(v_reuseFailAlloc_4862_, 3, v_hypotheses_4852_);
lean_ctor_set(v_reuseFailAlloc_4862_, 4, v_eprBvProblem_4853_);
v___x_4859_ = v_reuseFailAlloc_4862_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
lean_object* v___x_4860_; lean_object* v___x_4861_; 
lean_ctor_set_uint8(v___x_4859_, sizeof(void*)*5, v___x_4832_);
v___x_4860_ = lean_st_ref_put(v___y_4837_, v___x_4859_);
lean_inc(v___y_4846_);
lean_inc_ref(v___y_4845_);
lean_inc(v___y_4844_);
lean_inc_ref(v___y_4843_);
lean_inc(v___y_4842_);
lean_inc_ref(v___y_4841_);
lean_inc(v___y_4840_);
lean_inc_ref(v___y_4839_);
lean_inc(v___y_4838_);
lean_inc(v___y_4837_);
lean_inc_ref(v___y_4836_);
lean_inc(v___y_4835_);
v___x_4861_ = lean_apply_14(v___f_4833_, v___x_4857_, v___y_4835_, v___y_4836_, v___y_4837_, v___y_4838_, v___y_4839_, v___y_4840_, v___y_4841_, v___y_4842_, v___y_4843_, v___y_4844_, v___y_4845_, v___y_4846_, lean_box(0));
return v___x_4861_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1___boxed(lean_object* v___x_4864_, lean_object* v___f_4865_, lean_object* v_____r_4866_, lean_object* v___y_4867_, lean_object* v___y_4868_, lean_object* v___y_4869_, lean_object* v___y_4870_, lean_object* v___y_4871_, lean_object* v___y_4872_, lean_object* v___y_4873_, lean_object* v___y_4874_, lean_object* v___y_4875_, lean_object* v___y_4876_, lean_object* v___y_4877_, lean_object* v___y_4878_, lean_object* v___y_4879_){
_start:
{
uint8_t v___x_35907__boxed_4880_; lean_object* v_res_4881_; 
v___x_35907__boxed_4880_ = lean_unbox(v___x_4864_);
v_res_4881_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_35907__boxed_4880_, v___f_4865_, v_____r_4866_, v___y_4867_, v___y_4868_, v___y_4869_, v___y_4870_, v___y_4871_, v___y_4872_, v___y_4873_, v___y_4874_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_);
lean_dec(v___y_4878_);
lean_dec_ref(v___y_4877_);
lean_dec(v___y_4876_);
lean_dec_ref(v___y_4875_);
lean_dec(v___y_4874_);
lean_dec_ref(v___y_4873_);
lean_dec(v___y_4872_);
lean_dec_ref(v___y_4871_);
lean_dec(v___y_4870_);
lean_dec(v___y_4869_);
lean_dec_ref(v___y_4868_);
lean_dec(v___y_4867_);
return v_res_4881_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(lean_object* v_snd_4882_, lean_object* v_a_4883_, lean_object* v___x_4884_, lean_object* v_____r_4885_, lean_object* v___y_4886_, lean_object* v___y_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_, lean_object* v___y_4893_, lean_object* v___y_4894_, lean_object* v___y_4895_, lean_object* v___y_4896_, lean_object* v___y_4897_){
_start:
{
lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; 
v___x_4899_ = lean_array_push(v_snd_4882_, v_a_4883_);
v___x_4900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4900_, 0, v___x_4884_);
lean_ctor_set(v___x_4900_, 1, v___x_4899_);
v___x_4901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4901_, 0, v___x_4900_);
v___x_4902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4902_, 0, v___x_4901_);
return v___x_4902_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_snd_4903_ = _args[0];
lean_object* v_a_4904_ = _args[1];
lean_object* v___x_4905_ = _args[2];
lean_object* v_____r_4906_ = _args[3];
lean_object* v___y_4907_ = _args[4];
lean_object* v___y_4908_ = _args[5];
lean_object* v___y_4909_ = _args[6];
lean_object* v___y_4910_ = _args[7];
lean_object* v___y_4911_ = _args[8];
lean_object* v___y_4912_ = _args[9];
lean_object* v___y_4913_ = _args[10];
lean_object* v___y_4914_ = _args[11];
lean_object* v___y_4915_ = _args[12];
lean_object* v___y_4916_ = _args[13];
lean_object* v___y_4917_ = _args[14];
lean_object* v___y_4918_ = _args[15];
lean_object* v___y_4919_ = _args[16];
_start:
{
lean_object* v_res_4920_; 
v_res_4920_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(v_snd_4903_, v_a_4904_, v___x_4905_, v_____r_4906_, v___y_4907_, v___y_4908_, v___y_4909_, v___y_4910_, v___y_4911_, v___y_4912_, v___y_4913_, v___y_4914_, v___y_4915_, v___y_4916_, v___y_4917_, v___y_4918_);
lean_dec(v___y_4918_);
lean_dec_ref(v___y_4917_);
lean_dec(v___y_4916_);
lean_dec_ref(v___y_4915_);
lean_dec(v___y_4914_);
lean_dec_ref(v___y_4913_);
lean_dec(v___y_4912_);
lean_dec_ref(v___y_4911_);
lean_dec(v___y_4910_);
lean_dec(v___y_4909_);
lean_dec_ref(v___y_4908_);
lean_dec(v___y_4907_);
return v_res_4920_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize(size_t v_upperBound_4921_, lean_object* v___x_4922_, lean_object* v_methods_4923_, lean_object* v_config_4924_, size_t v_a_4925_, lean_object* v_b_4926_, lean_object* v___y_4927_, lean_object* v___y_4928_, lean_object* v___y_4929_, lean_object* v___y_4930_, lean_object* v___y_4931_, lean_object* v___y_4932_, lean_object* v___y_4933_, lean_object* v___y_4934_, lean_object* v___y_4935_, lean_object* v___y_4936_, lean_object* v___y_4937_, lean_object* v___y_4938_){
_start:
{
uint8_t v___x_4940_; 
v___x_4940_ = lean_usize_dec_lt(v_a_4925_, v_upperBound_4921_);
if (v___x_4940_ == 0)
{
lean_object* v___x_4941_; 
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v___x_4941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4941_, 0, v_b_4926_);
return v___x_4941_;
}
else
{
lean_object* v_snd_4942_; lean_object* v___x_4944_; uint8_t v_isShared_4945_; uint8_t v_isSharedCheck_5063_; 
v_snd_4942_ = lean_ctor_get(v_b_4926_, 1);
v_isSharedCheck_5063_ = !lean_is_exclusive(v_b_4926_);
if (v_isSharedCheck_5063_ == 0)
{
lean_object* v_unused_5064_; 
v_unused_5064_ = lean_ctor_get(v_b_4926_, 0);
lean_dec(v_unused_5064_);
v___x_4944_ = v_b_4926_;
v_isShared_4945_ = v_isSharedCheck_5063_;
goto v_resetjp_4943_;
}
else
{
lean_inc(v_snd_4942_);
lean_dec(v_b_4926_);
v___x_4944_ = lean_box(0);
v_isShared_4945_ = v_isSharedCheck_5063_;
goto v_resetjp_4943_;
}
v_resetjp_4943_:
{
lean_object* v___y_4947_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; lean_object* v___x_4972_; lean_object* v___x_4973_; lean_object* v_type_4974_; lean_object* v___x_4975_; lean_object* v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; 
v___x_4969_ = lean_box(0);
v___x_4970_ = lean_array_uget_borrowed(v___x_4922_, v_a_4925_);
v___x_4971_ = lean_st_ref_take(v___y_4927_);
v___x_4972_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0);
v___x_4973_ = lean_st_ref_put(v___y_4927_, v___x_4972_);
v_type_4974_ = lean_ctor_get(v___x_4970_, 1);
v___x_4975_ = lean_unsigned_to_nat(0u);
v___x_4976_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4976_, 0, v___x_4975_);
lean_ctor_set(v___x_4976_, 1, v___x_4971_);
lean_ctor_set(v___x_4976_, 2, v___x_4972_);
lean_ctor_set(v___x_4976_, 3, v___x_4972_);
lean_inc_ref(v_type_4974_);
v___x_4977_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Simp_simp___boxed), 11, 1);
lean_closure_set(v___x_4977_, 0, v_type_4974_);
lean_inc_ref(v_config_4924_);
lean_inc_ref(v_methods_4923_);
v___x_4978_ = l_Lean_Meta_Sym_Simp_SimpM_run___redArg(v___x_4977_, v_methods_4923_, v_config_4924_, v___x_4976_, v___y_4933_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
if (lean_obj_tag(v___x_4978_) == 0)
{
lean_object* v_a_4979_; lean_object* v_snd_4980_; lean_object* v_fst_4981_; lean_object* v___x_4983_; uint8_t v_isShared_4984_; uint8_t v_isSharedCheck_5054_; 
v_a_4979_ = lean_ctor_get(v___x_4978_, 0);
lean_inc(v_a_4979_);
lean_dec_ref_known(v___x_4978_, 1);
v_snd_4980_ = lean_ctor_get(v_a_4979_, 1);
v_fst_4981_ = lean_ctor_get(v_a_4979_, 0);
v_isSharedCheck_5054_ = !lean_is_exclusive(v_a_4979_);
if (v_isSharedCheck_5054_ == 0)
{
v___x_4983_ = v_a_4979_;
v_isShared_4984_ = v_isSharedCheck_5054_;
goto v_resetjp_4982_;
}
else
{
lean_inc(v_snd_4980_);
lean_inc(v_fst_4981_);
lean_dec(v_a_4979_);
v___x_4983_ = lean_box(0);
v_isShared_4984_ = v_isSharedCheck_5054_;
goto v_resetjp_4982_;
}
v_resetjp_4982_:
{
lean_object* v_persistentCache_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; 
v_persistentCache_4985_ = lean_ctor_get(v_snd_4980_, 1);
lean_inc_ref(v_persistentCache_4985_);
lean_dec(v_snd_4980_);
v___x_4986_ = lean_st_ref_swap(v___y_4927_, v_persistentCache_4985_);
lean_dec(v___x_4986_);
lean_inc(v___x_4970_);
v___x_4987_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(v___x_4970_, v_fst_4981_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
if (lean_obj_tag(v___x_4987_) == 0)
{
lean_object* v_a_4988_; lean_object* v_type_4989_; lean_object* v_value_4990_; uint8_t v___x_4991_; 
v_a_4988_ = lean_ctor_get(v___x_4987_, 0);
lean_inc(v_a_4988_);
lean_dec_ref_known(v___x_4987_, 1);
v_type_4989_ = lean_ctor_get(v_a_4988_, 1);
v_value_4990_ = lean_ctor_get(v_a_4988_, 2);
v___x_4991_ = l_Lean_Expr_isFalse(v_type_4989_);
if (v___x_4991_ == 0)
{
uint8_t v___x_4992_; 
lean_del_object(v___x_4983_);
v___x_4992_ = lean_expr_eqv(v_type_4974_, v_type_4989_);
if (v___x_4992_ == 0)
{
lean_object* v_toCold_4993_; lean_object* v_options_4994_; lean_object* v_inheritedTraceOptions_4995_; uint8_t v_hasTrace_4996_; lean_object* v___f_4997_; 
lean_inc_ref(v_type_4989_);
v_toCold_4993_ = lean_ctor_get(v___y_4937_, 0);
v_options_4994_ = lean_ctor_get(v_toCold_4993_, 2);
v_inheritedTraceOptions_4995_ = lean_ctor_get(v_toCold_4993_, 11);
v_hasTrace_4996_ = lean_ctor_get_uint8(v_options_4994_, sizeof(void*)*1);
v___f_4997_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed), 17, 3);
lean_closure_set(v___f_4997_, 0, v_snd_4942_);
lean_closure_set(v___f_4997_, 1, v_a_4988_);
lean_closure_set(v___f_4997_, 2, v___x_4969_);
if (v_hasTrace_4996_ == 0)
{
lean_dec_ref(v_type_4989_);
lean_del_object(v___x_4944_);
goto v___jp_4998_;
}
else
{
lean_object* v___x_5001_; lean_object* v___x_5002_; uint8_t v___x_5003_; 
v___x_5001_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_5002_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_5003_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4995_, v_options_4994_, v___x_5002_);
if (v___x_5003_ == 0)
{
lean_dec_ref(v_type_4989_);
lean_del_object(v___x_4944_);
goto v___jp_4998_;
}
else
{
lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5007_; 
lean_inc_ref(v_type_4974_);
v___x_5004_ = l_Lean_MessageData_ofExpr(v_type_4974_);
v___x_5005_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
if (v_isShared_4945_ == 0)
{
lean_ctor_set_tag(v___x_4944_, 7);
lean_ctor_set(v___x_4944_, 1, v___x_5005_);
lean_ctor_set(v___x_4944_, 0, v___x_5004_);
v___x_5007_ = v___x_4944_;
goto v_reusejp_5006_;
}
else
{
lean_object* v_reuseFailAlloc_5021_; 
v_reuseFailAlloc_5021_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5021_, 0, v___x_5004_);
lean_ctor_set(v_reuseFailAlloc_5021_, 1, v___x_5005_);
v___x_5007_ = v_reuseFailAlloc_5021_;
goto v_reusejp_5006_;
}
v_reusejp_5006_:
{
lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; 
v___x_5008_ = l_Lean_MessageData_ofExpr(v_type_4989_);
v___x_5009_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5009_, 0, v___x_5007_);
lean_ctor_set(v___x_5009_, 1, v___x_5008_);
v___x_5010_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(v___x_5001_, v___x_5009_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
if (lean_obj_tag(v___x_5010_) == 0)
{
lean_object* v_a_5011_; lean_object* v___x_5012_; 
v_a_5011_ = lean_ctor_get(v___x_5010_, 0);
lean_inc(v_a_5011_);
lean_dec_ref_known(v___x_5010_, 1);
v___x_5012_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_4940_, v___f_4997_, v_a_5011_, v___y_4927_, v___y_4928_, v___y_4929_, v___y_4930_, v___y_4931_, v___y_4932_, v___y_4933_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
v___y_4947_ = v___x_5012_;
goto v___jp_4946_;
}
else
{
lean_object* v_a_5013_; lean_object* v___x_5015_; uint8_t v_isShared_5016_; uint8_t v_isSharedCheck_5020_; 
lean_dec_ref(v___f_4997_);
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v_a_5013_ = lean_ctor_get(v___x_5010_, 0);
v_isSharedCheck_5020_ = !lean_is_exclusive(v___x_5010_);
if (v_isSharedCheck_5020_ == 0)
{
v___x_5015_ = v___x_5010_;
v_isShared_5016_ = v_isSharedCheck_5020_;
goto v_resetjp_5014_;
}
else
{
lean_inc(v_a_5013_);
lean_dec(v___x_5010_);
v___x_5015_ = lean_box(0);
v_isShared_5016_ = v_isSharedCheck_5020_;
goto v_resetjp_5014_;
}
v_resetjp_5014_:
{
lean_object* v___x_5018_; 
if (v_isShared_5016_ == 0)
{
v___x_5018_ = v___x_5015_;
goto v_reusejp_5017_;
}
else
{
lean_object* v_reuseFailAlloc_5019_; 
v_reuseFailAlloc_5019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5019_, 0, v_a_5013_);
v___x_5018_ = v_reuseFailAlloc_5019_;
goto v_reusejp_5017_;
}
v_reusejp_5017_:
{
return v___x_5018_;
}
}
}
}
}
}
v___jp_4998_:
{
lean_object* v___x_4999_; lean_object* v___x_5000_; 
v___x_4999_ = lean_box(0);
v___x_5000_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_4940_, v___f_4997_, v___x_4999_, v___y_4927_, v___y_4928_, v___y_4929_, v___y_4930_, v___y_4931_, v___y_4932_, v___y_4933_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
v___y_4947_ = v___x_5000_;
goto v___jp_4946_;
}
}
else
{
lean_object* v___x_5022_; lean_object* v___x_5023_; 
lean_del_object(v___x_4944_);
v___x_5022_ = lean_box(0);
v___x_5023_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(v_snd_4942_, v_a_4988_, v___x_4969_, v___x_5022_, v___y_4927_, v___y_4928_, v___y_4929_, v___y_4930_, v___y_4931_, v___y_4932_, v___y_4933_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
v___y_4947_ = v___x_5023_;
goto v___jp_4946_;
}
}
else
{
lean_object* v___x_5024_; 
lean_inc_ref(v_value_4990_);
lean_dec(v_a_4988_);
lean_del_object(v___x_4944_);
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v___x_5024_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_4990_, v___y_4929_, v___y_4930_, v___y_4931_, v___y_4932_, v___y_4933_, v___y_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_);
if (lean_obj_tag(v___x_5024_) == 0)
{
lean_object* v___x_5026_; uint8_t v_isShared_5027_; uint8_t v_isSharedCheck_5036_; 
v_isSharedCheck_5036_ = !lean_is_exclusive(v___x_5024_);
if (v_isSharedCheck_5036_ == 0)
{
lean_object* v_unused_5037_; 
v_unused_5037_ = lean_ctor_get(v___x_5024_, 0);
lean_dec(v_unused_5037_);
v___x_5026_ = v___x_5024_;
v_isShared_5027_ = v_isSharedCheck_5036_;
goto v_resetjp_5025_;
}
else
{
lean_dec(v___x_5024_);
v___x_5026_ = lean_box(0);
v_isShared_5027_ = v_isSharedCheck_5036_;
goto v_resetjp_5025_;
}
v_resetjp_5025_:
{
lean_object* v___x_5028_; lean_object* v___x_5029_; lean_object* v___x_5031_; 
v___x_5028_ = lean_box(v___x_4940_);
v___x_5029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5029_, 0, v___x_5028_);
if (v_isShared_4984_ == 0)
{
lean_ctor_set(v___x_4983_, 1, v_snd_4942_);
lean_ctor_set(v___x_4983_, 0, v___x_5029_);
v___x_5031_ = v___x_4983_;
goto v_reusejp_5030_;
}
else
{
lean_object* v_reuseFailAlloc_5035_; 
v_reuseFailAlloc_5035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5035_, 0, v___x_5029_);
lean_ctor_set(v_reuseFailAlloc_5035_, 1, v_snd_4942_);
v___x_5031_ = v_reuseFailAlloc_5035_;
goto v_reusejp_5030_;
}
v_reusejp_5030_:
{
lean_object* v___x_5033_; 
if (v_isShared_5027_ == 0)
{
lean_ctor_set(v___x_5026_, 0, v___x_5031_);
v___x_5033_ = v___x_5026_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5034_; 
v_reuseFailAlloc_5034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5034_, 0, v___x_5031_);
v___x_5033_ = v_reuseFailAlloc_5034_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
return v___x_5033_;
}
}
}
}
else
{
lean_object* v_a_5038_; lean_object* v___x_5040_; uint8_t v_isShared_5041_; uint8_t v_isSharedCheck_5045_; 
lean_del_object(v___x_4983_);
lean_dec(v_snd_4942_);
v_a_5038_ = lean_ctor_get(v___x_5024_, 0);
v_isSharedCheck_5045_ = !lean_is_exclusive(v___x_5024_);
if (v_isSharedCheck_5045_ == 0)
{
v___x_5040_ = v___x_5024_;
v_isShared_5041_ = v_isSharedCheck_5045_;
goto v_resetjp_5039_;
}
else
{
lean_inc(v_a_5038_);
lean_dec(v___x_5024_);
v___x_5040_ = lean_box(0);
v_isShared_5041_ = v_isSharedCheck_5045_;
goto v_resetjp_5039_;
}
v_resetjp_5039_:
{
lean_object* v___x_5043_; 
if (v_isShared_5041_ == 0)
{
v___x_5043_ = v___x_5040_;
goto v_reusejp_5042_;
}
else
{
lean_object* v_reuseFailAlloc_5044_; 
v_reuseFailAlloc_5044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5044_, 0, v_a_5038_);
v___x_5043_ = v_reuseFailAlloc_5044_;
goto v_reusejp_5042_;
}
v_reusejp_5042_:
{
return v___x_5043_;
}
}
}
}
}
else
{
lean_object* v_a_5046_; lean_object* v___x_5048_; uint8_t v_isShared_5049_; uint8_t v_isSharedCheck_5053_; 
lean_del_object(v___x_4983_);
lean_del_object(v___x_4944_);
lean_dec(v_snd_4942_);
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v_a_5046_ = lean_ctor_get(v___x_4987_, 0);
v_isSharedCheck_5053_ = !lean_is_exclusive(v___x_4987_);
if (v_isSharedCheck_5053_ == 0)
{
v___x_5048_ = v___x_4987_;
v_isShared_5049_ = v_isSharedCheck_5053_;
goto v_resetjp_5047_;
}
else
{
lean_inc(v_a_5046_);
lean_dec(v___x_4987_);
v___x_5048_ = lean_box(0);
v_isShared_5049_ = v_isSharedCheck_5053_;
goto v_resetjp_5047_;
}
v_resetjp_5047_:
{
lean_object* v___x_5051_; 
if (v_isShared_5049_ == 0)
{
v___x_5051_ = v___x_5048_;
goto v_reusejp_5050_;
}
else
{
lean_object* v_reuseFailAlloc_5052_; 
v_reuseFailAlloc_5052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5052_, 0, v_a_5046_);
v___x_5051_ = v_reuseFailAlloc_5052_;
goto v_reusejp_5050_;
}
v_reusejp_5050_:
{
return v___x_5051_;
}
}
}
}
}
else
{
lean_object* v_a_5055_; lean_object* v___x_5057_; uint8_t v_isShared_5058_; uint8_t v_isSharedCheck_5062_; 
lean_del_object(v___x_4944_);
lean_dec(v_snd_4942_);
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v_a_5055_ = lean_ctor_get(v___x_4978_, 0);
v_isSharedCheck_5062_ = !lean_is_exclusive(v___x_4978_);
if (v_isSharedCheck_5062_ == 0)
{
v___x_5057_ = v___x_4978_;
v_isShared_5058_ = v_isSharedCheck_5062_;
goto v_resetjp_5056_;
}
else
{
lean_inc(v_a_5055_);
lean_dec(v___x_4978_);
v___x_5057_ = lean_box(0);
v_isShared_5058_ = v_isSharedCheck_5062_;
goto v_resetjp_5056_;
}
v_resetjp_5056_:
{
lean_object* v___x_5060_; 
if (v_isShared_5058_ == 0)
{
v___x_5060_ = v___x_5057_;
goto v_reusejp_5059_;
}
else
{
lean_object* v_reuseFailAlloc_5061_; 
v_reuseFailAlloc_5061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5061_, 0, v_a_5055_);
v___x_5060_ = v_reuseFailAlloc_5061_;
goto v_reusejp_5059_;
}
v_reusejp_5059_:
{
return v___x_5060_;
}
}
}
v___jp_4946_:
{
if (lean_obj_tag(v___y_4947_) == 0)
{
lean_object* v_a_4948_; lean_object* v___x_4950_; uint8_t v_isShared_4951_; uint8_t v_isSharedCheck_4960_; 
v_a_4948_ = lean_ctor_get(v___y_4947_, 0);
v_isSharedCheck_4960_ = !lean_is_exclusive(v___y_4947_);
if (v_isSharedCheck_4960_ == 0)
{
v___x_4950_ = v___y_4947_;
v_isShared_4951_ = v_isSharedCheck_4960_;
goto v_resetjp_4949_;
}
else
{
lean_inc(v_a_4948_);
lean_dec(v___y_4947_);
v___x_4950_ = lean_box(0);
v_isShared_4951_ = v_isSharedCheck_4960_;
goto v_resetjp_4949_;
}
v_resetjp_4949_:
{
if (lean_obj_tag(v_a_4948_) == 0)
{
lean_object* v_a_4952_; lean_object* v___x_4954_; 
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v_a_4952_ = lean_ctor_get(v_a_4948_, 0);
lean_inc(v_a_4952_);
lean_dec_ref_known(v_a_4948_, 1);
if (v_isShared_4951_ == 0)
{
lean_ctor_set(v___x_4950_, 0, v_a_4952_);
v___x_4954_ = v___x_4950_;
goto v_reusejp_4953_;
}
else
{
lean_object* v_reuseFailAlloc_4955_; 
v_reuseFailAlloc_4955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4955_, 0, v_a_4952_);
v___x_4954_ = v_reuseFailAlloc_4955_;
goto v_reusejp_4953_;
}
v_reusejp_4953_:
{
return v___x_4954_;
}
}
else
{
lean_object* v_a_4956_; size_t v___x_4957_; size_t v___x_4958_; 
lean_del_object(v___x_4950_);
v_a_4956_ = lean_ctor_get(v_a_4948_, 0);
lean_inc(v_a_4956_);
lean_dec_ref_known(v_a_4948_, 1);
v___x_4957_ = ((size_t)1ULL);
v___x_4958_ = lean_usize_add(v_a_4925_, v___x_4957_);
v_a_4925_ = v___x_4958_;
v_b_4926_ = v_a_4956_;
goto _start;
}
}
}
else
{
lean_object* v_a_4961_; lean_object* v___x_4963_; uint8_t v_isShared_4964_; uint8_t v_isSharedCheck_4968_; 
lean_dec_ref(v_config_4924_);
lean_dec_ref(v_methods_4923_);
v_a_4961_ = lean_ctor_get(v___y_4947_, 0);
v_isSharedCheck_4968_ = !lean_is_exclusive(v___y_4947_);
if (v_isSharedCheck_4968_ == 0)
{
v___x_4963_ = v___y_4947_;
v_isShared_4964_ = v_isSharedCheck_4968_;
goto v_resetjp_4962_;
}
else
{
lean_inc(v_a_4961_);
lean_dec(v___y_4947_);
v___x_4963_ = lean_box(0);
v_isShared_4964_ = v_isSharedCheck_4968_;
goto v_resetjp_4962_;
}
v_resetjp_4962_:
{
lean_object* v___x_4966_; 
if (v_isShared_4964_ == 0)
{
v___x_4966_ = v___x_4963_;
goto v_reusejp_4965_;
}
else
{
lean_object* v_reuseFailAlloc_4967_; 
v_reuseFailAlloc_4967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4967_, 0, v_a_4961_);
v___x_4966_ = v_reuseFailAlloc_4967_;
goto v_reusejp_4965_;
}
v_reusejp_4965_:
{
return v___x_4966_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg(lean_object* v_upperBound_5065_, lean_object* v___x_5066_, lean_object* v_methods_5067_, lean_object* v_config_5068_, lean_object* v_a_5069_, lean_object* v_b_5070_, lean_object* v___y_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_, lean_object* v___y_5076_, lean_object* v___y_5077_, lean_object* v___y_5078_, lean_object* v___y_5079_, lean_object* v___y_5080_, lean_object* v___y_5081_, lean_object* v___y_5082_){
_start:
{
uint8_t v___x_5210_; 
v___x_5210_ = lean_is_scalar(v_upperBound_5065_);
if (v___x_5210_ == 0)
{
goto v___jp_5084_;
}
else
{
uint8_t v___x_5211_; 
v___x_5211_ = lean_is_scalar(v_a_5069_);
if (v___x_5211_ == 0)
{
goto v___jp_5084_;
}
else
{
size_t v___x_5212_; size_t v___x_5213_; lean_object* v___x_5214_; 
v___x_5212_ = lean_usize_of_nat(v_upperBound_5065_);
v___x_5213_ = lean_usize_of_nat(v_a_5069_);
lean_dec(v_a_5069_);
v___x_5214_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize(v___x_5212_, v___x_5066_, v_methods_5067_, v_config_5068_, v___x_5213_, v_b_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
return v___x_5214_;
}
}
v___jp_5084_:
{
uint8_t v___x_5085_; 
v___x_5085_ = lean_nat_dec_lt(v_a_5069_, v_upperBound_5065_);
if (v___x_5085_ == 0)
{
lean_object* v___x_5086_; 
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v___x_5086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5086_, 0, v_b_5070_);
return v___x_5086_;
}
else
{
lean_object* v_snd_5087_; lean_object* v___x_5089_; uint8_t v_isShared_5090_; uint8_t v_isSharedCheck_5208_; 
v_snd_5087_ = lean_ctor_get(v_b_5070_, 1);
v_isSharedCheck_5208_ = !lean_is_exclusive(v_b_5070_);
if (v_isSharedCheck_5208_ == 0)
{
lean_object* v_unused_5209_; 
v_unused_5209_ = lean_ctor_get(v_b_5070_, 0);
lean_dec(v_unused_5209_);
v___x_5089_ = v_b_5070_;
v_isShared_5090_ = v_isSharedCheck_5208_;
goto v_resetjp_5088_;
}
else
{
lean_inc(v_snd_5087_);
lean_dec(v_b_5070_);
v___x_5089_ = lean_box(0);
v_isShared_5090_ = v_isSharedCheck_5208_;
goto v_resetjp_5088_;
}
v_resetjp_5088_:
{
lean_object* v___y_5092_; lean_object* v___x_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; lean_object* v___x_5118_; lean_object* v_type_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; 
v___x_5114_ = lean_box(0);
v___x_5115_ = lean_array_fget_borrowed(v___x_5066_, v_a_5069_);
v___x_5116_ = lean_st_ref_take(v___y_5071_);
v___x_5117_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0);
v___x_5118_ = lean_st_ref_put(v___y_5071_, v___x_5117_);
v_type_5119_ = lean_ctor_get(v___x_5115_, 1);
v___x_5120_ = lean_unsigned_to_nat(0u);
v___x_5121_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5121_, 0, v___x_5120_);
lean_ctor_set(v___x_5121_, 1, v___x_5116_);
lean_ctor_set(v___x_5121_, 2, v___x_5117_);
lean_ctor_set(v___x_5121_, 3, v___x_5117_);
lean_inc_ref(v_type_5119_);
v___x_5122_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Simp_simp___boxed), 11, 1);
lean_closure_set(v___x_5122_, 0, v_type_5119_);
lean_inc_ref(v_config_5068_);
lean_inc_ref(v_methods_5067_);
v___x_5123_ = l_Lean_Meta_Sym_Simp_SimpM_run___redArg(v___x_5122_, v_methods_5067_, v_config_5068_, v___x_5121_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
if (lean_obj_tag(v___x_5123_) == 0)
{
lean_object* v_a_5124_; lean_object* v_snd_5125_; lean_object* v_fst_5126_; lean_object* v___x_5128_; uint8_t v_isShared_5129_; uint8_t v_isSharedCheck_5199_; 
v_a_5124_ = lean_ctor_get(v___x_5123_, 0);
lean_inc(v_a_5124_);
lean_dec_ref_known(v___x_5123_, 1);
v_snd_5125_ = lean_ctor_get(v_a_5124_, 1);
v_fst_5126_ = lean_ctor_get(v_a_5124_, 0);
v_isSharedCheck_5199_ = !lean_is_exclusive(v_a_5124_);
if (v_isSharedCheck_5199_ == 0)
{
v___x_5128_ = v_a_5124_;
v_isShared_5129_ = v_isSharedCheck_5199_;
goto v_resetjp_5127_;
}
else
{
lean_inc(v_snd_5125_);
lean_inc(v_fst_5126_);
lean_dec(v_a_5124_);
v___x_5128_ = lean_box(0);
v_isShared_5129_ = v_isSharedCheck_5199_;
goto v_resetjp_5127_;
}
v_resetjp_5127_:
{
lean_object* v_persistentCache_5130_; lean_object* v___x_5131_; lean_object* v___x_5132_; 
v_persistentCache_5130_ = lean_ctor_get(v_snd_5125_, 1);
lean_inc_ref(v_persistentCache_5130_);
lean_dec(v_snd_5125_);
v___x_5131_ = lean_st_ref_swap(v___y_5071_, v_persistentCache_5130_);
lean_dec(v___x_5131_);
lean_inc(v___x_5115_);
v___x_5132_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applySimpResult___redArg(v___x_5115_, v_fst_5126_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
if (lean_obj_tag(v___x_5132_) == 0)
{
lean_object* v_a_5133_; lean_object* v_type_5134_; lean_object* v_value_5135_; uint8_t v___x_5136_; 
v_a_5133_ = lean_ctor_get(v___x_5132_, 0);
lean_inc(v_a_5133_);
lean_dec_ref_known(v___x_5132_, 1);
v_type_5134_ = lean_ctor_get(v_a_5133_, 1);
v_value_5135_ = lean_ctor_get(v_a_5133_, 2);
v___x_5136_ = l_Lean_Expr_isFalse(v_type_5134_);
if (v___x_5136_ == 0)
{
uint8_t v___x_5137_; 
lean_del_object(v___x_5128_);
v___x_5137_ = lean_expr_eqv(v_type_5119_, v_type_5134_);
if (v___x_5137_ == 0)
{
lean_object* v_toCold_5138_; lean_object* v_options_5139_; lean_object* v_inheritedTraceOptions_5140_; uint8_t v_hasTrace_5141_; lean_object* v___f_5142_; 
lean_inc_ref(v_type_5134_);
v_toCold_5138_ = lean_ctor_get(v___y_5081_, 0);
v_options_5139_ = lean_ctor_get(v_toCold_5138_, 2);
v_inheritedTraceOptions_5140_ = lean_ctor_get(v_toCold_5138_, 11);
v_hasTrace_5141_ = lean_ctor_get_uint8(v_options_5139_, sizeof(void*)*1);
v___f_5142_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed), 17, 3);
lean_closure_set(v___f_5142_, 0, v_snd_5087_);
lean_closure_set(v___f_5142_, 1, v_a_5133_);
lean_closure_set(v___f_5142_, 2, v___x_5114_);
if (v_hasTrace_5141_ == 0)
{
lean_dec_ref(v_type_5134_);
lean_del_object(v___x_5089_);
goto v___jp_5143_;
}
else
{
lean_object* v___x_5146_; lean_object* v___x_5147_; uint8_t v___x_5148_; 
v___x_5146_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_5147_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_5148_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5140_, v_options_5139_, v___x_5147_);
if (v___x_5148_ == 0)
{
lean_dec_ref(v_type_5134_);
lean_del_object(v___x_5089_);
goto v___jp_5143_;
}
else
{
lean_object* v___x_5149_; lean_object* v___x_5150_; lean_object* v___x_5152_; 
lean_inc_ref(v_type_5119_);
v___x_5149_ = l_Lean_MessageData_ofExpr(v_type_5119_);
v___x_5150_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
if (v_isShared_5090_ == 0)
{
lean_ctor_set_tag(v___x_5089_, 7);
lean_ctor_set(v___x_5089_, 1, v___x_5150_);
lean_ctor_set(v___x_5089_, 0, v___x_5149_);
v___x_5152_ = v___x_5089_;
goto v_reusejp_5151_;
}
else
{
lean_object* v_reuseFailAlloc_5166_; 
v_reuseFailAlloc_5166_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5166_, 0, v___x_5149_);
lean_ctor_set(v_reuseFailAlloc_5166_, 1, v___x_5150_);
v___x_5152_ = v_reuseFailAlloc_5166_;
goto v_reusejp_5151_;
}
v_reusejp_5151_:
{
lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; 
v___x_5153_ = l_Lean_MessageData_ofExpr(v_type_5134_);
v___x_5154_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5154_, 0, v___x_5152_);
lean_ctor_set(v___x_5154_, 1, v___x_5153_);
v___x_5155_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(v___x_5146_, v___x_5154_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
if (lean_obj_tag(v___x_5155_) == 0)
{
lean_object* v_a_5156_; lean_object* v___x_5157_; 
v_a_5156_ = lean_ctor_get(v___x_5155_, 0);
lean_inc(v_a_5156_);
lean_dec_ref_known(v___x_5155_, 1);
v___x_5157_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5085_, v___f_5142_, v_a_5156_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
v___y_5092_ = v___x_5157_;
goto v___jp_5091_;
}
else
{
lean_object* v_a_5158_; lean_object* v___x_5160_; uint8_t v_isShared_5161_; uint8_t v_isSharedCheck_5165_; 
lean_dec_ref(v___f_5142_);
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v_a_5158_ = lean_ctor_get(v___x_5155_, 0);
v_isSharedCheck_5165_ = !lean_is_exclusive(v___x_5155_);
if (v_isSharedCheck_5165_ == 0)
{
v___x_5160_ = v___x_5155_;
v_isShared_5161_ = v_isSharedCheck_5165_;
goto v_resetjp_5159_;
}
else
{
lean_inc(v_a_5158_);
lean_dec(v___x_5155_);
v___x_5160_ = lean_box(0);
v_isShared_5161_ = v_isSharedCheck_5165_;
goto v_resetjp_5159_;
}
v_resetjp_5159_:
{
lean_object* v___x_5163_; 
if (v_isShared_5161_ == 0)
{
v___x_5163_ = v___x_5160_;
goto v_reusejp_5162_;
}
else
{
lean_object* v_reuseFailAlloc_5164_; 
v_reuseFailAlloc_5164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5164_, 0, v_a_5158_);
v___x_5163_ = v_reuseFailAlloc_5164_;
goto v_reusejp_5162_;
}
v_reusejp_5162_:
{
return v___x_5163_;
}
}
}
}
}
}
v___jp_5143_:
{
lean_object* v___x_5144_; lean_object* v___x_5145_; 
v___x_5144_ = lean_box(0);
v___x_5145_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5085_, v___f_5142_, v___x_5144_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
v___y_5092_ = v___x_5145_;
goto v___jp_5091_;
}
}
else
{
lean_object* v___x_5167_; lean_object* v___x_5168_; 
lean_del_object(v___x_5089_);
v___x_5167_ = lean_box(0);
v___x_5168_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(v_snd_5087_, v_a_5133_, v___x_5114_, v___x_5167_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
v___y_5092_ = v___x_5168_;
goto v___jp_5091_;
}
}
else
{
lean_object* v___x_5169_; 
lean_inc_ref(v_value_5135_);
lean_dec(v_a_5133_);
lean_del_object(v___x_5089_);
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v___x_5169_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_5135_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_, v___y_5079_, v___y_5080_, v___y_5081_, v___y_5082_);
if (lean_obj_tag(v___x_5169_) == 0)
{
lean_object* v___x_5171_; uint8_t v_isShared_5172_; uint8_t v_isSharedCheck_5181_; 
v_isSharedCheck_5181_ = !lean_is_exclusive(v___x_5169_);
if (v_isSharedCheck_5181_ == 0)
{
lean_object* v_unused_5182_; 
v_unused_5182_ = lean_ctor_get(v___x_5169_, 0);
lean_dec(v_unused_5182_);
v___x_5171_ = v___x_5169_;
v_isShared_5172_ = v_isSharedCheck_5181_;
goto v_resetjp_5170_;
}
else
{
lean_dec(v___x_5169_);
v___x_5171_ = lean_box(0);
v_isShared_5172_ = v_isSharedCheck_5181_;
goto v_resetjp_5170_;
}
v_resetjp_5170_:
{
lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5176_; 
v___x_5173_ = lean_box(v___x_5085_);
v___x_5174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5174_, 0, v___x_5173_);
if (v_isShared_5129_ == 0)
{
lean_ctor_set(v___x_5128_, 1, v_snd_5087_);
lean_ctor_set(v___x_5128_, 0, v___x_5174_);
v___x_5176_ = v___x_5128_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5180_; 
v_reuseFailAlloc_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5180_, 0, v___x_5174_);
lean_ctor_set(v_reuseFailAlloc_5180_, 1, v_snd_5087_);
v___x_5176_ = v_reuseFailAlloc_5180_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
lean_object* v___x_5178_; 
if (v_isShared_5172_ == 0)
{
lean_ctor_set(v___x_5171_, 0, v___x_5176_);
v___x_5178_ = v___x_5171_;
goto v_reusejp_5177_;
}
else
{
lean_object* v_reuseFailAlloc_5179_; 
v_reuseFailAlloc_5179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5179_, 0, v___x_5176_);
v___x_5178_ = v_reuseFailAlloc_5179_;
goto v_reusejp_5177_;
}
v_reusejp_5177_:
{
return v___x_5178_;
}
}
}
}
else
{
lean_object* v_a_5183_; lean_object* v___x_5185_; uint8_t v_isShared_5186_; uint8_t v_isSharedCheck_5190_; 
lean_del_object(v___x_5128_);
lean_dec(v_snd_5087_);
v_a_5183_ = lean_ctor_get(v___x_5169_, 0);
v_isSharedCheck_5190_ = !lean_is_exclusive(v___x_5169_);
if (v_isSharedCheck_5190_ == 0)
{
v___x_5185_ = v___x_5169_;
v_isShared_5186_ = v_isSharedCheck_5190_;
goto v_resetjp_5184_;
}
else
{
lean_inc(v_a_5183_);
lean_dec(v___x_5169_);
v___x_5185_ = lean_box(0);
v_isShared_5186_ = v_isSharedCheck_5190_;
goto v_resetjp_5184_;
}
v_resetjp_5184_:
{
lean_object* v___x_5188_; 
if (v_isShared_5186_ == 0)
{
v___x_5188_ = v___x_5185_;
goto v_reusejp_5187_;
}
else
{
lean_object* v_reuseFailAlloc_5189_; 
v_reuseFailAlloc_5189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5189_, 0, v_a_5183_);
v___x_5188_ = v_reuseFailAlloc_5189_;
goto v_reusejp_5187_;
}
v_reusejp_5187_:
{
return v___x_5188_;
}
}
}
}
}
else
{
lean_object* v_a_5191_; lean_object* v___x_5193_; uint8_t v_isShared_5194_; uint8_t v_isSharedCheck_5198_; 
lean_del_object(v___x_5128_);
lean_del_object(v___x_5089_);
lean_dec(v_snd_5087_);
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v_a_5191_ = lean_ctor_get(v___x_5132_, 0);
v_isSharedCheck_5198_ = !lean_is_exclusive(v___x_5132_);
if (v_isSharedCheck_5198_ == 0)
{
v___x_5193_ = v___x_5132_;
v_isShared_5194_ = v_isSharedCheck_5198_;
goto v_resetjp_5192_;
}
else
{
lean_inc(v_a_5191_);
lean_dec(v___x_5132_);
v___x_5193_ = lean_box(0);
v_isShared_5194_ = v_isSharedCheck_5198_;
goto v_resetjp_5192_;
}
v_resetjp_5192_:
{
lean_object* v___x_5196_; 
if (v_isShared_5194_ == 0)
{
v___x_5196_ = v___x_5193_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5197_; 
v_reuseFailAlloc_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5197_, 0, v_a_5191_);
v___x_5196_ = v_reuseFailAlloc_5197_;
goto v_reusejp_5195_;
}
v_reusejp_5195_:
{
return v___x_5196_;
}
}
}
}
}
else
{
lean_object* v_a_5200_; lean_object* v___x_5202_; uint8_t v_isShared_5203_; uint8_t v_isSharedCheck_5207_; 
lean_del_object(v___x_5089_);
lean_dec(v_snd_5087_);
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v_a_5200_ = lean_ctor_get(v___x_5123_, 0);
v_isSharedCheck_5207_ = !lean_is_exclusive(v___x_5123_);
if (v_isSharedCheck_5207_ == 0)
{
v___x_5202_ = v___x_5123_;
v_isShared_5203_ = v_isSharedCheck_5207_;
goto v_resetjp_5201_;
}
else
{
lean_inc(v_a_5200_);
lean_dec(v___x_5123_);
v___x_5202_ = lean_box(0);
v_isShared_5203_ = v_isSharedCheck_5207_;
goto v_resetjp_5201_;
}
v_resetjp_5201_:
{
lean_object* v___x_5205_; 
if (v_isShared_5203_ == 0)
{
v___x_5205_ = v___x_5202_;
goto v_reusejp_5204_;
}
else
{
lean_object* v_reuseFailAlloc_5206_; 
v_reuseFailAlloc_5206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5206_, 0, v_a_5200_);
v___x_5205_ = v_reuseFailAlloc_5206_;
goto v_reusejp_5204_;
}
v_reusejp_5204_:
{
return v___x_5205_;
}
}
}
v___jp_5091_:
{
if (lean_obj_tag(v___y_5092_) == 0)
{
lean_object* v_a_5093_; lean_object* v___x_5095_; uint8_t v_isShared_5096_; uint8_t v_isSharedCheck_5105_; 
v_a_5093_ = lean_ctor_get(v___y_5092_, 0);
v_isSharedCheck_5105_ = !lean_is_exclusive(v___y_5092_);
if (v_isSharedCheck_5105_ == 0)
{
v___x_5095_ = v___y_5092_;
v_isShared_5096_ = v_isSharedCheck_5105_;
goto v_resetjp_5094_;
}
else
{
lean_inc(v_a_5093_);
lean_dec(v___y_5092_);
v___x_5095_ = lean_box(0);
v_isShared_5096_ = v_isSharedCheck_5105_;
goto v_resetjp_5094_;
}
v_resetjp_5094_:
{
if (lean_obj_tag(v_a_5093_) == 0)
{
lean_object* v_a_5097_; lean_object* v___x_5099_; 
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v_a_5097_ = lean_ctor_get(v_a_5093_, 0);
lean_inc(v_a_5097_);
lean_dec_ref_known(v_a_5093_, 1);
if (v_isShared_5096_ == 0)
{
lean_ctor_set(v___x_5095_, 0, v_a_5097_);
v___x_5099_ = v___x_5095_;
goto v_reusejp_5098_;
}
else
{
lean_object* v_reuseFailAlloc_5100_; 
v_reuseFailAlloc_5100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5100_, 0, v_a_5097_);
v___x_5099_ = v_reuseFailAlloc_5100_;
goto v_reusejp_5098_;
}
v_reusejp_5098_:
{
return v___x_5099_;
}
}
else
{
lean_object* v_a_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; 
lean_del_object(v___x_5095_);
v_a_5101_ = lean_ctor_get(v_a_5093_, 0);
lean_inc(v_a_5101_);
lean_dec_ref_known(v_a_5093_, 1);
v___x_5102_ = lean_unsigned_to_nat(1u);
v___x_5103_ = lean_nat_add(v_a_5069_, v___x_5102_);
lean_dec(v_a_5069_);
v_a_5069_ = v___x_5103_;
v_b_5070_ = v_a_5101_;
goto _start;
}
}
}
else
{
lean_object* v_a_5106_; lean_object* v___x_5108_; uint8_t v_isShared_5109_; uint8_t v_isSharedCheck_5113_; 
lean_dec(v_a_5069_);
lean_dec_ref(v_config_5068_);
lean_dec_ref(v_methods_5067_);
v_a_5106_ = lean_ctor_get(v___y_5092_, 0);
v_isSharedCheck_5113_ = !lean_is_exclusive(v___y_5092_);
if (v_isSharedCheck_5113_ == 0)
{
v___x_5108_ = v___y_5092_;
v_isShared_5109_ = v_isSharedCheck_5113_;
goto v_resetjp_5107_;
}
else
{
lean_inc(v_a_5106_);
lean_dec(v___y_5092_);
v___x_5108_ = lean_box(0);
v_isShared_5109_ = v_isSharedCheck_5113_;
goto v_resetjp_5107_;
}
v_resetjp_5107_:
{
lean_object* v___x_5111_; 
if (v_isShared_5109_ == 0)
{
v___x_5111_ = v___x_5108_;
goto v_reusejp_5110_;
}
else
{
lean_object* v_reuseFailAlloc_5112_; 
v_reuseFailAlloc_5112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5112_, 0, v_a_5106_);
v___x_5111_ = v_reuseFailAlloc_5112_;
goto v_reusejp_5110_;
}
v_reusejp_5110_:
{
return v___x_5111_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize___boxed(lean_object** _args){
lean_object* v_upperBound_5215_ = _args[0];
lean_object* v___x_5216_ = _args[1];
lean_object* v_methods_5217_ = _args[2];
lean_object* v_config_5218_ = _args[3];
lean_object* v_a_5219_ = _args[4];
lean_object* v_b_5220_ = _args[5];
lean_object* v___y_5221_ = _args[6];
lean_object* v___y_5222_ = _args[7];
lean_object* v___y_5223_ = _args[8];
lean_object* v___y_5224_ = _args[9];
lean_object* v___y_5225_ = _args[10];
lean_object* v___y_5226_ = _args[11];
lean_object* v___y_5227_ = _args[12];
lean_object* v___y_5228_ = _args[13];
lean_object* v___y_5229_ = _args[14];
lean_object* v___y_5230_ = _args[15];
lean_object* v___y_5231_ = _args[16];
lean_object* v___y_5232_ = _args[17];
lean_object* v___y_5233_ = _args[18];
_start:
{
size_t v_upperBound_36181__boxed_5234_; size_t v_a_boxed_5235_; lean_object* v_res_5236_; 
v_upperBound_36181__boxed_5234_ = lean_unbox_usize(v_upperBound_5215_);
lean_dec(v_upperBound_5215_);
v_a_boxed_5235_ = lean_unbox_usize(v_a_5219_);
lean_dec(v_a_5219_);
v_res_5236_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___usize(v_upperBound_36181__boxed_5234_, v___x_5216_, v_methods_5217_, v_config_5218_, v_a_boxed_5235_, v_b_5220_, v___y_5221_, v___y_5222_, v___y_5223_, v___y_5224_, v___y_5225_, v___y_5226_, v___y_5227_, v___y_5228_, v___y_5229_, v___y_5230_, v___y_5231_, v___y_5232_);
lean_dec(v___y_5232_);
lean_dec_ref(v___y_5231_);
lean_dec(v___y_5230_);
lean_dec_ref(v___y_5229_);
lean_dec(v___y_5228_);
lean_dec_ref(v___y_5227_);
lean_dec(v___y_5226_);
lean_dec_ref(v___y_5225_);
lean_dec(v___y_5224_);
lean_dec(v___y_5223_);
lean_dec_ref(v___y_5222_);
lean_dec(v___y_5221_);
lean_dec_ref(v___x_5216_);
return v_res_5236_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___boxed(lean_object** _args){
lean_object* v_upperBound_5237_ = _args[0];
lean_object* v___x_5238_ = _args[1];
lean_object* v_methods_5239_ = _args[2];
lean_object* v_config_5240_ = _args[3];
lean_object* v_a_5241_ = _args[4];
lean_object* v_b_5242_ = _args[5];
lean_object* v___y_5243_ = _args[6];
lean_object* v___y_5244_ = _args[7];
lean_object* v___y_5245_ = _args[8];
lean_object* v___y_5246_ = _args[9];
lean_object* v___y_5247_ = _args[10];
lean_object* v___y_5248_ = _args[11];
lean_object* v___y_5249_ = _args[12];
lean_object* v___y_5250_ = _args[13];
lean_object* v___y_5251_ = _args[14];
lean_object* v___y_5252_ = _args[15];
lean_object* v___y_5253_ = _args[16];
lean_object* v___y_5254_ = _args[17];
lean_object* v___y_5255_ = _args[18];
_start:
{
lean_object* v_res_5256_; 
v_res_5256_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg(v_upperBound_5237_, v___x_5238_, v_methods_5239_, v_config_5240_, v_a_5241_, v_b_5242_, v___y_5243_, v___y_5244_, v___y_5245_, v___y_5246_, v___y_5247_, v___y_5248_, v___y_5249_, v___y_5250_, v___y_5251_, v___y_5252_, v___y_5253_, v___y_5254_);
lean_dec(v___y_5254_);
lean_dec_ref(v___y_5253_);
lean_dec(v___y_5252_);
lean_dec_ref(v___y_5251_);
lean_dec(v___y_5250_);
lean_dec_ref(v___y_5249_);
lean_dec(v___y_5248_);
lean_dec_ref(v___y_5247_);
lean_dec(v___y_5246_);
lean_dec(v___y_5245_);
lean_dec_ref(v___y_5244_);
lean_dec(v___y_5243_);
lean_dec_ref(v___x_5238_);
lean_dec(v_upperBound_5237_);
return v_res_5256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go(lean_object* v_methods_5257_, lean_object* v_config_5258_, lean_object* v_a_5259_, lean_object* v_a_5260_, lean_object* v_a_5261_, lean_object* v_a_5262_, lean_object* v_a_5263_, lean_object* v_a_5264_, lean_object* v_a_5265_, lean_object* v_a_5266_, lean_object* v_a_5267_, lean_object* v_a_5268_, lean_object* v_a_5269_, lean_object* v_a_5270_){
_start:
{
lean_object* v___x_5272_; lean_object* v_hypotheses_5273_; lean_object* v___x_5274_; lean_object* v_newHyps_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; lean_object* v___x_5279_; 
v___x_5272_ = lean_st_ref_get(v_a_5261_);
v_hypotheses_5273_ = lean_ctor_get(v___x_5272_, 3);
lean_inc_ref(v_hypotheses_5273_);
lean_dec(v___x_5272_);
v___x_5274_ = lean_array_get_size(v_hypotheses_5273_);
v_newHyps_5275_ = lean_mk_empty_array_with_capacity(v___x_5274_);
v___x_5276_ = lean_unsigned_to_nat(0u);
v___x_5277_ = lean_box(0);
v___x_5278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5278_, 0, v___x_5277_);
lean_ctor_set(v___x_5278_, 1, v_newHyps_5275_);
v___x_5279_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg(v___x_5274_, v_hypotheses_5273_, v_methods_5257_, v_config_5258_, v___x_5276_, v___x_5278_, v_a_5259_, v_a_5260_, v_a_5261_, v_a_5262_, v_a_5263_, v_a_5264_, v_a_5265_, v_a_5266_, v_a_5267_, v_a_5268_, v_a_5269_, v_a_5270_);
lean_dec_ref(v_hypotheses_5273_);
if (lean_obj_tag(v___x_5279_) == 0)
{
lean_object* v_a_5280_; lean_object* v___x_5282_; uint8_t v_isShared_5283_; uint8_t v_isSharedCheck_5310_; 
v_a_5280_ = lean_ctor_get(v___x_5279_, 0);
v_isSharedCheck_5310_ = !lean_is_exclusive(v___x_5279_);
if (v_isSharedCheck_5310_ == 0)
{
v___x_5282_ = v___x_5279_;
v_isShared_5283_ = v_isSharedCheck_5310_;
goto v_resetjp_5281_;
}
else
{
lean_inc(v_a_5280_);
lean_dec(v___x_5279_);
v___x_5282_ = lean_box(0);
v_isShared_5283_ = v_isSharedCheck_5310_;
goto v_resetjp_5281_;
}
v_resetjp_5281_:
{
lean_object* v_fst_5284_; 
v_fst_5284_ = lean_ctor_get(v_a_5280_, 0);
if (lean_obj_tag(v_fst_5284_) == 0)
{
lean_object* v_snd_5285_; lean_object* v___x_5286_; lean_object* v_caches_5287_; lean_object* v_typeAnalysis_5288_; lean_object* v_target_5289_; uint8_t v_didChange_5290_; lean_object* v_eprBvProblem_5291_; lean_object* v___x_5293_; uint8_t v_isShared_5294_; uint8_t v_isSharedCheck_5304_; 
v_snd_5285_ = lean_ctor_get(v_a_5280_, 1);
lean_inc(v_snd_5285_);
lean_dec(v_a_5280_);
v___x_5286_ = lean_st_ref_take(v_a_5261_);
v_caches_5287_ = lean_ctor_get(v___x_5286_, 0);
v_typeAnalysis_5288_ = lean_ctor_get(v___x_5286_, 1);
v_target_5289_ = lean_ctor_get(v___x_5286_, 2);
v_didChange_5290_ = lean_ctor_get_uint8(v___x_5286_, sizeof(void*)*5);
v_eprBvProblem_5291_ = lean_ctor_get(v___x_5286_, 4);
v_isSharedCheck_5304_ = !lean_is_exclusive(v___x_5286_);
if (v_isSharedCheck_5304_ == 0)
{
lean_object* v_unused_5305_; 
v_unused_5305_ = lean_ctor_get(v___x_5286_, 3);
lean_dec(v_unused_5305_);
v___x_5293_ = v___x_5286_;
v_isShared_5294_ = v_isSharedCheck_5304_;
goto v_resetjp_5292_;
}
else
{
lean_inc(v_eprBvProblem_5291_);
lean_inc(v_target_5289_);
lean_inc(v_typeAnalysis_5288_);
lean_inc(v_caches_5287_);
lean_dec(v___x_5286_);
v___x_5293_ = lean_box(0);
v_isShared_5294_ = v_isSharedCheck_5304_;
goto v_resetjp_5292_;
}
v_resetjp_5292_:
{
lean_object* v___x_5296_; 
if (v_isShared_5294_ == 0)
{
lean_ctor_set(v___x_5293_, 3, v_snd_5285_);
v___x_5296_ = v___x_5293_;
goto v_reusejp_5295_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v_caches_5287_);
lean_ctor_set(v_reuseFailAlloc_5303_, 1, v_typeAnalysis_5288_);
lean_ctor_set(v_reuseFailAlloc_5303_, 2, v_target_5289_);
lean_ctor_set(v_reuseFailAlloc_5303_, 3, v_snd_5285_);
lean_ctor_set(v_reuseFailAlloc_5303_, 4, v_eprBvProblem_5291_);
lean_ctor_set_uint8(v_reuseFailAlloc_5303_, sizeof(void*)*5, v_didChange_5290_);
v___x_5296_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5295_;
}
v_reusejp_5295_:
{
lean_object* v___x_5297_; uint8_t v___x_5298_; lean_object* v___x_5299_; lean_object* v___x_5301_; 
v___x_5297_ = lean_st_ref_put(v_a_5261_, v___x_5296_);
v___x_5298_ = 0;
v___x_5299_ = lean_box(v___x_5298_);
if (v_isShared_5283_ == 0)
{
lean_ctor_set(v___x_5282_, 0, v___x_5299_);
v___x_5301_ = v___x_5282_;
goto v_reusejp_5300_;
}
else
{
lean_object* v_reuseFailAlloc_5302_; 
v_reuseFailAlloc_5302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5302_, 0, v___x_5299_);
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
lean_object* v_val_5306_; lean_object* v___x_5308_; 
lean_inc_ref(v_fst_5284_);
lean_dec(v_a_5280_);
v_val_5306_ = lean_ctor_get(v_fst_5284_, 0);
lean_inc(v_val_5306_);
lean_dec_ref_known(v_fst_5284_, 1);
if (v_isShared_5283_ == 0)
{
lean_ctor_set(v___x_5282_, 0, v_val_5306_);
v___x_5308_ = v___x_5282_;
goto v_reusejp_5307_;
}
else
{
lean_object* v_reuseFailAlloc_5309_; 
v_reuseFailAlloc_5309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5309_, 0, v_val_5306_);
v___x_5308_ = v_reuseFailAlloc_5309_;
goto v_reusejp_5307_;
}
v_reusejp_5307_:
{
return v___x_5308_;
}
}
}
}
else
{
lean_object* v_a_5311_; lean_object* v___x_5313_; uint8_t v_isShared_5314_; uint8_t v_isSharedCheck_5318_; 
v_a_5311_ = lean_ctor_get(v___x_5279_, 0);
v_isSharedCheck_5318_ = !lean_is_exclusive(v___x_5279_);
if (v_isSharedCheck_5318_ == 0)
{
v___x_5313_ = v___x_5279_;
v_isShared_5314_ = v_isSharedCheck_5318_;
goto v_resetjp_5312_;
}
else
{
lean_inc(v_a_5311_);
lean_dec(v___x_5279_);
v___x_5313_ = lean_box(0);
v_isShared_5314_ = v_isSharedCheck_5318_;
goto v_resetjp_5312_;
}
v_resetjp_5312_:
{
lean_object* v___x_5316_; 
if (v_isShared_5314_ == 0)
{
v___x_5316_ = v___x_5313_;
goto v_reusejp_5315_;
}
else
{
lean_object* v_reuseFailAlloc_5317_; 
v_reuseFailAlloc_5317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5317_, 0, v_a_5311_);
v___x_5316_ = v_reuseFailAlloc_5317_;
goto v_reusejp_5315_;
}
v_reusejp_5315_:
{
return v___x_5316_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go___boxed(lean_object* v_methods_5319_, lean_object* v_config_5320_, lean_object* v_a_5321_, lean_object* v_a_5322_, lean_object* v_a_5323_, lean_object* v_a_5324_, lean_object* v_a_5325_, lean_object* v_a_5326_, lean_object* v_a_5327_, lean_object* v_a_5328_, lean_object* v_a_5329_, lean_object* v_a_5330_, lean_object* v_a_5331_, lean_object* v_a_5332_, lean_object* v_a_5333_){
_start:
{
lean_object* v_res_5334_; 
v_res_5334_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go(v_methods_5319_, v_config_5320_, v_a_5321_, v_a_5322_, v_a_5323_, v_a_5324_, v_a_5325_, v_a_5326_, v_a_5327_, v_a_5328_, v_a_5329_, v_a_5330_, v_a_5331_, v_a_5332_);
lean_dec(v_a_5332_);
lean_dec_ref(v_a_5331_);
lean_dec(v_a_5330_);
lean_dec_ref(v_a_5329_);
lean_dec(v_a_5328_);
lean_dec_ref(v_a_5327_);
lean_dec(v_a_5326_);
lean_dec_ref(v_a_5325_);
lean_dec(v_a_5324_);
lean_dec(v_a_5323_);
lean_dec_ref(v_a_5322_);
lean_dec(v_a_5321_);
return v_res_5334_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0(lean_object* v_cls_5335_, lean_object* v_msg_5336_, lean_object* v___y_5337_, lean_object* v___y_5338_, lean_object* v___y_5339_, lean_object* v___y_5340_, lean_object* v___y_5341_, lean_object* v___y_5342_, lean_object* v___y_5343_, lean_object* v___y_5344_, lean_object* v___y_5345_, lean_object* v___y_5346_, lean_object* v___y_5347_, lean_object* v___y_5348_){
_start:
{
lean_object* v___x_5350_; 
v___x_5350_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg(v_cls_5335_, v_msg_5336_, v___y_5345_, v___y_5346_, v___y_5347_, v___y_5348_);
return v___x_5350_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___boxed(lean_object* v_cls_5351_, lean_object* v_msg_5352_, lean_object* v___y_5353_, lean_object* v___y_5354_, lean_object* v___y_5355_, lean_object* v___y_5356_, lean_object* v___y_5357_, lean_object* v___y_5358_, lean_object* v___y_5359_, lean_object* v___y_5360_, lean_object* v___y_5361_, lean_object* v___y_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_){
_start:
{
lean_object* v_res_5366_; 
v_res_5366_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0(v_cls_5351_, v_msg_5352_, v___y_5353_, v___y_5354_, v___y_5355_, v___y_5356_, v___y_5357_, v___y_5358_, v___y_5359_, v___y_5360_, v___y_5361_, v___y_5362_, v___y_5363_, v___y_5364_);
lean_dec(v___y_5364_);
lean_dec_ref(v___y_5363_);
lean_dec(v___y_5362_);
lean_dec_ref(v___y_5361_);
lean_dec(v___y_5360_);
lean_dec_ref(v___y_5359_);
lean_dec(v___y_5358_);
lean_dec_ref(v___y_5357_);
lean_dec(v___y_5356_);
lean_dec(v___y_5355_);
lean_dec_ref(v___y_5354_);
lean_dec(v___y_5353_);
return v_res_5366_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1(lean_object* v_upperBound_5367_, lean_object* v___x_5368_, lean_object* v_methods_5369_, lean_object* v_config_5370_, lean_object* v_inst_5371_, lean_object* v_R_5372_, lean_object* v_a_5373_, lean_object* v_b_5374_, lean_object* v_c_5375_, lean_object* v___y_5376_, lean_object* v___y_5377_, lean_object* v___y_5378_, lean_object* v___y_5379_, lean_object* v___y_5380_, lean_object* v___y_5381_, lean_object* v___y_5382_, lean_object* v___y_5383_, lean_object* v___y_5384_, lean_object* v___y_5385_, lean_object* v___y_5386_, lean_object* v___y_5387_){
_start:
{
lean_object* v___x_5389_; 
v___x_5389_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg(v_upperBound_5367_, v___x_5368_, v_methods_5369_, v_config_5370_, v_a_5373_, v_b_5374_, v___y_5376_, v___y_5377_, v___y_5378_, v___y_5379_, v___y_5380_, v___y_5381_, v___y_5382_, v___y_5383_, v___y_5384_, v___y_5385_, v___y_5386_, v___y_5387_);
return v___x_5389_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___boxed(lean_object** _args){
lean_object* v_upperBound_5390_ = _args[0];
lean_object* v___x_5391_ = _args[1];
lean_object* v_methods_5392_ = _args[2];
lean_object* v_config_5393_ = _args[3];
lean_object* v_inst_5394_ = _args[4];
lean_object* v_R_5395_ = _args[5];
lean_object* v_a_5396_ = _args[6];
lean_object* v_b_5397_ = _args[7];
lean_object* v_c_5398_ = _args[8];
lean_object* v___y_5399_ = _args[9];
lean_object* v___y_5400_ = _args[10];
lean_object* v___y_5401_ = _args[11];
lean_object* v___y_5402_ = _args[12];
lean_object* v___y_5403_ = _args[13];
lean_object* v___y_5404_ = _args[14];
lean_object* v___y_5405_ = _args[15];
lean_object* v___y_5406_ = _args[16];
lean_object* v___y_5407_ = _args[17];
lean_object* v___y_5408_ = _args[18];
lean_object* v___y_5409_ = _args[19];
lean_object* v___y_5410_ = _args[20];
lean_object* v___y_5411_ = _args[21];
_start:
{
lean_object* v_res_5412_; 
v_res_5412_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1(v_upperBound_5390_, v___x_5391_, v_methods_5392_, v_config_5393_, v_inst_5394_, v_R_5395_, v_a_5396_, v_b_5397_, v_c_5398_, v___y_5399_, v___y_5400_, v___y_5401_, v___y_5402_, v___y_5403_, v___y_5404_, v___y_5405_, v___y_5406_, v___y_5407_, v___y_5408_, v___y_5409_, v___y_5410_);
lean_dec(v___y_5410_);
lean_dec_ref(v___y_5409_);
lean_dec(v___y_5408_);
lean_dec_ref(v___y_5407_);
lean_dec(v___y_5406_);
lean_dec_ref(v___y_5405_);
lean_dec(v___y_5404_);
lean_dec_ref(v___y_5403_);
lean_dec(v___y_5402_);
lean_dec(v___y_5401_);
lean_dec_ref(v___y_5400_);
lean_dec(v___y_5399_);
lean_dec_ref(v___x_5391_);
lean_dec(v_upperBound_5390_);
return v_res_5412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps(lean_object* v_methods_5413_, lean_object* v_config_5414_, lean_object* v_a_5415_, lean_object* v_a_5416_, lean_object* v_a_5417_, lean_object* v_a_5418_, lean_object* v_a_5419_, lean_object* v_a_5420_, lean_object* v_a_5421_, lean_object* v_a_5422_, lean_object* v_a_5423_, lean_object* v_a_5424_, lean_object* v_a_5425_){
_start:
{
lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; 
v___x_5427_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_simpExpr___redArg___closed__0);
v___x_5428_ = lean_st_mk_ref(v___x_5427_);
v___x_5429_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go(v_methods_5413_, v_config_5414_, v___x_5428_, v_a_5415_, v_a_5416_, v_a_5417_, v_a_5418_, v_a_5419_, v_a_5420_, v_a_5421_, v_a_5422_, v_a_5423_, v_a_5424_, v_a_5425_);
if (lean_obj_tag(v___x_5429_) == 0)
{
lean_object* v_a_5430_; lean_object* v___x_5432_; uint8_t v_isShared_5433_; uint8_t v_isSharedCheck_5438_; 
v_a_5430_ = lean_ctor_get(v___x_5429_, 0);
v_isSharedCheck_5438_ = !lean_is_exclusive(v___x_5429_);
if (v_isSharedCheck_5438_ == 0)
{
v___x_5432_ = v___x_5429_;
v_isShared_5433_ = v_isSharedCheck_5438_;
goto v_resetjp_5431_;
}
else
{
lean_inc(v_a_5430_);
lean_dec(v___x_5429_);
v___x_5432_ = lean_box(0);
v_isShared_5433_ = v_isSharedCheck_5438_;
goto v_resetjp_5431_;
}
v_resetjp_5431_:
{
lean_object* v___x_5434_; lean_object* v___x_5436_; 
v___x_5434_ = lean_st_ref_get(v___x_5428_);
lean_dec(v___x_5428_);
lean_dec(v___x_5434_);
if (v_isShared_5433_ == 0)
{
v___x_5436_ = v___x_5432_;
goto v_reusejp_5435_;
}
else
{
lean_object* v_reuseFailAlloc_5437_; 
v_reuseFailAlloc_5437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5437_, 0, v_a_5430_);
v___x_5436_ = v_reuseFailAlloc_5437_;
goto v_reusejp_5435_;
}
v_reusejp_5435_:
{
return v___x_5436_;
}
}
}
else
{
lean_dec(v___x_5428_);
return v___x_5429_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps___boxed(lean_object* v_methods_5439_, lean_object* v_config_5440_, lean_object* v_a_5441_, lean_object* v_a_5442_, lean_object* v_a_5443_, lean_object* v_a_5444_, lean_object* v_a_5445_, lean_object* v_a_5446_, lean_object* v_a_5447_, lean_object* v_a_5448_, lean_object* v_a_5449_, lean_object* v_a_5450_, lean_object* v_a_5451_, lean_object* v_a_5452_){
_start:
{
lean_object* v_res_5453_; 
v_res_5453_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps(v_methods_5439_, v_config_5440_, v_a_5441_, v_a_5442_, v_a_5443_, v_a_5444_, v_a_5445_, v_a_5446_, v_a_5447_, v_a_5448_, v_a_5449_, v_a_5450_, v_a_5451_);
lean_dec(v_a_5451_);
lean_dec_ref(v_a_5450_);
lean_dec(v_a_5449_);
lean_dec_ref(v_a_5448_);
lean_dec(v_a_5447_);
lean_dec_ref(v_a_5446_);
lean_dec(v_a_5445_);
lean_dec_ref(v_a_5444_);
lean_dec(v_a_5443_);
lean_dec(v_a_5442_);
lean_dec_ref(v_a_5441_);
return v_res_5453_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(lean_object* v_cls_5454_, lean_object* v_msg_5455_, lean_object* v___y_5456_, lean_object* v___y_5457_, lean_object* v___y_5458_, lean_object* v___y_5459_){
_start:
{
lean_object* v_ref_5461_; lean_object* v___x_5462_; lean_object* v_a_5463_; lean_object* v___x_5465_; uint8_t v_isShared_5466_; uint8_t v_isSharedCheck_5508_; 
v_ref_5461_ = lean_ctor_get(v___y_5458_, 2);
v___x_5462_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(v_msg_5455_, v___y_5456_, v___y_5457_, v___y_5458_, v___y_5459_);
v_a_5463_ = lean_ctor_get(v___x_5462_, 0);
v_isSharedCheck_5508_ = !lean_is_exclusive(v___x_5462_);
if (v_isSharedCheck_5508_ == 0)
{
v___x_5465_ = v___x_5462_;
v_isShared_5466_ = v_isSharedCheck_5508_;
goto v_resetjp_5464_;
}
else
{
lean_inc(v_a_5463_);
lean_dec(v___x_5462_);
v___x_5465_ = lean_box(0);
v_isShared_5466_ = v_isSharedCheck_5508_;
goto v_resetjp_5464_;
}
v_resetjp_5464_:
{
lean_object* v___x_5467_; lean_object* v_traceState_5468_; lean_object* v_env_5469_; lean_object* v_nextMacroScope_5470_; lean_object* v_ngen_5471_; lean_object* v_auxDeclNGen_5472_; lean_object* v_cache_5473_; lean_object* v_recordedDeps_5474_; lean_object* v_messages_5475_; lean_object* v_infoState_5476_; lean_object* v_snapshotTasks_5477_; lean_object* v___x_5479_; uint8_t v_isShared_5480_; uint8_t v_isSharedCheck_5507_; 
v___x_5467_ = lean_st_ref_take(v___y_5459_);
v_traceState_5468_ = lean_ctor_get(v___x_5467_, 4);
v_env_5469_ = lean_ctor_get(v___x_5467_, 0);
v_nextMacroScope_5470_ = lean_ctor_get(v___x_5467_, 1);
v_ngen_5471_ = lean_ctor_get(v___x_5467_, 2);
v_auxDeclNGen_5472_ = lean_ctor_get(v___x_5467_, 3);
v_cache_5473_ = lean_ctor_get(v___x_5467_, 5);
v_recordedDeps_5474_ = lean_ctor_get(v___x_5467_, 6);
v_messages_5475_ = lean_ctor_get(v___x_5467_, 7);
v_infoState_5476_ = lean_ctor_get(v___x_5467_, 8);
v_snapshotTasks_5477_ = lean_ctor_get(v___x_5467_, 9);
v_isSharedCheck_5507_ = !lean_is_exclusive(v___x_5467_);
if (v_isSharedCheck_5507_ == 0)
{
v___x_5479_ = v___x_5467_;
v_isShared_5480_ = v_isSharedCheck_5507_;
goto v_resetjp_5478_;
}
else
{
lean_inc(v_snapshotTasks_5477_);
lean_inc(v_infoState_5476_);
lean_inc(v_messages_5475_);
lean_inc(v_recordedDeps_5474_);
lean_inc(v_cache_5473_);
lean_inc(v_traceState_5468_);
lean_inc(v_auxDeclNGen_5472_);
lean_inc(v_ngen_5471_);
lean_inc(v_nextMacroScope_5470_);
lean_inc(v_env_5469_);
lean_dec(v___x_5467_);
v___x_5479_ = lean_box(0);
v_isShared_5480_ = v_isSharedCheck_5507_;
goto v_resetjp_5478_;
}
v_resetjp_5478_:
{
uint64_t v_tid_5481_; lean_object* v_traces_5482_; lean_object* v___x_5484_; uint8_t v_isShared_5485_; uint8_t v_isSharedCheck_5506_; 
v_tid_5481_ = lean_ctor_get_uint64(v_traceState_5468_, sizeof(void*)*1);
v_traces_5482_ = lean_ctor_get(v_traceState_5468_, 0);
v_isSharedCheck_5506_ = !lean_is_exclusive(v_traceState_5468_);
if (v_isSharedCheck_5506_ == 0)
{
v___x_5484_ = v_traceState_5468_;
v_isShared_5485_ = v_isSharedCheck_5506_;
goto v_resetjp_5483_;
}
else
{
lean_inc(v_traces_5482_);
lean_dec(v_traceState_5468_);
v___x_5484_ = lean_box(0);
v_isShared_5485_ = v_isSharedCheck_5506_;
goto v_resetjp_5483_;
}
v_resetjp_5483_:
{
lean_object* v___x_5486_; lean_object* v___x_5487_; double v___x_5488_; uint8_t v___x_5489_; lean_object* v___x_5490_; lean_object* v___x_5491_; lean_object* v___x_5492_; lean_object* v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; lean_object* v___x_5497_; 
v___x_5486_ = lean_box(0);
v___x_5487_ = lean_box(0);
v___x_5488_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0);
v___x_5489_ = 0;
v___x_5490_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1));
v___x_5491_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_5491_, 0, v_cls_5454_);
lean_ctor_set(v___x_5491_, 1, v___x_5487_);
lean_ctor_set(v___x_5491_, 2, v___x_5490_);
lean_ctor_set_float(v___x_5491_, sizeof(void*)*3, v___x_5488_);
lean_ctor_set_float(v___x_5491_, sizeof(void*)*3 + 8, v___x_5488_);
lean_ctor_set_uint8(v___x_5491_, sizeof(void*)*3 + 16, v___x_5489_);
v___x_5492_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2));
v___x_5493_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_5493_, 0, v___x_5491_);
lean_ctor_set(v___x_5493_, 1, v_a_5463_);
lean_ctor_set(v___x_5493_, 2, v___x_5492_);
lean_inc(v_ref_5461_);
v___x_5494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5494_, 0, v_ref_5461_);
lean_ctor_set(v___x_5494_, 1, v___x_5493_);
v___x_5495_ = l_Lean_PersistentArray_push___redArg(v_traces_5482_, v___x_5494_);
if (v_isShared_5485_ == 0)
{
lean_ctor_set(v___x_5484_, 0, v___x_5495_);
v___x_5497_ = v___x_5484_;
goto v_reusejp_5496_;
}
else
{
lean_object* v_reuseFailAlloc_5505_; 
v_reuseFailAlloc_5505_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_5505_, 0, v___x_5495_);
lean_ctor_set_uint64(v_reuseFailAlloc_5505_, sizeof(void*)*1, v_tid_5481_);
v___x_5497_ = v_reuseFailAlloc_5505_;
goto v_reusejp_5496_;
}
v_reusejp_5496_:
{
lean_object* v___x_5499_; 
if (v_isShared_5480_ == 0)
{
lean_ctor_set(v___x_5479_, 4, v___x_5497_);
v___x_5499_ = v___x_5479_;
goto v_reusejp_5498_;
}
else
{
lean_object* v_reuseFailAlloc_5504_; 
v_reuseFailAlloc_5504_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5504_, 0, v_env_5469_);
lean_ctor_set(v_reuseFailAlloc_5504_, 1, v_nextMacroScope_5470_);
lean_ctor_set(v_reuseFailAlloc_5504_, 2, v_ngen_5471_);
lean_ctor_set(v_reuseFailAlloc_5504_, 3, v_auxDeclNGen_5472_);
lean_ctor_set(v_reuseFailAlloc_5504_, 4, v___x_5497_);
lean_ctor_set(v_reuseFailAlloc_5504_, 5, v_cache_5473_);
lean_ctor_set(v_reuseFailAlloc_5504_, 6, v_recordedDeps_5474_);
lean_ctor_set(v_reuseFailAlloc_5504_, 7, v_messages_5475_);
lean_ctor_set(v_reuseFailAlloc_5504_, 8, v_infoState_5476_);
lean_ctor_set(v_reuseFailAlloc_5504_, 9, v_snapshotTasks_5477_);
v___x_5499_ = v_reuseFailAlloc_5504_;
goto v_reusejp_5498_;
}
v_reusejp_5498_:
{
lean_object* v___x_5500_; lean_object* v___x_5502_; 
v___x_5500_ = lean_st_ref_put(v___y_5459_, v___x_5499_);
if (v_isShared_5466_ == 0)
{
lean_ctor_set(v___x_5465_, 0, v___x_5486_);
v___x_5502_ = v___x_5465_;
goto v_reusejp_5501_;
}
else
{
lean_object* v_reuseFailAlloc_5503_; 
v_reuseFailAlloc_5503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5503_, 0, v___x_5486_);
v___x_5502_ = v_reuseFailAlloc_5503_;
goto v_reusejp_5501_;
}
v_reusejp_5501_:
{
return v___x_5502_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg___boxed(lean_object* v_cls_5509_, lean_object* v_msg_5510_, lean_object* v___y_5511_, lean_object* v___y_5512_, lean_object* v___y_5513_, lean_object* v___y_5514_, lean_object* v___y_5515_){
_start:
{
lean_object* v_res_5516_; 
v_res_5516_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(v_cls_5509_, v_msg_5510_, v___y_5511_, v___y_5512_, v___y_5513_, v___y_5514_);
lean_dec(v___y_5514_);
lean_dec_ref(v___y_5513_);
lean_dec(v___y_5512_);
lean_dec_ref(v___y_5511_);
return v_res_5516_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize(size_t v_upperBound_5517_, lean_object* v___x_5518_, lean_object* v_methods_5519_, lean_object* v_config_5520_, size_t v_a_5521_, lean_object* v_b_5522_, lean_object* v___y_5523_, lean_object* v___y_5524_, lean_object* v___y_5525_, lean_object* v___y_5526_, lean_object* v___y_5527_, lean_object* v___y_5528_, lean_object* v___y_5529_, lean_object* v___y_5530_, lean_object* v___y_5531_, lean_object* v___y_5532_, lean_object* v___y_5533_, lean_object* v___y_5534_){
_start:
{
uint8_t v___x_5536_; 
v___x_5536_ = lean_usize_dec_lt(v_a_5521_, v_upperBound_5517_);
if (v___x_5536_ == 0)
{
lean_object* v___x_5537_; 
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v___x_5537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5537_, 0, v_b_5522_);
return v___x_5537_;
}
else
{
lean_object* v_snd_5538_; lean_object* v___x_5540_; uint8_t v_isShared_5541_; uint8_t v_isSharedCheck_5659_; 
v_snd_5538_ = lean_ctor_get(v_b_5522_, 1);
v_isSharedCheck_5659_ = !lean_is_exclusive(v_b_5522_);
if (v_isSharedCheck_5659_ == 0)
{
lean_object* v_unused_5660_; 
v_unused_5660_ = lean_ctor_get(v_b_5522_, 0);
lean_dec(v_unused_5660_);
v___x_5540_ = v_b_5522_;
v_isShared_5541_ = v_isSharedCheck_5659_;
goto v_resetjp_5539_;
}
else
{
lean_inc(v_snd_5538_);
lean_dec(v_b_5522_);
v___x_5540_ = lean_box(0);
v_isShared_5541_ = v_isSharedCheck_5659_;
goto v_resetjp_5539_;
}
v_resetjp_5539_:
{
lean_object* v___y_5543_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v_type_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; lean_object* v___x_5574_; 
v___x_5565_ = lean_box(0);
v___x_5566_ = lean_array_uget_borrowed(v___x_5518_, v_a_5521_);
v___x_5567_ = lean_st_ref_take(v___y_5523_);
v___x_5568_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1);
v___x_5569_ = lean_st_ref_put(v___y_5523_, v___x_5568_);
v_type_5570_ = lean_ctor_get(v___x_5566_, 1);
v___x_5571_ = lean_unsigned_to_nat(0u);
v___x_5572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5572_, 0, v___x_5571_);
lean_ctor_set(v___x_5572_, 1, v___x_5567_);
lean_ctor_set(v___x_5572_, 2, v___x_5568_);
lean_inc_ref(v_type_5570_);
v___x_5573_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_DSimp_dsimp___boxed), 11, 1);
lean_closure_set(v___x_5573_, 0, v_type_5570_);
lean_inc_ref(v_config_5520_);
lean_inc_ref(v_methods_5519_);
v___x_5574_ = l_Lean_Meta_Sym_DSimp_DSimpM_run___redArg(v___x_5573_, v_methods_5519_, v_config_5520_, v___x_5572_, v___y_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
if (lean_obj_tag(v___x_5574_) == 0)
{
lean_object* v_a_5575_; lean_object* v_snd_5576_; lean_object* v_fst_5577_; lean_object* v___x_5579_; uint8_t v_isShared_5580_; uint8_t v_isSharedCheck_5650_; 
v_a_5575_ = lean_ctor_get(v___x_5574_, 0);
lean_inc(v_a_5575_);
lean_dec_ref_known(v___x_5574_, 1);
v_snd_5576_ = lean_ctor_get(v_a_5575_, 1);
v_fst_5577_ = lean_ctor_get(v_a_5575_, 0);
v_isSharedCheck_5650_ = !lean_is_exclusive(v_a_5575_);
if (v_isSharedCheck_5650_ == 0)
{
v___x_5579_ = v_a_5575_;
v_isShared_5580_ = v_isSharedCheck_5650_;
goto v_resetjp_5578_;
}
else
{
lean_inc(v_snd_5576_);
lean_inc(v_fst_5577_);
lean_dec(v_a_5575_);
v___x_5579_ = lean_box(0);
v_isShared_5580_ = v_isSharedCheck_5650_;
goto v_resetjp_5578_;
}
v_resetjp_5578_:
{
lean_object* v_cache_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; 
v_cache_5581_ = lean_ctor_get(v_snd_5576_, 1);
lean_inc_ref(v_cache_5581_);
lean_dec(v_snd_5576_);
v___x_5582_ = lean_st_ref_swap(v___y_5523_, v_cache_5581_);
lean_dec(v___x_5582_);
lean_inc(v___x_5566_);
v___x_5583_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(v___x_5566_, v_fst_5577_);
lean_dec(v_fst_5577_);
if (lean_obj_tag(v___x_5583_) == 0)
{
lean_object* v_a_5584_; lean_object* v_type_5585_; lean_object* v_value_5586_; uint8_t v___x_5587_; 
v_a_5584_ = lean_ctor_get(v___x_5583_, 0);
lean_inc(v_a_5584_);
lean_dec_ref_known(v___x_5583_, 1);
v_type_5585_ = lean_ctor_get(v_a_5584_, 1);
v_value_5586_ = lean_ctor_get(v_a_5584_, 2);
v___x_5587_ = l_Lean_Expr_isFalse(v_type_5585_);
if (v___x_5587_ == 0)
{
uint8_t v___x_5588_; 
lean_del_object(v___x_5579_);
v___x_5588_ = lean_expr_eqv(v_type_5570_, v_type_5585_);
if (v___x_5588_ == 0)
{
lean_object* v_toCold_5589_; lean_object* v_options_5590_; lean_object* v_inheritedTraceOptions_5591_; uint8_t v_hasTrace_5592_; lean_object* v___f_5593_; 
lean_inc_ref(v_type_5585_);
v_toCold_5589_ = lean_ctor_get(v___y_5533_, 0);
v_options_5590_ = lean_ctor_get(v_toCold_5589_, 2);
v_inheritedTraceOptions_5591_ = lean_ctor_get(v_toCold_5589_, 11);
v_hasTrace_5592_ = lean_ctor_get_uint8(v_options_5590_, sizeof(void*)*1);
v___f_5593_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed), 17, 3);
lean_closure_set(v___f_5593_, 0, v_snd_5538_);
lean_closure_set(v___f_5593_, 1, v_a_5584_);
lean_closure_set(v___f_5593_, 2, v___x_5565_);
if (v_hasTrace_5592_ == 0)
{
lean_dec_ref(v_type_5585_);
lean_del_object(v___x_5540_);
goto v___jp_5594_;
}
else
{
lean_object* v___x_5597_; lean_object* v___x_5598_; uint8_t v___x_5599_; 
v___x_5597_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_5598_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_5599_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5591_, v_options_5590_, v___x_5598_);
if (v___x_5599_ == 0)
{
lean_dec_ref(v_type_5585_);
lean_del_object(v___x_5540_);
goto v___jp_5594_;
}
else
{
lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5603_; 
lean_inc_ref(v_type_5570_);
v___x_5600_ = l_Lean_MessageData_ofExpr(v_type_5570_);
v___x_5601_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
if (v_isShared_5541_ == 0)
{
lean_ctor_set_tag(v___x_5540_, 7);
lean_ctor_set(v___x_5540_, 1, v___x_5601_);
lean_ctor_set(v___x_5540_, 0, v___x_5600_);
v___x_5603_ = v___x_5540_;
goto v_reusejp_5602_;
}
else
{
lean_object* v_reuseFailAlloc_5617_; 
v_reuseFailAlloc_5617_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5617_, 0, v___x_5600_);
lean_ctor_set(v_reuseFailAlloc_5617_, 1, v___x_5601_);
v___x_5603_ = v_reuseFailAlloc_5617_;
goto v_reusejp_5602_;
}
v_reusejp_5602_:
{
lean_object* v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5606_; 
v___x_5604_ = l_Lean_MessageData_ofExpr(v_type_5585_);
v___x_5605_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5605_, 0, v___x_5603_);
lean_ctor_set(v___x_5605_, 1, v___x_5604_);
v___x_5606_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(v___x_5597_, v___x_5605_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
if (lean_obj_tag(v___x_5606_) == 0)
{
lean_object* v_a_5607_; lean_object* v___x_5608_; 
v_a_5607_ = lean_ctor_get(v___x_5606_, 0);
lean_inc(v_a_5607_);
lean_dec_ref_known(v___x_5606_, 1);
v___x_5608_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5536_, v___f_5593_, v_a_5607_, v___y_5523_, v___y_5524_, v___y_5525_, v___y_5526_, v___y_5527_, v___y_5528_, v___y_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
v___y_5543_ = v___x_5608_;
goto v___jp_5542_;
}
else
{
lean_object* v_a_5609_; lean_object* v___x_5611_; uint8_t v_isShared_5612_; uint8_t v_isSharedCheck_5616_; 
lean_dec_ref(v___f_5593_);
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v_a_5609_ = lean_ctor_get(v___x_5606_, 0);
v_isSharedCheck_5616_ = !lean_is_exclusive(v___x_5606_);
if (v_isSharedCheck_5616_ == 0)
{
v___x_5611_ = v___x_5606_;
v_isShared_5612_ = v_isSharedCheck_5616_;
goto v_resetjp_5610_;
}
else
{
lean_inc(v_a_5609_);
lean_dec(v___x_5606_);
v___x_5611_ = lean_box(0);
v_isShared_5612_ = v_isSharedCheck_5616_;
goto v_resetjp_5610_;
}
v_resetjp_5610_:
{
lean_object* v___x_5614_; 
if (v_isShared_5612_ == 0)
{
v___x_5614_ = v___x_5611_;
goto v_reusejp_5613_;
}
else
{
lean_object* v_reuseFailAlloc_5615_; 
v_reuseFailAlloc_5615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5615_, 0, v_a_5609_);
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
v___jp_5594_:
{
lean_object* v___x_5595_; lean_object* v___x_5596_; 
v___x_5595_ = lean_box(0);
v___x_5596_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5536_, v___f_5593_, v___x_5595_, v___y_5523_, v___y_5524_, v___y_5525_, v___y_5526_, v___y_5527_, v___y_5528_, v___y_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
v___y_5543_ = v___x_5596_;
goto v___jp_5542_;
}
}
else
{
lean_object* v___x_5618_; lean_object* v___x_5619_; 
lean_del_object(v___x_5540_);
v___x_5618_ = lean_box(0);
v___x_5619_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(v_snd_5538_, v_a_5584_, v___x_5565_, v___x_5618_, v___y_5523_, v___y_5524_, v___y_5525_, v___y_5526_, v___y_5527_, v___y_5528_, v___y_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
v___y_5543_ = v___x_5619_;
goto v___jp_5542_;
}
}
else
{
lean_object* v___x_5620_; 
lean_inc_ref(v_value_5586_);
lean_dec(v_a_5584_);
lean_del_object(v___x_5540_);
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v___x_5620_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_5586_, v___y_5525_, v___y_5526_, v___y_5527_, v___y_5528_, v___y_5529_, v___y_5530_, v___y_5531_, v___y_5532_, v___y_5533_, v___y_5534_);
if (lean_obj_tag(v___x_5620_) == 0)
{
lean_object* v___x_5622_; uint8_t v_isShared_5623_; uint8_t v_isSharedCheck_5632_; 
v_isSharedCheck_5632_ = !lean_is_exclusive(v___x_5620_);
if (v_isSharedCheck_5632_ == 0)
{
lean_object* v_unused_5633_; 
v_unused_5633_ = lean_ctor_get(v___x_5620_, 0);
lean_dec(v_unused_5633_);
v___x_5622_ = v___x_5620_;
v_isShared_5623_ = v_isSharedCheck_5632_;
goto v_resetjp_5621_;
}
else
{
lean_dec(v___x_5620_);
v___x_5622_ = lean_box(0);
v_isShared_5623_ = v_isSharedCheck_5632_;
goto v_resetjp_5621_;
}
v_resetjp_5621_:
{
lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5627_; 
v___x_5624_ = lean_box(v___x_5536_);
v___x_5625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5625_, 0, v___x_5624_);
if (v_isShared_5580_ == 0)
{
lean_ctor_set(v___x_5579_, 1, v_snd_5538_);
lean_ctor_set(v___x_5579_, 0, v___x_5625_);
v___x_5627_ = v___x_5579_;
goto v_reusejp_5626_;
}
else
{
lean_object* v_reuseFailAlloc_5631_; 
v_reuseFailAlloc_5631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5631_, 0, v___x_5625_);
lean_ctor_set(v_reuseFailAlloc_5631_, 1, v_snd_5538_);
v___x_5627_ = v_reuseFailAlloc_5631_;
goto v_reusejp_5626_;
}
v_reusejp_5626_:
{
lean_object* v___x_5629_; 
if (v_isShared_5623_ == 0)
{
lean_ctor_set(v___x_5622_, 0, v___x_5627_);
v___x_5629_ = v___x_5622_;
goto v_reusejp_5628_;
}
else
{
lean_object* v_reuseFailAlloc_5630_; 
v_reuseFailAlloc_5630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5630_, 0, v___x_5627_);
v___x_5629_ = v_reuseFailAlloc_5630_;
goto v_reusejp_5628_;
}
v_reusejp_5628_:
{
return v___x_5629_;
}
}
}
}
else
{
lean_object* v_a_5634_; lean_object* v___x_5636_; uint8_t v_isShared_5637_; uint8_t v_isSharedCheck_5641_; 
lean_del_object(v___x_5579_);
lean_dec(v_snd_5538_);
v_a_5634_ = lean_ctor_get(v___x_5620_, 0);
v_isSharedCheck_5641_ = !lean_is_exclusive(v___x_5620_);
if (v_isSharedCheck_5641_ == 0)
{
v___x_5636_ = v___x_5620_;
v_isShared_5637_ = v_isSharedCheck_5641_;
goto v_resetjp_5635_;
}
else
{
lean_inc(v_a_5634_);
lean_dec(v___x_5620_);
v___x_5636_ = lean_box(0);
v_isShared_5637_ = v_isSharedCheck_5641_;
goto v_resetjp_5635_;
}
v_resetjp_5635_:
{
lean_object* v___x_5639_; 
if (v_isShared_5637_ == 0)
{
v___x_5639_ = v___x_5636_;
goto v_reusejp_5638_;
}
else
{
lean_object* v_reuseFailAlloc_5640_; 
v_reuseFailAlloc_5640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5640_, 0, v_a_5634_);
v___x_5639_ = v_reuseFailAlloc_5640_;
goto v_reusejp_5638_;
}
v_reusejp_5638_:
{
return v___x_5639_;
}
}
}
}
}
else
{
lean_object* v_a_5642_; lean_object* v___x_5644_; uint8_t v_isShared_5645_; uint8_t v_isSharedCheck_5649_; 
lean_del_object(v___x_5579_);
lean_del_object(v___x_5540_);
lean_dec(v_snd_5538_);
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v_a_5642_ = lean_ctor_get(v___x_5583_, 0);
v_isSharedCheck_5649_ = !lean_is_exclusive(v___x_5583_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5644_ = v___x_5583_;
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
else
{
lean_inc(v_a_5642_);
lean_dec(v___x_5583_);
v___x_5644_ = lean_box(0);
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
v_resetjp_5643_:
{
lean_object* v___x_5647_; 
if (v_isShared_5645_ == 0)
{
v___x_5647_ = v___x_5644_;
goto v_reusejp_5646_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_a_5642_);
v___x_5647_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5646_;
}
v_reusejp_5646_:
{
return v___x_5647_;
}
}
}
}
}
else
{
lean_object* v_a_5651_; lean_object* v___x_5653_; uint8_t v_isShared_5654_; uint8_t v_isSharedCheck_5658_; 
lean_del_object(v___x_5540_);
lean_dec(v_snd_5538_);
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v_a_5651_ = lean_ctor_get(v___x_5574_, 0);
v_isSharedCheck_5658_ = !lean_is_exclusive(v___x_5574_);
if (v_isSharedCheck_5658_ == 0)
{
v___x_5653_ = v___x_5574_;
v_isShared_5654_ = v_isSharedCheck_5658_;
goto v_resetjp_5652_;
}
else
{
lean_inc(v_a_5651_);
lean_dec(v___x_5574_);
v___x_5653_ = lean_box(0);
v_isShared_5654_ = v_isSharedCheck_5658_;
goto v_resetjp_5652_;
}
v_resetjp_5652_:
{
lean_object* v___x_5656_; 
if (v_isShared_5654_ == 0)
{
v___x_5656_ = v___x_5653_;
goto v_reusejp_5655_;
}
else
{
lean_object* v_reuseFailAlloc_5657_; 
v_reuseFailAlloc_5657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5657_, 0, v_a_5651_);
v___x_5656_ = v_reuseFailAlloc_5657_;
goto v_reusejp_5655_;
}
v_reusejp_5655_:
{
return v___x_5656_;
}
}
}
v___jp_5542_:
{
if (lean_obj_tag(v___y_5543_) == 0)
{
lean_object* v_a_5544_; lean_object* v___x_5546_; uint8_t v_isShared_5547_; uint8_t v_isSharedCheck_5556_; 
v_a_5544_ = lean_ctor_get(v___y_5543_, 0);
v_isSharedCheck_5556_ = !lean_is_exclusive(v___y_5543_);
if (v_isSharedCheck_5556_ == 0)
{
v___x_5546_ = v___y_5543_;
v_isShared_5547_ = v_isSharedCheck_5556_;
goto v_resetjp_5545_;
}
else
{
lean_inc(v_a_5544_);
lean_dec(v___y_5543_);
v___x_5546_ = lean_box(0);
v_isShared_5547_ = v_isSharedCheck_5556_;
goto v_resetjp_5545_;
}
v_resetjp_5545_:
{
if (lean_obj_tag(v_a_5544_) == 0)
{
lean_object* v_a_5548_; lean_object* v___x_5550_; 
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v_a_5548_ = lean_ctor_get(v_a_5544_, 0);
lean_inc(v_a_5548_);
lean_dec_ref_known(v_a_5544_, 1);
if (v_isShared_5547_ == 0)
{
lean_ctor_set(v___x_5546_, 0, v_a_5548_);
v___x_5550_ = v___x_5546_;
goto v_reusejp_5549_;
}
else
{
lean_object* v_reuseFailAlloc_5551_; 
v_reuseFailAlloc_5551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5551_, 0, v_a_5548_);
v___x_5550_ = v_reuseFailAlloc_5551_;
goto v_reusejp_5549_;
}
v_reusejp_5549_:
{
return v___x_5550_;
}
}
else
{
lean_object* v_a_5552_; size_t v___x_5553_; size_t v___x_5554_; 
lean_del_object(v___x_5546_);
v_a_5552_ = lean_ctor_get(v_a_5544_, 0);
lean_inc(v_a_5552_);
lean_dec_ref_known(v_a_5544_, 1);
v___x_5553_ = ((size_t)1ULL);
v___x_5554_ = lean_usize_add(v_a_5521_, v___x_5553_);
v_a_5521_ = v___x_5554_;
v_b_5522_ = v_a_5552_;
goto _start;
}
}
}
else
{
lean_object* v_a_5557_; lean_object* v___x_5559_; uint8_t v_isShared_5560_; uint8_t v_isSharedCheck_5564_; 
lean_dec_ref(v_config_5520_);
lean_dec_ref(v_methods_5519_);
v_a_5557_ = lean_ctor_get(v___y_5543_, 0);
v_isSharedCheck_5564_ = !lean_is_exclusive(v___y_5543_);
if (v_isSharedCheck_5564_ == 0)
{
v___x_5559_ = v___y_5543_;
v_isShared_5560_ = v_isSharedCheck_5564_;
goto v_resetjp_5558_;
}
else
{
lean_inc(v_a_5557_);
lean_dec(v___y_5543_);
v___x_5559_ = lean_box(0);
v_isShared_5560_ = v_isSharedCheck_5564_;
goto v_resetjp_5558_;
}
v_resetjp_5558_:
{
lean_object* v___x_5562_; 
if (v_isShared_5560_ == 0)
{
v___x_5562_ = v___x_5559_;
goto v_reusejp_5561_;
}
else
{
lean_object* v_reuseFailAlloc_5563_; 
v_reuseFailAlloc_5563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5563_, 0, v_a_5557_);
v___x_5562_ = v_reuseFailAlloc_5563_;
goto v_reusejp_5561_;
}
v_reusejp_5561_:
{
return v___x_5562_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg(lean_object* v_upperBound_5661_, lean_object* v___x_5662_, lean_object* v_methods_5663_, lean_object* v_config_5664_, lean_object* v_a_5665_, lean_object* v_b_5666_, lean_object* v___y_5667_, lean_object* v___y_5668_, lean_object* v___y_5669_, lean_object* v___y_5670_, lean_object* v___y_5671_, lean_object* v___y_5672_, lean_object* v___y_5673_, lean_object* v___y_5674_, lean_object* v___y_5675_, lean_object* v___y_5676_, lean_object* v___y_5677_, lean_object* v___y_5678_){
_start:
{
uint8_t v___x_5806_; 
v___x_5806_ = lean_is_scalar(v_upperBound_5661_);
if (v___x_5806_ == 0)
{
goto v___jp_5680_;
}
else
{
uint8_t v___x_5807_; 
v___x_5807_ = lean_is_scalar(v_a_5665_);
if (v___x_5807_ == 0)
{
goto v___jp_5680_;
}
else
{
size_t v___x_5808_; size_t v___x_5809_; lean_object* v___x_5810_; 
v___x_5808_ = lean_usize_of_nat(v_upperBound_5661_);
v___x_5809_ = lean_usize_of_nat(v_a_5665_);
lean_dec(v_a_5665_);
v___x_5810_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize(v___x_5808_, v___x_5662_, v_methods_5663_, v_config_5664_, v___x_5809_, v_b_5666_, v___y_5667_, v___y_5668_, v___y_5669_, v___y_5670_, v___y_5671_, v___y_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
return v___x_5810_;
}
}
v___jp_5680_:
{
uint8_t v___x_5681_; 
v___x_5681_ = lean_nat_dec_lt(v_a_5665_, v_upperBound_5661_);
if (v___x_5681_ == 0)
{
lean_object* v___x_5682_; 
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v___x_5682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5682_, 0, v_b_5666_);
return v___x_5682_;
}
else
{
lean_object* v_snd_5683_; lean_object* v___x_5685_; uint8_t v_isShared_5686_; uint8_t v_isSharedCheck_5804_; 
v_snd_5683_ = lean_ctor_get(v_b_5666_, 1);
v_isSharedCheck_5804_ = !lean_is_exclusive(v_b_5666_);
if (v_isSharedCheck_5804_ == 0)
{
lean_object* v_unused_5805_; 
v_unused_5805_ = lean_ctor_get(v_b_5666_, 0);
lean_dec(v_unused_5805_);
v___x_5685_ = v_b_5666_;
v_isShared_5686_ = v_isSharedCheck_5804_;
goto v_resetjp_5684_;
}
else
{
lean_inc(v_snd_5683_);
lean_dec(v_b_5666_);
v___x_5685_ = lean_box(0);
v_isShared_5686_ = v_isSharedCheck_5804_;
goto v_resetjp_5684_;
}
v_resetjp_5684_:
{
lean_object* v___y_5688_; lean_object* v___x_5710_; lean_object* v___x_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5714_; lean_object* v_type_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; lean_object* v___x_5718_; lean_object* v___x_5719_; 
v___x_5710_ = lean_box(0);
v___x_5711_ = lean_array_fget_borrowed(v___x_5662_, v_a_5665_);
v___x_5712_ = lean_st_ref_take(v___y_5667_);
v___x_5713_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1);
v___x_5714_ = lean_st_ref_put(v___y_5667_, v___x_5713_);
v_type_5715_ = lean_ctor_get(v___x_5711_, 1);
v___x_5716_ = lean_unsigned_to_nat(0u);
v___x_5717_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5717_, 0, v___x_5716_);
lean_ctor_set(v___x_5717_, 1, v___x_5712_);
lean_ctor_set(v___x_5717_, 2, v___x_5713_);
lean_inc_ref(v_type_5715_);
v___x_5718_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_DSimp_dsimp___boxed), 11, 1);
lean_closure_set(v___x_5718_, 0, v_type_5715_);
lean_inc_ref(v_config_5664_);
lean_inc_ref(v_methods_5663_);
v___x_5719_ = l_Lean_Meta_Sym_DSimp_DSimpM_run___redArg(v___x_5718_, v_methods_5663_, v_config_5664_, v___x_5717_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
if (lean_obj_tag(v___x_5719_) == 0)
{
lean_object* v_a_5720_; lean_object* v_snd_5721_; lean_object* v_fst_5722_; lean_object* v___x_5724_; uint8_t v_isShared_5725_; uint8_t v_isSharedCheck_5795_; 
v_a_5720_ = lean_ctor_get(v___x_5719_, 0);
lean_inc(v_a_5720_);
lean_dec_ref_known(v___x_5719_, 1);
v_snd_5721_ = lean_ctor_get(v_a_5720_, 1);
v_fst_5722_ = lean_ctor_get(v_a_5720_, 0);
v_isSharedCheck_5795_ = !lean_is_exclusive(v_a_5720_);
if (v_isSharedCheck_5795_ == 0)
{
v___x_5724_ = v_a_5720_;
v_isShared_5725_ = v_isSharedCheck_5795_;
goto v_resetjp_5723_;
}
else
{
lean_inc(v_snd_5721_);
lean_inc(v_fst_5722_);
lean_dec(v_a_5720_);
v___x_5724_ = lean_box(0);
v_isShared_5725_ = v_isSharedCheck_5795_;
goto v_resetjp_5723_;
}
v_resetjp_5723_:
{
lean_object* v_cache_5726_; lean_object* v___x_5727_; lean_object* v___x_5728_; 
v_cache_5726_ = lean_ctor_get(v_snd_5721_, 1);
lean_inc_ref(v_cache_5726_);
lean_dec(v_snd_5721_);
v___x_5727_ = lean_st_ref_swap(v___y_5667_, v_cache_5726_);
lean_dec(v___x_5727_);
lean_inc(v___x_5711_);
v___x_5728_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Hyp_applyDSimpResult___redArg(v___x_5711_, v_fst_5722_);
lean_dec(v_fst_5722_);
if (lean_obj_tag(v___x_5728_) == 0)
{
lean_object* v_a_5729_; lean_object* v_type_5730_; lean_object* v_value_5731_; uint8_t v___x_5732_; 
v_a_5729_ = lean_ctor_get(v___x_5728_, 0);
lean_inc(v_a_5729_);
lean_dec_ref_known(v___x_5728_, 1);
v_type_5730_ = lean_ctor_get(v_a_5729_, 1);
v_value_5731_ = lean_ctor_get(v_a_5729_, 2);
v___x_5732_ = l_Lean_Expr_isFalse(v_type_5730_);
if (v___x_5732_ == 0)
{
uint8_t v___x_5733_; 
lean_del_object(v___x_5724_);
v___x_5733_ = lean_expr_eqv(v_type_5715_, v_type_5730_);
if (v___x_5733_ == 0)
{
lean_object* v_toCold_5734_; lean_object* v_options_5735_; lean_object* v_inheritedTraceOptions_5736_; uint8_t v_hasTrace_5737_; lean_object* v___f_5738_; 
lean_inc_ref(v_type_5730_);
v_toCold_5734_ = lean_ctor_get(v___y_5677_, 0);
v_options_5735_ = lean_ctor_get(v_toCold_5734_, 2);
v_inheritedTraceOptions_5736_ = lean_ctor_get(v_toCold_5734_, 11);
v_hasTrace_5737_ = lean_ctor_get_uint8(v_options_5735_, sizeof(void*)*1);
v___f_5738_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0___boxed), 17, 3);
lean_closure_set(v___f_5738_, 0, v_snd_5683_);
lean_closure_set(v___f_5738_, 1, v_a_5729_);
lean_closure_set(v___f_5738_, 2, v___x_5710_);
if (v_hasTrace_5737_ == 0)
{
lean_dec_ref(v_type_5730_);
lean_del_object(v___x_5685_);
goto v___jp_5739_;
}
else
{
lean_object* v___x_5742_; lean_object* v___x_5743_; uint8_t v___x_5744_; 
v___x_5742_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_5743_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_5744_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5736_, v_options_5735_, v___x_5743_);
if (v___x_5744_ == 0)
{
lean_dec_ref(v_type_5730_);
lean_del_object(v___x_5685_);
goto v___jp_5739_;
}
else
{
lean_object* v___x_5745_; lean_object* v___x_5746_; lean_object* v___x_5748_; 
lean_inc_ref(v_type_5715_);
v___x_5745_ = l_Lean_MessageData_ofExpr(v_type_5715_);
v___x_5746_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_flatMapHyps___redArg___lam__5___closed__1);
if (v_isShared_5686_ == 0)
{
lean_ctor_set_tag(v___x_5685_, 7);
lean_ctor_set(v___x_5685_, 1, v___x_5746_);
lean_ctor_set(v___x_5685_, 0, v___x_5745_);
v___x_5748_ = v___x_5685_;
goto v_reusejp_5747_;
}
else
{
lean_object* v_reuseFailAlloc_5762_; 
v_reuseFailAlloc_5762_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5762_, 0, v___x_5745_);
lean_ctor_set(v_reuseFailAlloc_5762_, 1, v___x_5746_);
v___x_5748_ = v_reuseFailAlloc_5762_;
goto v_reusejp_5747_;
}
v_reusejp_5747_:
{
lean_object* v___x_5749_; lean_object* v___x_5750_; lean_object* v___x_5751_; 
v___x_5749_ = l_Lean_MessageData_ofExpr(v_type_5730_);
v___x_5750_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5750_, 0, v___x_5748_);
lean_ctor_set(v___x_5750_, 1, v___x_5749_);
v___x_5751_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(v___x_5742_, v___x_5750_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
if (lean_obj_tag(v___x_5751_) == 0)
{
lean_object* v_a_5752_; lean_object* v___x_5753_; 
v_a_5752_ = lean_ctor_get(v___x_5751_, 0);
lean_inc(v_a_5752_);
lean_dec_ref_known(v___x_5751_, 1);
v___x_5753_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5681_, v___f_5738_, v_a_5752_, v___y_5667_, v___y_5668_, v___y_5669_, v___y_5670_, v___y_5671_, v___y_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
v___y_5688_ = v___x_5753_;
goto v___jp_5687_;
}
else
{
lean_object* v_a_5754_; lean_object* v___x_5756_; uint8_t v_isShared_5757_; uint8_t v_isSharedCheck_5761_; 
lean_dec_ref(v___f_5738_);
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v_a_5754_ = lean_ctor_get(v___x_5751_, 0);
v_isSharedCheck_5761_ = !lean_is_exclusive(v___x_5751_);
if (v_isSharedCheck_5761_ == 0)
{
v___x_5756_ = v___x_5751_;
v_isShared_5757_ = v_isSharedCheck_5761_;
goto v_resetjp_5755_;
}
else
{
lean_inc(v_a_5754_);
lean_dec(v___x_5751_);
v___x_5756_ = lean_box(0);
v_isShared_5757_ = v_isSharedCheck_5761_;
goto v_resetjp_5755_;
}
v_resetjp_5755_:
{
lean_object* v___x_5759_; 
if (v_isShared_5757_ == 0)
{
v___x_5759_ = v___x_5756_;
goto v_reusejp_5758_;
}
else
{
lean_object* v_reuseFailAlloc_5760_; 
v_reuseFailAlloc_5760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5760_, 0, v_a_5754_);
v___x_5759_ = v_reuseFailAlloc_5760_;
goto v_reusejp_5758_;
}
v_reusejp_5758_:
{
return v___x_5759_;
}
}
}
}
}
}
v___jp_5739_:
{
lean_object* v___x_5740_; lean_object* v___x_5741_; 
v___x_5740_ = lean_box(0);
v___x_5741_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__1(v___x_5681_, v___f_5738_, v___x_5740_, v___y_5667_, v___y_5668_, v___y_5669_, v___y_5670_, v___y_5671_, v___y_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
v___y_5688_ = v___x_5741_;
goto v___jp_5687_;
}
}
else
{
lean_object* v___x_5763_; lean_object* v___x_5764_; 
lean_del_object(v___x_5685_);
v___x_5763_ = lean_box(0);
v___x_5764_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__1___redArg___lam__0(v_snd_5683_, v_a_5729_, v___x_5710_, v___x_5763_, v___y_5667_, v___y_5668_, v___y_5669_, v___y_5670_, v___y_5671_, v___y_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
v___y_5688_ = v___x_5764_;
goto v___jp_5687_;
}
}
else
{
lean_object* v___x_5765_; 
lean_inc_ref(v_value_5731_);
lean_dec(v_a_5729_);
lean_del_object(v___x_5685_);
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v___x_5765_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_closeTarget___redArg(v_value_5731_, v___y_5669_, v___y_5670_, v___y_5671_, v___y_5672_, v___y_5673_, v___y_5674_, v___y_5675_, v___y_5676_, v___y_5677_, v___y_5678_);
if (lean_obj_tag(v___x_5765_) == 0)
{
lean_object* v___x_5767_; uint8_t v_isShared_5768_; uint8_t v_isSharedCheck_5777_; 
v_isSharedCheck_5777_ = !lean_is_exclusive(v___x_5765_);
if (v_isSharedCheck_5777_ == 0)
{
lean_object* v_unused_5778_; 
v_unused_5778_ = lean_ctor_get(v___x_5765_, 0);
lean_dec(v_unused_5778_);
v___x_5767_ = v___x_5765_;
v_isShared_5768_ = v_isSharedCheck_5777_;
goto v_resetjp_5766_;
}
else
{
lean_dec(v___x_5765_);
v___x_5767_ = lean_box(0);
v_isShared_5768_ = v_isSharedCheck_5777_;
goto v_resetjp_5766_;
}
v_resetjp_5766_:
{
lean_object* v___x_5769_; lean_object* v___x_5770_; lean_object* v___x_5772_; 
v___x_5769_ = lean_box(v___x_5681_);
v___x_5770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5770_, 0, v___x_5769_);
if (v_isShared_5725_ == 0)
{
lean_ctor_set(v___x_5724_, 1, v_snd_5683_);
lean_ctor_set(v___x_5724_, 0, v___x_5770_);
v___x_5772_ = v___x_5724_;
goto v_reusejp_5771_;
}
else
{
lean_object* v_reuseFailAlloc_5776_; 
v_reuseFailAlloc_5776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5776_, 0, v___x_5770_);
lean_ctor_set(v_reuseFailAlloc_5776_, 1, v_snd_5683_);
v___x_5772_ = v_reuseFailAlloc_5776_;
goto v_reusejp_5771_;
}
v_reusejp_5771_:
{
lean_object* v___x_5774_; 
if (v_isShared_5768_ == 0)
{
lean_ctor_set(v___x_5767_, 0, v___x_5772_);
v___x_5774_ = v___x_5767_;
goto v_reusejp_5773_;
}
else
{
lean_object* v_reuseFailAlloc_5775_; 
v_reuseFailAlloc_5775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5775_, 0, v___x_5772_);
v___x_5774_ = v_reuseFailAlloc_5775_;
goto v_reusejp_5773_;
}
v_reusejp_5773_:
{
return v___x_5774_;
}
}
}
}
else
{
lean_object* v_a_5779_; lean_object* v___x_5781_; uint8_t v_isShared_5782_; uint8_t v_isSharedCheck_5786_; 
lean_del_object(v___x_5724_);
lean_dec(v_snd_5683_);
v_a_5779_ = lean_ctor_get(v___x_5765_, 0);
v_isSharedCheck_5786_ = !lean_is_exclusive(v___x_5765_);
if (v_isSharedCheck_5786_ == 0)
{
v___x_5781_ = v___x_5765_;
v_isShared_5782_ = v_isSharedCheck_5786_;
goto v_resetjp_5780_;
}
else
{
lean_inc(v_a_5779_);
lean_dec(v___x_5765_);
v___x_5781_ = lean_box(0);
v_isShared_5782_ = v_isSharedCheck_5786_;
goto v_resetjp_5780_;
}
v_resetjp_5780_:
{
lean_object* v___x_5784_; 
if (v_isShared_5782_ == 0)
{
v___x_5784_ = v___x_5781_;
goto v_reusejp_5783_;
}
else
{
lean_object* v_reuseFailAlloc_5785_; 
v_reuseFailAlloc_5785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5785_, 0, v_a_5779_);
v___x_5784_ = v_reuseFailAlloc_5785_;
goto v_reusejp_5783_;
}
v_reusejp_5783_:
{
return v___x_5784_;
}
}
}
}
}
else
{
lean_object* v_a_5787_; lean_object* v___x_5789_; uint8_t v_isShared_5790_; uint8_t v_isSharedCheck_5794_; 
lean_del_object(v___x_5724_);
lean_del_object(v___x_5685_);
lean_dec(v_snd_5683_);
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v_a_5787_ = lean_ctor_get(v___x_5728_, 0);
v_isSharedCheck_5794_ = !lean_is_exclusive(v___x_5728_);
if (v_isSharedCheck_5794_ == 0)
{
v___x_5789_ = v___x_5728_;
v_isShared_5790_ = v_isSharedCheck_5794_;
goto v_resetjp_5788_;
}
else
{
lean_inc(v_a_5787_);
lean_dec(v___x_5728_);
v___x_5789_ = lean_box(0);
v_isShared_5790_ = v_isSharedCheck_5794_;
goto v_resetjp_5788_;
}
v_resetjp_5788_:
{
lean_object* v___x_5792_; 
if (v_isShared_5790_ == 0)
{
v___x_5792_ = v___x_5789_;
goto v_reusejp_5791_;
}
else
{
lean_object* v_reuseFailAlloc_5793_; 
v_reuseFailAlloc_5793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5793_, 0, v_a_5787_);
v___x_5792_ = v_reuseFailAlloc_5793_;
goto v_reusejp_5791_;
}
v_reusejp_5791_:
{
return v___x_5792_;
}
}
}
}
}
else
{
lean_object* v_a_5796_; lean_object* v___x_5798_; uint8_t v_isShared_5799_; uint8_t v_isSharedCheck_5803_; 
lean_del_object(v___x_5685_);
lean_dec(v_snd_5683_);
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v_a_5796_ = lean_ctor_get(v___x_5719_, 0);
v_isSharedCheck_5803_ = !lean_is_exclusive(v___x_5719_);
if (v_isSharedCheck_5803_ == 0)
{
v___x_5798_ = v___x_5719_;
v_isShared_5799_ = v_isSharedCheck_5803_;
goto v_resetjp_5797_;
}
else
{
lean_inc(v_a_5796_);
lean_dec(v___x_5719_);
v___x_5798_ = lean_box(0);
v_isShared_5799_ = v_isSharedCheck_5803_;
goto v_resetjp_5797_;
}
v_resetjp_5797_:
{
lean_object* v___x_5801_; 
if (v_isShared_5799_ == 0)
{
v___x_5801_ = v___x_5798_;
goto v_reusejp_5800_;
}
else
{
lean_object* v_reuseFailAlloc_5802_; 
v_reuseFailAlloc_5802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5802_, 0, v_a_5796_);
v___x_5801_ = v_reuseFailAlloc_5802_;
goto v_reusejp_5800_;
}
v_reusejp_5800_:
{
return v___x_5801_;
}
}
}
v___jp_5687_:
{
if (lean_obj_tag(v___y_5688_) == 0)
{
lean_object* v_a_5689_; lean_object* v___x_5691_; uint8_t v_isShared_5692_; uint8_t v_isSharedCheck_5701_; 
v_a_5689_ = lean_ctor_get(v___y_5688_, 0);
v_isSharedCheck_5701_ = !lean_is_exclusive(v___y_5688_);
if (v_isSharedCheck_5701_ == 0)
{
v___x_5691_ = v___y_5688_;
v_isShared_5692_ = v_isSharedCheck_5701_;
goto v_resetjp_5690_;
}
else
{
lean_inc(v_a_5689_);
lean_dec(v___y_5688_);
v___x_5691_ = lean_box(0);
v_isShared_5692_ = v_isSharedCheck_5701_;
goto v_resetjp_5690_;
}
v_resetjp_5690_:
{
if (lean_obj_tag(v_a_5689_) == 0)
{
lean_object* v_a_5693_; lean_object* v___x_5695_; 
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v_a_5693_ = lean_ctor_get(v_a_5689_, 0);
lean_inc(v_a_5693_);
lean_dec_ref_known(v_a_5689_, 1);
if (v_isShared_5692_ == 0)
{
lean_ctor_set(v___x_5691_, 0, v_a_5693_);
v___x_5695_ = v___x_5691_;
goto v_reusejp_5694_;
}
else
{
lean_object* v_reuseFailAlloc_5696_; 
v_reuseFailAlloc_5696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5696_, 0, v_a_5693_);
v___x_5695_ = v_reuseFailAlloc_5696_;
goto v_reusejp_5694_;
}
v_reusejp_5694_:
{
return v___x_5695_;
}
}
else
{
lean_object* v_a_5697_; lean_object* v___x_5698_; lean_object* v___x_5699_; 
lean_del_object(v___x_5691_);
v_a_5697_ = lean_ctor_get(v_a_5689_, 0);
lean_inc(v_a_5697_);
lean_dec_ref_known(v_a_5689_, 1);
v___x_5698_ = lean_unsigned_to_nat(1u);
v___x_5699_ = lean_nat_add(v_a_5665_, v___x_5698_);
lean_dec(v_a_5665_);
v_a_5665_ = v___x_5699_;
v_b_5666_ = v_a_5697_;
goto _start;
}
}
}
else
{
lean_object* v_a_5702_; lean_object* v___x_5704_; uint8_t v_isShared_5705_; uint8_t v_isSharedCheck_5709_; 
lean_dec(v_a_5665_);
lean_dec_ref(v_config_5664_);
lean_dec_ref(v_methods_5663_);
v_a_5702_ = lean_ctor_get(v___y_5688_, 0);
v_isSharedCheck_5709_ = !lean_is_exclusive(v___y_5688_);
if (v_isSharedCheck_5709_ == 0)
{
v___x_5704_ = v___y_5688_;
v_isShared_5705_ = v_isSharedCheck_5709_;
goto v_resetjp_5703_;
}
else
{
lean_inc(v_a_5702_);
lean_dec(v___y_5688_);
v___x_5704_ = lean_box(0);
v_isShared_5705_ = v_isSharedCheck_5709_;
goto v_resetjp_5703_;
}
v_resetjp_5703_:
{
lean_object* v___x_5707_; 
if (v_isShared_5705_ == 0)
{
v___x_5707_ = v___x_5704_;
goto v_reusejp_5706_;
}
else
{
lean_object* v_reuseFailAlloc_5708_; 
v_reuseFailAlloc_5708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5708_, 0, v_a_5702_);
v___x_5707_ = v_reuseFailAlloc_5708_;
goto v_reusejp_5706_;
}
v_reusejp_5706_:
{
return v___x_5707_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize___boxed(lean_object** _args){
lean_object* v_upperBound_5811_ = _args[0];
lean_object* v___x_5812_ = _args[1];
lean_object* v_methods_5813_ = _args[2];
lean_object* v_config_5814_ = _args[3];
lean_object* v_a_5815_ = _args[4];
lean_object* v_b_5816_ = _args[5];
lean_object* v___y_5817_ = _args[6];
lean_object* v___y_5818_ = _args[7];
lean_object* v___y_5819_ = _args[8];
lean_object* v___y_5820_ = _args[9];
lean_object* v___y_5821_ = _args[10];
lean_object* v___y_5822_ = _args[11];
lean_object* v___y_5823_ = _args[12];
lean_object* v___y_5824_ = _args[13];
lean_object* v___y_5825_ = _args[14];
lean_object* v___y_5826_ = _args[15];
lean_object* v___y_5827_ = _args[16];
lean_object* v___y_5828_ = _args[17];
lean_object* v___y_5829_ = _args[18];
_start:
{
size_t v_upperBound_35402__boxed_5830_; size_t v_a_boxed_5831_; lean_object* v_res_5832_; 
v_upperBound_35402__boxed_5830_ = lean_unbox_usize(v_upperBound_5811_);
lean_dec(v_upperBound_5811_);
v_a_boxed_5831_ = lean_unbox_usize(v_a_5815_);
lean_dec(v_a_5815_);
v_res_5832_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___usize(v_upperBound_35402__boxed_5830_, v___x_5812_, v_methods_5813_, v_config_5814_, v_a_boxed_5831_, v_b_5816_, v___y_5817_, v___y_5818_, v___y_5819_, v___y_5820_, v___y_5821_, v___y_5822_, v___y_5823_, v___y_5824_, v___y_5825_, v___y_5826_, v___y_5827_, v___y_5828_);
lean_dec(v___y_5828_);
lean_dec_ref(v___y_5827_);
lean_dec(v___y_5826_);
lean_dec_ref(v___y_5825_);
lean_dec(v___y_5824_);
lean_dec_ref(v___y_5823_);
lean_dec(v___y_5822_);
lean_dec_ref(v___y_5821_);
lean_dec(v___y_5820_);
lean_dec(v___y_5819_);
lean_dec_ref(v___y_5818_);
lean_dec(v___y_5817_);
lean_dec_ref(v___x_5812_);
return v_res_5832_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg___boxed(lean_object** _args){
lean_object* v_upperBound_5833_ = _args[0];
lean_object* v___x_5834_ = _args[1];
lean_object* v_methods_5835_ = _args[2];
lean_object* v_config_5836_ = _args[3];
lean_object* v_a_5837_ = _args[4];
lean_object* v_b_5838_ = _args[5];
lean_object* v___y_5839_ = _args[6];
lean_object* v___y_5840_ = _args[7];
lean_object* v___y_5841_ = _args[8];
lean_object* v___y_5842_ = _args[9];
lean_object* v___y_5843_ = _args[10];
lean_object* v___y_5844_ = _args[11];
lean_object* v___y_5845_ = _args[12];
lean_object* v___y_5846_ = _args[13];
lean_object* v___y_5847_ = _args[14];
lean_object* v___y_5848_ = _args[15];
lean_object* v___y_5849_ = _args[16];
lean_object* v___y_5850_ = _args[17];
lean_object* v___y_5851_ = _args[18];
_start:
{
lean_object* v_res_5852_; 
v_res_5852_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg(v_upperBound_5833_, v___x_5834_, v_methods_5835_, v_config_5836_, v_a_5837_, v_b_5838_, v___y_5839_, v___y_5840_, v___y_5841_, v___y_5842_, v___y_5843_, v___y_5844_, v___y_5845_, v___y_5846_, v___y_5847_, v___y_5848_, v___y_5849_, v___y_5850_);
lean_dec(v___y_5850_);
lean_dec_ref(v___y_5849_);
lean_dec(v___y_5848_);
lean_dec_ref(v___y_5847_);
lean_dec(v___y_5846_);
lean_dec_ref(v___y_5845_);
lean_dec(v___y_5844_);
lean_dec_ref(v___y_5843_);
lean_dec(v___y_5842_);
lean_dec(v___y_5841_);
lean_dec_ref(v___y_5840_);
lean_dec(v___y_5839_);
lean_dec_ref(v___x_5834_);
lean_dec(v_upperBound_5833_);
return v_res_5852_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go(lean_object* v_methods_5853_, lean_object* v_config_5854_, lean_object* v_a_5855_, lean_object* v_a_5856_, lean_object* v_a_5857_, lean_object* v_a_5858_, lean_object* v_a_5859_, lean_object* v_a_5860_, lean_object* v_a_5861_, lean_object* v_a_5862_, lean_object* v_a_5863_, lean_object* v_a_5864_, lean_object* v_a_5865_, lean_object* v_a_5866_){
_start:
{
lean_object* v___x_5868_; lean_object* v_hypotheses_5869_; lean_object* v___x_5870_; lean_object* v_newHyps_5871_; lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; 
v___x_5868_ = lean_st_ref_get(v_a_5857_);
v_hypotheses_5869_ = lean_ctor_get(v___x_5868_, 3);
lean_inc_ref(v_hypotheses_5869_);
lean_dec(v___x_5868_);
v___x_5870_ = lean_array_get_size(v_hypotheses_5869_);
v_newHyps_5871_ = lean_mk_empty_array_with_capacity(v___x_5870_);
v___x_5872_ = lean_unsigned_to_nat(0u);
v___x_5873_ = lean_box(0);
v___x_5874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5874_, 0, v___x_5873_);
lean_ctor_set(v___x_5874_, 1, v_newHyps_5871_);
v___x_5875_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg(v___x_5870_, v_hypotheses_5869_, v_methods_5853_, v_config_5854_, v___x_5872_, v___x_5874_, v_a_5855_, v_a_5856_, v_a_5857_, v_a_5858_, v_a_5859_, v_a_5860_, v_a_5861_, v_a_5862_, v_a_5863_, v_a_5864_, v_a_5865_, v_a_5866_);
lean_dec_ref(v_hypotheses_5869_);
if (lean_obj_tag(v___x_5875_) == 0)
{
lean_object* v_a_5876_; lean_object* v___x_5878_; uint8_t v_isShared_5879_; uint8_t v_isSharedCheck_5906_; 
v_a_5876_ = lean_ctor_get(v___x_5875_, 0);
v_isSharedCheck_5906_ = !lean_is_exclusive(v___x_5875_);
if (v_isSharedCheck_5906_ == 0)
{
v___x_5878_ = v___x_5875_;
v_isShared_5879_ = v_isSharedCheck_5906_;
goto v_resetjp_5877_;
}
else
{
lean_inc(v_a_5876_);
lean_dec(v___x_5875_);
v___x_5878_ = lean_box(0);
v_isShared_5879_ = v_isSharedCheck_5906_;
goto v_resetjp_5877_;
}
v_resetjp_5877_:
{
lean_object* v_fst_5880_; 
v_fst_5880_ = lean_ctor_get(v_a_5876_, 0);
if (lean_obj_tag(v_fst_5880_) == 0)
{
lean_object* v_snd_5881_; lean_object* v___x_5882_; lean_object* v_caches_5883_; lean_object* v_typeAnalysis_5884_; lean_object* v_target_5885_; uint8_t v_didChange_5886_; lean_object* v_eprBvProblem_5887_; lean_object* v___x_5889_; uint8_t v_isShared_5890_; uint8_t v_isSharedCheck_5900_; 
v_snd_5881_ = lean_ctor_get(v_a_5876_, 1);
lean_inc(v_snd_5881_);
lean_dec(v_a_5876_);
v___x_5882_ = lean_st_ref_take(v_a_5857_);
v_caches_5883_ = lean_ctor_get(v___x_5882_, 0);
v_typeAnalysis_5884_ = lean_ctor_get(v___x_5882_, 1);
v_target_5885_ = lean_ctor_get(v___x_5882_, 2);
v_didChange_5886_ = lean_ctor_get_uint8(v___x_5882_, sizeof(void*)*5);
v_eprBvProblem_5887_ = lean_ctor_get(v___x_5882_, 4);
v_isSharedCheck_5900_ = !lean_is_exclusive(v___x_5882_);
if (v_isSharedCheck_5900_ == 0)
{
lean_object* v_unused_5901_; 
v_unused_5901_ = lean_ctor_get(v___x_5882_, 3);
lean_dec(v_unused_5901_);
v___x_5889_ = v___x_5882_;
v_isShared_5890_ = v_isSharedCheck_5900_;
goto v_resetjp_5888_;
}
else
{
lean_inc(v_eprBvProblem_5887_);
lean_inc(v_target_5885_);
lean_inc(v_typeAnalysis_5884_);
lean_inc(v_caches_5883_);
lean_dec(v___x_5882_);
v___x_5889_ = lean_box(0);
v_isShared_5890_ = v_isSharedCheck_5900_;
goto v_resetjp_5888_;
}
v_resetjp_5888_:
{
lean_object* v___x_5892_; 
if (v_isShared_5890_ == 0)
{
lean_ctor_set(v___x_5889_, 3, v_snd_5881_);
v___x_5892_ = v___x_5889_;
goto v_reusejp_5891_;
}
else
{
lean_object* v_reuseFailAlloc_5899_; 
v_reuseFailAlloc_5899_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_5899_, 0, v_caches_5883_);
lean_ctor_set(v_reuseFailAlloc_5899_, 1, v_typeAnalysis_5884_);
lean_ctor_set(v_reuseFailAlloc_5899_, 2, v_target_5885_);
lean_ctor_set(v_reuseFailAlloc_5899_, 3, v_snd_5881_);
lean_ctor_set(v_reuseFailAlloc_5899_, 4, v_eprBvProblem_5887_);
lean_ctor_set_uint8(v_reuseFailAlloc_5899_, sizeof(void*)*5, v_didChange_5886_);
v___x_5892_ = v_reuseFailAlloc_5899_;
goto v_reusejp_5891_;
}
v_reusejp_5891_:
{
lean_object* v___x_5893_; uint8_t v___x_5894_; lean_object* v___x_5895_; lean_object* v___x_5897_; 
v___x_5893_ = lean_st_ref_put(v_a_5857_, v___x_5892_);
v___x_5894_ = 0;
v___x_5895_ = lean_box(v___x_5894_);
if (v_isShared_5879_ == 0)
{
lean_ctor_set(v___x_5878_, 0, v___x_5895_);
v___x_5897_ = v___x_5878_;
goto v_reusejp_5896_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v___x_5895_);
v___x_5897_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5896_;
}
v_reusejp_5896_:
{
return v___x_5897_;
}
}
}
}
else
{
lean_object* v_val_5902_; lean_object* v___x_5904_; 
lean_inc_ref(v_fst_5880_);
lean_dec(v_a_5876_);
v_val_5902_ = lean_ctor_get(v_fst_5880_, 0);
lean_inc(v_val_5902_);
lean_dec_ref_known(v_fst_5880_, 1);
if (v_isShared_5879_ == 0)
{
lean_ctor_set(v___x_5878_, 0, v_val_5902_);
v___x_5904_ = v___x_5878_;
goto v_reusejp_5903_;
}
else
{
lean_object* v_reuseFailAlloc_5905_; 
v_reuseFailAlloc_5905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5905_, 0, v_val_5902_);
v___x_5904_ = v_reuseFailAlloc_5905_;
goto v_reusejp_5903_;
}
v_reusejp_5903_:
{
return v___x_5904_;
}
}
}
}
else
{
lean_object* v_a_5907_; lean_object* v___x_5909_; uint8_t v_isShared_5910_; uint8_t v_isSharedCheck_5914_; 
v_a_5907_ = lean_ctor_get(v___x_5875_, 0);
v_isSharedCheck_5914_ = !lean_is_exclusive(v___x_5875_);
if (v_isSharedCheck_5914_ == 0)
{
v___x_5909_ = v___x_5875_;
v_isShared_5910_ = v_isSharedCheck_5914_;
goto v_resetjp_5908_;
}
else
{
lean_inc(v_a_5907_);
lean_dec(v___x_5875_);
v___x_5909_ = lean_box(0);
v_isShared_5910_ = v_isSharedCheck_5914_;
goto v_resetjp_5908_;
}
v_resetjp_5908_:
{
lean_object* v___x_5912_; 
if (v_isShared_5910_ == 0)
{
v___x_5912_ = v___x_5909_;
goto v_reusejp_5911_;
}
else
{
lean_object* v_reuseFailAlloc_5913_; 
v_reuseFailAlloc_5913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5913_, 0, v_a_5907_);
v___x_5912_ = v_reuseFailAlloc_5913_;
goto v_reusejp_5911_;
}
v_reusejp_5911_:
{
return v___x_5912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go___boxed(lean_object* v_methods_5915_, lean_object* v_config_5916_, lean_object* v_a_5917_, lean_object* v_a_5918_, lean_object* v_a_5919_, lean_object* v_a_5920_, lean_object* v_a_5921_, lean_object* v_a_5922_, lean_object* v_a_5923_, lean_object* v_a_5924_, lean_object* v_a_5925_, lean_object* v_a_5926_, lean_object* v_a_5927_, lean_object* v_a_5928_, lean_object* v_a_5929_){
_start:
{
lean_object* v_res_5930_; 
v_res_5930_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go(v_methods_5915_, v_config_5916_, v_a_5917_, v_a_5918_, v_a_5919_, v_a_5920_, v_a_5921_, v_a_5922_, v_a_5923_, v_a_5924_, v_a_5925_, v_a_5926_, v_a_5927_, v_a_5928_);
lean_dec(v_a_5928_);
lean_dec_ref(v_a_5927_);
lean_dec(v_a_5926_);
lean_dec_ref(v_a_5925_);
lean_dec(v_a_5924_);
lean_dec_ref(v_a_5923_);
lean_dec(v_a_5922_);
lean_dec_ref(v_a_5921_);
lean_dec(v_a_5920_);
lean_dec(v_a_5919_);
lean_dec_ref(v_a_5918_);
lean_dec(v_a_5917_);
return v_res_5930_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0(lean_object* v_cls_5931_, lean_object* v_msg_5932_, lean_object* v___y_5933_, lean_object* v___y_5934_, lean_object* v___y_5935_, lean_object* v___y_5936_, lean_object* v___y_5937_, lean_object* v___y_5938_, lean_object* v___y_5939_, lean_object* v___y_5940_, lean_object* v___y_5941_, lean_object* v___y_5942_, lean_object* v___y_5943_, lean_object* v___y_5944_){
_start:
{
lean_object* v___x_5946_; 
v___x_5946_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___redArg(v_cls_5931_, v_msg_5932_, v___y_5941_, v___y_5942_, v___y_5943_, v___y_5944_);
return v___x_5946_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0___boxed(lean_object* v_cls_5947_, lean_object* v_msg_5948_, lean_object* v___y_5949_, lean_object* v___y_5950_, lean_object* v___y_5951_, lean_object* v___y_5952_, lean_object* v___y_5953_, lean_object* v___y_5954_, lean_object* v___y_5955_, lean_object* v___y_5956_, lean_object* v___y_5957_, lean_object* v___y_5958_, lean_object* v___y_5959_, lean_object* v___y_5960_, lean_object* v___y_5961_){
_start:
{
lean_object* v_res_5962_; 
v_res_5962_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__0(v_cls_5947_, v_msg_5948_, v___y_5949_, v___y_5950_, v___y_5951_, v___y_5952_, v___y_5953_, v___y_5954_, v___y_5955_, v___y_5956_, v___y_5957_, v___y_5958_, v___y_5959_, v___y_5960_);
lean_dec(v___y_5960_);
lean_dec_ref(v___y_5959_);
lean_dec(v___y_5958_);
lean_dec_ref(v___y_5957_);
lean_dec(v___y_5956_);
lean_dec_ref(v___y_5955_);
lean_dec(v___y_5954_);
lean_dec_ref(v___y_5953_);
lean_dec(v___y_5952_);
lean_dec(v___y_5951_);
lean_dec_ref(v___y_5950_);
lean_dec(v___y_5949_);
return v_res_5962_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1(lean_object* v_upperBound_5963_, lean_object* v___x_5964_, lean_object* v_methods_5965_, lean_object* v_config_5966_, lean_object* v_inst_5967_, lean_object* v_R_5968_, lean_object* v_a_5969_, lean_object* v_b_5970_, lean_object* v_c_5971_, lean_object* v___y_5972_, lean_object* v___y_5973_, lean_object* v___y_5974_, lean_object* v___y_5975_, lean_object* v___y_5976_, lean_object* v___y_5977_, lean_object* v___y_5978_, lean_object* v___y_5979_, lean_object* v___y_5980_, lean_object* v___y_5981_, lean_object* v___y_5982_, lean_object* v___y_5983_){
_start:
{
lean_object* v___x_5985_; 
v___x_5985_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___redArg(v_upperBound_5963_, v___x_5964_, v_methods_5965_, v_config_5966_, v_a_5969_, v_b_5970_, v___y_5972_, v___y_5973_, v___y_5974_, v___y_5975_, v___y_5976_, v___y_5977_, v___y_5978_, v___y_5979_, v___y_5980_, v___y_5981_, v___y_5982_, v___y_5983_);
return v___x_5985_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1___boxed(lean_object** _args){
lean_object* v_upperBound_5986_ = _args[0];
lean_object* v___x_5987_ = _args[1];
lean_object* v_methods_5988_ = _args[2];
lean_object* v_config_5989_ = _args[3];
lean_object* v_inst_5990_ = _args[4];
lean_object* v_R_5991_ = _args[5];
lean_object* v_a_5992_ = _args[6];
lean_object* v_b_5993_ = _args[7];
lean_object* v_c_5994_ = _args[8];
lean_object* v___y_5995_ = _args[9];
lean_object* v___y_5996_ = _args[10];
lean_object* v___y_5997_ = _args[11];
lean_object* v___y_5998_ = _args[12];
lean_object* v___y_5999_ = _args[13];
lean_object* v___y_6000_ = _args[14];
lean_object* v___y_6001_ = _args[15];
lean_object* v___y_6002_ = _args[16];
lean_object* v___y_6003_ = _args[17];
lean_object* v___y_6004_ = _args[18];
lean_object* v___y_6005_ = _args[19];
lean_object* v___y_6006_ = _args[20];
lean_object* v___y_6007_ = _args[21];
_start:
{
lean_object* v_res_6008_; 
v_res_6008_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go_spec__1(v_upperBound_5986_, v___x_5987_, v_methods_5988_, v_config_5989_, v_inst_5990_, v_R_5991_, v_a_5992_, v_b_5993_, v_c_5994_, v___y_5995_, v___y_5996_, v___y_5997_, v___y_5998_, v___y_5999_, v___y_6000_, v___y_6001_, v___y_6002_, v___y_6003_, v___y_6004_, v___y_6005_, v___y_6006_);
lean_dec(v___y_6006_);
lean_dec_ref(v___y_6005_);
lean_dec(v___y_6004_);
lean_dec_ref(v___y_6003_);
lean_dec(v___y_6002_);
lean_dec_ref(v___y_6001_);
lean_dec(v___y_6000_);
lean_dec_ref(v___y_5999_);
lean_dec(v___y_5998_);
lean_dec(v___y_5997_);
lean_dec_ref(v___y_5996_);
lean_dec(v___y_5995_);
lean_dec_ref(v___x_5987_);
lean_dec(v_upperBound_5986_);
return v_res_6008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps(lean_object* v_methods_6009_, lean_object* v_config_6010_, lean_object* v_a_6011_, lean_object* v_a_6012_, lean_object* v_a_6013_, lean_object* v_a_6014_, lean_object* v_a_6015_, lean_object* v_a_6016_, lean_object* v_a_6017_, lean_object* v_a_6018_, lean_object* v_a_6019_, lean_object* v_a_6020_, lean_object* v_a_6021_){
_start:
{
lean_object* v___x_6023_; lean_object* v___x_6024_; lean_object* v___x_6025_; 
v___x_6023_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg___closed__1);
v___x_6024_ = lean_st_mk_ref(v___x_6023_);
v___x_6025_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps_go(v_methods_6009_, v_config_6010_, v___x_6024_, v_a_6011_, v_a_6012_, v_a_6013_, v_a_6014_, v_a_6015_, v_a_6016_, v_a_6017_, v_a_6018_, v_a_6019_, v_a_6020_, v_a_6021_);
if (lean_obj_tag(v___x_6025_) == 0)
{
lean_object* v_a_6026_; lean_object* v___x_6028_; uint8_t v_isShared_6029_; uint8_t v_isSharedCheck_6034_; 
v_a_6026_ = lean_ctor_get(v___x_6025_, 0);
v_isSharedCheck_6034_ = !lean_is_exclusive(v___x_6025_);
if (v_isSharedCheck_6034_ == 0)
{
v___x_6028_ = v___x_6025_;
v_isShared_6029_ = v_isSharedCheck_6034_;
goto v_resetjp_6027_;
}
else
{
lean_inc(v_a_6026_);
lean_dec(v___x_6025_);
v___x_6028_ = lean_box(0);
v_isShared_6029_ = v_isSharedCheck_6034_;
goto v_resetjp_6027_;
}
v_resetjp_6027_:
{
lean_object* v___x_6030_; lean_object* v___x_6032_; 
v___x_6030_ = lean_st_ref_get(v___x_6024_);
lean_dec(v___x_6024_);
lean_dec(v___x_6030_);
if (v_isShared_6029_ == 0)
{
v___x_6032_ = v___x_6028_;
goto v_reusejp_6031_;
}
else
{
lean_object* v_reuseFailAlloc_6033_; 
v_reuseFailAlloc_6033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6033_, 0, v_a_6026_);
v___x_6032_ = v_reuseFailAlloc_6033_;
goto v_reusejp_6031_;
}
v_reusejp_6031_:
{
return v___x_6032_;
}
}
}
else
{
lean_dec(v___x_6024_);
return v___x_6025_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps___boxed(lean_object* v_methods_6035_, lean_object* v_config_6036_, lean_object* v_a_6037_, lean_object* v_a_6038_, lean_object* v_a_6039_, lean_object* v_a_6040_, lean_object* v_a_6041_, lean_object* v_a_6042_, lean_object* v_a_6043_, lean_object* v_a_6044_, lean_object* v_a_6045_, lean_object* v_a_6046_, lean_object* v_a_6047_, lean_object* v_a_6048_){
_start:
{
lean_object* v_res_6049_; 
v_res_6049_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapDSimpHyps(v_methods_6035_, v_config_6036_, v_a_6037_, v_a_6038_, v_a_6039_, v_a_6040_, v_a_6041_, v_a_6042_, v_a_6043_, v_a_6044_, v_a_6045_, v_a_6046_, v_a_6047_);
lean_dec(v_a_6047_);
lean_dec_ref(v_a_6046_);
lean_dec(v_a_6045_);
lean_dec_ref(v_a_6044_);
lean_dec(v_a_6043_);
lean_dec_ref(v_a_6042_);
lean_dec(v_a_6041_);
lean_dec_ref(v_a_6040_);
lean_dec(v_a_6039_);
lean_dec(v_a_6038_);
lean_dec_ref(v_a_6037_);
return v_res_6049_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1(void){
_start:
{
lean_object* v___x_6051_; lean_object* v___x_6052_; 
v___x_6051_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__0));
v___x_6052_ = l_Lean_stringToMessageData(v___x_6051_);
return v___x_6052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0(lean_object* v_name_6053_, lean_object* v_x_6054_, lean_object* v___y_6055_, lean_object* v___y_6056_, lean_object* v___y_6057_, lean_object* v___y_6058_, lean_object* v___y_6059_, lean_object* v___y_6060_, lean_object* v___y_6061_, lean_object* v___y_6062_, lean_object* v___y_6063_, lean_object* v___y_6064_, lean_object* v___y_6065_){
_start:
{
lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; 
v___x_6067_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___closed__1);
v___x_6068_ = l_Lean_MessageData_ofName(v_name_6053_);
v___x_6069_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6069_, 0, v___x_6067_);
lean_ctor_set(v___x_6069_, 1, v___x_6068_);
v___x_6070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6070_, 0, v___x_6069_);
return v___x_6070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___boxed(lean_object* v_name_6071_, lean_object* v_x_6072_, lean_object* v___y_6073_, lean_object* v___y_6074_, lean_object* v___y_6075_, lean_object* v___y_6076_, lean_object* v___y_6077_, lean_object* v___y_6078_, lean_object* v___y_6079_, lean_object* v___y_6080_, lean_object* v___y_6081_, lean_object* v___y_6082_, lean_object* v___y_6083_, lean_object* v___y_6084_){
_start:
{
lean_object* v_res_6085_; 
v_res_6085_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0(v_name_6071_, v_x_6072_, v___y_6073_, v___y_6074_, v___y_6075_, v___y_6076_, v___y_6077_, v___y_6078_, v___y_6079_, v___y_6080_, v___y_6081_, v___y_6082_, v___y_6083_);
lean_dec(v___y_6083_);
lean_dec_ref(v___y_6082_);
lean_dec(v___y_6081_);
lean_dec_ref(v___y_6080_);
lean_dec(v___y_6079_);
lean_dec_ref(v___y_6078_);
lean_dec(v___y_6077_);
lean_dec_ref(v___y_6076_);
lean_dec(v___y_6075_);
lean_dec(v___y_6074_);
lean_dec_ref(v___y_6073_);
lean_dec_ref(v_x_6072_);
return v_res_6085_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0(void){
_start:
{
lean_object* v___x_6086_; 
v___x_6086_ = l_instMonadExceptOfEIO___redArg();
return v___x_6086_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1(void){
_start:
{
lean_object* v___x_6087_; lean_object* v___x_6088_; 
v___x_6087_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__0);
v___x_6088_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v___x_6087_);
return v___x_6088_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2(void){
_start:
{
lean_object* v___x_6089_; lean_object* v___x_6090_; 
v___x_6089_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__1);
v___x_6090_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6089_);
return v___x_6090_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3(void){
_start:
{
lean_object* v___x_6091_; lean_object* v___x_6092_; 
v___x_6091_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__2);
v___x_6092_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v___x_6091_);
return v___x_6092_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4(void){
_start:
{
lean_object* v___x_6093_; lean_object* v___x_6094_; 
v___x_6093_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__3);
v___x_6094_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6093_);
return v___x_6094_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5(void){
_start:
{
lean_object* v___x_6095_; lean_object* v___x_6096_; 
v___x_6095_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__4);
v___x_6096_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v___x_6095_);
return v___x_6096_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6(void){
_start:
{
lean_object* v___x_6097_; lean_object* v___x_6098_; 
v___x_6097_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__5);
v___x_6098_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6097_);
return v___x_6098_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7(void){
_start:
{
lean_object* v___x_6099_; lean_object* v___x_6100_; 
v___x_6099_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__6);
v___x_6100_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v___x_6099_);
return v___x_6100_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8(void){
_start:
{
lean_object* v___x_6101_; lean_object* v___x_6102_; 
v___x_6101_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__7);
v___x_6102_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6101_);
return v___x_6102_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9(void){
_start:
{
lean_object* v___x_6103_; lean_object* v___x_6104_; 
v___x_6103_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__8);
v___x_6104_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6103_);
return v___x_6104_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10(void){
_start:
{
lean_object* v___x_6105_; lean_object* v___x_6106_; 
v___x_6105_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__9);
v___x_6106_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v___x_6105_);
return v___x_6106_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11(void){
_start:
{
lean_object* v___x_6107_; lean_object* v___x_6108_; 
v___x_6107_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__10);
v___x_6108_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v___x_6107_);
return v___x_6108_;
}
}
static double _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13(void){
_start:
{
lean_object* v___x_6110_; double v___x_6111_; 
v___x_6110_ = lean_unsigned_to_nat(1000000000u);
v___x_6111_ = lean_float_of_nat(v___x_6110_);
return v___x_6111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run(lean_object* v_pass_6112_, lean_object* v_a_6113_, lean_object* v_a_6114_, lean_object* v_a_6115_, lean_object* v_a_6116_, lean_object* v_a_6117_, lean_object* v_a_6118_, lean_object* v_a_6119_, lean_object* v_a_6120_, lean_object* v_a_6121_, lean_object* v_a_6122_, lean_object* v_a_6123_){
_start:
{
lean_object* v___x_6125_; lean_object* v_toApplicative_6126_; lean_object* v_toFunctor_6127_; lean_object* v_toSeq_6128_; lean_object* v_toSeqLeft_6129_; lean_object* v_toSeqRight_6130_; lean_object* v___f_6131_; lean_object* v___f_6132_; lean_object* v___f_6133_; lean_object* v___f_6134_; lean_object* v___x_6135_; lean_object* v___f_6136_; lean_object* v___f_6137_; lean_object* v___f_6138_; lean_object* v___x_6139_; lean_object* v___x_6140_; lean_object* v___x_6141_; lean_object* v_toApplicative_6142_; lean_object* v___x_6144_; uint8_t v_isShared_6145_; uint8_t v_isSharedCheck_6285_; 
v___x_6125_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__3);
v_toApplicative_6126_ = lean_ctor_get(v___x_6125_, 0);
v_toFunctor_6127_ = lean_ctor_get(v_toApplicative_6126_, 0);
v_toSeq_6128_ = lean_ctor_get(v_toApplicative_6126_, 2);
v_toSeqLeft_6129_ = lean_ctor_get(v_toApplicative_6126_, 3);
v_toSeqRight_6130_ = lean_ctor_get(v_toApplicative_6126_, 4);
v___f_6131_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__4));
v___f_6132_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__5));
lean_inc_ref_n(v_toFunctor_6127_, 2);
v___f_6133_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_6133_, 0, v_toFunctor_6127_);
v___f_6134_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_6134_, 0, v_toFunctor_6127_);
v___x_6135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6135_, 0, v___f_6133_);
lean_ctor_set(v___x_6135_, 1, v___f_6134_);
lean_inc(v_toSeqRight_6130_);
v___f_6136_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_6136_, 0, v_toSeqRight_6130_);
lean_inc(v_toSeqLeft_6129_);
v___f_6137_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_6137_, 0, v_toSeqLeft_6129_);
lean_inc(v_toSeq_6128_);
v___f_6138_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_6138_, 0, v_toSeq_6128_);
v___x_6139_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6139_, 0, v___x_6135_);
lean_ctor_set(v___x_6139_, 1, v___f_6131_);
lean_ctor_set(v___x_6139_, 2, v___f_6138_);
lean_ctor_set(v___x_6139_, 3, v___f_6137_);
lean_ctor_set(v___x_6139_, 4, v___f_6136_);
v___x_6140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6140_, 0, v___x_6139_);
lean_ctor_set(v___x_6140_, 1, v___f_6132_);
v___x_6141_ = l_StateRefT_x27_instMonad___redArg(v___x_6140_);
v_toApplicative_6142_ = lean_ctor_get(v___x_6141_, 0);
v_isSharedCheck_6285_ = !lean_is_exclusive(v___x_6141_);
if (v_isSharedCheck_6285_ == 0)
{
lean_object* v_unused_6286_; 
v_unused_6286_ = lean_ctor_get(v___x_6141_, 1);
lean_dec(v_unused_6286_);
v___x_6144_ = v___x_6141_;
v_isShared_6145_ = v_isSharedCheck_6285_;
goto v_resetjp_6143_;
}
else
{
lean_inc(v_toApplicative_6142_);
lean_dec(v___x_6141_);
v___x_6144_ = lean_box(0);
v_isShared_6145_ = v_isSharedCheck_6285_;
goto v_resetjp_6143_;
}
v_resetjp_6143_:
{
lean_object* v_toFunctor_6146_; lean_object* v_toSeq_6147_; lean_object* v_toSeqLeft_6148_; lean_object* v_toSeqRight_6149_; lean_object* v___x_6151_; uint8_t v_isShared_6152_; uint8_t v_isSharedCheck_6283_; 
v_toFunctor_6146_ = lean_ctor_get(v_toApplicative_6142_, 0);
v_toSeq_6147_ = lean_ctor_get(v_toApplicative_6142_, 2);
v_toSeqLeft_6148_ = lean_ctor_get(v_toApplicative_6142_, 3);
v_toSeqRight_6149_ = lean_ctor_get(v_toApplicative_6142_, 4);
v_isSharedCheck_6283_ = !lean_is_exclusive(v_toApplicative_6142_);
if (v_isSharedCheck_6283_ == 0)
{
lean_object* v_unused_6284_; 
v_unused_6284_ = lean_ctor_get(v_toApplicative_6142_, 1);
lean_dec(v_unused_6284_);
v___x_6151_ = v_toApplicative_6142_;
v_isShared_6152_ = v_isSharedCheck_6283_;
goto v_resetjp_6150_;
}
else
{
lean_inc(v_toSeqRight_6149_);
lean_inc(v_toSeqLeft_6148_);
lean_inc(v_toSeq_6147_);
lean_inc(v_toFunctor_6146_);
lean_dec(v_toApplicative_6142_);
v___x_6151_ = lean_box(0);
v_isShared_6152_ = v_isSharedCheck_6283_;
goto v_resetjp_6150_;
}
v_resetjp_6150_:
{
lean_object* v___f_6153_; lean_object* v___f_6154_; lean_object* v___f_6155_; lean_object* v___f_6156_; lean_object* v___x_6157_; lean_object* v___f_6158_; lean_object* v___f_6159_; lean_object* v___f_6160_; lean_object* v___x_6162_; 
v___f_6153_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__6));
v___f_6154_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_withGrindGoal___redArg___closed__7));
lean_inc_ref(v_toFunctor_6146_);
v___f_6155_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_6155_, 0, v_toFunctor_6146_);
v___f_6156_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_6156_, 0, v_toFunctor_6146_);
v___x_6157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6157_, 0, v___f_6155_);
lean_ctor_set(v___x_6157_, 1, v___f_6156_);
v___f_6158_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_6158_, 0, v_toSeqRight_6149_);
v___f_6159_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_6159_, 0, v_toSeqLeft_6148_);
v___f_6160_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_6160_, 0, v_toSeq_6147_);
if (v_isShared_6152_ == 0)
{
lean_ctor_set(v___x_6151_, 4, v___f_6158_);
lean_ctor_set(v___x_6151_, 3, v___f_6159_);
lean_ctor_set(v___x_6151_, 2, v___f_6160_);
lean_ctor_set(v___x_6151_, 1, v___f_6153_);
lean_ctor_set(v___x_6151_, 0, v___x_6157_);
v___x_6162_ = v___x_6151_;
goto v_reusejp_6161_;
}
else
{
lean_object* v_reuseFailAlloc_6282_; 
v_reuseFailAlloc_6282_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6282_, 0, v___x_6157_);
lean_ctor_set(v_reuseFailAlloc_6282_, 1, v___f_6153_);
lean_ctor_set(v_reuseFailAlloc_6282_, 2, v___f_6160_);
lean_ctor_set(v_reuseFailAlloc_6282_, 3, v___f_6159_);
lean_ctor_set(v_reuseFailAlloc_6282_, 4, v___f_6158_);
v___x_6162_ = v_reuseFailAlloc_6282_;
goto v_reusejp_6161_;
}
v_reusejp_6161_:
{
lean_object* v___x_6164_; 
if (v_isShared_6145_ == 0)
{
lean_ctor_set(v___x_6144_, 1, v___f_6154_);
lean_ctor_set(v___x_6144_, 0, v___x_6162_);
v___x_6164_ = v___x_6144_;
goto v_reusejp_6163_;
}
else
{
lean_object* v_reuseFailAlloc_6281_; 
v_reuseFailAlloc_6281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6281_, 0, v___x_6162_);
lean_ctor_set(v_reuseFailAlloc_6281_, 1, v___f_6154_);
v___x_6164_ = v_reuseFailAlloc_6281_;
goto v_reusejp_6163_;
}
v_reusejp_6163_:
{
lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; lean_object* v___x_6172_; lean_object* v___x_6173_; lean_object* v_toMonadRef_6174_; lean_object* v___x_6175_; lean_object* v_name_6176_; lean_object* v_run_x27_6177_; lean_object* v___x_6179_; uint8_t v_isShared_6180_; uint8_t v_isSharedCheck_6280_; 
v___x_6165_ = l_StateRefT_x27_instMonad___redArg(v___x_6164_);
v___x_6166_ = l_ReaderT_instMonad___redArg(v___x_6165_);
v___x_6167_ = l_StateRefT_x27_instMonad___redArg(v___x_6166_);
v___x_6168_ = l_ReaderT_instMonad___redArg(v___x_6167_);
v___x_6169_ = l_ReaderT_instMonad___redArg(v___x_6168_);
v___x_6170_ = l_StateRefT_x27_instMonad___redArg(v___x_6169_);
v___x_6171_ = l_ReaderT_instMonad___redArg(v___x_6170_);
v___x_6172_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__10);
v___x_6173_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__21);
v_toMonadRef_6174_ = lean_ctor_get(v___x_6173_, 0);
v___x_6175_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__11);
v_name_6176_ = lean_ctor_get(v_pass_6112_, 0);
v_run_x27_6177_ = lean_ctor_get(v_pass_6112_, 1);
v_isSharedCheck_6280_ = !lean_is_exclusive(v_pass_6112_);
if (v_isSharedCheck_6280_ == 0)
{
v___x_6179_ = v_pass_6112_;
v_isShared_6180_ = v_isSharedCheck_6280_;
goto v_resetjp_6178_;
}
else
{
lean_inc(v_run_x27_6177_);
lean_inc(v_name_6176_);
lean_dec(v_pass_6112_);
v___x_6179_ = lean_box(0);
v_isShared_6180_ = v_isSharedCheck_6280_;
goto v_resetjp_6178_;
}
v_resetjp_6178_:
{
lean_object* v___x_6181_; lean_object* v_toCold_6182_; lean_object* v_options_6183_; uint8_t v_hasTrace_6184_; 
v___x_6181_ = l_Lean_KVMap_instValueBool;
v_toCold_6182_ = lean_ctor_get(v_a_6122_, 0);
v_options_6183_ = lean_ctor_get(v_toCold_6182_, 2);
v_hasTrace_6184_ = lean_ctor_get_uint8(v_options_6183_, sizeof(void*)*1);
if (v_hasTrace_6184_ == 0)
{
lean_object* v___x_6185_; 
lean_del_object(v___x_6179_);
lean_dec(v_name_6176_);
lean_dec_ref(v___x_6171_);
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6185_ = lean_apply_12(v_run_x27_6177_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
return v___x_6185_;
}
else
{
lean_object* v_inheritedTraceOptions_6186_; lean_object* v___f_6187_; lean_object* v___f_6188_; lean_object* v___f_6189_; lean_object* v___x_6190_; lean_object* v___x_6191_; lean_object* v___x_6192_; uint8_t v___x_6193_; lean_object* v___y_6195_; lean_object* v___y_6196_; lean_object* v_a_6197_; lean_object* v___y_6213_; lean_object* v___y_6214_; lean_object* v_a_6215_; 
v_inheritedTraceOptions_6186_ = lean_ctor_get(v_toCold_6182_, 11);
v___f_6187_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___boxed), 14, 1);
lean_closure_set(v___f_6187_, 0, v_name_6176_);
v___f_6188_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__35);
v___f_6189_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__12));
v___x_6190_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_6191_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1));
v___x_6192_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_6193_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6186_, v_options_6183_, v___x_6192_);
if (v___x_6193_ == 0)
{
lean_object* v___x_6276_; lean_object* v___x_6277_; uint8_t v___x_6278_; 
v___x_6276_ = l_Lean_trace_profiler;
v___x_6277_ = l_Lean_Option_get___redArg(v___x_6181_, v_options_6183_, v___x_6276_);
v___x_6278_ = lean_unbox(v___x_6277_);
lean_dec(v___x_6277_);
if (v___x_6278_ == 0)
{
lean_object* v___x_6279_; 
lean_dec_ref(v___f_6187_);
lean_del_object(v___x_6179_);
lean_dec_ref(v___x_6171_);
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6279_ = lean_apply_12(v_run_x27_6177_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
return v___x_6279_;
}
else
{
goto v___jp_6225_;
}
}
else
{
goto v___jp_6225_;
}
v___jp_6194_:
{
lean_object* v___x_6198_; double v___x_6199_; double v___x_6200_; double v___x_6201_; double v___x_6202_; double v___x_6203_; lean_object* v___x_6204_; lean_object* v___x_6205_; lean_object* v___x_6207_; 
v___x_6198_ = lean_io_mono_nanos_now();
v___x_6199_ = lean_float_of_nat(v___y_6196_);
v___x_6200_ = lean_float_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13);
v___x_6201_ = lean_float_div(v___x_6199_, v___x_6200_);
v___x_6202_ = lean_float_of_nat(v___x_6198_);
v___x_6203_ = lean_float_div(v___x_6202_, v___x_6200_);
v___x_6204_ = lean_box_float(v___x_6201_);
v___x_6205_ = lean_box_float(v___x_6203_);
if (v_isShared_6180_ == 0)
{
lean_ctor_set(v___x_6179_, 1, v___x_6205_);
lean_ctor_set(v___x_6179_, 0, v___x_6204_);
v___x_6207_ = v___x_6179_;
goto v_reusejp_6206_;
}
else
{
lean_object* v_reuseFailAlloc_6211_; 
v_reuseFailAlloc_6211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6211_, 0, v___x_6204_);
lean_ctor_set(v_reuseFailAlloc_6211_, 1, v___x_6205_);
v___x_6207_ = v_reuseFailAlloc_6211_;
goto v_reusejp_6206_;
}
v_reusejp_6206_:
{
lean_object* v___x_6208_; lean_object* v___x_28875__overap_6209_; lean_object* v___x_6210_; 
v___x_6208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6208_, 0, v_a_6197_);
lean_ctor_set(v___x_6208_, 1, v___x_6207_);
lean_inc_ref(v_toMonadRef_6174_);
v___x_28875__overap_6209_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(lean_box(0), lean_box(0), v___x_6171_, v___x_6172_, v_toMonadRef_6174_, v___f_6188_, lean_box(0), v___x_6175_, v___f_6189_, v___x_6190_, v_hasTrace_6184_, v___x_6191_, v_options_6183_, v___x_6193_, v___y_6195_, v___f_6187_, v___x_6208_);
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6210_ = lean_apply_12(v___x_28875__overap_6209_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
return v___x_6210_;
}
}
v___jp_6212_:
{
lean_object* v___x_6216_; double v___x_6217_; double v___x_6218_; lean_object* v___x_6219_; lean_object* v___x_6220_; lean_object* v___x_6221_; lean_object* v___x_6222_; lean_object* v___x_28896__overap_6223_; lean_object* v___x_6224_; 
v___x_6216_ = lean_io_get_num_heartbeats();
v___x_6217_ = lean_float_of_nat(v___y_6214_);
v___x_6218_ = lean_float_of_nat(v___x_6216_);
v___x_6219_ = lean_box_float(v___x_6217_);
v___x_6220_ = lean_box_float(v___x_6218_);
v___x_6221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6221_, 0, v___x_6219_);
lean_ctor_set(v___x_6221_, 1, v___x_6220_);
v___x_6222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6222_, 0, v_a_6215_);
lean_ctor_set(v___x_6222_, 1, v___x_6221_);
lean_inc_ref(v_toMonadRef_6174_);
v___x_28896__overap_6223_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(lean_box(0), lean_box(0), v___x_6171_, v___x_6172_, v_toMonadRef_6174_, v___f_6188_, lean_box(0), v___x_6175_, v___f_6189_, v___x_6190_, v_hasTrace_6184_, v___x_6191_, v_options_6183_, v___x_6193_, v___y_6213_, v___f_6187_, v___x_6222_);
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6224_ = lean_apply_12(v___x_28896__overap_6223_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
return v___x_6224_;
}
v___jp_6225_:
{
lean_object* v___x_28853__overap_6226_; lean_object* v___x_6227_; 
lean_inc_ref(v___x_6171_);
v___x_28853__overap_6226_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces(lean_box(0), v___x_6171_, v___x_6172_);
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6227_ = lean_apply_12(v___x_28853__overap_6226_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
if (lean_obj_tag(v___x_6227_) == 0)
{
lean_object* v_a_6228_; lean_object* v___x_6229_; lean_object* v___x_6230_; uint8_t v___x_6231_; 
v_a_6228_ = lean_ctor_get(v___x_6227_, 0);
lean_inc(v_a_6228_);
lean_dec_ref_known(v___x_6227_, 1);
v___x_6229_ = l_Lean_trace_profiler_useHeartbeats;
v___x_6230_ = l_Lean_Option_get___redArg(v___x_6181_, v_options_6183_, v___x_6229_);
v___x_6231_ = lean_unbox(v___x_6230_);
lean_dec(v___x_6230_);
if (v___x_6231_ == 0)
{
lean_object* v___x_6232_; lean_object* v___x_6233_; 
v___x_6232_ = lean_io_mono_nanos_now();
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6233_ = lean_apply_12(v_run_x27_6177_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
if (lean_obj_tag(v___x_6233_) == 0)
{
lean_object* v_a_6234_; lean_object* v___x_6236_; uint8_t v_isShared_6237_; uint8_t v_isSharedCheck_6241_; 
v_a_6234_ = lean_ctor_get(v___x_6233_, 0);
v_isSharedCheck_6241_ = !lean_is_exclusive(v___x_6233_);
if (v_isSharedCheck_6241_ == 0)
{
v___x_6236_ = v___x_6233_;
v_isShared_6237_ = v_isSharedCheck_6241_;
goto v_resetjp_6235_;
}
else
{
lean_inc(v_a_6234_);
lean_dec(v___x_6233_);
v___x_6236_ = lean_box(0);
v_isShared_6237_ = v_isSharedCheck_6241_;
goto v_resetjp_6235_;
}
v_resetjp_6235_:
{
lean_object* v___x_6239_; 
if (v_isShared_6237_ == 0)
{
lean_ctor_set_tag(v___x_6236_, 1);
v___x_6239_ = v___x_6236_;
goto v_reusejp_6238_;
}
else
{
lean_object* v_reuseFailAlloc_6240_; 
v_reuseFailAlloc_6240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6240_, 0, v_a_6234_);
v___x_6239_ = v_reuseFailAlloc_6240_;
goto v_reusejp_6238_;
}
v_reusejp_6238_:
{
v___y_6195_ = v_a_6228_;
v___y_6196_ = v___x_6232_;
v_a_6197_ = v___x_6239_;
goto v___jp_6194_;
}
}
}
else
{
lean_object* v_a_6242_; lean_object* v___x_6244_; uint8_t v_isShared_6245_; uint8_t v_isSharedCheck_6249_; 
v_a_6242_ = lean_ctor_get(v___x_6233_, 0);
v_isSharedCheck_6249_ = !lean_is_exclusive(v___x_6233_);
if (v_isSharedCheck_6249_ == 0)
{
v___x_6244_ = v___x_6233_;
v_isShared_6245_ = v_isSharedCheck_6249_;
goto v_resetjp_6243_;
}
else
{
lean_inc(v_a_6242_);
lean_dec(v___x_6233_);
v___x_6244_ = lean_box(0);
v_isShared_6245_ = v_isSharedCheck_6249_;
goto v_resetjp_6243_;
}
v_resetjp_6243_:
{
lean_object* v___x_6247_; 
if (v_isShared_6245_ == 0)
{
lean_ctor_set_tag(v___x_6244_, 0);
v___x_6247_ = v___x_6244_;
goto v_reusejp_6246_;
}
else
{
lean_object* v_reuseFailAlloc_6248_; 
v_reuseFailAlloc_6248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6248_, 0, v_a_6242_);
v___x_6247_ = v_reuseFailAlloc_6248_;
goto v_reusejp_6246_;
}
v_reusejp_6246_:
{
v___y_6195_ = v_a_6228_;
v___y_6196_ = v___x_6232_;
v_a_6197_ = v___x_6247_;
goto v___jp_6194_;
}
}
}
}
else
{
lean_object* v___x_6250_; lean_object* v___x_6251_; 
lean_del_object(v___x_6179_);
v___x_6250_ = lean_io_get_num_heartbeats();
lean_inc(v_a_6123_);
lean_inc_ref(v_a_6122_);
lean_inc(v_a_6121_);
lean_inc_ref(v_a_6120_);
lean_inc(v_a_6119_);
lean_inc_ref(v_a_6118_);
lean_inc(v_a_6117_);
lean_inc_ref(v_a_6116_);
lean_inc(v_a_6115_);
lean_inc(v_a_6114_);
lean_inc_ref(v_a_6113_);
v___x_6251_ = lean_apply_12(v_run_x27_6177_, v_a_6113_, v_a_6114_, v_a_6115_, v_a_6116_, v_a_6117_, v_a_6118_, v_a_6119_, v_a_6120_, v_a_6121_, v_a_6122_, v_a_6123_, lean_box(0));
if (lean_obj_tag(v___x_6251_) == 0)
{
lean_object* v_a_6252_; lean_object* v___x_6254_; uint8_t v_isShared_6255_; uint8_t v_isSharedCheck_6259_; 
v_a_6252_ = lean_ctor_get(v___x_6251_, 0);
v_isSharedCheck_6259_ = !lean_is_exclusive(v___x_6251_);
if (v_isSharedCheck_6259_ == 0)
{
v___x_6254_ = v___x_6251_;
v_isShared_6255_ = v_isSharedCheck_6259_;
goto v_resetjp_6253_;
}
else
{
lean_inc(v_a_6252_);
lean_dec(v___x_6251_);
v___x_6254_ = lean_box(0);
v_isShared_6255_ = v_isSharedCheck_6259_;
goto v_resetjp_6253_;
}
v_resetjp_6253_:
{
lean_object* v___x_6257_; 
if (v_isShared_6255_ == 0)
{
lean_ctor_set_tag(v___x_6254_, 1);
v___x_6257_ = v___x_6254_;
goto v_reusejp_6256_;
}
else
{
lean_object* v_reuseFailAlloc_6258_; 
v_reuseFailAlloc_6258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6258_, 0, v_a_6252_);
v___x_6257_ = v_reuseFailAlloc_6258_;
goto v_reusejp_6256_;
}
v_reusejp_6256_:
{
v___y_6213_ = v_a_6228_;
v___y_6214_ = v___x_6250_;
v_a_6215_ = v___x_6257_;
goto v___jp_6212_;
}
}
}
else
{
lean_object* v_a_6260_; lean_object* v___x_6262_; uint8_t v_isShared_6263_; uint8_t v_isSharedCheck_6267_; 
v_a_6260_ = lean_ctor_get(v___x_6251_, 0);
v_isSharedCheck_6267_ = !lean_is_exclusive(v___x_6251_);
if (v_isSharedCheck_6267_ == 0)
{
v___x_6262_ = v___x_6251_;
v_isShared_6263_ = v_isSharedCheck_6267_;
goto v_resetjp_6261_;
}
else
{
lean_inc(v_a_6260_);
lean_dec(v___x_6251_);
v___x_6262_ = lean_box(0);
v_isShared_6263_ = v_isSharedCheck_6267_;
goto v_resetjp_6261_;
}
v_resetjp_6261_:
{
lean_object* v___x_6265_; 
if (v_isShared_6263_ == 0)
{
lean_ctor_set_tag(v___x_6262_, 0);
v___x_6265_ = v___x_6262_;
goto v_reusejp_6264_;
}
else
{
lean_object* v_reuseFailAlloc_6266_; 
v_reuseFailAlloc_6266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6266_, 0, v_a_6260_);
v___x_6265_ = v_reuseFailAlloc_6266_;
goto v_reusejp_6264_;
}
v_reusejp_6264_:
{
v___y_6213_ = v_a_6228_;
v___y_6214_ = v___x_6250_;
v_a_6215_ = v___x_6265_;
goto v___jp_6212_;
}
}
}
}
}
else
{
lean_object* v_a_6268_; lean_object* v___x_6270_; uint8_t v_isShared_6271_; uint8_t v_isSharedCheck_6275_; 
lean_dec_ref(v___f_6187_);
lean_del_object(v___x_6179_);
lean_dec_ref(v_run_x27_6177_);
lean_dec_ref(v___x_6171_);
v_a_6268_ = lean_ctor_get(v___x_6227_, 0);
v_isSharedCheck_6275_ = !lean_is_exclusive(v___x_6227_);
if (v_isSharedCheck_6275_ == 0)
{
v___x_6270_ = v___x_6227_;
v_isShared_6271_ = v_isSharedCheck_6275_;
goto v_resetjp_6269_;
}
else
{
lean_inc(v_a_6268_);
lean_dec(v___x_6227_);
v___x_6270_ = lean_box(0);
v_isShared_6271_ = v_isSharedCheck_6275_;
goto v_resetjp_6269_;
}
v_resetjp_6269_:
{
lean_object* v___x_6273_; 
if (v_isShared_6271_ == 0)
{
v___x_6273_ = v___x_6270_;
goto v_reusejp_6272_;
}
else
{
lean_object* v_reuseFailAlloc_6274_; 
v_reuseFailAlloc_6274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6274_, 0, v_a_6268_);
v___x_6273_ = v_reuseFailAlloc_6274_;
goto v_reusejp_6272_;
}
v_reusejp_6272_:
{
return v___x_6273_;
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
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___boxed(lean_object* v_pass_6287_, lean_object* v_a_6288_, lean_object* v_a_6289_, lean_object* v_a_6290_, lean_object* v_a_6291_, lean_object* v_a_6292_, lean_object* v_a_6293_, lean_object* v_a_6294_, lean_object* v_a_6295_, lean_object* v_a_6296_, lean_object* v_a_6297_, lean_object* v_a_6298_, lean_object* v_a_6299_){
_start:
{
lean_object* v_res_6300_; 
v_res_6300_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run(v_pass_6287_, v_a_6288_, v_a_6289_, v_a_6290_, v_a_6291_, v_a_6292_, v_a_6293_, v_a_6294_, v_a_6295_, v_a_6296_, v_a_6297_, v_a_6298_);
lean_dec(v_a_6298_);
lean_dec_ref(v_a_6297_);
lean_dec(v_a_6296_);
lean_dec_ref(v_a_6295_);
lean_dec(v_a_6294_);
lean_dec_ref(v_a_6293_);
lean_dec(v_a_6292_);
lean_dec_ref(v_a_6291_);
lean_dec(v_a_6290_);
lean_dec(v_a_6289_);
lean_dec_ref(v_a_6288_);
return v_res_6300_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_6301_; lean_object* v___x_6302_; lean_object* v___x_6303_; 
v___x_6301_ = lean_unsigned_to_nat(32u);
v___x_6302_ = lean_mk_empty_array_with_capacity(v___x_6301_);
v___x_6303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6303_, 0, v___x_6302_);
return v___x_6303_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1(void){
_start:
{
size_t v___x_6304_; lean_object* v___x_6305_; lean_object* v___x_6306_; lean_object* v___x_6307_; lean_object* v___x_6308_; lean_object* v___x_6309_; 
v___x_6304_ = ((size_t)5ULL);
v___x_6305_ = lean_unsigned_to_nat(0u);
v___x_6306_ = lean_unsigned_to_nat(32u);
v___x_6307_ = lean_mk_empty_array_with_capacity(v___x_6306_);
v___x_6308_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__0);
v___x_6309_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_6309_, 0, v___x_6308_);
lean_ctor_set(v___x_6309_, 1, v___x_6307_);
lean_ctor_set(v___x_6309_, 2, v___x_6305_);
lean_ctor_set(v___x_6309_, 3, v___x_6305_);
lean_ctor_set_usize(v___x_6309_, 4, v___x_6304_);
return v___x_6309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg(lean_object* v___y_6310_){
_start:
{
lean_object* v___x_6312_; lean_object* v_traceState_6313_; lean_object* v_traces_6314_; lean_object* v___x_6315_; lean_object* v_traceState_6316_; lean_object* v_env_6317_; lean_object* v_nextMacroScope_6318_; lean_object* v_ngen_6319_; lean_object* v_auxDeclNGen_6320_; lean_object* v_cache_6321_; lean_object* v_recordedDeps_6322_; lean_object* v_messages_6323_; lean_object* v_infoState_6324_; lean_object* v_snapshotTasks_6325_; lean_object* v___x_6327_; uint8_t v_isShared_6328_; uint8_t v_isSharedCheck_6344_; 
v___x_6312_ = lean_st_ref_get(v___y_6310_);
v_traceState_6313_ = lean_ctor_get(v___x_6312_, 4);
lean_inc_ref(v_traceState_6313_);
lean_dec(v___x_6312_);
v_traces_6314_ = lean_ctor_get(v_traceState_6313_, 0);
lean_inc_ref(v_traces_6314_);
lean_dec_ref(v_traceState_6313_);
v___x_6315_ = lean_st_ref_take(v___y_6310_);
v_traceState_6316_ = lean_ctor_get(v___x_6315_, 4);
v_env_6317_ = lean_ctor_get(v___x_6315_, 0);
v_nextMacroScope_6318_ = lean_ctor_get(v___x_6315_, 1);
v_ngen_6319_ = lean_ctor_get(v___x_6315_, 2);
v_auxDeclNGen_6320_ = lean_ctor_get(v___x_6315_, 3);
v_cache_6321_ = lean_ctor_get(v___x_6315_, 5);
v_recordedDeps_6322_ = lean_ctor_get(v___x_6315_, 6);
v_messages_6323_ = lean_ctor_get(v___x_6315_, 7);
v_infoState_6324_ = lean_ctor_get(v___x_6315_, 8);
v_snapshotTasks_6325_ = lean_ctor_get(v___x_6315_, 9);
v_isSharedCheck_6344_ = !lean_is_exclusive(v___x_6315_);
if (v_isSharedCheck_6344_ == 0)
{
v___x_6327_ = v___x_6315_;
v_isShared_6328_ = v_isSharedCheck_6344_;
goto v_resetjp_6326_;
}
else
{
lean_inc(v_snapshotTasks_6325_);
lean_inc(v_infoState_6324_);
lean_inc(v_messages_6323_);
lean_inc(v_recordedDeps_6322_);
lean_inc(v_cache_6321_);
lean_inc(v_traceState_6316_);
lean_inc(v_auxDeclNGen_6320_);
lean_inc(v_ngen_6319_);
lean_inc(v_nextMacroScope_6318_);
lean_inc(v_env_6317_);
lean_dec(v___x_6315_);
v___x_6327_ = lean_box(0);
v_isShared_6328_ = v_isSharedCheck_6344_;
goto v_resetjp_6326_;
}
v_resetjp_6326_:
{
uint64_t v_tid_6329_; lean_object* v___x_6331_; uint8_t v_isShared_6332_; uint8_t v_isSharedCheck_6342_; 
v_tid_6329_ = lean_ctor_get_uint64(v_traceState_6316_, sizeof(void*)*1);
v_isSharedCheck_6342_ = !lean_is_exclusive(v_traceState_6316_);
if (v_isSharedCheck_6342_ == 0)
{
lean_object* v_unused_6343_; 
v_unused_6343_ = lean_ctor_get(v_traceState_6316_, 0);
lean_dec(v_unused_6343_);
v___x_6331_ = v_traceState_6316_;
v_isShared_6332_ = v_isSharedCheck_6342_;
goto v_resetjp_6330_;
}
else
{
lean_dec(v_traceState_6316_);
v___x_6331_ = lean_box(0);
v_isShared_6332_ = v_isSharedCheck_6342_;
goto v_resetjp_6330_;
}
v_resetjp_6330_:
{
lean_object* v___x_6333_; lean_object* v___x_6335_; 
v___x_6333_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___closed__1);
if (v_isShared_6332_ == 0)
{
lean_ctor_set(v___x_6331_, 0, v___x_6333_);
v___x_6335_ = v___x_6331_;
goto v_reusejp_6334_;
}
else
{
lean_object* v_reuseFailAlloc_6341_; 
v_reuseFailAlloc_6341_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_6341_, 0, v___x_6333_);
lean_ctor_set_uint64(v_reuseFailAlloc_6341_, sizeof(void*)*1, v_tid_6329_);
v___x_6335_ = v_reuseFailAlloc_6341_;
goto v_reusejp_6334_;
}
v_reusejp_6334_:
{
lean_object* v___x_6337_; 
if (v_isShared_6328_ == 0)
{
lean_ctor_set(v___x_6327_, 4, v___x_6335_);
v___x_6337_ = v___x_6327_;
goto v_reusejp_6336_;
}
else
{
lean_object* v_reuseFailAlloc_6340_; 
v_reuseFailAlloc_6340_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_6340_, 0, v_env_6317_);
lean_ctor_set(v_reuseFailAlloc_6340_, 1, v_nextMacroScope_6318_);
lean_ctor_set(v_reuseFailAlloc_6340_, 2, v_ngen_6319_);
lean_ctor_set(v_reuseFailAlloc_6340_, 3, v_auxDeclNGen_6320_);
lean_ctor_set(v_reuseFailAlloc_6340_, 4, v___x_6335_);
lean_ctor_set(v_reuseFailAlloc_6340_, 5, v_cache_6321_);
lean_ctor_set(v_reuseFailAlloc_6340_, 6, v_recordedDeps_6322_);
lean_ctor_set(v_reuseFailAlloc_6340_, 7, v_messages_6323_);
lean_ctor_set(v_reuseFailAlloc_6340_, 8, v_infoState_6324_);
lean_ctor_set(v_reuseFailAlloc_6340_, 9, v_snapshotTasks_6325_);
v___x_6337_ = v_reuseFailAlloc_6340_;
goto v_reusejp_6336_;
}
v_reusejp_6336_:
{
lean_object* v___x_6338_; lean_object* v___x_6339_; 
v___x_6338_ = lean_st_ref_put(v___y_6310_, v___x_6337_);
v___x_6339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6339_, 0, v_traces_6314_);
return v___x_6339_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg___boxed(lean_object* v___y_6345_, lean_object* v___y_6346_){
_start:
{
lean_object* v_res_6347_; 
v_res_6347_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg(v___y_6345_);
lean_dec(v___y_6345_);
return v_res_6347_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1(lean_object* v___y_6348_, lean_object* v___y_6349_, lean_object* v___y_6350_, lean_object* v___y_6351_, lean_object* v___y_6352_, lean_object* v___y_6353_, lean_object* v___y_6354_, lean_object* v___y_6355_, lean_object* v___y_6356_, lean_object* v___y_6357_, lean_object* v___y_6358_){
_start:
{
lean_object* v___x_6360_; 
v___x_6360_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg(v___y_6358_);
return v___x_6360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___boxed(lean_object* v___y_6361_, lean_object* v___y_6362_, lean_object* v___y_6363_, lean_object* v___y_6364_, lean_object* v___y_6365_, lean_object* v___y_6366_, lean_object* v___y_6367_, lean_object* v___y_6368_, lean_object* v___y_6369_, lean_object* v___y_6370_, lean_object* v___y_6371_, lean_object* v___y_6372_){
_start:
{
lean_object* v_res_6373_; 
v_res_6373_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1(v___y_6361_, v___y_6362_, v___y_6363_, v___y_6364_, v___y_6365_, v___y_6366_, v___y_6367_, v___y_6368_, v___y_6369_, v___y_6370_, v___y_6371_);
lean_dec(v___y_6371_);
lean_dec_ref(v___y_6370_);
lean_dec(v___y_6369_);
lean_dec_ref(v___y_6368_);
lean_dec(v___y_6367_);
lean_dec_ref(v___y_6366_);
lean_dec(v___y_6365_);
lean_dec_ref(v___y_6364_);
lean_dec(v___y_6363_);
lean_dec(v___y_6362_);
lean_dec_ref(v___y_6361_);
return v_res_6373_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(lean_object* v_opts_6374_, lean_object* v_opt_6375_){
_start:
{
lean_object* v_name_6376_; lean_object* v_defValue_6377_; lean_object* v_map_6378_; lean_object* v___x_6379_; 
v_name_6376_ = lean_ctor_get(v_opt_6375_, 0);
v_defValue_6377_ = lean_ctor_get(v_opt_6375_, 1);
v_map_6378_ = lean_ctor_get(v_opts_6374_, 0);
v___x_6379_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_6378_, v_name_6376_);
if (lean_obj_tag(v___x_6379_) == 0)
{
uint8_t v___x_6380_; 
v___x_6380_ = lean_unbox(v_defValue_6377_);
return v___x_6380_;
}
else
{
lean_object* v_val_6381_; 
v_val_6381_ = lean_ctor_get(v___x_6379_, 0);
lean_inc(v_val_6381_);
lean_dec_ref_known(v___x_6379_, 1);
if (lean_obj_tag(v_val_6381_) == 1)
{
uint8_t v_v_6382_; 
v_v_6382_ = lean_ctor_get_uint8(v_val_6381_, 0);
lean_dec_ref_known(v_val_6381_, 0);
return v_v_6382_;
}
else
{
uint8_t v___x_6383_; 
lean_dec(v_val_6381_);
v___x_6383_ = lean_unbox(v_defValue_6377_);
return v___x_6383_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2___boxed(lean_object* v_opts_6384_, lean_object* v_opt_6385_){
_start:
{
uint8_t v_res_6386_; lean_object* v_r_6387_; 
v_res_6386_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(v_opts_6384_, v_opt_6385_);
lean_dec_ref(v_opt_6385_);
lean_dec_ref(v_opts_6384_);
v_r_6387_ = lean_box(v_res_6386_);
return v_r_6387_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(lean_object* v_cls_6388_, lean_object* v_msg_6389_, lean_object* v___y_6390_, lean_object* v___y_6391_, lean_object* v___y_6392_, lean_object* v___y_6393_){
_start:
{
lean_object* v_ref_6395_; lean_object* v___x_6396_; lean_object* v_a_6397_; lean_object* v___x_6399_; uint8_t v_isShared_6400_; uint8_t v_isSharedCheck_6442_; 
v_ref_6395_ = lean_ctor_get(v___y_6392_, 2);
v___x_6396_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(v_msg_6389_, v___y_6390_, v___y_6391_, v___y_6392_, v___y_6393_);
v_a_6397_ = lean_ctor_get(v___x_6396_, 0);
v_isSharedCheck_6442_ = !lean_is_exclusive(v___x_6396_);
if (v_isSharedCheck_6442_ == 0)
{
v___x_6399_ = v___x_6396_;
v_isShared_6400_ = v_isSharedCheck_6442_;
goto v_resetjp_6398_;
}
else
{
lean_inc(v_a_6397_);
lean_dec(v___x_6396_);
v___x_6399_ = lean_box(0);
v_isShared_6400_ = v_isSharedCheck_6442_;
goto v_resetjp_6398_;
}
v_resetjp_6398_:
{
lean_object* v___x_6401_; lean_object* v_traceState_6402_; lean_object* v_env_6403_; lean_object* v_nextMacroScope_6404_; lean_object* v_ngen_6405_; lean_object* v_auxDeclNGen_6406_; lean_object* v_cache_6407_; lean_object* v_recordedDeps_6408_; lean_object* v_messages_6409_; lean_object* v_infoState_6410_; lean_object* v_snapshotTasks_6411_; lean_object* v___x_6413_; uint8_t v_isShared_6414_; uint8_t v_isSharedCheck_6441_; 
v___x_6401_ = lean_st_ref_take(v___y_6393_);
v_traceState_6402_ = lean_ctor_get(v___x_6401_, 4);
v_env_6403_ = lean_ctor_get(v___x_6401_, 0);
v_nextMacroScope_6404_ = lean_ctor_get(v___x_6401_, 1);
v_ngen_6405_ = lean_ctor_get(v___x_6401_, 2);
v_auxDeclNGen_6406_ = lean_ctor_get(v___x_6401_, 3);
v_cache_6407_ = lean_ctor_get(v___x_6401_, 5);
v_recordedDeps_6408_ = lean_ctor_get(v___x_6401_, 6);
v_messages_6409_ = lean_ctor_get(v___x_6401_, 7);
v_infoState_6410_ = lean_ctor_get(v___x_6401_, 8);
v_snapshotTasks_6411_ = lean_ctor_get(v___x_6401_, 9);
v_isSharedCheck_6441_ = !lean_is_exclusive(v___x_6401_);
if (v_isSharedCheck_6441_ == 0)
{
v___x_6413_ = v___x_6401_;
v_isShared_6414_ = v_isSharedCheck_6441_;
goto v_resetjp_6412_;
}
else
{
lean_inc(v_snapshotTasks_6411_);
lean_inc(v_infoState_6410_);
lean_inc(v_messages_6409_);
lean_inc(v_recordedDeps_6408_);
lean_inc(v_cache_6407_);
lean_inc(v_traceState_6402_);
lean_inc(v_auxDeclNGen_6406_);
lean_inc(v_ngen_6405_);
lean_inc(v_nextMacroScope_6404_);
lean_inc(v_env_6403_);
lean_dec(v___x_6401_);
v___x_6413_ = lean_box(0);
v_isShared_6414_ = v_isSharedCheck_6441_;
goto v_resetjp_6412_;
}
v_resetjp_6412_:
{
uint64_t v_tid_6415_; lean_object* v_traces_6416_; lean_object* v___x_6418_; uint8_t v_isShared_6419_; uint8_t v_isSharedCheck_6440_; 
v_tid_6415_ = lean_ctor_get_uint64(v_traceState_6402_, sizeof(void*)*1);
v_traces_6416_ = lean_ctor_get(v_traceState_6402_, 0);
v_isSharedCheck_6440_ = !lean_is_exclusive(v_traceState_6402_);
if (v_isSharedCheck_6440_ == 0)
{
v___x_6418_ = v_traceState_6402_;
v_isShared_6419_ = v_isSharedCheck_6440_;
goto v_resetjp_6417_;
}
else
{
lean_inc(v_traces_6416_);
lean_dec(v_traceState_6402_);
v___x_6418_ = lean_box(0);
v_isShared_6419_ = v_isSharedCheck_6440_;
goto v_resetjp_6417_;
}
v_resetjp_6417_:
{
lean_object* v___x_6420_; lean_object* v___x_6421_; double v___x_6422_; uint8_t v___x_6423_; lean_object* v___x_6424_; lean_object* v___x_6425_; lean_object* v___x_6426_; lean_object* v___x_6427_; lean_object* v___x_6428_; lean_object* v___x_6429_; lean_object* v___x_6431_; 
v___x_6420_ = lean_box(0);
v___x_6421_ = lean_box(0);
v___x_6422_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0);
v___x_6423_ = 0;
v___x_6424_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1));
v___x_6425_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_6425_, 0, v_cls_6388_);
lean_ctor_set(v___x_6425_, 1, v___x_6421_);
lean_ctor_set(v___x_6425_, 2, v___x_6424_);
lean_ctor_set_float(v___x_6425_, sizeof(void*)*3, v___x_6422_);
lean_ctor_set_float(v___x_6425_, sizeof(void*)*3 + 8, v___x_6422_);
lean_ctor_set_uint8(v___x_6425_, sizeof(void*)*3 + 16, v___x_6423_);
v___x_6426_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__2));
v___x_6427_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_6427_, 0, v___x_6425_);
lean_ctor_set(v___x_6427_, 1, v_a_6397_);
lean_ctor_set(v___x_6427_, 2, v___x_6426_);
lean_inc(v_ref_6395_);
v___x_6428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6428_, 0, v_ref_6395_);
lean_ctor_set(v___x_6428_, 1, v___x_6427_);
v___x_6429_ = l_Lean_PersistentArray_push___redArg(v_traces_6416_, v___x_6428_);
if (v_isShared_6419_ == 0)
{
lean_ctor_set(v___x_6418_, 0, v___x_6429_);
v___x_6431_ = v___x_6418_;
goto v_reusejp_6430_;
}
else
{
lean_object* v_reuseFailAlloc_6439_; 
v_reuseFailAlloc_6439_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_6439_, 0, v___x_6429_);
lean_ctor_set_uint64(v_reuseFailAlloc_6439_, sizeof(void*)*1, v_tid_6415_);
v___x_6431_ = v_reuseFailAlloc_6439_;
goto v_reusejp_6430_;
}
v_reusejp_6430_:
{
lean_object* v___x_6433_; 
if (v_isShared_6414_ == 0)
{
lean_ctor_set(v___x_6413_, 4, v___x_6431_);
v___x_6433_ = v___x_6413_;
goto v_reusejp_6432_;
}
else
{
lean_object* v_reuseFailAlloc_6438_; 
v_reuseFailAlloc_6438_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_6438_, 0, v_env_6403_);
lean_ctor_set(v_reuseFailAlloc_6438_, 1, v_nextMacroScope_6404_);
lean_ctor_set(v_reuseFailAlloc_6438_, 2, v_ngen_6405_);
lean_ctor_set(v_reuseFailAlloc_6438_, 3, v_auxDeclNGen_6406_);
lean_ctor_set(v_reuseFailAlloc_6438_, 4, v___x_6431_);
lean_ctor_set(v_reuseFailAlloc_6438_, 5, v_cache_6407_);
lean_ctor_set(v_reuseFailAlloc_6438_, 6, v_recordedDeps_6408_);
lean_ctor_set(v_reuseFailAlloc_6438_, 7, v_messages_6409_);
lean_ctor_set(v_reuseFailAlloc_6438_, 8, v_infoState_6410_);
lean_ctor_set(v_reuseFailAlloc_6438_, 9, v_snapshotTasks_6411_);
v___x_6433_ = v_reuseFailAlloc_6438_;
goto v_reusejp_6432_;
}
v_reusejp_6432_:
{
lean_object* v___x_6434_; lean_object* v___x_6436_; 
v___x_6434_ = lean_st_ref_put(v___y_6393_, v___x_6433_);
if (v_isShared_6400_ == 0)
{
lean_ctor_set(v___x_6399_, 0, v___x_6420_);
v___x_6436_ = v___x_6399_;
goto v_reusejp_6435_;
}
else
{
lean_object* v_reuseFailAlloc_6437_; 
v_reuseFailAlloc_6437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6437_, 0, v___x_6420_);
v___x_6436_ = v_reuseFailAlloc_6437_;
goto v_reusejp_6435_;
}
v_reusejp_6435_:
{
return v___x_6436_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg___boxed(lean_object* v_cls_6443_, lean_object* v_msg_6444_, lean_object* v___y_6445_, lean_object* v___y_6446_, lean_object* v___y_6447_, lean_object* v___y_6448_, lean_object* v___y_6449_){
_start:
{
lean_object* v_res_6450_; 
v_res_6450_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(v_cls_6443_, v_msg_6444_, v___y_6445_, v___y_6446_, v___y_6447_, v___y_6448_);
lean_dec(v___y_6448_);
lean_dec_ref(v___y_6447_);
lean_dec(v___y_6446_);
lean_dec_ref(v___y_6445_);
return v_res_6450_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5(lean_object* v_e_6451_){
_start:
{
if (lean_obj_tag(v_e_6451_) == 0)
{
uint8_t v___x_6452_; 
v___x_6452_ = 2;
return v___x_6452_;
}
else
{
lean_object* v_a_6453_; uint8_t v___x_6454_; 
v_a_6453_ = lean_ctor_get(v_e_6451_, 0);
v___x_6454_ = lean_unbox(v_a_6453_);
if (v___x_6454_ == 0)
{
uint8_t v___x_6455_; 
v___x_6455_ = 1;
return v___x_6455_;
}
else
{
uint8_t v___x_6456_; 
v___x_6456_ = 0;
return v___x_6456_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5___boxed(lean_object* v_e_6457_){
_start:
{
uint8_t v_res_6458_; lean_object* v_r_6459_; 
v_res_6458_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5(v_e_6457_);
lean_dec_ref(v_e_6457_);
v_r_6459_ = lean_box(v_res_6458_);
return v_r_6459_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(lean_object* v_x_6460_){
_start:
{
if (lean_obj_tag(v_x_6460_) == 0)
{
lean_object* v_a_6462_; lean_object* v___x_6464_; uint8_t v_isShared_6465_; uint8_t v_isSharedCheck_6469_; 
v_a_6462_ = lean_ctor_get(v_x_6460_, 0);
v_isSharedCheck_6469_ = !lean_is_exclusive(v_x_6460_);
if (v_isSharedCheck_6469_ == 0)
{
v___x_6464_ = v_x_6460_;
v_isShared_6465_ = v_isSharedCheck_6469_;
goto v_resetjp_6463_;
}
else
{
lean_inc(v_a_6462_);
lean_dec(v_x_6460_);
v___x_6464_ = lean_box(0);
v_isShared_6465_ = v_isSharedCheck_6469_;
goto v_resetjp_6463_;
}
v_resetjp_6463_:
{
lean_object* v___x_6467_; 
if (v_isShared_6465_ == 0)
{
lean_ctor_set_tag(v___x_6464_, 1);
v___x_6467_ = v___x_6464_;
goto v_reusejp_6466_;
}
else
{
lean_object* v_reuseFailAlloc_6468_; 
v_reuseFailAlloc_6468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6468_, 0, v_a_6462_);
v___x_6467_ = v_reuseFailAlloc_6468_;
goto v_reusejp_6466_;
}
v_reusejp_6466_:
{
return v___x_6467_;
}
}
}
else
{
lean_object* v_a_6470_; lean_object* v___x_6472_; uint8_t v_isShared_6473_; uint8_t v_isSharedCheck_6477_; 
v_a_6470_ = lean_ctor_get(v_x_6460_, 0);
v_isSharedCheck_6477_ = !lean_is_exclusive(v_x_6460_);
if (v_isSharedCheck_6477_ == 0)
{
v___x_6472_ = v_x_6460_;
v_isShared_6473_ = v_isSharedCheck_6477_;
goto v_resetjp_6471_;
}
else
{
lean_inc(v_a_6470_);
lean_dec(v_x_6460_);
v___x_6472_ = lean_box(0);
v_isShared_6473_ = v_isSharedCheck_6477_;
goto v_resetjp_6471_;
}
v_resetjp_6471_:
{
lean_object* v___x_6475_; 
if (v_isShared_6473_ == 0)
{
lean_ctor_set_tag(v___x_6472_, 0);
v___x_6475_ = v___x_6472_;
goto v_reusejp_6474_;
}
else
{
lean_object* v_reuseFailAlloc_6476_; 
v_reuseFailAlloc_6476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6476_, 0, v_a_6470_);
v___x_6475_ = v_reuseFailAlloc_6476_;
goto v_reusejp_6474_;
}
v_reusejp_6474_:
{
return v___x_6475_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg___boxed(lean_object* v_x_6478_, lean_object* v___y_6479_){
_start:
{
lean_object* v_res_6480_; 
v_res_6480_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(v_x_6478_);
return v_res_6480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6(lean_object* v_opts_6481_, lean_object* v_opt_6482_){
_start:
{
lean_object* v_name_6483_; lean_object* v_defValue_6484_; lean_object* v_map_6485_; lean_object* v___x_6486_; 
v_name_6483_ = lean_ctor_get(v_opt_6482_, 0);
v_defValue_6484_ = lean_ctor_get(v_opt_6482_, 1);
v_map_6485_ = lean_ctor_get(v_opts_6481_, 0);
v___x_6486_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_6485_, v_name_6483_);
if (lean_obj_tag(v___x_6486_) == 0)
{
lean_inc(v_defValue_6484_);
return v_defValue_6484_;
}
else
{
lean_object* v_val_6487_; 
v_val_6487_ = lean_ctor_get(v___x_6486_, 0);
lean_inc(v_val_6487_);
lean_dec_ref_known(v___x_6486_, 1);
if (lean_obj_tag(v_val_6487_) == 3)
{
lean_object* v_v_6488_; 
v_v_6488_ = lean_ctor_get(v_val_6487_, 0);
lean_inc(v_v_6488_);
lean_dec_ref_known(v_val_6487_, 1);
return v_v_6488_;
}
else
{
lean_dec(v_val_6487_);
lean_inc(v_defValue_6484_);
return v_defValue_6484_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6___boxed(lean_object* v_opts_6489_, lean_object* v_opt_6490_){
_start:
{
lean_object* v_res_6491_; 
v_res_6491_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6(v_opts_6489_, v_opt_6490_);
lean_dec_ref(v_opt_6490_);
lean_dec_ref(v_opts_6489_);
return v_res_6491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4(size_t v_sz_6492_, size_t v_i_6493_, lean_object* v_bs_6494_){
_start:
{
uint8_t v___x_6495_; 
v___x_6495_ = lean_usize_dec_lt(v_i_6493_, v_sz_6492_);
if (v___x_6495_ == 0)
{
return v_bs_6494_;
}
else
{
lean_object* v_v_6496_; lean_object* v_msg_6497_; lean_object* v___x_6498_; lean_object* v_bs_x27_6499_; size_t v___x_6500_; size_t v___x_6501_; lean_object* v___x_6502_; 
v_v_6496_ = lean_array_uget_borrowed(v_bs_6494_, v_i_6493_);
v_msg_6497_ = lean_ctor_get(v_v_6496_, 1);
lean_inc_ref(v_msg_6497_);
v___x_6498_ = lean_unsigned_to_nat(0u);
v_bs_x27_6499_ = lean_array_uset(v_bs_6494_, v_i_6493_, v___x_6498_);
v___x_6500_ = ((size_t)1ULL);
v___x_6501_ = lean_usize_add(v_i_6493_, v___x_6500_);
v___x_6502_ = lean_array_uset(v_bs_x27_6499_, v_i_6493_, v_msg_6497_);
v_i_6493_ = v___x_6501_;
v_bs_6494_ = v___x_6502_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_6504_, lean_object* v_i_6505_, lean_object* v_bs_6506_){
_start:
{
size_t v_sz_boxed_6507_; size_t v_i_boxed_6508_; lean_object* v_res_6509_; 
v_sz_boxed_6507_ = lean_unbox_usize(v_sz_6504_);
lean_dec(v_sz_6504_);
v_i_boxed_6508_ = lean_unbox_usize(v_i_6505_);
lean_dec(v_i_6505_);
v_res_6509_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4(v_sz_boxed_6507_, v_i_boxed_6508_, v_bs_6506_);
return v_res_6509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg(lean_object* v_oldTraces_6510_, lean_object* v_data_6511_, lean_object* v_ref_6512_, lean_object* v_msg_6513_, lean_object* v___y_6514_, lean_object* v___y_6515_, lean_object* v___y_6516_, lean_object* v___y_6517_){
_start:
{
lean_object* v_toCold_6519_; lean_object* v_currRecDepth_6520_; lean_object* v_ref_6521_; uint16_t v_optionFlags_6522_; uint8_t v_suppressElabErrors_6523_; uint8_t v_checkDeprecated_6524_; uint8_t v_isRecordingDeps_6525_; lean_object* v_ref_6526_; lean_object* v___x_6527_; lean_object* v___x_6528_; lean_object* v_traceState_6529_; lean_object* v_traces_6530_; lean_object* v___x_6531_; size_t v_sz_6532_; size_t v___x_6533_; lean_object* v___x_6534_; lean_object* v_msg_6535_; lean_object* v___x_6536_; lean_object* v_a_6537_; lean_object* v___x_6539_; uint8_t v_isShared_6540_; uint8_t v_isSharedCheck_6575_; 
v_toCold_6519_ = lean_ctor_get(v___y_6516_, 0);
v_currRecDepth_6520_ = lean_ctor_get(v___y_6516_, 1);
v_ref_6521_ = lean_ctor_get(v___y_6516_, 2);
v_optionFlags_6522_ = lean_ctor_get_uint16(v___y_6516_, sizeof(void*)*3);
v_suppressElabErrors_6523_ = lean_ctor_get_uint8(v___y_6516_, sizeof(void*)*3 + 2);
v_checkDeprecated_6524_ = lean_ctor_get_uint8(v___y_6516_, sizeof(void*)*3 + 3);
v_isRecordingDeps_6525_ = lean_ctor_get_uint8(v___y_6516_, sizeof(void*)*3 + 4);
v_ref_6526_ = l_Lean_replaceRef(v_ref_6512_, v_ref_6521_);
lean_inc(v_currRecDepth_6520_);
lean_inc_ref(v_toCold_6519_);
v___x_6527_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_6527_, 0, v_toCold_6519_);
lean_ctor_set(v___x_6527_, 1, v_currRecDepth_6520_);
lean_ctor_set(v___x_6527_, 2, v_ref_6526_);
lean_ctor_set_uint16(v___x_6527_, sizeof(void*)*3, v_optionFlags_6522_);
lean_ctor_set_uint8(v___x_6527_, sizeof(void*)*3 + 2, v_suppressElabErrors_6523_);
lean_ctor_set_uint8(v___x_6527_, sizeof(void*)*3 + 3, v_checkDeprecated_6524_);
lean_ctor_set_uint8(v___x_6527_, sizeof(void*)*3 + 4, v_isRecordingDeps_6525_);
v___x_6528_ = lean_st_ref_get(v___y_6517_);
v_traceState_6529_ = lean_ctor_get(v___x_6528_, 4);
lean_inc_ref(v_traceState_6529_);
lean_dec(v___x_6528_);
v_traces_6530_ = lean_ctor_get(v_traceState_6529_, 0);
lean_inc_ref(v_traces_6530_);
lean_dec_ref(v_traceState_6529_);
v___x_6531_ = l_Lean_PersistentArray_toArray___redArg(v_traces_6530_);
lean_dec_ref(v_traces_6530_);
v_sz_6532_ = lean_array_size(v___x_6531_);
v___x_6533_ = ((size_t)0ULL);
v___x_6534_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3_spec__4(v_sz_6532_, v___x_6533_, v___x_6531_);
v_msg_6535_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_6535_, 0, v_data_6511_);
lean_ctor_set(v_msg_6535_, 1, v_msg_6513_);
lean_ctor_set(v_msg_6535_, 2, v___x_6534_);
v___x_6536_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0_spec__0(v_msg_6535_, v___y_6514_, v___y_6515_, v___x_6527_, v___y_6517_);
lean_dec_ref_known(v___x_6527_, 3);
v_a_6537_ = lean_ctor_get(v___x_6536_, 0);
v_isSharedCheck_6575_ = !lean_is_exclusive(v___x_6536_);
if (v_isSharedCheck_6575_ == 0)
{
v___x_6539_ = v___x_6536_;
v_isShared_6540_ = v_isSharedCheck_6575_;
goto v_resetjp_6538_;
}
else
{
lean_inc(v_a_6537_);
lean_dec(v___x_6536_);
v___x_6539_ = lean_box(0);
v_isShared_6540_ = v_isSharedCheck_6575_;
goto v_resetjp_6538_;
}
v_resetjp_6538_:
{
lean_object* v___x_6541_; lean_object* v_traceState_6542_; lean_object* v_env_6543_; lean_object* v_nextMacroScope_6544_; lean_object* v_ngen_6545_; lean_object* v_auxDeclNGen_6546_; lean_object* v_cache_6547_; lean_object* v_recordedDeps_6548_; lean_object* v_messages_6549_; lean_object* v_infoState_6550_; lean_object* v_snapshotTasks_6551_; lean_object* v___x_6553_; uint8_t v_isShared_6554_; uint8_t v_isSharedCheck_6574_; 
v___x_6541_ = lean_st_ref_take(v___y_6517_);
v_traceState_6542_ = lean_ctor_get(v___x_6541_, 4);
v_env_6543_ = lean_ctor_get(v___x_6541_, 0);
v_nextMacroScope_6544_ = lean_ctor_get(v___x_6541_, 1);
v_ngen_6545_ = lean_ctor_get(v___x_6541_, 2);
v_auxDeclNGen_6546_ = lean_ctor_get(v___x_6541_, 3);
v_cache_6547_ = lean_ctor_get(v___x_6541_, 5);
v_recordedDeps_6548_ = lean_ctor_get(v___x_6541_, 6);
v_messages_6549_ = lean_ctor_get(v___x_6541_, 7);
v_infoState_6550_ = lean_ctor_get(v___x_6541_, 8);
v_snapshotTasks_6551_ = lean_ctor_get(v___x_6541_, 9);
v_isSharedCheck_6574_ = !lean_is_exclusive(v___x_6541_);
if (v_isSharedCheck_6574_ == 0)
{
v___x_6553_ = v___x_6541_;
v_isShared_6554_ = v_isSharedCheck_6574_;
goto v_resetjp_6552_;
}
else
{
lean_inc(v_snapshotTasks_6551_);
lean_inc(v_infoState_6550_);
lean_inc(v_messages_6549_);
lean_inc(v_recordedDeps_6548_);
lean_inc(v_cache_6547_);
lean_inc(v_traceState_6542_);
lean_inc(v_auxDeclNGen_6546_);
lean_inc(v_ngen_6545_);
lean_inc(v_nextMacroScope_6544_);
lean_inc(v_env_6543_);
lean_dec(v___x_6541_);
v___x_6553_ = lean_box(0);
v_isShared_6554_ = v_isSharedCheck_6574_;
goto v_resetjp_6552_;
}
v_resetjp_6552_:
{
uint64_t v_tid_6555_; lean_object* v___x_6557_; uint8_t v_isShared_6558_; uint8_t v_isSharedCheck_6572_; 
v_tid_6555_ = lean_ctor_get_uint64(v_traceState_6542_, sizeof(void*)*1);
v_isSharedCheck_6572_ = !lean_is_exclusive(v_traceState_6542_);
if (v_isSharedCheck_6572_ == 0)
{
lean_object* v_unused_6573_; 
v_unused_6573_ = lean_ctor_get(v_traceState_6542_, 0);
lean_dec(v_unused_6573_);
v___x_6557_ = v_traceState_6542_;
v_isShared_6558_ = v_isSharedCheck_6572_;
goto v_resetjp_6556_;
}
else
{
lean_dec(v_traceState_6542_);
v___x_6557_ = lean_box(0);
v_isShared_6558_ = v_isSharedCheck_6572_;
goto v_resetjp_6556_;
}
v_resetjp_6556_:
{
lean_object* v___x_6559_; lean_object* v___x_6560_; lean_object* v___x_6561_; lean_object* v___x_6563_; 
v___x_6559_ = lean_box(0);
v___x_6560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6560_, 0, v_ref_6512_);
lean_ctor_set(v___x_6560_, 1, v_a_6537_);
v___x_6561_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_6510_, v___x_6560_);
if (v_isShared_6558_ == 0)
{
lean_ctor_set(v___x_6557_, 0, v___x_6561_);
v___x_6563_ = v___x_6557_;
goto v_reusejp_6562_;
}
else
{
lean_object* v_reuseFailAlloc_6571_; 
v_reuseFailAlloc_6571_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_6571_, 0, v___x_6561_);
lean_ctor_set_uint64(v_reuseFailAlloc_6571_, sizeof(void*)*1, v_tid_6555_);
v___x_6563_ = v_reuseFailAlloc_6571_;
goto v_reusejp_6562_;
}
v_reusejp_6562_:
{
lean_object* v___x_6565_; 
if (v_isShared_6554_ == 0)
{
lean_ctor_set(v___x_6553_, 4, v___x_6563_);
v___x_6565_ = v___x_6553_;
goto v_reusejp_6564_;
}
else
{
lean_object* v_reuseFailAlloc_6570_; 
v_reuseFailAlloc_6570_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_6570_, 0, v_env_6543_);
lean_ctor_set(v_reuseFailAlloc_6570_, 1, v_nextMacroScope_6544_);
lean_ctor_set(v_reuseFailAlloc_6570_, 2, v_ngen_6545_);
lean_ctor_set(v_reuseFailAlloc_6570_, 3, v_auxDeclNGen_6546_);
lean_ctor_set(v_reuseFailAlloc_6570_, 4, v___x_6563_);
lean_ctor_set(v_reuseFailAlloc_6570_, 5, v_cache_6547_);
lean_ctor_set(v_reuseFailAlloc_6570_, 6, v_recordedDeps_6548_);
lean_ctor_set(v_reuseFailAlloc_6570_, 7, v_messages_6549_);
lean_ctor_set(v_reuseFailAlloc_6570_, 8, v_infoState_6550_);
lean_ctor_set(v_reuseFailAlloc_6570_, 9, v_snapshotTasks_6551_);
v___x_6565_ = v_reuseFailAlloc_6570_;
goto v_reusejp_6564_;
}
v_reusejp_6564_:
{
lean_object* v___x_6566_; lean_object* v___x_6568_; 
v___x_6566_ = lean_st_ref_put(v___y_6517_, v___x_6565_);
if (v_isShared_6540_ == 0)
{
lean_ctor_set(v___x_6539_, 0, v___x_6559_);
v___x_6568_ = v___x_6539_;
goto v_reusejp_6567_;
}
else
{
lean_object* v_reuseFailAlloc_6569_; 
v_reuseFailAlloc_6569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6569_, 0, v___x_6559_);
v___x_6568_ = v_reuseFailAlloc_6569_;
goto v_reusejp_6567_;
}
v_reusejp_6567_:
{
return v___x_6568_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg___boxed(lean_object* v_oldTraces_6576_, lean_object* v_data_6577_, lean_object* v_ref_6578_, lean_object* v_msg_6579_, lean_object* v___y_6580_, lean_object* v___y_6581_, lean_object* v___y_6582_, lean_object* v___y_6583_, lean_object* v___y_6584_){
_start:
{
lean_object* v_res_6585_; 
v_res_6585_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg(v_oldTraces_6576_, v_data_6577_, v_ref_6578_, v_msg_6579_, v___y_6580_, v___y_6581_, v___y_6582_, v___y_6583_);
lean_dec(v___y_6583_);
lean_dec_ref(v___y_6582_);
lean_dec(v___y_6581_);
lean_dec_ref(v___y_6580_);
return v_res_6585_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1(void){
_start:
{
lean_object* v___x_6587_; lean_object* v___x_6588_; 
v___x_6587_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__0));
v___x_6588_ = l_Lean_stringToMessageData(v___x_6587_);
return v___x_6588_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2(void){
_start:
{
lean_object* v___x_6589_; double v___x_6590_; 
v___x_6589_ = lean_unsigned_to_nat(1000u);
v___x_6590_ = lean_float_of_nat(v___x_6589_);
return v___x_6590_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3(lean_object* v_cls_6591_, uint8_t v_collapsed_6592_, lean_object* v_tag_6593_, lean_object* v_opts_6594_, uint8_t v_clsEnabled_6595_, lean_object* v_oldTraces_6596_, lean_object* v_msg_6597_, lean_object* v_resStartStop_6598_, lean_object* v___y_6599_, lean_object* v___y_6600_, lean_object* v___y_6601_, lean_object* v___y_6602_, lean_object* v___y_6603_, lean_object* v___y_6604_, lean_object* v___y_6605_, lean_object* v___y_6606_, lean_object* v___y_6607_, lean_object* v___y_6608_, lean_object* v___y_6609_){
_start:
{
lean_object* v_snd_6611_; lean_object* v_fst_6612_; lean_object* v_fst_6613_; lean_object* v_snd_6614_; lean_object* v___y_6616_; lean_object* v___y_6617_; lean_object* v_data_6618_; lean_object* v___x_6629_; uint8_t v___x_6630_; lean_object* v___y_6632_; lean_object* v_a_6633_; uint8_t v___y_6648_; 
v_snd_6611_ = lean_ctor_get(v_resStartStop_6598_, 1);
lean_inc(v_snd_6611_);
v_fst_6612_ = lean_ctor_get(v_resStartStop_6598_, 0);
lean_inc(v_fst_6612_);
lean_dec_ref(v_resStartStop_6598_);
v_fst_6613_ = lean_ctor_get(v_snd_6611_, 0);
lean_inc(v_fst_6613_);
v_snd_6614_ = lean_ctor_get(v_snd_6611_, 1);
lean_inc(v_snd_6614_);
lean_dec(v_snd_6611_);
v___x_6629_ = l_Lean_trace_profiler;
v___x_6630_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(v_opts_6594_, v___x_6629_);
if (v___x_6630_ == 0)
{
v___y_6648_ = v___x_6630_;
goto v___jp_6647_;
}
else
{
double v___y_6680_; lean_object* v___x_6685_; uint8_t v___x_6686_; 
v___x_6685_ = l_Lean_trace_profiler_useHeartbeats;
v___x_6686_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(v_opts_6594_, v___x_6685_);
if (v___x_6686_ == 0)
{
lean_object* v___x_6687_; lean_object* v___x_6688_; double v___x_6689_; double v___x_6690_; double v___x_6691_; 
v___x_6687_ = l_Lean_trace_profiler_threshold;
v___x_6688_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6(v_opts_6594_, v___x_6687_);
v___x_6689_ = lean_float_of_nat(v___x_6688_);
v___x_6690_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__2);
v___x_6691_ = lean_float_div(v___x_6689_, v___x_6690_);
v___y_6680_ = v___x_6691_;
goto v___jp_6679_;
}
else
{
lean_object* v___x_6692_; lean_object* v___x_6693_; double v___x_6694_; 
v___x_6692_ = l_Lean_trace_profiler_threshold;
v___x_6693_ = l_Lean_Option_get___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__6(v_opts_6594_, v___x_6692_);
v___x_6694_ = lean_float_of_nat(v___x_6693_);
v___y_6680_ = v___x_6694_;
goto v___jp_6679_;
}
v___jp_6679_:
{
double v___x_6681_; double v___x_6682_; double v___x_6683_; uint8_t v___x_6684_; 
v___x_6681_ = lean_unbox_float(v_snd_6614_);
v___x_6682_ = lean_unbox_float(v_fst_6613_);
v___x_6683_ = lean_float_sub(v___x_6681_, v___x_6682_);
v___x_6684_ = lean_float_decLt(v___y_6680_, v___x_6683_);
v___y_6648_ = v___x_6684_;
goto v___jp_6647_;
}
}
v___jp_6615_:
{
lean_object* v___x_6619_; 
lean_inc(v___y_6617_);
v___x_6619_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg(v_oldTraces_6596_, v_data_6618_, v___y_6617_, v___y_6616_, v___y_6606_, v___y_6607_, v___y_6608_, v___y_6609_);
if (lean_obj_tag(v___x_6619_) == 0)
{
lean_object* v___x_6620_; 
lean_dec_ref_known(v___x_6619_, 1);
v___x_6620_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(v_fst_6612_);
return v___x_6620_;
}
else
{
lean_object* v_a_6621_; lean_object* v___x_6623_; uint8_t v_isShared_6624_; uint8_t v_isSharedCheck_6628_; 
lean_dec(v_fst_6612_);
v_a_6621_ = lean_ctor_get(v___x_6619_, 0);
v_isSharedCheck_6628_ = !lean_is_exclusive(v___x_6619_);
if (v_isSharedCheck_6628_ == 0)
{
v___x_6623_ = v___x_6619_;
v_isShared_6624_ = v_isSharedCheck_6628_;
goto v_resetjp_6622_;
}
else
{
lean_inc(v_a_6621_);
lean_dec(v___x_6619_);
v___x_6623_ = lean_box(0);
v_isShared_6624_ = v_isSharedCheck_6628_;
goto v_resetjp_6622_;
}
v_resetjp_6622_:
{
lean_object* v___x_6626_; 
if (v_isShared_6624_ == 0)
{
v___x_6626_ = v___x_6623_;
goto v_reusejp_6625_;
}
else
{
lean_object* v_reuseFailAlloc_6627_; 
v_reuseFailAlloc_6627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6627_, 0, v_a_6621_);
v___x_6626_ = v_reuseFailAlloc_6627_;
goto v_reusejp_6625_;
}
v_reusejp_6625_:
{
return v___x_6626_;
}
}
}
}
v___jp_6631_:
{
uint8_t v_result_6634_; lean_object* v___x_6635_; lean_object* v___x_6636_; double v___x_6637_; lean_object* v_data_6638_; 
v_result_6634_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__5(v_fst_6612_);
v___x_6635_ = lean_box(v_result_6634_);
v___x_6636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6636_, 0, v___x_6635_);
v___x_6637_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__0);
lean_inc_ref(v_tag_6593_);
lean_inc_ref(v___x_6636_);
lean_inc(v_cls_6591_);
v_data_6638_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_6638_, 0, v_cls_6591_);
lean_ctor_set(v_data_6638_, 1, v___x_6636_);
lean_ctor_set(v_data_6638_, 2, v_tag_6593_);
lean_ctor_set_float(v_data_6638_, sizeof(void*)*3, v___x_6637_);
lean_ctor_set_float(v_data_6638_, sizeof(void*)*3 + 8, v___x_6637_);
lean_ctor_set_uint8(v_data_6638_, sizeof(void*)*3 + 16, v_collapsed_6592_);
if (v___x_6630_ == 0)
{
lean_dec_ref_known(v___x_6636_, 1);
lean_dec(v_snd_6614_);
lean_dec(v_fst_6613_);
lean_dec_ref(v_tag_6593_);
lean_dec(v_cls_6591_);
v___y_6616_ = v_a_6633_;
v___y_6617_ = v___y_6632_;
v_data_6618_ = v_data_6638_;
goto v___jp_6615_;
}
else
{
lean_object* v_data_6639_; double v___x_6640_; double v___x_6641_; 
lean_dec_ref_known(v_data_6638_, 3);
v_data_6639_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_6639_, 0, v_cls_6591_);
lean_ctor_set(v_data_6639_, 1, v___x_6636_);
lean_ctor_set(v_data_6639_, 2, v_tag_6593_);
v___x_6640_ = lean_unbox_float(v_fst_6613_);
lean_dec(v_fst_6613_);
lean_ctor_set_float(v_data_6639_, sizeof(void*)*3, v___x_6640_);
v___x_6641_ = lean_unbox_float(v_snd_6614_);
lean_dec(v_snd_6614_);
lean_ctor_set_float(v_data_6639_, sizeof(void*)*3 + 8, v___x_6641_);
lean_ctor_set_uint8(v_data_6639_, sizeof(void*)*3 + 16, v_collapsed_6592_);
v___y_6616_ = v_a_6633_;
v___y_6617_ = v___y_6632_;
v_data_6618_ = v_data_6639_;
goto v___jp_6615_;
}
}
v___jp_6642_:
{
lean_object* v_ref_6643_; lean_object* v___x_6644_; 
v_ref_6643_ = lean_ctor_get(v___y_6608_, 2);
lean_inc(v___y_6609_);
lean_inc_ref(v___y_6608_);
lean_inc(v___y_6607_);
lean_inc_ref(v___y_6606_);
lean_inc(v___y_6605_);
lean_inc_ref(v___y_6604_);
lean_inc(v___y_6603_);
lean_inc_ref(v___y_6602_);
lean_inc(v___y_6601_);
lean_inc(v___y_6600_);
lean_inc_ref(v___y_6599_);
lean_inc(v_fst_6612_);
v___x_6644_ = lean_apply_13(v_msg_6597_, v_fst_6612_, v___y_6599_, v___y_6600_, v___y_6601_, v___y_6602_, v___y_6603_, v___y_6604_, v___y_6605_, v___y_6606_, v___y_6607_, v___y_6608_, v___y_6609_, lean_box(0));
if (lean_obj_tag(v___x_6644_) == 0)
{
lean_object* v_a_6645_; 
v_a_6645_ = lean_ctor_get(v___x_6644_, 0);
lean_inc(v_a_6645_);
lean_dec_ref_known(v___x_6644_, 1);
v___y_6632_ = v_ref_6643_;
v_a_6633_ = v_a_6645_;
goto v___jp_6631_;
}
else
{
lean_object* v___x_6646_; 
lean_dec_ref_known(v___x_6644_, 1);
v___x_6646_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___closed__1);
v___y_6632_ = v_ref_6643_;
v_a_6633_ = v___x_6646_;
goto v___jp_6631_;
}
}
v___jp_6647_:
{
if (v_clsEnabled_6595_ == 0)
{
if (v___y_6648_ == 0)
{
lean_object* v___x_6649_; lean_object* v_traceState_6650_; lean_object* v_env_6651_; lean_object* v_nextMacroScope_6652_; lean_object* v_ngen_6653_; lean_object* v_auxDeclNGen_6654_; lean_object* v_cache_6655_; lean_object* v_recordedDeps_6656_; lean_object* v_messages_6657_; lean_object* v_infoState_6658_; lean_object* v_snapshotTasks_6659_; lean_object* v___x_6661_; uint8_t v_isShared_6662_; uint8_t v_isSharedCheck_6678_; 
lean_dec(v_snd_6614_);
lean_dec(v_fst_6613_);
lean_dec_ref(v_msg_6597_);
lean_dec_ref(v_tag_6593_);
lean_dec(v_cls_6591_);
v___x_6649_ = lean_st_ref_take(v___y_6609_);
v_traceState_6650_ = lean_ctor_get(v___x_6649_, 4);
v_env_6651_ = lean_ctor_get(v___x_6649_, 0);
v_nextMacroScope_6652_ = lean_ctor_get(v___x_6649_, 1);
v_ngen_6653_ = lean_ctor_get(v___x_6649_, 2);
v_auxDeclNGen_6654_ = lean_ctor_get(v___x_6649_, 3);
v_cache_6655_ = lean_ctor_get(v___x_6649_, 5);
v_recordedDeps_6656_ = lean_ctor_get(v___x_6649_, 6);
v_messages_6657_ = lean_ctor_get(v___x_6649_, 7);
v_infoState_6658_ = lean_ctor_get(v___x_6649_, 8);
v_snapshotTasks_6659_ = lean_ctor_get(v___x_6649_, 9);
v_isSharedCheck_6678_ = !lean_is_exclusive(v___x_6649_);
if (v_isSharedCheck_6678_ == 0)
{
v___x_6661_ = v___x_6649_;
v_isShared_6662_ = v_isSharedCheck_6678_;
goto v_resetjp_6660_;
}
else
{
lean_inc(v_snapshotTasks_6659_);
lean_inc(v_infoState_6658_);
lean_inc(v_messages_6657_);
lean_inc(v_recordedDeps_6656_);
lean_inc(v_cache_6655_);
lean_inc(v_traceState_6650_);
lean_inc(v_auxDeclNGen_6654_);
lean_inc(v_ngen_6653_);
lean_inc(v_nextMacroScope_6652_);
lean_inc(v_env_6651_);
lean_dec(v___x_6649_);
v___x_6661_ = lean_box(0);
v_isShared_6662_ = v_isSharedCheck_6678_;
goto v_resetjp_6660_;
}
v_resetjp_6660_:
{
uint64_t v_tid_6663_; lean_object* v_traces_6664_; lean_object* v___x_6666_; uint8_t v_isShared_6667_; uint8_t v_isSharedCheck_6677_; 
v_tid_6663_ = lean_ctor_get_uint64(v_traceState_6650_, sizeof(void*)*1);
v_traces_6664_ = lean_ctor_get(v_traceState_6650_, 0);
v_isSharedCheck_6677_ = !lean_is_exclusive(v_traceState_6650_);
if (v_isSharedCheck_6677_ == 0)
{
v___x_6666_ = v_traceState_6650_;
v_isShared_6667_ = v_isSharedCheck_6677_;
goto v_resetjp_6665_;
}
else
{
lean_inc(v_traces_6664_);
lean_dec(v_traceState_6650_);
v___x_6666_ = lean_box(0);
v_isShared_6667_ = v_isSharedCheck_6677_;
goto v_resetjp_6665_;
}
v_resetjp_6665_:
{
lean_object* v___x_6668_; lean_object* v___x_6670_; 
v___x_6668_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_6596_, v_traces_6664_);
lean_dec_ref(v_traces_6664_);
if (v_isShared_6667_ == 0)
{
lean_ctor_set(v___x_6666_, 0, v___x_6668_);
v___x_6670_ = v___x_6666_;
goto v_reusejp_6669_;
}
else
{
lean_object* v_reuseFailAlloc_6676_; 
v_reuseFailAlloc_6676_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_6676_, 0, v___x_6668_);
lean_ctor_set_uint64(v_reuseFailAlloc_6676_, sizeof(void*)*1, v_tid_6663_);
v___x_6670_ = v_reuseFailAlloc_6676_;
goto v_reusejp_6669_;
}
v_reusejp_6669_:
{
lean_object* v___x_6672_; 
if (v_isShared_6662_ == 0)
{
lean_ctor_set(v___x_6661_, 4, v___x_6670_);
v___x_6672_ = v___x_6661_;
goto v_reusejp_6671_;
}
else
{
lean_object* v_reuseFailAlloc_6675_; 
v_reuseFailAlloc_6675_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_6675_, 0, v_env_6651_);
lean_ctor_set(v_reuseFailAlloc_6675_, 1, v_nextMacroScope_6652_);
lean_ctor_set(v_reuseFailAlloc_6675_, 2, v_ngen_6653_);
lean_ctor_set(v_reuseFailAlloc_6675_, 3, v_auxDeclNGen_6654_);
lean_ctor_set(v_reuseFailAlloc_6675_, 4, v___x_6670_);
lean_ctor_set(v_reuseFailAlloc_6675_, 5, v_cache_6655_);
lean_ctor_set(v_reuseFailAlloc_6675_, 6, v_recordedDeps_6656_);
lean_ctor_set(v_reuseFailAlloc_6675_, 7, v_messages_6657_);
lean_ctor_set(v_reuseFailAlloc_6675_, 8, v_infoState_6658_);
lean_ctor_set(v_reuseFailAlloc_6675_, 9, v_snapshotTasks_6659_);
v___x_6672_ = v_reuseFailAlloc_6675_;
goto v_reusejp_6671_;
}
v_reusejp_6671_:
{
lean_object* v___x_6673_; lean_object* v___x_6674_; 
v___x_6673_ = lean_st_ref_put(v___y_6609_, v___x_6672_);
v___x_6674_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(v_fst_6612_);
return v___x_6674_;
}
}
}
}
}
else
{
goto v___jp_6642_;
}
}
else
{
goto v___jp_6642_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3___boxed(lean_object** _args){
lean_object* v_cls_6695_ = _args[0];
lean_object* v_collapsed_6696_ = _args[1];
lean_object* v_tag_6697_ = _args[2];
lean_object* v_opts_6698_ = _args[3];
lean_object* v_clsEnabled_6699_ = _args[4];
lean_object* v_oldTraces_6700_ = _args[5];
lean_object* v_msg_6701_ = _args[6];
lean_object* v_resStartStop_6702_ = _args[7];
lean_object* v___y_6703_ = _args[8];
lean_object* v___y_6704_ = _args[9];
lean_object* v___y_6705_ = _args[10];
lean_object* v___y_6706_ = _args[11];
lean_object* v___y_6707_ = _args[12];
lean_object* v___y_6708_ = _args[13];
lean_object* v___y_6709_ = _args[14];
lean_object* v___y_6710_ = _args[15];
lean_object* v___y_6711_ = _args[16];
lean_object* v___y_6712_ = _args[17];
lean_object* v___y_6713_ = _args[18];
lean_object* v___y_6714_ = _args[19];
_start:
{
uint8_t v_collapsed_boxed_6715_; uint8_t v_clsEnabled_boxed_6716_; lean_object* v_res_6717_; 
v_collapsed_boxed_6715_ = lean_unbox(v_collapsed_6696_);
v_clsEnabled_boxed_6716_ = lean_unbox(v_clsEnabled_6699_);
v_res_6717_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3(v_cls_6695_, v_collapsed_boxed_6715_, v_tag_6697_, v_opts_6698_, v_clsEnabled_boxed_6716_, v_oldTraces_6700_, v_msg_6701_, v_resStartStop_6702_, v___y_6703_, v___y_6704_, v___y_6705_, v___y_6706_, v___y_6707_, v___y_6708_, v___y_6709_, v___y_6710_, v___y_6711_, v___y_6712_, v___y_6713_);
lean_dec(v___y_6713_);
lean_dec_ref(v___y_6712_);
lean_dec(v___y_6711_);
lean_dec_ref(v___y_6710_);
lean_dec(v___y_6709_);
lean_dec_ref(v___y_6708_);
lean_dec(v___y_6707_);
lean_dec_ref(v___y_6706_);
lean_dec(v___y_6705_);
lean_dec(v___y_6704_);
lean_dec_ref(v___y_6703_);
lean_dec_ref(v_opts_6698_);
return v_res_6717_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2(void){
_start:
{
lean_object* v___x_6722_; lean_object* v___x_6723_; 
v___x_6722_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__1));
v___x_6723_ = l_Lean_stringToMessageData(v___x_6722_);
return v___x_6723_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg(lean_object* v_as_x27_6724_, lean_object* v_b_6725_, lean_object* v___y_6726_, lean_object* v___y_6727_, lean_object* v___y_6728_, lean_object* v___y_6729_, lean_object* v___y_6730_, lean_object* v___y_6731_, lean_object* v___y_6732_, lean_object* v___y_6733_, lean_object* v___y_6734_, lean_object* v___y_6735_, lean_object* v___y_6736_){
_start:
{
if (lean_obj_tag(v_as_x27_6724_) == 0)
{
lean_object* v___x_6738_; 
v___x_6738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6738_, 0, v_b_6725_);
return v___x_6738_;
}
else
{
lean_object* v_head_6739_; lean_object* v_toCold_6740_; lean_object* v_options_6741_; lean_object* v_tail_6742_; lean_object* v_name_6743_; lean_object* v_run_x27_6744_; lean_object* v_inheritedTraceOptions_6745_; uint8_t v_hasTrace_6746_; lean_object* v___x_6747_; uint8_t v___y_6749_; lean_object* v___x_6754_; lean_object* v___y_6756_; 
lean_dec_ref(v_b_6725_);
v_head_6739_ = lean_ctor_get(v_as_x27_6724_, 0);
v_toCold_6740_ = lean_ctor_get(v___y_6735_, 0);
v_options_6741_ = lean_ctor_get(v_toCold_6740_, 2);
v_tail_6742_ = lean_ctor_get(v_as_x27_6724_, 1);
v_name_6743_ = lean_ctor_get(v_head_6739_, 0);
v_run_x27_6744_ = lean_ctor_get(v_head_6739_, 1);
v_inheritedTraceOptions_6745_ = lean_ctor_get(v_toCold_6740_, 11);
v_hasTrace_6746_ = lean_ctor_get_uint8(v_options_6741_, sizeof(void*)*1);
v___x_6747_ = lean_box(0);
v___x_6754_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__0));
if (v_hasTrace_6746_ == 0)
{
lean_object* v___x_6784_; 
lean_inc_ref(v_run_x27_6744_);
lean_inc(v___y_6736_);
lean_inc_ref(v___y_6735_);
lean_inc(v___y_6734_);
lean_inc_ref(v___y_6733_);
lean_inc(v___y_6732_);
lean_inc_ref(v___y_6731_);
lean_inc(v___y_6730_);
lean_inc_ref(v___y_6729_);
lean_inc(v___y_6728_);
lean_inc(v___y_6727_);
lean_inc_ref(v___y_6726_);
v___x_6784_ = lean_apply_12(v_run_x27_6744_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_, lean_box(0));
v___y_6756_ = v___x_6784_;
goto v___jp_6755_;
}
else
{
lean_object* v___f_6785_; lean_object* v___x_6786_; lean_object* v___x_6787_; lean_object* v___x_6788_; uint8_t v___x_6789_; lean_object* v___y_6791_; lean_object* v___y_6792_; lean_object* v_a_6793_; lean_object* v___y_6806_; lean_object* v___y_6807_; lean_object* v_a_6808_; 
lean_inc(v_name_6743_);
v___f_6785_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___lam__0___boxed), 14, 1);
lean_closure_set(v___f_6785_, 0, v_name_6743_);
v___x_6786_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_6787_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_mapSimpHyps_go_spec__0___redArg___closed__1));
v___x_6788_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_6789_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6745_, v_options_6741_, v___x_6788_);
if (v___x_6789_ == 0)
{
lean_object* v___x_6858_; uint8_t v___x_6859_; 
v___x_6858_ = l_Lean_trace_profiler;
v___x_6859_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(v_options_6741_, v___x_6858_);
if (v___x_6859_ == 0)
{
lean_object* v___x_6860_; 
lean_dec_ref(v___f_6785_);
lean_inc_ref(v_run_x27_6744_);
lean_inc(v___y_6736_);
lean_inc_ref(v___y_6735_);
lean_inc(v___y_6734_);
lean_inc_ref(v___y_6733_);
lean_inc(v___y_6732_);
lean_inc_ref(v___y_6731_);
lean_inc(v___y_6730_);
lean_inc_ref(v___y_6729_);
lean_inc(v___y_6728_);
lean_inc(v___y_6727_);
lean_inc_ref(v___y_6726_);
v___x_6860_ = lean_apply_12(v_run_x27_6744_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_, lean_box(0));
v___y_6756_ = v___x_6860_;
goto v___jp_6755_;
}
else
{
goto v___jp_6817_;
}
}
else
{
goto v___jp_6817_;
}
v___jp_6790_:
{
lean_object* v___x_6794_; double v___x_6795_; double v___x_6796_; double v___x_6797_; double v___x_6798_; double v___x_6799_; lean_object* v___x_6800_; lean_object* v___x_6801_; lean_object* v___x_6802_; lean_object* v___x_6803_; lean_object* v___x_6804_; 
v___x_6794_ = lean_io_mono_nanos_now();
v___x_6795_ = lean_float_of_nat(v___y_6792_);
v___x_6796_ = lean_float_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13, &l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_run___closed__13);
v___x_6797_ = lean_float_div(v___x_6795_, v___x_6796_);
v___x_6798_ = lean_float_of_nat(v___x_6794_);
v___x_6799_ = lean_float_div(v___x_6798_, v___x_6796_);
v___x_6800_ = lean_box_float(v___x_6797_);
v___x_6801_ = lean_box_float(v___x_6799_);
v___x_6802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6802_, 0, v___x_6800_);
lean_ctor_set(v___x_6802_, 1, v___x_6801_);
v___x_6803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6803_, 0, v_a_6793_);
lean_ctor_set(v___x_6803_, 1, v___x_6802_);
v___x_6804_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3(v___x_6786_, v_hasTrace_6746_, v___x_6787_, v_options_6741_, v___x_6789_, v___y_6791_, v___f_6785_, v___x_6803_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_);
v___y_6756_ = v___x_6804_;
goto v___jp_6755_;
}
v___jp_6805_:
{
lean_object* v___x_6809_; double v___x_6810_; double v___x_6811_; lean_object* v___x_6812_; lean_object* v___x_6813_; lean_object* v___x_6814_; lean_object* v___x_6815_; lean_object* v___x_6816_; 
v___x_6809_ = lean_io_get_num_heartbeats();
v___x_6810_ = lean_float_of_nat(v___y_6807_);
v___x_6811_ = lean_float_of_nat(v___x_6809_);
v___x_6812_ = lean_box_float(v___x_6810_);
v___x_6813_ = lean_box_float(v___x_6811_);
v___x_6814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6814_, 0, v___x_6812_);
lean_ctor_set(v___x_6814_, 1, v___x_6813_);
v___x_6815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6815_, 0, v_a_6808_);
lean_ctor_set(v___x_6815_, 1, v___x_6814_);
v___x_6816_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3(v___x_6786_, v_hasTrace_6746_, v___x_6787_, v_options_6741_, v___x_6789_, v___y_6806_, v___f_6785_, v___x_6815_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_);
v___y_6756_ = v___x_6816_;
goto v___jp_6755_;
}
v___jp_6817_:
{
lean_object* v___x_6818_; lean_object* v_a_6819_; lean_object* v___x_6820_; uint8_t v___x_6821_; 
v___x_6818_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__1___redArg(v___y_6736_);
v_a_6819_ = lean_ctor_get(v___x_6818_, 0);
lean_inc(v_a_6819_);
lean_dec_ref(v___x_6818_);
v___x_6820_ = l_Lean_trace_profiler_useHeartbeats;
v___x_6821_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__2(v_options_6741_, v___x_6820_);
if (v___x_6821_ == 0)
{
lean_object* v___x_6822_; lean_object* v___x_6823_; 
v___x_6822_ = lean_io_mono_nanos_now();
lean_inc_ref(v_run_x27_6744_);
lean_inc(v___y_6736_);
lean_inc_ref(v___y_6735_);
lean_inc(v___y_6734_);
lean_inc_ref(v___y_6733_);
lean_inc(v___y_6732_);
lean_inc_ref(v___y_6731_);
lean_inc(v___y_6730_);
lean_inc_ref(v___y_6729_);
lean_inc(v___y_6728_);
lean_inc(v___y_6727_);
lean_inc_ref(v___y_6726_);
v___x_6823_ = lean_apply_12(v_run_x27_6744_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_, lean_box(0));
if (lean_obj_tag(v___x_6823_) == 0)
{
lean_object* v_a_6824_; lean_object* v___x_6826_; uint8_t v_isShared_6827_; uint8_t v_isSharedCheck_6831_; 
v_a_6824_ = lean_ctor_get(v___x_6823_, 0);
v_isSharedCheck_6831_ = !lean_is_exclusive(v___x_6823_);
if (v_isSharedCheck_6831_ == 0)
{
v___x_6826_ = v___x_6823_;
v_isShared_6827_ = v_isSharedCheck_6831_;
goto v_resetjp_6825_;
}
else
{
lean_inc(v_a_6824_);
lean_dec(v___x_6823_);
v___x_6826_ = lean_box(0);
v_isShared_6827_ = v_isSharedCheck_6831_;
goto v_resetjp_6825_;
}
v_resetjp_6825_:
{
lean_object* v___x_6829_; 
if (v_isShared_6827_ == 0)
{
lean_ctor_set_tag(v___x_6826_, 1);
v___x_6829_ = v___x_6826_;
goto v_reusejp_6828_;
}
else
{
lean_object* v_reuseFailAlloc_6830_; 
v_reuseFailAlloc_6830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6830_, 0, v_a_6824_);
v___x_6829_ = v_reuseFailAlloc_6830_;
goto v_reusejp_6828_;
}
v_reusejp_6828_:
{
v___y_6791_ = v_a_6819_;
v___y_6792_ = v___x_6822_;
v_a_6793_ = v___x_6829_;
goto v___jp_6790_;
}
}
}
else
{
lean_object* v_a_6832_; lean_object* v___x_6834_; uint8_t v_isShared_6835_; uint8_t v_isSharedCheck_6839_; 
v_a_6832_ = lean_ctor_get(v___x_6823_, 0);
v_isSharedCheck_6839_ = !lean_is_exclusive(v___x_6823_);
if (v_isSharedCheck_6839_ == 0)
{
v___x_6834_ = v___x_6823_;
v_isShared_6835_ = v_isSharedCheck_6839_;
goto v_resetjp_6833_;
}
else
{
lean_inc(v_a_6832_);
lean_dec(v___x_6823_);
v___x_6834_ = lean_box(0);
v_isShared_6835_ = v_isSharedCheck_6839_;
goto v_resetjp_6833_;
}
v_resetjp_6833_:
{
lean_object* v___x_6837_; 
if (v_isShared_6835_ == 0)
{
lean_ctor_set_tag(v___x_6834_, 0);
v___x_6837_ = v___x_6834_;
goto v_reusejp_6836_;
}
else
{
lean_object* v_reuseFailAlloc_6838_; 
v_reuseFailAlloc_6838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6838_, 0, v_a_6832_);
v___x_6837_ = v_reuseFailAlloc_6838_;
goto v_reusejp_6836_;
}
v_reusejp_6836_:
{
v___y_6791_ = v_a_6819_;
v___y_6792_ = v___x_6822_;
v_a_6793_ = v___x_6837_;
goto v___jp_6790_;
}
}
}
}
else
{
lean_object* v___x_6840_; lean_object* v___x_6841_; 
v___x_6840_ = lean_io_get_num_heartbeats();
lean_inc_ref(v_run_x27_6744_);
lean_inc(v___y_6736_);
lean_inc_ref(v___y_6735_);
lean_inc(v___y_6734_);
lean_inc_ref(v___y_6733_);
lean_inc(v___y_6732_);
lean_inc_ref(v___y_6731_);
lean_inc(v___y_6730_);
lean_inc_ref(v___y_6729_);
lean_inc(v___y_6728_);
lean_inc(v___y_6727_);
lean_inc_ref(v___y_6726_);
v___x_6841_ = lean_apply_12(v_run_x27_6744_, v___y_6726_, v___y_6727_, v___y_6728_, v___y_6729_, v___y_6730_, v___y_6731_, v___y_6732_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_, lean_box(0));
if (lean_obj_tag(v___x_6841_) == 0)
{
lean_object* v_a_6842_; lean_object* v___x_6844_; uint8_t v_isShared_6845_; uint8_t v_isSharedCheck_6849_; 
v_a_6842_ = lean_ctor_get(v___x_6841_, 0);
v_isSharedCheck_6849_ = !lean_is_exclusive(v___x_6841_);
if (v_isSharedCheck_6849_ == 0)
{
v___x_6844_ = v___x_6841_;
v_isShared_6845_ = v_isSharedCheck_6849_;
goto v_resetjp_6843_;
}
else
{
lean_inc(v_a_6842_);
lean_dec(v___x_6841_);
v___x_6844_ = lean_box(0);
v_isShared_6845_ = v_isSharedCheck_6849_;
goto v_resetjp_6843_;
}
v_resetjp_6843_:
{
lean_object* v___x_6847_; 
if (v_isShared_6845_ == 0)
{
lean_ctor_set_tag(v___x_6844_, 1);
v___x_6847_ = v___x_6844_;
goto v_reusejp_6846_;
}
else
{
lean_object* v_reuseFailAlloc_6848_; 
v_reuseFailAlloc_6848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6848_, 0, v_a_6842_);
v___x_6847_ = v_reuseFailAlloc_6848_;
goto v_reusejp_6846_;
}
v_reusejp_6846_:
{
v___y_6806_ = v_a_6819_;
v___y_6807_ = v___x_6840_;
v_a_6808_ = v___x_6847_;
goto v___jp_6805_;
}
}
}
else
{
lean_object* v_a_6850_; lean_object* v___x_6852_; uint8_t v_isShared_6853_; uint8_t v_isSharedCheck_6857_; 
v_a_6850_ = lean_ctor_get(v___x_6841_, 0);
v_isSharedCheck_6857_ = !lean_is_exclusive(v___x_6841_);
if (v_isSharedCheck_6857_ == 0)
{
v___x_6852_ = v___x_6841_;
v_isShared_6853_ = v_isSharedCheck_6857_;
goto v_resetjp_6851_;
}
else
{
lean_inc(v_a_6850_);
lean_dec(v___x_6841_);
v___x_6852_ = lean_box(0);
v_isShared_6853_ = v_isSharedCheck_6857_;
goto v_resetjp_6851_;
}
v_resetjp_6851_:
{
lean_object* v___x_6855_; 
if (v_isShared_6853_ == 0)
{
lean_ctor_set_tag(v___x_6852_, 0);
v___x_6855_ = v___x_6852_;
goto v_reusejp_6854_;
}
else
{
lean_object* v_reuseFailAlloc_6856_; 
v_reuseFailAlloc_6856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6856_, 0, v_a_6850_);
v___x_6855_ = v_reuseFailAlloc_6856_;
goto v_reusejp_6854_;
}
v_reusejp_6854_:
{
v___y_6806_ = v_a_6819_;
v___y_6807_ = v___x_6840_;
v_a_6808_ = v___x_6855_;
goto v___jp_6805_;
}
}
}
}
}
}
v___jp_6748_:
{
lean_object* v___x_6750_; lean_object* v___x_6751_; lean_object* v___x_6752_; lean_object* v___x_6753_; 
v___x_6750_ = lean_box(v___y_6749_);
v___x_6751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6751_, 0, v___x_6750_);
v___x_6752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6752_, 0, v___x_6751_);
lean_ctor_set(v___x_6752_, 1, v___x_6747_);
v___x_6753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6753_, 0, v___x_6752_);
return v___x_6753_;
}
v___jp_6755_:
{
if (lean_obj_tag(v___y_6756_) == 0)
{
lean_object* v_a_6757_; uint8_t v___x_6758_; 
v_a_6757_ = lean_ctor_get(v___y_6756_, 0);
lean_inc(v_a_6757_);
lean_dec_ref_known(v___y_6756_, 1);
v___x_6758_ = lean_unbox(v_a_6757_);
if (v___x_6758_ == 0)
{
lean_dec(v_a_6757_);
v_as_x27_6724_ = v_tail_6742_;
v_b_6725_ = v___x_6754_;
goto _start;
}
else
{
if (v_hasTrace_6746_ == 0)
{
uint8_t v___x_6760_; 
v___x_6760_ = lean_unbox(v_a_6757_);
lean_dec(v_a_6757_);
v___y_6749_ = v___x_6760_;
goto v___jp_6748_;
}
else
{
lean_object* v___x_6761_; lean_object* v___x_6762_; uint8_t v___x_6763_; 
v___x_6761_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_6762_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_6763_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6745_, v_options_6741_, v___x_6762_);
if (v___x_6763_ == 0)
{
uint8_t v___x_6764_; 
v___x_6764_ = lean_unbox(v_a_6757_);
lean_dec(v_a_6757_);
v___y_6749_ = v___x_6764_;
goto v___jp_6748_;
}
else
{
lean_object* v___x_6765_; lean_object* v___x_6766_; 
v___x_6765_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__2);
v___x_6766_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(v___x_6761_, v___x_6765_, v___y_6733_, v___y_6734_, v___y_6735_, v___y_6736_);
if (lean_obj_tag(v___x_6766_) == 0)
{
uint8_t v___x_6767_; 
lean_dec_ref_known(v___x_6766_, 1);
v___x_6767_ = lean_unbox(v_a_6757_);
lean_dec(v_a_6757_);
v___y_6749_ = v___x_6767_;
goto v___jp_6748_;
}
else
{
lean_object* v_a_6768_; lean_object* v___x_6770_; uint8_t v_isShared_6771_; uint8_t v_isSharedCheck_6775_; 
lean_dec(v_a_6757_);
v_a_6768_ = lean_ctor_get(v___x_6766_, 0);
v_isSharedCheck_6775_ = !lean_is_exclusive(v___x_6766_);
if (v_isSharedCheck_6775_ == 0)
{
v___x_6770_ = v___x_6766_;
v_isShared_6771_ = v_isSharedCheck_6775_;
goto v_resetjp_6769_;
}
else
{
lean_inc(v_a_6768_);
lean_dec(v___x_6766_);
v___x_6770_ = lean_box(0);
v_isShared_6771_ = v_isSharedCheck_6775_;
goto v_resetjp_6769_;
}
v_resetjp_6769_:
{
lean_object* v___x_6773_; 
if (v_isShared_6771_ == 0)
{
v___x_6773_ = v___x_6770_;
goto v_reusejp_6772_;
}
else
{
lean_object* v_reuseFailAlloc_6774_; 
v_reuseFailAlloc_6774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6774_, 0, v_a_6768_);
v___x_6773_ = v_reuseFailAlloc_6774_;
goto v_reusejp_6772_;
}
v_reusejp_6772_:
{
return v___x_6773_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6776_; lean_object* v___x_6778_; uint8_t v_isShared_6779_; uint8_t v_isSharedCheck_6783_; 
v_a_6776_ = lean_ctor_get(v___y_6756_, 0);
v_isSharedCheck_6783_ = !lean_is_exclusive(v___y_6756_);
if (v_isSharedCheck_6783_ == 0)
{
v___x_6778_ = v___y_6756_;
v_isShared_6779_ = v_isSharedCheck_6783_;
goto v_resetjp_6777_;
}
else
{
lean_inc(v_a_6776_);
lean_dec(v___y_6756_);
v___x_6778_ = lean_box(0);
v_isShared_6779_ = v_isSharedCheck_6783_;
goto v_resetjp_6777_;
}
v_resetjp_6777_:
{
lean_object* v___x_6781_; 
if (v_isShared_6779_ == 0)
{
v___x_6781_ = v___x_6778_;
goto v_reusejp_6780_;
}
else
{
lean_object* v_reuseFailAlloc_6782_; 
v_reuseFailAlloc_6782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6782_, 0, v_a_6776_);
v___x_6781_ = v_reuseFailAlloc_6782_;
goto v_reusejp_6780_;
}
v_reusejp_6780_:
{
return v___x_6781_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___boxed(lean_object* v_as_x27_6861_, lean_object* v_b_6862_, lean_object* v___y_6863_, lean_object* v___y_6864_, lean_object* v___y_6865_, lean_object* v___y_6866_, lean_object* v___y_6867_, lean_object* v___y_6868_, lean_object* v___y_6869_, lean_object* v___y_6870_, lean_object* v___y_6871_, lean_object* v___y_6872_, lean_object* v___y_6873_, lean_object* v___y_6874_){
_start:
{
lean_object* v_res_6875_; 
v_res_6875_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg(v_as_x27_6861_, v_b_6862_, v___y_6863_, v___y_6864_, v___y_6865_, v___y_6866_, v___y_6867_, v___y_6868_, v___y_6869_, v___y_6870_, v___y_6871_, v___y_6872_, v___y_6873_);
lean_dec(v___y_6873_);
lean_dec_ref(v___y_6872_);
lean_dec(v___y_6871_);
lean_dec_ref(v___y_6870_);
lean_dec(v___y_6869_);
lean_dec_ref(v___y_6868_);
lean_dec(v___y_6867_);
lean_dec_ref(v___y_6866_);
lean_dec(v___y_6865_);
lean_dec(v___y_6864_);
lean_dec_ref(v___y_6863_);
lean_dec(v_as_x27_6861_);
return v_res_6875_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2(void){
_start:
{
lean_object* v___x_6878_; lean_object* v___x_6879_; 
v___x_6878_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__1));
v___x_6879_ = l_Lean_stringToMessageData(v___x_6878_);
return v___x_6879_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4(void){
_start:
{
lean_object* v___x_6881_; lean_object* v___x_6882_; 
v___x_6881_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__3));
v___x_6882_ = l_Lean_stringToMessageData(v___x_6881_);
return v___x_6882_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go(lean_object* v_passes_6883_, lean_object* v_a_6884_, lean_object* v_a_6885_, lean_object* v_a_6886_, lean_object* v_a_6887_, lean_object* v_a_6888_, lean_object* v_a_6889_, lean_object* v_a_6890_, lean_object* v_a_6891_, lean_object* v_a_6892_, lean_object* v_a_6893_, lean_object* v_a_6894_){
_start:
{
lean_object* v___x_6896_; lean_object* v___x_6897_; 
v___x_6896_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__0));
v___x_6897_ = l_Lean_Core_checkSystem(v___x_6896_, v_a_6893_, v_a_6894_);
if (lean_obj_tag(v___x_6897_) == 0)
{
lean_object* v___x_6898_; lean_object* v_caches_6899_; lean_object* v_typeAnalysis_6900_; lean_object* v_target_6901_; lean_object* v_hypotheses_6902_; lean_object* v_eprBvProblem_6903_; lean_object* v___x_6905_; uint8_t v_isShared_6906_; uint8_t v_isSharedCheck_6988_; 
lean_dec_ref_known(v___x_6897_, 1);
v___x_6898_ = lean_st_ref_take(v_a_6885_);
v_caches_6899_ = lean_ctor_get(v___x_6898_, 0);
v_typeAnalysis_6900_ = lean_ctor_get(v___x_6898_, 1);
v_target_6901_ = lean_ctor_get(v___x_6898_, 2);
v_hypotheses_6902_ = lean_ctor_get(v___x_6898_, 3);
v_eprBvProblem_6903_ = lean_ctor_get(v___x_6898_, 4);
v_isSharedCheck_6988_ = !lean_is_exclusive(v___x_6898_);
if (v_isSharedCheck_6988_ == 0)
{
v___x_6905_ = v___x_6898_;
v_isShared_6906_ = v_isSharedCheck_6988_;
goto v_resetjp_6904_;
}
else
{
lean_inc(v_eprBvProblem_6903_);
lean_inc(v_hypotheses_6902_);
lean_inc(v_target_6901_);
lean_inc(v_typeAnalysis_6900_);
lean_inc(v_caches_6899_);
lean_dec(v___x_6898_);
v___x_6905_ = lean_box(0);
v_isShared_6906_ = v_isSharedCheck_6988_;
goto v_resetjp_6904_;
}
v_resetjp_6904_:
{
uint8_t v___x_6907_; lean_object* v___x_6909_; 
v___x_6907_ = 0;
if (v_isShared_6906_ == 0)
{
v___x_6909_ = v___x_6905_;
goto v_reusejp_6908_;
}
else
{
lean_object* v_reuseFailAlloc_6987_; 
v_reuseFailAlloc_6987_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_6987_, 0, v_caches_6899_);
lean_ctor_set(v_reuseFailAlloc_6987_, 1, v_typeAnalysis_6900_);
lean_ctor_set(v_reuseFailAlloc_6987_, 2, v_target_6901_);
lean_ctor_set(v_reuseFailAlloc_6987_, 3, v_hypotheses_6902_);
lean_ctor_set(v_reuseFailAlloc_6987_, 4, v_eprBvProblem_6903_);
v___x_6909_ = v_reuseFailAlloc_6987_;
goto v_reusejp_6908_;
}
v_reusejp_6908_:
{
lean_object* v___x_6910_; lean_object* v___x_6911_; lean_object* v___x_6912_; 
lean_ctor_set_uint8(v___x_6909_, sizeof(void*)*5, v___x_6907_);
v___x_6910_ = lean_st_ref_put(v_a_6885_, v___x_6909_);
v___x_6911_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg___closed__0));
v___x_6912_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg(v_passes_6883_, v___x_6911_, v_a_6884_, v_a_6885_, v_a_6886_, v_a_6887_, v_a_6888_, v_a_6889_, v_a_6890_, v_a_6891_, v_a_6892_, v_a_6893_, v_a_6894_);
if (lean_obj_tag(v___x_6912_) == 0)
{
lean_object* v_a_6913_; lean_object* v___x_6915_; uint8_t v_isShared_6916_; uint8_t v_isSharedCheck_6978_; 
v_a_6913_ = lean_ctor_get(v___x_6912_, 0);
v_isSharedCheck_6978_ = !lean_is_exclusive(v___x_6912_);
if (v_isSharedCheck_6978_ == 0)
{
v___x_6915_ = v___x_6912_;
v_isShared_6916_ = v_isSharedCheck_6978_;
goto v_resetjp_6914_;
}
else
{
lean_inc(v_a_6913_);
lean_dec(v___x_6912_);
v___x_6915_ = lean_box(0);
v_isShared_6916_ = v_isSharedCheck_6978_;
goto v_resetjp_6914_;
}
v_resetjp_6914_:
{
lean_object* v_fst_6917_; 
v_fst_6917_ = lean_ctor_get(v_a_6913_, 0);
lean_inc(v_fst_6917_);
lean_dec(v_a_6913_);
if (lean_obj_tag(v_fst_6917_) == 0)
{
lean_object* v___x_6918_; uint8_t v_didChange_6919_; 
v___x_6918_ = lean_st_ref_get(v_a_6885_);
v_didChange_6919_ = lean_ctor_get_uint8(v___x_6918_, sizeof(void*)*5);
lean_dec(v___x_6918_);
if (v_didChange_6919_ == 0)
{
lean_object* v_toCold_6920_; lean_object* v_options_6921_; uint8_t v_hasTrace_6922_; 
v_toCold_6920_ = lean_ctor_get(v_a_6893_, 0);
v_options_6921_ = lean_ctor_get(v_toCold_6920_, 2);
v_hasTrace_6922_ = lean_ctor_get_uint8(v_options_6921_, sizeof(void*)*1);
if (v_hasTrace_6922_ == 0)
{
lean_object* v___x_6923_; lean_object* v___x_6925_; 
v___x_6923_ = lean_box(v_didChange_6919_);
if (v_isShared_6916_ == 0)
{
lean_ctor_set(v___x_6915_, 0, v___x_6923_);
v___x_6925_ = v___x_6915_;
goto v_reusejp_6924_;
}
else
{
lean_object* v_reuseFailAlloc_6926_; 
v_reuseFailAlloc_6926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6926_, 0, v___x_6923_);
v___x_6925_ = v_reuseFailAlloc_6926_;
goto v_reusejp_6924_;
}
v_reusejp_6924_:
{
return v___x_6925_;
}
}
else
{
lean_object* v_inheritedTraceOptions_6927_; lean_object* v___x_6928_; lean_object* v___x_6929_; uint8_t v___x_6930_; 
v_inheritedTraceOptions_6927_ = lean_ctor_get(v_toCold_6920_, 11);
v___x_6928_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_6929_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_6930_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6927_, v_options_6921_, v___x_6929_);
if (v___x_6930_ == 0)
{
lean_object* v___x_6931_; lean_object* v___x_6933_; 
v___x_6931_ = lean_box(v_didChange_6919_);
if (v_isShared_6916_ == 0)
{
lean_ctor_set(v___x_6915_, 0, v___x_6931_);
v___x_6933_ = v___x_6915_;
goto v_reusejp_6932_;
}
else
{
lean_object* v_reuseFailAlloc_6934_; 
v_reuseFailAlloc_6934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6934_, 0, v___x_6931_);
v___x_6933_ = v_reuseFailAlloc_6934_;
goto v_reusejp_6932_;
}
v_reusejp_6932_:
{
return v___x_6933_;
}
}
else
{
lean_object* v___x_6935_; lean_object* v___x_6936_; 
lean_del_object(v___x_6915_);
v___x_6935_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2, &l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__2);
v___x_6936_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(v___x_6928_, v___x_6935_, v_a_6891_, v_a_6892_, v_a_6893_, v_a_6894_);
if (lean_obj_tag(v___x_6936_) == 0)
{
lean_object* v___x_6938_; uint8_t v_isShared_6939_; uint8_t v_isSharedCheck_6944_; 
v_isSharedCheck_6944_ = !lean_is_exclusive(v___x_6936_);
if (v_isSharedCheck_6944_ == 0)
{
lean_object* v_unused_6945_; 
v_unused_6945_ = lean_ctor_get(v___x_6936_, 0);
lean_dec(v_unused_6945_);
v___x_6938_ = v___x_6936_;
v_isShared_6939_ = v_isSharedCheck_6944_;
goto v_resetjp_6937_;
}
else
{
lean_dec(v___x_6936_);
v___x_6938_ = lean_box(0);
v_isShared_6939_ = v_isSharedCheck_6944_;
goto v_resetjp_6937_;
}
v_resetjp_6937_:
{
lean_object* v___x_6940_; lean_object* v___x_6942_; 
v___x_6940_ = lean_box(v_didChange_6919_);
if (v_isShared_6939_ == 0)
{
lean_ctor_set(v___x_6938_, 0, v___x_6940_);
v___x_6942_ = v___x_6938_;
goto v_reusejp_6941_;
}
else
{
lean_object* v_reuseFailAlloc_6943_; 
v_reuseFailAlloc_6943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6943_, 0, v___x_6940_);
v___x_6942_ = v_reuseFailAlloc_6943_;
goto v_reusejp_6941_;
}
v_reusejp_6941_:
{
return v___x_6942_;
}
}
}
else
{
lean_object* v_a_6946_; lean_object* v___x_6948_; uint8_t v_isShared_6949_; uint8_t v_isSharedCheck_6953_; 
v_a_6946_ = lean_ctor_get(v___x_6936_, 0);
v_isSharedCheck_6953_ = !lean_is_exclusive(v___x_6936_);
if (v_isSharedCheck_6953_ == 0)
{
v___x_6948_ = v___x_6936_;
v_isShared_6949_ = v_isSharedCheck_6953_;
goto v_resetjp_6947_;
}
else
{
lean_inc(v_a_6946_);
lean_dec(v___x_6936_);
v___x_6948_ = lean_box(0);
v_isShared_6949_ = v_isSharedCheck_6953_;
goto v_resetjp_6947_;
}
v_resetjp_6947_:
{
lean_object* v___x_6951_; 
if (v_isShared_6949_ == 0)
{
v___x_6951_ = v___x_6948_;
goto v_reusejp_6950_;
}
else
{
lean_object* v_reuseFailAlloc_6952_; 
v_reuseFailAlloc_6952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6952_, 0, v_a_6946_);
v___x_6951_ = v_reuseFailAlloc_6952_;
goto v_reusejp_6950_;
}
v_reusejp_6950_:
{
return v___x_6951_;
}
}
}
}
}
}
else
{
lean_object* v_toCold_6954_; lean_object* v_options_6955_; uint8_t v_hasTrace_6956_; 
lean_del_object(v___x_6915_);
v_toCold_6954_ = lean_ctor_get(v_a_6893_, 0);
v_options_6955_ = lean_ctor_get(v_toCold_6954_, 2);
v_hasTrace_6956_ = lean_ctor_get_uint8(v_options_6955_, sizeof(void*)*1);
if (v_hasTrace_6956_ == 0)
{
goto _start;
}
else
{
lean_object* v_inheritedTraceOptions_6958_; lean_object* v___x_6959_; lean_object* v___x_6960_; uint8_t v___x_6961_; 
v_inheritedTraceOptions_6958_ = lean_ctor_get(v_toCold_6954_, 11);
v___x_6959_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__25));
v___x_6960_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28, &l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28_once, _init_l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_pushHyp___closed__28);
v___x_6961_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6958_, v_options_6955_, v___x_6960_);
if (v___x_6961_ == 0)
{
goto _start;
}
else
{
lean_object* v___x_6963_; lean_object* v___x_6964_; 
v___x_6963_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4, &l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___closed__4);
v___x_6964_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(v___x_6959_, v___x_6963_, v_a_6891_, v_a_6892_, v_a_6893_, v_a_6894_);
if (lean_obj_tag(v___x_6964_) == 0)
{
lean_dec_ref_known(v___x_6964_, 1);
goto _start;
}
else
{
lean_object* v_a_6966_; lean_object* v___x_6968_; uint8_t v_isShared_6969_; uint8_t v_isSharedCheck_6973_; 
v_a_6966_ = lean_ctor_get(v___x_6964_, 0);
v_isSharedCheck_6973_ = !lean_is_exclusive(v___x_6964_);
if (v_isSharedCheck_6973_ == 0)
{
v___x_6968_ = v___x_6964_;
v_isShared_6969_ = v_isSharedCheck_6973_;
goto v_resetjp_6967_;
}
else
{
lean_inc(v_a_6966_);
lean_dec(v___x_6964_);
v___x_6968_ = lean_box(0);
v_isShared_6969_ = v_isSharedCheck_6973_;
goto v_resetjp_6967_;
}
v_resetjp_6967_:
{
lean_object* v___x_6971_; 
if (v_isShared_6969_ == 0)
{
v___x_6971_ = v___x_6968_;
goto v_reusejp_6970_;
}
else
{
lean_object* v_reuseFailAlloc_6972_; 
v_reuseFailAlloc_6972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6972_, 0, v_a_6966_);
v___x_6971_ = v_reuseFailAlloc_6972_;
goto v_reusejp_6970_;
}
v_reusejp_6970_:
{
return v___x_6971_;
}
}
}
}
}
}
}
else
{
lean_object* v_val_6974_; lean_object* v___x_6976_; 
v_val_6974_ = lean_ctor_get(v_fst_6917_, 0);
lean_inc(v_val_6974_);
lean_dec_ref_known(v_fst_6917_, 1);
if (v_isShared_6916_ == 0)
{
lean_ctor_set(v___x_6915_, 0, v_val_6974_);
v___x_6976_ = v___x_6915_;
goto v_reusejp_6975_;
}
else
{
lean_object* v_reuseFailAlloc_6977_; 
v_reuseFailAlloc_6977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6977_, 0, v_val_6974_);
v___x_6976_ = v_reuseFailAlloc_6977_;
goto v_reusejp_6975_;
}
v_reusejp_6975_:
{
return v___x_6976_;
}
}
}
}
else
{
lean_object* v_a_6979_; lean_object* v___x_6981_; uint8_t v_isShared_6982_; uint8_t v_isSharedCheck_6986_; 
v_a_6979_ = lean_ctor_get(v___x_6912_, 0);
v_isSharedCheck_6986_ = !lean_is_exclusive(v___x_6912_);
if (v_isSharedCheck_6986_ == 0)
{
v___x_6981_ = v___x_6912_;
v_isShared_6982_ = v_isSharedCheck_6986_;
goto v_resetjp_6980_;
}
else
{
lean_inc(v_a_6979_);
lean_dec(v___x_6912_);
v___x_6981_ = lean_box(0);
v_isShared_6982_ = v_isSharedCheck_6986_;
goto v_resetjp_6980_;
}
v_resetjp_6980_:
{
lean_object* v___x_6984_; 
if (v_isShared_6982_ == 0)
{
v___x_6984_ = v___x_6981_;
goto v_reusejp_6983_;
}
else
{
lean_object* v_reuseFailAlloc_6985_; 
v_reuseFailAlloc_6985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6985_, 0, v_a_6979_);
v___x_6984_ = v_reuseFailAlloc_6985_;
goto v_reusejp_6983_;
}
v_reusejp_6983_:
{
return v___x_6984_;
}
}
}
}
}
}
else
{
lean_object* v_a_6989_; lean_object* v___x_6991_; uint8_t v_isShared_6992_; uint8_t v_isSharedCheck_6996_; 
v_a_6989_ = lean_ctor_get(v___x_6897_, 0);
v_isSharedCheck_6996_ = !lean_is_exclusive(v___x_6897_);
if (v_isSharedCheck_6996_ == 0)
{
v___x_6991_ = v___x_6897_;
v_isShared_6992_ = v_isSharedCheck_6996_;
goto v_resetjp_6990_;
}
else
{
lean_inc(v_a_6989_);
lean_dec(v___x_6897_);
v___x_6991_ = lean_box(0);
v_isShared_6992_ = v_isSharedCheck_6996_;
goto v_resetjp_6990_;
}
v_resetjp_6990_:
{
lean_object* v___x_6994_; 
if (v_isShared_6992_ == 0)
{
v___x_6994_ = v___x_6991_;
goto v_reusejp_6993_;
}
else
{
lean_object* v_reuseFailAlloc_6995_; 
v_reuseFailAlloc_6995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6995_, 0, v_a_6989_);
v___x_6994_ = v_reuseFailAlloc_6995_;
goto v_reusejp_6993_;
}
v_reusejp_6993_:
{
return v___x_6994_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go___boxed(lean_object* v_passes_6997_, lean_object* v_a_6998_, lean_object* v_a_6999_, lean_object* v_a_7000_, lean_object* v_a_7001_, lean_object* v_a_7002_, lean_object* v_a_7003_, lean_object* v_a_7004_, lean_object* v_a_7005_, lean_object* v_a_7006_, lean_object* v_a_7007_, lean_object* v_a_7008_, lean_object* v_a_7009_){
_start:
{
lean_object* v_res_7010_; 
v_res_7010_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go(v_passes_6997_, v_a_6998_, v_a_6999_, v_a_7000_, v_a_7001_, v_a_7002_, v_a_7003_, v_a_7004_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_);
lean_dec(v_a_7008_);
lean_dec_ref(v_a_7007_);
lean_dec(v_a_7006_);
lean_dec_ref(v_a_7005_);
lean_dec(v_a_7004_);
lean_dec_ref(v_a_7003_);
lean_dec(v_a_7002_);
lean_dec_ref(v_a_7001_);
lean_dec(v_a_7000_);
lean_dec(v_a_6999_);
lean_dec_ref(v_a_6998_);
lean_dec(v_passes_6997_);
return v_res_7010_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0(lean_object* v_cls_7011_, lean_object* v_msg_7012_, lean_object* v___y_7013_, lean_object* v___y_7014_, lean_object* v___y_7015_, lean_object* v___y_7016_, lean_object* v___y_7017_, lean_object* v___y_7018_, lean_object* v___y_7019_, lean_object* v___y_7020_, lean_object* v___y_7021_, lean_object* v___y_7022_, lean_object* v___y_7023_){
_start:
{
lean_object* v___x_7025_; 
v___x_7025_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___redArg(v_cls_7011_, v_msg_7012_, v___y_7020_, v___y_7021_, v___y_7022_, v___y_7023_);
return v___x_7025_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0___boxed(lean_object* v_cls_7026_, lean_object* v_msg_7027_, lean_object* v___y_7028_, lean_object* v___y_7029_, lean_object* v___y_7030_, lean_object* v___y_7031_, lean_object* v___y_7032_, lean_object* v___y_7033_, lean_object* v___y_7034_, lean_object* v___y_7035_, lean_object* v___y_7036_, lean_object* v___y_7037_, lean_object* v___y_7038_, lean_object* v___y_7039_){
_start:
{
lean_object* v_res_7040_; 
v_res_7040_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__0(v_cls_7026_, v_msg_7027_, v___y_7028_, v___y_7029_, v___y_7030_, v___y_7031_, v___y_7032_, v___y_7033_, v___y_7034_, v___y_7035_, v___y_7036_, v___y_7037_, v___y_7038_);
lean_dec(v___y_7038_);
lean_dec_ref(v___y_7037_);
lean_dec(v___y_7036_);
lean_dec_ref(v___y_7035_);
lean_dec(v___y_7034_);
lean_dec_ref(v___y_7033_);
lean_dec(v___y_7032_);
lean_dec_ref(v___y_7031_);
lean_dec(v___y_7030_);
lean_dec(v___y_7029_);
lean_dec_ref(v___y_7028_);
return v_res_7040_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4(lean_object* v_00_u03b1_7041_, lean_object* v_x_7042_, lean_object* v___y_7043_, lean_object* v___y_7044_, lean_object* v___y_7045_, lean_object* v___y_7046_, lean_object* v___y_7047_, lean_object* v___y_7048_, lean_object* v___y_7049_, lean_object* v___y_7050_, lean_object* v___y_7051_, lean_object* v___y_7052_, lean_object* v___y_7053_){
_start:
{
lean_object* v___x_7055_; 
v___x_7055_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___redArg(v_x_7042_);
return v___x_7055_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4___boxed(lean_object* v_00_u03b1_7056_, lean_object* v_x_7057_, lean_object* v___y_7058_, lean_object* v___y_7059_, lean_object* v___y_7060_, lean_object* v___y_7061_, lean_object* v___y_7062_, lean_object* v___y_7063_, lean_object* v___y_7064_, lean_object* v___y_7065_, lean_object* v___y_7066_, lean_object* v___y_7067_, lean_object* v___y_7068_, lean_object* v___y_7069_){
_start:
{
lean_object* v_res_7070_; 
v_res_7070_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__4(v_00_u03b1_7056_, v_x_7057_, v___y_7058_, v___y_7059_, v___y_7060_, v___y_7061_, v___y_7062_, v___y_7063_, v___y_7064_, v___y_7065_, v___y_7066_, v___y_7067_, v___y_7068_);
lean_dec(v___y_7068_);
lean_dec_ref(v___y_7067_);
lean_dec(v___y_7066_);
lean_dec_ref(v___y_7065_);
lean_dec(v___y_7064_);
lean_dec_ref(v___y_7063_);
lean_dec(v___y_7062_);
lean_dec_ref(v___y_7061_);
lean_dec(v___y_7060_);
lean_dec(v___y_7059_);
lean_dec_ref(v___y_7058_);
return v_res_7070_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4(lean_object* v_as_7071_, lean_object* v_as_x27_7072_, lean_object* v_b_7073_, lean_object* v_a_7074_, lean_object* v___y_7075_, lean_object* v___y_7076_, lean_object* v___y_7077_, lean_object* v___y_7078_, lean_object* v___y_7079_, lean_object* v___y_7080_, lean_object* v___y_7081_, lean_object* v___y_7082_, lean_object* v___y_7083_, lean_object* v___y_7084_, lean_object* v___y_7085_){
_start:
{
lean_object* v___x_7087_; 
v___x_7087_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___redArg(v_as_x27_7072_, v_b_7073_, v___y_7075_, v___y_7076_, v___y_7077_, v___y_7078_, v___y_7079_, v___y_7080_, v___y_7081_, v___y_7082_, v___y_7083_, v___y_7084_, v___y_7085_);
return v___x_7087_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4___boxed(lean_object* v_as_7088_, lean_object* v_as_x27_7089_, lean_object* v_b_7090_, lean_object* v_a_7091_, lean_object* v___y_7092_, lean_object* v___y_7093_, lean_object* v___y_7094_, lean_object* v___y_7095_, lean_object* v___y_7096_, lean_object* v___y_7097_, lean_object* v___y_7098_, lean_object* v___y_7099_, lean_object* v___y_7100_, lean_object* v___y_7101_, lean_object* v___y_7102_, lean_object* v___y_7103_){
_start:
{
lean_object* v_res_7104_; 
v_res_7104_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__4(v_as_7088_, v_as_x27_7089_, v_b_7090_, v_a_7091_, v___y_7092_, v___y_7093_, v___y_7094_, v___y_7095_, v___y_7096_, v___y_7097_, v___y_7098_, v___y_7099_, v___y_7100_, v___y_7101_, v___y_7102_);
lean_dec(v___y_7102_);
lean_dec_ref(v___y_7101_);
lean_dec(v___y_7100_);
lean_dec_ref(v___y_7099_);
lean_dec(v___y_7098_);
lean_dec_ref(v___y_7097_);
lean_dec(v___y_7096_);
lean_dec_ref(v___y_7095_);
lean_dec(v___y_7094_);
lean_dec(v___y_7093_);
lean_dec_ref(v___y_7092_);
lean_dec(v_as_x27_7089_);
lean_dec(v_as_7088_);
return v_res_7104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3(lean_object* v_oldTraces_7105_, lean_object* v_data_7106_, lean_object* v_ref_7107_, lean_object* v_msg_7108_, lean_object* v___y_7109_, lean_object* v___y_7110_, lean_object* v___y_7111_, lean_object* v___y_7112_, lean_object* v___y_7113_, lean_object* v___y_7114_, lean_object* v___y_7115_, lean_object* v___y_7116_, lean_object* v___y_7117_, lean_object* v___y_7118_, lean_object* v___y_7119_){
_start:
{
lean_object* v___x_7121_; 
v___x_7121_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___redArg(v_oldTraces_7105_, v_data_7106_, v_ref_7107_, v_msg_7108_, v___y_7116_, v___y_7117_, v___y_7118_, v___y_7119_);
return v___x_7121_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3___boxed(lean_object* v_oldTraces_7122_, lean_object* v_data_7123_, lean_object* v_ref_7124_, lean_object* v_msg_7125_, lean_object* v___y_7126_, lean_object* v___y_7127_, lean_object* v___y_7128_, lean_object* v___y_7129_, lean_object* v___y_7130_, lean_object* v___y_7131_, lean_object* v___y_7132_, lean_object* v___y_7133_, lean_object* v___y_7134_, lean_object* v___y_7135_, lean_object* v___y_7136_, lean_object* v___y_7137_){
_start:
{
lean_object* v_res_7138_; 
v_res_7138_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go_spec__3_spec__3(v_oldTraces_7122_, v_data_7123_, v_ref_7124_, v_msg_7125_, v___y_7126_, v___y_7127_, v___y_7128_, v___y_7129_, v___y_7130_, v___y_7131_, v___y_7132_, v___y_7133_, v___y_7134_, v___y_7135_, v___y_7136_);
lean_dec(v___y_7136_);
lean_dec_ref(v___y_7135_);
lean_dec(v___y_7134_);
lean_dec_ref(v___y_7133_);
lean_dec(v___y_7132_);
lean_dec_ref(v___y_7131_);
lean_dec(v___y_7130_);
lean_dec_ref(v___y_7129_);
lean_dec(v___y_7128_);
lean_dec(v___y_7127_);
lean_dec_ref(v___y_7126_);
return v_res_7138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline(lean_object* v_passes_7139_, lean_object* v_a_7140_, lean_object* v_a_7141_, lean_object* v_a_7142_, lean_object* v_a_7143_, lean_object* v_a_7144_, lean_object* v_a_7145_, lean_object* v_a_7146_, lean_object* v_a_7147_, lean_object* v_a_7148_, lean_object* v_a_7149_, lean_object* v_a_7150_){
_start:
{
lean_object* v___x_7152_; 
v___x_7152_ = l___private_Lean_Meta_Tactic_BVDecide_Normalize_Basic_0__Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline_go(v_passes_7139_, v_a_7140_, v_a_7141_, v_a_7142_, v_a_7143_, v_a_7144_, v_a_7145_, v_a_7146_, v_a_7147_, v_a_7148_, v_a_7149_, v_a_7150_);
if (lean_obj_tag(v___x_7152_) == 0)
{
lean_object* v_a_7153_; lean_object* v___x_7154_; lean_object* v___x_7156_; uint8_t v_isShared_7157_; uint8_t v_isSharedCheck_7161_; 
v_a_7153_ = lean_ctor_get(v___x_7152_, 0);
lean_inc(v_a_7153_);
lean_dec_ref_known(v___x_7152_, 1);
v___x_7154_ = l_Lean_Meta_Tactic_BVDecide_Normalize_PreProcessM_dropPassCaches___redArg(v_a_7140_, v_a_7141_);
v_isSharedCheck_7161_ = !lean_is_exclusive(v___x_7154_);
if (v_isSharedCheck_7161_ == 0)
{
lean_object* v_unused_7162_; 
v_unused_7162_ = lean_ctor_get(v___x_7154_, 0);
lean_dec(v_unused_7162_);
v___x_7156_ = v___x_7154_;
v_isShared_7157_ = v_isSharedCheck_7161_;
goto v_resetjp_7155_;
}
else
{
lean_dec(v___x_7154_);
v___x_7156_ = lean_box(0);
v_isShared_7157_ = v_isSharedCheck_7161_;
goto v_resetjp_7155_;
}
v_resetjp_7155_:
{
lean_object* v___x_7159_; 
if (v_isShared_7157_ == 0)
{
lean_ctor_set(v___x_7156_, 0, v_a_7153_);
v___x_7159_ = v___x_7156_;
goto v_reusejp_7158_;
}
else
{
lean_object* v_reuseFailAlloc_7160_; 
v_reuseFailAlloc_7160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7160_, 0, v_a_7153_);
v___x_7159_ = v_reuseFailAlloc_7160_;
goto v_reusejp_7158_;
}
v_reusejp_7158_:
{
return v___x_7159_;
}
}
}
else
{
return v___x_7152_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline___boxed(lean_object* v_passes_7163_, lean_object* v_a_7164_, lean_object* v_a_7165_, lean_object* v_a_7166_, lean_object* v_a_7167_, lean_object* v_a_7168_, lean_object* v_a_7169_, lean_object* v_a_7170_, lean_object* v_a_7171_, lean_object* v_a_7172_, lean_object* v_a_7173_, lean_object* v_a_7174_, lean_object* v_a_7175_){
_start:
{
lean_object* v_res_7176_; 
v_res_7176_ = l_Lean_Meta_Tactic_BVDecide_Normalize_Pass_fixpointPipeline(v_passes_7163_, v_a_7164_, v_a_7165_, v_a_7166_, v_a_7167_, v_a_7168_, v_a_7169_, v_a_7170_, v_a_7171_, v_a_7172_, v_a_7173_, v_a_7174_);
lean_dec(v_a_7174_);
lean_dec_ref(v_a_7173_);
lean_dec(v_a_7172_);
lean_dec_ref(v_a_7171_);
lean_dec(v_a_7170_);
lean_dec_ref(v_a_7169_);
lean_dec(v_a_7168_);
lean_dec_ref(v_a_7167_);
lean_dec(v_a_7166_);
lean_dec(v_a_7165_);
lean_dec_ref(v_a_7164_);
lean_dec(v_passes_7163_);
return v_res_7176_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Attr(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_InstantiateMVarsS(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_DSimp_DSimpM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_DSimp_Result(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_BVDecide_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_TacticContext(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Hyp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_EPR_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_InstantiateMVarsS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_DSimp_DSimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_DSimp_Result(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_BVDecide_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_TacticContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Hyp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_EPR_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_BVDecide_Attr(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Syntax(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_ExprPtr(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_InferType(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_InstantiateMVarsS(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_DSimp_DSimpM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_DSimp_Result(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_BVDecide_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_BVDecide_TacticContext(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_BVDecide_Normalize_Hyp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_BVDecide_EPR_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_BVDecide_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_ExprPtr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_InstantiateMVarsS(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_DSimp_DSimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_DSimp_Result(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_BVDecide_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_BVDecide_TacticContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_BVDecide_Normalize_Hyp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_BVDecide_EPR_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_BVDecide_Normalize_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
