// Lean compiler output
// Module: Init.Data.Iterators.Consumers.Monadic.Loop
// Imports: public import Init.Data.Iterators.Consumers.Monadic.Partial public import Init.Data.Iterators.Internal.LawfulMonadLiftFunction public import Init.WFExtrinsicFix public import Init.Data.Iterators.Consumers.Monadic.Total import Init.PropLemmas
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_instForInOfForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_IterM_foldM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_IterM_foldM___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_IterM_foldM___redArg___closed__0 = (const lean_object*)&l_Std_IterM_foldM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_drain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_drain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__0(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_anyM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_any___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_any___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_any___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg___lam__2(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_allM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_all___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_all___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_IterM_isEmpty___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_IterM_isEmpty___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_IterM_isEmpty___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_length___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_count___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_count(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_count___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_size___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_size(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation(lean_object* v_00_u03b1_5_, lean_object* v_m_6_, lean_object* v_00_u03b2_7_, lean_object* v_inst_8_, lean_object* v_00_u03b3_9_, lean_object* v_PlausibleForInStep_10_, lean_object* v_hwf_11_){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_box(0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation___boxed(lean_object* v_00_u03b1_13_, lean_object* v_m_14_, lean_object* v_00_u03b2_15_, lean_object* v_inst_16_, lean_object* v_00_u03b3_17_, lean_object* v_PlausibleForInStep_18_, lean_object* v_hwf_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Std_Internal_IteratorLoop_WithWF_instWellFoundedRelation(v_00_u03b1_13_, v_m_14_, v_00_u03b2_15_, v_inst_16_, v_00_u03b3_17_, v_PlausibleForInStep_18_, v_hwf_19_);
lean_dec(v_inst_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__0(lean_object* v_toPure_21_, lean_object* v_recur_22_, lean_object* v_it_23_, lean_object* v_____do__lift_24_){
_start:
{
if (lean_obj_tag(v_____do__lift_24_) == 0)
{
lean_object* v_a_25_; lean_object* v___x_26_; 
lean_dec(v_it_23_);
lean_dec(v_recur_22_);
v_a_25_ = lean_ctor_get(v_____do__lift_24_, 0);
lean_inc(v_a_25_);
lean_dec_ref_known(v_____do__lift_24_, 1);
v___x_26_ = lean_apply_2(v_toPure_21_, lean_box(0), v_a_25_);
return v___x_26_;
}
else
{
lean_object* v_a_27_; lean_object* v___x_28_; 
lean_dec(v_toPure_21_);
v_a_27_ = lean_ctor_get(v_____do__lift_24_, 0);
lean_inc(v_a_27_);
lean_dec_ref_known(v_____do__lift_24_, 1);
v___x_28_ = lean_apply_4(v_recur_22_, v_it_23_, v_a_27_, lean_box(0), lean_box(0));
return v___x_28_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__1(lean_object* v_toPure_29_, lean_object* v_recur_30_, lean_object* v_f_31_, lean_object* v_acc_32_, lean_object* v_toBind_33_, lean_object* v_s_34_){
_start:
{
switch(lean_obj_tag(v_s_34_))
{
case 0:
{
lean_object* v_it_35_; lean_object* v_out_36_; lean_object* v___f_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v_it_35_ = lean_ctor_get(v_s_34_, 0);
lean_inc(v_it_35_);
v_out_36_ = lean_ctor_get(v_s_34_, 1);
lean_inc(v_out_36_);
lean_dec_ref_known(v_s_34_, 2);
v___f_37_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__0), 4, 3);
lean_closure_set(v___f_37_, 0, v_toPure_29_);
lean_closure_set(v___f_37_, 1, v_recur_30_);
lean_closure_set(v___f_37_, 2, v_it_35_);
v___x_38_ = lean_apply_3(v_f_31_, v_out_36_, lean_box(0), v_acc_32_);
v___x_39_ = lean_apply_4(v_toBind_33_, lean_box(0), lean_box(0), v___x_38_, v___f_37_);
return v___x_39_;
}
case 1:
{
lean_object* v_it_40_; lean_object* v___x_41_; 
lean_dec(v_toBind_33_);
lean_dec(v_f_31_);
lean_dec(v_toPure_29_);
v_it_40_ = lean_ctor_get(v_s_34_, 0);
lean_inc(v_it_40_);
lean_dec_ref_known(v_s_34_, 1);
v___x_41_ = lean_apply_4(v_recur_30_, v_it_40_, v_acc_32_, lean_box(0), lean_box(0));
return v___x_41_;
}
default: 
{
lean_object* v___x_42_; 
lean_dec(v_toBind_33_);
lean_dec(v_f_31_);
lean_dec(v_recur_30_);
v___x_42_ = lean_apply_2(v_toPure_29_, lean_box(0), v_acc_32_);
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__2(lean_object* v_toPure_43_, lean_object* v_f_44_, lean_object* v_toBind_45_, lean_object* v_inst_46_, lean_object* v_lift_47_, lean_object* v_it_48_, lean_object* v_acc_49_, lean_object* v_hP_50_, lean_object* v_recur_51_){
_start:
{
lean_object* v___f_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___f_52_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__1), 6, 5);
lean_closure_set(v___f_52_, 0, v_toPure_43_);
lean_closure_set(v___f_52_, 1, v_recur_51_);
lean_closure_set(v___f_52_, 2, v_f_44_);
lean_closure_set(v___f_52_, 3, v_acc_49_);
lean_closure_set(v___f_52_, 4, v_toBind_45_);
v___x_53_ = lean_apply_1(v_inst_46_, v_it_48_);
v___x_54_ = lean_apply_4(v_lift_47_, lean_box(0), lean_box(0), v___f_52_, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27___redArg(lean_object* v_inst_55_, lean_object* v_inst_56_, lean_object* v_lift_57_, lean_object* v_it_58_, lean_object* v_init_59_, lean_object* v_f_60_){
_start:
{
lean_object* v_toApplicative_61_; lean_object* v_toBind_62_; lean_object* v_toPure_63_; lean_object* v___f_64_; lean_object* v___x_65_; 
v_toApplicative_61_ = lean_ctor_get(v_inst_56_, 0);
lean_inc_ref(v_toApplicative_61_);
v_toBind_62_ = lean_ctor_get(v_inst_56_, 1);
lean_inc(v_toBind_62_);
lean_dec_ref(v_inst_56_);
v_toPure_63_ = lean_ctor_get(v_toApplicative_61_, 1);
lean_inc(v_toPure_63_);
lean_dec_ref(v_toApplicative_61_);
v___f_64_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__2), 9, 5);
lean_closure_set(v___f_64_, 0, v_toPure_63_);
lean_closure_set(v___f_64_, 1, v_f_60_);
lean_closure_set(v___f_64_, 2, v_toBind_62_);
lean_closure_set(v___f_64_, 3, v_inst_55_);
lean_closure_set(v___f_64_, 4, v_lift_57_);
v___x_65_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_64_, v_it_58_, v_init_59_, lean_box(0));
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27(lean_object* v_m_66_, lean_object* v_00_u03b1_67_, lean_object* v_00_u03b2_68_, lean_object* v_inst_69_, lean_object* v_n_70_, lean_object* v_inst_71_, lean_object* v_lift_72_, lean_object* v_00_u03b3_73_, lean_object* v_PlausibleForInStep_74_, lean_object* v_it_75_, lean_object* v_init_76_, lean_object* v_P_77_, lean_object* v_hP_78_, lean_object* v_f_79_){
_start:
{
lean_object* v_toApplicative_80_; lean_object* v_toBind_81_; lean_object* v_toPure_82_; lean_object* v___f_83_; lean_object* v___x_84_; 
v_toApplicative_80_ = lean_ctor_get(v_inst_71_, 0);
lean_inc_ref(v_toApplicative_80_);
v_toBind_81_ = lean_ctor_get(v_inst_71_, 1);
lean_inc(v_toBind_81_);
lean_dec_ref(v_inst_71_);
v_toPure_82_ = lean_ctor_get(v_toApplicative_80_, 1);
lean_inc(v_toPure_82_);
lean_dec_ref(v_toApplicative_80_);
v___f_83_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__2), 9, 5);
lean_closure_set(v___f_83_, 0, v_toPure_82_);
lean_closure_set(v___f_83_, 1, v_f_79_);
lean_closure_set(v___f_83_, 2, v_toBind_81_);
lean_closure_set(v___f_83_, 3, v_inst_69_);
lean_closure_set(v___f_83_, 4, v_lift_72_);
v___x_84_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_83_, v_it_75_, v_init_76_, lean_box(0));
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__0(lean_object* v_toPure_85_, lean_object* v_inst_86_, lean_object* v_toFunctor_87_, lean_object* v_toSeq_88_, lean_object* v_toSeqLeft_89_, lean_object* v_toSeqRight_90_, lean_object* v_toBind_91_, lean_object* v_lift_92_, lean_object* v_it_93_, lean_object* v_f_94_, lean_object* v_____do__lift_95_){
_start:
{
if (lean_obj_tag(v_____do__lift_95_) == 0)
{
lean_object* v_a_96_; lean_object* v___x_97_; 
lean_dec(v_f_94_);
lean_dec(v_it_93_);
lean_dec(v_lift_92_);
lean_dec(v_toBind_91_);
lean_dec(v_toSeqRight_90_);
lean_dec(v_toSeqLeft_89_);
lean_dec(v_toSeq_88_);
lean_dec_ref(v_toFunctor_87_);
lean_dec(v_inst_86_);
v_a_96_ = lean_ctor_get(v_____do__lift_95_, 0);
lean_inc(v_a_96_);
lean_dec_ref_known(v_____do__lift_95_, 1);
v___x_97_ = lean_apply_2(v_toPure_85_, lean_box(0), v_a_96_);
return v___x_97_;
}
else
{
lean_object* v_a_98_; lean_object* v___x_99_; 
v_a_98_ = lean_ctor_get(v_____do__lift_95_, 0);
lean_inc(v_a_98_);
lean_dec_ref_known(v_____do__lift_95_, 1);
v___x_99_ = l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(v_inst_86_, v_toFunctor_87_, v_toPure_85_, v_toSeq_88_, v_toSeqLeft_89_, v_toSeqRight_90_, v_toBind_91_, v_lift_92_, v_it_93_, v_a_98_, v_f_94_);
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__1(lean_object* v_toPure_100_, lean_object* v_inst_101_, lean_object* v_toFunctor_102_, lean_object* v_toSeq_103_, lean_object* v_toSeqLeft_104_, lean_object* v_toSeqRight_105_, lean_object* v_toBind_106_, lean_object* v_lift_107_, lean_object* v_f_108_, lean_object* v_init_109_, lean_object* v_s_110_){
_start:
{
switch(lean_obj_tag(v_s_110_))
{
case 0:
{
lean_object* v_it_111_; lean_object* v_out_112_; lean_object* v___f_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v_it_111_ = lean_ctor_get(v_s_110_, 0);
lean_inc(v_it_111_);
v_out_112_ = lean_ctor_get(v_s_110_, 1);
lean_inc(v_out_112_);
lean_dec_ref_known(v_s_110_, 2);
lean_inc(v_f_108_);
lean_inc(v_toBind_106_);
v___f_113_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_113_, 0, v_toPure_100_);
lean_closure_set(v___f_113_, 1, v_inst_101_);
lean_closure_set(v___f_113_, 2, v_toFunctor_102_);
lean_closure_set(v___f_113_, 3, v_toSeq_103_);
lean_closure_set(v___f_113_, 4, v_toSeqLeft_104_);
lean_closure_set(v___f_113_, 5, v_toSeqRight_105_);
lean_closure_set(v___f_113_, 6, v_toBind_106_);
lean_closure_set(v___f_113_, 7, v_lift_107_);
lean_closure_set(v___f_113_, 8, v_it_111_);
lean_closure_set(v___f_113_, 9, v_f_108_);
v___x_114_ = lean_apply_3(v_f_108_, v_out_112_, lean_box(0), v_init_109_);
v___x_115_ = lean_apply_4(v_toBind_106_, lean_box(0), lean_box(0), v___x_114_, v___f_113_);
return v___x_115_;
}
case 1:
{
lean_object* v_it_116_; lean_object* v___x_117_; 
v_it_116_ = lean_ctor_get(v_s_110_, 0);
lean_inc(v_it_116_);
lean_dec_ref_known(v_s_110_, 1);
v___x_117_ = l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(v_inst_101_, v_toFunctor_102_, v_toPure_100_, v_toSeq_103_, v_toSeqLeft_104_, v_toSeqRight_105_, v_toBind_106_, v_lift_107_, v_it_116_, v_init_109_, v_f_108_);
return v___x_117_;
}
default: 
{
lean_object* v___x_118_; 
lean_dec(v_f_108_);
lean_dec(v_lift_107_);
lean_dec(v_toBind_106_);
lean_dec(v_toSeqRight_105_);
lean_dec(v_toSeqLeft_104_);
lean_dec(v_toSeq_103_);
lean_dec_ref(v_toFunctor_102_);
lean_dec(v_inst_101_);
v___x_118_ = lean_apply_2(v_toPure_100_, lean_box(0), v_init_109_);
return v___x_118_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(lean_object* v_inst_119_, lean_object* v_toFunctor_120_, lean_object* v_toPure_121_, lean_object* v_toSeq_122_, lean_object* v_toSeqLeft_123_, lean_object* v_toSeqRight_124_, lean_object* v_toBind_125_, lean_object* v_lift_126_, lean_object* v_it_127_, lean_object* v_init_128_, lean_object* v_f_129_){
_start:
{
lean_object* v___f_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
lean_inc(v_lift_126_);
lean_inc(v_inst_119_);
v___f_130_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg___lam__1), 11, 10);
lean_closure_set(v___f_130_, 0, v_toPure_121_);
lean_closure_set(v___f_130_, 1, v_inst_119_);
lean_closure_set(v___f_130_, 2, v_toFunctor_120_);
lean_closure_set(v___f_130_, 3, v_toSeq_122_);
lean_closure_set(v___f_130_, 4, v_toSeqLeft_123_);
lean_closure_set(v___f_130_, 5, v_toSeqRight_124_);
lean_closure_set(v___f_130_, 6, v_toBind_125_);
lean_closure_set(v___f_130_, 7, v_lift_126_);
lean_closure_set(v___f_130_, 8, v_f_129_);
lean_closure_set(v___f_130_, 9, v_init_128_);
v___x_131_ = lean_apply_1(v_inst_119_, v_it_127_);
v___x_132_ = lean_apply_4(v_lift_126_, lean_box(0), lean_box(0), v___f_130_, v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat(lean_object* v_m_133_, lean_object* v_00_u03b1_134_, lean_object* v_00_u03b2_135_, lean_object* v_inst_136_, lean_object* v_n_137_, lean_object* v_toFunctor_138_, lean_object* v_toPure_139_, lean_object* v_toSeq_140_, lean_object* v_toSeqLeft_141_, lean_object* v_toSeqRight_142_, lean_object* v_toBind_143_, lean_object* v_lift_144_, lean_object* v_00_u03b3_145_, lean_object* v_PlausibleForInStep_146_, lean_object* v_wf_147_, lean_object* v_it_148_, lean_object* v_init_149_, lean_object* v_P_150_, lean_object* v_hP_151_, lean_object* v_f_152_){
_start:
{
lean_object* v___x_153_; 
v___x_153_ = l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(v_inst_136_, v_toFunctor_138_, v_toPure_139_, v_toSeq_140_, v_toSeqLeft_141_, v_toSeqRight_142_, v_toBind_143_, v_lift_144_, v_it_148_, v_init_149_, v_f_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___boxed(lean_object** _args){
lean_object* v_m_154_ = _args[0];
lean_object* v_00_u03b1_155_ = _args[1];
lean_object* v_00_u03b2_156_ = _args[2];
lean_object* v_inst_157_ = _args[3];
lean_object* v_n_158_ = _args[4];
lean_object* v_toFunctor_159_ = _args[5];
lean_object* v_toPure_160_ = _args[6];
lean_object* v_toSeq_161_ = _args[7];
lean_object* v_toSeqLeft_162_ = _args[8];
lean_object* v_toSeqRight_163_ = _args[9];
lean_object* v_toBind_164_ = _args[10];
lean_object* v_lift_165_ = _args[11];
lean_object* v_00_u03b3_166_ = _args[12];
lean_object* v_PlausibleForInStep_167_ = _args[13];
lean_object* v_wf_168_ = _args[14];
lean_object* v_it_169_ = _args[15];
lean_object* v_init_170_ = _args[16];
lean_object* v_P_171_ = _args[17];
lean_object* v_hP_172_ = _args[18];
lean_object* v_f_173_ = _args[19];
_start:
{
lean_object* v_res_174_; 
v_res_174_ = l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat(v_m_154_, v_00_u03b1_155_, v_00_u03b2_156_, v_inst_157_, v_n_158_, v_toFunctor_159_, v_toPure_160_, v_toSeq_161_, v_toSeqLeft_162_, v_toSeqRight_163_, v_toBind_164_, v_lift_165_, v_00_u03b3_166_, v_PlausibleForInStep_167_, v_wf_168_, v_it_169_, v_init_170_, v_P_171_, v_hP_172_, v_f_173_);
return v_res_174_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_DefaultConsumers_forIn_x27_wf(lean_object* v_m_175_, lean_object* v_00_u03b1_176_, lean_object* v_00_u03b2_177_, lean_object* v_inst_178_, lean_object* v_n_179_, lean_object* v_inst_180_, lean_object* v_lift_181_, lean_object* v_00_u03b3_182_, lean_object* v_PlausibleForInStep_183_, lean_object* v_wf_184_, lean_object* v_it_185_, lean_object* v_init_186_, lean_object* v_P_187_, lean_object* v_hP_188_, lean_object* v_f_189_){
_start:
{
lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v___x_197_; 
v___f_190_ = lean_ctor_get(v_inst_180_, 0);
lean_inc_ref(v___f_190_);
v___f_191_ = lean_ctor_get(v_inst_180_, 1);
lean_inc(v___f_191_);
lean_dec_ref(v_inst_180_);
v___f_192_ = lean_ctor_get(v___f_190_, 0);
lean_inc_ref(v___f_192_);
v___f_193_ = lean_ctor_get(v___f_190_, 1);
lean_inc(v___f_193_);
v___f_194_ = lean_ctor_get(v___f_190_, 2);
lean_inc(v___f_194_);
v___f_195_ = lean_ctor_get(v___f_190_, 3);
lean_inc(v___f_195_);
v___f_196_ = lean_ctor_get(v___f_190_, 4);
lean_inc(v___f_196_);
lean_dec_ref(v___f_190_);
v___x_197_ = l_Std_IterM_DefaultConsumers_forIn_x27_wf___flat___redArg(v_inst_178_, v___f_192_, v___f_193_, v___f_194_, v___f_195_, v___f_196_, v___f_191_, v_lift_181_, v_it_185_, v_init_186_, v_f_189_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter___redArg(lean_object* v_x_198_, lean_object* v_h__1_199_, lean_object* v_h__2_200_, lean_object* v_h__3_201_){
_start:
{
switch(lean_obj_tag(v_x_198_))
{
case 0:
{
lean_object* v_it_202_; lean_object* v_out_203_; lean_object* v___x_204_; 
lean_dec(v_h__3_201_);
lean_dec(v_h__2_200_);
v_it_202_ = lean_ctor_get(v_x_198_, 0);
lean_inc(v_it_202_);
v_out_203_ = lean_ctor_get(v_x_198_, 1);
lean_inc(v_out_203_);
lean_dec_ref_known(v_x_198_, 2);
v___x_204_ = lean_apply_3(v_h__1_199_, v_it_202_, v_out_203_, lean_box(0));
return v___x_204_;
}
case 1:
{
lean_object* v_it_205_; lean_object* v___x_206_; 
lean_dec(v_h__3_201_);
lean_dec(v_h__1_199_);
v_it_205_ = lean_ctor_get(v_x_198_, 0);
lean_inc(v_it_205_);
lean_dec_ref_known(v_x_198_, 1);
v___x_206_ = lean_apply_2(v_h__2_200_, v_it_205_, lean_box(0));
return v___x_206_;
}
default: 
{
lean_object* v___x_207_; 
lean_dec(v_h__2_200_);
lean_dec(v_h__1_199_);
v___x_207_ = lean_apply_1(v_h__3_201_, lean_box(0));
return v___x_207_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter(lean_object* v_m_208_, lean_object* v_00_u03b1_209_, lean_object* v_00_u03b2_210_, lean_object* v_inst_211_, lean_object* v_it_212_, lean_object* v_motive_213_, lean_object* v_x_214_, lean_object* v_h__1_215_, lean_object* v_h__2_216_, lean_object* v_h__3_217_){
_start:
{
switch(lean_obj_tag(v_x_214_))
{
case 0:
{
lean_object* v_it_218_; lean_object* v_out_219_; lean_object* v___x_220_; 
lean_dec(v_h__3_217_);
lean_dec(v_h__2_216_);
v_it_218_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_it_218_);
v_out_219_ = lean_ctor_get(v_x_214_, 1);
lean_inc(v_out_219_);
lean_dec_ref_known(v_x_214_, 2);
v___x_220_ = lean_apply_3(v_h__1_215_, v_it_218_, v_out_219_, lean_box(0));
return v___x_220_;
}
case 1:
{
lean_object* v_it_221_; lean_object* v___x_222_; 
lean_dec(v_h__3_217_);
lean_dec(v_h__1_215_);
v_it_221_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_it_221_);
lean_dec_ref_known(v_x_214_, 1);
v___x_222_ = lean_apply_2(v_h__2_216_, v_it_221_, lean_box(0));
return v___x_222_;
}
default: 
{
lean_object* v___x_223_; 
lean_dec(v_h__2_216_);
lean_dec(v_h__1_215_);
v___x_223_ = lean_apply_1(v_h__3_217_, lean_box(0));
return v___x_223_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter___boxed(lean_object* v_m_224_, lean_object* v_00_u03b1_225_, lean_object* v_00_u03b2_226_, lean_object* v_inst_227_, lean_object* v_it_228_, lean_object* v_motive_229_, lean_object* v_x_230_, lean_object* v_h__1_231_, lean_object* v_h__2_232_, lean_object* v_h__3_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__3_splitter(v_m_224_, v_00_u03b1_225_, v_00_u03b2_226_, v_inst_227_, v_it_228_, v_motive_229_, v_x_230_, v_h__1_231_, v_h__2_232_, v_h__3_233_);
lean_dec(v_it_228_);
lean_dec(v_inst_227_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter___redArg(lean_object* v_____do__lift_235_, lean_object* v_h__1_236_, lean_object* v_h__2_237_){
_start:
{
if (lean_obj_tag(v_____do__lift_235_) == 0)
{
lean_object* v_a_238_; lean_object* v___x_239_; 
lean_dec(v_h__1_236_);
v_a_238_ = lean_ctor_get(v_____do__lift_235_, 0);
lean_inc(v_a_238_);
lean_dec_ref_known(v_____do__lift_235_, 1);
v___x_239_ = lean_apply_2(v_h__2_237_, v_a_238_, lean_box(0));
return v___x_239_;
}
else
{
lean_object* v_a_240_; lean_object* v___x_241_; 
lean_dec(v_h__2_237_);
v_a_240_ = lean_ctor_get(v_____do__lift_235_, 0);
lean_inc(v_a_240_);
lean_dec_ref_known(v_____do__lift_235_, 1);
v___x_241_ = lean_apply_2(v_h__1_236_, v_a_240_, lean_box(0));
return v___x_241_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter(lean_object* v_00_u03b2_242_, lean_object* v_00_u03b3_243_, lean_object* v_PlausibleForInStep_244_, lean_object* v_acc_245_, lean_object* v_out_246_, lean_object* v_motive_247_, lean_object* v_____do__lift_248_, lean_object* v_h__1_249_, lean_object* v_h__2_250_){
_start:
{
if (lean_obj_tag(v_____do__lift_248_) == 0)
{
lean_object* v_a_251_; lean_object* v___x_252_; 
lean_dec(v_h__1_249_);
v_a_251_ = lean_ctor_get(v_____do__lift_248_, 0);
lean_inc(v_a_251_);
lean_dec_ref_known(v_____do__lift_248_, 1);
v___x_252_ = lean_apply_2(v_h__2_250_, v_a_251_, lean_box(0));
return v___x_252_;
}
else
{
lean_object* v_a_253_; lean_object* v___x_254_; 
lean_dec(v_h__2_250_);
v_a_253_ = lean_ctor_get(v_____do__lift_248_, 0);
lean_inc(v_a_253_);
lean_dec_ref_known(v_____do__lift_248_, 1);
v___x_254_ = lean_apply_2(v_h__1_249_, v_a_253_, lean_box(0));
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter___boxed(lean_object* v_00_u03b2_255_, lean_object* v_00_u03b3_256_, lean_object* v_PlausibleForInStep_257_, lean_object* v_acc_258_, lean_object* v_out_259_, lean_object* v_motive_260_, lean_object* v_____do__lift_261_, lean_object* v_h__1_262_, lean_object* v_h__2_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_Init_Data_Iterators_Consumers_Monadic_Loop_0__Std_IterM_DefaultConsumers_forIn_x27_match__1_splitter(v_00_u03b2_255_, v_00_u03b3_256_, v_PlausibleForInStep_257_, v_acc_258_, v_out_259_, v_motive_260_, v_____do__lift_261_, v_h__1_262_, v_h__2_263_);
lean_dec(v_out_259_);
lean_dec(v_acc_258_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__1(lean_object* v_toPure_265_, lean_object* v_recur_266_, lean_object* v___y_267_, lean_object* v_acc_268_, lean_object* v_toBind_269_, lean_object* v_s_270_){
_start:
{
switch(lean_obj_tag(v_s_270_))
{
case 0:
{
lean_object* v_it_271_; lean_object* v_out_272_; lean_object* v___f_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v_it_271_ = lean_ctor_get(v_s_270_, 0);
lean_inc(v_it_271_);
v_out_272_ = lean_ctor_get(v_s_270_, 1);
lean_inc(v_out_272_);
lean_dec_ref_known(v_s_270_, 2);
v___f_273_ = lean_alloc_closure((void*)(l_Std_IterM_DefaultConsumers_forIn_x27___redArg___lam__0), 4, 3);
lean_closure_set(v___f_273_, 0, v_toPure_265_);
lean_closure_set(v___f_273_, 1, v_recur_266_);
lean_closure_set(v___f_273_, 2, v_it_271_);
v___x_274_ = lean_apply_3(v___y_267_, v_out_272_, lean_box(0), v_acc_268_);
v___x_275_ = lean_apply_4(v_toBind_269_, lean_box(0), lean_box(0), v___x_274_, v___f_273_);
return v___x_275_;
}
case 1:
{
lean_object* v_it_276_; lean_object* v___x_277_; 
lean_dec(v_toBind_269_);
lean_dec(v___y_267_);
lean_dec(v_toPure_265_);
v_it_276_ = lean_ctor_get(v_s_270_, 0);
lean_inc(v_it_276_);
lean_dec_ref_known(v_s_270_, 1);
v___x_277_ = lean_apply_4(v_recur_266_, v_it_276_, v_acc_268_, lean_box(0), lean_box(0));
return v___x_277_;
}
default: 
{
lean_object* v___x_278_; 
lean_dec(v_toBind_269_);
lean_dec(v___y_267_);
lean_dec(v_recur_266_);
v___x_278_ = lean_apply_2(v_toPure_265_, lean_box(0), v_acc_268_);
return v___x_278_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__0(lean_object* v_toPure_279_, lean_object* v___y_280_, lean_object* v_toBind_281_, lean_object* v_inst_282_, lean_object* v_lift_283_, lean_object* v_it_284_, lean_object* v_acc_285_, lean_object* v_hP_286_, lean_object* v_recur_287_){
_start:
{
lean_object* v___f_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___f_288_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_defaultImplementation___redArg___lam__1), 6, 5);
lean_closure_set(v___f_288_, 0, v_toPure_279_);
lean_closure_set(v___f_288_, 1, v_recur_287_);
lean_closure_set(v___f_288_, 2, v___y_280_);
lean_closure_set(v___f_288_, 3, v_acc_285_);
lean_closure_set(v___f_288_, 4, v_toBind_281_);
v___x_289_ = lean_apply_1(v_inst_282_, v_it_284_);
v___x_290_ = lean_apply_4(v_lift_283_, lean_box(0), lean_box(0), v___f_288_, v___x_289_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg___lam__2(lean_object* v_inst_291_, lean_object* v_inst_292_, lean_object* v_lift_293_, lean_object* v_00_u03b3_294_, lean_object* v_Pl_295_, lean_object* v_it_296_, lean_object* v_init_297_, lean_object* v___y_298_){
_start:
{
lean_object* v_toApplicative_299_; lean_object* v_toBind_300_; lean_object* v_toPure_301_; lean_object* v___f_302_; lean_object* v___x_303_; 
v_toApplicative_299_ = lean_ctor_get(v_inst_291_, 0);
lean_inc_ref(v_toApplicative_299_);
v_toBind_300_ = lean_ctor_get(v_inst_291_, 1);
lean_inc(v_toBind_300_);
lean_dec_ref(v_inst_291_);
v_toPure_301_ = lean_ctor_get(v_toApplicative_299_, 1);
lean_inc(v_toPure_301_);
lean_dec_ref(v_toApplicative_299_);
v___f_302_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_defaultImplementation___redArg___lam__0), 9, 5);
lean_closure_set(v___f_302_, 0, v_toPure_301_);
lean_closure_set(v___f_302_, 1, v___y_298_);
lean_closure_set(v___f_302_, 2, v_toBind_300_);
lean_closure_set(v___f_302_, 3, v_inst_292_);
lean_closure_set(v___f_302_, 4, v_lift_293_);
v___x_303_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_302_, v_it_296_, v_init_297_, lean_box(0));
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation___redArg(lean_object* v_inst_304_, lean_object* v_inst_305_){
_start:
{
lean_object* v___f_306_; 
v___f_306_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_defaultImplementation___redArg___lam__2), 8, 2);
lean_closure_set(v___f_306_, 0, v_inst_304_);
lean_closure_set(v___f_306_, 1, v_inst_305_);
return v___f_306_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_defaultImplementation(lean_object* v_00_u03b2_307_, lean_object* v_00_u03b1_308_, lean_object* v_m_309_, lean_object* v_n_310_, lean_object* v_inst_311_, lean_object* v_inst_312_){
_start:
{
lean_object* v___f_313_; 
v___f_313_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_defaultImplementation___redArg___lam__2), 8, 2);
lean_closure_set(v___f_313_, 0, v_inst_311_);
lean_closure_set(v___f_313_, 1, v_inst_312_);
return v___f_313_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0(lean_object* v_toPure_314_, lean_object* v_____do__lift_315_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = lean_apply_2(v_toPure_314_, lean_box(0), v_____do__lift_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__1(lean_object* v_f_317_, lean_object* v_toBind_318_, lean_object* v___f_319_, lean_object* v_x1_320_, lean_object* v_x2_321_, lean_object* v_x3_322_){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_323_ = lean_apply_3(v_f_317_, v_x1_320_, lean_box(0), v_x3_322_);
v___x_324_ = lean_apply_4(v_toBind_318_, lean_box(0), lean_box(0), v___x_323_, v___f_319_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__2(lean_object* v_toBind_325_, lean_object* v___f_326_, lean_object* v_inst_327_, lean_object* v_lift_328_, lean_object* v_00_u03b3_329_, lean_object* v_it_330_, lean_object* v_init_331_, lean_object* v_f_332_){
_start:
{
lean_object* v___f_333_; lean_object* v___x_334_; 
v___f_333_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__1), 6, 3);
lean_closure_set(v___f_333_, 0, v_f_332_);
lean_closure_set(v___f_333_, 1, v_toBind_325_);
lean_closure_set(v___f_333_, 2, v___f_326_);
v___x_334_ = lean_apply_6(v_inst_327_, v_lift_328_, lean_box(0), lean_box(0), v_it_330_, v_init_331_, v___f_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___redArg(lean_object* v_inst_335_, lean_object* v_inst_336_, lean_object* v_lift_337_){
_start:
{
lean_object* v_toApplicative_338_; lean_object* v_toBind_339_; lean_object* v_toPure_340_; lean_object* v___f_341_; lean_object* v___f_342_; 
v_toApplicative_338_ = lean_ctor_get(v_inst_336_, 0);
lean_inc_ref(v_toApplicative_338_);
v_toBind_339_ = lean_ctor_get(v_inst_336_, 1);
lean_inc(v_toBind_339_);
lean_dec_ref(v_inst_336_);
v_toPure_340_ = lean_ctor_get(v_toApplicative_338_, 1);
lean_inc(v_toPure_340_);
lean_dec_ref(v_toApplicative_338_);
v___f_341_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_341_, 0, v_toPure_340_);
v___f_342_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__2), 8, 4);
lean_closure_set(v___f_342_, 0, v_toBind_339_);
lean_closure_set(v___f_342_, 1, v___f_341_);
lean_closure_set(v___f_342_, 2, v_inst_335_);
lean_closure_set(v___f_342_, 3, v_lift_337_);
return v___f_342_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27(lean_object* v_m_343_, lean_object* v_n_344_, lean_object* v_00_u03b1_345_, lean_object* v_00_u03b2_346_, lean_object* v_inst_347_, lean_object* v_inst_348_, lean_object* v_inst_349_, lean_object* v_lift_350_){
_start:
{
lean_object* v_toApplicative_351_; lean_object* v_toBind_352_; lean_object* v_toPure_353_; lean_object* v___f_354_; lean_object* v___f_355_; 
v_toApplicative_351_ = lean_ctor_get(v_inst_349_, 0);
lean_inc_ref(v_toApplicative_351_);
v_toBind_352_ = lean_ctor_get(v_inst_349_, 1);
lean_inc(v_toBind_352_);
lean_dec_ref(v_inst_349_);
v_toPure_353_ = lean_ctor_get(v_toApplicative_351_, 1);
lean_inc(v_toPure_353_);
lean_dec_ref(v_toApplicative_351_);
v___f_354_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_354_, 0, v_toPure_353_);
v___f_355_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__2), 8, 4);
lean_closure_set(v___f_355_, 0, v_toBind_352_);
lean_closure_set(v___f_355_, 1, v___f_354_);
lean_closure_set(v___f_355_, 2, v_inst_348_);
lean_closure_set(v___f_355_, 3, v_lift_350_);
return v___f_355_;
}
}
LEAN_EXPORT lean_object* l_Std_IteratorLoop_finiteForIn_x27___boxed(lean_object* v_m_356_, lean_object* v_n_357_, lean_object* v_00_u03b1_358_, lean_object* v_00_u03b2_359_, lean_object* v_inst_360_, lean_object* v_inst_361_, lean_object* v_inst_362_, lean_object* v_lift_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Std_IteratorLoop_finiteForIn_x27(v_m_356_, v_n_357_, v_00_u03b1_358_, v_00_u03b2_359_, v_inst_360_, v_inst_361_, v_inst_362_, v_lift_363_);
lean_dec(v_inst_360_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg___lam__0(lean_object* v_inst_365_, lean_object* v_toBind_366_, lean_object* v_x_367_, lean_object* v_x_368_, lean_object* v_f_369_, lean_object* v_x_370_){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = lean_apply_2(v_inst_365_, lean_box(0), v_x_370_);
v___x_372_ = lean_apply_4(v_toBind_366_, lean_box(0), lean_box(0), v___x_371_, v_f_369_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg___lam__3(lean_object* v_toBind_373_, lean_object* v___f_374_, lean_object* v_inst_375_, lean_object* v___f_376_, lean_object* v_00_u03b3_377_, lean_object* v_it_378_, lean_object* v_init_379_, lean_object* v_f_380_){
_start:
{
lean_object* v___f_381_; lean_object* v___x_382_; 
v___f_381_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__1), 6, 3);
lean_closure_set(v___f_381_, 0, v_f_380_);
lean_closure_set(v___f_381_, 1, v_toBind_373_);
lean_closure_set(v___f_381_, 2, v___f_374_);
v___x_382_ = lean_apply_6(v_inst_375_, v___f_376_, lean_box(0), lean_box(0), v_it_378_, v_init_379_, v___f_381_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___redArg(lean_object* v_inst_383_, lean_object* v_inst_384_, lean_object* v_inst_385_){
_start:
{
lean_object* v_toApplicative_386_; lean_object* v_toBind_387_; lean_object* v_toPure_388_; lean_object* v___f_389_; lean_object* v___f_390_; lean_object* v___f_391_; 
v_toApplicative_386_ = lean_ctor_get(v_inst_384_, 0);
lean_inc_ref(v_toApplicative_386_);
v_toBind_387_ = lean_ctor_get(v_inst_384_, 1);
lean_inc_n(v_toBind_387_, 2);
lean_dec_ref(v_inst_384_);
v_toPure_388_ = lean_ctor_get(v_toApplicative_386_, 1);
lean_inc(v_toPure_388_);
lean_dec_ref(v_toApplicative_386_);
v___f_389_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_389_, 0, v_inst_385_);
lean_closure_set(v___f_389_, 1, v_toBind_387_);
v___f_390_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_390_, 0, v_toPure_388_);
v___f_391_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_391_, 0, v_toBind_387_);
lean_closure_set(v___f_391_, 1, v___f_390_);
lean_closure_set(v___f_391_, 2, v_inst_383_);
lean_closure_set(v___f_391_, 3, v___f_389_);
return v___f_391_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27(lean_object* v_m_392_, lean_object* v_n_393_, lean_object* v_00_u03b1_394_, lean_object* v_00_u03b2_395_, lean_object* v_inst_396_, lean_object* v_inst_397_, lean_object* v_inst_398_, lean_object* v_inst_399_){
_start:
{
lean_object* v_toApplicative_400_; lean_object* v_toBind_401_; lean_object* v_toPure_402_; lean_object* v___f_403_; lean_object* v___f_404_; lean_object* v___f_405_; 
v_toApplicative_400_ = lean_ctor_get(v_inst_398_, 0);
lean_inc_ref(v_toApplicative_400_);
v_toBind_401_ = lean_ctor_get(v_inst_398_, 1);
lean_inc_n(v_toBind_401_, 2);
lean_dec_ref(v_inst_398_);
v_toPure_402_ = lean_ctor_get(v_toApplicative_400_, 1);
lean_inc(v_toPure_402_);
lean_dec_ref(v_toApplicative_400_);
v___f_403_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_403_, 0, v_inst_399_);
lean_closure_set(v___f_403_, 1, v_toBind_401_);
v___f_404_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_404_, 0, v_toPure_402_);
v___f_405_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_405_, 0, v_toBind_401_);
lean_closure_set(v___f_405_, 1, v___f_404_);
lean_closure_set(v___f_405_, 2, v_inst_397_);
lean_closure_set(v___f_405_, 3, v___f_403_);
return v___f_405_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForIn_x27___boxed(lean_object* v_m_406_, lean_object* v_n_407_, lean_object* v_00_u03b1_408_, lean_object* v_00_u03b2_409_, lean_object* v_inst_410_, lean_object* v_inst_411_, lean_object* v_inst_412_, lean_object* v_inst_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Std_IterM_instForIn_x27(v_m_406_, v_n_407_, v_00_u03b1_408_, v_00_u03b2_409_, v_inst_410_, v_inst_411_, v_inst_412_, v_inst_413_);
lean_dec(v_inst_410_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop___redArg(lean_object* v_inst_415_, lean_object* v_inst_416_, lean_object* v_inst_417_){
_start:
{
lean_object* v_toApplicative_418_; lean_object* v_toBind_419_; lean_object* v_toPure_420_; lean_object* v___f_421_; lean_object* v___f_422_; lean_object* v___f_423_; lean_object* v___f_424_; 
v_toApplicative_418_ = lean_ctor_get(v_inst_417_, 0);
lean_inc_ref(v_toApplicative_418_);
v_toBind_419_ = lean_ctor_get(v_inst_417_, 1);
lean_inc_n(v_toBind_419_, 2);
lean_dec_ref(v_inst_417_);
v_toPure_420_ = lean_ctor_get(v_toApplicative_418_, 1);
lean_inc(v_toPure_420_);
lean_dec_ref(v_toApplicative_418_);
v___f_421_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_421_, 0, v_inst_416_);
lean_closure_set(v___f_421_, 1, v_toBind_419_);
v___f_422_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_422_, 0, v_toPure_420_);
v___f_423_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_423_, 0, v_toBind_419_);
lean_closure_set(v___f_423_, 1, v___f_422_);
lean_closure_set(v___f_423_, 2, v_inst_415_);
lean_closure_set(v___f_423_, 3, v___f_421_);
v___f_424_ = lean_alloc_closure((void*)(l_instForInOfForIn_x27___redArg___lam__1), 5, 1);
lean_closure_set(v___f_424_, 0, v___f_423_);
return v___f_424_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop(lean_object* v_m_425_, lean_object* v_n_426_, lean_object* v_00_u03b1_427_, lean_object* v_00_u03b2_428_, lean_object* v_inst_429_, lean_object* v_inst_430_, lean_object* v_inst_431_, lean_object* v_inst_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Std_IterM_instForInOfIteratorLoop___redArg(v_inst_430_, v_inst_431_, v_inst_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForInOfIteratorLoop___boxed(lean_object* v_m_434_, lean_object* v_n_435_, lean_object* v_00_u03b1_436_, lean_object* v_00_u03b2_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_inst_440_, lean_object* v_inst_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Std_IterM_instForInOfIteratorLoop(v_m_434_, v_n_435_, v_00_u03b1_436_, v_00_u03b2_437_, v_inst_438_, v_inst_439_, v_inst_440_, v_inst_441_);
lean_dec(v_inst_438_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___redArg___lam__3(lean_object* v_toBind_443_, lean_object* v___f_444_, lean_object* v_inst_445_, lean_object* v___f_446_, lean_object* v_00_u03b2_447_, lean_object* v_it_448_, lean_object* v_init_449_, lean_object* v_f_450_){
_start:
{
lean_object* v___f_451_; lean_object* v___x_452_; 
v___f_451_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__1), 6, 3);
lean_closure_set(v___f_451_, 0, v_f_450_);
lean_closure_set(v___f_451_, 1, v_toBind_443_);
lean_closure_set(v___f_451_, 2, v___f_444_);
v___x_452_ = lean_apply_6(v_inst_445_, v___f_446_, lean_box(0), lean_box(0), v_it_448_, v_init_449_, v___f_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___redArg(lean_object* v_inst_453_, lean_object* v_inst_454_, lean_object* v_inst_455_){
_start:
{
lean_object* v_toApplicative_456_; lean_object* v_toBind_457_; lean_object* v_toPure_458_; lean_object* v___f_459_; lean_object* v___f_460_; lean_object* v___f_461_; 
v_toApplicative_456_ = lean_ctor_get(v_inst_455_, 0);
lean_inc_ref(v_toApplicative_456_);
v_toBind_457_ = lean_ctor_get(v_inst_455_, 1);
lean_inc_n(v_toBind_457_, 2);
lean_dec_ref(v_inst_455_);
v_toPure_458_ = lean_ctor_get(v_toApplicative_456_, 1);
lean_inc(v_toPure_458_);
lean_dec_ref(v_toApplicative_456_);
v___f_459_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_459_, 0, v_inst_454_);
lean_closure_set(v___f_459_, 1, v_toBind_457_);
v___f_460_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_460_, 0, v_toPure_458_);
v___f_461_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_461_, 0, v_toBind_457_);
lean_closure_set(v___f_461_, 1, v___f_460_);
lean_closure_set(v___f_461_, 2, v_inst_453_);
lean_closure_set(v___f_461_, 3, v___f_459_);
return v___f_461_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27(lean_object* v_m_462_, lean_object* v_n_463_, lean_object* v_00_u03b1_464_, lean_object* v_00_u03b2_465_, lean_object* v_inst_466_, lean_object* v_inst_467_, lean_object* v_inst_468_, lean_object* v_inst_469_){
_start:
{
lean_object* v_toApplicative_470_; lean_object* v_toBind_471_; lean_object* v_toPure_472_; lean_object* v___f_473_; lean_object* v___f_474_; lean_object* v___f_475_; 
v_toApplicative_470_ = lean_ctor_get(v_inst_469_, 0);
lean_inc_ref(v_toApplicative_470_);
v_toBind_471_ = lean_ctor_get(v_inst_469_, 1);
lean_inc_n(v_toBind_471_, 2);
lean_dec_ref(v_inst_469_);
v_toPure_472_ = lean_ctor_get(v_toApplicative_470_, 1);
lean_inc(v_toPure_472_);
lean_dec_ref(v_toApplicative_470_);
v___f_473_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_473_, 0, v_inst_468_);
lean_closure_set(v___f_473_, 1, v_toBind_471_);
v___f_474_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_474_, 0, v_toPure_472_);
v___f_475_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_475_, 0, v_toBind_471_);
lean_closure_set(v___f_475_, 1, v___f_474_);
lean_closure_set(v___f_475_, 2, v_inst_467_);
lean_closure_set(v___f_475_, 3, v___f_473_);
return v___f_475_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForIn_x27___boxed(lean_object* v_m_476_, lean_object* v_n_477_, lean_object* v_00_u03b1_478_, lean_object* v_00_u03b2_479_, lean_object* v_inst_480_, lean_object* v_inst_481_, lean_object* v_inst_482_, lean_object* v_inst_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l_Std_IterM_Partial_instForIn_x27(v_m_476_, v_n_477_, v_00_u03b1_478_, v_00_u03b2_479_, v_inst_480_, v_inst_481_, v_inst_482_, v_inst_483_);
lean_dec(v_inst_480_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27___redArg(lean_object* v_inst_485_, lean_object* v_inst_486_, lean_object* v_inst_487_){
_start:
{
lean_object* v_toApplicative_488_; lean_object* v_toBind_489_; lean_object* v_toPure_490_; lean_object* v___f_491_; lean_object* v___f_492_; lean_object* v___f_493_; 
v_toApplicative_488_ = lean_ctor_get(v_inst_487_, 0);
lean_inc_ref(v_toApplicative_488_);
v_toBind_489_ = lean_ctor_get(v_inst_487_, 1);
lean_inc_n(v_toBind_489_, 2);
lean_dec_ref(v_inst_487_);
v_toPure_490_ = lean_ctor_get(v_toApplicative_488_, 1);
lean_inc(v_toPure_490_);
lean_dec_ref(v_toApplicative_488_);
v___f_491_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_491_, 0, v_inst_486_);
lean_closure_set(v___f_491_, 1, v_toBind_489_);
v___f_492_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_492_, 0, v_toPure_490_);
v___f_493_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_493_, 0, v_toBind_489_);
lean_closure_set(v___f_493_, 1, v___f_492_);
lean_closure_set(v___f_493_, 2, v_inst_485_);
lean_closure_set(v___f_493_, 3, v___f_491_);
return v___f_493_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27(lean_object* v_m_494_, lean_object* v_n_495_, lean_object* v_00_u03b1_496_, lean_object* v_00_u03b2_497_, lean_object* v_inst_498_, lean_object* v_inst_499_, lean_object* v_inst_500_, lean_object* v_inst_501_, lean_object* v_inst_502_){
_start:
{
lean_object* v_toApplicative_503_; lean_object* v_toBind_504_; lean_object* v_toPure_505_; lean_object* v___f_506_; lean_object* v___f_507_; lean_object* v___f_508_; 
v_toApplicative_503_ = lean_ctor_get(v_inst_501_, 0);
lean_inc_ref(v_toApplicative_503_);
v_toBind_504_ = lean_ctor_get(v_inst_501_, 1);
lean_inc_n(v_toBind_504_, 2);
lean_dec_ref(v_inst_501_);
v_toPure_505_ = lean_ctor_get(v_toApplicative_503_, 1);
lean_inc(v_toPure_505_);
lean_dec_ref(v_toApplicative_503_);
v___f_506_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_506_, 0, v_inst_500_);
lean_closure_set(v___f_506_, 1, v_toBind_504_);
v___f_507_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_507_, 0, v_toPure_505_);
v___f_508_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_508_, 0, v_toBind_504_);
lean_closure_set(v___f_508_, 1, v___f_507_);
lean_closure_set(v___f_508_, 2, v_inst_499_);
lean_closure_set(v___f_508_, 3, v___f_506_);
return v___f_508_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_instForIn_x27___boxed(lean_object* v_m_509_, lean_object* v_n_510_, lean_object* v_00_u03b1_511_, lean_object* v_00_u03b2_512_, lean_object* v_inst_513_, lean_object* v_inst_514_, lean_object* v_inst_515_, lean_object* v_inst_516_, lean_object* v_inst_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Std_IterM_Total_instForIn_x27(v_m_509_, v_n_510_, v_00_u03b1_511_, v_00_u03b2_512_, v_inst_513_, v_inst_514_, v_inst_515_, v_inst_516_, v_inst_517_);
lean_dec(v_inst_513_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop___redArg(lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v_inst_521_){
_start:
{
lean_object* v_toApplicative_522_; lean_object* v_toBind_523_; lean_object* v_toPure_524_; lean_object* v___f_525_; lean_object* v___f_526_; lean_object* v___f_527_; lean_object* v___f_528_; 
v_toApplicative_522_ = lean_ctor_get(v_inst_521_, 0);
lean_inc_ref(v_toApplicative_522_);
v_toBind_523_ = lean_ctor_get(v_inst_521_, 1);
lean_inc_n(v_toBind_523_, 2);
lean_dec_ref(v_inst_521_);
v_toPure_524_ = lean_ctor_get(v_toApplicative_522_, 1);
lean_inc(v_toPure_524_);
lean_dec_ref(v_toApplicative_522_);
v___f_525_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_525_, 0, v_inst_520_);
lean_closure_set(v___f_525_, 1, v_toBind_523_);
v___f_526_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_526_, 0, v_toPure_524_);
v___f_527_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_527_, 0, v_toBind_523_);
lean_closure_set(v___f_527_, 1, v___f_526_);
lean_closure_set(v___f_527_, 2, v_inst_519_);
lean_closure_set(v___f_527_, 3, v___f_525_);
v___f_528_ = lean_alloc_closure((void*)(l_instForInOfForIn_x27___redArg___lam__1), 5, 1);
lean_closure_set(v___f_528_, 0, v___f_527_);
return v___f_528_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop(lean_object* v_m_529_, lean_object* v_n_530_, lean_object* v_00_u03b1_531_, lean_object* v_00_u03b2_532_, lean_object* v_inst_533_, lean_object* v_inst_534_, lean_object* v_inst_535_, lean_object* v_inst_536_){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = l_Std_IterM_Partial_instForInOfIteratorLoop___redArg(v_inst_534_, v_inst_535_, v_inst_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForInOfIteratorLoop___boxed(lean_object* v_m_538_, lean_object* v_n_539_, lean_object* v_00_u03b1_540_, lean_object* v_00_u03b2_541_, lean_object* v_inst_542_, lean_object* v_inst_543_, lean_object* v_inst_544_, lean_object* v_inst_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Std_IterM_Partial_instForInOfIteratorLoop(v_m_538_, v_n_539_, v_00_u03b1_540_, v_00_u03b2_541_, v_inst_542_, v_inst_543_, v_inst_544_, v_inst_545_);
lean_dec(v_inst_542_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite___redArg(lean_object* v_inst_547_, lean_object* v_inst_548_, lean_object* v_inst_549_){
_start:
{
lean_object* v_toApplicative_550_; lean_object* v_toBind_551_; lean_object* v_toPure_552_; lean_object* v___f_553_; lean_object* v___f_554_; lean_object* v___f_555_; lean_object* v___f_556_; 
v_toApplicative_550_ = lean_ctor_get(v_inst_549_, 0);
lean_inc_ref(v_toApplicative_550_);
v_toBind_551_ = lean_ctor_get(v_inst_549_, 1);
lean_inc_n(v_toBind_551_, 2);
lean_dec_ref(v_inst_549_);
v_toPure_552_ = lean_ctor_get(v_toApplicative_550_, 1);
lean_inc(v_toPure_552_);
lean_dec_ref(v_toApplicative_550_);
v___f_553_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_553_, 0, v_inst_548_);
lean_closure_set(v___f_553_, 1, v_toBind_551_);
v___f_554_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_554_, 0, v_toPure_552_);
v___f_555_ = lean_alloc_closure((void*)(l_Std_IterM_Partial_instForIn_x27___redArg___lam__3), 8, 4);
lean_closure_set(v___f_555_, 0, v_toBind_551_);
lean_closure_set(v___f_555_, 1, v___f_554_);
lean_closure_set(v___f_555_, 2, v_inst_547_);
lean_closure_set(v___f_555_, 3, v___f_553_);
v___f_556_ = lean_alloc_closure((void*)(l_instForInOfForIn_x27___redArg___lam__1), 5, 1);
lean_closure_set(v___f_556_, 0, v___f_555_);
return v___f_556_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite(lean_object* v_m_557_, lean_object* v_n_558_, lean_object* v_00_u03b1_559_, lean_object* v_00_u03b2_560_, lean_object* v_inst_561_, lean_object* v_inst_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_inst_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite___redArg(v_inst_562_, v_inst_563_, v_inst_564_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite___boxed(lean_object* v_m_567_, lean_object* v_n_568_, lean_object* v_00_u03b1_569_, lean_object* v_00_u03b2_570_, lean_object* v_inst_571_, lean_object* v_inst_572_, lean_object* v_inst_573_, lean_object* v_inst_574_, lean_object* v_inst_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l_Std_instForInTotalOfIteratorLoopOfMonadLiftTOfMonadOfFinite(v_m_567_, v_n_568_, v_00_u03b1_569_, v_00_u03b2_570_, v_inst_571_, v_inst_572_, v_inst_573_, v_inst_574_, v_inst_575_);
lean_dec(v_inst_571_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1(lean_object* v_toPure_577_, lean_object* v_____do__lift_578_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = lean_apply_2(v_toPure_577_, lean_box(0), v_____do__lift_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__0(lean_object* v___x_580_, lean_object* v_toPure_581_, lean_object* v_____r_582_){
_start:
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_583_, 0, v___x_580_);
v___x_584_ = lean_apply_2(v_toPure_581_, lean_box(0), v___x_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__2(lean_object* v_f_585_, lean_object* v_toBind_586_, lean_object* v___f_587_, lean_object* v___f_588_, lean_object* v_x1_589_, lean_object* v_x2_590_, lean_object* v_x3_591_){
_start:
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_592_ = lean_apply_1(v_f_585_, v_x1_589_);
lean_inc(v_toBind_586_);
v___x_593_ = lean_apply_4(v_toBind_586_, lean_box(0), lean_box(0), v___x_592_, v___f_587_);
v___x_594_ = lean_apply_4(v_toBind_586_, lean_box(0), lean_box(0), v___x_593_, v___f_588_);
return v___x_594_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg___lam__3(lean_object* v_toPure_595_, lean_object* v_toBind_596_, lean_object* v___f_597_, lean_object* v_inst_598_, lean_object* v___f_599_, lean_object* v_it_600_, lean_object* v_f_601_){
_start:
{
lean_object* v___x_602_; lean_object* v___f_603_; lean_object* v___f_604_; lean_object* v___x_605_; 
v___x_602_ = lean_box(0);
v___f_603_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__0), 3, 2);
lean_closure_set(v___f_603_, 0, v___x_602_);
lean_closure_set(v___f_603_, 1, v_toPure_595_);
v___f_604_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__2), 7, 4);
lean_closure_set(v___f_604_, 0, v_f_601_);
lean_closure_set(v___f_604_, 1, v_toBind_596_);
lean_closure_set(v___f_604_, 2, v___f_603_);
lean_closure_set(v___f_604_, 3, v___f_597_);
v___x_605_ = lean_apply_6(v_inst_598_, v___f_599_, lean_box(0), lean_box(0), v_it_600_, v___x_602_, v___f_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___redArg(lean_object* v_inst_606_, lean_object* v_inst_607_, lean_object* v_inst_608_){
_start:
{
lean_object* v_toApplicative_609_; lean_object* v_toBind_610_; lean_object* v_toPure_611_; lean_object* v___f_612_; lean_object* v___f_613_; lean_object* v___f_614_; 
v_toApplicative_609_ = lean_ctor_get(v_inst_607_, 0);
lean_inc_ref(v_toApplicative_609_);
v_toBind_610_ = lean_ctor_get(v_inst_607_, 1);
lean_inc_n(v_toBind_610_, 2);
lean_dec_ref(v_inst_607_);
v_toPure_611_ = lean_ctor_get(v_toApplicative_609_, 1);
lean_inc_n(v_toPure_611_, 2);
lean_dec_ref(v_toApplicative_609_);
v___f_612_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_612_, 0, v_inst_608_);
lean_closure_set(v___f_612_, 1, v_toBind_610_);
v___f_613_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_613_, 0, v_toPure_611_);
v___f_614_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__3), 7, 5);
lean_closure_set(v___f_614_, 0, v_toPure_611_);
lean_closure_set(v___f_614_, 1, v_toBind_610_);
lean_closure_set(v___f_614_, 2, v___f_613_);
lean_closure_set(v___f_614_, 3, v_inst_606_);
lean_closure_set(v___f_614_, 4, v___f_612_);
return v___f_614_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop(lean_object* v_m_615_, lean_object* v_n_616_, lean_object* v_00_u03b1_617_, lean_object* v_00_u03b2_618_, lean_object* v_inst_619_, lean_object* v_inst_620_, lean_object* v_inst_621_, lean_object* v_inst_622_){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = l_Std_IterM_instForMOfIteratorLoop___redArg(v_inst_620_, v_inst_621_, v_inst_622_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_instForMOfIteratorLoop___boxed(lean_object* v_m_624_, lean_object* v_n_625_, lean_object* v_00_u03b1_626_, lean_object* v_00_u03b2_627_, lean_object* v_inst_628_, lean_object* v_inst_629_, lean_object* v_inst_630_, lean_object* v_inst_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_Std_IterM_instForMOfIteratorLoop(v_m_624_, v_n_625_, v_00_u03b1_626_, v_00_u03b2_627_, v_inst_628_, v_inst_629_, v_inst_630_, v_inst_631_);
lean_dec(v_inst_628_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop___redArg(lean_object* v_inst_633_, lean_object* v_inst_634_, lean_object* v_inst_635_){
_start:
{
lean_object* v_toApplicative_636_; lean_object* v_toBind_637_; lean_object* v_toPure_638_; lean_object* v___f_639_; lean_object* v___f_640_; lean_object* v___f_641_; 
v_toApplicative_636_ = lean_ctor_get(v_inst_633_, 0);
lean_inc_ref(v_toApplicative_636_);
v_toBind_637_ = lean_ctor_get(v_inst_633_, 1);
lean_inc_n(v_toBind_637_, 2);
lean_dec_ref(v_inst_633_);
v_toPure_638_ = lean_ctor_get(v_toApplicative_636_, 1);
lean_inc_n(v_toPure_638_, 2);
lean_dec_ref(v_toApplicative_636_);
v___f_639_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_639_, 0, v_inst_635_);
lean_closure_set(v___f_639_, 1, v_toBind_637_);
v___f_640_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_640_, 0, v_toPure_638_);
v___f_641_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__3), 7, 5);
lean_closure_set(v___f_641_, 0, v_toPure_638_);
lean_closure_set(v___f_641_, 1, v_toBind_637_);
lean_closure_set(v___f_641_, 2, v___f_640_);
lean_closure_set(v___f_641_, 3, v_inst_634_);
lean_closure_set(v___f_641_, 4, v___f_639_);
return v___f_641_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop(lean_object* v_m_642_, lean_object* v_n_643_, lean_object* v_00_u03b1_644_, lean_object* v_00_u03b2_645_, lean_object* v_inst_646_, lean_object* v_inst_647_, lean_object* v_inst_648_, lean_object* v_inst_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_Std_IterM_Partial_instForMOfItreratorLoop___redArg(v_inst_646_, v_inst_648_, v_inst_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_instForMOfItreratorLoop___boxed(lean_object* v_m_651_, lean_object* v_n_652_, lean_object* v_00_u03b1_653_, lean_object* v_00_u03b2_654_, lean_object* v_inst_655_, lean_object* v_inst_656_, lean_object* v_inst_657_, lean_object* v_inst_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l_Std_IterM_Partial_instForMOfItreratorLoop(v_m_651_, v_n_652_, v_00_u03b1_653_, v_00_u03b2_654_, v_inst_655_, v_inst_656_, v_inst_657_, v_inst_658_);
lean_dec(v_inst_656_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite___redArg(lean_object* v_inst_660_, lean_object* v_inst_661_, lean_object* v_inst_662_){
_start:
{
lean_object* v_toApplicative_663_; lean_object* v_toBind_664_; lean_object* v_toPure_665_; lean_object* v___f_666_; lean_object* v___f_667_; lean_object* v___f_668_; 
v_toApplicative_663_ = lean_ctor_get(v_inst_661_, 0);
lean_inc_ref(v_toApplicative_663_);
v_toBind_664_ = lean_ctor_get(v_inst_661_, 1);
lean_inc_n(v_toBind_664_, 2);
lean_dec_ref(v_inst_661_);
v_toPure_665_ = lean_ctor_get(v_toApplicative_663_, 1);
lean_inc_n(v_toPure_665_, 2);
lean_dec_ref(v_toApplicative_663_);
v___f_666_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_666_, 0, v_inst_662_);
lean_closure_set(v___f_666_, 1, v_toBind_664_);
v___f_667_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_667_, 0, v_toPure_665_);
v___f_668_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__3), 7, 5);
lean_closure_set(v___f_668_, 0, v_toPure_665_);
lean_closure_set(v___f_668_, 1, v_toBind_664_);
lean_closure_set(v___f_668_, 2, v___f_667_);
lean_closure_set(v___f_668_, 3, v_inst_660_);
lean_closure_set(v___f_668_, 4, v___f_666_);
return v___f_668_;
}
}
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite(lean_object* v_m_669_, lean_object* v_n_670_, lean_object* v_00_u03b1_671_, lean_object* v_00_u03b2_672_, lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_){
_start:
{
lean_object* v___x_678_; 
v___x_678_ = l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite___redArg(v_inst_674_, v_inst_675_, v_inst_676_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite___boxed(lean_object* v_m_679_, lean_object* v_n_680_, lean_object* v_00_u03b1_681_, lean_object* v_00_u03b2_682_, lean_object* v_inst_683_, lean_object* v_inst_684_, lean_object* v_inst_685_, lean_object* v_inst_686_, lean_object* v_inst_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_Std_instForMTotalOfIteratorLoopOfMonadOfMonadLiftTOfFinite(v_m_679_, v_n_680_, v_00_u03b1_681_, v_00_u03b2_682_, v_inst_683_, v_inst_684_, v_inst_685_, v_inst_686_, v_inst_687_);
lean_dec(v_inst_683_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg___lam__0(lean_object* v_a_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_690_, 0, v_a_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg___lam__3(lean_object* v_toFunctor_691_, lean_object* v_f_692_, lean_object* v___f_693_, lean_object* v_toBind_694_, lean_object* v___f_695_, lean_object* v_x1_696_, lean_object* v_x2_697_, lean_object* v_x3_698_){
_start:
{
lean_object* v_map_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v_map_699_ = lean_ctor_get(v_toFunctor_691_, 0);
lean_inc(v_map_699_);
lean_dec_ref(v_toFunctor_691_);
v___x_700_ = lean_apply_2(v_f_692_, v_x3_698_, v_x1_696_);
v___x_701_ = lean_apply_4(v_map_699_, lean_box(0), lean_box(0), v___f_693_, v___x_700_);
v___x_702_ = lean_apply_4(v_toBind_694_, lean_box(0), lean_box(0), v___x_701_, v___f_695_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_foldM___redArg(lean_object* v_inst_704_, lean_object* v_inst_705_, lean_object* v_inst_706_, lean_object* v_f_707_, lean_object* v_init_708_, lean_object* v_it_709_){
_start:
{
lean_object* v_toApplicative_710_; lean_object* v_toBind_711_; lean_object* v_toFunctor_712_; lean_object* v_toPure_713_; lean_object* v___f_714_; lean_object* v___f_715_; lean_object* v___f_716_; lean_object* v___f_717_; lean_object* v___x_718_; 
v_toApplicative_710_ = lean_ctor_get(v_inst_704_, 0);
lean_inc_ref(v_toApplicative_710_);
v_toBind_711_ = lean_ctor_get(v_inst_704_, 1);
lean_inc_n(v_toBind_711_, 2);
lean_dec_ref(v_inst_704_);
v_toFunctor_712_ = lean_ctor_get(v_toApplicative_710_, 0);
lean_inc_ref(v_toFunctor_712_);
v_toPure_713_ = lean_ctor_get(v_toApplicative_710_, 1);
lean_inc(v_toPure_713_);
lean_dec_ref(v_toApplicative_710_);
v___f_714_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_715_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_715_, 0, v_inst_706_);
lean_closure_set(v___f_715_, 1, v_toBind_711_);
v___f_716_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_716_, 0, v_toPure_713_);
v___f_717_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_717_, 0, v_toFunctor_712_);
lean_closure_set(v___f_717_, 1, v_f_707_);
lean_closure_set(v___f_717_, 2, v___f_714_);
lean_closure_set(v___f_717_, 3, v_toBind_711_);
lean_closure_set(v___f_717_, 4, v___f_716_);
v___x_718_ = lean_apply_6(v_inst_705_, v___f_715_, lean_box(0), lean_box(0), v_it_709_, v_init_708_, v___f_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_foldM(lean_object* v_m_719_, lean_object* v_n_720_, lean_object* v_inst_721_, lean_object* v_00_u03b1_722_, lean_object* v_00_u03b2_723_, lean_object* v_00_u03b3_724_, lean_object* v_inst_725_, lean_object* v_inst_726_, lean_object* v_inst_727_, lean_object* v_f_728_, lean_object* v_init_729_, lean_object* v_it_730_){
_start:
{
lean_object* v_toApplicative_731_; lean_object* v_toBind_732_; lean_object* v_toFunctor_733_; lean_object* v_toPure_734_; lean_object* v___f_735_; lean_object* v___f_736_; lean_object* v___f_737_; lean_object* v___f_738_; lean_object* v___x_739_; 
v_toApplicative_731_ = lean_ctor_get(v_inst_721_, 0);
lean_inc_ref(v_toApplicative_731_);
v_toBind_732_ = lean_ctor_get(v_inst_721_, 1);
lean_inc_n(v_toBind_732_, 2);
lean_dec_ref(v_inst_721_);
v_toFunctor_733_ = lean_ctor_get(v_toApplicative_731_, 0);
lean_inc_ref(v_toFunctor_733_);
v_toPure_734_ = lean_ctor_get(v_toApplicative_731_, 1);
lean_inc(v_toPure_734_);
lean_dec_ref(v_toApplicative_731_);
v___f_735_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_736_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_736_, 0, v_inst_727_);
lean_closure_set(v___f_736_, 1, v_toBind_732_);
v___f_737_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_737_, 0, v_toPure_734_);
v___f_738_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_738_, 0, v_toFunctor_733_);
lean_closure_set(v___f_738_, 1, v_f_728_);
lean_closure_set(v___f_738_, 2, v___f_735_);
lean_closure_set(v___f_738_, 3, v_toBind_732_);
lean_closure_set(v___f_738_, 4, v___f_737_);
v___x_739_ = lean_apply_6(v_inst_726_, v___f_736_, lean_box(0), lean_box(0), v_it_730_, v_init_729_, v___f_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_foldM___boxed(lean_object* v_m_740_, lean_object* v_n_741_, lean_object* v_inst_742_, lean_object* v_00_u03b1_743_, lean_object* v_00_u03b2_744_, lean_object* v_00_u03b3_745_, lean_object* v_inst_746_, lean_object* v_inst_747_, lean_object* v_inst_748_, lean_object* v_f_749_, lean_object* v_init_750_, lean_object* v_it_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_IterM_foldM(v_m_740_, v_n_741_, v_inst_742_, v_00_u03b1_743_, v_00_u03b2_744_, v_00_u03b3_745_, v_inst_746_, v_inst_747_, v_inst_748_, v_f_749_, v_init_750_, v_it_751_);
lean_dec(v_inst_746_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM___redArg(lean_object* v_inst_753_, lean_object* v_inst_754_, lean_object* v_inst_755_, lean_object* v_f_756_, lean_object* v_init_757_, lean_object* v_it_758_){
_start:
{
lean_object* v_toApplicative_759_; lean_object* v_toBind_760_; lean_object* v_toFunctor_761_; lean_object* v_toPure_762_; lean_object* v___f_763_; lean_object* v___f_764_; lean_object* v___f_765_; lean_object* v___f_766_; lean_object* v___x_767_; 
v_toApplicative_759_ = lean_ctor_get(v_inst_753_, 0);
lean_inc_ref(v_toApplicative_759_);
v_toBind_760_ = lean_ctor_get(v_inst_753_, 1);
lean_inc_n(v_toBind_760_, 2);
lean_dec_ref(v_inst_753_);
v_toFunctor_761_ = lean_ctor_get(v_toApplicative_759_, 0);
lean_inc_ref(v_toFunctor_761_);
v_toPure_762_ = lean_ctor_get(v_toApplicative_759_, 1);
lean_inc(v_toPure_762_);
lean_dec_ref(v_toApplicative_759_);
v___f_763_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_764_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_764_, 0, v_inst_755_);
lean_closure_set(v___f_764_, 1, v_toBind_760_);
v___f_765_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_765_, 0, v_toPure_762_);
v___f_766_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_766_, 0, v_toFunctor_761_);
lean_closure_set(v___f_766_, 1, v_f_756_);
lean_closure_set(v___f_766_, 2, v___f_763_);
lean_closure_set(v___f_766_, 3, v_toBind_760_);
lean_closure_set(v___f_766_, 4, v___f_765_);
v___x_767_ = lean_apply_6(v_inst_754_, v___f_764_, lean_box(0), lean_box(0), v_it_758_, v_init_757_, v___f_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM(lean_object* v_m_768_, lean_object* v_n_769_, lean_object* v_inst_770_, lean_object* v_00_u03b1_771_, lean_object* v_00_u03b2_772_, lean_object* v_00_u03b3_773_, lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_f_777_, lean_object* v_init_778_, lean_object* v_it_779_){
_start:
{
lean_object* v_toApplicative_780_; lean_object* v_toBind_781_; lean_object* v_toFunctor_782_; lean_object* v_toPure_783_; lean_object* v___f_784_; lean_object* v___f_785_; lean_object* v___f_786_; lean_object* v___f_787_; lean_object* v___x_788_; 
v_toApplicative_780_ = lean_ctor_get(v_inst_770_, 0);
lean_inc_ref(v_toApplicative_780_);
v_toBind_781_ = lean_ctor_get(v_inst_770_, 1);
lean_inc_n(v_toBind_781_, 2);
lean_dec_ref(v_inst_770_);
v_toFunctor_782_ = lean_ctor_get(v_toApplicative_780_, 0);
lean_inc_ref(v_toFunctor_782_);
v_toPure_783_ = lean_ctor_get(v_toApplicative_780_, 1);
lean_inc(v_toPure_783_);
lean_dec_ref(v_toApplicative_780_);
v___f_784_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_785_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_785_, 0, v_inst_776_);
lean_closure_set(v___f_785_, 1, v_toBind_781_);
v___f_786_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_786_, 0, v_toPure_783_);
v___f_787_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_787_, 0, v_toFunctor_782_);
lean_closure_set(v___f_787_, 1, v_f_777_);
lean_closure_set(v___f_787_, 2, v___f_784_);
lean_closure_set(v___f_787_, 3, v_toBind_781_);
lean_closure_set(v___f_787_, 4, v___f_786_);
v___x_788_ = lean_apply_6(v_inst_775_, v___f_785_, lean_box(0), lean_box(0), v_it_779_, v_init_778_, v___f_787_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_foldM___boxed(lean_object* v_m_789_, lean_object* v_n_790_, lean_object* v_inst_791_, lean_object* v_00_u03b1_792_, lean_object* v_00_u03b2_793_, lean_object* v_00_u03b3_794_, lean_object* v_inst_795_, lean_object* v_inst_796_, lean_object* v_inst_797_, lean_object* v_f_798_, lean_object* v_init_799_, lean_object* v_it_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Std_IterM_Partial_foldM(v_m_789_, v_n_790_, v_inst_791_, v_00_u03b1_792_, v_00_u03b2_793_, v_00_u03b3_794_, v_inst_795_, v_inst_796_, v_inst_797_, v_f_798_, v_init_799_, v_it_800_);
lean_dec(v_inst_795_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM___redArg(lean_object* v_inst_802_, lean_object* v_inst_803_, lean_object* v_inst_804_, lean_object* v_f_805_, lean_object* v_init_806_, lean_object* v_it_807_){
_start:
{
lean_object* v_toApplicative_808_; lean_object* v_toBind_809_; lean_object* v_toFunctor_810_; lean_object* v_toPure_811_; lean_object* v___f_812_; lean_object* v___f_813_; lean_object* v___f_814_; lean_object* v___f_815_; lean_object* v___x_816_; 
v_toApplicative_808_ = lean_ctor_get(v_inst_802_, 0);
lean_inc_ref(v_toApplicative_808_);
v_toBind_809_ = lean_ctor_get(v_inst_802_, 1);
lean_inc_n(v_toBind_809_, 2);
lean_dec_ref(v_inst_802_);
v_toFunctor_810_ = lean_ctor_get(v_toApplicative_808_, 0);
lean_inc_ref(v_toFunctor_810_);
v_toPure_811_ = lean_ctor_get(v_toApplicative_808_, 1);
lean_inc(v_toPure_811_);
lean_dec_ref(v_toApplicative_808_);
v___f_812_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_813_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_813_, 0, v_inst_804_);
lean_closure_set(v___f_813_, 1, v_toBind_809_);
v___f_814_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_814_, 0, v_toPure_811_);
v___f_815_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_815_, 0, v_toFunctor_810_);
lean_closure_set(v___f_815_, 1, v_f_805_);
lean_closure_set(v___f_815_, 2, v___f_812_);
lean_closure_set(v___f_815_, 3, v_toBind_809_);
lean_closure_set(v___f_815_, 4, v___f_814_);
v___x_816_ = lean_apply_6(v_inst_803_, v___f_813_, lean_box(0), lean_box(0), v_it_807_, v_init_806_, v___f_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM(lean_object* v_m_817_, lean_object* v_n_818_, lean_object* v_inst_819_, lean_object* v_00_u03b1_820_, lean_object* v_00_u03b2_821_, lean_object* v_00_u03b3_822_, lean_object* v_inst_823_, lean_object* v_inst_824_, lean_object* v_inst_825_, lean_object* v_inst_826_, lean_object* v_f_827_, lean_object* v_init_828_, lean_object* v_it_829_){
_start:
{
lean_object* v_toApplicative_830_; lean_object* v_toBind_831_; lean_object* v_toFunctor_832_; lean_object* v_toPure_833_; lean_object* v___f_834_; lean_object* v___f_835_; lean_object* v___f_836_; lean_object* v___f_837_; lean_object* v___x_838_; 
v_toApplicative_830_ = lean_ctor_get(v_inst_819_, 0);
lean_inc_ref(v_toApplicative_830_);
v_toBind_831_ = lean_ctor_get(v_inst_819_, 1);
lean_inc_n(v_toBind_831_, 2);
lean_dec_ref(v_inst_819_);
v_toFunctor_832_ = lean_ctor_get(v_toApplicative_830_, 0);
lean_inc_ref(v_toFunctor_832_);
v_toPure_833_ = lean_ctor_get(v_toApplicative_830_, 1);
lean_inc(v_toPure_833_);
lean_dec_ref(v_toApplicative_830_);
v___f_834_ = ((lean_object*)(l_Std_IterM_foldM___redArg___closed__0));
v___f_835_ = lean_alloc_closure((void*)(l_Std_IterM_instForIn_x27___redArg___lam__0), 6, 2);
lean_closure_set(v___f_835_, 0, v_inst_825_);
lean_closure_set(v___f_835_, 1, v_toBind_831_);
v___f_836_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_836_, 0, v_toPure_833_);
v___f_837_ = lean_alloc_closure((void*)(l_Std_IterM_foldM___redArg___lam__3), 8, 5);
lean_closure_set(v___f_837_, 0, v_toFunctor_832_);
lean_closure_set(v___f_837_, 1, v_f_827_);
lean_closure_set(v___f_837_, 2, v___f_834_);
lean_closure_set(v___f_837_, 3, v_toBind_831_);
lean_closure_set(v___f_837_, 4, v___f_836_);
v___x_838_ = lean_apply_6(v_inst_824_, v___f_835_, lean_box(0), lean_box(0), v_it_829_, v_init_828_, v___f_837_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_foldM___boxed(lean_object* v_m_839_, lean_object* v_n_840_, lean_object* v_inst_841_, lean_object* v_00_u03b1_842_, lean_object* v_00_u03b2_843_, lean_object* v_00_u03b3_844_, lean_object* v_inst_845_, lean_object* v_inst_846_, lean_object* v_inst_847_, lean_object* v_inst_848_, lean_object* v_f_849_, lean_object* v_init_850_, lean_object* v_it_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l_Std_IterM_Total_foldM(v_m_839_, v_n_840_, v_inst_841_, v_00_u03b1_842_, v_00_u03b2_843_, v_00_u03b3_844_, v_inst_845_, v_inst_846_, v_inst_847_, v_inst_848_, v_f_849_, v_init_850_, v_it_851_);
lean_dec(v_inst_845_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg___lam__0(lean_object* v_toBind_853_, lean_object* v_x_854_, lean_object* v_x_855_, lean_object* v_f_856_, lean_object* v_x_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = lean_apply_4(v_toBind_853_, lean_box(0), lean_box(0), v_x_857_, v_f_856_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg___lam__2(lean_object* v_f_859_, lean_object* v_toPure_860_, lean_object* v_toBind_861_, lean_object* v___f_862_, lean_object* v_x1_863_, lean_object* v_x2_864_, lean_object* v_x3_865_){
_start:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_866_ = lean_apply_2(v_f_859_, v_x3_865_, v_x1_863_);
v___x_867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_867_, 0, v___x_866_);
v___x_868_ = lean_apply_2(v_toPure_860_, lean_box(0), v___x_867_);
v___x_869_ = lean_apply_4(v_toBind_861_, lean_box(0), lean_box(0), v___x_868_, v___f_862_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_fold___redArg(lean_object* v_inst_870_, lean_object* v_inst_871_, lean_object* v_f_872_, lean_object* v_init_873_, lean_object* v_it_874_){
_start:
{
lean_object* v_toApplicative_875_; lean_object* v_toBind_876_; lean_object* v_toPure_877_; lean_object* v___f_878_; lean_object* v___f_879_; lean_object* v___f_880_; lean_object* v___x_881_; 
v_toApplicative_875_ = lean_ctor_get(v_inst_870_, 0);
lean_inc_ref(v_toApplicative_875_);
v_toBind_876_ = lean_ctor_get(v_inst_870_, 1);
lean_inc_n(v_toBind_876_, 2);
lean_dec_ref(v_inst_870_);
v_toPure_877_ = lean_ctor_get(v_toApplicative_875_, 1);
lean_inc_n(v_toPure_877_, 2);
lean_dec_ref(v_toApplicative_875_);
v___f_878_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_878_, 0, v_toBind_876_);
v___f_879_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_879_, 0, v_toPure_877_);
v___f_880_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_880_, 0, v_f_872_);
lean_closure_set(v___f_880_, 1, v_toPure_877_);
lean_closure_set(v___f_880_, 2, v_toBind_876_);
lean_closure_set(v___f_880_, 3, v___f_879_);
v___x_881_ = lean_apply_6(v_inst_871_, v___f_878_, lean_box(0), lean_box(0), v_it_874_, v_init_873_, v___f_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_fold(lean_object* v_m_882_, lean_object* v_00_u03b1_883_, lean_object* v_00_u03b2_884_, lean_object* v_00_u03b3_885_, lean_object* v_inst_886_, lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_f_889_, lean_object* v_init_890_, lean_object* v_it_891_){
_start:
{
lean_object* v_toApplicative_892_; lean_object* v_toBind_893_; lean_object* v_toPure_894_; lean_object* v___f_895_; lean_object* v___f_896_; lean_object* v___f_897_; lean_object* v___x_898_; 
v_toApplicative_892_ = lean_ctor_get(v_inst_886_, 0);
lean_inc_ref(v_toApplicative_892_);
v_toBind_893_ = lean_ctor_get(v_inst_886_, 1);
lean_inc_n(v_toBind_893_, 2);
lean_dec_ref(v_inst_886_);
v_toPure_894_ = lean_ctor_get(v_toApplicative_892_, 1);
lean_inc_n(v_toPure_894_, 2);
lean_dec_ref(v_toApplicative_892_);
v___f_895_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_895_, 0, v_toBind_893_);
v___f_896_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_896_, 0, v_toPure_894_);
v___f_897_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_897_, 0, v_f_889_);
lean_closure_set(v___f_897_, 1, v_toPure_894_);
lean_closure_set(v___f_897_, 2, v_toBind_893_);
lean_closure_set(v___f_897_, 3, v___f_896_);
v___x_898_ = lean_apply_6(v_inst_888_, v___f_895_, lean_box(0), lean_box(0), v_it_891_, v_init_890_, v___f_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_fold___boxed(lean_object* v_m_899_, lean_object* v_00_u03b1_900_, lean_object* v_00_u03b2_901_, lean_object* v_00_u03b3_902_, lean_object* v_inst_903_, lean_object* v_inst_904_, lean_object* v_inst_905_, lean_object* v_f_906_, lean_object* v_init_907_, lean_object* v_it_908_){
_start:
{
lean_object* v_res_909_; 
v_res_909_ = l_Std_IterM_fold(v_m_899_, v_00_u03b1_900_, v_00_u03b2_901_, v_00_u03b3_902_, v_inst_903_, v_inst_904_, v_inst_905_, v_f_906_, v_init_907_, v_it_908_);
lean_dec(v_inst_904_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold___redArg(lean_object* v_inst_910_, lean_object* v_inst_911_, lean_object* v_f_912_, lean_object* v_init_913_, lean_object* v_it_914_){
_start:
{
lean_object* v_toApplicative_915_; lean_object* v_toBind_916_; lean_object* v_toPure_917_; lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___f_920_; lean_object* v___x_921_; 
v_toApplicative_915_ = lean_ctor_get(v_inst_910_, 0);
lean_inc_ref(v_toApplicative_915_);
v_toBind_916_ = lean_ctor_get(v_inst_910_, 1);
lean_inc_n(v_toBind_916_, 2);
lean_dec_ref(v_inst_910_);
v_toPure_917_ = lean_ctor_get(v_toApplicative_915_, 1);
lean_inc_n(v_toPure_917_, 2);
lean_dec_ref(v_toApplicative_915_);
v___f_918_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_918_, 0, v_toBind_916_);
v___f_919_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_919_, 0, v_toPure_917_);
v___f_920_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_920_, 0, v_f_912_);
lean_closure_set(v___f_920_, 1, v_toPure_917_);
lean_closure_set(v___f_920_, 2, v_toBind_916_);
lean_closure_set(v___f_920_, 3, v___f_919_);
v___x_921_ = lean_apply_6(v_inst_911_, v___f_918_, lean_box(0), lean_box(0), v_it_914_, v_init_913_, v___f_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold(lean_object* v_m_922_, lean_object* v_00_u03b1_923_, lean_object* v_00_u03b2_924_, lean_object* v_00_u03b3_925_, lean_object* v_inst_926_, lean_object* v_inst_927_, lean_object* v_inst_928_, lean_object* v_f_929_, lean_object* v_init_930_, lean_object* v_it_931_){
_start:
{
lean_object* v_toApplicative_932_; lean_object* v_toBind_933_; lean_object* v_toPure_934_; lean_object* v___f_935_; lean_object* v___f_936_; lean_object* v___f_937_; lean_object* v___x_938_; 
v_toApplicative_932_ = lean_ctor_get(v_inst_926_, 0);
lean_inc_ref(v_toApplicative_932_);
v_toBind_933_ = lean_ctor_get(v_inst_926_, 1);
lean_inc_n(v_toBind_933_, 2);
lean_dec_ref(v_inst_926_);
v_toPure_934_ = lean_ctor_get(v_toApplicative_932_, 1);
lean_inc_n(v_toPure_934_, 2);
lean_dec_ref(v_toApplicative_932_);
v___f_935_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_935_, 0, v_toBind_933_);
v___f_936_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_936_, 0, v_toPure_934_);
v___f_937_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_937_, 0, v_f_929_);
lean_closure_set(v___f_937_, 1, v_toPure_934_);
lean_closure_set(v___f_937_, 2, v_toBind_933_);
lean_closure_set(v___f_937_, 3, v___f_936_);
v___x_938_ = lean_apply_6(v_inst_928_, v___f_935_, lean_box(0), lean_box(0), v_it_931_, v_init_930_, v___f_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_fold___boxed(lean_object* v_m_939_, lean_object* v_00_u03b1_940_, lean_object* v_00_u03b2_941_, lean_object* v_00_u03b3_942_, lean_object* v_inst_943_, lean_object* v_inst_944_, lean_object* v_inst_945_, lean_object* v_f_946_, lean_object* v_init_947_, lean_object* v_it_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l_Std_IterM_Partial_fold(v_m_939_, v_00_u03b1_940_, v_00_u03b2_941_, v_00_u03b3_942_, v_inst_943_, v_inst_944_, v_inst_945_, v_f_946_, v_init_947_, v_it_948_);
lean_dec(v_inst_944_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold___redArg(lean_object* v_inst_950_, lean_object* v_inst_951_, lean_object* v_f_952_, lean_object* v_init_953_, lean_object* v_it_954_){
_start:
{
lean_object* v_toApplicative_955_; lean_object* v_toBind_956_; lean_object* v_toPure_957_; lean_object* v___f_958_; lean_object* v___f_959_; lean_object* v___f_960_; lean_object* v___x_961_; 
v_toApplicative_955_ = lean_ctor_get(v_inst_950_, 0);
lean_inc_ref(v_toApplicative_955_);
v_toBind_956_ = lean_ctor_get(v_inst_950_, 1);
lean_inc_n(v_toBind_956_, 2);
lean_dec_ref(v_inst_950_);
v_toPure_957_ = lean_ctor_get(v_toApplicative_955_, 1);
lean_inc_n(v_toPure_957_, 2);
lean_dec_ref(v_toApplicative_955_);
v___f_958_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_958_, 0, v_toBind_956_);
v___f_959_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_959_, 0, v_toPure_957_);
v___f_960_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_960_, 0, v_f_952_);
lean_closure_set(v___f_960_, 1, v_toPure_957_);
lean_closure_set(v___f_960_, 2, v_toBind_956_);
lean_closure_set(v___f_960_, 3, v___f_959_);
v___x_961_ = lean_apply_6(v_inst_951_, v___f_958_, lean_box(0), lean_box(0), v_it_954_, v_init_953_, v___f_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold(lean_object* v_m_962_, lean_object* v_00_u03b1_963_, lean_object* v_00_u03b2_964_, lean_object* v_00_u03b3_965_, lean_object* v_inst_966_, lean_object* v_inst_967_, lean_object* v_inst_968_, lean_object* v_inst_969_, lean_object* v_f_970_, lean_object* v_init_971_, lean_object* v_it_972_){
_start:
{
lean_object* v_toApplicative_973_; lean_object* v_toBind_974_; lean_object* v_toPure_975_; lean_object* v___f_976_; lean_object* v___f_977_; lean_object* v___f_978_; lean_object* v___x_979_; 
v_toApplicative_973_ = lean_ctor_get(v_inst_966_, 0);
lean_inc_ref(v_toApplicative_973_);
v_toBind_974_ = lean_ctor_get(v_inst_966_, 1);
lean_inc_n(v_toBind_974_, 2);
lean_dec_ref(v_inst_966_);
v_toPure_975_ = lean_ctor_get(v_toApplicative_973_, 1);
lean_inc_n(v_toPure_975_, 2);
lean_dec_ref(v_toApplicative_973_);
v___f_976_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_976_, 0, v_toBind_974_);
v___f_977_ = lean_alloc_closure((void*)(l_Std_IteratorLoop_finiteForIn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_977_, 0, v_toPure_975_);
v___f_978_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__2), 7, 4);
lean_closure_set(v___f_978_, 0, v_f_970_);
lean_closure_set(v___f_978_, 1, v_toPure_975_);
lean_closure_set(v___f_978_, 2, v_toBind_974_);
lean_closure_set(v___f_978_, 3, v___f_977_);
v___x_979_ = lean_apply_6(v_inst_968_, v___f_976_, lean_box(0), lean_box(0), v_it_972_, v_init_971_, v___f_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_fold___boxed(lean_object* v_m_980_, lean_object* v_00_u03b1_981_, lean_object* v_00_u03b2_982_, lean_object* v_00_u03b3_983_, lean_object* v_inst_984_, lean_object* v_inst_985_, lean_object* v_inst_986_, lean_object* v_inst_987_, lean_object* v_f_988_, lean_object* v_init_989_, lean_object* v_it_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Std_IterM_Total_fold(v_m_980_, v_00_u03b1_981_, v_00_u03b2_982_, v_00_u03b3_983_, v_inst_984_, v_inst_985_, v_inst_986_, v_inst_987_, v_f_988_, v_init_989_, v_it_990_);
lean_dec(v_inst_985_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg___lam__2(lean_object* v___x_992_, lean_object* v_toPure_993_, lean_object* v_toBind_994_, lean_object* v___f_995_, lean_object* v_x1_996_, lean_object* v_x2_997_, lean_object* v_x3_998_){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_999_, 0, v___x_992_);
v___x_1000_ = lean_apply_2(v_toPure_993_, lean_box(0), v___x_999_);
v___x_1001_ = lean_apply_4(v_toBind_994_, lean_box(0), lean_box(0), v___x_1000_, v___f_995_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg___lam__2___boxed(lean_object* v___x_1002_, lean_object* v_toPure_1003_, lean_object* v_toBind_1004_, lean_object* v___f_1005_, lean_object* v_x1_1006_, lean_object* v_x2_1007_, lean_object* v_x3_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l_Std_IterM_drain___redArg___lam__2(v___x_1002_, v_toPure_1003_, v_toBind_1004_, v___f_1005_, v_x1_1006_, v_x2_1007_, v_x3_1008_);
lean_dec(v_x1_1006_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_drain___redArg(lean_object* v_inst_1010_, lean_object* v_it_1011_, lean_object* v_inst_1012_){
_start:
{
lean_object* v_toApplicative_1013_; lean_object* v_toBind_1014_; lean_object* v_toPure_1015_; lean_object* v___x_1016_; lean_object* v___f_1017_; lean_object* v___f_1018_; lean_object* v___f_1019_; lean_object* v___x_1020_; 
v_toApplicative_1013_ = lean_ctor_get(v_inst_1010_, 0);
lean_inc_ref(v_toApplicative_1013_);
v_toBind_1014_ = lean_ctor_get(v_inst_1010_, 1);
lean_inc_n(v_toBind_1014_, 2);
lean_dec_ref(v_inst_1010_);
v_toPure_1015_ = lean_ctor_get(v_toApplicative_1013_, 1);
lean_inc_n(v_toPure_1015_, 2);
lean_dec_ref(v_toApplicative_1013_);
v___x_1016_ = lean_box(0);
v___f_1017_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1017_, 0, v_toBind_1014_);
v___f_1018_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1018_, 0, v_toPure_1015_);
v___f_1019_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1019_, 0, v___x_1016_);
lean_closure_set(v___f_1019_, 1, v_toPure_1015_);
lean_closure_set(v___f_1019_, 2, v_toBind_1014_);
lean_closure_set(v___f_1019_, 3, v___f_1018_);
v___x_1020_ = lean_apply_6(v_inst_1012_, v___f_1017_, lean_box(0), lean_box(0), v_it_1011_, v___x_1016_, v___f_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_drain(lean_object* v_00_u03b1_1021_, lean_object* v_m_1022_, lean_object* v_inst_1023_, lean_object* v_00_u03b2_1024_, lean_object* v_inst_1025_, lean_object* v_it_1026_, lean_object* v_inst_1027_){
_start:
{
lean_object* v_toApplicative_1028_; lean_object* v_toBind_1029_; lean_object* v_toPure_1030_; lean_object* v___x_1031_; lean_object* v___f_1032_; lean_object* v___f_1033_; lean_object* v___f_1034_; lean_object* v___x_1035_; 
v_toApplicative_1028_ = lean_ctor_get(v_inst_1023_, 0);
lean_inc_ref(v_toApplicative_1028_);
v_toBind_1029_ = lean_ctor_get(v_inst_1023_, 1);
lean_inc_n(v_toBind_1029_, 2);
lean_dec_ref(v_inst_1023_);
v_toPure_1030_ = lean_ctor_get(v_toApplicative_1028_, 1);
lean_inc_n(v_toPure_1030_, 2);
lean_dec_ref(v_toApplicative_1028_);
v___x_1031_ = lean_box(0);
v___f_1032_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1032_, 0, v_toBind_1029_);
v___f_1033_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1033_, 0, v_toPure_1030_);
v___f_1034_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1034_, 0, v___x_1031_);
lean_closure_set(v___f_1034_, 1, v_toPure_1030_);
lean_closure_set(v___f_1034_, 2, v_toBind_1029_);
lean_closure_set(v___f_1034_, 3, v___f_1033_);
v___x_1035_ = lean_apply_6(v_inst_1027_, v___f_1032_, lean_box(0), lean_box(0), v_it_1026_, v___x_1031_, v___f_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_drain___boxed(lean_object* v_00_u03b1_1036_, lean_object* v_m_1037_, lean_object* v_inst_1038_, lean_object* v_00_u03b2_1039_, lean_object* v_inst_1040_, lean_object* v_it_1041_, lean_object* v_inst_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l_Std_IterM_drain(v_00_u03b1_1036_, v_m_1037_, v_inst_1038_, v_00_u03b2_1039_, v_inst_1040_, v_it_1041_, v_inst_1042_);
lean_dec(v_inst_1040_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain___redArg(lean_object* v_inst_1044_, lean_object* v_it_1045_, lean_object* v_inst_1046_){
_start:
{
lean_object* v_toApplicative_1047_; lean_object* v_toBind_1048_; lean_object* v_toPure_1049_; lean_object* v___x_1050_; lean_object* v___f_1051_; lean_object* v___f_1052_; lean_object* v___f_1053_; lean_object* v___x_1054_; 
v_toApplicative_1047_ = lean_ctor_get(v_inst_1044_, 0);
lean_inc_ref(v_toApplicative_1047_);
v_toBind_1048_ = lean_ctor_get(v_inst_1044_, 1);
lean_inc_n(v_toBind_1048_, 2);
lean_dec_ref(v_inst_1044_);
v_toPure_1049_ = lean_ctor_get(v_toApplicative_1047_, 1);
lean_inc_n(v_toPure_1049_, 2);
lean_dec_ref(v_toApplicative_1047_);
v___x_1050_ = lean_box(0);
v___f_1051_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1051_, 0, v_toBind_1048_);
v___f_1052_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1052_, 0, v_toPure_1049_);
v___f_1053_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1053_, 0, v___x_1050_);
lean_closure_set(v___f_1053_, 1, v_toPure_1049_);
lean_closure_set(v___f_1053_, 2, v_toBind_1048_);
lean_closure_set(v___f_1053_, 3, v___f_1052_);
v___x_1054_ = lean_apply_6(v_inst_1046_, v___f_1051_, lean_box(0), lean_box(0), v_it_1045_, v___x_1050_, v___f_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain(lean_object* v_00_u03b1_1055_, lean_object* v_m_1056_, lean_object* v_inst_1057_, lean_object* v_00_u03b2_1058_, lean_object* v_inst_1059_, lean_object* v_it_1060_, lean_object* v_inst_1061_){
_start:
{
lean_object* v_toApplicative_1062_; lean_object* v_toBind_1063_; lean_object* v_toPure_1064_; lean_object* v___x_1065_; lean_object* v___f_1066_; lean_object* v___f_1067_; lean_object* v___f_1068_; lean_object* v___x_1069_; 
v_toApplicative_1062_ = lean_ctor_get(v_inst_1057_, 0);
lean_inc_ref(v_toApplicative_1062_);
v_toBind_1063_ = lean_ctor_get(v_inst_1057_, 1);
lean_inc_n(v_toBind_1063_, 2);
lean_dec_ref(v_inst_1057_);
v_toPure_1064_ = lean_ctor_get(v_toApplicative_1062_, 1);
lean_inc_n(v_toPure_1064_, 2);
lean_dec_ref(v_toApplicative_1062_);
v___x_1065_ = lean_box(0);
v___f_1066_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1066_, 0, v_toBind_1063_);
v___f_1067_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1067_, 0, v_toPure_1064_);
v___f_1068_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1068_, 0, v___x_1065_);
lean_closure_set(v___f_1068_, 1, v_toPure_1064_);
lean_closure_set(v___f_1068_, 2, v_toBind_1063_);
lean_closure_set(v___f_1068_, 3, v___f_1067_);
v___x_1069_ = lean_apply_6(v_inst_1061_, v___f_1066_, lean_box(0), lean_box(0), v_it_1060_, v___x_1065_, v___f_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_drain___boxed(lean_object* v_00_u03b1_1070_, lean_object* v_m_1071_, lean_object* v_inst_1072_, lean_object* v_00_u03b2_1073_, lean_object* v_inst_1074_, lean_object* v_it_1075_, lean_object* v_inst_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_Std_IterM_Partial_drain(v_00_u03b1_1070_, v_m_1071_, v_inst_1072_, v_00_u03b2_1073_, v_inst_1074_, v_it_1075_, v_inst_1076_);
lean_dec(v_inst_1074_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain___redArg(lean_object* v_inst_1078_, lean_object* v_it_1079_, lean_object* v_inst_1080_){
_start:
{
lean_object* v_toApplicative_1081_; lean_object* v_toBind_1082_; lean_object* v_toPure_1083_; lean_object* v___x_1084_; lean_object* v___f_1085_; lean_object* v___f_1086_; lean_object* v___f_1087_; lean_object* v___x_1088_; 
v_toApplicative_1081_ = lean_ctor_get(v_inst_1078_, 0);
lean_inc_ref(v_toApplicative_1081_);
v_toBind_1082_ = lean_ctor_get(v_inst_1078_, 1);
lean_inc_n(v_toBind_1082_, 2);
lean_dec_ref(v_inst_1078_);
v_toPure_1083_ = lean_ctor_get(v_toApplicative_1081_, 1);
lean_inc_n(v_toPure_1083_, 2);
lean_dec_ref(v_toApplicative_1081_);
v___x_1084_ = lean_box(0);
v___f_1085_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1085_, 0, v_toBind_1082_);
v___f_1086_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1086_, 0, v_toPure_1083_);
v___f_1087_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1087_, 0, v___x_1084_);
lean_closure_set(v___f_1087_, 1, v_toPure_1083_);
lean_closure_set(v___f_1087_, 2, v_toBind_1082_);
lean_closure_set(v___f_1087_, 3, v___f_1086_);
v___x_1088_ = lean_apply_6(v_inst_1080_, v___f_1085_, lean_box(0), lean_box(0), v_it_1079_, v___x_1084_, v___f_1087_);
return v___x_1088_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain(lean_object* v_00_u03b1_1089_, lean_object* v_m_1090_, lean_object* v_inst_1091_, lean_object* v_00_u03b2_1092_, lean_object* v_inst_1093_, lean_object* v_inst_1094_, lean_object* v_it_1095_, lean_object* v_inst_1096_){
_start:
{
lean_object* v_toApplicative_1097_; lean_object* v_toBind_1098_; lean_object* v_toPure_1099_; lean_object* v___x_1100_; lean_object* v___f_1101_; lean_object* v___f_1102_; lean_object* v___f_1103_; lean_object* v___x_1104_; 
v_toApplicative_1097_ = lean_ctor_get(v_inst_1091_, 0);
lean_inc_ref(v_toApplicative_1097_);
v_toBind_1098_ = lean_ctor_get(v_inst_1091_, 1);
lean_inc_n(v_toBind_1098_, 2);
lean_dec_ref(v_inst_1091_);
v_toPure_1099_ = lean_ctor_get(v_toApplicative_1097_, 1);
lean_inc_n(v_toPure_1099_, 2);
lean_dec_ref(v_toApplicative_1097_);
v___x_1100_ = lean_box(0);
v___f_1101_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1101_, 0, v_toBind_1098_);
v___f_1102_ = lean_alloc_closure((void*)(l_Std_IterM_instForMOfIteratorLoop___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1102_, 0, v_toPure_1099_);
v___f_1103_ = lean_alloc_closure((void*)(l_Std_IterM_drain___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1103_, 0, v___x_1100_);
lean_closure_set(v___f_1103_, 1, v_toPure_1099_);
lean_closure_set(v___f_1103_, 2, v_toBind_1098_);
lean_closure_set(v___f_1103_, 3, v___f_1102_);
v___x_1104_ = lean_apply_6(v_inst_1096_, v___f_1101_, lean_box(0), lean_box(0), v_it_1095_, v___x_1100_, v___f_1103_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_drain___boxed(lean_object* v_00_u03b1_1105_, lean_object* v_m_1106_, lean_object* v_inst_1107_, lean_object* v_00_u03b2_1108_, lean_object* v_inst_1109_, lean_object* v_inst_1110_, lean_object* v_it_1111_, lean_object* v_inst_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_Std_IterM_Total_drain(v_00_u03b1_1105_, v_m_1106_, v_inst_1107_, v_00_u03b2_1108_, v_inst_1109_, v_inst_1110_, v_it_1111_, v_inst_1112_);
lean_dec(v_inst_1109_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__1(lean_object* v_toPure_1114_, lean_object* v_____do__lift_1115_){
_start:
{
lean_object* v___x_1116_; 
v___x_1116_ = lean_apply_2(v_toPure_1114_, lean_box(0), v_____do__lift_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__0(uint8_t v___x_1117_, lean_object* v_toPure_1118_, uint8_t v_____do__lift_1119_){
_start:
{
if (v_____do__lift_1119_ == 0)
{
lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; 
v___x_1120_ = lean_box(v___x_1117_);
v___x_1121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1121_, 0, v___x_1120_);
v___x_1122_ = lean_apply_2(v_toPure_1118_, lean_box(0), v___x_1121_);
return v___x_1122_;
}
else
{
lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1123_ = lean_box(v_____do__lift_1119_);
v___x_1124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
v___x_1125_ = lean_apply_2(v_toPure_1118_, lean_box(0), v___x_1124_);
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__0___boxed(lean_object* v___x_1126_, lean_object* v_toPure_1127_, lean_object* v_____do__lift_1128_){
_start:
{
uint8_t v___x_155__boxed_1129_; uint8_t v_____do__lift_156__boxed_1130_; lean_object* v_res_1131_; 
v___x_155__boxed_1129_ = lean_unbox(v___x_1126_);
v_____do__lift_156__boxed_1130_ = lean_unbox(v_____do__lift_1128_);
v_res_1131_ = l_Std_IterM_anyM___redArg___lam__0(v___x_155__boxed_1129_, v_toPure_1127_, v_____do__lift_156__boxed_1130_);
return v_res_1131_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__2(lean_object* v_p_1132_, lean_object* v_toBind_1133_, lean_object* v___f_1134_, lean_object* v___f_1135_, lean_object* v_x1_1136_, lean_object* v_x2_1137_, uint8_t v_x3_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1139_ = lean_apply_1(v_p_1132_, v_x1_1136_);
lean_inc(v_toBind_1133_);
v___x_1140_ = lean_apply_4(v_toBind_1133_, lean_box(0), lean_box(0), v___x_1139_, v___f_1134_);
v___x_1141_ = lean_apply_4(v_toBind_1133_, lean_box(0), lean_box(0), v___x_1140_, v___f_1135_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg___lam__2___boxed(lean_object* v_p_1142_, lean_object* v_toBind_1143_, lean_object* v___f_1144_, lean_object* v___f_1145_, lean_object* v_x1_1146_, lean_object* v_x2_1147_, lean_object* v_x3_1148_){
_start:
{
uint8_t v_x3_177__boxed_1149_; lean_object* v_res_1150_; 
v_x3_177__boxed_1149_ = lean_unbox(v_x3_1148_);
v_res_1150_ = l_Std_IterM_anyM___redArg___lam__2(v_p_1142_, v_toBind_1143_, v___f_1144_, v___f_1145_, v_x1_1146_, v_x2_1147_, v_x3_177__boxed_1149_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___redArg(lean_object* v_inst_1151_, lean_object* v_inst_1152_, lean_object* v_p_1153_, lean_object* v_it_1154_){
_start:
{
lean_object* v_toApplicative_1155_; lean_object* v_toBind_1156_; lean_object* v_toPure_1157_; lean_object* v___f_1158_; lean_object* v___f_1159_; uint8_t v___x_1160_; lean_object* v___x_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v_toApplicative_1155_ = lean_ctor_get(v_inst_1151_, 0);
lean_inc_ref(v_toApplicative_1155_);
v_toBind_1156_ = lean_ctor_get(v_inst_1151_, 1);
lean_inc_n(v_toBind_1156_, 2);
lean_dec_ref(v_inst_1151_);
v_toPure_1157_ = lean_ctor_get(v_toApplicative_1155_, 1);
lean_inc_n(v_toPure_1157_, 2);
lean_dec_ref(v_toApplicative_1155_);
v___f_1158_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1158_, 0, v_toBind_1156_);
v___f_1159_ = lean_alloc_closure((void*)(l_Std_IterM_anyM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1159_, 0, v_toPure_1157_);
v___x_1160_ = 0;
v___x_1161_ = lean_box(v___x_1160_);
v___f_1162_ = lean_alloc_closure((void*)(l_Std_IterM_anyM___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1162_, 0, v___x_1161_);
lean_closure_set(v___f_1162_, 1, v_toPure_1157_);
v___f_1163_ = lean_alloc_closure((void*)(l_Std_IterM_anyM___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1163_, 0, v_p_1153_);
lean_closure_set(v___f_1163_, 1, v_toBind_1156_);
lean_closure_set(v___f_1163_, 2, v___f_1162_);
lean_closure_set(v___f_1163_, 3, v___f_1159_);
v___x_1164_ = lean_box(v___x_1160_);
v___x_1165_ = lean_apply_6(v_inst_1152_, v___f_1158_, lean_box(0), lean_box(0), v_it_1154_, v___x_1164_, v___f_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM(lean_object* v_00_u03b1_1166_, lean_object* v_00_u03b2_1167_, lean_object* v_m_1168_, lean_object* v_inst_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_, lean_object* v_p_1172_, lean_object* v_it_1173_){
_start:
{
lean_object* v___x_1174_; 
v___x_1174_ = l_Std_IterM_anyM___redArg(v_inst_1169_, v_inst_1171_, v_p_1172_, v_it_1173_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_anyM___boxed(lean_object* v_00_u03b1_1175_, lean_object* v_00_u03b2_1176_, lean_object* v_m_1177_, lean_object* v_inst_1178_, lean_object* v_inst_1179_, lean_object* v_inst_1180_, lean_object* v_p_1181_, lean_object* v_it_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l_Std_IterM_anyM(v_00_u03b1_1175_, v_00_u03b2_1176_, v_m_1177_, v_inst_1178_, v_inst_1179_, v_inst_1180_, v_p_1181_, v_it_1182_);
lean_dec(v_inst_1179_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM___redArg(lean_object* v_inst_1184_, lean_object* v_inst_1185_, lean_object* v_p_1186_, lean_object* v_it_1187_){
_start:
{
lean_object* v___x_1188_; 
v___x_1188_ = l_Std_IterM_anyM___redArg(v_inst_1184_, v_inst_1185_, v_p_1186_, v_it_1187_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM(lean_object* v_00_u03b1_1189_, lean_object* v_00_u03b2_1190_, lean_object* v_m_1191_, lean_object* v_inst_1192_, lean_object* v_inst_1193_, lean_object* v_inst_1194_, lean_object* v_p_1195_, lean_object* v_it_1196_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Std_IterM_anyM___redArg(v_inst_1192_, v_inst_1194_, v_p_1195_, v_it_1196_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_anyM___boxed(lean_object* v_00_u03b1_1198_, lean_object* v_00_u03b2_1199_, lean_object* v_m_1200_, lean_object* v_inst_1201_, lean_object* v_inst_1202_, lean_object* v_inst_1203_, lean_object* v_p_1204_, lean_object* v_it_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l_Std_IterM_Partial_anyM(v_00_u03b1_1198_, v_00_u03b2_1199_, v_m_1200_, v_inst_1201_, v_inst_1202_, v_inst_1203_, v_p_1204_, v_it_1205_);
lean_dec(v_inst_1202_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM___redArg(lean_object* v_inst_1207_, lean_object* v_inst_1208_, lean_object* v_p_1209_, lean_object* v_it_1210_){
_start:
{
lean_object* v___x_1211_; 
v___x_1211_ = l_Std_IterM_anyM___redArg(v_inst_1207_, v_inst_1208_, v_p_1209_, v_it_1210_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM(lean_object* v_00_u03b1_1212_, lean_object* v_00_u03b2_1213_, lean_object* v_m_1214_, lean_object* v_inst_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_, lean_object* v_inst_1218_, lean_object* v_p_1219_, lean_object* v_it_1220_){
_start:
{
lean_object* v___x_1221_; 
v___x_1221_ = l_Std_IterM_anyM___redArg(v_inst_1215_, v_inst_1217_, v_p_1219_, v_it_1220_);
return v___x_1221_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_anyM___boxed(lean_object* v_00_u03b1_1222_, lean_object* v_00_u03b2_1223_, lean_object* v_m_1224_, lean_object* v_inst_1225_, lean_object* v_inst_1226_, lean_object* v_inst_1227_, lean_object* v_inst_1228_, lean_object* v_p_1229_, lean_object* v_it_1230_){
_start:
{
lean_object* v_res_1231_; 
v_res_1231_ = l_Std_IterM_Total_anyM(v_00_u03b1_1222_, v_00_u03b2_1223_, v_m_1224_, v_inst_1225_, v_inst_1226_, v_inst_1227_, v_inst_1228_, v_p_1229_, v_it_1230_);
lean_dec(v_inst_1226_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_any___redArg___lam__0(lean_object* v_p_1232_, lean_object* v_toPure_1233_, lean_object* v_x_1234_){
_start:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1235_ = lean_apply_1(v_p_1232_, v_x_1234_);
v___x_1236_ = lean_apply_2(v_toPure_1233_, lean_box(0), v___x_1235_);
return v___x_1236_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_any___redArg(lean_object* v_inst_1237_, lean_object* v_inst_1238_, lean_object* v_p_1239_, lean_object* v_it_1240_){
_start:
{
lean_object* v_toApplicative_1241_; lean_object* v_toPure_1242_; lean_object* v___f_1243_; lean_object* v___x_1244_; 
v_toApplicative_1241_ = lean_ctor_get(v_inst_1237_, 0);
v_toPure_1242_ = lean_ctor_get(v_toApplicative_1241_, 1);
lean_inc(v_toPure_1242_);
v___f_1243_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1243_, 0, v_p_1239_);
lean_closure_set(v___f_1243_, 1, v_toPure_1242_);
v___x_1244_ = l_Std_IterM_anyM___redArg(v_inst_1237_, v_inst_1238_, v___f_1243_, v_it_1240_);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_any(lean_object* v_00_u03b1_1245_, lean_object* v_00_u03b2_1246_, lean_object* v_m_1247_, lean_object* v_inst_1248_, lean_object* v_inst_1249_, lean_object* v_inst_1250_, lean_object* v_p_1251_, lean_object* v_it_1252_){
_start:
{
lean_object* v_toApplicative_1253_; lean_object* v_toPure_1254_; lean_object* v___f_1255_; lean_object* v___x_1256_; 
v_toApplicative_1253_ = lean_ctor_get(v_inst_1248_, 0);
v_toPure_1254_ = lean_ctor_get(v_toApplicative_1253_, 1);
lean_inc(v_toPure_1254_);
v___f_1255_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1255_, 0, v_p_1251_);
lean_closure_set(v___f_1255_, 1, v_toPure_1254_);
v___x_1256_ = l_Std_IterM_anyM___redArg(v_inst_1248_, v_inst_1250_, v___f_1255_, v_it_1252_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_any___boxed(lean_object* v_00_u03b1_1257_, lean_object* v_00_u03b2_1258_, lean_object* v_m_1259_, lean_object* v_inst_1260_, lean_object* v_inst_1261_, lean_object* v_inst_1262_, lean_object* v_p_1263_, lean_object* v_it_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_Std_IterM_any(v_00_u03b1_1257_, v_00_u03b2_1258_, v_m_1259_, v_inst_1260_, v_inst_1261_, v_inst_1262_, v_p_1263_, v_it_1264_);
lean_dec(v_inst_1261_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any___redArg(lean_object* v_inst_1266_, lean_object* v_inst_1267_, lean_object* v_p_1268_, lean_object* v_it_1269_){
_start:
{
lean_object* v_toApplicative_1270_; lean_object* v_toPure_1271_; lean_object* v___f_1272_; lean_object* v___x_1273_; 
v_toApplicative_1270_ = lean_ctor_get(v_inst_1266_, 0);
v_toPure_1271_ = lean_ctor_get(v_toApplicative_1270_, 1);
lean_inc(v_toPure_1271_);
v___f_1272_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1272_, 0, v_p_1268_);
lean_closure_set(v___f_1272_, 1, v_toPure_1271_);
v___x_1273_ = l_Std_IterM_anyM___redArg(v_inst_1266_, v_inst_1267_, v___f_1272_, v_it_1269_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any(lean_object* v_00_u03b1_1274_, lean_object* v_00_u03b2_1275_, lean_object* v_m_1276_, lean_object* v_inst_1277_, lean_object* v_inst_1278_, lean_object* v_inst_1279_, lean_object* v_p_1280_, lean_object* v_it_1281_){
_start:
{
lean_object* v_toApplicative_1282_; lean_object* v_toPure_1283_; lean_object* v___f_1284_; lean_object* v___x_1285_; 
v_toApplicative_1282_ = lean_ctor_get(v_inst_1277_, 0);
v_toPure_1283_ = lean_ctor_get(v_toApplicative_1282_, 1);
lean_inc(v_toPure_1283_);
v___f_1284_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1284_, 0, v_p_1280_);
lean_closure_set(v___f_1284_, 1, v_toPure_1283_);
v___x_1285_ = l_Std_IterM_anyM___redArg(v_inst_1277_, v_inst_1279_, v___f_1284_, v_it_1281_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_any___boxed(lean_object* v_00_u03b1_1286_, lean_object* v_00_u03b2_1287_, lean_object* v_m_1288_, lean_object* v_inst_1289_, lean_object* v_inst_1290_, lean_object* v_inst_1291_, lean_object* v_p_1292_, lean_object* v_it_1293_){
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l_Std_IterM_Partial_any(v_00_u03b1_1286_, v_00_u03b2_1287_, v_m_1288_, v_inst_1289_, v_inst_1290_, v_inst_1291_, v_p_1292_, v_it_1293_);
lean_dec(v_inst_1290_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_any___redArg(lean_object* v_inst_1295_, lean_object* v_inst_1296_, lean_object* v_p_1297_, lean_object* v_it_1298_){
_start:
{
lean_object* v_toApplicative_1299_; lean_object* v_toPure_1300_; lean_object* v___f_1301_; lean_object* v___x_1302_; 
v_toApplicative_1299_ = lean_ctor_get(v_inst_1295_, 0);
v_toPure_1300_ = lean_ctor_get(v_toApplicative_1299_, 1);
lean_inc(v_toPure_1300_);
v___f_1301_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1301_, 0, v_p_1297_);
lean_closure_set(v___f_1301_, 1, v_toPure_1300_);
v___x_1302_ = l_Std_IterM_anyM___redArg(v_inst_1295_, v_inst_1296_, v___f_1301_, v_it_1298_);
return v___x_1302_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_any(lean_object* v_00_u03b1_1303_, lean_object* v_00_u03b2_1304_, lean_object* v_m_1305_, lean_object* v_inst_1306_, lean_object* v_inst_1307_, lean_object* v_inst_1308_, lean_object* v_inst_1309_, lean_object* v_p_1310_, lean_object* v_it_1311_){
_start:
{
lean_object* v_toApplicative_1312_; lean_object* v_toPure_1313_; lean_object* v___f_1314_; lean_object* v___x_1315_; 
v_toApplicative_1312_ = lean_ctor_get(v_inst_1306_, 0);
v_toPure_1313_ = lean_ctor_get(v_toApplicative_1312_, 1);
lean_inc(v_toPure_1313_);
v___f_1314_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1314_, 0, v_p_1310_);
lean_closure_set(v___f_1314_, 1, v_toPure_1313_);
v___x_1315_ = l_Std_IterM_anyM___redArg(v_inst_1306_, v_inst_1308_, v___f_1314_, v_it_1311_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_any___boxed(lean_object* v_00_u03b1_1316_, lean_object* v_00_u03b2_1317_, lean_object* v_m_1318_, lean_object* v_inst_1319_, lean_object* v_inst_1320_, lean_object* v_inst_1321_, lean_object* v_inst_1322_, lean_object* v_p_1323_, lean_object* v_it_1324_){
_start:
{
lean_object* v_res_1325_; 
v_res_1325_ = l_Std_IterM_Total_any(v_00_u03b1_1316_, v_00_u03b2_1317_, v_m_1318_, v_inst_1319_, v_inst_1320_, v_inst_1321_, v_inst_1322_, v_p_1323_, v_it_1324_);
lean_dec(v_inst_1320_);
return v_res_1325_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg___lam__2(lean_object* v_toPure_1326_, uint8_t v___x_1327_, uint8_t v_____do__lift_1328_){
_start:
{
if (v_____do__lift_1328_ == 0)
{
lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1329_ = lean_box(v_____do__lift_1328_);
v___x_1330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1329_);
v___x_1331_ = lean_apply_2(v_toPure_1326_, lean_box(0), v___x_1330_);
return v___x_1331_;
}
else
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1332_ = lean_box(v___x_1327_);
v___x_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
v___x_1334_ = lean_apply_2(v_toPure_1326_, lean_box(0), v___x_1333_);
return v___x_1334_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg___lam__2___boxed(lean_object* v_toPure_1335_, lean_object* v___x_1336_, lean_object* v_____do__lift_1337_){
_start:
{
uint8_t v___x_149__boxed_1338_; uint8_t v_____do__lift_150__boxed_1339_; lean_object* v_res_1340_; 
v___x_149__boxed_1338_ = lean_unbox(v___x_1336_);
v_____do__lift_150__boxed_1339_ = lean_unbox(v_____do__lift_1337_);
v_res_1340_ = l_Std_IterM_allM___redArg___lam__2(v_toPure_1335_, v___x_149__boxed_1338_, v_____do__lift_150__boxed_1339_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_allM___redArg(lean_object* v_inst_1341_, lean_object* v_inst_1342_, lean_object* v_p_1343_, lean_object* v_it_1344_){
_start:
{
lean_object* v_toApplicative_1345_; lean_object* v_toBind_1346_; lean_object* v_toPure_1347_; lean_object* v___f_1348_; lean_object* v___f_1349_; uint8_t v___x_1350_; lean_object* v___x_1351_; lean_object* v___f_1352_; lean_object* v___f_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v_toApplicative_1345_ = lean_ctor_get(v_inst_1341_, 0);
lean_inc_ref(v_toApplicative_1345_);
v_toBind_1346_ = lean_ctor_get(v_inst_1341_, 1);
lean_inc_n(v_toBind_1346_, 2);
lean_dec_ref(v_inst_1341_);
v_toPure_1347_ = lean_ctor_get(v_toApplicative_1345_, 1);
lean_inc_n(v_toPure_1347_, 2);
lean_dec_ref(v_toApplicative_1345_);
v___f_1348_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1348_, 0, v_toBind_1346_);
v___f_1349_ = lean_alloc_closure((void*)(l_Std_IterM_anyM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1349_, 0, v_toPure_1347_);
v___x_1350_ = 1;
v___x_1351_ = lean_box(v___x_1350_);
v___f_1352_ = lean_alloc_closure((void*)(l_Std_IterM_allM___redArg___lam__2___boxed), 3, 2);
lean_closure_set(v___f_1352_, 0, v_toPure_1347_);
lean_closure_set(v___f_1352_, 1, v___x_1351_);
v___f_1353_ = lean_alloc_closure((void*)(l_Std_IterM_anyM___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1353_, 0, v_p_1343_);
lean_closure_set(v___f_1353_, 1, v_toBind_1346_);
lean_closure_set(v___f_1353_, 2, v___f_1352_);
lean_closure_set(v___f_1353_, 3, v___f_1349_);
v___x_1354_ = lean_box(v___x_1350_);
v___x_1355_ = lean_apply_6(v_inst_1342_, v___f_1348_, lean_box(0), lean_box(0), v_it_1344_, v___x_1354_, v___f_1353_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_allM(lean_object* v_00_u03b1_1356_, lean_object* v_00_u03b2_1357_, lean_object* v_m_1358_, lean_object* v_inst_1359_, lean_object* v_inst_1360_, lean_object* v_inst_1361_, lean_object* v_p_1362_, lean_object* v_it_1363_){
_start:
{
lean_object* v___x_1364_; 
v___x_1364_ = l_Std_IterM_allM___redArg(v_inst_1359_, v_inst_1361_, v_p_1362_, v_it_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_allM___boxed(lean_object* v_00_u03b1_1365_, lean_object* v_00_u03b2_1366_, lean_object* v_m_1367_, lean_object* v_inst_1368_, lean_object* v_inst_1369_, lean_object* v_inst_1370_, lean_object* v_p_1371_, lean_object* v_it_1372_){
_start:
{
lean_object* v_res_1373_; 
v_res_1373_ = l_Std_IterM_allM(v_00_u03b1_1365_, v_00_u03b2_1366_, v_m_1367_, v_inst_1368_, v_inst_1369_, v_inst_1370_, v_p_1371_, v_it_1372_);
lean_dec(v_inst_1369_);
return v_res_1373_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM___redArg(lean_object* v_inst_1374_, lean_object* v_inst_1375_, lean_object* v_p_1376_, lean_object* v_it_1377_){
_start:
{
lean_object* v___x_1378_; 
v___x_1378_ = l_Std_IterM_allM___redArg(v_inst_1374_, v_inst_1375_, v_p_1376_, v_it_1377_);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM(lean_object* v_00_u03b1_1379_, lean_object* v_00_u03b2_1380_, lean_object* v_m_1381_, lean_object* v_inst_1382_, lean_object* v_inst_1383_, lean_object* v_inst_1384_, lean_object* v_p_1385_, lean_object* v_it_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = l_Std_IterM_allM___redArg(v_inst_1382_, v_inst_1384_, v_p_1385_, v_it_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_allM___boxed(lean_object* v_00_u03b1_1388_, lean_object* v_00_u03b2_1389_, lean_object* v_m_1390_, lean_object* v_inst_1391_, lean_object* v_inst_1392_, lean_object* v_inst_1393_, lean_object* v_p_1394_, lean_object* v_it_1395_){
_start:
{
lean_object* v_res_1396_; 
v_res_1396_ = l_Std_IterM_Partial_allM(v_00_u03b1_1388_, v_00_u03b2_1389_, v_m_1390_, v_inst_1391_, v_inst_1392_, v_inst_1393_, v_p_1394_, v_it_1395_);
lean_dec(v_inst_1392_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM___redArg(lean_object* v_inst_1397_, lean_object* v_inst_1398_, lean_object* v_p_1399_, lean_object* v_it_1400_){
_start:
{
lean_object* v___x_1401_; 
v___x_1401_ = l_Std_IterM_allM___redArg(v_inst_1397_, v_inst_1398_, v_p_1399_, v_it_1400_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM(lean_object* v_00_u03b1_1402_, lean_object* v_00_u03b2_1403_, lean_object* v_m_1404_, lean_object* v_inst_1405_, lean_object* v_inst_1406_, lean_object* v_inst_1407_, lean_object* v_inst_1408_, lean_object* v_p_1409_, lean_object* v_it_1410_){
_start:
{
lean_object* v___x_1411_; 
v___x_1411_ = l_Std_IterM_allM___redArg(v_inst_1405_, v_inst_1407_, v_p_1409_, v_it_1410_);
return v___x_1411_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_allM___boxed(lean_object* v_00_u03b1_1412_, lean_object* v_00_u03b2_1413_, lean_object* v_m_1414_, lean_object* v_inst_1415_, lean_object* v_inst_1416_, lean_object* v_inst_1417_, lean_object* v_inst_1418_, lean_object* v_p_1419_, lean_object* v_it_1420_){
_start:
{
lean_object* v_res_1421_; 
v_res_1421_ = l_Std_IterM_Total_allM(v_00_u03b1_1412_, v_00_u03b2_1413_, v_m_1414_, v_inst_1415_, v_inst_1416_, v_inst_1417_, v_inst_1418_, v_p_1419_, v_it_1420_);
lean_dec(v_inst_1416_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_all___redArg(lean_object* v_inst_1422_, lean_object* v_inst_1423_, lean_object* v_p_1424_, lean_object* v_it_1425_){
_start:
{
lean_object* v_toApplicative_1426_; lean_object* v_toPure_1427_; lean_object* v___f_1428_; lean_object* v___x_1429_; 
v_toApplicative_1426_ = lean_ctor_get(v_inst_1422_, 0);
v_toPure_1427_ = lean_ctor_get(v_toApplicative_1426_, 1);
lean_inc(v_toPure_1427_);
v___f_1428_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1428_, 0, v_p_1424_);
lean_closure_set(v___f_1428_, 1, v_toPure_1427_);
v___x_1429_ = l_Std_IterM_allM___redArg(v_inst_1422_, v_inst_1423_, v___f_1428_, v_it_1425_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_all(lean_object* v_00_u03b1_1430_, lean_object* v_00_u03b2_1431_, lean_object* v_m_1432_, lean_object* v_inst_1433_, lean_object* v_inst_1434_, lean_object* v_inst_1435_, lean_object* v_p_1436_, lean_object* v_it_1437_){
_start:
{
lean_object* v_toApplicative_1438_; lean_object* v_toPure_1439_; lean_object* v___f_1440_; lean_object* v___x_1441_; 
v_toApplicative_1438_ = lean_ctor_get(v_inst_1433_, 0);
v_toPure_1439_ = lean_ctor_get(v_toApplicative_1438_, 1);
lean_inc(v_toPure_1439_);
v___f_1440_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1440_, 0, v_p_1436_);
lean_closure_set(v___f_1440_, 1, v_toPure_1439_);
v___x_1441_ = l_Std_IterM_allM___redArg(v_inst_1433_, v_inst_1435_, v___f_1440_, v_it_1437_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_all___boxed(lean_object* v_00_u03b1_1442_, lean_object* v_00_u03b2_1443_, lean_object* v_m_1444_, lean_object* v_inst_1445_, lean_object* v_inst_1446_, lean_object* v_inst_1447_, lean_object* v_p_1448_, lean_object* v_it_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l_Std_IterM_all(v_00_u03b1_1442_, v_00_u03b2_1443_, v_m_1444_, v_inst_1445_, v_inst_1446_, v_inst_1447_, v_p_1448_, v_it_1449_);
lean_dec(v_inst_1446_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all___redArg(lean_object* v_inst_1451_, lean_object* v_inst_1452_, lean_object* v_p_1453_, lean_object* v_it_1454_){
_start:
{
lean_object* v_toApplicative_1455_; lean_object* v_toPure_1456_; lean_object* v___f_1457_; lean_object* v___x_1458_; 
v_toApplicative_1455_ = lean_ctor_get(v_inst_1451_, 0);
v_toPure_1456_ = lean_ctor_get(v_toApplicative_1455_, 1);
lean_inc(v_toPure_1456_);
v___f_1457_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1457_, 0, v_p_1453_);
lean_closure_set(v___f_1457_, 1, v_toPure_1456_);
v___x_1458_ = l_Std_IterM_allM___redArg(v_inst_1451_, v_inst_1452_, v___f_1457_, v_it_1454_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all(lean_object* v_00_u03b1_1459_, lean_object* v_00_u03b2_1460_, lean_object* v_m_1461_, lean_object* v_inst_1462_, lean_object* v_inst_1463_, lean_object* v_inst_1464_, lean_object* v_p_1465_, lean_object* v_it_1466_){
_start:
{
lean_object* v_toApplicative_1467_; lean_object* v_toPure_1468_; lean_object* v___f_1469_; lean_object* v___x_1470_; 
v_toApplicative_1467_ = lean_ctor_get(v_inst_1462_, 0);
v_toPure_1468_ = lean_ctor_get(v_toApplicative_1467_, 1);
lean_inc(v_toPure_1468_);
v___f_1469_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1469_, 0, v_p_1465_);
lean_closure_set(v___f_1469_, 1, v_toPure_1468_);
v___x_1470_ = l_Std_IterM_allM___redArg(v_inst_1462_, v_inst_1464_, v___f_1469_, v_it_1466_);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_all___boxed(lean_object* v_00_u03b1_1471_, lean_object* v_00_u03b2_1472_, lean_object* v_m_1473_, lean_object* v_inst_1474_, lean_object* v_inst_1475_, lean_object* v_inst_1476_, lean_object* v_p_1477_, lean_object* v_it_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_Std_IterM_Partial_all(v_00_u03b1_1471_, v_00_u03b2_1472_, v_m_1473_, v_inst_1474_, v_inst_1475_, v_inst_1476_, v_p_1477_, v_it_1478_);
lean_dec(v_inst_1475_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_all___redArg(lean_object* v_inst_1480_, lean_object* v_inst_1481_, lean_object* v_p_1482_, lean_object* v_it_1483_){
_start:
{
lean_object* v_toApplicative_1484_; lean_object* v_toPure_1485_; lean_object* v___f_1486_; lean_object* v___x_1487_; 
v_toApplicative_1484_ = lean_ctor_get(v_inst_1480_, 0);
v_toPure_1485_ = lean_ctor_get(v_toApplicative_1484_, 1);
lean_inc(v_toPure_1485_);
v___f_1486_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1486_, 0, v_p_1482_);
lean_closure_set(v___f_1486_, 1, v_toPure_1485_);
v___x_1487_ = l_Std_IterM_allM___redArg(v_inst_1480_, v_inst_1481_, v___f_1486_, v_it_1483_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_all(lean_object* v_00_u03b1_1488_, lean_object* v_00_u03b2_1489_, lean_object* v_m_1490_, lean_object* v_inst_1491_, lean_object* v_inst_1492_, lean_object* v_inst_1493_, lean_object* v_inst_1494_, lean_object* v_p_1495_, lean_object* v_it_1496_){
_start:
{
lean_object* v_toApplicative_1497_; lean_object* v_toPure_1498_; lean_object* v___f_1499_; lean_object* v___x_1500_; 
v_toApplicative_1497_ = lean_ctor_get(v_inst_1491_, 0);
v_toPure_1498_ = lean_ctor_get(v_toApplicative_1497_, 1);
lean_inc(v_toPure_1498_);
v___f_1499_ = lean_alloc_closure((void*)(l_Std_IterM_any___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1499_, 0, v_p_1495_);
lean_closure_set(v___f_1499_, 1, v_toPure_1498_);
v___x_1500_ = l_Std_IterM_allM___redArg(v_inst_1491_, v_inst_1493_, v___f_1499_, v_it_1496_);
return v___x_1500_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_all___boxed(lean_object* v_00_u03b1_1501_, lean_object* v_00_u03b2_1502_, lean_object* v_m_1503_, lean_object* v_inst_1504_, lean_object* v_inst_1505_, lean_object* v_inst_1506_, lean_object* v_inst_1507_, lean_object* v_p_1508_, lean_object* v_it_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l_Std_IterM_Total_all(v_00_u03b1_1501_, v_00_u03b2_1502_, v_m_1503_, v_inst_1504_, v_inst_1505_, v_inst_1506_, v_inst_1507_, v_p_1508_, v_it_1509_);
lean_dec(v_inst_1505_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__1(lean_object* v_toPure_1511_, lean_object* v_____do__lift_1512_){
_start:
{
lean_object* v___x_1513_; 
v___x_1513_ = lean_apply_2(v_toPure_1511_, lean_box(0), v_____do__lift_1512_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__0(lean_object* v___x_1514_, lean_object* v_toPure_1515_, lean_object* v_____do__lift_1516_){
_start:
{
if (lean_obj_tag(v_____do__lift_1516_) == 0)
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
v___x_1517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1517_, 0, v___x_1514_);
v___x_1518_ = lean_apply_2(v_toPure_1515_, lean_box(0), v___x_1517_);
return v___x_1518_;
}
else
{
lean_object* v___x_1519_; lean_object* v___x_1520_; 
lean_dec(v___x_1514_);
v___x_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1519_, 0, v_____do__lift_1516_);
v___x_1520_ = lean_apply_2(v_toPure_1515_, lean_box(0), v___x_1519_);
return v___x_1520_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__2(lean_object* v_f_1521_, lean_object* v_toBind_1522_, lean_object* v___f_1523_, lean_object* v___f_1524_, lean_object* v_x1_1525_, lean_object* v_x2_1526_, lean_object* v_x3_1527_){
_start:
{
lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
v___x_1528_ = lean_apply_1(v_f_1521_, v_x1_1525_);
lean_inc(v_toBind_1522_);
v___x_1529_ = lean_apply_4(v_toBind_1522_, lean_box(0), lean_box(0), v___x_1528_, v___f_1523_);
v___x_1530_ = lean_apply_4(v_toBind_1522_, lean_box(0), lean_box(0), v___x_1529_, v___f_1524_);
return v___x_1530_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed(lean_object* v_f_1531_, lean_object* v_toBind_1532_, lean_object* v___f_1533_, lean_object* v___f_1534_, lean_object* v_x1_1535_, lean_object* v_x2_1536_, lean_object* v_x3_1537_){
_start:
{
lean_object* v_res_1538_; 
v_res_1538_ = l_Std_IterM_findSomeM_x3f___redArg___lam__2(v_f_1531_, v_toBind_1532_, v___f_1533_, v___f_1534_, v_x1_1535_, v_x2_1536_, v_x3_1537_);
lean_dec(v_x3_1537_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___redArg(lean_object* v_inst_1539_, lean_object* v_inst_1540_, lean_object* v_it_1541_, lean_object* v_f_1542_){
_start:
{
lean_object* v_toApplicative_1543_; lean_object* v_toBind_1544_; lean_object* v_toPure_1545_; lean_object* v___f_1546_; lean_object* v___f_1547_; lean_object* v___x_1548_; lean_object* v___f_1549_; lean_object* v___f_1550_; lean_object* v___x_1551_; 
v_toApplicative_1543_ = lean_ctor_get(v_inst_1539_, 0);
lean_inc_ref(v_toApplicative_1543_);
v_toBind_1544_ = lean_ctor_get(v_inst_1539_, 1);
lean_inc_n(v_toBind_1544_, 2);
lean_dec_ref(v_inst_1539_);
v_toPure_1545_ = lean_ctor_get(v_toApplicative_1543_, 1);
lean_inc_n(v_toPure_1545_, 2);
lean_dec_ref(v_toApplicative_1543_);
v___f_1546_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1546_, 0, v_toBind_1544_);
v___f_1547_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1547_, 0, v_toPure_1545_);
v___x_1548_ = lean_box(0);
v___f_1549_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1549_, 0, v___x_1548_);
lean_closure_set(v___f_1549_, 1, v_toPure_1545_);
v___f_1550_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1550_, 0, v_f_1542_);
lean_closure_set(v___f_1550_, 1, v_toBind_1544_);
lean_closure_set(v___f_1550_, 2, v___f_1549_);
lean_closure_set(v___f_1550_, 3, v___f_1547_);
v___x_1551_ = lean_apply_6(v_inst_1540_, v___f_1546_, lean_box(0), lean_box(0), v_it_1541_, v___x_1548_, v___f_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f(lean_object* v_00_u03b1_1552_, lean_object* v_00_u03b2_1553_, lean_object* v_00_u03b3_1554_, lean_object* v_m_1555_, lean_object* v_inst_1556_, lean_object* v_inst_1557_, lean_object* v_inst_1558_, lean_object* v_it_1559_, lean_object* v_f_1560_){
_start:
{
lean_object* v_toApplicative_1561_; lean_object* v_toBind_1562_; lean_object* v_toPure_1563_; lean_object* v___f_1564_; lean_object* v___f_1565_; lean_object* v___x_1566_; lean_object* v___f_1567_; lean_object* v___f_1568_; lean_object* v___x_1569_; 
v_toApplicative_1561_ = lean_ctor_get(v_inst_1556_, 0);
lean_inc_ref(v_toApplicative_1561_);
v_toBind_1562_ = lean_ctor_get(v_inst_1556_, 1);
lean_inc_n(v_toBind_1562_, 2);
lean_dec_ref(v_inst_1556_);
v_toPure_1563_ = lean_ctor_get(v_toApplicative_1561_, 1);
lean_inc_n(v_toPure_1563_, 2);
lean_dec_ref(v_toApplicative_1561_);
v___f_1564_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1564_, 0, v_toBind_1562_);
v___f_1565_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1565_, 0, v_toPure_1563_);
v___x_1566_ = lean_box(0);
v___f_1567_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1567_, 0, v___x_1566_);
lean_closure_set(v___f_1567_, 1, v_toPure_1563_);
v___f_1568_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1568_, 0, v_f_1560_);
lean_closure_set(v___f_1568_, 1, v_toBind_1562_);
lean_closure_set(v___f_1568_, 2, v___f_1567_);
lean_closure_set(v___f_1568_, 3, v___f_1565_);
v___x_1569_ = lean_apply_6(v_inst_1558_, v___f_1564_, lean_box(0), lean_box(0), v_it_1559_, v___x_1566_, v___f_1568_);
return v___x_1569_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSomeM_x3f___boxed(lean_object* v_00_u03b1_1570_, lean_object* v_00_u03b2_1571_, lean_object* v_00_u03b3_1572_, lean_object* v_m_1573_, lean_object* v_inst_1574_, lean_object* v_inst_1575_, lean_object* v_inst_1576_, lean_object* v_it_1577_, lean_object* v_f_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l_Std_IterM_findSomeM_x3f(v_00_u03b1_1570_, v_00_u03b2_1571_, v_00_u03b3_1572_, v_m_1573_, v_inst_1574_, v_inst_1575_, v_inst_1576_, v_it_1577_, v_f_1578_);
lean_dec(v_inst_1575_);
return v_res_1579_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f___redArg(lean_object* v_inst_1580_, lean_object* v_inst_1581_, lean_object* v_it_1582_, lean_object* v_f_1583_){
_start:
{
lean_object* v_toApplicative_1584_; lean_object* v_toBind_1585_; lean_object* v_toPure_1586_; lean_object* v___f_1587_; lean_object* v___f_1588_; lean_object* v___x_1589_; lean_object* v___f_1590_; lean_object* v___f_1591_; lean_object* v___x_1592_; 
v_toApplicative_1584_ = lean_ctor_get(v_inst_1580_, 0);
lean_inc_ref(v_toApplicative_1584_);
v_toBind_1585_ = lean_ctor_get(v_inst_1580_, 1);
lean_inc_n(v_toBind_1585_, 2);
lean_dec_ref(v_inst_1580_);
v_toPure_1586_ = lean_ctor_get(v_toApplicative_1584_, 1);
lean_inc_n(v_toPure_1586_, 2);
lean_dec_ref(v_toApplicative_1584_);
v___f_1587_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1587_, 0, v_toBind_1585_);
v___f_1588_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1588_, 0, v_toPure_1586_);
v___x_1589_ = lean_box(0);
v___f_1590_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1590_, 0, v___x_1589_);
lean_closure_set(v___f_1590_, 1, v_toPure_1586_);
v___f_1591_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1591_, 0, v_f_1583_);
lean_closure_set(v___f_1591_, 1, v_toBind_1585_);
lean_closure_set(v___f_1591_, 2, v___f_1590_);
lean_closure_set(v___f_1591_, 3, v___f_1588_);
v___x_1592_ = lean_apply_6(v_inst_1581_, v___f_1587_, lean_box(0), lean_box(0), v_it_1582_, v___x_1589_, v___f_1591_);
return v___x_1592_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f(lean_object* v_00_u03b1_1593_, lean_object* v_00_u03b2_1594_, lean_object* v_00_u03b3_1595_, lean_object* v_m_1596_, lean_object* v_inst_1597_, lean_object* v_inst_1598_, lean_object* v_inst_1599_, lean_object* v_it_1600_, lean_object* v_f_1601_){
_start:
{
lean_object* v_toApplicative_1602_; lean_object* v_toBind_1603_; lean_object* v_toPure_1604_; lean_object* v___f_1605_; lean_object* v___f_1606_; lean_object* v___x_1607_; lean_object* v___f_1608_; lean_object* v___f_1609_; lean_object* v___x_1610_; 
v_toApplicative_1602_ = lean_ctor_get(v_inst_1597_, 0);
lean_inc_ref(v_toApplicative_1602_);
v_toBind_1603_ = lean_ctor_get(v_inst_1597_, 1);
lean_inc_n(v_toBind_1603_, 2);
lean_dec_ref(v_inst_1597_);
v_toPure_1604_ = lean_ctor_get(v_toApplicative_1602_, 1);
lean_inc_n(v_toPure_1604_, 2);
lean_dec_ref(v_toApplicative_1602_);
v___f_1605_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1605_, 0, v_toBind_1603_);
v___f_1606_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1606_, 0, v_toPure_1604_);
v___x_1607_ = lean_box(0);
v___f_1608_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1608_, 0, v___x_1607_);
lean_closure_set(v___f_1608_, 1, v_toPure_1604_);
v___f_1609_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1609_, 0, v_f_1601_);
lean_closure_set(v___f_1609_, 1, v_toBind_1603_);
lean_closure_set(v___f_1609_, 2, v___f_1608_);
lean_closure_set(v___f_1609_, 3, v___f_1606_);
v___x_1610_ = lean_apply_6(v_inst_1599_, v___f_1605_, lean_box(0), lean_box(0), v_it_1600_, v___x_1607_, v___f_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSomeM_x3f___boxed(lean_object* v_00_u03b1_1611_, lean_object* v_00_u03b2_1612_, lean_object* v_00_u03b3_1613_, lean_object* v_m_1614_, lean_object* v_inst_1615_, lean_object* v_inst_1616_, lean_object* v_inst_1617_, lean_object* v_it_1618_, lean_object* v_f_1619_){
_start:
{
lean_object* v_res_1620_; 
v_res_1620_ = l_Std_IterM_Partial_findSomeM_x3f(v_00_u03b1_1611_, v_00_u03b2_1612_, v_00_u03b3_1613_, v_m_1614_, v_inst_1615_, v_inst_1616_, v_inst_1617_, v_it_1618_, v_f_1619_);
lean_dec(v_inst_1616_);
return v_res_1620_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f___redArg(lean_object* v_inst_1621_, lean_object* v_inst_1622_, lean_object* v_it_1623_, lean_object* v_f_1624_){
_start:
{
lean_object* v_toApplicative_1625_; lean_object* v_toBind_1626_; lean_object* v_toPure_1627_; lean_object* v___f_1628_; lean_object* v___f_1629_; lean_object* v___x_1630_; lean_object* v___f_1631_; lean_object* v___f_1632_; lean_object* v___x_1633_; 
v_toApplicative_1625_ = lean_ctor_get(v_inst_1621_, 0);
lean_inc_ref(v_toApplicative_1625_);
v_toBind_1626_ = lean_ctor_get(v_inst_1621_, 1);
lean_inc_n(v_toBind_1626_, 2);
lean_dec_ref(v_inst_1621_);
v_toPure_1627_ = lean_ctor_get(v_toApplicative_1625_, 1);
lean_inc_n(v_toPure_1627_, 2);
lean_dec_ref(v_toApplicative_1625_);
v___f_1628_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1628_, 0, v_toBind_1626_);
v___f_1629_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1629_, 0, v_toPure_1627_);
v___x_1630_ = lean_box(0);
v___f_1631_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1631_, 0, v___x_1630_);
lean_closure_set(v___f_1631_, 1, v_toPure_1627_);
v___f_1632_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1632_, 0, v_f_1624_);
lean_closure_set(v___f_1632_, 1, v_toBind_1626_);
lean_closure_set(v___f_1632_, 2, v___f_1631_);
lean_closure_set(v___f_1632_, 3, v___f_1629_);
v___x_1633_ = lean_apply_6(v_inst_1622_, v___f_1628_, lean_box(0), lean_box(0), v_it_1623_, v___x_1630_, v___f_1632_);
return v___x_1633_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f(lean_object* v_00_u03b1_1634_, lean_object* v_00_u03b2_1635_, lean_object* v_00_u03b3_1636_, lean_object* v_m_1637_, lean_object* v_inst_1638_, lean_object* v_inst_1639_, lean_object* v_inst_1640_, lean_object* v_inst_1641_, lean_object* v_it_1642_, lean_object* v_f_1643_){
_start:
{
lean_object* v_toApplicative_1644_; lean_object* v_toBind_1645_; lean_object* v_toPure_1646_; lean_object* v___f_1647_; lean_object* v___f_1648_; lean_object* v___x_1649_; lean_object* v___f_1650_; lean_object* v___f_1651_; lean_object* v___x_1652_; 
v_toApplicative_1644_ = lean_ctor_get(v_inst_1638_, 0);
lean_inc_ref(v_toApplicative_1644_);
v_toBind_1645_ = lean_ctor_get(v_inst_1638_, 1);
lean_inc_n(v_toBind_1645_, 2);
lean_dec_ref(v_inst_1638_);
v_toPure_1646_ = lean_ctor_get(v_toApplicative_1644_, 1);
lean_inc_n(v_toPure_1646_, 2);
lean_dec_ref(v_toApplicative_1644_);
v___f_1647_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1647_, 0, v_toBind_1645_);
v___f_1648_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1648_, 0, v_toPure_1646_);
v___x_1649_ = lean_box(0);
v___f_1650_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1650_, 0, v___x_1649_);
lean_closure_set(v___f_1650_, 1, v_toPure_1646_);
v___f_1651_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__2___boxed), 7, 4);
lean_closure_set(v___f_1651_, 0, v_f_1643_);
lean_closure_set(v___f_1651_, 1, v_toBind_1645_);
lean_closure_set(v___f_1651_, 2, v___f_1650_);
lean_closure_set(v___f_1651_, 3, v___f_1648_);
v___x_1652_ = lean_apply_6(v_inst_1640_, v___f_1647_, lean_box(0), lean_box(0), v_it_1642_, v___x_1649_, v___f_1651_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSomeM_x3f___boxed(lean_object* v_00_u03b1_1653_, lean_object* v_00_u03b2_1654_, lean_object* v_00_u03b3_1655_, lean_object* v_m_1656_, lean_object* v_inst_1657_, lean_object* v_inst_1658_, lean_object* v_inst_1659_, lean_object* v_inst_1660_, lean_object* v_it_1661_, lean_object* v_f_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_Std_IterM_Total_findSomeM_x3f(v_00_u03b1_1653_, v_00_u03b2_1654_, v_00_u03b3_1655_, v_m_1656_, v_inst_1657_, v_inst_1658_, v_inst_1659_, v_inst_1660_, v_it_1661_, v_f_1662_);
lean_dec(v_inst_1658_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg___lam__3(lean_object* v_f_1664_, lean_object* v_toPure_1665_, lean_object* v_toBind_1666_, lean_object* v___f_1667_, lean_object* v___f_1668_, lean_object* v_x1_1669_, lean_object* v_x2_1670_, lean_object* v_x3_1671_){
_start:
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; 
v___x_1672_ = lean_apply_1(v_f_1664_, v_x1_1669_);
v___x_1673_ = lean_apply_2(v_toPure_1665_, lean_box(0), v___x_1672_);
lean_inc(v_toBind_1666_);
v___x_1674_ = lean_apply_4(v_toBind_1666_, lean_box(0), lean_box(0), v___x_1673_, v___f_1667_);
v___x_1675_ = lean_apply_4(v_toBind_1666_, lean_box(0), lean_box(0), v___x_1674_, v___f_1668_);
return v___x_1675_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg___lam__3___boxed(lean_object* v_f_1676_, lean_object* v_toPure_1677_, lean_object* v_toBind_1678_, lean_object* v___f_1679_, lean_object* v___f_1680_, lean_object* v_x1_1681_, lean_object* v_x2_1682_, lean_object* v_x3_1683_){
_start:
{
lean_object* v_res_1684_; 
v_res_1684_ = l_Std_IterM_findSome_x3f___redArg___lam__3(v_f_1676_, v_toPure_1677_, v_toBind_1678_, v___f_1679_, v___f_1680_, v_x1_1681_, v_x2_1682_, v_x3_1683_);
lean_dec(v_x3_1683_);
return v_res_1684_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___redArg(lean_object* v_inst_1685_, lean_object* v_inst_1686_, lean_object* v_it_1687_, lean_object* v_f_1688_){
_start:
{
lean_object* v_toApplicative_1689_; lean_object* v_toBind_1690_; lean_object* v_toPure_1691_; lean_object* v___f_1692_; lean_object* v___f_1693_; lean_object* v___x_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; lean_object* v___x_1697_; 
v_toApplicative_1689_ = lean_ctor_get(v_inst_1685_, 0);
lean_inc_ref(v_toApplicative_1689_);
v_toBind_1690_ = lean_ctor_get(v_inst_1685_, 1);
lean_inc_n(v_toBind_1690_, 2);
lean_dec_ref(v_inst_1685_);
v_toPure_1691_ = lean_ctor_get(v_toApplicative_1689_, 1);
lean_inc_n(v_toPure_1691_, 3);
lean_dec_ref(v_toApplicative_1689_);
v___f_1692_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1692_, 0, v_toBind_1690_);
v___f_1693_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1693_, 0, v_toPure_1691_);
v___x_1694_ = lean_box(0);
v___f_1695_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1695_, 0, v___x_1694_);
lean_closure_set(v___f_1695_, 1, v_toPure_1691_);
v___f_1696_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1696_, 0, v_f_1688_);
lean_closure_set(v___f_1696_, 1, v_toPure_1691_);
lean_closure_set(v___f_1696_, 2, v_toBind_1690_);
lean_closure_set(v___f_1696_, 3, v___f_1695_);
lean_closure_set(v___f_1696_, 4, v___f_1693_);
v___x_1697_ = lean_apply_6(v_inst_1686_, v___f_1692_, lean_box(0), lean_box(0), v_it_1687_, v___x_1694_, v___f_1696_);
return v___x_1697_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f(lean_object* v_00_u03b1_1698_, lean_object* v_00_u03b2_1699_, lean_object* v_00_u03b3_1700_, lean_object* v_m_1701_, lean_object* v_inst_1702_, lean_object* v_inst_1703_, lean_object* v_inst_1704_, lean_object* v_it_1705_, lean_object* v_f_1706_){
_start:
{
lean_object* v_toApplicative_1707_; lean_object* v_toBind_1708_; lean_object* v_toPure_1709_; lean_object* v___f_1710_; lean_object* v___f_1711_; lean_object* v___x_1712_; lean_object* v___f_1713_; lean_object* v___f_1714_; lean_object* v___x_1715_; 
v_toApplicative_1707_ = lean_ctor_get(v_inst_1702_, 0);
lean_inc_ref(v_toApplicative_1707_);
v_toBind_1708_ = lean_ctor_get(v_inst_1702_, 1);
lean_inc_n(v_toBind_1708_, 2);
lean_dec_ref(v_inst_1702_);
v_toPure_1709_ = lean_ctor_get(v_toApplicative_1707_, 1);
lean_inc_n(v_toPure_1709_, 3);
lean_dec_ref(v_toApplicative_1707_);
v___f_1710_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1710_, 0, v_toBind_1708_);
v___f_1711_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1711_, 0, v_toPure_1709_);
v___x_1712_ = lean_box(0);
v___f_1713_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1713_, 0, v___x_1712_);
lean_closure_set(v___f_1713_, 1, v_toPure_1709_);
v___f_1714_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1714_, 0, v_f_1706_);
lean_closure_set(v___f_1714_, 1, v_toPure_1709_);
lean_closure_set(v___f_1714_, 2, v_toBind_1708_);
lean_closure_set(v___f_1714_, 3, v___f_1713_);
lean_closure_set(v___f_1714_, 4, v___f_1711_);
v___x_1715_ = lean_apply_6(v_inst_1704_, v___f_1710_, lean_box(0), lean_box(0), v_it_1705_, v___x_1712_, v___f_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findSome_x3f___boxed(lean_object* v_00_u03b1_1716_, lean_object* v_00_u03b2_1717_, lean_object* v_00_u03b3_1718_, lean_object* v_m_1719_, lean_object* v_inst_1720_, lean_object* v_inst_1721_, lean_object* v_inst_1722_, lean_object* v_it_1723_, lean_object* v_f_1724_){
_start:
{
lean_object* v_res_1725_; 
v_res_1725_ = l_Std_IterM_findSome_x3f(v_00_u03b1_1716_, v_00_u03b2_1717_, v_00_u03b3_1718_, v_m_1719_, v_inst_1720_, v_inst_1721_, v_inst_1722_, v_it_1723_, v_f_1724_);
lean_dec(v_inst_1721_);
return v_res_1725_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f___redArg(lean_object* v_inst_1726_, lean_object* v_inst_1727_, lean_object* v_it_1728_, lean_object* v_f_1729_){
_start:
{
lean_object* v_toApplicative_1730_; lean_object* v_toBind_1731_; lean_object* v_toPure_1732_; lean_object* v___f_1733_; lean_object* v___f_1734_; lean_object* v___x_1735_; lean_object* v___f_1736_; lean_object* v___f_1737_; lean_object* v___x_1738_; 
v_toApplicative_1730_ = lean_ctor_get(v_inst_1726_, 0);
lean_inc_ref(v_toApplicative_1730_);
v_toBind_1731_ = lean_ctor_get(v_inst_1726_, 1);
lean_inc_n(v_toBind_1731_, 2);
lean_dec_ref(v_inst_1726_);
v_toPure_1732_ = lean_ctor_get(v_toApplicative_1730_, 1);
lean_inc_n(v_toPure_1732_, 3);
lean_dec_ref(v_toApplicative_1730_);
v___f_1733_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1733_, 0, v_toBind_1731_);
v___f_1734_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1734_, 0, v_toPure_1732_);
v___x_1735_ = lean_box(0);
v___f_1736_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1736_, 0, v___x_1735_);
lean_closure_set(v___f_1736_, 1, v_toPure_1732_);
v___f_1737_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1737_, 0, v_f_1729_);
lean_closure_set(v___f_1737_, 1, v_toPure_1732_);
lean_closure_set(v___f_1737_, 2, v_toBind_1731_);
lean_closure_set(v___f_1737_, 3, v___f_1736_);
lean_closure_set(v___f_1737_, 4, v___f_1734_);
v___x_1738_ = lean_apply_6(v_inst_1727_, v___f_1733_, lean_box(0), lean_box(0), v_it_1728_, v___x_1735_, v___f_1737_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f(lean_object* v_00_u03b1_1739_, lean_object* v_00_u03b2_1740_, lean_object* v_00_u03b3_1741_, lean_object* v_m_1742_, lean_object* v_inst_1743_, lean_object* v_inst_1744_, lean_object* v_inst_1745_, lean_object* v_it_1746_, lean_object* v_f_1747_){
_start:
{
lean_object* v_toApplicative_1748_; lean_object* v_toBind_1749_; lean_object* v_toPure_1750_; lean_object* v___f_1751_; lean_object* v___f_1752_; lean_object* v___x_1753_; lean_object* v___f_1754_; lean_object* v___f_1755_; lean_object* v___x_1756_; 
v_toApplicative_1748_ = lean_ctor_get(v_inst_1743_, 0);
lean_inc_ref(v_toApplicative_1748_);
v_toBind_1749_ = lean_ctor_get(v_inst_1743_, 1);
lean_inc_n(v_toBind_1749_, 2);
lean_dec_ref(v_inst_1743_);
v_toPure_1750_ = lean_ctor_get(v_toApplicative_1748_, 1);
lean_inc_n(v_toPure_1750_, 3);
lean_dec_ref(v_toApplicative_1748_);
v___f_1751_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1751_, 0, v_toBind_1749_);
v___f_1752_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1752_, 0, v_toPure_1750_);
v___x_1753_ = lean_box(0);
v___f_1754_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1754_, 0, v___x_1753_);
lean_closure_set(v___f_1754_, 1, v_toPure_1750_);
v___f_1755_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1755_, 0, v_f_1747_);
lean_closure_set(v___f_1755_, 1, v_toPure_1750_);
lean_closure_set(v___f_1755_, 2, v_toBind_1749_);
lean_closure_set(v___f_1755_, 3, v___f_1754_);
lean_closure_set(v___f_1755_, 4, v___f_1752_);
v___x_1756_ = lean_apply_6(v_inst_1745_, v___f_1751_, lean_box(0), lean_box(0), v_it_1746_, v___x_1753_, v___f_1755_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findSome_x3f___boxed(lean_object* v_00_u03b1_1757_, lean_object* v_00_u03b2_1758_, lean_object* v_00_u03b3_1759_, lean_object* v_m_1760_, lean_object* v_inst_1761_, lean_object* v_inst_1762_, lean_object* v_inst_1763_, lean_object* v_it_1764_, lean_object* v_f_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l_Std_IterM_Partial_findSome_x3f(v_00_u03b1_1757_, v_00_u03b2_1758_, v_00_u03b3_1759_, v_m_1760_, v_inst_1761_, v_inst_1762_, v_inst_1763_, v_it_1764_, v_f_1765_);
lean_dec(v_inst_1762_);
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f___redArg(lean_object* v_inst_1767_, lean_object* v_inst_1768_, lean_object* v_it_1769_, lean_object* v_f_1770_){
_start:
{
lean_object* v_toApplicative_1771_; lean_object* v_toBind_1772_; lean_object* v_toPure_1773_; lean_object* v___f_1774_; lean_object* v___f_1775_; lean_object* v___x_1776_; lean_object* v___f_1777_; lean_object* v___f_1778_; lean_object* v___x_1779_; 
v_toApplicative_1771_ = lean_ctor_get(v_inst_1767_, 0);
lean_inc_ref(v_toApplicative_1771_);
v_toBind_1772_ = lean_ctor_get(v_inst_1767_, 1);
lean_inc_n(v_toBind_1772_, 2);
lean_dec_ref(v_inst_1767_);
v_toPure_1773_ = lean_ctor_get(v_toApplicative_1771_, 1);
lean_inc_n(v_toPure_1773_, 3);
lean_dec_ref(v_toApplicative_1771_);
v___f_1774_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1774_, 0, v_toBind_1772_);
v___f_1775_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1775_, 0, v_toPure_1773_);
v___x_1776_ = lean_box(0);
v___f_1777_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1777_, 0, v___x_1776_);
lean_closure_set(v___f_1777_, 1, v_toPure_1773_);
v___f_1778_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1778_, 0, v_f_1770_);
lean_closure_set(v___f_1778_, 1, v_toPure_1773_);
lean_closure_set(v___f_1778_, 2, v_toBind_1772_);
lean_closure_set(v___f_1778_, 3, v___f_1777_);
lean_closure_set(v___f_1778_, 4, v___f_1775_);
v___x_1779_ = lean_apply_6(v_inst_1768_, v___f_1774_, lean_box(0), lean_box(0), v_it_1769_, v___x_1776_, v___f_1778_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f(lean_object* v_00_u03b1_1780_, lean_object* v_00_u03b2_1781_, lean_object* v_00_u03b3_1782_, lean_object* v_m_1783_, lean_object* v_inst_1784_, lean_object* v_inst_1785_, lean_object* v_inst_1786_, lean_object* v_inst_1787_, lean_object* v_it_1788_, lean_object* v_f_1789_){
_start:
{
lean_object* v_toApplicative_1790_; lean_object* v_toBind_1791_; lean_object* v_toPure_1792_; lean_object* v___f_1793_; lean_object* v___f_1794_; lean_object* v___x_1795_; lean_object* v___f_1796_; lean_object* v___f_1797_; lean_object* v___x_1798_; 
v_toApplicative_1790_ = lean_ctor_get(v_inst_1784_, 0);
lean_inc_ref(v_toApplicative_1790_);
v_toBind_1791_ = lean_ctor_get(v_inst_1784_, 1);
lean_inc_n(v_toBind_1791_, 2);
lean_dec_ref(v_inst_1784_);
v_toPure_1792_ = lean_ctor_get(v_toApplicative_1790_, 1);
lean_inc_n(v_toPure_1792_, 3);
lean_dec_ref(v_toApplicative_1790_);
v___f_1793_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1793_, 0, v_toBind_1791_);
v___f_1794_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1794_, 0, v_toPure_1792_);
v___x_1795_ = lean_box(0);
v___f_1796_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1796_, 0, v___x_1795_);
lean_closure_set(v___f_1796_, 1, v_toPure_1792_);
v___f_1797_ = lean_alloc_closure((void*)(l_Std_IterM_findSome_x3f___redArg___lam__3___boxed), 8, 5);
lean_closure_set(v___f_1797_, 0, v_f_1789_);
lean_closure_set(v___f_1797_, 1, v_toPure_1792_);
lean_closure_set(v___f_1797_, 2, v_toBind_1791_);
lean_closure_set(v___f_1797_, 3, v___f_1796_);
lean_closure_set(v___f_1797_, 4, v___f_1794_);
v___x_1798_ = lean_apply_6(v_inst_1786_, v___f_1793_, lean_box(0), lean_box(0), v_it_1788_, v___x_1795_, v___f_1797_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findSome_x3f___boxed(lean_object* v_00_u03b1_1799_, lean_object* v_00_u03b2_1800_, lean_object* v_00_u03b3_1801_, lean_object* v_m_1802_, lean_object* v_inst_1803_, lean_object* v_inst_1804_, lean_object* v_inst_1805_, lean_object* v_inst_1806_, lean_object* v_it_1807_, lean_object* v_f_1808_){
_start:
{
lean_object* v_res_1809_; 
v_res_1809_ = l_Std_IterM_Total_findSome_x3f(v_00_u03b1_1799_, v_00_u03b2_1800_, v_00_u03b3_1801_, v_m_1802_, v_inst_1803_, v_inst_1804_, v_inst_1805_, v_inst_1806_, v_it_1807_, v_f_1808_);
lean_dec(v_inst_1804_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__3(lean_object* v_toPure_1810_, lean_object* v___x_1811_, lean_object* v_x1_1812_, uint8_t v_____do__lift_1813_){
_start:
{
if (v_____do__lift_1813_ == 0)
{
lean_object* v___x_1814_; 
lean_dec(v_x1_1812_);
v___x_1814_ = lean_apply_2(v_toPure_1810_, lean_box(0), v___x_1811_);
return v___x_1814_;
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
lean_dec(v___x_1811_);
v___x_1815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1815_, 0, v_x1_1812_);
v___x_1816_ = lean_apply_2(v_toPure_1810_, lean_box(0), v___x_1815_);
return v___x_1816_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__3___boxed(lean_object* v_toPure_1817_, lean_object* v___x_1818_, lean_object* v_x1_1819_, lean_object* v_____do__lift_1820_){
_start:
{
uint8_t v_____do__lift_169__boxed_1821_; lean_object* v_res_1822_; 
v_____do__lift_169__boxed_1821_ = lean_unbox(v_____do__lift_1820_);
v_res_1822_ = l_Std_IterM_findM_x3f___redArg___lam__3(v_toPure_1817_, v___x_1818_, v_x1_1819_, v_____do__lift_169__boxed_1821_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__0(lean_object* v_toPure_1823_, lean_object* v___x_1824_, lean_object* v_f_1825_, lean_object* v_toBind_1826_, lean_object* v___f_1827_, lean_object* v___f_1828_, lean_object* v_x1_1829_, lean_object* v_x2_1830_, lean_object* v_x3_1831_){
_start:
{
lean_object* v___f_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
lean_inc(v_x1_1829_);
v___f_1832_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_1832_, 0, v_toPure_1823_);
lean_closure_set(v___f_1832_, 1, v___x_1824_);
lean_closure_set(v___f_1832_, 2, v_x1_1829_);
v___x_1833_ = lean_apply_1(v_f_1825_, v_x1_1829_);
lean_inc_n(v_toBind_1826_, 2);
v___x_1834_ = lean_apply_4(v_toBind_1826_, lean_box(0), lean_box(0), v___x_1833_, v___f_1832_);
v___x_1835_ = lean_apply_4(v_toBind_1826_, lean_box(0), lean_box(0), v___x_1834_, v___f_1827_);
v___x_1836_ = lean_apply_4(v_toBind_1826_, lean_box(0), lean_box(0), v___x_1835_, v___f_1828_);
return v___x_1836_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg___lam__0___boxed(lean_object* v_toPure_1837_, lean_object* v___x_1838_, lean_object* v_f_1839_, lean_object* v_toBind_1840_, lean_object* v___f_1841_, lean_object* v___f_1842_, lean_object* v_x1_1843_, lean_object* v_x2_1844_, lean_object* v_x3_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Std_IterM_findM_x3f___redArg___lam__0(v_toPure_1837_, v___x_1838_, v_f_1839_, v_toBind_1840_, v___f_1841_, v___f_1842_, v_x1_1843_, v_x2_1844_, v_x3_1845_);
lean_dec(v_x3_1845_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___redArg(lean_object* v_inst_1847_, lean_object* v_inst_1848_, lean_object* v_it_1849_, lean_object* v_f_1850_){
_start:
{
lean_object* v_toApplicative_1851_; lean_object* v_toBind_1852_; lean_object* v_toPure_1853_; lean_object* v___f_1854_; lean_object* v___f_1855_; lean_object* v___x_1856_; lean_object* v___f_1857_; lean_object* v___f_1858_; lean_object* v___x_1859_; 
v_toApplicative_1851_ = lean_ctor_get(v_inst_1847_, 0);
lean_inc_ref(v_toApplicative_1851_);
v_toBind_1852_ = lean_ctor_get(v_inst_1847_, 1);
lean_inc_n(v_toBind_1852_, 2);
lean_dec_ref(v_inst_1847_);
v_toPure_1853_ = lean_ctor_get(v_toApplicative_1851_, 1);
lean_inc_n(v_toPure_1853_, 3);
lean_dec_ref(v_toApplicative_1851_);
v___f_1854_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1854_, 0, v_toBind_1852_);
v___f_1855_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1855_, 0, v_toPure_1853_);
v___x_1856_ = lean_box(0);
v___f_1857_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1857_, 0, v___x_1856_);
lean_closure_set(v___f_1857_, 1, v_toPure_1853_);
v___f_1858_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1858_, 0, v_toPure_1853_);
lean_closure_set(v___f_1858_, 1, v___x_1856_);
lean_closure_set(v___f_1858_, 2, v_f_1850_);
lean_closure_set(v___f_1858_, 3, v_toBind_1852_);
lean_closure_set(v___f_1858_, 4, v___f_1857_);
lean_closure_set(v___f_1858_, 5, v___f_1855_);
v___x_1859_ = lean_apply_6(v_inst_1848_, v___f_1854_, lean_box(0), lean_box(0), v_it_1849_, v___x_1856_, v___f_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f(lean_object* v_00_u03b1_1860_, lean_object* v_00_u03b2_1861_, lean_object* v_m_1862_, lean_object* v_inst_1863_, lean_object* v_inst_1864_, lean_object* v_inst_1865_, lean_object* v_it_1866_, lean_object* v_f_1867_){
_start:
{
lean_object* v_toApplicative_1868_; lean_object* v_toBind_1869_; lean_object* v_toPure_1870_; lean_object* v___f_1871_; lean_object* v___f_1872_; lean_object* v___x_1873_; lean_object* v___f_1874_; lean_object* v___f_1875_; lean_object* v___x_1876_; 
v_toApplicative_1868_ = lean_ctor_get(v_inst_1863_, 0);
lean_inc_ref(v_toApplicative_1868_);
v_toBind_1869_ = lean_ctor_get(v_inst_1863_, 1);
lean_inc_n(v_toBind_1869_, 2);
lean_dec_ref(v_inst_1863_);
v_toPure_1870_ = lean_ctor_get(v_toApplicative_1868_, 1);
lean_inc_n(v_toPure_1870_, 3);
lean_dec_ref(v_toApplicative_1868_);
v___f_1871_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1871_, 0, v_toBind_1869_);
v___f_1872_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1872_, 0, v_toPure_1870_);
v___x_1873_ = lean_box(0);
v___f_1874_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1874_, 0, v___x_1873_);
lean_closure_set(v___f_1874_, 1, v_toPure_1870_);
v___f_1875_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1875_, 0, v_toPure_1870_);
lean_closure_set(v___f_1875_, 1, v___x_1873_);
lean_closure_set(v___f_1875_, 2, v_f_1867_);
lean_closure_set(v___f_1875_, 3, v_toBind_1869_);
lean_closure_set(v___f_1875_, 4, v___f_1874_);
lean_closure_set(v___f_1875_, 5, v___f_1872_);
v___x_1876_ = lean_apply_6(v_inst_1865_, v___f_1871_, lean_box(0), lean_box(0), v_it_1866_, v___x_1873_, v___f_1875_);
return v___x_1876_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_findM_x3f___boxed(lean_object* v_00_u03b1_1877_, lean_object* v_00_u03b2_1878_, lean_object* v_m_1879_, lean_object* v_inst_1880_, lean_object* v_inst_1881_, lean_object* v_inst_1882_, lean_object* v_it_1883_, lean_object* v_f_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l_Std_IterM_findM_x3f(v_00_u03b1_1877_, v_00_u03b2_1878_, v_m_1879_, v_inst_1880_, v_inst_1881_, v_inst_1882_, v_it_1883_, v_f_1884_);
lean_dec(v_inst_1881_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f___redArg(lean_object* v_inst_1886_, lean_object* v_inst_1887_, lean_object* v_it_1888_, lean_object* v_f_1889_){
_start:
{
lean_object* v_toApplicative_1890_; lean_object* v_toBind_1891_; lean_object* v_toPure_1892_; lean_object* v___f_1893_; lean_object* v___f_1894_; lean_object* v___x_1895_; lean_object* v___f_1896_; lean_object* v___f_1897_; lean_object* v___x_1898_; 
v_toApplicative_1890_ = lean_ctor_get(v_inst_1886_, 0);
lean_inc_ref(v_toApplicative_1890_);
v_toBind_1891_ = lean_ctor_get(v_inst_1886_, 1);
lean_inc_n(v_toBind_1891_, 2);
lean_dec_ref(v_inst_1886_);
v_toPure_1892_ = lean_ctor_get(v_toApplicative_1890_, 1);
lean_inc_n(v_toPure_1892_, 3);
lean_dec_ref(v_toApplicative_1890_);
v___f_1893_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1893_, 0, v_toBind_1891_);
v___f_1894_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1894_, 0, v_toPure_1892_);
v___x_1895_ = lean_box(0);
v___f_1896_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1896_, 0, v___x_1895_);
lean_closure_set(v___f_1896_, 1, v_toPure_1892_);
v___f_1897_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1897_, 0, v_toPure_1892_);
lean_closure_set(v___f_1897_, 1, v___x_1895_);
lean_closure_set(v___f_1897_, 2, v_f_1889_);
lean_closure_set(v___f_1897_, 3, v_toBind_1891_);
lean_closure_set(v___f_1897_, 4, v___f_1896_);
lean_closure_set(v___f_1897_, 5, v___f_1894_);
v___x_1898_ = lean_apply_6(v_inst_1887_, v___f_1893_, lean_box(0), lean_box(0), v_it_1888_, v___x_1895_, v___f_1897_);
return v___x_1898_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f(lean_object* v_00_u03b1_1899_, lean_object* v_00_u03b2_1900_, lean_object* v_m_1901_, lean_object* v_inst_1902_, lean_object* v_inst_1903_, lean_object* v_inst_1904_, lean_object* v_it_1905_, lean_object* v_f_1906_){
_start:
{
lean_object* v_toApplicative_1907_; lean_object* v_toBind_1908_; lean_object* v_toPure_1909_; lean_object* v___f_1910_; lean_object* v___f_1911_; lean_object* v___x_1912_; lean_object* v___f_1913_; lean_object* v___f_1914_; lean_object* v___x_1915_; 
v_toApplicative_1907_ = lean_ctor_get(v_inst_1902_, 0);
lean_inc_ref(v_toApplicative_1907_);
v_toBind_1908_ = lean_ctor_get(v_inst_1902_, 1);
lean_inc_n(v_toBind_1908_, 2);
lean_dec_ref(v_inst_1902_);
v_toPure_1909_ = lean_ctor_get(v_toApplicative_1907_, 1);
lean_inc_n(v_toPure_1909_, 3);
lean_dec_ref(v_toApplicative_1907_);
v___f_1910_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1910_, 0, v_toBind_1908_);
v___f_1911_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1911_, 0, v_toPure_1909_);
v___x_1912_ = lean_box(0);
v___f_1913_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1913_, 0, v___x_1912_);
lean_closure_set(v___f_1913_, 1, v_toPure_1909_);
v___f_1914_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1914_, 0, v_toPure_1909_);
lean_closure_set(v___f_1914_, 1, v___x_1912_);
lean_closure_set(v___f_1914_, 2, v_f_1906_);
lean_closure_set(v___f_1914_, 3, v_toBind_1908_);
lean_closure_set(v___f_1914_, 4, v___f_1913_);
lean_closure_set(v___f_1914_, 5, v___f_1911_);
v___x_1915_ = lean_apply_6(v_inst_1904_, v___f_1910_, lean_box(0), lean_box(0), v_it_1905_, v___x_1912_, v___f_1914_);
return v___x_1915_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_findM_x3f___boxed(lean_object* v_00_u03b1_1916_, lean_object* v_00_u03b2_1917_, lean_object* v_m_1918_, lean_object* v_inst_1919_, lean_object* v_inst_1920_, lean_object* v_inst_1921_, lean_object* v_it_1922_, lean_object* v_f_1923_){
_start:
{
lean_object* v_res_1924_; 
v_res_1924_ = l_Std_IterM_Partial_findM_x3f(v_00_u03b1_1916_, v_00_u03b2_1917_, v_m_1918_, v_inst_1919_, v_inst_1920_, v_inst_1921_, v_it_1922_, v_f_1923_);
lean_dec(v_inst_1920_);
return v_res_1924_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f___redArg(lean_object* v_inst_1925_, lean_object* v_inst_1926_, lean_object* v_it_1927_, lean_object* v_f_1928_){
_start:
{
lean_object* v_toApplicative_1929_; lean_object* v_toBind_1930_; lean_object* v_toPure_1931_; lean_object* v___f_1932_; lean_object* v___f_1933_; lean_object* v___x_1934_; lean_object* v___f_1935_; lean_object* v___f_1936_; lean_object* v___x_1937_; 
v_toApplicative_1929_ = lean_ctor_get(v_inst_1925_, 0);
lean_inc_ref(v_toApplicative_1929_);
v_toBind_1930_ = lean_ctor_get(v_inst_1925_, 1);
lean_inc_n(v_toBind_1930_, 2);
lean_dec_ref(v_inst_1925_);
v_toPure_1931_ = lean_ctor_get(v_toApplicative_1929_, 1);
lean_inc_n(v_toPure_1931_, 3);
lean_dec_ref(v_toApplicative_1929_);
v___f_1932_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1932_, 0, v_toBind_1930_);
v___f_1933_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1933_, 0, v_toPure_1931_);
v___x_1934_ = lean_box(0);
v___f_1935_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1935_, 0, v___x_1934_);
lean_closure_set(v___f_1935_, 1, v_toPure_1931_);
v___f_1936_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1936_, 0, v_toPure_1931_);
lean_closure_set(v___f_1936_, 1, v___x_1934_);
lean_closure_set(v___f_1936_, 2, v_f_1928_);
lean_closure_set(v___f_1936_, 3, v_toBind_1930_);
lean_closure_set(v___f_1936_, 4, v___f_1935_);
lean_closure_set(v___f_1936_, 5, v___f_1933_);
v___x_1937_ = lean_apply_6(v_inst_1926_, v___f_1932_, lean_box(0), lean_box(0), v_it_1927_, v___x_1934_, v___f_1936_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f(lean_object* v_00_u03b1_1938_, lean_object* v_00_u03b2_1939_, lean_object* v_m_1940_, lean_object* v_inst_1941_, lean_object* v_inst_1942_, lean_object* v_inst_1943_, lean_object* v_inst_1944_, lean_object* v_it_1945_, lean_object* v_f_1946_){
_start:
{
lean_object* v_toApplicative_1947_; lean_object* v_toBind_1948_; lean_object* v_toPure_1949_; lean_object* v___f_1950_; lean_object* v___f_1951_; lean_object* v___x_1952_; lean_object* v___f_1953_; lean_object* v___f_1954_; lean_object* v___x_1955_; 
v_toApplicative_1947_ = lean_ctor_get(v_inst_1941_, 0);
lean_inc_ref(v_toApplicative_1947_);
v_toBind_1948_ = lean_ctor_get(v_inst_1941_, 1);
lean_inc_n(v_toBind_1948_, 2);
lean_dec_ref(v_inst_1941_);
v_toPure_1949_ = lean_ctor_get(v_toApplicative_1947_, 1);
lean_inc_n(v_toPure_1949_, 3);
lean_dec_ref(v_toApplicative_1947_);
v___f_1950_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1950_, 0, v_toBind_1948_);
v___f_1951_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1951_, 0, v_toPure_1949_);
v___x_1952_ = lean_box(0);
v___f_1953_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1953_, 0, v___x_1952_);
lean_closure_set(v___f_1953_, 1, v_toPure_1949_);
v___f_1954_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__0___boxed), 9, 6);
lean_closure_set(v___f_1954_, 0, v_toPure_1949_);
lean_closure_set(v___f_1954_, 1, v___x_1952_);
lean_closure_set(v___f_1954_, 2, v_f_1946_);
lean_closure_set(v___f_1954_, 3, v_toBind_1948_);
lean_closure_set(v___f_1954_, 4, v___f_1953_);
lean_closure_set(v___f_1954_, 5, v___f_1951_);
v___x_1955_ = lean_apply_6(v_inst_1943_, v___f_1950_, lean_box(0), lean_box(0), v_it_1945_, v___x_1952_, v___f_1954_);
return v___x_1955_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_findM_x3f___boxed(lean_object* v_00_u03b1_1956_, lean_object* v_00_u03b2_1957_, lean_object* v_m_1958_, lean_object* v_inst_1959_, lean_object* v_inst_1960_, lean_object* v_inst_1961_, lean_object* v_inst_1962_, lean_object* v_it_1963_, lean_object* v_f_1964_){
_start:
{
lean_object* v_res_1965_; 
v_res_1965_ = l_Std_IterM_Total_findM_x3f(v_00_u03b1_1956_, v_00_u03b2_1957_, v_m_1958_, v_inst_1959_, v_inst_1960_, v_inst_1961_, v_inst_1962_, v_it_1963_, v_f_1964_);
lean_dec(v_inst_1960_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg___lam__4(lean_object* v_toPure_1966_, lean_object* v___x_1967_, lean_object* v_f_1968_, lean_object* v_toBind_1969_, lean_object* v___f_1970_, lean_object* v___f_1971_, lean_object* v_x1_1972_, lean_object* v_x2_1973_, lean_object* v_x3_1974_){
_start:
{
lean_object* v___f_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; 
lean_inc(v_x1_1972_);
lean_inc(v_toPure_1966_);
v___f_1975_ = lean_alloc_closure((void*)(l_Std_IterM_findM_x3f___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_1975_, 0, v_toPure_1966_);
lean_closure_set(v___f_1975_, 1, v___x_1967_);
lean_closure_set(v___f_1975_, 2, v_x1_1972_);
v___x_1976_ = lean_apply_1(v_f_1968_, v_x1_1972_);
v___x_1977_ = lean_apply_2(v_toPure_1966_, lean_box(0), v___x_1976_);
lean_inc_n(v_toBind_1969_, 2);
v___x_1978_ = lean_apply_4(v_toBind_1969_, lean_box(0), lean_box(0), v___x_1977_, v___f_1975_);
v___x_1979_ = lean_apply_4(v_toBind_1969_, lean_box(0), lean_box(0), v___x_1978_, v___f_1970_);
v___x_1980_ = lean_apply_4(v_toBind_1969_, lean_box(0), lean_box(0), v___x_1979_, v___f_1971_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg___lam__4___boxed(lean_object* v_toPure_1981_, lean_object* v___x_1982_, lean_object* v_f_1983_, lean_object* v_toBind_1984_, lean_object* v___f_1985_, lean_object* v___f_1986_, lean_object* v_x1_1987_, lean_object* v_x2_1988_, lean_object* v_x3_1989_){
_start:
{
lean_object* v_res_1990_; 
v_res_1990_ = l_Std_IterM_find_x3f___redArg___lam__4(v_toPure_1981_, v___x_1982_, v_f_1983_, v_toBind_1984_, v___f_1985_, v___f_1986_, v_x1_1987_, v_x2_1988_, v_x3_1989_);
lean_dec(v_x3_1989_);
return v_res_1990_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___redArg(lean_object* v_inst_1991_, lean_object* v_inst_1992_, lean_object* v_it_1993_, lean_object* v_f_1994_){
_start:
{
lean_object* v_toApplicative_1995_; lean_object* v_toBind_1996_; lean_object* v_toPure_1997_; lean_object* v___f_1998_; lean_object* v___f_1999_; lean_object* v___x_2000_; lean_object* v___f_2001_; lean_object* v___f_2002_; lean_object* v___x_2003_; 
v_toApplicative_1995_ = lean_ctor_get(v_inst_1991_, 0);
lean_inc_ref(v_toApplicative_1995_);
v_toBind_1996_ = lean_ctor_get(v_inst_1991_, 1);
lean_inc_n(v_toBind_1996_, 2);
lean_dec_ref(v_inst_1991_);
v_toPure_1997_ = lean_ctor_get(v_toApplicative_1995_, 1);
lean_inc_n(v_toPure_1997_, 3);
lean_dec_ref(v_toApplicative_1995_);
v___f_1998_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1998_, 0, v_toBind_1996_);
v___f_1999_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1999_, 0, v_toPure_1997_);
v___x_2000_ = lean_box(0);
v___f_2001_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2001_, 0, v___x_2000_);
lean_closure_set(v___f_2001_, 1, v_toPure_1997_);
v___f_2002_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2002_, 0, v_toPure_1997_);
lean_closure_set(v___f_2002_, 1, v___x_2000_);
lean_closure_set(v___f_2002_, 2, v_f_1994_);
lean_closure_set(v___f_2002_, 3, v_toBind_1996_);
lean_closure_set(v___f_2002_, 4, v___f_2001_);
lean_closure_set(v___f_2002_, 5, v___f_1999_);
v___x_2003_ = lean_apply_6(v_inst_1992_, v___f_1998_, lean_box(0), lean_box(0), v_it_1993_, v___x_2000_, v___f_2002_);
return v___x_2003_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f(lean_object* v_00_u03b1_2004_, lean_object* v_00_u03b2_2005_, lean_object* v_m_2006_, lean_object* v_inst_2007_, lean_object* v_inst_2008_, lean_object* v_inst_2009_, lean_object* v_it_2010_, lean_object* v_f_2011_){
_start:
{
lean_object* v_toApplicative_2012_; lean_object* v_toBind_2013_; lean_object* v_toPure_2014_; lean_object* v___f_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; lean_object* v___f_2018_; lean_object* v___f_2019_; lean_object* v___x_2020_; 
v_toApplicative_2012_ = lean_ctor_get(v_inst_2007_, 0);
lean_inc_ref(v_toApplicative_2012_);
v_toBind_2013_ = lean_ctor_get(v_inst_2007_, 1);
lean_inc_n(v_toBind_2013_, 2);
lean_dec_ref(v_inst_2007_);
v_toPure_2014_ = lean_ctor_get(v_toApplicative_2012_, 1);
lean_inc_n(v_toPure_2014_, 3);
lean_dec_ref(v_toApplicative_2012_);
v___f_2015_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2015_, 0, v_toBind_2013_);
v___f_2016_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2016_, 0, v_toPure_2014_);
v___x_2017_ = lean_box(0);
v___f_2018_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2018_, 0, v___x_2017_);
lean_closure_set(v___f_2018_, 1, v_toPure_2014_);
v___f_2019_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2019_, 0, v_toPure_2014_);
lean_closure_set(v___f_2019_, 1, v___x_2017_);
lean_closure_set(v___f_2019_, 2, v_f_2011_);
lean_closure_set(v___f_2019_, 3, v_toBind_2013_);
lean_closure_set(v___f_2019_, 4, v___f_2018_);
lean_closure_set(v___f_2019_, 5, v___f_2016_);
v___x_2020_ = lean_apply_6(v_inst_2009_, v___f_2015_, lean_box(0), lean_box(0), v_it_2010_, v___x_2017_, v___f_2019_);
return v___x_2020_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_find_x3f___boxed(lean_object* v_00_u03b1_2021_, lean_object* v_00_u03b2_2022_, lean_object* v_m_2023_, lean_object* v_inst_2024_, lean_object* v_inst_2025_, lean_object* v_inst_2026_, lean_object* v_it_2027_, lean_object* v_f_2028_){
_start:
{
lean_object* v_res_2029_; 
v_res_2029_ = l_Std_IterM_find_x3f(v_00_u03b1_2021_, v_00_u03b2_2022_, v_m_2023_, v_inst_2024_, v_inst_2025_, v_inst_2026_, v_it_2027_, v_f_2028_);
lean_dec(v_inst_2025_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f___redArg(lean_object* v_inst_2030_, lean_object* v_inst_2031_, lean_object* v_it_2032_, lean_object* v_f_2033_){
_start:
{
lean_object* v_toApplicative_2034_; lean_object* v_toBind_2035_; lean_object* v_toPure_2036_; lean_object* v___f_2037_; lean_object* v___f_2038_; lean_object* v___x_2039_; lean_object* v___f_2040_; lean_object* v___f_2041_; lean_object* v___x_2042_; 
v_toApplicative_2034_ = lean_ctor_get(v_inst_2030_, 0);
lean_inc_ref(v_toApplicative_2034_);
v_toBind_2035_ = lean_ctor_get(v_inst_2030_, 1);
lean_inc_n(v_toBind_2035_, 2);
lean_dec_ref(v_inst_2030_);
v_toPure_2036_ = lean_ctor_get(v_toApplicative_2034_, 1);
lean_inc_n(v_toPure_2036_, 3);
lean_dec_ref(v_toApplicative_2034_);
v___f_2037_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2037_, 0, v_toBind_2035_);
v___f_2038_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2038_, 0, v_toPure_2036_);
v___x_2039_ = lean_box(0);
v___f_2040_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2040_, 0, v___x_2039_);
lean_closure_set(v___f_2040_, 1, v_toPure_2036_);
v___f_2041_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2041_, 0, v_toPure_2036_);
lean_closure_set(v___f_2041_, 1, v___x_2039_);
lean_closure_set(v___f_2041_, 2, v_f_2033_);
lean_closure_set(v___f_2041_, 3, v_toBind_2035_);
lean_closure_set(v___f_2041_, 4, v___f_2040_);
lean_closure_set(v___f_2041_, 5, v___f_2038_);
v___x_2042_ = lean_apply_6(v_inst_2031_, v___f_2037_, lean_box(0), lean_box(0), v_it_2032_, v___x_2039_, v___f_2041_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f(lean_object* v_00_u03b1_2043_, lean_object* v_00_u03b2_2044_, lean_object* v_m_2045_, lean_object* v_inst_2046_, lean_object* v_inst_2047_, lean_object* v_inst_2048_, lean_object* v_it_2049_, lean_object* v_f_2050_){
_start:
{
lean_object* v_toApplicative_2051_; lean_object* v_toBind_2052_; lean_object* v_toPure_2053_; lean_object* v___f_2054_; lean_object* v___f_2055_; lean_object* v___x_2056_; lean_object* v___f_2057_; lean_object* v___f_2058_; lean_object* v___x_2059_; 
v_toApplicative_2051_ = lean_ctor_get(v_inst_2046_, 0);
lean_inc_ref(v_toApplicative_2051_);
v_toBind_2052_ = lean_ctor_get(v_inst_2046_, 1);
lean_inc_n(v_toBind_2052_, 2);
lean_dec_ref(v_inst_2046_);
v_toPure_2053_ = lean_ctor_get(v_toApplicative_2051_, 1);
lean_inc_n(v_toPure_2053_, 3);
lean_dec_ref(v_toApplicative_2051_);
v___f_2054_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2054_, 0, v_toBind_2052_);
v___f_2055_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2055_, 0, v_toPure_2053_);
v___x_2056_ = lean_box(0);
v___f_2057_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2057_, 0, v___x_2056_);
lean_closure_set(v___f_2057_, 1, v_toPure_2053_);
v___f_2058_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2058_, 0, v_toPure_2053_);
lean_closure_set(v___f_2058_, 1, v___x_2056_);
lean_closure_set(v___f_2058_, 2, v_f_2050_);
lean_closure_set(v___f_2058_, 3, v_toBind_2052_);
lean_closure_set(v___f_2058_, 4, v___f_2057_);
lean_closure_set(v___f_2058_, 5, v___f_2055_);
v___x_2059_ = lean_apply_6(v_inst_2048_, v___f_2054_, lean_box(0), lean_box(0), v_it_2049_, v___x_2056_, v___f_2058_);
return v___x_2059_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_find_x3f___boxed(lean_object* v_00_u03b1_2060_, lean_object* v_00_u03b2_2061_, lean_object* v_m_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, lean_object* v_inst_2065_, lean_object* v_it_2066_, lean_object* v_f_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l_Std_IterM_Partial_find_x3f(v_00_u03b1_2060_, v_00_u03b2_2061_, v_m_2062_, v_inst_2063_, v_inst_2064_, v_inst_2065_, v_it_2066_, v_f_2067_);
lean_dec(v_inst_2064_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f___redArg(lean_object* v_inst_2069_, lean_object* v_inst_2070_, lean_object* v_it_2071_, lean_object* v_f_2072_){
_start:
{
lean_object* v_toApplicative_2073_; lean_object* v_toBind_2074_; lean_object* v_toPure_2075_; lean_object* v___f_2076_; lean_object* v___f_2077_; lean_object* v___x_2078_; lean_object* v___f_2079_; lean_object* v___f_2080_; lean_object* v___x_2081_; 
v_toApplicative_2073_ = lean_ctor_get(v_inst_2069_, 0);
lean_inc_ref(v_toApplicative_2073_);
v_toBind_2074_ = lean_ctor_get(v_inst_2069_, 1);
lean_inc_n(v_toBind_2074_, 2);
lean_dec_ref(v_inst_2069_);
v_toPure_2075_ = lean_ctor_get(v_toApplicative_2073_, 1);
lean_inc_n(v_toPure_2075_, 3);
lean_dec_ref(v_toApplicative_2073_);
v___f_2076_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2076_, 0, v_toBind_2074_);
v___f_2077_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2077_, 0, v_toPure_2075_);
v___x_2078_ = lean_box(0);
v___f_2079_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2079_, 0, v___x_2078_);
lean_closure_set(v___f_2079_, 1, v_toPure_2075_);
v___f_2080_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2080_, 0, v_toPure_2075_);
lean_closure_set(v___f_2080_, 1, v___x_2078_);
lean_closure_set(v___f_2080_, 2, v_f_2072_);
lean_closure_set(v___f_2080_, 3, v_toBind_2074_);
lean_closure_set(v___f_2080_, 4, v___f_2079_);
lean_closure_set(v___f_2080_, 5, v___f_2077_);
v___x_2081_ = lean_apply_6(v_inst_2070_, v___f_2076_, lean_box(0), lean_box(0), v_it_2071_, v___x_2078_, v___f_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f(lean_object* v_00_u03b1_2082_, lean_object* v_00_u03b2_2083_, lean_object* v_m_2084_, lean_object* v_inst_2085_, lean_object* v_inst_2086_, lean_object* v_inst_2087_, lean_object* v_inst_2088_, lean_object* v_it_2089_, lean_object* v_f_2090_){
_start:
{
lean_object* v_toApplicative_2091_; lean_object* v_toBind_2092_; lean_object* v_toPure_2093_; lean_object* v___f_2094_; lean_object* v___f_2095_; lean_object* v___x_2096_; lean_object* v___f_2097_; lean_object* v___f_2098_; lean_object* v___x_2099_; 
v_toApplicative_2091_ = lean_ctor_get(v_inst_2085_, 0);
lean_inc_ref(v_toApplicative_2091_);
v_toBind_2092_ = lean_ctor_get(v_inst_2085_, 1);
lean_inc_n(v_toBind_2092_, 2);
lean_dec_ref(v_inst_2085_);
v_toPure_2093_ = lean_ctor_get(v_toApplicative_2091_, 1);
lean_inc_n(v_toPure_2093_, 3);
lean_dec_ref(v_toApplicative_2091_);
v___f_2094_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2094_, 0, v_toBind_2092_);
v___f_2095_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2095_, 0, v_toPure_2093_);
v___x_2096_ = lean_box(0);
v___f_2097_ = lean_alloc_closure((void*)(l_Std_IterM_findSomeM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2097_, 0, v___x_2096_);
lean_closure_set(v___f_2097_, 1, v_toPure_2093_);
v___f_2098_ = lean_alloc_closure((void*)(l_Std_IterM_find_x3f___redArg___lam__4___boxed), 9, 6);
lean_closure_set(v___f_2098_, 0, v_toPure_2093_);
lean_closure_set(v___f_2098_, 1, v___x_2096_);
lean_closure_set(v___f_2098_, 2, v_f_2090_);
lean_closure_set(v___f_2098_, 3, v_toBind_2092_);
lean_closure_set(v___f_2098_, 4, v___f_2097_);
lean_closure_set(v___f_2098_, 5, v___f_2095_);
v___x_2099_ = lean_apply_6(v_inst_2087_, v___f_2094_, lean_box(0), lean_box(0), v_it_2089_, v___x_2096_, v___f_2098_);
return v___x_2099_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_find_x3f___boxed(lean_object* v_00_u03b1_2100_, lean_object* v_00_u03b2_2101_, lean_object* v_m_2102_, lean_object* v_inst_2103_, lean_object* v_inst_2104_, lean_object* v_inst_2105_, lean_object* v_inst_2106_, lean_object* v_it_2107_, lean_object* v_f_2108_){
_start:
{
lean_object* v_res_2109_; 
v_res_2109_ = l_Std_IterM_Total_find_x3f(v_00_u03b1_2100_, v_00_u03b2_2101_, v_m_2102_, v_inst_2103_, v_inst_2104_, v_inst_2105_, v_inst_2106_, v_it_2107_, v_f_2108_);
lean_dec(v_inst_2104_);
return v_res_2109_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__0(lean_object* v_toBind_2110_, lean_object* v_x_2111_, lean_object* v_x_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_){
_start:
{
lean_object* v___x_2115_; 
v___x_2115_ = lean_apply_4(v_toBind_2110_, lean_box(0), lean_box(0), v___y_2114_, v___y_2113_);
return v___x_2115_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__1(lean_object* v_toPure_2116_, lean_object* v_b_2117_, lean_object* v_x_2118_, lean_object* v_x_2119_){
_start:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v___x_2120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2120_, 0, v_b_2117_);
v___x_2121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2120_);
v___x_2122_ = lean_apply_2(v_toPure_2116_, lean_box(0), v___x_2121_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg___lam__1___boxed(lean_object* v_toPure_2123_, lean_object* v_b_2124_, lean_object* v_x_2125_, lean_object* v_x_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Std_IterM_first_x3f___redArg___lam__1(v_toPure_2123_, v_b_2124_, v_x_2125_, v_x_2126_);
lean_dec(v_x_2126_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___redArg(lean_object* v_inst_2128_, lean_object* v_inst_2129_, lean_object* v_it_2130_){
_start:
{
lean_object* v_toApplicative_2131_; lean_object* v_toBind_2132_; lean_object* v_toPure_2133_; lean_object* v___f_2134_; lean_object* v___f_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
v_toApplicative_2131_ = lean_ctor_get(v_inst_2128_, 0);
lean_inc_ref(v_toApplicative_2131_);
v_toBind_2132_ = lean_ctor_get(v_inst_2128_, 1);
lean_inc(v_toBind_2132_);
lean_dec_ref(v_inst_2128_);
v_toPure_2133_ = lean_ctor_get(v_toApplicative_2131_, 1);
lean_inc(v_toPure_2133_);
lean_dec_ref(v_toApplicative_2131_);
v___f_2134_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2134_, 0, v_toBind_2132_);
v___f_2135_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2135_, 0, v_toPure_2133_);
v___x_2136_ = lean_box(0);
v___x_2137_ = lean_apply_6(v_inst_2129_, v___f_2134_, lean_box(0), lean_box(0), v_it_2130_, v___x_2136_, v___f_2135_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f(lean_object* v_00_u03b1_2138_, lean_object* v_00_u03b2_2139_, lean_object* v_m_2140_, lean_object* v_inst_2141_, lean_object* v_inst_2142_, lean_object* v_inst_2143_, lean_object* v_it_2144_){
_start:
{
lean_object* v_toApplicative_2145_; lean_object* v_toBind_2146_; lean_object* v_toPure_2147_; lean_object* v___f_2148_; lean_object* v___f_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; 
v_toApplicative_2145_ = lean_ctor_get(v_inst_2141_, 0);
lean_inc_ref(v_toApplicative_2145_);
v_toBind_2146_ = lean_ctor_get(v_inst_2141_, 1);
lean_inc(v_toBind_2146_);
lean_dec_ref(v_inst_2141_);
v_toPure_2147_ = lean_ctor_get(v_toApplicative_2145_, 1);
lean_inc(v_toPure_2147_);
lean_dec_ref(v_toApplicative_2145_);
v___f_2148_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2148_, 0, v_toBind_2146_);
v___f_2149_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2149_, 0, v_toPure_2147_);
v___x_2150_ = lean_box(0);
v___x_2151_ = lean_apply_6(v_inst_2143_, v___f_2148_, lean_box(0), lean_box(0), v_it_2144_, v___x_2150_, v___f_2149_);
return v___x_2151_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_first_x3f___boxed(lean_object* v_00_u03b1_2152_, lean_object* v_00_u03b2_2153_, lean_object* v_m_2154_, lean_object* v_inst_2155_, lean_object* v_inst_2156_, lean_object* v_inst_2157_, lean_object* v_it_2158_){
_start:
{
lean_object* v_res_2159_; 
v_res_2159_ = l_Std_IterM_first_x3f(v_00_u03b1_2152_, v_00_u03b2_2153_, v_m_2154_, v_inst_2155_, v_inst_2156_, v_inst_2157_, v_it_2158_);
lean_dec(v_inst_2156_);
return v_res_2159_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f___redArg(lean_object* v_inst_2160_, lean_object* v_inst_2161_, lean_object* v_it_2162_){
_start:
{
lean_object* v_toApplicative_2163_; lean_object* v_toBind_2164_; lean_object* v_toPure_2165_; lean_object* v___f_2166_; lean_object* v___f_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v_toApplicative_2163_ = lean_ctor_get(v_inst_2160_, 0);
lean_inc_ref(v_toApplicative_2163_);
v_toBind_2164_ = lean_ctor_get(v_inst_2160_, 1);
lean_inc(v_toBind_2164_);
lean_dec_ref(v_inst_2160_);
v_toPure_2165_ = lean_ctor_get(v_toApplicative_2163_, 1);
lean_inc(v_toPure_2165_);
lean_dec_ref(v_toApplicative_2163_);
v___f_2166_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2166_, 0, v_toBind_2164_);
v___f_2167_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2167_, 0, v_toPure_2165_);
v___x_2168_ = lean_box(0);
v___x_2169_ = lean_apply_6(v_inst_2161_, v___f_2166_, lean_box(0), lean_box(0), v_it_2162_, v___x_2168_, v___f_2167_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f(lean_object* v_00_u03b1_2170_, lean_object* v_00_u03b2_2171_, lean_object* v_m_2172_, lean_object* v_inst_2173_, lean_object* v_inst_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_, lean_object* v_it_2177_){
_start:
{
lean_object* v_toApplicative_2178_; lean_object* v_toBind_2179_; lean_object* v_toPure_2180_; lean_object* v___f_2181_; lean_object* v___f_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; 
v_toApplicative_2178_ = lean_ctor_get(v_inst_2173_, 0);
lean_inc_ref(v_toApplicative_2178_);
v_toBind_2179_ = lean_ctor_get(v_inst_2173_, 1);
lean_inc(v_toBind_2179_);
lean_dec_ref(v_inst_2173_);
v_toPure_2180_ = lean_ctor_get(v_toApplicative_2178_, 1);
lean_inc(v_toPure_2180_);
lean_dec_ref(v_toApplicative_2178_);
v___f_2181_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2181_, 0, v_toBind_2179_);
v___f_2182_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2182_, 0, v_toPure_2180_);
v___x_2183_ = lean_box(0);
v___x_2184_ = lean_apply_6(v_inst_2175_, v___f_2181_, lean_box(0), lean_box(0), v_it_2177_, v___x_2183_, v___f_2182_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_first_x3f___boxed(lean_object* v_00_u03b1_2185_, lean_object* v_00_u03b2_2186_, lean_object* v_m_2187_, lean_object* v_inst_2188_, lean_object* v_inst_2189_, lean_object* v_inst_2190_, lean_object* v_inst_2191_, lean_object* v_it_2192_){
_start:
{
lean_object* v_res_2193_; 
v_res_2193_ = l_Std_IterM_Total_first_x3f(v_00_u03b1_2185_, v_00_u03b2_2186_, v_m_2187_, v_inst_2188_, v_inst_2189_, v_inst_2190_, v_inst_2191_, v_it_2192_);
lean_dec(v_inst_2189_);
return v_res_2193_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg___lam__1(lean_object* v_toPure_2197_, lean_object* v_x_2198_, lean_object* v_x_2199_, uint8_t v_x_2200_){
_start:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2201_ = ((lean_object*)(l_Std_IterM_isEmpty___redArg___lam__1___closed__0));
v___x_2202_ = lean_apply_2(v_toPure_2197_, lean_box(0), v___x_2201_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg___lam__1___boxed(lean_object* v_toPure_2203_, lean_object* v_x_2204_, lean_object* v_x_2205_, lean_object* v_x_2206_){
_start:
{
uint8_t v_x_79__boxed_2207_; lean_object* v_res_2208_; 
v_x_79__boxed_2207_ = lean_unbox(v_x_2206_);
v_res_2208_ = l_Std_IterM_isEmpty___redArg___lam__1(v_toPure_2203_, v_x_2204_, v_x_2205_, v_x_79__boxed_2207_);
lean_dec(v_x_2204_);
return v_res_2208_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___redArg(lean_object* v_inst_2209_, lean_object* v_inst_2210_, lean_object* v_it_2211_){
_start:
{
lean_object* v_toApplicative_2212_; lean_object* v_toBind_2213_; lean_object* v_toPure_2214_; lean_object* v___f_2215_; lean_object* v___f_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; 
v_toApplicative_2212_ = lean_ctor_get(v_inst_2209_, 0);
lean_inc_ref(v_toApplicative_2212_);
v_toBind_2213_ = lean_ctor_get(v_inst_2209_, 1);
lean_inc(v_toBind_2213_);
lean_dec_ref(v_inst_2209_);
v_toPure_2214_ = lean_ctor_get(v_toApplicative_2212_, 1);
lean_inc(v_toPure_2214_);
lean_dec_ref(v_toApplicative_2212_);
v___f_2215_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2215_, 0, v_toBind_2213_);
v___f_2216_ = lean_alloc_closure((void*)(l_Std_IterM_isEmpty___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2216_, 0, v_toPure_2214_);
v___x_2217_ = 1;
v___x_2218_ = lean_box(v___x_2217_);
v___x_2219_ = lean_apply_6(v_inst_2210_, v___f_2215_, lean_box(0), lean_box(0), v_it_2211_, v___x_2218_, v___f_2216_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty(lean_object* v_00_u03b1_2220_, lean_object* v_00_u03b2_2221_, lean_object* v_m_2222_, lean_object* v_inst_2223_, lean_object* v_inst_2224_, lean_object* v_inst_2225_, lean_object* v_it_2226_){
_start:
{
lean_object* v_toApplicative_2227_; lean_object* v_toBind_2228_; lean_object* v_toPure_2229_; lean_object* v___f_2230_; lean_object* v___f_2231_; uint8_t v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; 
v_toApplicative_2227_ = lean_ctor_get(v_inst_2223_, 0);
lean_inc_ref(v_toApplicative_2227_);
v_toBind_2228_ = lean_ctor_get(v_inst_2223_, 1);
lean_inc(v_toBind_2228_);
lean_dec_ref(v_inst_2223_);
v_toPure_2229_ = lean_ctor_get(v_toApplicative_2227_, 1);
lean_inc(v_toPure_2229_);
lean_dec_ref(v_toApplicative_2227_);
v___f_2230_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2230_, 0, v_toBind_2228_);
v___f_2231_ = lean_alloc_closure((void*)(l_Std_IterM_isEmpty___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2231_, 0, v_toPure_2229_);
v___x_2232_ = 1;
v___x_2233_ = lean_box(v___x_2232_);
v___x_2234_ = lean_apply_6(v_inst_2225_, v___f_2230_, lean_box(0), lean_box(0), v_it_2226_, v___x_2233_, v___f_2231_);
return v___x_2234_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_isEmpty___boxed(lean_object* v_00_u03b1_2235_, lean_object* v_00_u03b2_2236_, lean_object* v_m_2237_, lean_object* v_inst_2238_, lean_object* v_inst_2239_, lean_object* v_inst_2240_, lean_object* v_it_2241_){
_start:
{
lean_object* v_res_2242_; 
v_res_2242_ = l_Std_IterM_isEmpty(v_00_u03b1_2235_, v_00_u03b2_2236_, v_m_2237_, v_inst_2238_, v_inst_2239_, v_inst_2240_, v_it_2241_);
lean_dec(v_inst_2239_);
return v_res_2242_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty___redArg(lean_object* v_inst_2243_, lean_object* v_inst_2244_, lean_object* v_it_2245_){
_start:
{
lean_object* v_toApplicative_2246_; lean_object* v_toBind_2247_; lean_object* v_toPure_2248_; lean_object* v___f_2249_; lean_object* v___f_2250_; uint8_t v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v_toApplicative_2246_ = lean_ctor_get(v_inst_2243_, 0);
lean_inc_ref(v_toApplicative_2246_);
v_toBind_2247_ = lean_ctor_get(v_inst_2243_, 1);
lean_inc(v_toBind_2247_);
lean_dec_ref(v_inst_2243_);
v_toPure_2248_ = lean_ctor_get(v_toApplicative_2246_, 1);
lean_inc(v_toPure_2248_);
lean_dec_ref(v_toApplicative_2246_);
v___f_2249_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2249_, 0, v_toBind_2247_);
v___f_2250_ = lean_alloc_closure((void*)(l_Std_IterM_isEmpty___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2250_, 0, v_toPure_2248_);
v___x_2251_ = 1;
v___x_2252_ = lean_box(v___x_2251_);
v___x_2253_ = lean_apply_6(v_inst_2244_, v___f_2249_, lean_box(0), lean_box(0), v_it_2245_, v___x_2252_, v___f_2250_);
return v___x_2253_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty(lean_object* v_00_u03b1_2254_, lean_object* v_00_u03b2_2255_, lean_object* v_m_2256_, lean_object* v_inst_2257_, lean_object* v_inst_2258_, lean_object* v_inst_2259_, lean_object* v_inst_2260_, lean_object* v_it_2261_){
_start:
{
lean_object* v_toApplicative_2262_; lean_object* v_toBind_2263_; lean_object* v_toPure_2264_; lean_object* v___f_2265_; lean_object* v___f_2266_; uint8_t v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v_toApplicative_2262_ = lean_ctor_get(v_inst_2257_, 0);
lean_inc_ref(v_toApplicative_2262_);
v_toBind_2263_ = lean_ctor_get(v_inst_2257_, 1);
lean_inc(v_toBind_2263_);
lean_dec_ref(v_inst_2257_);
v_toPure_2264_ = lean_ctor_get(v_toApplicative_2262_, 1);
lean_inc(v_toPure_2264_);
lean_dec_ref(v_toApplicative_2262_);
v___f_2265_ = lean_alloc_closure((void*)(l_Std_IterM_first_x3f___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2265_, 0, v_toBind_2263_);
v___f_2266_ = lean_alloc_closure((void*)(l_Std_IterM_isEmpty___redArg___lam__1___boxed), 4, 1);
lean_closure_set(v___f_2266_, 0, v_toPure_2264_);
v___x_2267_ = 1;
v___x_2268_ = lean_box(v___x_2267_);
v___x_2269_ = lean_apply_6(v_inst_2259_, v___f_2265_, lean_box(0), lean_box(0), v_it_2261_, v___x_2268_, v___f_2266_);
return v___x_2269_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_isEmpty___boxed(lean_object* v_00_u03b1_2270_, lean_object* v_00_u03b2_2271_, lean_object* v_m_2272_, lean_object* v_inst_2273_, lean_object* v_inst_2274_, lean_object* v_inst_2275_, lean_object* v_inst_2276_, lean_object* v_it_2277_){
_start:
{
lean_object* v_res_2278_; 
v_res_2278_ = l_Std_IterM_Total_isEmpty(v_00_u03b1_2270_, v_00_u03b2_2271_, v_m_2272_, v_inst_2273_, v_inst_2274_, v_inst_2275_, v_inst_2276_, v_it_2277_);
lean_dec(v_inst_2274_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__1(lean_object* v_toPure_2279_, lean_object* v_____do__lift_2280_){
_start:
{
lean_object* v___x_2281_; 
v___x_2281_ = lean_apply_2(v_toPure_2279_, lean_box(0), v_____do__lift_2280_);
return v___x_2281_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__0(lean_object* v_toPure_2282_, lean_object* v_toBind_2283_, lean_object* v___f_2284_, lean_object* v_x1_2285_, lean_object* v_x2_2286_, lean_object* v_x3_2287_){
_start:
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; 
v___x_2288_ = lean_unsigned_to_nat(1u);
v___x_2289_ = lean_nat_add(v_x3_2287_, v___x_2288_);
v___x_2290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2290_, 0, v___x_2289_);
v___x_2291_ = lean_apply_2(v_toPure_2282_, lean_box(0), v___x_2290_);
v___x_2292_ = lean_apply_4(v_toBind_2283_, lean_box(0), lean_box(0), v___x_2291_, v___f_2284_);
return v___x_2292_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg___lam__0___boxed(lean_object* v_toPure_2293_, lean_object* v_toBind_2294_, lean_object* v___f_2295_, lean_object* v_x1_2296_, lean_object* v_x2_2297_, lean_object* v_x3_2298_){
_start:
{
lean_object* v_res_2299_; 
v_res_2299_ = l_Std_IterM_length___redArg___lam__0(v_toPure_2293_, v_toBind_2294_, v___f_2295_, v_x1_2296_, v_x2_2297_, v_x3_2298_);
lean_dec(v_x3_2298_);
lean_dec(v_x1_2296_);
return v_res_2299_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length___redArg(lean_object* v_inst_2300_, lean_object* v_inst_2301_, lean_object* v_it_2302_){
_start:
{
lean_object* v_toApplicative_2303_; lean_object* v_toBind_2304_; lean_object* v_toPure_2305_; lean_object* v___x_2306_; lean_object* v___f_2307_; lean_object* v___f_2308_; lean_object* v___f_2309_; lean_object* v___x_2310_; 
v_toApplicative_2303_ = lean_ctor_get(v_inst_2301_, 0);
lean_inc_ref(v_toApplicative_2303_);
v_toBind_2304_ = lean_ctor_get(v_inst_2301_, 1);
lean_inc_n(v_toBind_2304_, 2);
lean_dec_ref(v_inst_2301_);
v_toPure_2305_ = lean_ctor_get(v_toApplicative_2303_, 1);
lean_inc_n(v_toPure_2305_, 2);
lean_dec_ref(v_toApplicative_2303_);
v___x_2306_ = lean_unsigned_to_nat(0u);
v___f_2307_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2307_, 0, v_toBind_2304_);
v___f_2308_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2308_, 0, v_toPure_2305_);
v___f_2309_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2309_, 0, v_toPure_2305_);
lean_closure_set(v___f_2309_, 1, v_toBind_2304_);
lean_closure_set(v___f_2309_, 2, v___f_2308_);
v___x_2310_ = lean_apply_6(v_inst_2300_, v___f_2307_, lean_box(0), lean_box(0), v_it_2302_, v___x_2306_, v___f_2309_);
return v___x_2310_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length(lean_object* v_00_u03b1_2311_, lean_object* v_m_2312_, lean_object* v_00_u03b2_2313_, lean_object* v_inst_2314_, lean_object* v_inst_2315_, lean_object* v_inst_2316_, lean_object* v_it_2317_){
_start:
{
lean_object* v_toApplicative_2318_; lean_object* v_toBind_2319_; lean_object* v_toPure_2320_; lean_object* v___x_2321_; lean_object* v___f_2322_; lean_object* v___f_2323_; lean_object* v___f_2324_; lean_object* v___x_2325_; 
v_toApplicative_2318_ = lean_ctor_get(v_inst_2316_, 0);
lean_inc_ref(v_toApplicative_2318_);
v_toBind_2319_ = lean_ctor_get(v_inst_2316_, 1);
lean_inc_n(v_toBind_2319_, 2);
lean_dec_ref(v_inst_2316_);
v_toPure_2320_ = lean_ctor_get(v_toApplicative_2318_, 1);
lean_inc_n(v_toPure_2320_, 2);
lean_dec_ref(v_toApplicative_2318_);
v___x_2321_ = lean_unsigned_to_nat(0u);
v___f_2322_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2322_, 0, v_toBind_2319_);
v___f_2323_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2323_, 0, v_toPure_2320_);
v___f_2324_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2324_, 0, v_toPure_2320_);
lean_closure_set(v___f_2324_, 1, v_toBind_2319_);
lean_closure_set(v___f_2324_, 2, v___f_2323_);
v___x_2325_ = lean_apply_6(v_inst_2315_, v___f_2322_, lean_box(0), lean_box(0), v_it_2317_, v___x_2321_, v___f_2324_);
return v___x_2325_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_length___boxed(lean_object* v_00_u03b1_2326_, lean_object* v_m_2327_, lean_object* v_00_u03b2_2328_, lean_object* v_inst_2329_, lean_object* v_inst_2330_, lean_object* v_inst_2331_, lean_object* v_it_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l_Std_IterM_length(v_00_u03b1_2326_, v_m_2327_, v_00_u03b2_2328_, v_inst_2329_, v_inst_2330_, v_inst_2331_, v_it_2332_);
lean_dec(v_inst_2329_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_count___redArg(lean_object* v_inst_2334_, lean_object* v_inst_2335_, lean_object* v_it_2336_){
_start:
{
lean_object* v_toApplicative_2337_; lean_object* v_toBind_2338_; lean_object* v_toPure_2339_; lean_object* v___x_2340_; lean_object* v___f_2341_; lean_object* v___f_2342_; lean_object* v___f_2343_; lean_object* v___x_2344_; 
v_toApplicative_2337_ = lean_ctor_get(v_inst_2335_, 0);
lean_inc_ref(v_toApplicative_2337_);
v_toBind_2338_ = lean_ctor_get(v_inst_2335_, 1);
lean_inc_n(v_toBind_2338_, 2);
lean_dec_ref(v_inst_2335_);
v_toPure_2339_ = lean_ctor_get(v_toApplicative_2337_, 1);
lean_inc_n(v_toPure_2339_, 2);
lean_dec_ref(v_toApplicative_2337_);
v___x_2340_ = lean_unsigned_to_nat(0u);
v___f_2341_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2341_, 0, v_toBind_2338_);
v___f_2342_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2342_, 0, v_toPure_2339_);
v___f_2343_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2343_, 0, v_toPure_2339_);
lean_closure_set(v___f_2343_, 1, v_toBind_2338_);
lean_closure_set(v___f_2343_, 2, v___f_2342_);
v___x_2344_ = lean_apply_6(v_inst_2334_, v___f_2341_, lean_box(0), lean_box(0), v_it_2336_, v___x_2340_, v___f_2343_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_count(lean_object* v_00_u03b1_2345_, lean_object* v_m_2346_, lean_object* v_00_u03b2_2347_, lean_object* v_inst_2348_, lean_object* v_inst_2349_, lean_object* v_inst_2350_, lean_object* v_it_2351_){
_start:
{
lean_object* v_toApplicative_2352_; lean_object* v_toBind_2353_; lean_object* v_toPure_2354_; lean_object* v___x_2355_; lean_object* v___f_2356_; lean_object* v___f_2357_; lean_object* v___f_2358_; lean_object* v___x_2359_; 
v_toApplicative_2352_ = lean_ctor_get(v_inst_2350_, 0);
lean_inc_ref(v_toApplicative_2352_);
v_toBind_2353_ = lean_ctor_get(v_inst_2350_, 1);
lean_inc_n(v_toBind_2353_, 2);
lean_dec_ref(v_inst_2350_);
v_toPure_2354_ = lean_ctor_get(v_toApplicative_2352_, 1);
lean_inc_n(v_toPure_2354_, 2);
lean_dec_ref(v_toApplicative_2352_);
v___x_2355_ = lean_unsigned_to_nat(0u);
v___f_2356_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2356_, 0, v_toBind_2353_);
v___f_2357_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2357_, 0, v_toPure_2354_);
v___f_2358_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2358_, 0, v_toPure_2354_);
lean_closure_set(v___f_2358_, 1, v_toBind_2353_);
lean_closure_set(v___f_2358_, 2, v___f_2357_);
v___x_2359_ = lean_apply_6(v_inst_2349_, v___f_2356_, lean_box(0), lean_box(0), v_it_2351_, v___x_2355_, v___f_2358_);
return v___x_2359_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_count___boxed(lean_object* v_00_u03b1_2360_, lean_object* v_m_2361_, lean_object* v_00_u03b2_2362_, lean_object* v_inst_2363_, lean_object* v_inst_2364_, lean_object* v_inst_2365_, lean_object* v_it_2366_){
_start:
{
lean_object* v_res_2367_; 
v_res_2367_ = l_Std_IterM_count(v_00_u03b1_2360_, v_m_2361_, v_00_u03b2_2362_, v_inst_2363_, v_inst_2364_, v_inst_2365_, v_it_2366_);
lean_dec(v_inst_2363_);
return v_res_2367_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_size___redArg(lean_object* v_inst_2368_, lean_object* v_inst_2369_, lean_object* v_it_2370_){
_start:
{
lean_object* v_toApplicative_2371_; lean_object* v_toBind_2372_; lean_object* v_toPure_2373_; lean_object* v___x_2374_; lean_object* v___f_2375_; lean_object* v___f_2376_; lean_object* v___f_2377_; lean_object* v___x_2378_; 
v_toApplicative_2371_ = lean_ctor_get(v_inst_2369_, 0);
lean_inc_ref(v_toApplicative_2371_);
v_toBind_2372_ = lean_ctor_get(v_inst_2369_, 1);
lean_inc_n(v_toBind_2372_, 2);
lean_dec_ref(v_inst_2369_);
v_toPure_2373_ = lean_ctor_get(v_toApplicative_2371_, 1);
lean_inc_n(v_toPure_2373_, 2);
lean_dec_ref(v_toApplicative_2371_);
v___x_2374_ = lean_unsigned_to_nat(0u);
v___f_2375_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2375_, 0, v_toBind_2372_);
v___f_2376_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2376_, 0, v_toPure_2373_);
v___f_2377_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2377_, 0, v_toPure_2373_);
lean_closure_set(v___f_2377_, 1, v_toBind_2372_);
lean_closure_set(v___f_2377_, 2, v___f_2376_);
v___x_2378_ = lean_apply_6(v_inst_2368_, v___f_2375_, lean_box(0), lean_box(0), v_it_2370_, v___x_2374_, v___f_2377_);
return v___x_2378_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_size(lean_object* v_00_u03b1_2379_, lean_object* v_m_2380_, lean_object* v_00_u03b2_2381_, lean_object* v_inst_2382_, lean_object* v_inst_2383_, lean_object* v_inst_2384_, lean_object* v_it_2385_){
_start:
{
lean_object* v_toApplicative_2386_; lean_object* v_toBind_2387_; lean_object* v_toPure_2388_; lean_object* v___x_2389_; lean_object* v___f_2390_; lean_object* v___f_2391_; lean_object* v___f_2392_; lean_object* v___x_2393_; 
v_toApplicative_2386_ = lean_ctor_get(v_inst_2384_, 0);
lean_inc_ref(v_toApplicative_2386_);
v_toBind_2387_ = lean_ctor_get(v_inst_2384_, 1);
lean_inc_n(v_toBind_2387_, 2);
lean_dec_ref(v_inst_2384_);
v_toPure_2388_ = lean_ctor_get(v_toApplicative_2386_, 1);
lean_inc_n(v_toPure_2388_, 2);
lean_dec_ref(v_toApplicative_2386_);
v___x_2389_ = lean_unsigned_to_nat(0u);
v___f_2390_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2390_, 0, v_toBind_2387_);
v___f_2391_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2391_, 0, v_toPure_2388_);
v___f_2392_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2392_, 0, v_toPure_2388_);
lean_closure_set(v___f_2392_, 1, v_toBind_2387_);
lean_closure_set(v___f_2392_, 2, v___f_2391_);
v___x_2393_ = lean_apply_6(v_inst_2383_, v___f_2390_, lean_box(0), lean_box(0), v_it_2385_, v___x_2389_, v___f_2392_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_size___boxed(lean_object* v_00_u03b1_2394_, lean_object* v_m_2395_, lean_object* v_00_u03b2_2396_, lean_object* v_inst_2397_, lean_object* v_inst_2398_, lean_object* v_inst_2399_, lean_object* v_it_2400_){
_start:
{
lean_object* v_res_2401_; 
v_res_2401_ = l_Std_IterM_size(v_00_u03b1_2394_, v_m_2395_, v_00_u03b2_2396_, v_inst_2397_, v_inst_2398_, v_inst_2399_, v_it_2400_);
lean_dec(v_inst_2397_);
return v_res_2401_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count___redArg(lean_object* v_inst_2402_, lean_object* v_inst_2403_, lean_object* v_it_2404_){
_start:
{
lean_object* v_toApplicative_2405_; lean_object* v_toBind_2406_; lean_object* v_toPure_2407_; lean_object* v___x_2408_; lean_object* v___f_2409_; lean_object* v___f_2410_; lean_object* v___f_2411_; lean_object* v___x_2412_; 
v_toApplicative_2405_ = lean_ctor_get(v_inst_2403_, 0);
lean_inc_ref(v_toApplicative_2405_);
v_toBind_2406_ = lean_ctor_get(v_inst_2403_, 1);
lean_inc_n(v_toBind_2406_, 2);
lean_dec_ref(v_inst_2403_);
v_toPure_2407_ = lean_ctor_get(v_toApplicative_2405_, 1);
lean_inc_n(v_toPure_2407_, 2);
lean_dec_ref(v_toApplicative_2405_);
v___x_2408_ = lean_unsigned_to_nat(0u);
v___f_2409_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2409_, 0, v_toBind_2406_);
v___f_2410_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2410_, 0, v_toPure_2407_);
v___f_2411_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2411_, 0, v_toPure_2407_);
lean_closure_set(v___f_2411_, 1, v_toBind_2406_);
lean_closure_set(v___f_2411_, 2, v___f_2410_);
v___x_2412_ = lean_apply_6(v_inst_2402_, v___f_2409_, lean_box(0), lean_box(0), v_it_2404_, v___x_2408_, v___f_2411_);
return v___x_2412_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count(lean_object* v_00_u03b1_2413_, lean_object* v_m_2414_, lean_object* v_00_u03b2_2415_, lean_object* v_inst_2416_, lean_object* v_inst_2417_, lean_object* v_inst_2418_, lean_object* v_it_2419_){
_start:
{
lean_object* v_toApplicative_2420_; lean_object* v_toBind_2421_; lean_object* v_toPure_2422_; lean_object* v___x_2423_; lean_object* v___f_2424_; lean_object* v___f_2425_; lean_object* v___f_2426_; lean_object* v___x_2427_; 
v_toApplicative_2420_ = lean_ctor_get(v_inst_2418_, 0);
lean_inc_ref(v_toApplicative_2420_);
v_toBind_2421_ = lean_ctor_get(v_inst_2418_, 1);
lean_inc_n(v_toBind_2421_, 2);
lean_dec_ref(v_inst_2418_);
v_toPure_2422_ = lean_ctor_get(v_toApplicative_2420_, 1);
lean_inc_n(v_toPure_2422_, 2);
lean_dec_ref(v_toApplicative_2420_);
v___x_2423_ = lean_unsigned_to_nat(0u);
v___f_2424_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2424_, 0, v_toBind_2421_);
v___f_2425_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2425_, 0, v_toPure_2422_);
v___f_2426_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2426_, 0, v_toPure_2422_);
lean_closure_set(v___f_2426_, 1, v_toBind_2421_);
lean_closure_set(v___f_2426_, 2, v___f_2425_);
v___x_2427_ = lean_apply_6(v_inst_2417_, v___f_2424_, lean_box(0), lean_box(0), v_it_2419_, v___x_2423_, v___f_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_count___boxed(lean_object* v_00_u03b1_2428_, lean_object* v_m_2429_, lean_object* v_00_u03b2_2430_, lean_object* v_inst_2431_, lean_object* v_inst_2432_, lean_object* v_inst_2433_, lean_object* v_it_2434_){
_start:
{
lean_object* v_res_2435_; 
v_res_2435_ = l_Std_IterM_Partial_count(v_00_u03b1_2428_, v_m_2429_, v_00_u03b2_2430_, v_inst_2431_, v_inst_2432_, v_inst_2433_, v_it_2434_);
lean_dec(v_inst_2431_);
return v_res_2435_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size___redArg(lean_object* v_inst_2436_, lean_object* v_inst_2437_, lean_object* v_it_2438_){
_start:
{
lean_object* v_toApplicative_2439_; lean_object* v_toBind_2440_; lean_object* v_toPure_2441_; lean_object* v___x_2442_; lean_object* v___f_2443_; lean_object* v___f_2444_; lean_object* v___f_2445_; lean_object* v___x_2446_; 
v_toApplicative_2439_ = lean_ctor_get(v_inst_2437_, 0);
lean_inc_ref(v_toApplicative_2439_);
v_toBind_2440_ = lean_ctor_get(v_inst_2437_, 1);
lean_inc_n(v_toBind_2440_, 2);
lean_dec_ref(v_inst_2437_);
v_toPure_2441_ = lean_ctor_get(v_toApplicative_2439_, 1);
lean_inc_n(v_toPure_2441_, 2);
lean_dec_ref(v_toApplicative_2439_);
v___x_2442_ = lean_unsigned_to_nat(0u);
v___f_2443_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2443_, 0, v_toBind_2440_);
v___f_2444_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2444_, 0, v_toPure_2441_);
v___f_2445_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2445_, 0, v_toPure_2441_);
lean_closure_set(v___f_2445_, 1, v_toBind_2440_);
lean_closure_set(v___f_2445_, 2, v___f_2444_);
v___x_2446_ = lean_apply_6(v_inst_2436_, v___f_2443_, lean_box(0), lean_box(0), v_it_2438_, v___x_2442_, v___f_2445_);
return v___x_2446_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size(lean_object* v_00_u03b1_2447_, lean_object* v_m_2448_, lean_object* v_00_u03b2_2449_, lean_object* v_inst_2450_, lean_object* v_inst_2451_, lean_object* v_inst_2452_, lean_object* v_it_2453_){
_start:
{
lean_object* v_toApplicative_2454_; lean_object* v_toBind_2455_; lean_object* v_toPure_2456_; lean_object* v___x_2457_; lean_object* v___f_2458_; lean_object* v___f_2459_; lean_object* v___f_2460_; lean_object* v___x_2461_; 
v_toApplicative_2454_ = lean_ctor_get(v_inst_2452_, 0);
lean_inc_ref(v_toApplicative_2454_);
v_toBind_2455_ = lean_ctor_get(v_inst_2452_, 1);
lean_inc_n(v_toBind_2455_, 2);
lean_dec_ref(v_inst_2452_);
v_toPure_2456_ = lean_ctor_get(v_toApplicative_2454_, 1);
lean_inc_n(v_toPure_2456_, 2);
lean_dec_ref(v_toApplicative_2454_);
v___x_2457_ = lean_unsigned_to_nat(0u);
v___f_2458_ = lean_alloc_closure((void*)(l_Std_IterM_fold___redArg___lam__0), 5, 1);
lean_closure_set(v___f_2458_, 0, v_toBind_2455_);
v___f_2459_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2459_, 0, v_toPure_2456_);
v___f_2460_ = lean_alloc_closure((void*)(l_Std_IterM_length___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2460_, 0, v_toPure_2456_);
lean_closure_set(v___f_2460_, 1, v_toBind_2455_);
lean_closure_set(v___f_2460_, 2, v___f_2459_);
v___x_2461_ = lean_apply_6(v_inst_2451_, v___f_2458_, lean_box(0), lean_box(0), v_it_2453_, v___x_2457_, v___f_2460_);
return v___x_2461_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Partial_size___boxed(lean_object* v_00_u03b1_2462_, lean_object* v_m_2463_, lean_object* v_00_u03b2_2464_, lean_object* v_inst_2465_, lean_object* v_inst_2466_, lean_object* v_inst_2467_, lean_object* v_it_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l_Std_IterM_Partial_size(v_00_u03b1_2462_, v_m_2463_, v_00_u03b2_2464_, v_inst_2465_, v_inst_2466_, v_inst_2467_, v_it_2468_);
lean_dec(v_inst_2465_);
return v_res_2469_;
}
}
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Partial(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Internal_LawfulMonadLiftFunction(uint8_t builtin);
lean_object* runtime_initialize_Init_WFExtrinsicFix(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Total(uint8_t builtin);
lean_object* runtime_initialize_Init_PropLemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Partial(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Internal_LawfulMonadLiftFunction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFExtrinsicFix(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Total(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Partial(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Internal_LawfulMonadLiftFunction(uint8_t builtin);
lean_object* initialize_Init_WFExtrinsicFix(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Total(uint8_t builtin);
lean_object* initialize_Init_PropLemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Iterators_Consumers_Monadic_Partial(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Internal_LawfulMonadLiftFunction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFExtrinsicFix(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Monadic_Total(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
}
#ifdef __cplusplus
}
#endif
