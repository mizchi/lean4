// Lean compiler output
// Module: Std.Async.Basic
// Imports: public import Init.System.Promise public import Init.While public import Init.Data.Range.Basic public import Init.Data.Range.Polymorphic.PRange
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
lean_object* l_Except_pure(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_instMonadBaseIO___aux__5___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_liftM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_MonadExcept_orElse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Functor_mapRev___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0 = (const lean_object*)&l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateRefT_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateRefT_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateRefT_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateRefT_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___closed__0 = (const lean_object*)&l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_pure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_pure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_block(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ETask_ofPurePromise___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_pure, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_ETask_ofPurePromise___redArg___closed__0 = (const lean_object*)&l_Std_Async_ETask_ofPurePromise___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_ETask_getState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_getState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_ETask_getState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_getState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ETask_instFunctor___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instFunctor___redArg___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ETask_instFunctor___redArg___closed__0 = (const lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_ETask_instFunctor___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instFunctor___redArg___lam__0, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_ETask_instFunctor___redArg___closed__1 = (const lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__1_value;
static const lean_ctor_object l_Std_Async_ETask_instFunctor___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__0_value),((lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__1_value)}};
static const lean_object* l_Std_Async_ETask_instFunctor___redArg___closed__2 = (const lean_object*)&l_Std_Async_ETask_instFunctor___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg();
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_ETask_instFunctor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ETask_instFunctor___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_ETask_instMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instMonad___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ETask_instMonad___redArg___closed__0 = (const lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_ETask_instMonad___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instMonad___redArg___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ETask_instMonad___redArg___closed__1 = (const lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__1_value;
static const lean_closure_object l_Std_Async_ETask_instMonad___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instMonad___redArg___lam__5, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ETask_instMonad___redArg___closed__2 = (const lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__2_value;
static const lean_closure_object l_Std_Async_ETask_instMonad___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__0_value),((lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__2_value)} };
static const lean_object* l_Std_Async_ETask_instMonad___redArg___closed__3 = (const lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__3_value;
static const lean_closure_object l_Std_Async_ETask_instMonad___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_ETask_instMonad___redArg___lam__9, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_ETask_instMonad___redArg___closed__4 = (const lean_object*)&l_Std_Async_ETask_instMonad___redArg___closed__4_value;
static lean_once_cell_t l_Std_Async_ETask_instMonad___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ETask_instMonad___redArg___closed__5;
static lean_once_cell_t l_Std_Async_ETask_instMonad___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ETask_instMonad___redArg___closed__6;
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg();
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_ETask_instMonad___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_ETask_instMonad___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_pure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_pure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_AsyncTask_getState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_getState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Async_AsyncTask_getState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_getState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_pure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_pure_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ofTask_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ofTask_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_toTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_toTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_get___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Async_MaybeTask_joinTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_joinTask___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_joinTask___redArg___closed__0 = (const lean_object*)&l_Std_Async_MaybeTask_joinTask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_MaybeTask_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instFunctor___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_instFunctor___closed__0 = (const lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__0_value;
static const lean_closure_object l_Std_Async_MaybeTask_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instFunctor___lam__1, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__0_value)} };
static const lean_object* l_Std_Async_MaybeTask_instFunctor___closed__1 = (const lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__1_value;
static const lean_ctor_object l_Std_Async_MaybeTask_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__0_value),((lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__1_value)}};
static const lean_object* l_Std_Async_MaybeTask_instFunctor___closed__2 = (const lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Std_Async_MaybeTask_instFunctor = (const lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__10(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_MaybeTask_instMonad___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instMonad___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__0 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__0_value;
static const lean_closure_object l_Std_Async_MaybeTask_instMonad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__1 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__1_value;
static const lean_closure_object l_Std_Async_MaybeTask_instMonad___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instMonad___lam__5, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__2 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__2_value;
static const lean_closure_object l_Std_Async_MaybeTask_instMonad___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instMonad___lam__7, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__2_value)} };
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__3 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__3_value;
static const lean_closure_object l_Std_Async_MaybeTask_instMonad___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_MaybeTask_instMonad___lam__10, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__4 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__4_value;
static const lean_ctor_object l_Std_Async_MaybeTask_instMonad___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_instFunctor___closed__2_value),((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__0_value),((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__1_value),((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__3_value),((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__4_value)}};
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__5 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__5_value;
static const lean_ctor_object l_Std_Async_MaybeTask_instMonad___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__5_value),((lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__2_value)}};
static const lean_object* l_Std_Async_MaybeTask_instMonad___closed__6 = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Async_MaybeTask_instMonad = (const lean_object*)&l_Std_Async_MaybeTask_instMonad___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instFunctor___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instFunctor___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__0_value;
static const lean_closure_object l_Std_Async_BaseAsync_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instFunctor___lam__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__0_value)} };
static const lean_object* l_Std_Async_BaseAsync_instFunctor___closed__1 = (const lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__1_value;
static const lean_ctor_object l_Std_Async_BaseAsync_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__0_value),((lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__1_value)}};
static const lean_object* l_Std_Async_BaseAsync_instFunctor___closed__2 = (const lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instFunctor = (const lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_instMonad___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonad___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__0_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonad___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonad___lam__2___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__1 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__1_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonad___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonad___lam__5___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__1_value)} };
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__2 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__2_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonad___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonad___lam__7___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__3 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__3_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonad___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_pure___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__4 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__4_value;
static const lean_ctor_object l_Std_Async_BaseAsync_instMonad___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instFunctor___closed__2_value),((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__4_value),((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__0_value),((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__2_value),((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__3_value)}};
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__5 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__5_value;
static const lean_ctor_object l_Std_Async_BaseAsync_instMonad___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__5_value),((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__1_value)}};
static const lean_object* l_Std_Async_BaseAsync_instMonad___closed__6 = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instMonad = (const lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__6_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonadLiftBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_lift___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonadLiftBaseIO___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instMonadLiftBaseIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instMonadLiftBaseIO = (const lean_object*)&l_Std_Async_BaseAsync_instMonadLiftBaseIO___closed__0_value;
static const lean_closure_object l_Std_Async_BaseAsync_instMonadAwaitTask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_await___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonadAwaitTask___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instMonadAwaitTask___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instMonadAwaitTask = (const lean_object*)&l_Std_Async_BaseAsync_instMonadAwaitTask___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_instMonadAsyncTask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_MaybeTask_joinTask___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instMonadAsyncTask___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask = (const lean_object*)&l_Std_Async_BaseAsync_instMonadAsyncTask___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_instMonadFinally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_instMonadFinally___lam__2___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_instMonadFinally___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_instMonadFinally___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_BaseAsync_instMonadFinally = (const lean_object*)&l_Std_Async_BaseAsync_instMonadFinally___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_race___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_BaseAsync_race___redArg___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_race___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_await___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_BaseAsync_concurrentlyAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_BaseAsync_instMonad___closed__6_value)} };
static const lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___closed__0 = (const lean_object*)&l_Std_Async_BaseAsync_concurrentlyAll___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Async_EAsync_asTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_asTask___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_asTask___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_asTask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instFunctor___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instFunctor___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instFunctor___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_instFunctor___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instFunctor___redArg___lam__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instFunctor___redArg___closed__1 = (const lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__1_value;
static const lean_ctor_object l_Std_Async_EAsync_instFunctor___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__0_value),((lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__1_value)}};
static const lean_object* l_Std_Async_EAsync_instFunctor___redArg___closed__2 = (const lean_object*)&l_Std_Async_EAsync_instFunctor___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instFunctor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instFunctor___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonad___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_instMonad___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonad___redArg___lam__2___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__1 = (const lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__1_value;
static const lean_closure_object l_Std_Async_EAsync_instMonad___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonad___redArg___lam__5___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__2 = (const lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__2_value;
static const lean_closure_object l_Std_Async_EAsync_instMonad___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonad___redArg___lam__7___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__3 = (const lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__3_value;
static lean_once_cell_t l_Std_Async_EAsync_instMonad___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__4;
static const lean_closure_object l_Std_Async_EAsync_instMonad___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_bind___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__5 = (const lean_object*)&l_Std_Async_EAsync_instMonad___redArg___closed__5_value;
static lean_once_cell_t l_Std_Async_EAsync_instMonad___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonad___redArg___closed__6;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonad___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonad___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad(lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadLiftEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_lift___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_EAsync_instMonadLiftEIO___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadLiftEIO___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadExcept___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadExcept___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_instMonadExcept___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_throw___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___closed__1 = (const lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__1_value;
static const lean_ctor_object l_Std_Async_EAsync_instMonadExcept___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__1_value),((lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__0_value)}};
static const lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___closed__2 = (const lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadExcept___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadExcept___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept(lean_object*);
static const lean_ctor_object l_Std_Async_EAsync_instMonadExceptOf___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__1_value),((lean_object*)&l_Std_Async_EAsync_instMonadExcept___redArg___closed__0_value)}};
static const lean_object* l_Std_Async_EAsync_instMonadExceptOf___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadExceptOf___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadExceptOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadExceptOf___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadFinally___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadFinally___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instOrElse___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instOrElse___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instOrElse___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instOrElse___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instInhabited___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAwaitETask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAwaitETask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAwaitTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAwaitTask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadAwaitTask___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadAwaitTask___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError = (const lean_object*)&l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAwaitPromise___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAwaitPromise___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadAwaitPromise___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAsyncETask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_EAsync_asTask___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAsyncETask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadAsyncETask___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadAsyncETask___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__1 = (const lean_object*)&l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__1_value;
LEAN_EXPORT const lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError = (const lean_object*)&l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_forIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_forIn___redArg___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_EAsync_forIn___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_forIn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInLoopUnit___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInLoopUnit___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInList___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInList___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInList___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_instForInList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInList___redArg___lam__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_EAsync_instForInList___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_EAsync_instForInList___redArg___closed__1 = (const lean_object*)&l_Std_Async_EAsync_instForInList___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Async_EAsync_instForInList___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_instForInList___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInArray___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInArray___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInRangeNat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInRangeNat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInRcoNat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInRcoNat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_instForInRioNat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_instForInRioNat___redArg___lam__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_instForInRioNat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg();
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_race___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_race___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_race___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_race___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_EAsync_race___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_race___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_race___redArg___closed__1 = (const lean_object*)&l_Std_Async_EAsync_race___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_EAsync_concurrentlyAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___closed__0 = (const lean_object*)&l_Std_Async_EAsync_concurrentlyAll___redArg___closed__0_value;
static lean_once_cell_t l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_block___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_block___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_block(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_block___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_Async_ofIOTask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_ofIOTask___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_Async_ofIOTask___redArg___closed__0 = (const lean_object*)&l_Std_Async_Async_ofIOTask___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_Async_ofIOTask___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_ofIOTask___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Async_Async_ofIOTask___redArg___closed__0_value)} };
static const lean_object* l_Std_Async_Async_ofIOTask___redArg___closed__1 = (const lean_object*)&l_Std_Async_Async_ofIOTask___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Std_Async_Async_instMonadAsyncAsyncTask = (const lean_object*)&l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_Async_instMonadAwaitAsyncTask___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___closed__0 = (const lean_object*)&l_Std_Async_Async_instMonadAwaitAsyncTask___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask = (const lean_object*)&l_Std_Async_Async_instMonadAwaitAsyncTask___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_Async_instMonadAwaitPromise___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_instMonadAwaitPromise___aux__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_Async_instMonadAwaitPromise___closed__0 = (const lean_object*)&l_Std_Async_Async_instMonadAwaitPromise___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Async_Async_instMonadAwaitPromise = (const lean_object*)&l_Std_Async_Async_instMonadAwaitPromise___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_Async_race___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_race___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_Async_race___redArg___closed__0 = (const lean_object*)&l_Std_Async_Async_race___redArg___closed__0_value;
static const lean_closure_object l_Std_Async_Async_race___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_race___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Async_Async_race___redArg___closed__1 = (const lean_object*)&l_Std_Async_Async_race___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_race___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Async_Async_concurrentlyAll___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Async_Async_concurrentlyAll___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Async_Async_concurrentlyAll___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Async_Async_concurrentlyAll___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_background___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_background(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__0(lean_object* v___y_1_, lean_object* v_toPure_2_, lean_object* v_a_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4_, 0, v_a_3_);
lean_ctor_set(v___x_4_, 1, v___y_1_);
v___x_5_ = lean_apply_2(v_toPure_2_, lean_box(0), v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1(lean_object* v_inst_6_, lean_object* v_inst_7_, lean_object* v_00_u03b1_8_, lean_object* v___y_9_, lean_object* v___y_10_){
_start:
{
lean_object* v_toApplicative_11_; lean_object* v_toBind_12_; lean_object* v_toPure_13_; lean_object* v___x_14_; lean_object* v___f_15_; lean_object* v___x_16_; 
v_toApplicative_11_ = lean_ctor_get(v_inst_6_, 0);
lean_inc_ref(v_toApplicative_11_);
v_toBind_12_ = lean_ctor_get(v_inst_6_, 1);
lean_inc(v_toBind_12_);
lean_dec_ref(v_inst_6_);
v_toPure_13_ = lean_ctor_get(v_toApplicative_11_, 1);
lean_inc(v_toPure_13_);
lean_dec_ref(v_toApplicative_11_);
v___x_14_ = lean_apply_2(v_inst_7_, lean_box(0), v___y_9_);
v___f_15_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__0), 3, 2);
lean_closure_set(v___f_15_, 0, v___y_10_);
lean_closure_set(v___f_15_, 1, v_toPure_13_);
v___x_16_ = lean_apply_4(v_toBind_12_, lean_box(0), lean_box(0), v___x_14_, v___f_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad___redArg(lean_object* v_inst_17_, lean_object* v_inst_18_){
_start:
{
lean_object* v___f_19_; 
v___f_19_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_19_, 0, v_inst_17_);
lean_closure_set(v___f_19_, 1, v_inst_18_);
return v___f_19_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad(lean_object* v_m_20_, lean_object* v_t_21_, lean_object* v_n_22_, lean_object* v_inst_23_, lean_object* v_inst_24_){
_start:
{
lean_object* v___f_25_; 
v___f_25_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_25_, 0, v_inst_23_);
lean_closure_set(v___f_25_, 1, v_inst_24_);
return v___f_25_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__0(lean_object* v_a_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_27_, 0, v_a_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__1(lean_object* v_inst_28_, lean_object* v_inst_29_, lean_object* v___f_30_, lean_object* v_00_u03b1_31_, lean_object* v___y_32_){
_start:
{
lean_object* v_toApplicative_33_; lean_object* v_toFunctor_34_; lean_object* v_map_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v_toApplicative_33_ = lean_ctor_get(v_inst_28_, 0);
lean_inc_ref(v_toApplicative_33_);
lean_dec_ref(v_inst_28_);
v_toFunctor_34_ = lean_ctor_get(v_toApplicative_33_, 0);
lean_inc_ref(v_toFunctor_34_);
lean_dec_ref(v_toApplicative_33_);
v_map_35_ = lean_ctor_get(v_toFunctor_34_, 0);
lean_inc(v_map_35_);
lean_dec_ref(v_toFunctor_34_);
v___x_36_ = lean_apply_2(v_inst_29_, lean_box(0), v___y_32_);
v___x_37_ = lean_apply_4(v_map_35_, lean_box(0), lean_box(0), v___f_30_, v___x_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad___redArg(lean_object* v_inst_39_, lean_object* v_inst_40_){
_start:
{
lean_object* v___f_41_; lean_object* v___f_42_; 
v___f_41_ = ((lean_object*)(l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___closed__0));
v___f_42_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitExceptTOfMonad___redArg___lam__1), 5, 3);
lean_closure_set(v___f_42_, 0, v_inst_39_);
lean_closure_set(v___f_42_, 1, v_inst_40_);
lean_closure_set(v___f_42_, 2, v___f_41_);
return v___f_42_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitExceptTOfMonad(lean_object* v_m_43_, lean_object* v_t_44_, lean_object* v_n_45_, lean_object* v_inst_46_, lean_object* v_inst_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Std_Async_instMonadAwaitExceptTOfMonad___redArg(v_inst_46_, v_inst_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0(lean_object* v_inst_49_, lean_object* v_00_u03b1_50_, lean_object* v___y_51_, lean_object* v___y_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = lean_apply_2(v_inst_49_, lean_box(0), v___y_51_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed(lean_object* v_inst_54_, lean_object* v_00_u03b1_55_, lean_object* v___y_56_, lean_object* v___y_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0(v_inst_54_, v_00_u03b1_55_, v___y_56_, v___y_57_);
lean_dec(v___y_57_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___redArg(lean_object* v_inst_59_){
_start:
{
lean_object* v___f_60_; 
v___f_60_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_60_, 0, v_inst_59_);
return v___f_60_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad(lean_object* v_m_61_, lean_object* v_t_62_, lean_object* v_n_63_, lean_object* v_inst_64_, lean_object* v_inst_65_){
_start:
{
lean_object* v___f_66_; 
v___f_66_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_66_, 0, v_inst_65_);
return v___f_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitReaderTOfMonad___boxed(lean_object* v_m_67_, lean_object* v_t_68_, lean_object* v_n_69_, lean_object* v_inst_70_, lean_object* v_inst_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Std_Async_instMonadAwaitReaderTOfMonad(v_m_67_, v_t_68_, v_n_69_, v_inst_70_, v_inst_71_);
lean_dec_ref(v_inst_70_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateRefT_x27___redArg(lean_object* v_inst_73_){
_start:
{
lean_object* v___f_74_; 
v___f_74_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_74_, 0, v_inst_73_);
return v___f_74_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateRefT_x27(lean_object* v_t_75_, lean_object* v_m_76_, lean_object* v_s_77_, lean_object* v_n_78_, lean_object* v_inst_79_){
_start:
{
lean_object* v___f_80_; 
v___f_80_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitReaderTOfMonad___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_80_, 0, v_inst_79_);
return v___f_80_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad__1___redArg(lean_object* v_inst_81_, lean_object* v_inst_82_){
_start:
{
lean_object* v___f_83_; 
v___f_83_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_83_, 0, v_inst_81_);
lean_closure_set(v___f_83_, 1, v_inst_82_);
return v___f_83_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAwaitStateTOfMonad__1(lean_object* v_m_84_, lean_object* v_t_85_, lean_object* v_s_86_, lean_object* v_inst_87_, lean_object* v_inst_88_){
_start:
{
lean_object* v___f_89_; 
v___f_89_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAwaitStateTOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_89_, 0, v_inst_87_);
lean_closure_set(v___f_89_, 1, v_inst_88_);
return v___f_89_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT___redArg___lam__0(lean_object* v_inst_90_, lean_object* v_00_u03b1_91_, lean_object* v_p_92_, lean_object* v_prio_93_, lean_object* v___y_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_apply_1(v_p_92_, v___y_94_);
v___x_96_ = lean_apply_3(v_inst_90_, lean_box(0), v___x_95_, v_prio_93_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT___redArg(lean_object* v_inst_97_){
_start:
{
lean_object* v___f_98_; 
v___f_98_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncReaderT___redArg___lam__0), 5, 1);
lean_closure_set(v___f_98_, 0, v_inst_97_);
return v___f_98_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncReaderT(lean_object* v_t_99_, lean_object* v_m_100_, lean_object* v_n_101_, lean_object* v_inst_102_){
_start:
{
lean_object* v___f_103_; 
v___f_103_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncReaderT___redArg___lam__0), 5, 1);
lean_closure_set(v___f_103_, 0, v_inst_102_);
return v___f_103_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateRefT_x27___redArg(lean_object* v_inst_104_){
_start:
{
lean_object* v___f_105_; 
v___f_105_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncReaderT___redArg___lam__0), 5, 1);
lean_closure_set(v___f_105_, 0, v_inst_104_);
return v___f_105_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateRefT_x27(lean_object* v_t_106_, lean_object* v_m_107_, lean_object* v_s_108_, lean_object* v_n_109_, lean_object* v_inst_110_){
_start:
{
lean_object* v___f_111_; 
v___f_111_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncReaderT___redArg___lam__0), 5, 1);
lean_closure_set(v___f_111_, 0, v_inst_110_);
return v___f_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0(lean_object* v_self_112_){
_start:
{
lean_object* v_fst_113_; 
v_fst_113_ = lean_ctor_get(v_self_112_, 0);
lean_inc(v_fst_113_);
return v_fst_113_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0___boxed(lean_object* v_self_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__0(v_self_114_);
lean_dec_ref(v_self_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__1(lean_object* v_inst_116_, lean_object* v___f_117_, lean_object* v_s_118_, lean_object* v_toPure_119_, lean_object* v_t_120_){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_121_ = l_Functor_mapRev___redArg(v_inst_116_, v_t_120_, v___f_117_);
v___x_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
lean_ctor_set(v___x_122_, 1, v_s_118_);
v___x_123_ = lean_apply_2(v_toPure_119_, lean_box(0), v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__2(lean_object* v_inst_124_, lean_object* v___f_125_, lean_object* v_toPure_126_, lean_object* v_inst_127_, lean_object* v_toBind_128_, lean_object* v_00_u03b1_129_, lean_object* v_p_130_, lean_object* v_prio_131_, lean_object* v_s_132_){
_start:
{
lean_object* v___f_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
lean_inc(v_s_132_);
v___f_133_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_133_, 0, v_inst_124_);
lean_closure_set(v___f_133_, 1, v___f_125_);
lean_closure_set(v___f_133_, 2, v_s_132_);
lean_closure_set(v___f_133_, 3, v_toPure_126_);
v___x_134_ = lean_apply_1(v_p_130_, v_s_132_);
v___x_135_ = lean_apply_3(v_inst_127_, lean_box(0), v___x_134_, v_prio_131_);
v___x_136_ = lean_apply_4(v_toBind_128_, lean_box(0), lean_box(0), v___x_135_, v___f_133_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg(lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_inst_140_){
_start:
{
lean_object* v_toApplicative_141_; lean_object* v_toBind_142_; lean_object* v_toPure_143_; lean_object* v___f_144_; lean_object* v___f_145_; 
v_toApplicative_141_ = lean_ctor_get(v_inst_138_, 0);
lean_inc_ref(v_toApplicative_141_);
v_toBind_142_ = lean_ctor_get(v_inst_138_, 1);
lean_inc(v_toBind_142_);
lean_dec_ref(v_inst_138_);
v_toPure_143_ = lean_ctor_get(v_toApplicative_141_, 1);
lean_inc(v_toPure_143_);
lean_dec_ref(v_toApplicative_141_);
v___f_144_ = ((lean_object*)(l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___closed__0));
v___f_145_ = lean_alloc_closure((void*)(l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg___lam__2), 9, 5);
lean_closure_set(v___f_145_, 0, v_inst_139_);
lean_closure_set(v___f_145_, 1, v___f_144_);
lean_closure_set(v___f_145_, 2, v_toPure_143_);
lean_closure_set(v___f_145_, 3, v_inst_140_);
lean_closure_set(v___f_145_, 4, v_toBind_142_);
return v___f_145_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor(lean_object* v_m_146_, lean_object* v_t_147_, lean_object* v_s_148_, lean_object* v_inst_149_, lean_object* v_inst_150_, lean_object* v_inst_151_){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = l_Std_Async_instMonadAsyncStateTOfMonadOfFunctor___redArg(v_inst_149_, v_inst_150_, v_inst_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_pure___redArg(lean_object* v_x_153_){
_start:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_154_, 0, v_x_153_);
v___x_155_ = lean_task_pure(v___x_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_pure(lean_object* v_00_u03b1_156_, lean_object* v_00_u03b5_157_, lean_object* v_x_158_){
_start:
{
lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_159_, 0, v_x_158_);
v___x_160_ = lean_task_pure(v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg___lam__0(lean_object* v_f_161_, lean_object* v_x_162_){
_start:
{
if (lean_obj_tag(v_x_162_) == 0)
{
lean_object* v_a_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_170_; 
lean_dec(v_f_161_);
v_a_163_ = lean_ctor_get(v_x_162_, 0);
v_isSharedCheck_170_ = !lean_is_exclusive(v_x_162_);
if (v_isSharedCheck_170_ == 0)
{
v___x_165_ = v_x_162_;
v_isShared_166_ = v_isSharedCheck_170_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_a_163_);
lean_dec(v_x_162_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_170_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v___x_168_; 
if (v_isShared_166_ == 0)
{
v___x_168_ = v___x_165_;
goto v_reusejp_167_;
}
else
{
lean_object* v_reuseFailAlloc_169_; 
v_reuseFailAlloc_169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_169_, 0, v_a_163_);
v___x_168_ = v_reuseFailAlloc_169_;
goto v_reusejp_167_;
}
v_reusejp_167_:
{
return v___x_168_;
}
}
}
else
{
lean_object* v_a_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_179_; 
v_a_171_ = lean_ctor_get(v_x_162_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v_x_162_);
if (v_isSharedCheck_179_ == 0)
{
v___x_173_ = v_x_162_;
v_isShared_174_ = v_isSharedCheck_179_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_a_171_);
lean_dec(v_x_162_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_179_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_177_; 
v___x_175_ = lean_apply_1(v_f_161_, v_a_171_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_175_);
v___x_177_ = v___x_173_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_175_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg(lean_object* v_f_180_, lean_object* v_x_181_, lean_object* v_prio_182_, uint8_t v_sync_183_){
_start:
{
lean_object* v___f_184_; lean_object* v___x_185_; 
v___f_184_ = lean_alloc_closure((void*)(l_Std_Async_ETask_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_184_, 0, v_f_180_);
v___x_185_ = lean_task_map(v___f_184_, v_x_181_, v_prio_182_, v_sync_183_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___redArg___boxed(lean_object* v_f_186_, lean_object* v_x_187_, lean_object* v_prio_188_, lean_object* v_sync_189_){
_start:
{
uint8_t v_sync_boxed_190_; lean_object* v_res_191_; 
v_sync_boxed_190_ = lean_unbox(v_sync_189_);
v_res_191_ = l_Std_Async_ETask_map___redArg(v_f_186_, v_x_187_, v_prio_188_, v_sync_boxed_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_map(lean_object* v_00_u03b1_192_, lean_object* v_00_u03b2_193_, lean_object* v_00_u03b5_194_, lean_object* v_f_195_, lean_object* v_x_196_, lean_object* v_prio_197_, uint8_t v_sync_198_){
_start:
{
lean_object* v___f_199_; lean_object* v___x_200_; 
v___f_199_ = lean_alloc_closure((void*)(l_Std_Async_ETask_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_199_, 0, v_f_195_);
v___x_200_ = lean_task_map(v___f_199_, v_x_196_, v_prio_197_, v_sync_198_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_map___boxed(lean_object* v_00_u03b1_201_, lean_object* v_00_u03b2_202_, lean_object* v_00_u03b5_203_, lean_object* v_f_204_, lean_object* v_x_205_, lean_object* v_prio_206_, lean_object* v_sync_207_){
_start:
{
uint8_t v_sync_boxed_208_; lean_object* v_res_209_; 
v_sync_boxed_208_ = lean_unbox(v_sync_207_);
v_res_209_ = l_Std_Async_ETask_map(v_00_u03b1_201_, v_00_u03b2_202_, v_00_u03b5_203_, v_f_204_, v_x_205_, v_prio_206_, v_sync_boxed_208_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg___lam__0(lean_object* v_f_210_, lean_object* v_x_211_){
_start:
{
if (lean_obj_tag(v_x_211_) == 0)
{
lean_object* v_a_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_220_; 
lean_dec_ref(v_f_210_);
v_a_212_ = lean_ctor_get(v_x_211_, 0);
v_isSharedCheck_220_ = !lean_is_exclusive(v_x_211_);
if (v_isSharedCheck_220_ == 0)
{
v___x_214_ = v_x_211_;
v_isShared_215_ = v_isSharedCheck_220_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_a_212_);
lean_dec(v_x_211_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_220_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___x_217_; 
if (v_isShared_215_ == 0)
{
v___x_217_ = v___x_214_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_a_212_);
v___x_217_ = v_reuseFailAlloc_219_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
lean_object* v___x_218_; 
v___x_218_ = lean_task_pure(v___x_217_);
return v___x_218_;
}
}
}
else
{
lean_object* v_a_221_; lean_object* v___x_222_; 
v_a_221_ = lean_ctor_get(v_x_211_, 0);
lean_inc(v_a_221_);
lean_dec_ref_known(v_x_211_, 1);
v___x_222_ = lean_apply_1(v_f_210_, v_a_221_);
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg(lean_object* v_x_223_, lean_object* v_f_224_, lean_object* v_prio_225_, uint8_t v_sync_226_){
_start:
{
lean_object* v___f_227_; lean_object* v___x_228_; 
v___f_227_ = lean_alloc_closure((void*)(l_Std_Async_ETask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_227_, 0, v_f_224_);
v___x_228_ = lean_task_bind(v_x_223_, v___f_227_, v_prio_225_, v_sync_226_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___redArg___boxed(lean_object* v_x_229_, lean_object* v_f_230_, lean_object* v_prio_231_, lean_object* v_sync_232_){
_start:
{
uint8_t v_sync_boxed_233_; lean_object* v_res_234_; 
v_sync_boxed_233_ = lean_unbox(v_sync_232_);
v_res_234_ = l_Std_Async_ETask_bind___redArg(v_x_229_, v_f_230_, v_prio_231_, v_sync_boxed_233_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind(lean_object* v_00_u03b5_235_, lean_object* v_00_u03b1_236_, lean_object* v_00_u03b2_237_, lean_object* v_x_238_, lean_object* v_f_239_, lean_object* v_prio_240_, uint8_t v_sync_241_){
_start:
{
lean_object* v___f_242_; lean_object* v___x_243_; 
v___f_242_ = lean_alloc_closure((void*)(l_Std_Async_ETask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_242_, 0, v_f_239_);
v___x_243_ = lean_task_bind(v_x_238_, v___f_242_, v_prio_240_, v_sync_241_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bind___boxed(lean_object* v_00_u03b5_244_, lean_object* v_00_u03b1_245_, lean_object* v_00_u03b2_246_, lean_object* v_x_247_, lean_object* v_f_248_, lean_object* v_prio_249_, lean_object* v_sync_250_){
_start:
{
uint8_t v_sync_boxed_251_; lean_object* v_res_252_; 
v_sync_boxed_251_ = lean_unbox(v_sync_250_);
v_res_252_ = l_Std_Async_ETask_bind(v_00_u03b5_244_, v_00_u03b1_245_, v_00_u03b2_246_, v_x_247_, v_f_248_, v_prio_249_, v_sync_boxed_251_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___lam__0(lean_object* v_f_253_, lean_object* v_a_254_){
_start:
{
lean_object* v_a_257_; 
if (lean_obj_tag(v_a_254_) == 0)
{
lean_object* v_a_260_; 
lean_dec_ref(v_f_253_);
v_a_260_ = lean_ctor_get(v_a_254_, 0);
lean_inc(v_a_260_);
lean_dec_ref_known(v_a_254_, 1);
v_a_257_ = v_a_260_;
goto v___jp_256_;
}
else
{
lean_object* v_a_261_; lean_object* v___x_262_; 
v_a_261_ = lean_ctor_get(v_a_254_, 0);
lean_inc(v_a_261_);
lean_dec_ref_known(v_a_254_, 1);
v___x_262_ = lean_apply_2(v_f_253_, v_a_261_, lean_box(0));
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v_a_263_; 
v_a_263_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_a_263_);
lean_dec_ref_known(v___x_262_, 1);
return v_a_263_;
}
else
{
lean_object* v_a_264_; 
v_a_264_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_a_264_);
lean_dec_ref_known(v___x_262_, 1);
v_a_257_ = v_a_264_;
goto v___jp_256_;
}
}
v___jp_256_:
{
lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_258_, 0, v_a_257_);
v___x_259_ = lean_task_pure(v___x_258_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___lam__0___boxed(lean_object* v_f_265_, lean_object* v_a_266_, lean_object* v___y_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l_Std_Async_ETask_bindEIO___redArg___lam__0(v_f_265_, v_a_266_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg(lean_object* v_x_269_, lean_object* v_f_270_, lean_object* v_prio_271_, uint8_t v_sync_272_){
_start:
{
lean_object* v___f_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___f_274_ = lean_alloc_closure((void*)(l_Std_Async_ETask_bindEIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_274_, 0, v_f_270_);
v___x_275_ = lean_io_bind_task(v_x_269_, v___f_274_, v_prio_271_, v_sync_272_);
v___x_276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_276_, 0, v___x_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___redArg___boxed(lean_object* v_x_277_, lean_object* v_f_278_, lean_object* v_prio_279_, lean_object* v_sync_280_, lean_object* v_a_281_){
_start:
{
uint8_t v_sync_boxed_282_; lean_object* v_res_283_; 
v_sync_boxed_282_ = lean_unbox(v_sync_280_);
v_res_283_ = l_Std_Async_ETask_bindEIO___redArg(v_x_277_, v_f_278_, v_prio_279_, v_sync_boxed_282_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO(lean_object* v_00_u03b5_284_, lean_object* v_00_u03b1_285_, lean_object* v_00_u03b2_286_, lean_object* v_x_287_, lean_object* v_f_288_, lean_object* v_prio_289_, uint8_t v_sync_290_){
_start:
{
lean_object* v___f_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___f_292_ = lean_alloc_closure((void*)(l_Std_Async_ETask_bindEIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_292_, 0, v_f_288_);
v___x_293_ = lean_io_bind_task(v_x_287_, v___f_292_, v_prio_289_, v_sync_290_);
v___x_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_bindEIO___boxed(lean_object* v_00_u03b5_295_, lean_object* v_00_u03b1_296_, lean_object* v_00_u03b2_297_, lean_object* v_x_298_, lean_object* v_f_299_, lean_object* v_prio_300_, lean_object* v_sync_301_, lean_object* v_a_302_){
_start:
{
uint8_t v_sync_boxed_303_; lean_object* v_res_304_; 
v_sync_boxed_303_ = lean_unbox(v_sync_301_);
v_res_304_ = l_Std_Async_ETask_bindEIO(v_00_u03b5_295_, v_00_u03b1_296_, v_00_u03b2_297_, v_x_298_, v_f_299_, v_prio_300_, v_sync_boxed_303_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___lam__0(lean_object* v_f_305_, lean_object* v_a_306_){
_start:
{
lean_object* v_a_309_; 
if (lean_obj_tag(v_a_306_) == 0)
{
lean_object* v_a_311_; 
lean_dec_ref(v_f_305_);
v_a_311_ = lean_ctor_get(v_a_306_, 0);
lean_inc(v_a_311_);
lean_dec_ref_known(v_a_306_, 1);
v_a_309_ = v_a_311_;
goto v___jp_308_;
}
else
{
lean_object* v_a_312_; lean_object* v___x_314_; uint8_t v_isShared_315_; uint8_t v_isSharedCheck_322_; 
v_a_312_ = lean_ctor_get(v_a_306_, 0);
v_isSharedCheck_322_ = !lean_is_exclusive(v_a_306_);
if (v_isSharedCheck_322_ == 0)
{
v___x_314_ = v_a_306_;
v_isShared_315_ = v_isSharedCheck_322_;
goto v_resetjp_313_;
}
else
{
lean_inc(v_a_312_);
lean_dec(v_a_306_);
v___x_314_ = lean_box(0);
v_isShared_315_ = v_isSharedCheck_322_;
goto v_resetjp_313_;
}
v_resetjp_313_:
{
lean_object* v___x_316_; 
v___x_316_ = lean_apply_2(v_f_305_, v_a_312_, lean_box(0));
if (lean_obj_tag(v___x_316_) == 0)
{
lean_object* v_a_317_; lean_object* v___x_319_; 
v_a_317_ = lean_ctor_get(v___x_316_, 0);
lean_inc(v_a_317_);
lean_dec_ref_known(v___x_316_, 1);
if (v_isShared_315_ == 0)
{
lean_ctor_set(v___x_314_, 0, v_a_317_);
v___x_319_ = v___x_314_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v_a_317_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
else
{
lean_object* v_a_321_; 
lean_del_object(v___x_314_);
v_a_321_ = lean_ctor_get(v___x_316_, 0);
lean_inc(v_a_321_);
lean_dec_ref_known(v___x_316_, 1);
v_a_309_ = v_a_321_;
goto v___jp_308_;
}
}
}
v___jp_308_:
{
lean_object* v___x_310_; 
v___x_310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_310_, 0, v_a_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___lam__0___boxed(lean_object* v_f_323_, lean_object* v_a_324_, lean_object* v___y_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l_Std_Async_ETask_mapEIO___redArg___lam__0(v_f_323_, v_a_324_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg(lean_object* v_f_327_, lean_object* v_x_328_, lean_object* v_prio_329_, uint8_t v_sync_330_){
_start:
{
lean_object* v___f_332_; lean_object* v___x_333_; 
v___f_332_ = lean_alloc_closure((void*)(l_Std_Async_ETask_mapEIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_332_, 0, v_f_327_);
v___x_333_ = lean_io_map_task(v___f_332_, v_x_328_, v_prio_329_, v_sync_330_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___redArg___boxed(lean_object* v_f_334_, lean_object* v_x_335_, lean_object* v_prio_336_, lean_object* v_sync_337_, lean_object* v_a_338_){
_start:
{
uint8_t v_sync_boxed_339_; lean_object* v_res_340_; 
v_sync_boxed_339_ = lean_unbox(v_sync_337_);
v_res_340_ = l_Std_Async_ETask_mapEIO___redArg(v_f_334_, v_x_335_, v_prio_336_, v_sync_boxed_339_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO(lean_object* v_00_u03b1_341_, lean_object* v_00_u03b5_342_, lean_object* v_00_u03b2_343_, lean_object* v_f_344_, lean_object* v_x_345_, lean_object* v_prio_346_, uint8_t v_sync_347_){
_start:
{
lean_object* v___f_349_; lean_object* v___x_350_; 
v___f_349_ = lean_alloc_closure((void*)(l_Std_Async_ETask_mapEIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_349_, 0, v_f_344_);
v___x_350_ = lean_io_map_task(v___f_349_, v_x_345_, v_prio_346_, v_sync_347_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_mapEIO___boxed(lean_object* v_00_u03b1_351_, lean_object* v_00_u03b5_352_, lean_object* v_00_u03b2_353_, lean_object* v_f_354_, lean_object* v_x_355_, lean_object* v_prio_356_, lean_object* v_sync_357_, lean_object* v_a_358_){
_start:
{
uint8_t v_sync_boxed_359_; lean_object* v_res_360_; 
v_sync_boxed_359_ = lean_unbox(v_sync_357_);
v_res_360_ = l_Std_Async_ETask_mapEIO(v_00_u03b1_351_, v_00_u03b5_352_, v_00_u03b2_353_, v_f_354_, v_x_355_, v_prio_356_, v_sync_boxed_359_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___redArg(lean_object* v_x_361_){
_start:
{
lean_object* v___x_363_; 
v___x_363_ = lean_task_get_own(v_x_361_);
if (lean_obj_tag(v___x_363_) == 0)
{
lean_object* v_a_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_371_; 
v_a_364_ = lean_ctor_get(v___x_363_, 0);
v_isSharedCheck_371_ = !lean_is_exclusive(v___x_363_);
if (v_isSharedCheck_371_ == 0)
{
v___x_366_ = v___x_363_;
v_isShared_367_ = v_isSharedCheck_371_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_a_364_);
lean_dec(v___x_363_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_371_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
lean_object* v___x_369_; 
if (v_isShared_367_ == 0)
{
lean_ctor_set_tag(v___x_366_, 1);
v___x_369_ = v___x_366_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_a_364_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
return v___x_369_;
}
}
}
else
{
lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_379_; 
v_a_372_ = lean_ctor_get(v___x_363_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_363_);
if (v_isSharedCheck_379_ == 0)
{
v___x_374_ = v___x_363_;
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_363_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_377_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set_tag(v___x_374_, 0);
v___x_377_ = v___x_374_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_a_372_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___redArg___boxed(lean_object* v_x_380_, lean_object* v_a_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Std_Async_ETask_block___redArg(v_x_380_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_block(lean_object* v_00_u03b5_383_, lean_object* v_00_u03b1_384_, lean_object* v_x_385_){
_start:
{
lean_object* v___x_387_; 
v___x_387_ = lean_task_get_own(v_x_385_);
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_395_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_395_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_395_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_395_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_a_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_395_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_393_; 
if (v_isShared_391_ == 0)
{
lean_ctor_set_tag(v___x_390_, 1);
v___x_393_ = v___x_390_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v_a_388_);
v___x_393_ = v_reuseFailAlloc_394_;
goto v_reusejp_392_;
}
v_reusejp_392_:
{
return v___x_393_;
}
}
}
else
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
v_a_396_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v___x_387_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_387_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
lean_ctor_set_tag(v___x_398_, 0);
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_a_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_block___boxed(lean_object* v_00_u03b5_404_, lean_object* v_00_u03b1_405_, lean_object* v_x_406_, lean_object* v_a_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l_Std_Async_ETask_block(v_00_u03b5_404_, v_00_u03b1_405_, v_x_406_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___redArg(lean_object* v_x_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_IO_Promise_result_x21___redArg(v_x_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___redArg___boxed(lean_object* v_x_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Std_Async_ETask_ofPromise_x21___redArg(v_x_411_);
lean_dec(v_x_411_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21(lean_object* v_00_u03b5_413_, lean_object* v_00_u03b1_414_, lean_object* v_x_415_){
_start:
{
lean_object* v___x_416_; 
v___x_416_ = l_IO_Promise_result_x21___redArg(v_x_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPromise_x21___boxed(lean_object* v_00_u03b5_417_, lean_object* v_00_u03b1_418_, lean_object* v_x_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_Std_Async_ETask_ofPromise_x21(v_00_u03b5_417_, v_00_u03b1_418_, v_x_419_);
lean_dec(v_x_419_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___redArg(lean_object* v_x_422_){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; uint8_t v___x_426_; lean_object* v___x_427_; 
v___x_423_ = ((lean_object*)(l_Std_Async_ETask_ofPurePromise___redArg___closed__0));
v___x_424_ = l_IO_Promise_result_x21___redArg(v_x_422_);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = 1;
v___x_427_ = lean_task_map(v___x_423_, v___x_424_, v___x_425_, v___x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___redArg___boxed(lean_object* v_x_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Std_Async_ETask_ofPurePromise___redArg(v_x_428_);
lean_dec(v_x_428_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise(lean_object* v_00_u03b1_430_, lean_object* v_00_u03b5_431_, lean_object* v_x_432_){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; uint8_t v___x_436_; lean_object* v___x_437_; 
v___x_433_ = ((lean_object*)(l_Std_Async_ETask_ofPurePromise___redArg___closed__0));
v___x_434_ = l_IO_Promise_result_x21___redArg(v_x_432_);
v___x_435_ = lean_unsigned_to_nat(0u);
v___x_436_ = 1;
v___x_437_ = lean_task_map(v___x_433_, v___x_434_, v___x_435_, v___x_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_ofPurePromise___boxed(lean_object* v_00_u03b1_438_, lean_object* v_00_u03b5_439_, lean_object* v_x_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_Std_Async_ETask_ofPurePromise(v_00_u03b1_438_, v_00_u03b5_439_, v_x_440_);
lean_dec(v_x_440_);
return v_res_441_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_ETask_getState___redArg(lean_object* v_x_442_){
_start:
{
uint8_t v___x_444_; 
v___x_444_ = lean_io_get_task_state(v_x_442_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_getState___redArg___boxed(lean_object* v_x_445_, lean_object* v_a_446_){
_start:
{
uint8_t v_res_447_; lean_object* v_r_448_; 
v_res_447_ = l_Std_Async_ETask_getState___redArg(v_x_445_);
lean_dec_ref(v_x_445_);
v_r_448_ = lean_box(v_res_447_);
return v_r_448_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_ETask_getState(lean_object* v_00_u03b5_449_, lean_object* v_00_u03b1_450_, lean_object* v_x_451_){
_start:
{
uint8_t v___x_453_; 
v___x_453_ = lean_io_get_task_state(v_x_451_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_getState___boxed(lean_object* v_00_u03b5_454_, lean_object* v_00_u03b1_455_, lean_object* v_x_456_, lean_object* v_a_457_){
_start:
{
uint8_t v_res_458_; lean_object* v_r_459_; 
v_res_458_ = l_Std_Async_ETask_getState(v_00_u03b5_454_, v_00_u03b1_455_, v_x_456_);
lean_dec_ref(v_x_456_);
v_r_459_ = lean_box(v_res_458_);
return v_r_459_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___lam__1(lean_object* v_00_u03b1_460_, lean_object* v_00_u03b2_461_, lean_object* v_f_462_, lean_object* v_x_463_){
_start:
{
lean_object* v___f_464_; lean_object* v___x_465_; uint8_t v___x_466_; lean_object* v___x_467_; 
v___f_464_ = lean_alloc_closure((void*)(l_Std_Async_ETask_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_464_, 0, v_f_462_);
v___x_465_ = lean_unsigned_to_nat(0u);
v___x_466_ = 0;
v___x_467_ = lean_task_map(v___f_464_, v_x_463_, v___x_465_, v___x_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___lam__0(lean_object* v___f_468_, lean_object* v_00_u03b1_469_, lean_object* v_00_u03b2_470_, lean_object* v___y_471_, lean_object* v___y_472_){
_start:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_473_, 0, lean_box(0));
lean_closure_set(v___x_473_, 1, lean_box(0));
lean_closure_set(v___x_473_, 2, v___y_471_);
v___x_474_ = lean_apply_4(v___f_468_, lean_box(0), lean_box(0), v___x_473_, v___y_472_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg(){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = ((lean_object*)(l_Std_Async_ETask_instFunctor___redArg___closed__2));
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor___redArg___boxed(lean_object* v___dummy_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l_Std_Async_ETask_instFunctor___redArg();
return v_res_484_;
}
}
static lean_object* _init_l_Std_Async_ETask_instFunctor___closed__0(void){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = l_Std_Async_ETask_instFunctor___redArg();
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instFunctor(lean_object* v_00_u03b5_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = lean_obj_once(&l_Std_Async_ETask_instFunctor___closed__0, &l_Std_Async_ETask_instFunctor___closed__0_once, _init_l_Std_Async_ETask_instFunctor___closed__0);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__0(lean_object* v_00_u03b1_488_, lean_object* v___y_489_){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_490_, 0, v___y_489_);
v___x_491_ = lean_task_pure(v___x_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__1(lean_object* v_a_492_, lean_object* v_x_493_){
_start:
{
if (lean_obj_tag(v_x_493_) == 0)
{
lean_object* v_a_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_501_; 
lean_dec(v_a_492_);
v_a_494_ = lean_ctor_get(v_x_493_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v_x_493_);
if (v_isSharedCheck_501_ == 0)
{
v___x_496_ = v_x_493_;
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_a_494_);
lean_dec(v_x_493_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_499_; 
if (v_isShared_497_ == 0)
{
v___x_499_ = v___x_496_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_a_494_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
else
{
lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_510_; 
v_a_502_ = lean_ctor_get(v_x_493_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v_x_493_);
if (v_isSharedCheck_510_ == 0)
{
v___x_504_ = v_x_493_;
v_isShared_505_ = v_isSharedCheck_510_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v_x_493_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_510_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_506_; lean_object* v___x_508_; 
v___x_506_ = lean_apply_1(v_a_492_, v_a_502_);
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 0, v___x_506_);
v___x_508_ = v___x_504_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v___x_506_);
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
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__2(lean_object* v_x_511_, lean_object* v_x_512_){
_start:
{
if (lean_obj_tag(v_x_512_) == 0)
{
lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_521_; 
lean_dec_ref(v_x_511_);
v_a_513_ = lean_ctor_get(v_x_512_, 0);
v_isSharedCheck_521_ = !lean_is_exclusive(v_x_512_);
if (v_isSharedCheck_521_ == 0)
{
v___x_515_ = v_x_512_;
v_isShared_516_ = v_isSharedCheck_521_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_dec(v_x_512_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_521_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v_a_513_);
v___x_518_ = v_reuseFailAlloc_520_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
lean_object* v___x_519_; 
v___x_519_ = lean_task_pure(v___x_518_);
return v___x_519_;
}
}
}
else
{
lean_object* v_a_522_; lean_object* v___f_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; lean_object* v___x_528_; 
v_a_522_ = lean_ctor_get(v_x_512_, 0);
lean_inc(v_a_522_);
lean_dec_ref_known(v_x_512_, 1);
v___f_523_ = lean_alloc_closure((void*)(l_Std_Async_ETask_instMonad___redArg___lam__1), 2, 1);
lean_closure_set(v___f_523_, 0, v_a_522_);
v___x_524_ = lean_box(0);
v___x_525_ = lean_apply_1(v_x_511_, v___x_524_);
v___x_526_ = lean_unsigned_to_nat(0u);
v___x_527_ = 0;
v___x_528_ = lean_task_map(v___f_523_, v___x_525_, v___x_526_, v___x_527_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__3(lean_object* v_00_u03b1_529_, lean_object* v_00_u03b2_530_, lean_object* v_f_531_, lean_object* v_x_532_){
_start:
{
lean_object* v___f_533_; lean_object* v___x_534_; uint8_t v___x_535_; lean_object* v___x_536_; 
v___f_533_ = lean_alloc_closure((void*)(l_Std_Async_ETask_instMonad___redArg___lam__2), 2, 1);
lean_closure_set(v___f_533_, 0, v_x_532_);
v___x_534_ = lean_unsigned_to_nat(0u);
v___x_535_ = 0;
v___x_536_ = lean_task_bind(v_f_531_, v___f_533_, v___x_534_, v___x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__5(lean_object* v_00_u03b1_537_, lean_object* v_00_u03b2_538_, lean_object* v_x_539_, lean_object* v_f_540_){
_start:
{
lean_object* v___f_541_; lean_object* v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; 
v___f_541_ = lean_alloc_closure((void*)(l_Std_Async_ETask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_541_, 0, v_f_540_);
v___x_542_ = lean_unsigned_to_nat(0u);
v___x_543_ = 0;
v___x_544_ = lean_task_bind(v_x_539_, v___f_541_, v___x_542_, v___x_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__4(lean_object* v___f_545_, lean_object* v_a_546_, lean_object* v_x_547_){
_start:
{
lean_object* v___x_548_; 
v___x_548_ = lean_apply_2(v___f_545_, lean_box(0), v_a_546_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__4___boxed(lean_object* v___f_549_, lean_object* v_a_550_, lean_object* v_x_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = l_Std_Async_ETask_instMonad___redArg___lam__4(v___f_549_, v_a_550_, v_x_551_);
lean_dec(v_x_551_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__6(lean_object* v___f_553_, lean_object* v_y_554_, lean_object* v___f_555_, lean_object* v_a_556_){
_start:
{
lean_object* v___f_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___f_557_ = lean_alloc_closure((void*)(l_Std_Async_ETask_instMonad___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_557_, 0, v___f_553_);
lean_closure_set(v___f_557_, 1, v_a_556_);
v___x_558_ = lean_box(0);
v___x_559_ = lean_apply_1(v_y_554_, v___x_558_);
v___x_560_ = lean_apply_4(v___f_555_, lean_box(0), lean_box(0), v___x_559_, v___f_557_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__7(lean_object* v___f_561_, lean_object* v___f_562_, lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_x_565_, lean_object* v_y_566_){
_start:
{
lean_object* v___f_567_; lean_object* v___x_568_; 
lean_inc_ref(v___f_562_);
v___f_567_ = lean_alloc_closure((void*)(l_Std_Async_ETask_instMonad___redArg___lam__6), 4, 3);
lean_closure_set(v___f_567_, 0, v___f_561_);
lean_closure_set(v___f_567_, 1, v_y_566_);
lean_closure_set(v___f_567_, 2, v___f_562_);
v___x_568_ = lean_apply_4(v___f_562_, lean_box(0), lean_box(0), v_x_565_, v___f_567_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__8(lean_object* v_y_569_, lean_object* v_x_570_){
_start:
{
if (lean_obj_tag(v_x_570_) == 0)
{
lean_object* v_a_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_579_; 
lean_dec_ref(v_y_569_);
v_a_571_ = lean_ctor_get(v_x_570_, 0);
v_isSharedCheck_579_ = !lean_is_exclusive(v_x_570_);
if (v_isSharedCheck_579_ == 0)
{
v___x_573_ = v_x_570_;
v_isShared_574_ = v_isSharedCheck_579_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_a_571_);
lean_dec(v_x_570_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_579_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
lean_object* v___x_576_; 
if (v_isShared_574_ == 0)
{
v___x_576_ = v___x_573_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v_a_571_);
v___x_576_ = v_reuseFailAlloc_578_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v___x_577_; 
v___x_577_ = lean_task_pure(v___x_576_);
return v___x_577_;
}
}
}
else
{
lean_object* v___x_580_; lean_object* v___x_581_; 
lean_dec_ref_known(v_x_570_, 1);
v___x_580_ = lean_box(0);
v___x_581_ = lean_apply_1(v_y_569_, v___x_580_);
return v___x_581_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___lam__9(lean_object* v_00_u03b1_582_, lean_object* v_00_u03b2_583_, lean_object* v_x_584_, lean_object* v_y_585_){
_start:
{
lean_object* v___f_586_; lean_object* v___x_587_; uint8_t v___x_588_; lean_object* v___x_589_; 
v___f_586_ = lean_alloc_closure((void*)(l_Std_Async_ETask_instMonad___redArg___lam__8), 2, 1);
lean_closure_set(v___f_586_, 0, v_y_585_);
v___x_587_ = lean_unsigned_to_nat(0u);
v___x_588_ = 0;
v___x_589_ = lean_task_bind(v_x_584_, v___f_586_, v___x_587_, v___x_588_);
return v___x_589_;
}
}
static lean_object* _init_l_Std_Async_ETask_instMonad___redArg___closed__5(void){
_start:
{
lean_object* v___f_597_; lean_object* v___f_598_; lean_object* v___f_599_; lean_object* v___f_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v___f_597_ = ((lean_object*)(l_Std_Async_ETask_instMonad___redArg___closed__4));
v___f_598_ = ((lean_object*)(l_Std_Async_ETask_instMonad___redArg___closed__3));
v___f_599_ = ((lean_object*)(l_Std_Async_ETask_instMonad___redArg___closed__1));
v___f_600_ = ((lean_object*)(l_Std_Async_ETask_instMonad___redArg___closed__0));
v___x_601_ = lean_obj_once(&l_Std_Async_ETask_instFunctor___closed__0, &l_Std_Async_ETask_instFunctor___closed__0_once, _init_l_Std_Async_ETask_instFunctor___closed__0);
v___x_602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
lean_ctor_set(v___x_602_, 1, v___f_600_);
lean_ctor_set(v___x_602_, 2, v___f_599_);
lean_ctor_set(v___x_602_, 3, v___f_598_);
lean_ctor_set(v___x_602_, 4, v___f_597_);
return v___x_602_;
}
}
static lean_object* _init_l_Std_Async_ETask_instMonad___redArg___closed__6(void){
_start:
{
lean_object* v___f_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
v___f_603_ = ((lean_object*)(l_Std_Async_ETask_instMonad___redArg___closed__2));
v___x_604_ = lean_obj_once(&l_Std_Async_ETask_instMonad___redArg___closed__5, &l_Std_Async_ETask_instMonad___redArg___closed__5_once, _init_l_Std_Async_ETask_instMonad___redArg___closed__5);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
lean_ctor_set(v___x_605_, 1, v___f_603_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg(){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = lean_obj_once(&l_Std_Async_ETask_instMonad___redArg___closed__6, &l_Std_Async_ETask_instMonad___redArg___closed__6_once, _init_l_Std_Async_ETask_instMonad___redArg___closed__6);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad___redArg___boxed(lean_object* v___dummy_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l_Std_Async_ETask_instMonad___redArg();
return v_res_609_;
}
}
static lean_object* _init_l_Std_Async_ETask_instMonad___closed__0(void){
_start:
{
lean_object* v___x_610_; 
v___x_610_ = l_Std_Async_ETask_instMonad___redArg();
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_ETask_instMonad(lean_object* v_00_u03b5_611_){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = lean_obj_once(&l_Std_Async_ETask_instMonad___closed__0, &l_Std_Async_ETask_instMonad___closed__0_once, _init_l_Std_Async_ETask_instMonad___closed__0);
return v___x_612_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___lam__0(lean_object* v_f_613_, lean_object* v_a_614_){
_start:
{
lean_object* v_a_617_; 
if (lean_obj_tag(v_a_614_) == 0)
{
lean_object* v_a_619_; 
lean_dec_ref(v_f_613_);
v_a_619_ = lean_ctor_get(v_a_614_, 0);
lean_inc(v_a_619_);
lean_dec_ref_known(v_a_614_, 1);
v_a_617_ = v_a_619_;
goto v___jp_616_;
}
else
{
lean_object* v_a_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_630_; 
v_a_620_ = lean_ctor_get(v_a_614_, 0);
v_isSharedCheck_630_ = !lean_is_exclusive(v_a_614_);
if (v_isSharedCheck_630_ == 0)
{
v___x_622_ = v_a_614_;
v_isShared_623_ = v_isSharedCheck_630_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_a_620_);
lean_dec(v_a_614_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_630_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v___x_624_; 
v___x_624_ = lean_apply_2(v_f_613_, v_a_620_, lean_box(0));
if (lean_obj_tag(v___x_624_) == 0)
{
lean_object* v_a_625_; lean_object* v___x_627_; 
v_a_625_ = lean_ctor_get(v___x_624_, 0);
lean_inc(v_a_625_);
lean_dec_ref_known(v___x_624_, 1);
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 0, v_a_625_);
v___x_627_ = v___x_622_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_a_625_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
else
{
lean_object* v_a_629_; 
lean_del_object(v___x_622_);
v_a_629_ = lean_ctor_get(v___x_624_, 0);
lean_inc(v_a_629_);
lean_dec_ref_known(v___x_624_, 1);
v_a_617_ = v_a_629_;
goto v___jp_616_;
}
}
}
v___jp_616_:
{
lean_object* v___x_618_; 
v___x_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_618_, 0, v_a_617_);
return v___x_618_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed(lean_object* v_f_631_, lean_object* v_a_632_, lean_object* v___y_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Std_Async_AsyncTask_mapIO___redArg___lam__0(v_f_631_, v_a_632_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg(lean_object* v_f_635_, lean_object* v_x_636_, lean_object* v_prio_637_, uint8_t v_sync_638_){
_start:
{
lean_object* v___f_640_; lean_object* v___x_641_; 
v___f_640_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_640_, 0, v_f_635_);
v___x_641_ = lean_io_map_task(v___f_640_, v_x_636_, v_prio_637_, v_sync_638_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___redArg___boxed(lean_object* v_f_642_, lean_object* v_x_643_, lean_object* v_prio_644_, lean_object* v_sync_645_, lean_object* v_a_646_){
_start:
{
uint8_t v_sync_boxed_647_; lean_object* v_res_648_; 
v_sync_boxed_647_ = lean_unbox(v_sync_645_);
v_res_648_ = l_Std_Async_AsyncTask_mapIO___redArg(v_f_642_, v_x_643_, v_prio_644_, v_sync_boxed_647_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO(lean_object* v_00_u03b1_649_, lean_object* v_00_u03b2_650_, lean_object* v_f_651_, lean_object* v_x_652_, lean_object* v_prio_653_, uint8_t v_sync_654_){
_start:
{
lean_object* v___f_656_; lean_object* v___x_657_; 
v___f_656_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_656_, 0, v_f_651_);
v___x_657_ = lean_io_map_task(v___f_656_, v_x_652_, v_prio_653_, v_sync_654_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapIO___boxed(lean_object* v_00_u03b1_658_, lean_object* v_00_u03b2_659_, lean_object* v_f_660_, lean_object* v_x_661_, lean_object* v_prio_662_, lean_object* v_sync_663_, lean_object* v_a_664_){
_start:
{
uint8_t v_sync_boxed_665_; lean_object* v_res_666_; 
v_sync_boxed_665_ = lean_unbox(v_sync_663_);
v_res_666_ = l_Std_Async_AsyncTask_mapIO(v_00_u03b1_658_, v_00_u03b2_659_, v_f_660_, v_x_661_, v_prio_662_, v_sync_boxed_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_pure___redArg(lean_object* v_x_667_){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_668_, 0, v_x_667_);
v___x_669_ = lean_task_pure(v___x_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_pure(lean_object* v_00_u03b1_670_, lean_object* v_x_671_){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_672_, 0, v_x_671_);
v___x_673_ = lean_task_pure(v___x_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg___lam__0(lean_object* v_f_674_, lean_object* v_x_675_){
_start:
{
if (lean_obj_tag(v_x_675_) == 0)
{
lean_object* v_a_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_684_; 
lean_dec_ref(v_f_674_);
v_a_676_ = lean_ctor_get(v_x_675_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v_x_675_);
if (v_isSharedCheck_684_ == 0)
{
v___x_678_ = v_x_675_;
v_isShared_679_ = v_isSharedCheck_684_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_a_676_);
lean_dec(v_x_675_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_684_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v___x_681_; 
if (v_isShared_679_ == 0)
{
v___x_681_ = v___x_678_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_a_676_);
v___x_681_ = v_reuseFailAlloc_683_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
lean_object* v___x_682_; 
v___x_682_ = lean_task_pure(v___x_681_);
return v___x_682_;
}
}
}
else
{
lean_object* v_a_685_; lean_object* v___x_686_; 
v_a_685_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_685_);
lean_dec_ref_known(v_x_675_, 1);
v___x_686_ = lean_apply_1(v_f_674_, v_a_685_);
return v___x_686_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg(lean_object* v_x_687_, lean_object* v_f_688_, lean_object* v_prio_689_, uint8_t v_sync_690_){
_start:
{
lean_object* v___f_691_; lean_object* v___x_692_; 
v___f_691_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_691_, 0, v_f_688_);
v___x_692_ = lean_task_bind(v_x_687_, v___f_691_, v_prio_689_, v_sync_690_);
return v___x_692_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___redArg___boxed(lean_object* v_x_693_, lean_object* v_f_694_, lean_object* v_prio_695_, lean_object* v_sync_696_){
_start:
{
uint8_t v_sync_boxed_697_; lean_object* v_res_698_; 
v_sync_boxed_697_ = lean_unbox(v_sync_696_);
v_res_698_ = l_Std_Async_AsyncTask_bind___redArg(v_x_693_, v_f_694_, v_prio_695_, v_sync_boxed_697_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind(lean_object* v_00_u03b1_699_, lean_object* v_00_u03b2_700_, lean_object* v_x_701_, lean_object* v_f_702_, lean_object* v_prio_703_, uint8_t v_sync_704_){
_start:
{
lean_object* v___f_705_; lean_object* v___x_706_; 
v___f_705_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_705_, 0, v_f_702_);
v___x_706_ = lean_task_bind(v_x_701_, v___f_705_, v_prio_703_, v_sync_704_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bind___boxed(lean_object* v_00_u03b1_707_, lean_object* v_00_u03b2_708_, lean_object* v_x_709_, lean_object* v_f_710_, lean_object* v_prio_711_, lean_object* v_sync_712_){
_start:
{
uint8_t v_sync_boxed_713_; lean_object* v_res_714_; 
v_sync_boxed_713_ = lean_unbox(v_sync_712_);
v_res_714_ = l_Std_Async_AsyncTask_bind(v_00_u03b1_707_, v_00_u03b2_708_, v_x_709_, v_f_710_, v_prio_711_, v_sync_boxed_713_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg___lam__0(lean_object* v_f_715_, lean_object* v_x_716_){
_start:
{
if (lean_obj_tag(v_x_716_) == 0)
{
lean_object* v_a_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
lean_dec(v_f_715_);
v_a_717_ = lean_ctor_get(v_x_716_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v_x_716_);
if (v_isSharedCheck_724_ == 0)
{
v___x_719_ = v_x_716_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_a_717_);
lean_dec(v_x_716_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_a_717_);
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
lean_object* v_a_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_733_; 
v_a_725_ = lean_ctor_get(v_x_716_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v_x_716_);
if (v_isSharedCheck_733_ == 0)
{
v___x_727_ = v_x_716_;
v_isShared_728_ = v_isSharedCheck_733_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_a_725_);
lean_dec(v_x_716_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_733_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_729_; lean_object* v___x_731_; 
v___x_729_ = lean_apply_1(v_f_715_, v_a_725_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 0, v___x_729_);
v___x_731_ = v___x_727_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_729_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg(lean_object* v_f_734_, lean_object* v_x_735_, lean_object* v_prio_736_, uint8_t v_sync_737_){
_start:
{
lean_object* v___f_738_; lean_object* v___x_739_; 
v___f_738_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_738_, 0, v_f_734_);
v___x_739_ = lean_task_map(v___f_738_, v_x_735_, v_prio_736_, v_sync_737_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___redArg___boxed(lean_object* v_f_740_, lean_object* v_x_741_, lean_object* v_prio_742_, lean_object* v_sync_743_){
_start:
{
uint8_t v_sync_boxed_744_; lean_object* v_res_745_; 
v_sync_boxed_744_ = lean_unbox(v_sync_743_);
v_res_745_ = l_Std_Async_AsyncTask_map___redArg(v_f_740_, v_x_741_, v_prio_742_, v_sync_boxed_744_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map(lean_object* v_00_u03b1_746_, lean_object* v_00_u03b2_747_, lean_object* v_f_748_, lean_object* v_x_749_, lean_object* v_prio_750_, uint8_t v_sync_751_){
_start:
{
lean_object* v___f_752_; lean_object* v___x_753_; 
v___f_752_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_752_, 0, v_f_748_);
v___x_753_ = lean_task_map(v___f_752_, v_x_749_, v_prio_750_, v_sync_751_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_map___boxed(lean_object* v_00_u03b1_754_, lean_object* v_00_u03b2_755_, lean_object* v_f_756_, lean_object* v_x_757_, lean_object* v_prio_758_, lean_object* v_sync_759_){
_start:
{
uint8_t v_sync_boxed_760_; lean_object* v_res_761_; 
v_sync_boxed_760_ = lean_unbox(v_sync_759_);
v_res_761_ = l_Std_Async_AsyncTask_map(v_00_u03b1_754_, v_00_u03b2_755_, v_f_756_, v_x_757_, v_prio_758_, v_sync_boxed_760_);
return v_res_761_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___lam__0(lean_object* v_f_762_, lean_object* v_a_763_){
_start:
{
lean_object* v_a_766_; 
if (lean_obj_tag(v_a_763_) == 0)
{
lean_object* v_a_769_; 
lean_dec_ref(v_f_762_);
v_a_769_ = lean_ctor_get(v_a_763_, 0);
lean_inc(v_a_769_);
lean_dec_ref_known(v_a_763_, 1);
v_a_766_ = v_a_769_;
goto v___jp_765_;
}
else
{
lean_object* v_a_770_; lean_object* v___x_771_; 
v_a_770_ = lean_ctor_get(v_a_763_, 0);
lean_inc(v_a_770_);
lean_dec_ref_known(v_a_763_, 1);
v___x_771_ = lean_apply_2(v_f_762_, v_a_770_, lean_box(0));
if (lean_obj_tag(v___x_771_) == 0)
{
lean_object* v_a_772_; 
v_a_772_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_a_772_);
lean_dec_ref_known(v___x_771_, 1);
return v_a_772_;
}
else
{
lean_object* v_a_773_; 
v_a_773_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_a_773_);
lean_dec_ref_known(v___x_771_, 1);
v_a_766_ = v_a_773_;
goto v___jp_765_;
}
}
v___jp_765_:
{
lean_object* v___x_767_; lean_object* v___x_768_; 
v___x_767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_767_, 0, v_a_766_);
v___x_768_ = lean_task_pure(v___x_767_);
return v___x_768_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___lam__0___boxed(lean_object* v_f_774_, lean_object* v_a_775_, lean_object* v___y_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l_Std_Async_AsyncTask_bindIO___redArg___lam__0(v_f_774_, v_a_775_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg(lean_object* v_x_778_, lean_object* v_f_779_, lean_object* v_prio_780_, uint8_t v_sync_781_){
_start:
{
lean_object* v___f_783_; lean_object* v___x_784_; 
v___f_783_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_bindIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_783_, 0, v_f_779_);
v___x_784_ = lean_io_bind_task(v_x_778_, v___f_783_, v_prio_780_, v_sync_781_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___redArg___boxed(lean_object* v_x_785_, lean_object* v_f_786_, lean_object* v_prio_787_, lean_object* v_sync_788_, lean_object* v_a_789_){
_start:
{
uint8_t v_sync_boxed_790_; lean_object* v_res_791_; 
v_sync_boxed_790_ = lean_unbox(v_sync_788_);
v_res_791_ = l_Std_Async_AsyncTask_bindIO___redArg(v_x_785_, v_f_786_, v_prio_787_, v_sync_boxed_790_);
return v_res_791_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO(lean_object* v_00_u03b1_792_, lean_object* v_00_u03b2_793_, lean_object* v_x_794_, lean_object* v_f_795_, lean_object* v_prio_796_, uint8_t v_sync_797_){
_start:
{
lean_object* v___f_799_; lean_object* v___x_800_; 
v___f_799_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_bindIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_799_, 0, v_f_795_);
v___x_800_ = lean_io_bind_task(v_x_794_, v___f_799_, v_prio_796_, v_sync_797_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_bindIO___boxed(lean_object* v_00_u03b1_801_, lean_object* v_00_u03b2_802_, lean_object* v_x_803_, lean_object* v_f_804_, lean_object* v_prio_805_, lean_object* v_sync_806_, lean_object* v_a_807_){
_start:
{
uint8_t v_sync_boxed_808_; lean_object* v_res_809_; 
v_sync_boxed_808_ = lean_unbox(v_sync_806_);
v_res_809_ = l_Std_Async_AsyncTask_bindIO(v_00_u03b1_801_, v_00_u03b2_802_, v_x_803_, v_f_804_, v_prio_805_, v_sync_boxed_808_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___redArg(lean_object* v_f_810_, lean_object* v_x_811_, lean_object* v_prio_812_, uint8_t v_sync_813_){
_start:
{
lean_object* v___f_815_; lean_object* v___x_816_; 
v___f_815_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_815_, 0, v_f_810_);
v___x_816_ = lean_io_map_task(v___f_815_, v_x_811_, v_prio_812_, v_sync_813_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___redArg___boxed(lean_object* v_f_817_, lean_object* v_x_818_, lean_object* v_prio_819_, lean_object* v_sync_820_, lean_object* v_a_821_){
_start:
{
uint8_t v_sync_boxed_822_; lean_object* v_res_823_; 
v_sync_boxed_822_ = lean_unbox(v_sync_820_);
v_res_823_ = l_Std_Async_AsyncTask_mapTaskIO___redArg(v_f_817_, v_x_818_, v_prio_819_, v_sync_boxed_822_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO(lean_object* v_00_u03b1_824_, lean_object* v_00_u03b2_825_, lean_object* v_f_826_, lean_object* v_x_827_, lean_object* v_prio_828_, uint8_t v_sync_829_){
_start:
{
lean_object* v___f_831_; lean_object* v___x_832_; 
v___f_831_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_mapIO___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_831_, 0, v_f_826_);
v___x_832_ = lean_io_map_task(v___f_831_, v_x_827_, v_prio_828_, v_sync_829_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_mapTaskIO___boxed(lean_object* v_00_u03b1_833_, lean_object* v_00_u03b2_834_, lean_object* v_f_835_, lean_object* v_x_836_, lean_object* v_prio_837_, lean_object* v_sync_838_, lean_object* v_a_839_){
_start:
{
uint8_t v_sync_boxed_840_; lean_object* v_res_841_; 
v_sync_boxed_840_ = lean_unbox(v_sync_838_);
v_res_841_ = l_Std_Async_AsyncTask_mapTaskIO(v_00_u03b1_833_, v_00_u03b2_834_, v_f_835_, v_x_836_, v_prio_837_, v_sync_boxed_840_);
return v_res_841_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___redArg(lean_object* v_x_842_){
_start:
{
lean_object* v___x_844_; 
v___x_844_ = lean_task_get_own(v_x_842_);
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v_a_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_852_; 
v_a_845_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_852_ == 0)
{
v___x_847_ = v___x_844_;
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_a_845_);
lean_dec(v___x_844_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_850_; 
if (v_isShared_848_ == 0)
{
lean_ctor_set_tag(v___x_847_, 1);
v___x_850_ = v___x_847_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_a_845_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
else
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
v_a_853_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_844_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_844_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
lean_ctor_set_tag(v___x_855_, 0);
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___redArg___boxed(lean_object* v_x_861_, lean_object* v_a_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Std_Async_AsyncTask_block___redArg(v_x_861_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block(lean_object* v_00_u03b1_864_, lean_object* v_x_865_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l_Std_Async_AsyncTask_block___redArg(v_x_865_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_block___boxed(lean_object* v_00_u03b1_868_, lean_object* v_x_869_, lean_object* v_a_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Std_Async_AsyncTask_block(v_00_u03b1_868_, v_x_869_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___lam__0(lean_object* v_error_872_, lean_object* v_x_873_){
_start:
{
if (lean_obj_tag(v_x_873_) == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_mk_io_user_error(v_error_872_);
v___x_875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_875_, 0, v___x_874_);
return v___x_875_;
}
else
{
lean_object* v_val_876_; 
lean_dec_ref(v_error_872_);
v_val_876_ = lean_ctor_get(v_x_873_, 0);
lean_inc(v_val_876_);
return v_val_876_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed(lean_object* v_error_877_, lean_object* v_x_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Std_Async_AsyncTask_ofPromise___redArg___lam__0(v_error_877_, v_x_878_);
lean_dec(v_x_878_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg(lean_object* v_x_880_, lean_object* v_error_881_){
_start:
{
lean_object* v___f_882_; lean_object* v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; lean_object* v___x_886_; 
v___f_882_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_882_, 0, v_error_881_);
v___x_883_ = lean_io_promise_result_opt(v_x_880_);
v___x_884_ = lean_unsigned_to_nat(0u);
v___x_885_ = 1;
v___x_886_ = lean_task_map(v___f_882_, v___x_883_, v___x_884_, v___x_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___redArg___boxed(lean_object* v_x_887_, lean_object* v_error_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l_Std_Async_AsyncTask_ofPromise___redArg(v_x_887_, v_error_888_);
lean_dec(v_x_887_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise(lean_object* v_00_u03b1_890_, lean_object* v_x_891_, lean_object* v_error_892_){
_start:
{
lean_object* v___f_893_; lean_object* v___x_894_; lean_object* v___x_895_; uint8_t v___x_896_; lean_object* v___x_897_; 
v___f_893_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_893_, 0, v_error_892_);
v___x_894_ = lean_io_promise_result_opt(v_x_891_);
v___x_895_ = lean_unsigned_to_nat(0u);
v___x_896_ = 1;
v___x_897_ = lean_task_map(v___f_893_, v___x_894_, v___x_895_, v___x_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPromise___boxed(lean_object* v_00_u03b1_898_, lean_object* v_x_899_, lean_object* v_error_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l_Std_Async_AsyncTask_ofPromise(v_00_u03b1_898_, v_x_899_, v_error_900_);
lean_dec(v_x_899_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0(lean_object* v_error_902_, lean_object* v_x_903_){
_start:
{
if (lean_obj_tag(v_x_903_) == 0)
{
lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_904_ = lean_mk_io_user_error(v_error_902_);
v___x_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_905_, 0, v___x_904_);
return v___x_905_;
}
else
{
lean_object* v_val_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_913_; 
lean_dec_ref(v_error_902_);
v_val_906_ = lean_ctor_get(v_x_903_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v_x_903_);
if (v_isSharedCheck_913_ == 0)
{
v___x_908_ = v_x_903_;
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_val_906_);
lean_dec(v_x_903_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_913_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_911_; 
if (v_isShared_909_ == 0)
{
v___x_911_ = v___x_908_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_val_906_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg(lean_object* v_x_914_, lean_object* v_error_915_){
_start:
{
lean_object* v___f_916_; lean_object* v___x_917_; lean_object* v___x_918_; uint8_t v___x_919_; lean_object* v___x_920_; 
v___f_916_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0), 2, 1);
lean_closure_set(v___f_916_, 0, v_error_915_);
v___x_917_ = lean_io_promise_result_opt(v_x_914_);
v___x_918_ = lean_unsigned_to_nat(0u);
v___x_919_ = 1;
v___x_920_ = lean_task_map(v___f_916_, v___x_917_, v___x_918_, v___x_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___redArg___boxed(lean_object* v_x_921_, lean_object* v_error_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Std_Async_AsyncTask_ofPurePromise___redArg(v_x_921_, v_error_922_);
lean_dec(v_x_921_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise(lean_object* v_00_u03b1_924_, lean_object* v_x_925_, lean_object* v_error_926_){
_start:
{
lean_object* v___f_927_; lean_object* v___x_928_; lean_object* v___x_929_; uint8_t v___x_930_; lean_object* v___x_931_; 
v___f_927_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0), 2, 1);
lean_closure_set(v___f_927_, 0, v_error_926_);
v___x_928_ = lean_io_promise_result_opt(v_x_925_);
v___x_929_ = lean_unsigned_to_nat(0u);
v___x_930_ = 1;
v___x_931_ = lean_task_map(v___f_927_, v___x_928_, v___x_929_, v___x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_ofPurePromise___boxed(lean_object* v_00_u03b1_932_, lean_object* v_x_933_, lean_object* v_error_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l_Std_Async_AsyncTask_ofPurePromise(v_00_u03b1_932_, v_x_933_, v_error_934_);
lean_dec(v_x_933_);
return v_res_935_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_AsyncTask_getState___redArg(lean_object* v_x_936_){
_start:
{
uint8_t v___x_938_; 
v___x_938_ = lean_io_get_task_state(v_x_936_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_getState___redArg___boxed(lean_object* v_x_939_, lean_object* v_a_940_){
_start:
{
uint8_t v_res_941_; lean_object* v_r_942_; 
v_res_941_ = l_Std_Async_AsyncTask_getState___redArg(v_x_939_);
lean_dec_ref(v_x_939_);
v_r_942_ = lean_box(v_res_941_);
return v_r_942_;
}
}
LEAN_EXPORT uint8_t l_Std_Async_AsyncTask_getState(lean_object* v_00_u03b1_943_, lean_object* v_x_944_){
_start:
{
uint8_t v___x_946_; 
v___x_946_ = lean_io_get_task_state(v_x_944_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_AsyncTask_getState___boxed(lean_object* v_00_u03b1_947_, lean_object* v_x_948_, lean_object* v_a_949_){
_start:
{
uint8_t v_res_950_; lean_object* v_r_951_; 
v_res_950_ = l_Std_Async_AsyncTask_getState(v_00_u03b1_947_, v_x_948_);
lean_dec_ref(v_x_948_);
v_r_951_ = lean_box(v_res_950_);
return v_r_951_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___redArg(lean_object* v_x_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = lean_obj_tag_nat(v_x_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___redArg___boxed(lean_object* v_x_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Std_Async_MaybeTask_ctorIdx___impl___redArg(v_x_954_);
lean_dec_ref(v_x_954_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl(lean_object* v_00_u03b1_956_, lean_object* v_x_957_){
_start:
{
lean_object* v___x_958_; 
v___x_958_ = lean_obj_tag_nat(v_x_957_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorIdx___impl___boxed(lean_object* v_00_u03b1_959_, lean_object* v_x_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Std_Async_MaybeTask_ctorIdx___impl(v_00_u03b1_959_, v_x_960_);
lean_dec_ref(v_x_960_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim___redArg(lean_object* v_t_962_, lean_object* v_k_963_){
_start:
{
if (lean_obj_tag(v_t_962_) == 0)
{
lean_object* v_a_964_; lean_object* v___x_965_; 
v_a_964_ = lean_ctor_get(v_t_962_, 0);
lean_inc(v_a_964_);
lean_dec_ref_known(v_t_962_, 1);
v___x_965_ = lean_apply_1(v_k_963_, v_a_964_);
return v___x_965_;
}
else
{
lean_object* v_a_966_; lean_object* v___x_967_; 
v_a_966_ = lean_ctor_get(v_t_962_, 0);
lean_inc_ref(v_a_966_);
lean_dec_ref_known(v_t_962_, 1);
v___x_967_ = lean_apply_1(v_k_963_, v_a_966_);
return v___x_967_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim(lean_object* v_00_u03b1_968_, lean_object* v_motive_969_, lean_object* v_ctorIdx_970_, lean_object* v_t_971_, lean_object* v_h_972_, lean_object* v_k_973_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l_Std_Async_MaybeTask_ctorElim___redArg(v_t_971_, v_k_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ctorElim___boxed(lean_object* v_00_u03b1_975_, lean_object* v_motive_976_, lean_object* v_ctorIdx_977_, lean_object* v_t_978_, lean_object* v_h_979_, lean_object* v_k_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_Std_Async_MaybeTask_ctorElim(v_00_u03b1_975_, v_motive_976_, v_ctorIdx_977_, v_t_978_, v_h_979_, v_k_980_);
lean_dec(v_ctorIdx_977_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_pure_elim___redArg(lean_object* v_t_982_, lean_object* v_pure_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Std_Async_MaybeTask_ctorElim___redArg(v_t_982_, v_pure_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_pure_elim(lean_object* v_00_u03b1_985_, lean_object* v_motive_986_, lean_object* v_t_987_, lean_object* v_h_988_, lean_object* v_pure_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l_Std_Async_MaybeTask_ctorElim___redArg(v_t_987_, v_pure_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ofTask_elim___redArg(lean_object* v_t_991_, lean_object* v_ofTask_992_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = l_Std_Async_MaybeTask_ctorElim___redArg(v_t_991_, v_ofTask_992_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_ofTask_elim(lean_object* v_00_u03b1_994_, lean_object* v_motive_995_, lean_object* v_t_996_, lean_object* v_h_997_, lean_object* v_ofTask_998_){
_start:
{
lean_object* v___x_999_; 
v___x_999_ = l_Std_Async_MaybeTask_ctorElim___redArg(v_t_996_, v_ofTask_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_toTask___redArg(lean_object* v_x_1000_){
_start:
{
if (lean_obj_tag(v_x_1000_) == 0)
{
lean_object* v_a_1001_; lean_object* v___x_1002_; 
v_a_1001_ = lean_ctor_get(v_x_1000_, 0);
lean_inc(v_a_1001_);
lean_dec_ref_known(v_x_1000_, 1);
v___x_1002_ = lean_task_pure(v_a_1001_);
return v___x_1002_;
}
else
{
lean_object* v_a_1003_; 
v_a_1003_ = lean_ctor_get(v_x_1000_, 0);
lean_inc_ref(v_a_1003_);
lean_dec_ref_known(v_x_1000_, 1);
return v_a_1003_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_toTask(lean_object* v_00_u03b1_1004_, lean_object* v_x_1005_){
_start:
{
if (lean_obj_tag(v_x_1005_) == 0)
{
lean_object* v_a_1006_; lean_object* v___x_1007_; 
v_a_1006_ = lean_ctor_get(v_x_1005_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v_x_1005_, 1);
v___x_1007_ = lean_task_pure(v_a_1006_);
return v___x_1007_;
}
else
{
lean_object* v_a_1008_; 
v_a_1008_ = lean_ctor_get(v_x_1005_, 0);
lean_inc_ref(v_a_1008_);
lean_dec_ref_known(v_x_1005_, 1);
return v_a_1008_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_get___redArg(lean_object* v_x_1009_){
_start:
{
if (lean_obj_tag(v_x_1009_) == 0)
{
lean_object* v_a_1010_; 
v_a_1010_ = lean_ctor_get(v_x_1009_, 0);
lean_inc(v_a_1010_);
lean_dec_ref_known(v_x_1009_, 1);
return v_a_1010_;
}
else
{
lean_object* v_a_1011_; lean_object* v___x_1012_; 
v_a_1011_ = lean_ctor_get(v_x_1009_, 0);
lean_inc_ref(v_a_1011_);
lean_dec_ref_known(v_x_1009_, 1);
v___x_1012_ = lean_task_get_own(v_a_1011_);
return v___x_1012_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_get(lean_object* v_00_u03b1_1013_, lean_object* v_x_1014_){
_start:
{
if (lean_obj_tag(v_x_1014_) == 0)
{
lean_object* v_a_1015_; 
v_a_1015_ = lean_ctor_get(v_x_1014_, 0);
lean_inc(v_a_1015_);
lean_dec_ref_known(v_x_1014_, 1);
return v_a_1015_;
}
else
{
lean_object* v_a_1016_; lean_object* v___x_1017_; 
v_a_1016_ = lean_ctor_get(v_x_1014_, 0);
lean_inc_ref(v_a_1016_);
lean_dec_ref_known(v_x_1014_, 1);
v___x_1017_ = lean_task_get_own(v_a_1016_);
return v___x_1017_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___redArg(lean_object* v_f_1018_, lean_object* v_prio_1019_, uint8_t v_sync_1020_, lean_object* v_x_1021_){
_start:
{
if (lean_obj_tag(v_x_1021_) == 0)
{
lean_object* v_a_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1030_; 
lean_dec(v_prio_1019_);
v_a_1022_ = lean_ctor_get(v_x_1021_, 0);
v_isSharedCheck_1030_ = !lean_is_exclusive(v_x_1021_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1024_ = v_x_1021_;
v_isShared_1025_ = v_isSharedCheck_1030_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_a_1022_);
lean_dec(v_x_1021_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1030_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1026_; lean_object* v___x_1028_; 
v___x_1026_ = lean_apply_1(v_f_1018_, v_a_1022_);
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 0, v___x_1026_);
v___x_1028_ = v___x_1024_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v___x_1026_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
}
else
{
lean_object* v_a_1031_; lean_object* v___x_1033_; uint8_t v_isShared_1034_; uint8_t v_isSharedCheck_1039_; 
v_a_1031_ = lean_ctor_get(v_x_1021_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_x_1021_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1033_ = v_x_1021_;
v_isShared_1034_ = v_isSharedCheck_1039_;
goto v_resetjp_1032_;
}
else
{
lean_inc(v_a_1031_);
lean_dec(v_x_1021_);
v___x_1033_ = lean_box(0);
v_isShared_1034_ = v_isSharedCheck_1039_;
goto v_resetjp_1032_;
}
v_resetjp_1032_:
{
lean_object* v___x_1035_; lean_object* v___x_1037_; 
v___x_1035_ = lean_task_map(v_f_1018_, v_a_1031_, v_prio_1019_, v_sync_1020_);
if (v_isShared_1034_ == 0)
{
lean_ctor_set(v___x_1033_, 0, v___x_1035_);
v___x_1037_ = v___x_1033_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___redArg___boxed(lean_object* v_f_1040_, lean_object* v_prio_1041_, lean_object* v_sync_1042_, lean_object* v_x_1043_){
_start:
{
uint8_t v_sync_boxed_1044_; lean_object* v_res_1045_; 
v_sync_boxed_1044_ = lean_unbox(v_sync_1042_);
v_res_1045_ = l_Std_Async_MaybeTask_map___redArg(v_f_1040_, v_prio_1041_, v_sync_boxed_1044_, v_x_1043_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map(lean_object* v_00_u03b1_1046_, lean_object* v_00_u03b2_1047_, lean_object* v_f_1048_, lean_object* v_prio_1049_, uint8_t v_sync_1050_, lean_object* v_x_1051_){
_start:
{
if (lean_obj_tag(v_x_1051_) == 0)
{
lean_object* v_a_1052_; lean_object* v___x_1054_; uint8_t v_isShared_1055_; uint8_t v_isSharedCheck_1060_; 
lean_dec(v_prio_1049_);
v_a_1052_ = lean_ctor_get(v_x_1051_, 0);
v_isSharedCheck_1060_ = !lean_is_exclusive(v_x_1051_);
if (v_isSharedCheck_1060_ == 0)
{
v___x_1054_ = v_x_1051_;
v_isShared_1055_ = v_isSharedCheck_1060_;
goto v_resetjp_1053_;
}
else
{
lean_inc(v_a_1052_);
lean_dec(v_x_1051_);
v___x_1054_ = lean_box(0);
v_isShared_1055_ = v_isSharedCheck_1060_;
goto v_resetjp_1053_;
}
v_resetjp_1053_:
{
lean_object* v___x_1056_; lean_object* v___x_1058_; 
v___x_1056_ = lean_apply_1(v_f_1048_, v_a_1052_);
if (v_isShared_1055_ == 0)
{
lean_ctor_set(v___x_1054_, 0, v___x_1056_);
v___x_1058_ = v___x_1054_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v___x_1056_);
v___x_1058_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
return v___x_1058_;
}
}
}
else
{
lean_object* v_a_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1069_; 
v_a_1061_ = lean_ctor_get(v_x_1051_, 0);
v_isSharedCheck_1069_ = !lean_is_exclusive(v_x_1051_);
if (v_isSharedCheck_1069_ == 0)
{
v___x_1063_ = v_x_1051_;
v_isShared_1064_ = v_isSharedCheck_1069_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v_x_1051_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1069_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v___x_1065_; lean_object* v___x_1067_; 
v___x_1065_ = lean_task_map(v_f_1048_, v_a_1061_, v_prio_1049_, v_sync_1050_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 0, v___x_1065_);
v___x_1067_ = v___x_1063_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1068_; 
v_reuseFailAlloc_1068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1068_, 0, v___x_1065_);
v___x_1067_ = v_reuseFailAlloc_1068_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
return v___x_1067_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_map___boxed(lean_object* v_00_u03b1_1070_, lean_object* v_00_u03b2_1071_, lean_object* v_f_1072_, lean_object* v_prio_1073_, lean_object* v_sync_1074_, lean_object* v_x_1075_){
_start:
{
uint8_t v_sync_boxed_1076_; lean_object* v_res_1077_; 
v_sync_boxed_1076_ = lean_unbox(v_sync_1074_);
v_res_1077_ = l_Std_Async_MaybeTask_map(v_00_u03b1_1070_, v_00_u03b2_1071_, v_f_1072_, v_prio_1073_, v_sync_boxed_1076_, v_x_1075_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg___lam__0(lean_object* v_f_1078_, lean_object* v_x_1079_){
_start:
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_apply_1(v_f_1078_, v_x_1079_);
if (lean_obj_tag(v___x_1080_) == 0)
{
lean_object* v_a_1081_; lean_object* v___x_1082_; 
v_a_1081_ = lean_ctor_get(v___x_1080_, 0);
lean_inc(v_a_1081_);
lean_dec_ref_known(v___x_1080_, 1);
v___x_1082_ = lean_task_pure(v_a_1081_);
return v___x_1082_;
}
else
{
lean_object* v_a_1083_; 
v_a_1083_ = lean_ctor_get(v___x_1080_, 0);
lean_inc_ref(v_a_1083_);
lean_dec_ref_known(v___x_1080_, 1);
return v_a_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg(lean_object* v_t_1084_, lean_object* v_f_1085_, lean_object* v_prio_1086_, uint8_t v_sync_1087_){
_start:
{
if (lean_obj_tag(v_t_1084_) == 0)
{
lean_object* v_a_1088_; lean_object* v___x_1089_; 
lean_dec(v_prio_1086_);
v_a_1088_ = lean_ctor_get(v_t_1084_, 0);
lean_inc(v_a_1088_);
lean_dec_ref_known(v_t_1084_, 1);
v___x_1089_ = lean_apply_1(v_f_1085_, v_a_1088_);
return v___x_1089_;
}
else
{
lean_object* v_a_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1099_; 
v_a_1090_ = lean_ctor_get(v_t_1084_, 0);
v_isSharedCheck_1099_ = !lean_is_exclusive(v_t_1084_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1092_ = v_t_1084_;
v_isShared_1093_ = v_isSharedCheck_1099_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_a_1090_);
lean_dec(v_t_1084_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1099_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v___f_1094_; lean_object* v___x_1095_; lean_object* v___x_1097_; 
v___f_1094_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1094_, 0, v_f_1085_);
v___x_1095_ = lean_task_bind(v_a_1090_, v___f_1094_, v_prio_1086_, v_sync_1087_);
if (v_isShared_1093_ == 0)
{
lean_ctor_set(v___x_1092_, 0, v___x_1095_);
v___x_1097_ = v___x_1092_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v___x_1095_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
return v___x_1097_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___redArg___boxed(lean_object* v_t_1100_, lean_object* v_f_1101_, lean_object* v_prio_1102_, lean_object* v_sync_1103_){
_start:
{
uint8_t v_sync_boxed_1104_; lean_object* v_res_1105_; 
v_sync_boxed_1104_ = lean_unbox(v_sync_1103_);
v_res_1105_ = l_Std_Async_MaybeTask_bind___redArg(v_t_1100_, v_f_1101_, v_prio_1102_, v_sync_boxed_1104_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind(lean_object* v_00_u03b1_1106_, lean_object* v_00_u03b2_1107_, lean_object* v_t_1108_, lean_object* v_f_1109_, lean_object* v_prio_1110_, uint8_t v_sync_1111_){
_start:
{
if (lean_obj_tag(v_t_1108_) == 0)
{
lean_object* v_a_1112_; lean_object* v___x_1113_; 
lean_dec(v_prio_1110_);
v_a_1112_ = lean_ctor_get(v_t_1108_, 0);
lean_inc(v_a_1112_);
lean_dec_ref_known(v_t_1108_, 1);
v___x_1113_ = lean_apply_1(v_f_1109_, v_a_1112_);
return v___x_1113_;
}
else
{
lean_object* v_a_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1123_; 
v_a_1114_ = lean_ctor_get(v_t_1108_, 0);
v_isSharedCheck_1123_ = !lean_is_exclusive(v_t_1108_);
if (v_isSharedCheck_1123_ == 0)
{
v___x_1116_ = v_t_1108_;
v_isShared_1117_ = v_isSharedCheck_1123_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_a_1114_);
lean_dec(v_t_1108_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1123_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v___f_1118_; lean_object* v___x_1119_; lean_object* v___x_1121_; 
v___f_1118_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1118_, 0, v_f_1109_);
v___x_1119_ = lean_task_bind(v_a_1114_, v___f_1118_, v_prio_1110_, v_sync_1111_);
if (v_isShared_1117_ == 0)
{
lean_ctor_set(v___x_1116_, 0, v___x_1119_);
v___x_1121_ = v___x_1116_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v___x_1119_);
v___x_1121_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
return v___x_1121_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_bind___boxed(lean_object* v_00_u03b1_1124_, lean_object* v_00_u03b2_1125_, lean_object* v_t_1126_, lean_object* v_f_1127_, lean_object* v_prio_1128_, lean_object* v_sync_1129_){
_start:
{
uint8_t v_sync_boxed_1130_; lean_object* v_res_1131_; 
v_sync_boxed_1130_ = lean_unbox(v_sync_1129_);
v_res_1131_ = l_Std_Async_MaybeTask_bind(v_00_u03b1_1124_, v_00_u03b2_1125_, v_t_1126_, v_f_1127_, v_prio_1128_, v_sync_boxed_1130_);
return v_res_1131_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask___redArg___lam__0(lean_object* v_x_1132_){
_start:
{
if (lean_obj_tag(v_x_1132_) == 0)
{
lean_object* v_a_1133_; lean_object* v___x_1134_; 
v_a_1133_ = lean_ctor_get(v_x_1132_, 0);
lean_inc(v_a_1133_);
lean_dec_ref_known(v_x_1132_, 1);
v___x_1134_ = lean_task_pure(v_a_1133_);
return v___x_1134_;
}
else
{
lean_object* v_a_1135_; 
v_a_1135_ = lean_ctor_get(v_x_1132_, 0);
lean_inc_ref(v_a_1135_);
lean_dec_ref_known(v_x_1132_, 1);
return v_a_1135_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask___redArg(lean_object* v_t_1137_){
_start:
{
lean_object* v___f_1138_; lean_object* v___x_1139_; uint8_t v___x_1140_; lean_object* v___x_1141_; 
v___f_1138_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1139_ = lean_unsigned_to_nat(0u);
v___x_1140_ = 1;
v___x_1141_ = lean_task_bind(v_t_1137_, v___f_1138_, v___x_1139_, v___x_1140_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_joinTask(lean_object* v_00_u03b1_1142_, lean_object* v_t_1143_){
_start:
{
lean_object* v___f_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; lean_object* v___x_1147_; 
v___f_1144_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1145_ = lean_unsigned_to_nat(0u);
v___x_1146_ = 1;
v___x_1147_ = lean_task_bind(v_t_1143_, v___f_1144_, v___x_1145_, v___x_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instFunctor___lam__0(lean_object* v_00_u03b1_1148_, lean_object* v_00_u03b2_1149_, lean_object* v_f_1150_, lean_object* v___y_1151_){
_start:
{
if (lean_obj_tag(v___y_1151_) == 0)
{
lean_object* v_a_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1160_; 
v_a_1152_ = lean_ctor_get(v___y_1151_, 0);
v_isSharedCheck_1160_ = !lean_is_exclusive(v___y_1151_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1154_ = v___y_1151_;
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_a_1152_);
lean_dec(v___y_1151_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1156_ = lean_apply_1(v_f_1150_, v_a_1152_);
if (v_isShared_1155_ == 0)
{
lean_ctor_set(v___x_1154_, 0, v___x_1156_);
v___x_1158_ = v___x_1154_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v___x_1156_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
}
else
{
lean_object* v_a_1161_; lean_object* v___x_1163_; uint8_t v_isShared_1164_; uint8_t v_isSharedCheck_1171_; 
v_a_1161_ = lean_ctor_get(v___y_1151_, 0);
v_isSharedCheck_1171_ = !lean_is_exclusive(v___y_1151_);
if (v_isSharedCheck_1171_ == 0)
{
v___x_1163_ = v___y_1151_;
v_isShared_1164_ = v_isSharedCheck_1171_;
goto v_resetjp_1162_;
}
else
{
lean_inc(v_a_1161_);
lean_dec(v___y_1151_);
v___x_1163_ = lean_box(0);
v_isShared_1164_ = v_isSharedCheck_1171_;
goto v_resetjp_1162_;
}
v_resetjp_1162_:
{
lean_object* v___x_1165_; uint8_t v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1169_; 
v___x_1165_ = lean_unsigned_to_nat(0u);
v___x_1166_ = 0;
v___x_1167_ = lean_task_map(v_f_1150_, v_a_1161_, v___x_1165_, v___x_1166_);
if (v_isShared_1164_ == 0)
{
lean_ctor_set(v___x_1163_, 0, v___x_1167_);
v___x_1169_ = v___x_1163_;
goto v_reusejp_1168_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1167_);
v___x_1169_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1168_;
}
v_reusejp_1168_:
{
return v___x_1169_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instFunctor___lam__1(lean_object* v___f_1172_, lean_object* v_00_u03b1_1173_, lean_object* v_00_u03b2_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_){
_start:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1177_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_1177_, 0, lean_box(0));
lean_closure_set(v___x_1177_, 1, lean_box(0));
lean_closure_set(v___x_1177_, 2, v___y_1175_);
v___x_1178_ = lean_apply_4(v___f_1172_, lean_box(0), lean_box(0), v___x_1177_, v___y_1176_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__0(lean_object* v_00_u03b1_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v___x_1188_; 
v___x_1188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1188_, 0, v___y_1187_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__1(lean_object* v_x_1189_, lean_object* v_y_1190_){
_start:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1191_ = lean_box(0);
v___x_1192_ = lean_apply_1(v_x_1189_, v___x_1191_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_object* v_a_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1201_; 
v_a_1193_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1195_ = v___x_1192_;
v_isShared_1196_ = v_isSharedCheck_1201_;
goto v_resetjp_1194_;
}
else
{
lean_inc(v_a_1193_);
lean_dec(v___x_1192_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1201_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v___x_1197_; lean_object* v___x_1199_; 
v___x_1197_ = lean_apply_1(v_y_1190_, v_a_1193_);
if (v_isShared_1196_ == 0)
{
lean_ctor_set(v___x_1195_, 0, v___x_1197_);
v___x_1199_ = v___x_1195_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v___x_1197_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
else
{
lean_object* v_a_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1212_; 
v_a_1202_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1212_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1212_ == 0)
{
v___x_1204_ = v___x_1192_;
v_isShared_1205_ = v_isSharedCheck_1212_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_a_1202_);
lean_dec(v___x_1192_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1212_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v___x_1206_; uint8_t v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1210_; 
v___x_1206_ = lean_unsigned_to_nat(0u);
v___x_1207_ = 0;
v___x_1208_ = lean_task_map(v_y_1190_, v_a_1202_, v___x_1206_, v___x_1207_);
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v___x_1208_);
v___x_1210_ = v___x_1204_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v___x_1208_);
v___x_1210_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
return v___x_1210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__2(lean_object* v___f_1213_, lean_object* v_x_1214_){
_start:
{
lean_object* v___x_1215_; 
v___x_1215_ = lean_apply_1(v___f_1213_, v_x_1214_);
if (lean_obj_tag(v___x_1215_) == 0)
{
lean_object* v_a_1216_; lean_object* v___x_1217_; 
v_a_1216_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_a_1216_);
lean_dec_ref_known(v___x_1215_, 1);
v___x_1217_ = lean_task_pure(v_a_1216_);
return v___x_1217_;
}
else
{
lean_object* v_a_1218_; 
v_a_1218_ = lean_ctor_get(v___x_1215_, 0);
lean_inc_ref(v_a_1218_);
lean_dec_ref_known(v___x_1215_, 1);
return v_a_1218_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__3(lean_object* v_00_u03b1_1219_, lean_object* v_00_u03b2_1220_, lean_object* v_f_1221_, lean_object* v_x_1222_){
_start:
{
if (lean_obj_tag(v_f_1221_) == 0)
{
lean_object* v_a_1223_; lean_object* v___x_1224_; 
v_a_1223_ = lean_ctor_get(v_f_1221_, 0);
lean_inc(v_a_1223_);
lean_dec_ref_known(v_f_1221_, 1);
v___x_1224_ = l_Std_Async_MaybeTask_instMonad___lam__1(v_x_1222_, v_a_1223_);
return v___x_1224_;
}
else
{
lean_object* v_a_1225_; lean_object* v___x_1227_; uint8_t v_isShared_1228_; uint8_t v_isSharedCheck_1237_; 
v_a_1225_ = lean_ctor_get(v_f_1221_, 0);
v_isSharedCheck_1237_ = !lean_is_exclusive(v_f_1221_);
if (v_isSharedCheck_1237_ == 0)
{
v___x_1227_ = v_f_1221_;
v_isShared_1228_ = v_isSharedCheck_1237_;
goto v_resetjp_1226_;
}
else
{
lean_inc(v_a_1225_);
lean_dec(v_f_1221_);
v___x_1227_ = lean_box(0);
v_isShared_1228_ = v_isSharedCheck_1237_;
goto v_resetjp_1226_;
}
v_resetjp_1226_:
{
lean_object* v___f_1229_; lean_object* v___f_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1235_; 
v___f_1229_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__1), 2, 1);
lean_closure_set(v___f_1229_, 0, v_x_1222_);
v___f_1230_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__2), 2, 1);
lean_closure_set(v___f_1230_, 0, v___f_1229_);
v___x_1231_ = lean_unsigned_to_nat(0u);
v___x_1232_ = 0;
v___x_1233_ = lean_task_bind(v_a_1225_, v___f_1230_, v___x_1231_, v___x_1232_);
if (v_isShared_1228_ == 0)
{
lean_ctor_set(v___x_1227_, 0, v___x_1233_);
v___x_1235_ = v___x_1227_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v___x_1233_);
v___x_1235_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
return v___x_1235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__5(lean_object* v_00_u03b1_1238_, lean_object* v_00_u03b2_1239_, lean_object* v_t_1240_, lean_object* v_f_1241_){
_start:
{
if (lean_obj_tag(v_t_1240_) == 0)
{
lean_object* v_a_1242_; lean_object* v___x_1243_; 
v_a_1242_ = lean_ctor_get(v_t_1240_, 0);
lean_inc(v_a_1242_);
lean_dec_ref_known(v_t_1240_, 1);
v___x_1243_ = lean_apply_1(v_f_1241_, v_a_1242_);
return v___x_1243_;
}
else
{
lean_object* v_a_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1255_; 
v_a_1244_ = lean_ctor_get(v_t_1240_, 0);
v_isSharedCheck_1255_ = !lean_is_exclusive(v_t_1240_);
if (v_isSharedCheck_1255_ == 0)
{
v___x_1246_ = v_t_1240_;
v_isShared_1247_ = v_isSharedCheck_1255_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_a_1244_);
lean_dec(v_t_1240_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1255_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___f_1248_; lean_object* v___x_1249_; uint8_t v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1253_; 
v___f_1248_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_bind___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1248_, 0, v_f_1241_);
v___x_1249_ = lean_unsigned_to_nat(0u);
v___x_1250_ = 0;
v___x_1251_ = lean_task_bind(v_a_1244_, v___f_1248_, v___x_1249_, v___x_1250_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 0, v___x_1251_);
v___x_1253_ = v___x_1246_;
goto v_reusejp_1252_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v___x_1251_);
v___x_1253_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1252_;
}
v_reusejp_1252_:
{
return v___x_1253_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__4(lean_object* v_a_1256_, lean_object* v_x_1257_){
_start:
{
lean_object* v___x_1258_; 
v___x_1258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1258_, 0, v_a_1256_);
return v___x_1258_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__4___boxed(lean_object* v_a_1259_, lean_object* v_x_1260_){
_start:
{
lean_object* v_res_1261_; 
v_res_1261_ = l_Std_Async_MaybeTask_instMonad___lam__4(v_a_1259_, v_x_1260_);
lean_dec(v_x_1260_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__6(lean_object* v_y_1262_, lean_object* v___f_1263_, lean_object* v_a_1264_){
_start:
{
lean_object* v___f_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___f_1265_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__4___boxed), 2, 1);
lean_closure_set(v___f_1265_, 0, v_a_1264_);
v___x_1266_ = lean_box(0);
v___x_1267_ = lean_apply_1(v_y_1262_, v___x_1266_);
v___x_1268_ = lean_apply_4(v___f_1263_, lean_box(0), lean_box(0), v___x_1267_, v___f_1265_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__7(lean_object* v___f_1269_, lean_object* v_00_u03b1_1270_, lean_object* v_00_u03b2_1271_, lean_object* v_x_1272_, lean_object* v_y_1273_){
_start:
{
lean_object* v___f_1274_; lean_object* v___x_1275_; 
lean_inc_ref(v___f_1269_);
v___f_1274_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__6), 3, 2);
lean_closure_set(v___f_1274_, 0, v_y_1273_);
lean_closure_set(v___f_1274_, 1, v___f_1269_);
v___x_1275_ = lean_apply_4(v___f_1269_, lean_box(0), lean_box(0), v_x_1272_, v___f_1274_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__8(lean_object* v_y_1276_, lean_object* v_x_1277_){
_start:
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1278_ = lean_box(0);
v___x_1279_ = lean_apply_1(v_y_1276_, v___x_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__8___boxed(lean_object* v_y_1280_, lean_object* v_x_1281_){
_start:
{
lean_object* v_res_1282_; 
v_res_1282_ = l_Std_Async_MaybeTask_instMonad___lam__8(v_y_1280_, v_x_1281_);
lean_dec(v_x_1281_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__9(lean_object* v___f_1283_, lean_object* v_x_1284_){
_start:
{
lean_object* v___x_1285_; 
v___x_1285_ = lean_apply_1(v___f_1283_, v_x_1284_);
if (lean_obj_tag(v___x_1285_) == 0)
{
lean_object* v_a_1286_; lean_object* v___x_1287_; 
v_a_1286_ = lean_ctor_get(v___x_1285_, 0);
lean_inc(v_a_1286_);
lean_dec_ref_known(v___x_1285_, 1);
v___x_1287_ = lean_task_pure(v_a_1286_);
return v___x_1287_;
}
else
{
lean_object* v_a_1288_; 
v_a_1288_ = lean_ctor_get(v___x_1285_, 0);
lean_inc_ref(v_a_1288_);
lean_dec_ref_known(v___x_1285_, 1);
return v_a_1288_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_MaybeTask_instMonad___lam__10(lean_object* v_00_u03b1_1289_, lean_object* v_00_u03b2_1290_, lean_object* v_x_1291_, lean_object* v_y_1292_){
_start:
{
if (lean_obj_tag(v_x_1291_) == 0)
{
lean_object* v_a_1293_; lean_object* v___x_1294_; 
v_a_1293_ = lean_ctor_get(v_x_1291_, 0);
lean_inc(v_a_1293_);
lean_dec_ref_known(v_x_1291_, 1);
v___x_1294_ = l_Std_Async_MaybeTask_instMonad___lam__8(v_y_1292_, v_a_1293_);
lean_dec(v_a_1293_);
return v___x_1294_;
}
else
{
lean_object* v_a_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1307_; 
v_a_1295_ = lean_ctor_get(v_x_1291_, 0);
v_isSharedCheck_1307_ = !lean_is_exclusive(v_x_1291_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1297_ = v_x_1291_;
v_isShared_1298_ = v_isSharedCheck_1307_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_a_1295_);
lean_dec(v_x_1291_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1307_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v___f_1299_; lean_object* v___f_1300_; lean_object* v___x_1301_; uint8_t v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1305_; 
v___f_1299_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__8___boxed), 2, 1);
lean_closure_set(v___f_1299_, 0, v_y_1292_);
v___f_1300_ = lean_alloc_closure((void*)(l_Std_Async_MaybeTask_instMonad___lam__9), 2, 1);
lean_closure_set(v___f_1300_, 0, v___f_1299_);
v___x_1301_ = lean_unsigned_to_nat(0u);
v___x_1302_ = 0;
v___x_1303_ = lean_task_bind(v_a_1295_, v___f_1300_, v___x_1301_, v___x_1302_);
if (v_isShared_1298_ == 0)
{
lean_ctor_set(v___x_1297_, 0, v___x_1303_);
v___x_1305_ = v___x_1297_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1303_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___redArg(lean_object* v_x_1324_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = lean_apply_1(v_x_1324_, lean_box(0));
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___redArg___boxed(lean_object* v_x_1327_, lean_object* v_a_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_Std_Async_BaseAsync_mk___redArg(v_x_1327_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk(lean_object* v_00_u03b1_1330_, lean_object* v_x_1331_){
_start:
{
lean_object* v___x_1333_; 
v___x_1333_ = lean_apply_1(v_x_1331_, lean_box(0));
return v___x_1333_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_mk___boxed(lean_object* v_00_u03b1_1334_, lean_object* v_x_1335_, lean_object* v_a_1336_){
_start:
{
lean_object* v_res_1337_; 
v_res_1337_ = l_Std_Async_BaseAsync_mk(v_00_u03b1_1334_, v_x_1335_);
return v_res_1337_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___redArg(lean_object* v_x_1338_){
_start:
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_apply_1(v_x_1338_, lean_box(0));
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___redArg___boxed(lean_object* v_x_1341_, lean_object* v_a_1342_){
_start:
{
lean_object* v_res_1343_; 
v_res_1343_ = l_Std_Async_BaseAsync_toRawBaseIO___redArg(v_x_1341_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO(lean_object* v_00_u03b1_1344_, lean_object* v_x_1345_){
_start:
{
lean_object* v___x_1347_; 
v___x_1347_ = lean_apply_1(v_x_1345_, lean_box(0));
return v___x_1347_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toRawBaseIO___boxed(lean_object* v_00_u03b1_1348_, lean_object* v_x_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l_Std_Async_BaseAsync_toRawBaseIO(v_00_u03b1_1348_, v_x_1349_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___redArg(lean_object* v_x_1352_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = lean_apply_1(v_x_1352_, lean_box(0));
if (lean_obj_tag(v___x_1354_) == 0)
{
lean_object* v_a_1355_; lean_object* v___x_1356_; 
v_a_1355_ = lean_ctor_get(v___x_1354_, 0);
lean_inc(v_a_1355_);
lean_dec_ref_known(v___x_1354_, 1);
v___x_1356_ = lean_task_pure(v_a_1355_);
return v___x_1356_;
}
else
{
lean_object* v_a_1357_; 
v_a_1357_ = lean_ctor_get(v___x_1354_, 0);
lean_inc_ref(v_a_1357_);
lean_dec_ref_known(v___x_1354_, 1);
return v_a_1357_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___redArg___boxed(lean_object* v_x_1358_, lean_object* v_a_1359_){
_start:
{
lean_object* v_res_1360_; 
v_res_1360_ = l_Std_Async_BaseAsync_toBaseIO___redArg(v_x_1358_);
return v_res_1360_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO(lean_object* v_00_u03b1_1361_, lean_object* v_x_1362_){
_start:
{
lean_object* v___x_1364_; 
v___x_1364_ = lean_apply_1(v_x_1362_, lean_box(0));
if (lean_obj_tag(v___x_1364_) == 0)
{
lean_object* v_a_1365_; lean_object* v___x_1366_; 
v_a_1365_ = lean_ctor_get(v___x_1364_, 0);
lean_inc(v_a_1365_);
lean_dec_ref_known(v___x_1364_, 1);
v___x_1366_ = lean_task_pure(v_a_1365_);
return v___x_1366_;
}
else
{
lean_object* v_a_1367_; 
v_a_1367_ = lean_ctor_get(v___x_1364_, 0);
lean_inc_ref(v_a_1367_);
lean_dec_ref_known(v___x_1364_, 1);
return v_a_1367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_toBaseIO___boxed(lean_object* v_00_u03b1_1368_, lean_object* v_x_1369_, lean_object* v_a_1370_){
_start:
{
lean_object* v_res_1371_; 
v_res_1371_ = l_Std_Async_BaseAsync_toBaseIO(v_00_u03b1_1368_, v_x_1369_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___redArg(lean_object* v_x_1372_){
_start:
{
lean_object* v___x_1374_; 
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v_x_1372_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___redArg___boxed(lean_object* v_x_1375_, lean_object* v_a_1376_){
_start:
{
lean_object* v_res_1377_; 
v_res_1377_ = l_Std_Async_BaseAsync_ofTask___redArg(v_x_1375_);
return v_res_1377_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask(lean_object* v_00_u03b1_1378_, lean_object* v_x_1379_){
_start:
{
lean_object* v___x_1381_; 
v___x_1381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1381_, 0, v_x_1379_);
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofTask___boxed(lean_object* v_00_u03b1_1382_, lean_object* v_x_1383_, lean_object* v_a_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_Std_Async_BaseAsync_ofTask(v_00_u03b1_1382_, v_x_1383_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___redArg(lean_object* v_a_1386_){
_start:
{
lean_object* v___x_1388_; 
v___x_1388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1388_, 0, v_a_1386_);
return v___x_1388_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___redArg___boxed(lean_object* v_a_1389_, lean_object* v_a_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Std_Async_BaseAsync_pure___redArg(v_a_1389_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure(lean_object* v_00_u03b1_1392_, lean_object* v_a_1393_){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1395_, 0, v_a_1393_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_pure___boxed(lean_object* v_00_u03b1_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_){
_start:
{
lean_object* v_res_1399_; 
v_res_1399_ = l_Std_Async_BaseAsync_pure(v_00_u03b1_1396_, v_a_1397_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___redArg(lean_object* v_f_1400_, lean_object* v_self_1401_, lean_object* v_prio_1402_, uint8_t v_sync_1403_){
_start:
{
lean_object* v___x_1405_; 
v___x_1405_ = lean_apply_1(v_self_1401_, lean_box(0));
if (lean_obj_tag(v___x_1405_) == 0)
{
lean_object* v_a_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1414_; 
lean_dec(v_prio_1402_);
v_a_1406_ = lean_ctor_get(v___x_1405_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v___x_1405_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1408_ = v___x_1405_;
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_a_1406_);
lean_dec(v___x_1405_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1410_; lean_object* v___x_1412_; 
v___x_1410_ = lean_apply_1(v_f_1400_, v_a_1406_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v___x_1410_);
v___x_1412_ = v___x_1408_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v___x_1410_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
else
{
lean_object* v_a_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1423_; 
v_a_1415_ = lean_ctor_get(v___x_1405_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1405_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1417_ = v___x_1405_;
v_isShared_1418_ = v_isSharedCheck_1423_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_a_1415_);
lean_dec(v___x_1405_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1423_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1419_; lean_object* v___x_1421_; 
v___x_1419_ = lean_task_map(v_f_1400_, v_a_1415_, v_prio_1402_, v_sync_1403_);
if (v_isShared_1418_ == 0)
{
lean_ctor_set(v___x_1417_, 0, v___x_1419_);
v___x_1421_ = v___x_1417_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
return v___x_1421_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___redArg___boxed(lean_object* v_f_1424_, lean_object* v_self_1425_, lean_object* v_prio_1426_, lean_object* v_sync_1427_, lean_object* v_a_1428_){
_start:
{
uint8_t v_sync_boxed_1429_; lean_object* v_res_1430_; 
v_sync_boxed_1429_ = lean_unbox(v_sync_1427_);
v_res_1430_ = l_Std_Async_BaseAsync_map___redArg(v_f_1424_, v_self_1425_, v_prio_1426_, v_sync_boxed_1429_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map(lean_object* v_00_u03b1_1431_, lean_object* v_00_u03b2_1432_, lean_object* v_f_1433_, lean_object* v_self_1434_, lean_object* v_prio_1435_, uint8_t v_sync_1436_){
_start:
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_apply_1(v_self_1434_, lean_box(0));
if (lean_obj_tag(v___x_1438_) == 0)
{
lean_object* v_a_1439_; lean_object* v___x_1441_; uint8_t v_isShared_1442_; uint8_t v_isSharedCheck_1447_; 
lean_dec(v_prio_1435_);
v_a_1439_ = lean_ctor_get(v___x_1438_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1438_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1441_ = v___x_1438_;
v_isShared_1442_ = v_isSharedCheck_1447_;
goto v_resetjp_1440_;
}
else
{
lean_inc(v_a_1439_);
lean_dec(v___x_1438_);
v___x_1441_ = lean_box(0);
v_isShared_1442_ = v_isSharedCheck_1447_;
goto v_resetjp_1440_;
}
v_resetjp_1440_:
{
lean_object* v___x_1443_; lean_object* v___x_1445_; 
v___x_1443_ = lean_apply_1(v_f_1433_, v_a_1439_);
if (v_isShared_1442_ == 0)
{
lean_ctor_set(v___x_1441_, 0, v___x_1443_);
v___x_1445_ = v___x_1441_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v___x_1443_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
else
{
lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1456_; 
v_a_1448_ = lean_ctor_get(v___x_1438_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v___x_1438_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1450_ = v___x_1438_;
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v___x_1438_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1452_; lean_object* v___x_1454_; 
v___x_1452_ = lean_task_map(v_f_1433_, v_a_1448_, v_prio_1435_, v_sync_1436_);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v___x_1452_);
v___x_1454_ = v___x_1450_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v___x_1452_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
return v___x_1454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_map___boxed(lean_object* v_00_u03b1_1457_, lean_object* v_00_u03b2_1458_, lean_object* v_f_1459_, lean_object* v_self_1460_, lean_object* v_prio_1461_, lean_object* v_sync_1462_, lean_object* v_a_1463_){
_start:
{
uint8_t v_sync_boxed_1464_; lean_object* v_res_1465_; 
v_sync_boxed_1464_ = lean_unbox(v_sync_1462_);
v_res_1465_ = l_Std_Async_BaseAsync_map(v_00_u03b1_1457_, v_00_u03b2_1458_, v_f_1459_, v_self_1460_, v_prio_1461_, v_sync_boxed_1464_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0(lean_object* v_f_1466_, lean_object* v_a_1467_){
_start:
{
lean_object* v___x_1469_; 
v___x_1469_ = lean_apply_2(v_f_1466_, v_a_1467_, lean_box(0));
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1471_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_a_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___x_1471_ = lean_task_pure(v_a_1470_);
return v___x_1471_;
}
else
{
lean_object* v_a_1472_; 
v_a_1472_ = lean_ctor_get(v___x_1469_, 0);
lean_inc_ref(v_a_1472_);
lean_dec_ref_known(v___x_1469_, 1);
return v_a_1472_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0___boxed(lean_object* v_f_1473_, lean_object* v_a_1474_, lean_object* v___y_1475_){
_start:
{
lean_object* v_res_1476_; 
v_res_1476_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0(v_f_1473_, v_a_1474_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(lean_object* v_prio_1477_, uint8_t v_sync_1478_, lean_object* v_t_1479_, lean_object* v_f_1480_){
_start:
{
if (lean_obj_tag(v_t_1479_) == 0)
{
lean_object* v_a_1482_; lean_object* v___x_1483_; 
lean_dec(v_prio_1477_);
v_a_1482_ = lean_ctor_get(v_t_1479_, 0);
lean_inc(v_a_1482_);
lean_dec_ref_known(v_t_1479_, 1);
v___x_1483_ = lean_apply_2(v_f_1480_, v_a_1482_, lean_box(0));
return v___x_1483_;
}
else
{
lean_object* v_a_1484_; lean_object* v___x_1486_; uint8_t v_isShared_1487_; uint8_t v_isSharedCheck_1493_; 
v_a_1484_ = lean_ctor_get(v_t_1479_, 0);
v_isSharedCheck_1493_ = !lean_is_exclusive(v_t_1479_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1486_ = v_t_1479_;
v_isShared_1487_ = v_isSharedCheck_1493_;
goto v_resetjp_1485_;
}
else
{
lean_inc(v_a_1484_);
lean_dec(v_t_1479_);
v___x_1486_ = lean_box(0);
v_isShared_1487_ = v_isSharedCheck_1493_;
goto v_resetjp_1485_;
}
v_resetjp_1485_:
{
lean_object* v___f_1488_; lean_object* v___x_1489_; lean_object* v___x_1491_; 
v___f_1488_ = lean_alloc_closure((void*)(l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1488_, 0, v_f_1480_);
v___x_1489_ = lean_io_bind_task(v_a_1484_, v___f_1488_, v_prio_1477_, v_sync_1478_);
if (v_isShared_1487_ == 0)
{
lean_ctor_set(v___x_1486_, 0, v___x_1489_);
v___x_1491_ = v___x_1486_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v___x_1489_);
v___x_1491_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
return v___x_1491_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg___boxed(lean_object* v_prio_1494_, lean_object* v_sync_1495_, lean_object* v_t_1496_, lean_object* v_f_1497_, lean_object* v_a_1498_){
_start:
{
uint8_t v_sync_boxed_1499_; lean_object* v_res_1500_; 
v_sync_boxed_1499_ = lean_unbox(v_sync_1495_);
v_res_1500_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_1494_, v_sync_boxed_1499_, v_t_1496_, v_f_1497_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(lean_object* v_00_u03b1_1501_, lean_object* v_00_u03b2_1502_, lean_object* v_prio_1503_, uint8_t v_sync_1504_, lean_object* v_t_1505_, lean_object* v_f_1506_){
_start:
{
lean_object* v___x_1508_; 
v___x_1508_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_1503_, v_sync_1504_, v_t_1505_, v_f_1506_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___boxed(lean_object* v_00_u03b1_1509_, lean_object* v_00_u03b2_1510_, lean_object* v_prio_1511_, lean_object* v_sync_1512_, lean_object* v_t_1513_, lean_object* v_f_1514_, lean_object* v_a_1515_){
_start:
{
uint8_t v_sync_boxed_1516_; lean_object* v_res_1517_; 
v_sync_boxed_1516_ = lean_unbox(v_sync_1512_);
v_res_1517_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask(v_00_u03b1_1509_, v_00_u03b2_1510_, v_prio_1511_, v_sync_boxed_1516_, v_t_1513_, v_f_1514_);
return v_res_1517_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___redArg(lean_object* v_self_1518_, lean_object* v_f_1519_, lean_object* v_prio_1520_, uint8_t v_sync_1521_){
_start:
{
lean_object* v___x_1523_; lean_object* v___x_1524_; 
v___x_1523_ = lean_apply_1(v_self_1518_, lean_box(0));
v___x_1524_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_1520_, v_sync_1521_, v___x_1523_, v_f_1519_);
return v___x_1524_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___redArg___boxed(lean_object* v_self_1525_, lean_object* v_f_1526_, lean_object* v_prio_1527_, lean_object* v_sync_1528_, lean_object* v_a_1529_){
_start:
{
uint8_t v_sync_boxed_1530_; lean_object* v_res_1531_; 
v_sync_boxed_1530_ = lean_unbox(v_sync_1528_);
v_res_1531_ = l_Std_Async_BaseAsync_bind___redArg(v_self_1525_, v_f_1526_, v_prio_1527_, v_sync_boxed_1530_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind(lean_object* v_00_u03b1_1532_, lean_object* v_00_u03b2_1533_, lean_object* v_self_1534_, lean_object* v_f_1535_, lean_object* v_prio_1536_, uint8_t v_sync_1537_){
_start:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1539_ = lean_apply_1(v_self_1534_, lean_box(0));
v___x_1540_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_1536_, v_sync_1537_, v___x_1539_, v_f_1535_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_bind___boxed(lean_object* v_00_u03b1_1541_, lean_object* v_00_u03b2_1542_, lean_object* v_self_1543_, lean_object* v_f_1544_, lean_object* v_prio_1545_, lean_object* v_sync_1546_, lean_object* v_a_1547_){
_start:
{
uint8_t v_sync_boxed_1548_; lean_object* v_res_1549_; 
v_sync_boxed_1548_ = lean_unbox(v_sync_1546_);
v_res_1549_ = l_Std_Async_BaseAsync_bind(v_00_u03b1_1541_, v_00_u03b2_1542_, v_self_1543_, v_f_1544_, v_prio_1545_, v_sync_boxed_1548_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___redArg(lean_object* v_x_1550_){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1552_ = lean_apply_1(v_x_1550_, lean_box(0));
v___x_1553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___redArg___boxed(lean_object* v_x_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l_Std_Async_BaseAsync_lift___redArg(v_x_1554_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift(lean_object* v_00_u03b1_1557_, lean_object* v_x_1558_){
_start:
{
lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1560_ = lean_apply_1(v_x_1558_, lean_box(0));
v___x_1561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1561_, 0, v___x_1560_);
return v___x_1561_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_lift___boxed(lean_object* v_00_u03b1_1562_, lean_object* v_x_1563_, lean_object* v_a_1564_){
_start:
{
lean_object* v_res_1565_; 
v_res_1565_ = l_Std_Async_BaseAsync_lift(v_00_u03b1_1562_, v_x_1563_);
return v_res_1565_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___redArg(lean_object* v_self_1566_){
_start:
{
lean_object* v_val_1569_; lean_object* v___x_1571_; 
v___x_1571_ = lean_apply_1(v_self_1566_, lean_box(0));
if (lean_obj_tag(v___x_1571_) == 0)
{
lean_object* v_a_1572_; lean_object* v___x_1573_; 
v_a_1572_ = lean_ctor_get(v___x_1571_, 0);
lean_inc(v_a_1572_);
lean_dec_ref_known(v___x_1571_, 1);
v___x_1573_ = lean_task_pure(v_a_1572_);
v_val_1569_ = v___x_1573_;
goto v___jp_1568_;
}
else
{
lean_object* v_a_1574_; 
v_a_1574_ = lean_ctor_get(v___x_1571_, 0);
lean_inc_ref(v_a_1574_);
lean_dec_ref_known(v___x_1571_, 1);
v_val_1569_ = v_a_1574_;
goto v___jp_1568_;
}
v___jp_1568_:
{
lean_object* v___x_1570_; 
v___x_1570_ = lean_task_get_own(v_val_1569_);
return v___x_1570_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___redArg___boxed(lean_object* v_self_1575_, lean_object* v_a_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_Std_Async_BaseAsync_wait___redArg(v_self_1575_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait(lean_object* v_00_u03b1_1578_, lean_object* v_self_1579_){
_start:
{
lean_object* v_val_1582_; lean_object* v___x_1584_; 
v___x_1584_ = lean_apply_1(v_self_1579_, lean_box(0));
if (lean_obj_tag(v___x_1584_) == 0)
{
lean_object* v_a_1585_; lean_object* v___x_1586_; 
v_a_1585_ = lean_ctor_get(v___x_1584_, 0);
lean_inc(v_a_1585_);
lean_dec_ref_known(v___x_1584_, 1);
v___x_1586_ = lean_task_pure(v_a_1585_);
v_val_1582_ = v___x_1586_;
goto v___jp_1581_;
}
else
{
lean_object* v_a_1587_; 
v_a_1587_ = lean_ctor_get(v___x_1584_, 0);
lean_inc_ref(v_a_1587_);
lean_dec_ref_known(v___x_1584_, 1);
v_val_1582_ = v_a_1587_;
goto v___jp_1581_;
}
v___jp_1581_:
{
lean_object* v___x_1583_; 
v___x_1583_ = lean_task_get_own(v_val_1582_);
return v___x_1583_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_wait___boxed(lean_object* v_00_u03b1_1588_, lean_object* v_self_1589_, lean_object* v_a_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l_Std_Async_BaseAsync_wait(v_00_u03b1_1588_, v_self_1589_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___redArg(lean_object* v_x_1592_, lean_object* v_prio_1593_){
_start:
{
lean_object* v___f_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; uint8_t v___x_1599_; lean_object* v___x_1600_; 
v___f_1595_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1596_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1596_, 0, lean_box(0));
lean_closure_set(v___x_1596_, 1, v_x_1592_);
v___x_1597_ = lean_io_as_task(v___x_1596_, v_prio_1593_);
v___x_1598_ = lean_unsigned_to_nat(0u);
v___x_1599_ = 1;
v___x_1600_ = lean_task_bind(v___x_1597_, v___f_1595_, v___x_1598_, v___x_1599_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___redArg___boxed(lean_object* v_x_1601_, lean_object* v_prio_1602_, lean_object* v_a_1603_){
_start:
{
lean_object* v_res_1604_; 
v_res_1604_ = l_Std_Async_BaseAsync_asTask___redArg(v_x_1601_, v_prio_1602_);
return v_res_1604_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask(lean_object* v_00_u03b1_1605_, lean_object* v_x_1606_, lean_object* v_prio_1607_){
_start:
{
lean_object* v___f_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; uint8_t v___x_1613_; lean_object* v___x_1614_; 
v___f_1609_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1610_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1610_, 0, lean_box(0));
lean_closure_set(v___x_1610_, 1, v_x_1606_);
v___x_1611_ = lean_io_as_task(v___x_1610_, v_prio_1607_);
v___x_1612_ = lean_unsigned_to_nat(0u);
v___x_1613_ = 1;
v___x_1614_ = lean_task_bind(v___x_1611_, v___f_1609_, v___x_1612_, v___x_1613_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_asTask___boxed(lean_object* v_00_u03b1_1615_, lean_object* v_x_1616_, lean_object* v_prio_1617_, lean_object* v_a_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_Std_Async_BaseAsync_asTask(v_00_u03b1_1615_, v_x_1616_, v_prio_1617_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___redArg(lean_object* v_t_1620_){
_start:
{
lean_object* v___x_1622_; 
v___x_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1622_, 0, v_t_1620_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___redArg___boxed(lean_object* v_t_1623_, lean_object* v_a_1624_){
_start:
{
lean_object* v_res_1625_; 
v_res_1625_ = l_Std_Async_BaseAsync_await___redArg(v_t_1623_);
return v_res_1625_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await(lean_object* v_00_u03b1_1626_, lean_object* v_t_1627_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1629_, 0, v_t_1627_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_await___boxed(lean_object* v_00_u03b1_1630_, lean_object* v_t_1631_, lean_object* v_a_1632_){
_start:
{
lean_object* v_res_1633_; 
v_res_1633_ = l_Std_Async_BaseAsync_await(v_00_u03b1_1630_, v_t_1631_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___redArg(lean_object* v_self_1634_, lean_object* v_prio_1635_){
_start:
{
lean_object* v___f_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; uint8_t v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___f_1637_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1638_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1638_, 0, lean_box(0));
lean_closure_set(v___x_1638_, 1, v_self_1634_);
v___x_1639_ = lean_io_as_task(v___x_1638_, v_prio_1635_);
v___x_1640_ = lean_unsigned_to_nat(0u);
v___x_1641_ = 1;
v___x_1642_ = lean_task_bind(v___x_1639_, v___f_1637_, v___x_1640_, v___x_1641_);
v___x_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
return v___x_1643_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___redArg___boxed(lean_object* v_self_1644_, lean_object* v_prio_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l_Std_Async_BaseAsync_async___redArg(v_self_1644_, v_prio_1645_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async(lean_object* v_00_u03b1_1648_, lean_object* v_self_1649_, lean_object* v_prio_1650_){
_start:
{
lean_object* v___f_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; 
v___f_1652_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___x_1653_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1653_, 0, lean_box(0));
lean_closure_set(v___x_1653_, 1, v_self_1649_);
v___x_1654_ = lean_io_as_task(v___x_1653_, v_prio_1650_);
v___x_1655_ = lean_unsigned_to_nat(0u);
v___x_1656_ = 1;
v___x_1657_ = lean_task_bind(v___x_1654_, v___f_1652_, v___x_1655_, v___x_1656_);
v___x_1658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1658_, 0, v___x_1657_);
return v___x_1658_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_async___boxed(lean_object* v_00_u03b1_1659_, lean_object* v_self_1660_, lean_object* v_prio_1661_, lean_object* v_a_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_Std_Async_BaseAsync_async(v_00_u03b1_1659_, v_self_1660_, v_prio_1661_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__0(lean_object* v_00_u03b1_1664_, lean_object* v_00_u03b2_1665_, lean_object* v_f_1666_, lean_object* v_self_1667_){
_start:
{
lean_object* v___x_1669_; uint8_t v___x_1670_; lean_object* v___x_1671_; 
v___x_1669_ = lean_unsigned_to_nat(0u);
v___x_1670_ = 0;
v___x_1671_ = lean_apply_1(v_self_1667_, lean_box(0));
if (lean_obj_tag(v___x_1671_) == 0)
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1680_; 
v_a_1672_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1674_ = v___x_1671_;
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1671_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1676_; lean_object* v___x_1678_; 
v___x_1676_ = lean_apply_1(v_f_1666_, v_a_1672_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1676_);
v___x_1678_ = v___x_1674_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1676_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
else
{
lean_object* v_a_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1689_; 
v_a_1681_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1689_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1689_ == 0)
{
v___x_1683_ = v___x_1671_;
v_isShared_1684_ = v_isSharedCheck_1689_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_a_1681_);
lean_dec(v___x_1671_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1689_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v___x_1685_; lean_object* v___x_1687_; 
v___x_1685_ = lean_task_map(v_f_1666_, v_a_1681_, v___x_1669_, v___x_1670_);
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 0, v___x_1685_);
v___x_1687_ = v___x_1683_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1688_; 
v_reuseFailAlloc_1688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1688_, 0, v___x_1685_);
v___x_1687_ = v_reuseFailAlloc_1688_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
return v___x_1687_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__0___boxed(lean_object* v_00_u03b1_1690_, lean_object* v_00_u03b2_1691_, lean_object* v_f_1692_, lean_object* v_self_1693_, lean_object* v___y_1694_){
_start:
{
lean_object* v_res_1695_; 
v_res_1695_ = l_Std_Async_BaseAsync_instFunctor___lam__0(v_00_u03b1_1690_, v_00_u03b2_1691_, v_f_1692_, v_self_1693_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__1(lean_object* v___f_1696_, lean_object* v_00_u03b1_1697_, lean_object* v_00_u03b2_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_){
_start:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1702_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_1702_, 0, lean_box(0));
lean_closure_set(v___x_1702_, 1, lean_box(0));
lean_closure_set(v___x_1702_, 2, v___y_1699_);
v___x_1703_ = lean_apply_5(v___f_1696_, lean_box(0), lean_box(0), v___x_1702_, v___y_1700_, lean_box(0));
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instFunctor___lam__1___boxed(lean_object* v___f_1704_, lean_object* v_00_u03b1_1705_, lean_object* v_00_u03b2_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l_Std_Async_BaseAsync_instFunctor___lam__1(v___f_1704_, v_00_u03b1_1705_, v_00_u03b2_1706_, v___y_1707_, v___y_1708_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__0(lean_object* v_x_1718_, lean_object* v_y_1719_){
_start:
{
lean_object* v___x_1721_; lean_object* v___x_1722_; uint8_t v___x_1723_; lean_object* v___x_1724_; 
v___x_1721_ = lean_box(0);
v___x_1722_ = lean_unsigned_to_nat(0u);
v___x_1723_ = 0;
v___x_1724_ = lean_apply_2(v_x_1718_, v___x_1721_, lean_box(0));
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_object* v_a_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1733_; 
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
v_isSharedCheck_1733_ = !lean_is_exclusive(v___x_1724_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1727_ = v___x_1724_;
v_isShared_1728_ = v_isSharedCheck_1733_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_a_1725_);
lean_dec(v___x_1724_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1733_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v___x_1729_; lean_object* v___x_1731_; 
v___x_1729_ = lean_apply_1(v_y_1719_, v_a_1725_);
if (v_isShared_1728_ == 0)
{
lean_ctor_set(v___x_1727_, 0, v___x_1729_);
v___x_1731_ = v___x_1727_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v___x_1729_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
else
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1742_; 
v_a_1734_ = lean_ctor_get(v___x_1724_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1724_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1736_ = v___x_1724_;
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1724_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1738_ = lean_task_map(v_y_1719_, v_a_1734_, v___x_1722_, v___x_1723_);
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 0, v___x_1738_);
v___x_1740_ = v___x_1736_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__0___boxed(lean_object* v_x_1743_, lean_object* v_y_1744_, lean_object* v___y_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l_Std_Async_BaseAsync_instMonad___lam__0(v_x_1743_, v_y_1744_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__1(lean_object* v_00_u03b1_1747_, lean_object* v_00_u03b2_1748_, lean_object* v_f_1749_, lean_object* v_x_1750_){
_start:
{
lean_object* v___f_1752_; lean_object* v___x_1753_; uint8_t v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; 
v___f_1752_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonad___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1752_, 0, v_x_1750_);
v___x_1753_ = lean_unsigned_to_nat(0u);
v___x_1754_ = 0;
v___x_1755_ = lean_apply_1(v_f_1749_, lean_box(0));
v___x_1756_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1753_, v___x_1754_, v___x_1755_, v___f_1752_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__1___boxed(lean_object* v_00_u03b1_1757_, lean_object* v_00_u03b2_1758_, lean_object* v_f_1759_, lean_object* v_x_1760_, lean_object* v___y_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l_Std_Async_BaseAsync_instMonad___lam__1(v_00_u03b1_1757_, v_00_u03b2_1758_, v_f_1759_, v_x_1760_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__2(lean_object* v_00_u03b1_1763_, lean_object* v_00_u03b2_1764_, lean_object* v_self_1765_, lean_object* v_f_1766_){
_start:
{
lean_object* v___x_1768_; uint8_t v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = 0;
v___x_1770_ = lean_apply_1(v_self_1765_, lean_box(0));
v___x_1771_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1768_, v___x_1769_, v___x_1770_, v_f_1766_);
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__2___boxed(lean_object* v_00_u03b1_1772_, lean_object* v_00_u03b2_1773_, lean_object* v_self_1774_, lean_object* v_f_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_Std_Async_BaseAsync_instMonad___lam__2(v_00_u03b1_1772_, v_00_u03b2_1773_, v_self_1774_, v_f_1775_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__3(lean_object* v_a_1778_, lean_object* v_x_1779_){
_start:
{
lean_object* v___x_1781_; 
v___x_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1781_, 0, v_a_1778_);
return v___x_1781_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__3___boxed(lean_object* v_a_1782_, lean_object* v_x_1783_, lean_object* v___y_1784_){
_start:
{
lean_object* v_res_1785_; 
v_res_1785_ = l_Std_Async_BaseAsync_instMonad___lam__3(v_a_1782_, v_x_1783_);
lean_dec(v_x_1783_);
return v_res_1785_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__4(lean_object* v_y_1786_, lean_object* v___f_1787_, lean_object* v_a_1788_){
_start:
{
lean_object* v___f_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; 
v___f_1790_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonad___lam__3___boxed), 3, 1);
lean_closure_set(v___f_1790_, 0, v_a_1788_);
v___x_1791_ = lean_box(0);
v___x_1792_ = lean_apply_1(v_y_1786_, v___x_1791_);
v___x_1793_ = lean_apply_5(v___f_1787_, lean_box(0), lean_box(0), v___x_1792_, v___f_1790_, lean_box(0));
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__4___boxed(lean_object* v_y_1794_, lean_object* v___f_1795_, lean_object* v_a_1796_, lean_object* v___y_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l_Std_Async_BaseAsync_instMonad___lam__4(v_y_1794_, v___f_1795_, v_a_1796_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__5(lean_object* v___f_1799_, lean_object* v_00_u03b1_1800_, lean_object* v_00_u03b2_1801_, lean_object* v_x_1802_, lean_object* v_y_1803_){
_start:
{
lean_object* v___f_1805_; lean_object* v___x_1806_; 
lean_inc_ref(v___f_1799_);
v___f_1805_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonad___lam__4___boxed), 4, 2);
lean_closure_set(v___f_1805_, 0, v_y_1803_);
lean_closure_set(v___f_1805_, 1, v___f_1799_);
v___x_1806_ = lean_apply_5(v___f_1799_, lean_box(0), lean_box(0), v_x_1802_, v___f_1805_, lean_box(0));
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__5___boxed(lean_object* v___f_1807_, lean_object* v_00_u03b1_1808_, lean_object* v_00_u03b2_1809_, lean_object* v_x_1810_, lean_object* v_y_1811_, lean_object* v___y_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_Std_Async_BaseAsync_instMonad___lam__5(v___f_1807_, v_00_u03b1_1808_, v_00_u03b2_1809_, v_x_1810_, v_y_1811_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__6(lean_object* v_y_1814_, lean_object* v_x_1815_){
_start:
{
lean_object* v___x_1817_; lean_object* v___x_1818_; 
v___x_1817_ = lean_box(0);
v___x_1818_ = lean_apply_2(v_y_1814_, v___x_1817_, lean_box(0));
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__6___boxed(lean_object* v_y_1819_, lean_object* v_x_1820_, lean_object* v___y_1821_){
_start:
{
lean_object* v_res_1822_; 
v_res_1822_ = l_Std_Async_BaseAsync_instMonad___lam__6(v_y_1819_, v_x_1820_);
lean_dec(v_x_1820_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__7(lean_object* v_00_u03b1_1823_, lean_object* v_00_u03b2_1824_, lean_object* v_x_1825_, lean_object* v_y_1826_){
_start:
{
lean_object* v___f_1828_; lean_object* v___x_1829_; uint8_t v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___f_1828_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonad___lam__6___boxed), 3, 1);
lean_closure_set(v___f_1828_, 0, v_y_1826_);
v___x_1829_ = lean_unsigned_to_nat(0u);
v___x_1830_ = 0;
v___x_1831_ = lean_apply_1(v_x_1825_, lean_box(0));
v___x_1832_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1829_, v___x_1830_, v___x_1831_, v___f_1828_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonad___lam__7___boxed(lean_object* v_00_u03b1_1833_, lean_object* v_00_u03b2_1834_, lean_object* v_x_1835_, lean_object* v_y_1836_, lean_object* v___y_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l_Std_Async_BaseAsync_instMonad___lam__7(v_00_u03b1_1833_, v_00_u03b2_1834_, v_x_1835_, v_y_1836_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1(lean_object* v___f_1859_, lean_object* v_00_u03b1_1860_, lean_object* v_t_1861_, lean_object* v_prio_1862_){
_start:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; uint8_t v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1864_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_1864_, 0, lean_box(0));
lean_closure_set(v___x_1864_, 1, v_t_1861_);
v___x_1865_ = lean_io_as_task(v___x_1864_, v_prio_1862_);
v___x_1866_ = lean_unsigned_to_nat(0u);
v___x_1867_ = 1;
v___x_1868_ = lean_task_bind(v___x_1865_, v___f_1859_, v___x_1866_, v___x_1867_);
v___x_1869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1___boxed(lean_object* v___f_1870_, lean_object* v_00_u03b1_1871_, lean_object* v_t_1872_, lean_object* v_prio_1873_, lean_object* v___y_1874_){
_start:
{
lean_object* v_res_1875_; 
v_res_1875_ = l_Std_Async_BaseAsync_instMonadAsyncTask___lam__1(v___f_1870_, v_00_u03b1_1871_, v_t_1872_, v_prio_1873_);
return v_res_1875_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instInhabited___redArg(lean_object* v_inst_1879_){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; 
v___x_1880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1880_, 0, v_inst_1879_);
v___x_1881_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__5___boxed), 3, 2);
lean_closure_set(v___x_1881_, 0, lean_box(0));
lean_closure_set(v___x_1881_, 1, v___x_1880_);
v___x_1882_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_mk___boxed), 3, 2);
lean_closure_set(v___x_1882_, 0, lean_box(0));
lean_closure_set(v___x_1882_, 1, v___x_1881_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instInhabited(lean_object* v_00_u03b1_1883_, lean_object* v_inst_1884_){
_start:
{
lean_object* v___x_1885_; 
v___x_1885_ = l_Std_Async_BaseAsync_instInhabited___redArg(v_inst_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__0(lean_object* v_res_1886_, lean_object* v_snd_1887_){
_start:
{
lean_object* v___x_1888_; 
v___x_1888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1888_, 0, v_res_1886_);
lean_ctor_set(v___x_1888_, 1, v_snd_1887_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__1(lean_object* v_f_1889_, lean_object* v_res_1890_){
_start:
{
lean_object* v___f_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; uint8_t v___x_1895_; lean_object* v___x_1896_; 
lean_inc_n(v_res_1890_, 2);
v___f_1892_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonadFinally___lam__0), 2, 1);
lean_closure_set(v___f_1892_, 0, v_res_1890_);
v___x_1893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1893_, 0, v_res_1890_);
v___x_1894_ = lean_unsigned_to_nat(0u);
v___x_1895_ = 0;
v___x_1896_ = lean_apply_2(v_f_1889_, v___x_1893_, lean_box(0));
if (lean_obj_tag(v___x_1896_) == 0)
{
lean_object* v_a_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1905_; 
lean_dec_ref(v___f_1892_);
v_a_1897_ = lean_ctor_get(v___x_1896_, 0);
v_isSharedCheck_1905_ = !lean_is_exclusive(v___x_1896_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1899_ = v___x_1896_;
v_isShared_1900_ = v_isSharedCheck_1905_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_a_1897_);
lean_dec(v___x_1896_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1905_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1901_; lean_object* v___x_1903_; 
v___x_1901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1901_, 0, v_res_1890_);
lean_ctor_set(v___x_1901_, 1, v_a_1897_);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 0, v___x_1901_);
v___x_1903_ = v___x_1899_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1904_; 
v_reuseFailAlloc_1904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1904_, 0, v___x_1901_);
v___x_1903_ = v_reuseFailAlloc_1904_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
return v___x_1903_;
}
}
}
else
{
lean_object* v_a_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1914_; 
lean_dec(v_res_1890_);
v_a_1906_ = lean_ctor_get(v___x_1896_, 0);
v_isSharedCheck_1914_ = !lean_is_exclusive(v___x_1896_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1908_ = v___x_1896_;
v_isShared_1909_ = v_isSharedCheck_1914_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_a_1906_);
lean_dec(v___x_1896_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1914_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v___x_1910_; lean_object* v___x_1912_; 
v___x_1910_ = lean_task_map(v___f_1892_, v_a_1906_, v___x_1894_, v___x_1895_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 0, v___x_1910_);
v___x_1912_ = v___x_1908_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v___x_1910_);
v___x_1912_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
return v___x_1912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__1___boxed(lean_object* v_f_1915_, lean_object* v_res_1916_, lean_object* v___y_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Std_Async_BaseAsync_instMonadFinally___lam__1(v_f_1915_, v_res_1916_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__2(lean_object* v_00_u03b1_1919_, lean_object* v_00_u03b2_1920_, lean_object* v_x_1921_, lean_object* v_f_1922_){
_start:
{
lean_object* v___f_1924_; lean_object* v___x_1925_; uint8_t v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; 
v___f_1924_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_instMonadFinally___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1924_, 0, v_f_1922_);
v___x_1925_ = lean_unsigned_to_nat(0u);
v___x_1926_ = 0;
v___x_1927_ = lean_apply_1(v_x_1921_, lean_box(0));
v___x_1928_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1925_, v___x_1926_, v___x_1927_, v___f_1924_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_instMonadFinally___lam__2___boxed(lean_object* v_00_u03b1_1929_, lean_object* v_00_u03b2_1930_, lean_object* v_x_1931_, lean_object* v_f_1932_, lean_object* v___y_1933_){
_start:
{
lean_object* v_res_1934_; 
v_res_1934_ = l_Std_Async_BaseAsync_instMonadFinally___lam__2(v_00_u03b1_1929_, v_00_u03b2_1930_, v_x_1931_, v_f_1932_);
return v_res_1934_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___redArg(lean_object* v_except_1937_){
_start:
{
lean_object* v_a_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1946_; 
v_a_1939_ = lean_ctor_get(v_except_1937_, 0);
v_isSharedCheck_1946_ = !lean_is_exclusive(v_except_1937_);
if (v_isSharedCheck_1946_ == 0)
{
v___x_1941_ = v_except_1937_;
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_a_1939_);
lean_dec(v_except_1937_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
lean_ctor_set_tag(v___x_1941_, 0);
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v_a_1939_);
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
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___redArg___boxed(lean_object* v_except_1947_, lean_object* v_a_1948_){
_start:
{
lean_object* v_res_1949_; 
v_res_1949_ = l_Std_Async_BaseAsync_ofExcept___redArg(v_except_1947_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept(lean_object* v_00_u03b1_1950_, lean_object* v_except_1951_){
_start:
{
lean_object* v_a_1953_; lean_object* v___x_1955_; uint8_t v_isShared_1956_; uint8_t v_isSharedCheck_1960_; 
v_a_1953_ = lean_ctor_get(v_except_1951_, 0);
v_isSharedCheck_1960_ = !lean_is_exclusive(v_except_1951_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1955_ = v_except_1951_;
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
else
{
lean_inc(v_a_1953_);
lean_dec(v_except_1951_);
v___x_1955_ = lean_box(0);
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
v_resetjp_1954_:
{
lean_object* v___x_1958_; 
if (v_isShared_1956_ == 0)
{
lean_ctor_set_tag(v___x_1955_, 0);
v___x_1958_ = v___x_1955_;
goto v_reusejp_1957_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v_a_1953_);
v___x_1958_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1957_;
}
v_reusejp_1957_:
{
return v___x_1958_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_ofExcept___boxed(lean_object* v_00_u03b1_1961_, lean_object* v_except_1962_, lean_object* v_a_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l_Std_Async_BaseAsync_ofExcept(v_00_u03b1_1961_, v_except_1962_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__1(lean_object* v_resultX_1965_, lean_object* v_resultY_1966_){
_start:
{
lean_object* v___x_1968_; lean_object* v___x_1969_; 
v___x_1968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1968_, 0, v_resultX_1965_);
lean_ctor_set(v___x_1968_, 1, v_resultY_1966_);
v___x_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1969_, 0, v___x_1968_);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__1___boxed(lean_object* v_resultX_1970_, lean_object* v_resultY_1971_, lean_object* v___y_1972_){
_start:
{
lean_object* v_res_1973_; 
v_res_1973_ = l_Std_Async_BaseAsync_concurrently___redArg___lam__1(v_resultX_1970_, v_resultY_1971_);
return v_res_1973_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__0(lean_object* v_taskY_1974_, lean_object* v_resultX_1975_){
_start:
{
lean_object* v___f_1977_; lean_object* v___x_1978_; uint8_t v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; 
v___f_1977_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrently___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_1977_, 0, v_resultX_1975_);
v___x_1978_ = lean_unsigned_to_nat(0u);
v___x_1979_ = 0;
v___x_1980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1980_, 0, v_taskY_1974_);
v___x_1981_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1978_, v___x_1979_, v___x_1980_, v___f_1977_);
return v___x_1981_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__0___boxed(lean_object* v_taskY_1982_, lean_object* v_resultX_1983_, lean_object* v___y_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l_Std_Async_BaseAsync_concurrently___redArg___lam__0(v_taskY_1982_, v_resultX_1983_);
return v_res_1985_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__2(lean_object* v_taskX_1986_, lean_object* v_taskY_1987_){
_start:
{
lean_object* v___f_1989_; lean_object* v___x_1990_; uint8_t v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___f_1989_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrently___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1989_, 0, v_taskY_1987_);
v___x_1990_ = lean_unsigned_to_nat(0u);
v___x_1991_ = 0;
v___x_1992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1992_, 0, v_taskX_1986_);
v___x_1993_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_1990_, v___x_1991_, v___x_1992_, v___f_1989_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__2___boxed(lean_object* v_taskX_1994_, lean_object* v_taskY_1995_, lean_object* v___y_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l_Std_Async_BaseAsync_concurrently___redArg___lam__2(v_taskX_1994_, v_taskY_1995_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__3(lean_object* v_y_1998_, lean_object* v_prio_1999_, lean_object* v___f_2000_, lean_object* v_taskX_2001_){
_start:
{
lean_object* v___f_2003_; lean_object* v___x_2004_; uint8_t v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; uint8_t v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___f_2003_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrently___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_2003_, 0, v_taskX_2001_);
v___x_2004_ = lean_unsigned_to_nat(0u);
v___x_2005_ = 0;
v___x_2006_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2006_, 0, lean_box(0));
lean_closure_set(v___x_2006_, 1, v_y_1998_);
v___x_2007_ = lean_io_as_task(v___x_2006_, v_prio_1999_);
v___x_2008_ = 1;
v___x_2009_ = lean_task_bind(v___x_2007_, v___f_2000_, v___x_2004_, v___x_2008_);
v___x_2010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2009_);
v___x_2011_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2004_, v___x_2005_, v___x_2010_, v___f_2003_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___lam__3___boxed(lean_object* v_y_2012_, lean_object* v_prio_2013_, lean_object* v___f_2014_, lean_object* v_taskX_2015_, lean_object* v___y_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = l_Std_Async_BaseAsync_concurrently___redArg___lam__3(v_y_2012_, v_prio_2013_, v___f_2014_, v_taskX_2015_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg(lean_object* v_x_2018_, lean_object* v_y_2019_, lean_object* v_prio_2020_){
_start:
{
lean_object* v___f_2022_; lean_object* v___f_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___f_2022_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
lean_inc(v_prio_2020_);
v___f_2023_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_2023_, 0, v_y_2019_);
lean_closure_set(v___f_2023_, 1, v_prio_2020_);
lean_closure_set(v___f_2023_, 2, v___f_2022_);
v___x_2024_ = lean_unsigned_to_nat(0u);
v___x_2025_ = 0;
v___x_2026_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2026_, 0, lean_box(0));
lean_closure_set(v___x_2026_, 1, v_x_2018_);
v___x_2027_ = lean_io_as_task(v___x_2026_, v_prio_2020_);
v___x_2028_ = 1;
v___x_2029_ = lean_task_bind(v___x_2027_, v___f_2022_, v___x_2024_, v___x_2028_);
v___x_2030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2029_);
v___x_2031_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2024_, v___x_2025_, v___x_2030_, v___f_2023_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___redArg___boxed(lean_object* v_x_2032_, lean_object* v_y_2033_, lean_object* v_prio_2034_, lean_object* v_a_2035_){
_start:
{
lean_object* v_res_2036_; 
v_res_2036_ = l_Std_Async_BaseAsync_concurrently___redArg(v_x_2032_, v_y_2033_, v_prio_2034_);
return v_res_2036_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently(lean_object* v_00_u03b1_2037_, lean_object* v_00_u03b2_2038_, lean_object* v_x_2039_, lean_object* v_y_2040_, lean_object* v_prio_2041_){
_start:
{
lean_object* v___f_2043_; lean_object* v___f_2044_; lean_object* v___x_2045_; uint8_t v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; uint8_t v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___f_2043_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
lean_inc(v_prio_2041_);
v___f_2044_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_2044_, 0, v_y_2040_);
lean_closure_set(v___f_2044_, 1, v_prio_2041_);
lean_closure_set(v___f_2044_, 2, v___f_2043_);
v___x_2045_ = lean_unsigned_to_nat(0u);
v___x_2046_ = 0;
v___x_2047_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2047_, 0, lean_box(0));
lean_closure_set(v___x_2047_, 1, v_x_2039_);
v___x_2048_ = lean_io_as_task(v___x_2047_, v_prio_2041_);
v___x_2049_ = 1;
v___x_2050_ = lean_task_bind(v___x_2048_, v___f_2043_, v___x_2045_, v___x_2049_);
v___x_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2050_);
v___x_2052_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2045_, v___x_2046_, v___x_2051_, v___f_2044_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrently___boxed(lean_object* v_00_u03b1_2053_, lean_object* v_00_u03b2_2054_, lean_object* v_x_2055_, lean_object* v_y_2056_, lean_object* v_prio_2057_, lean_object* v_a_2058_){
_start:
{
lean_object* v_res_2059_; 
v_res_2059_ = l_Std_Async_BaseAsync_concurrently(v_00_u03b1_2053_, v_00_u03b2_2054_, v_x_2055_, v_y_2056_, v_prio_2057_);
return v_res_2059_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__2(lean_object* v_promise_2060_, lean_object* v_value_2061_){
_start:
{
lean_object* v___x_2063_; 
v___x_2063_ = lean_io_promise_resolve(v_value_2061_, v_promise_2060_);
return v___x_2063_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__2___boxed(lean_object* v_promise_2064_, lean_object* v_value_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_Std_Async_BaseAsync_race___redArg___lam__2(v_promise_2064_, v_value_2065_);
lean_dec(v_promise_2064_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__0(lean_object* v_promise_2068_, lean_object* v_____r_2069_){
_start:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; 
v___x_2071_ = l_IO_Promise_result_x21___redArg(v_promise_2068_);
v___x_2072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2072_, 0, v___x_2071_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__0___boxed(lean_object* v_promise_2073_, lean_object* v_____r_2074_, lean_object* v___y_2075_){
_start:
{
lean_object* v_res_2076_; 
v_res_2076_ = l_Std_Async_BaseAsync_race___redArg___lam__0(v_promise_2073_, v_____r_2074_);
lean_dec(v_promise_2073_);
return v_res_2076_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__1(lean_object* v_task_u2082_2077_, lean_object* v___x_2078_, lean_object* v___x_2079_, uint8_t v___x_2080_, lean_object* v___f_2081_, lean_object* v_____r_2082_){
_start:
{
lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
lean_inc(v___x_2079_);
v___x_2084_ = l_BaseIO_chainTask___redArg(v_task_u2082_2077_, v___x_2078_, v___x_2079_, v___x_2080_);
v___x_2085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2085_, 0, v___x_2084_);
v___x_2086_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2079_, v___x_2080_, v___x_2085_, v___f_2081_);
return v___x_2086_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__1___boxed(lean_object* v_task_u2082_2087_, lean_object* v___x_2088_, lean_object* v___x_2089_, lean_object* v___x_2090_, lean_object* v___f_2091_, lean_object* v_____r_2092_, lean_object* v___y_2093_){
_start:
{
uint8_t v___x_624__boxed_2094_; lean_object* v_res_2095_; 
v___x_624__boxed_2094_ = lean_unbox(v___x_2090_);
v_res_2095_ = l_Std_Async_BaseAsync_race___redArg___lam__1(v_task_u2082_2087_, v___x_2088_, v___x_2089_, v___x_624__boxed_2094_, v___f_2091_, v_____r_2092_);
return v_res_2095_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__3(lean_object* v___f_2096_, lean_object* v___f_2097_, lean_object* v___f_2098_, lean_object* v_task_u2081_2099_, lean_object* v_task_u2082_2100_){
_start:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; uint8_t v___x_2105_; lean_object* v___x_2106_; lean_object* v___f_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2102_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_2102_, 0, lean_box(0));
lean_closure_set(v___x_2102_, 1, lean_box(0));
lean_closure_set(v___x_2102_, 2, v___f_2096_);
lean_closure_set(v___x_2102_, 3, lean_box(0));
v___x_2103_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2103_, 0, lean_box(0));
lean_closure_set(v___x_2103_, 1, lean_box(0));
lean_closure_set(v___x_2103_, 2, lean_box(0));
lean_closure_set(v___x_2103_, 3, v___x_2102_);
lean_closure_set(v___x_2103_, 4, v___f_2097_);
v___x_2104_ = lean_unsigned_to_nat(0u);
v___x_2105_ = 0;
v___x_2106_ = lean_box(v___x_2105_);
lean_inc_ref(v___x_2103_);
v___f_2107_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__1___boxed), 7, 5);
lean_closure_set(v___f_2107_, 0, v_task_u2082_2100_);
lean_closure_set(v___f_2107_, 1, v___x_2103_);
lean_closure_set(v___f_2107_, 2, v___x_2104_);
lean_closure_set(v___f_2107_, 3, v___x_2106_);
lean_closure_set(v___f_2107_, 4, v___f_2098_);
v___x_2108_ = l_BaseIO_chainTask___redArg(v_task_u2081_2099_, v___x_2103_, v___x_2104_, v___x_2105_);
v___x_2109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2108_);
v___x_2110_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2104_, v___x_2105_, v___x_2109_, v___f_2107_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__3___boxed(lean_object* v___f_2111_, lean_object* v___f_2112_, lean_object* v___f_2113_, lean_object* v_task_u2081_2114_, lean_object* v_task_u2082_2115_, lean_object* v___y_2116_){
_start:
{
lean_object* v_res_2117_; 
v_res_2117_ = l_Std_Async_BaseAsync_race___redArg___lam__3(v___f_2111_, v___f_2112_, v___f_2113_, v_task_u2081_2114_, v_task_u2082_2115_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__4(lean_object* v___f_2118_, lean_object* v___f_2119_, lean_object* v___f_2120_, lean_object* v_y_2121_, lean_object* v_prio_2122_, lean_object* v___f_2123_, lean_object* v_task_u2081_2124_){
_start:
{
lean_object* v___f_2126_; lean_object* v___x_2127_; uint8_t v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; uint8_t v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___f_2126_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__3___boxed), 6, 4);
lean_closure_set(v___f_2126_, 0, v___f_2118_);
lean_closure_set(v___f_2126_, 1, v___f_2119_);
lean_closure_set(v___f_2126_, 2, v___f_2120_);
lean_closure_set(v___f_2126_, 3, v_task_u2081_2124_);
v___x_2127_ = lean_unsigned_to_nat(0u);
v___x_2128_ = 0;
v___x_2129_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2129_, 0, lean_box(0));
lean_closure_set(v___x_2129_, 1, v_y_2121_);
v___x_2130_ = lean_io_as_task(v___x_2129_, v_prio_2122_);
v___x_2131_ = 1;
v___x_2132_ = lean_task_bind(v___x_2130_, v___f_2123_, v___x_2127_, v___x_2131_);
v___x_2133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2133_, 0, v___x_2132_);
v___x_2134_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2127_, v___x_2128_, v___x_2133_, v___f_2126_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__4___boxed(lean_object* v___f_2135_, lean_object* v___f_2136_, lean_object* v___f_2137_, lean_object* v_y_2138_, lean_object* v_prio_2139_, lean_object* v___f_2140_, lean_object* v_task_u2081_2141_, lean_object* v___y_2142_){
_start:
{
lean_object* v_res_2143_; 
v_res_2143_ = l_Std_Async_BaseAsync_race___redArg___lam__4(v___f_2135_, v___f_2136_, v___f_2137_, v_y_2138_, v_prio_2139_, v___f_2140_, v_task_u2081_2141_);
return v_res_2143_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__5(lean_object* v___f_2144_, lean_object* v_y_2145_, lean_object* v_prio_2146_, lean_object* v___f_2147_, lean_object* v_x_2148_, lean_object* v___f_2149_, lean_object* v_promise_2150_){
_start:
{
lean_object* v___f_2152_; lean_object* v___f_2153_; lean_object* v___f_2154_; lean_object* v___x_2155_; uint8_t v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; 
lean_inc(v_promise_2150_);
v___f_2152_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_2152_, 0, v_promise_2150_);
v___f_2153_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2153_, 0, v_promise_2150_);
lean_inc(v_prio_2146_);
v___f_2154_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__4___boxed), 8, 6);
lean_closure_set(v___f_2154_, 0, v___f_2144_);
lean_closure_set(v___f_2154_, 1, v___f_2152_);
lean_closure_set(v___f_2154_, 2, v___f_2153_);
lean_closure_set(v___f_2154_, 3, v_y_2145_);
lean_closure_set(v___f_2154_, 4, v_prio_2146_);
lean_closure_set(v___f_2154_, 5, v___f_2147_);
v___x_2155_ = lean_unsigned_to_nat(0u);
v___x_2156_ = 0;
v___x_2157_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2157_, 0, lean_box(0));
lean_closure_set(v___x_2157_, 1, v_x_2148_);
v___x_2158_ = lean_io_as_task(v___x_2157_, v_prio_2146_);
v___x_2159_ = 1;
v___x_2160_ = lean_task_bind(v___x_2158_, v___f_2149_, v___x_2155_, v___x_2159_);
v___x_2161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2160_);
v___x_2162_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2155_, v___x_2156_, v___x_2161_, v___f_2154_);
return v___x_2162_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___lam__5___boxed(lean_object* v___f_2163_, lean_object* v_y_2164_, lean_object* v_prio_2165_, lean_object* v___f_2166_, lean_object* v_x_2167_, lean_object* v___f_2168_, lean_object* v_promise_2169_, lean_object* v___y_2170_){
_start:
{
lean_object* v_res_2171_; 
v_res_2171_ = l_Std_Async_BaseAsync_race___redArg___lam__5(v___f_2163_, v_y_2164_, v_prio_2165_, v___f_2166_, v_x_2167_, v___f_2168_, v_promise_2169_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg(lean_object* v_x_2173_, lean_object* v_y_2174_, lean_object* v_prio_2175_){
_start:
{
lean_object* v___f_2177_; lean_object* v___f_2178_; lean_object* v___f_2179_; lean_object* v___x_2180_; uint8_t v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; 
v___f_2177_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2178_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_2179_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__5___boxed), 8, 6);
lean_closure_set(v___f_2179_, 0, v___f_2178_);
lean_closure_set(v___f_2179_, 1, v_y_2174_);
lean_closure_set(v___f_2179_, 2, v_prio_2175_);
lean_closure_set(v___f_2179_, 3, v___f_2177_);
lean_closure_set(v___f_2179_, 4, v_x_2173_);
lean_closure_set(v___f_2179_, 5, v___f_2177_);
v___x_2180_ = lean_unsigned_to_nat(0u);
v___x_2181_ = 0;
v___x_2182_ = lean_io_promise_new();
v___x_2183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2182_);
v___x_2184_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2180_, v___x_2181_, v___x_2183_, v___f_2179_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___redArg___boxed(lean_object* v_x_2185_, lean_object* v_y_2186_, lean_object* v_prio_2187_, lean_object* v_a_2188_){
_start:
{
lean_object* v_res_2189_; 
v_res_2189_ = l_Std_Async_BaseAsync_race___redArg(v_x_2185_, v_y_2186_, v_prio_2187_);
return v_res_2189_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race(lean_object* v_00_u03b1_2190_, lean_object* v_inst_2191_, lean_object* v_x_2192_, lean_object* v_y_2193_, lean_object* v_prio_2194_){
_start:
{
lean_object* v___f_2196_; lean_object* v___f_2197_; lean_object* v___f_2198_; lean_object* v___x_2199_; uint8_t v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___f_2196_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2197_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_2198_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__5___boxed), 8, 6);
lean_closure_set(v___f_2198_, 0, v___f_2197_);
lean_closure_set(v___f_2198_, 1, v_y_2193_);
lean_closure_set(v___f_2198_, 2, v_prio_2194_);
lean_closure_set(v___f_2198_, 3, v___f_2196_);
lean_closure_set(v___f_2198_, 4, v_x_2192_);
lean_closure_set(v___f_2198_, 5, v___f_2196_);
v___x_2199_ = lean_unsigned_to_nat(0u);
v___x_2200_ = 0;
v___x_2201_ = lean_io_promise_new();
v___x_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
v___x_2203_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2199_, v___x_2200_, v___x_2202_, v___f_2198_);
return v___x_2203_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_race___boxed(lean_object* v_00_u03b1_2204_, lean_object* v_inst_2205_, lean_object* v_x_2206_, lean_object* v_y_2207_, lean_object* v_prio_2208_, lean_object* v_a_2209_){
_start:
{
lean_object* v_res_2210_; 
v_res_2210_ = l_Std_Async_BaseAsync_race(v_00_u03b1_2204_, v_inst_2205_, v_x_2206_, v_y_2207_, v_prio_2208_);
lean_dec(v_inst_2205_);
return v_res_2210_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1(lean_object* v_prio_2211_, lean_object* v___f_2212_, lean_object* v_x_2213_){
_start:
{
lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; uint8_t v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2215_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2215_, 0, lean_box(0));
lean_closure_set(v___x_2215_, 1, v_x_2213_);
v___x_2216_ = lean_io_as_task(v___x_2215_, v_prio_2211_);
v___x_2217_ = lean_unsigned_to_nat(0u);
v___x_2218_ = 1;
v___x_2219_ = lean_task_bind(v___x_2216_, v___f_2212_, v___x_2217_, v___x_2218_);
v___x_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2220_, 0, v___x_2219_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object* v_prio_2221_, lean_object* v___f_2222_, lean_object* v_x_2223_, lean_object* v___y_2224_){
_start:
{
lean_object* v_res_2225_; 
v_res_2225_ = l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1(v_prio_2221_, v___f_2222_, v_x_2223_);
return v_res_2225_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0(lean_object* v___x_2227_, lean_object* v_tasks_2228_){
_start:
{
lean_object* v___x_2230_; size_t v_sz_2231_; size_t v___x_2232_; lean_object* v___x_219__overap_2233_; lean_object* v___x_2234_; 
v___x_2230_ = ((lean_object*)(l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___closed__0));
v_sz_2231_ = lean_array_size(v_tasks_2228_);
v___x_2232_ = ((size_t)0ULL);
v___x_219__overap_2233_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2227_, v___x_2230_, v_sz_2231_, v___x_2232_, v_tasks_2228_);
v___x_2234_ = lean_apply_1(v___x_219__overap_2233_, lean_box(0));
return v___x_2234_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object* v___x_2235_, lean_object* v_tasks_2236_, lean_object* v___y_2237_){
_start:
{
lean_object* v_res_2238_; 
v_res_2238_ = l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__0(v___x_2235_, v_tasks_2236_);
return v_res_2238_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg(lean_object* v_xs_2241_, lean_object* v_prio_2242_){
_start:
{
lean_object* v___f_2244_; lean_object* v___f_2245_; lean_object* v___x_2246_; lean_object* v___f_2247_; lean_object* v___x_2248_; uint8_t v___x_2249_; size_t v_sz_2250_; size_t v___x_2251_; lean_object* v___x_167__overap_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; 
v___f_2244_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2245_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2245_, 0, v_prio_2242_);
lean_closure_set(v___f_2245_, 1, v___f_2244_);
v___x_2246_ = ((lean_object*)(l_Std_Async_BaseAsync_instMonad));
v___f_2247_ = ((lean_object*)(l_Std_Async_BaseAsync_concurrentlyAll___redArg___closed__0));
v___x_2248_ = lean_unsigned_to_nat(0u);
v___x_2249_ = 0;
v_sz_2250_ = lean_array_size(v_xs_2241_);
v___x_2251_ = ((size_t)0ULL);
v___x_167__overap_2252_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2246_, v___f_2245_, v_sz_2250_, v___x_2251_, v_xs_2241_);
v___x_2253_ = lean_apply_1(v___x_167__overap_2252_, lean_box(0));
v___x_2254_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2248_, v___x_2249_, v___x_2253_, v___f_2247_);
return v___x_2254_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___redArg___boxed(lean_object* v_xs_2255_, lean_object* v_prio_2256_, lean_object* v_a_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l_Std_Async_BaseAsync_concurrentlyAll___redArg(v_xs_2255_, v_prio_2256_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll(lean_object* v_00_u03b1_2259_, lean_object* v_xs_2260_, lean_object* v_prio_2261_){
_start:
{
lean_object* v___f_2263_; lean_object* v___f_2264_; lean_object* v___x_2265_; lean_object* v___f_2266_; lean_object* v___x_2267_; uint8_t v___x_2268_; size_t v_sz_2269_; size_t v___x_2270_; lean_object* v___x_196__overap_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v___f_2263_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2264_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2264_, 0, v_prio_2261_);
lean_closure_set(v___f_2264_, 1, v___f_2263_);
v___x_2265_ = ((lean_object*)(l_Std_Async_BaseAsync_instMonad));
v___f_2266_ = ((lean_object*)(l_Std_Async_BaseAsync_concurrentlyAll___redArg___closed__0));
v___x_2267_ = lean_unsigned_to_nat(0u);
v___x_2268_ = 0;
v_sz_2269_ = lean_array_size(v_xs_2260_);
v___x_2270_ = ((size_t)0ULL);
v___x_196__overap_2271_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2265_, v___f_2264_, v_sz_2269_, v___x_2270_, v_xs_2260_);
v___x_2272_ = lean_apply_1(v___x_196__overap_2271_, lean_box(0));
v___x_2273_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2267_, v___x_2268_, v___x_2272_, v___f_2266_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_concurrentlyAll___boxed(lean_object* v_00_u03b1_2274_, lean_object* v_xs_2275_, lean_object* v_prio_2276_, lean_object* v_a_2277_){
_start:
{
lean_object* v_res_2278_; 
v_res_2278_ = l_Std_Async_BaseAsync_concurrentlyAll(v_00_u03b1_2274_, v_xs_2275_, v_prio_2276_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__2(lean_object* v___f_2279_, lean_object* v___f_2280_, lean_object* v_task_u2081_2281_){
_start:
{
lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; uint8_t v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2283_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_2283_, 0, lean_box(0));
lean_closure_set(v___x_2283_, 1, lean_box(0));
lean_closure_set(v___x_2283_, 2, v___f_2279_);
lean_closure_set(v___x_2283_, 3, lean_box(0));
v___x_2284_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_2284_, 0, lean_box(0));
lean_closure_set(v___x_2284_, 1, lean_box(0));
lean_closure_set(v___x_2284_, 2, lean_box(0));
lean_closure_set(v___x_2284_, 3, v___x_2283_);
lean_closure_set(v___x_2284_, 4, v___f_2280_);
v___x_2285_ = lean_unsigned_to_nat(0u);
v___x_2286_ = 0;
v___x_2287_ = l_BaseIO_chainTask___redArg(v_task_u2081_2281_, v___x_2284_, v___x_2285_, v___x_2286_);
v___x_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2287_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__2___boxed(lean_object* v___f_2289_, lean_object* v___f_2290_, lean_object* v_task_u2081_2291_, lean_object* v___y_2292_){
_start:
{
lean_object* v_res_2293_; 
v_res_2293_ = l_Std_Async_BaseAsync_raceAll___redArg___lam__2(v___f_2289_, v___f_2290_, v_task_u2081_2291_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__0(lean_object* v_prio_2294_, lean_object* v___f_2295_, lean_object* v___f_2296_, lean_object* v_x_2297_){
_start:
{
lean_object* v___x_2299_; uint8_t v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v___x_2299_ = lean_unsigned_to_nat(0u);
v___x_2300_ = 0;
v___x_2301_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2301_, 0, lean_box(0));
lean_closure_set(v___x_2301_, 1, v_x_2297_);
v___x_2302_ = lean_io_as_task(v___x_2301_, v_prio_2294_);
v___x_2303_ = 1;
v___x_2304_ = lean_task_bind(v___x_2302_, v___f_2295_, v___x_2299_, v___x_2303_);
v___x_2305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2305_, 0, v___x_2304_);
v___x_2306_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2299_, v___x_2300_, v___x_2305_, v___f_2296_);
return v___x_2306_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__0___boxed(lean_object* v_prio_2307_, lean_object* v___f_2308_, lean_object* v___f_2309_, lean_object* v_x_2310_, lean_object* v___y_2311_){
_start:
{
lean_object* v_res_2312_; 
v_res_2312_ = l_Std_Async_BaseAsync_raceAll___redArg___lam__0(v_prio_2307_, v___f_2308_, v___f_2309_, v_x_2310_);
return v_res_2312_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__3(lean_object* v___f_2313_, lean_object* v_prio_2314_, lean_object* v___f_2315_, lean_object* v_inst_2316_, lean_object* v_xs_2317_, lean_object* v_promise_2318_){
_start:
{
lean_object* v___f_2320_; lean_object* v___f_2321_; lean_object* v___f_2322_; lean_object* v___f_2323_; lean_object* v___x_2324_; uint8_t v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; 
lean_inc(v_promise_2318_);
v___f_2320_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_2320_, 0, v_promise_2318_);
v___f_2321_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_raceAll___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_2321_, 0, v___f_2313_);
lean_closure_set(v___f_2321_, 1, v___f_2320_);
v___f_2322_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_raceAll___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_2322_, 0, v_prio_2314_);
lean_closure_set(v___f_2322_, 1, v___f_2315_);
lean_closure_set(v___f_2322_, 2, v___f_2321_);
v___f_2323_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_race___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2323_, 0, v_promise_2318_);
v___x_2324_ = lean_unsigned_to_nat(0u);
v___x_2325_ = 0;
v___x_2326_ = lean_apply_3(v_inst_2316_, v_xs_2317_, v___f_2322_, lean_box(0));
v___x_2327_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2324_, v___x_2325_, v___x_2326_, v___f_2323_);
return v___x_2327_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___lam__3___boxed(lean_object* v___f_2328_, lean_object* v_prio_2329_, lean_object* v___f_2330_, lean_object* v_inst_2331_, lean_object* v_xs_2332_, lean_object* v_promise_2333_, lean_object* v___y_2334_){
_start:
{
lean_object* v_res_2335_; 
v_res_2335_ = l_Std_Async_BaseAsync_raceAll___redArg___lam__3(v___f_2328_, v_prio_2329_, v___f_2330_, v_inst_2331_, v_xs_2332_, v_promise_2333_);
return v_res_2335_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg(lean_object* v_inst_2336_, lean_object* v_xs_2337_, lean_object* v_prio_2338_){
_start:
{
lean_object* v___f_2340_; lean_object* v___f_2341_; lean_object* v___f_2342_; lean_object* v___x_2343_; uint8_t v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
v___f_2340_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2341_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_2342_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_raceAll___redArg___lam__3___boxed), 7, 5);
lean_closure_set(v___f_2342_, 0, v___f_2341_);
lean_closure_set(v___f_2342_, 1, v_prio_2338_);
lean_closure_set(v___f_2342_, 2, v___f_2340_);
lean_closure_set(v___f_2342_, 3, v_inst_2336_);
lean_closure_set(v___f_2342_, 4, v_xs_2337_);
v___x_2343_ = lean_unsigned_to_nat(0u);
v___x_2344_ = 0;
v___x_2345_ = lean_io_promise_new();
v___x_2346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2346_, 0, v___x_2345_);
v___x_2347_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2343_, v___x_2344_, v___x_2346_, v___f_2342_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___redArg___boxed(lean_object* v_inst_2348_, lean_object* v_xs_2349_, lean_object* v_prio_2350_, lean_object* v_a_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = l_Std_Async_BaseAsync_raceAll___redArg(v_inst_2348_, v_xs_2349_, v_prio_2350_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll(lean_object* v_00_u03b1_2353_, lean_object* v_c_2354_, lean_object* v_inst_2355_, lean_object* v_inst_2356_, lean_object* v_xs_2357_, lean_object* v_prio_2358_){
_start:
{
lean_object* v___f_2360_; lean_object* v___f_2361_; lean_object* v___f_2362_; lean_object* v___x_2363_; uint8_t v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v___f_2360_ = ((lean_object*)(l_Std_Async_MaybeTask_joinTask___redArg___closed__0));
v___f_2361_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_2362_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_raceAll___redArg___lam__3___boxed), 7, 5);
lean_closure_set(v___f_2362_, 0, v___f_2361_);
lean_closure_set(v___f_2362_, 1, v_prio_2358_);
lean_closure_set(v___f_2362_, 2, v___f_2360_);
lean_closure_set(v___f_2362_, 3, v_inst_2356_);
lean_closure_set(v___f_2362_, 4, v_xs_2357_);
v___x_2363_ = lean_unsigned_to_nat(0u);
v___x_2364_ = 0;
v___x_2365_ = lean_io_promise_new();
v___x_2366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2366_, 0, v___x_2365_);
v___x_2367_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2363_, v___x_2364_, v___x_2366_, v___f_2362_);
return v___x_2367_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_BaseAsync_raceAll___boxed(lean_object* v_00_u03b1_2368_, lean_object* v_c_2369_, lean_object* v_inst_2370_, lean_object* v_inst_2371_, lean_object* v_xs_2372_, lean_object* v_prio_2373_, lean_object* v_a_2374_){
_start:
{
lean_object* v_res_2375_; 
v_res_2375_ = l_Std_Async_BaseAsync_raceAll(v_00_u03b1_2368_, v_c_2369_, v_inst_2370_, v_inst_2371_, v_xs_2372_, v_prio_2373_);
lean_dec(v_inst_2370_);
return v_res_2375_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___redArg(lean_object* v_x_2376_){
_start:
{
lean_object* v___x_2378_; 
v___x_2378_ = lean_apply_1(v_x_2376_, lean_box(0));
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; lean_object* v___x_2380_; 
v_a_2379_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_a_2379_);
lean_dec_ref_known(v___x_2378_, 1);
v___x_2380_ = lean_task_pure(v_a_2379_);
return v___x_2380_;
}
else
{
lean_object* v_a_2381_; 
v_a_2381_ = lean_ctor_get(v___x_2378_, 0);
lean_inc_ref(v_a_2381_);
lean_dec_ref_known(v___x_2378_, 1);
return v_a_2381_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___redArg___boxed(lean_object* v_x_2382_, lean_object* v_a_2383_){
_start:
{
lean_object* v_res_2384_; 
v_res_2384_ = l_Std_Async_EAsync_toBaseIO___redArg(v_x_2382_);
return v_res_2384_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO(lean_object* v_00_u03b5_2385_, lean_object* v_00_u03b1_2386_, lean_object* v_x_2387_){
_start:
{
lean_object* v___x_2389_; 
v___x_2389_ = lean_apply_1(v_x_2387_, lean_box(0));
if (lean_obj_tag(v___x_2389_) == 0)
{
lean_object* v_a_2390_; lean_object* v___x_2391_; 
v_a_2390_ = lean_ctor_get(v___x_2389_, 0);
lean_inc(v_a_2390_);
lean_dec_ref_known(v___x_2389_, 1);
v___x_2391_ = lean_task_pure(v_a_2390_);
return v___x_2391_;
}
else
{
lean_object* v_a_2392_; 
v_a_2392_ = lean_ctor_get(v___x_2389_, 0);
lean_inc_ref(v_a_2392_);
lean_dec_ref_known(v___x_2389_, 1);
return v_a_2392_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toBaseIO___boxed(lean_object* v_00_u03b5_2393_, lean_object* v_00_u03b1_2394_, lean_object* v_x_2395_, lean_object* v_a_2396_){
_start:
{
lean_object* v_res_2397_; 
v_res_2397_ = l_Std_Async_EAsync_toBaseIO(v_00_u03b5_2393_, v_00_u03b1_2394_, v_x_2395_);
return v_res_2397_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___redArg(lean_object* v_x_2398_){
_start:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2400_, 0, v_x_2398_);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___redArg___boxed(lean_object* v_x_2401_, lean_object* v_a_2402_){
_start:
{
lean_object* v_res_2403_; 
v_res_2403_ = l_Std_Async_EAsync_ofTask___redArg(v_x_2401_);
return v_res_2403_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask(lean_object* v_00_u03b5_2404_, lean_object* v_00_u03b1_2405_, lean_object* v_x_2406_){
_start:
{
lean_object* v___x_2408_; 
v___x_2408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2408_, 0, v_x_2406_);
return v___x_2408_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofTask___boxed(lean_object* v_00_u03b5_2409_, lean_object* v_00_u03b1_2410_, lean_object* v_x_2411_, lean_object* v_a_2412_){
_start:
{
lean_object* v_res_2413_; 
v_res_2413_ = l_Std_Async_EAsync_ofTask(v_00_u03b5_2409_, v_00_u03b1_2410_, v_x_2411_);
return v_res_2413_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___redArg(lean_object* v_x_2414_){
_start:
{
lean_object* v___x_2416_; 
v___x_2416_ = lean_apply_1(v_x_2414_, lean_box(0));
if (lean_obj_tag(v___x_2416_) == 0)
{
lean_object* v_a_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2425_; 
v_a_2417_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2425_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2425_ == 0)
{
v___x_2419_ = v___x_2416_;
v_isShared_2420_ = v_isSharedCheck_2425_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_a_2417_);
lean_dec(v___x_2416_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2425_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2421_; lean_object* v___x_2423_; 
v___x_2421_ = lean_task_pure(v_a_2417_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 0, v___x_2421_);
v___x_2423_ = v___x_2419_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v___x_2421_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
}
else
{
lean_object* v_a_2426_; lean_object* v___x_2428_; uint8_t v_isShared_2429_; uint8_t v_isSharedCheck_2433_; 
v_a_2426_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2433_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2428_ = v___x_2416_;
v_isShared_2429_ = v_isSharedCheck_2433_;
goto v_resetjp_2427_;
}
else
{
lean_inc(v_a_2426_);
lean_dec(v___x_2416_);
v___x_2428_ = lean_box(0);
v_isShared_2429_ = v_isSharedCheck_2433_;
goto v_resetjp_2427_;
}
v_resetjp_2427_:
{
lean_object* v___x_2431_; 
if (v_isShared_2429_ == 0)
{
lean_ctor_set_tag(v___x_2428_, 0);
v___x_2431_ = v___x_2428_;
goto v_reusejp_2430_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v_a_2426_);
v___x_2431_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2430_;
}
v_reusejp_2430_:
{
return v___x_2431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___redArg___boxed(lean_object* v_x_2434_, lean_object* v_a_2435_){
_start:
{
lean_object* v_res_2436_; 
v_res_2436_ = l_Std_Async_EAsync_toEIO___redArg(v_x_2434_);
return v_res_2436_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO(lean_object* v_00_u03b5_2437_, lean_object* v_00_u03b1_2438_, lean_object* v_x_2439_){
_start:
{
lean_object* v___x_2441_; 
v___x_2441_ = lean_apply_1(v_x_2439_, lean_box(0));
if (lean_obj_tag(v___x_2441_) == 0)
{
lean_object* v_a_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2450_; 
v_a_2442_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2450_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2450_ == 0)
{
v___x_2444_ = v___x_2441_;
v_isShared_2445_ = v_isSharedCheck_2450_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_a_2442_);
lean_dec(v___x_2441_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2450_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v___x_2446_; lean_object* v___x_2448_; 
v___x_2446_ = lean_task_pure(v_a_2442_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v___x_2446_);
v___x_2448_ = v___x_2444_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v___x_2446_);
v___x_2448_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
return v___x_2448_;
}
}
}
else
{
lean_object* v_a_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2458_; 
v_a_2451_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2458_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2453_ = v___x_2441_;
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_a_2451_);
lean_dec(v___x_2441_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v___x_2456_; 
if (v_isShared_2454_ == 0)
{
lean_ctor_set_tag(v___x_2453_, 0);
v___x_2456_ = v___x_2453_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v_a_2451_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_toEIO___boxed(lean_object* v_00_u03b5_2459_, lean_object* v_00_u03b1_2460_, lean_object* v_x_2461_, lean_object* v_a_2462_){
_start:
{
lean_object* v_res_2463_; 
v_res_2463_ = l_Std_Async_EAsync_toEIO(v_00_u03b5_2459_, v_00_u03b1_2460_, v_x_2461_);
return v_res_2463_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___redArg(lean_object* v_x_2464_){
_start:
{
lean_object* v___x_2466_; 
v___x_2466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2466_, 0, v_x_2464_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___redArg___boxed(lean_object* v_x_2467_, lean_object* v_a_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l_Std_Async_EAsync_ofETask___redArg(v_x_2467_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask(lean_object* v_00_u03b5_2470_, lean_object* v_00_u03b1_2471_, lean_object* v_x_2472_){
_start:
{
lean_object* v___x_2474_; 
v___x_2474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2474_, 0, v_x_2472_);
return v___x_2474_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofETask___boxed(lean_object* v_00_u03b5_2475_, lean_object* v_00_u03b1_2476_, lean_object* v_x_2477_, lean_object* v_a_2478_){
_start:
{
lean_object* v_res_2479_; 
v_res_2479_ = l_Std_Async_EAsync_ofETask(v_00_u03b5_2475_, v_00_u03b1_2476_, v_x_2477_);
return v_res_2479_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___redArg(lean_object* v_a_2480_){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2482_, 0, v_a_2480_);
v___x_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2483_, 0, v___x_2482_);
return v___x_2483_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___redArg___boxed(lean_object* v_a_2484_, lean_object* v_a_2485_){
_start:
{
lean_object* v_res_2486_; 
v_res_2486_ = l_Std_Async_EAsync_pure___redArg(v_a_2484_);
return v_res_2486_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure(lean_object* v_00_u03b1_2487_, lean_object* v_00_u03b5_2488_, lean_object* v_a_2489_){
_start:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2491_, 0, v_a_2489_);
v___x_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2492_, 0, v___x_2491_);
return v___x_2492_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_pure___boxed(lean_object* v_00_u03b1_2493_, lean_object* v_00_u03b5_2494_, lean_object* v_a_2495_, lean_object* v_a_2496_){
_start:
{
lean_object* v_res_2497_; 
v_res_2497_ = l_Std_Async_EAsync_pure(v_00_u03b1_2493_, v_00_u03b5_2494_, v_a_2495_);
return v_res_2497_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___redArg(lean_object* v_f_2498_, lean_object* v_self_2499_){
_start:
{
lean_object* v___x_2501_; lean_object* v___x_2502_; uint8_t v___x_2503_; lean_object* v___x_2504_; 
lean_inc(v_f_2498_);
v___x_2501_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_2501_, 0, lean_box(0));
lean_closure_set(v___x_2501_, 1, lean_box(0));
lean_closure_set(v___x_2501_, 2, lean_box(0));
lean_closure_set(v___x_2501_, 3, v_f_2498_);
v___x_2502_ = lean_unsigned_to_nat(0u);
v___x_2503_ = 0;
v___x_2504_ = lean_apply_1(v_self_2499_, lean_box(0));
if (lean_obj_tag(v___x_2504_) == 0)
{
lean_object* v_a_2505_; lean_object* v___x_2507_; uint8_t v_isShared_2508_; uint8_t v_isSharedCheck_2531_; 
lean_dec_ref(v___x_2501_);
v_a_2505_ = lean_ctor_get(v___x_2504_, 0);
v_isSharedCheck_2531_ = !lean_is_exclusive(v___x_2504_);
if (v_isSharedCheck_2531_ == 0)
{
v___x_2507_ = v___x_2504_;
v_isShared_2508_ = v_isSharedCheck_2531_;
goto v_resetjp_2506_;
}
else
{
lean_inc(v_a_2505_);
lean_dec(v___x_2504_);
v___x_2507_ = lean_box(0);
v_isShared_2508_ = v_isSharedCheck_2531_;
goto v_resetjp_2506_;
}
v_resetjp_2506_:
{
lean_object* v___y_2510_; 
if (lean_obj_tag(v_a_2505_) == 0)
{
lean_object* v_a_2514_; lean_object* v___x_2516_; uint8_t v_isShared_2517_; uint8_t v_isSharedCheck_2521_; 
lean_dec(v_f_2498_);
v_a_2514_ = lean_ctor_get(v_a_2505_, 0);
v_isSharedCheck_2521_ = !lean_is_exclusive(v_a_2505_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2516_ = v_a_2505_;
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
else
{
lean_inc(v_a_2514_);
lean_dec(v_a_2505_);
v___x_2516_ = lean_box(0);
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
v_resetjp_2515_:
{
lean_object* v___x_2519_; 
if (v_isShared_2517_ == 0)
{
v___x_2519_ = v___x_2516_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v_a_2514_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
v___y_2510_ = v___x_2519_;
goto v___jp_2509_;
}
}
}
else
{
lean_object* v_a_2522_; lean_object* v___x_2524_; uint8_t v_isShared_2525_; uint8_t v_isSharedCheck_2530_; 
v_a_2522_ = lean_ctor_get(v_a_2505_, 0);
v_isSharedCheck_2530_ = !lean_is_exclusive(v_a_2505_);
if (v_isSharedCheck_2530_ == 0)
{
v___x_2524_ = v_a_2505_;
v_isShared_2525_ = v_isSharedCheck_2530_;
goto v_resetjp_2523_;
}
else
{
lean_inc(v_a_2522_);
lean_dec(v_a_2505_);
v___x_2524_ = lean_box(0);
v_isShared_2525_ = v_isSharedCheck_2530_;
goto v_resetjp_2523_;
}
v_resetjp_2523_:
{
lean_object* v___x_2526_; lean_object* v___x_2528_; 
v___x_2526_ = lean_apply_1(v_f_2498_, v_a_2522_);
if (v_isShared_2525_ == 0)
{
lean_ctor_set(v___x_2524_, 0, v___x_2526_);
v___x_2528_ = v___x_2524_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v___x_2526_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
v___y_2510_ = v___x_2528_;
goto v___jp_2509_;
}
}
}
v___jp_2509_:
{
lean_object* v___x_2512_; 
if (v_isShared_2508_ == 0)
{
lean_ctor_set(v___x_2507_, 0, v___y_2510_);
v___x_2512_ = v___x_2507_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v___y_2510_);
v___x_2512_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
return v___x_2512_;
}
}
}
}
else
{
lean_object* v_a_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2540_; 
lean_dec(v_f_2498_);
v_a_2532_ = lean_ctor_get(v___x_2504_, 0);
v_isSharedCheck_2540_ = !lean_is_exclusive(v___x_2504_);
if (v_isSharedCheck_2540_ == 0)
{
v___x_2534_ = v___x_2504_;
v_isShared_2535_ = v_isSharedCheck_2540_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_a_2532_);
lean_dec(v___x_2504_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2540_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___x_2536_; lean_object* v___x_2538_; 
v___x_2536_ = lean_task_map(v___x_2501_, v_a_2532_, v___x_2502_, v___x_2503_);
if (v_isShared_2535_ == 0)
{
lean_ctor_set(v___x_2534_, 0, v___x_2536_);
v___x_2538_ = v___x_2534_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2539_; 
v_reuseFailAlloc_2539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2539_, 0, v___x_2536_);
v___x_2538_ = v_reuseFailAlloc_2539_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
return v___x_2538_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___redArg___boxed(lean_object* v_f_2541_, lean_object* v_self_2542_, lean_object* v_a_2543_){
_start:
{
lean_object* v_res_2544_; 
v_res_2544_ = l_Std_Async_EAsync_map___redArg(v_f_2541_, v_self_2542_);
return v_res_2544_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map(lean_object* v_00_u03b1_2545_, lean_object* v_00_u03b2_2546_, lean_object* v_00_u03b5_2547_, lean_object* v_f_2548_, lean_object* v_self_2549_){
_start:
{
lean_object* v___x_2551_; lean_object* v___x_2552_; uint8_t v___x_2553_; lean_object* v___x_2554_; 
lean_inc(v_f_2548_);
v___x_2551_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_2551_, 0, lean_box(0));
lean_closure_set(v___x_2551_, 1, lean_box(0));
lean_closure_set(v___x_2551_, 2, lean_box(0));
lean_closure_set(v___x_2551_, 3, v_f_2548_);
v___x_2552_ = lean_unsigned_to_nat(0u);
v___x_2553_ = 0;
v___x_2554_ = lean_apply_1(v_self_2549_, lean_box(0));
if (lean_obj_tag(v___x_2554_) == 0)
{
lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2581_; 
lean_dec_ref(v___x_2551_);
v_a_2555_ = lean_ctor_get(v___x_2554_, 0);
v_isSharedCheck_2581_ = !lean_is_exclusive(v___x_2554_);
if (v_isSharedCheck_2581_ == 0)
{
v___x_2557_ = v___x_2554_;
v_isShared_2558_ = v_isSharedCheck_2581_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_dec(v___x_2554_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2581_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___y_2560_; 
if (lean_obj_tag(v_a_2555_) == 0)
{
lean_object* v_a_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2571_; 
lean_dec(v_f_2548_);
v_a_2564_ = lean_ctor_get(v_a_2555_, 0);
v_isSharedCheck_2571_ = !lean_is_exclusive(v_a_2555_);
if (v_isSharedCheck_2571_ == 0)
{
v___x_2566_ = v_a_2555_;
v_isShared_2567_ = v_isSharedCheck_2571_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_a_2564_);
lean_dec(v_a_2555_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2571_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
lean_object* v___x_2569_; 
if (v_isShared_2567_ == 0)
{
v___x_2569_ = v___x_2566_;
goto v_reusejp_2568_;
}
else
{
lean_object* v_reuseFailAlloc_2570_; 
v_reuseFailAlloc_2570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2570_, 0, v_a_2564_);
v___x_2569_ = v_reuseFailAlloc_2570_;
goto v_reusejp_2568_;
}
v_reusejp_2568_:
{
v___y_2560_ = v___x_2569_;
goto v___jp_2559_;
}
}
}
else
{
lean_object* v_a_2572_; lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2580_; 
v_a_2572_ = lean_ctor_get(v_a_2555_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v_a_2555_);
if (v_isSharedCheck_2580_ == 0)
{
v___x_2574_ = v_a_2555_;
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
else
{
lean_inc(v_a_2572_);
lean_dec(v_a_2555_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
lean_object* v___x_2576_; lean_object* v___x_2578_; 
v___x_2576_ = lean_apply_1(v_f_2548_, v_a_2572_);
if (v_isShared_2575_ == 0)
{
lean_ctor_set(v___x_2574_, 0, v___x_2576_);
v___x_2578_ = v___x_2574_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v___x_2576_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
v___y_2560_ = v___x_2578_;
goto v___jp_2559_;
}
}
}
v___jp_2559_:
{
lean_object* v___x_2562_; 
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 0, v___y_2560_);
v___x_2562_ = v___x_2557_;
goto v_reusejp_2561_;
}
else
{
lean_object* v_reuseFailAlloc_2563_; 
v_reuseFailAlloc_2563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2563_, 0, v___y_2560_);
v___x_2562_ = v_reuseFailAlloc_2563_;
goto v_reusejp_2561_;
}
v_reusejp_2561_:
{
return v___x_2562_;
}
}
}
}
else
{
lean_object* v_a_2582_; lean_object* v___x_2584_; uint8_t v_isShared_2585_; uint8_t v_isSharedCheck_2590_; 
lean_dec(v_f_2548_);
v_a_2582_ = lean_ctor_get(v___x_2554_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2554_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2584_ = v___x_2554_;
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
else
{
lean_inc(v_a_2582_);
lean_dec(v___x_2554_);
v___x_2584_ = lean_box(0);
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
v_resetjp_2583_:
{
lean_object* v___x_2586_; lean_object* v___x_2588_; 
v___x_2586_ = lean_task_map(v___x_2551_, v_a_2582_, v___x_2552_, v___x_2553_);
if (v_isShared_2585_ == 0)
{
lean_ctor_set(v___x_2584_, 0, v___x_2586_);
v___x_2588_ = v___x_2584_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v___x_2586_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_map___boxed(lean_object* v_00_u03b1_2591_, lean_object* v_00_u03b2_2592_, lean_object* v_00_u03b5_2593_, lean_object* v_f_2594_, lean_object* v_self_2595_, lean_object* v_a_2596_){
_start:
{
lean_object* v_res_2597_; 
v_res_2597_ = l_Std_Async_EAsync_map(v_00_u03b1_2591_, v_00_u03b2_2592_, v_00_u03b5_2593_, v_f_2594_, v_self_2595_);
return v_res_2597_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___lam__0(lean_object* v_f_2598_, lean_object* v_x_2599_){
_start:
{
if (lean_obj_tag(v_x_2599_) == 0)
{
lean_object* v_a_2601_; lean_object* v___x_2603_; uint8_t v_isShared_2604_; uint8_t v_isSharedCheck_2609_; 
lean_dec_ref(v_f_2598_);
v_a_2601_ = lean_ctor_get(v_x_2599_, 0);
v_isSharedCheck_2609_ = !lean_is_exclusive(v_x_2599_);
if (v_isSharedCheck_2609_ == 0)
{
v___x_2603_ = v_x_2599_;
v_isShared_2604_ = v_isSharedCheck_2609_;
goto v_resetjp_2602_;
}
else
{
lean_inc(v_a_2601_);
lean_dec(v_x_2599_);
v___x_2603_ = lean_box(0);
v_isShared_2604_ = v_isSharedCheck_2609_;
goto v_resetjp_2602_;
}
v_resetjp_2602_:
{
lean_object* v___x_2606_; 
if (v_isShared_2604_ == 0)
{
v___x_2606_ = v___x_2603_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_a_2601_);
v___x_2606_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
lean_object* v___x_2607_; 
v___x_2607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2606_);
return v___x_2607_;
}
}
}
else
{
lean_object* v_a_2610_; lean_object* v___x_2611_; 
v_a_2610_ = lean_ctor_get(v_x_2599_, 0);
lean_inc(v_a_2610_);
lean_dec_ref_known(v_x_2599_, 1);
v___x_2611_ = lean_apply_2(v_f_2598_, v_a_2610_, lean_box(0));
return v___x_2611_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___lam__0___boxed(lean_object* v_f_2612_, lean_object* v_x_2613_, lean_object* v___y_2614_){
_start:
{
lean_object* v_res_2615_; 
v_res_2615_ = l_Std_Async_EAsync_bind___redArg___lam__0(v_f_2612_, v_x_2613_);
return v_res_2615_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg(lean_object* v_self_2616_, lean_object* v_f_2617_){
_start:
{
lean_object* v___f_2619_; lean_object* v___x_2620_; uint8_t v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; 
v___f_2619_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_bind___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2619_, 0, v_f_2617_);
v___x_2620_ = lean_unsigned_to_nat(0u);
v___x_2621_ = 0;
v___x_2622_ = lean_apply_1(v_self_2616_, lean_box(0));
v___x_2623_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2620_, v___x_2621_, v___x_2622_, v___f_2619_);
return v___x_2623_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___redArg___boxed(lean_object* v_self_2624_, lean_object* v_f_2625_, lean_object* v_a_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = l_Std_Async_EAsync_bind___redArg(v_self_2624_, v_f_2625_);
return v_res_2627_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind(lean_object* v_00_u03b5_2628_, lean_object* v_00_u03b1_2629_, lean_object* v_00_u03b2_2630_, lean_object* v_self_2631_, lean_object* v_f_2632_){
_start:
{
lean_object* v___f_2634_; lean_object* v___x_2635_; uint8_t v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___f_2634_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_bind___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2634_, 0, v_f_2632_);
v___x_2635_ = lean_unsigned_to_nat(0u);
v___x_2636_ = 0;
v___x_2637_ = lean_apply_1(v_self_2631_, lean_box(0));
v___x_2638_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2635_, v___x_2636_, v___x_2637_, v___f_2634_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_bind___boxed(lean_object* v_00_u03b5_2639_, lean_object* v_00_u03b1_2640_, lean_object* v_00_u03b2_2641_, lean_object* v_self_2642_, lean_object* v_f_2643_, lean_object* v_a_2644_){
_start:
{
lean_object* v_res_2645_; 
v_res_2645_ = l_Std_Async_EAsync_bind(v_00_u03b5_2639_, v_00_u03b1_2640_, v_00_u03b2_2641_, v_self_2642_, v_f_2643_);
return v_res_2645_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___redArg(lean_object* v_x_2646_){
_start:
{
lean_object* v_val_2649_; lean_object* v___x_2651_; 
v___x_2651_ = lean_apply_1(v_x_2646_, lean_box(0));
if (lean_obj_tag(v___x_2651_) == 0)
{
lean_object* v_a_2652_; lean_object* v___x_2654_; uint8_t v_isShared_2655_; uint8_t v_isSharedCheck_2659_; 
v_a_2652_ = lean_ctor_get(v___x_2651_, 0);
v_isSharedCheck_2659_ = !lean_is_exclusive(v___x_2651_);
if (v_isSharedCheck_2659_ == 0)
{
v___x_2654_ = v___x_2651_;
v_isShared_2655_ = v_isSharedCheck_2659_;
goto v_resetjp_2653_;
}
else
{
lean_inc(v_a_2652_);
lean_dec(v___x_2651_);
v___x_2654_ = lean_box(0);
v_isShared_2655_ = v_isSharedCheck_2659_;
goto v_resetjp_2653_;
}
v_resetjp_2653_:
{
lean_object* v___x_2657_; 
if (v_isShared_2655_ == 0)
{
lean_ctor_set_tag(v___x_2654_, 1);
v___x_2657_ = v___x_2654_;
goto v_reusejp_2656_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v_a_2652_);
v___x_2657_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2656_;
}
v_reusejp_2656_:
{
v_val_2649_ = v___x_2657_;
goto v___jp_2648_;
}
}
}
else
{
lean_object* v_a_2660_; lean_object* v___x_2662_; uint8_t v_isShared_2663_; uint8_t v_isSharedCheck_2667_; 
v_a_2660_ = lean_ctor_get(v___x_2651_, 0);
v_isSharedCheck_2667_ = !lean_is_exclusive(v___x_2651_);
if (v_isSharedCheck_2667_ == 0)
{
v___x_2662_ = v___x_2651_;
v_isShared_2663_ = v_isSharedCheck_2667_;
goto v_resetjp_2661_;
}
else
{
lean_inc(v_a_2660_);
lean_dec(v___x_2651_);
v___x_2662_ = lean_box(0);
v_isShared_2663_ = v_isSharedCheck_2667_;
goto v_resetjp_2661_;
}
v_resetjp_2661_:
{
lean_object* v___x_2665_; 
if (v_isShared_2663_ == 0)
{
lean_ctor_set_tag(v___x_2662_, 0);
v___x_2665_ = v___x_2662_;
goto v_reusejp_2664_;
}
else
{
lean_object* v_reuseFailAlloc_2666_; 
v_reuseFailAlloc_2666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2666_, 0, v_a_2660_);
v___x_2665_ = v_reuseFailAlloc_2666_;
goto v_reusejp_2664_;
}
v_reusejp_2664_:
{
v_val_2649_ = v___x_2665_;
goto v___jp_2648_;
}
}
}
v___jp_2648_:
{
lean_object* v___x_2650_; 
v___x_2650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2650_, 0, v_val_2649_);
return v___x_2650_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___redArg___boxed(lean_object* v_x_2668_, lean_object* v_a_2669_){
_start:
{
lean_object* v_res_2670_; 
v_res_2670_ = l_Std_Async_EAsync_lift___redArg(v_x_2668_);
return v_res_2670_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift(lean_object* v_00_u03b5_2671_, lean_object* v_00_u03b1_2672_, lean_object* v_x_2673_){
_start:
{
lean_object* v_val_2676_; lean_object* v___x_2678_; 
v___x_2678_ = lean_apply_1(v_x_2673_, lean_box(0));
if (lean_obj_tag(v___x_2678_) == 0)
{
lean_object* v_a_2679_; lean_object* v___x_2681_; uint8_t v_isShared_2682_; uint8_t v_isSharedCheck_2686_; 
v_a_2679_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2686_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2686_ == 0)
{
v___x_2681_ = v___x_2678_;
v_isShared_2682_ = v_isSharedCheck_2686_;
goto v_resetjp_2680_;
}
else
{
lean_inc(v_a_2679_);
lean_dec(v___x_2678_);
v___x_2681_ = lean_box(0);
v_isShared_2682_ = v_isSharedCheck_2686_;
goto v_resetjp_2680_;
}
v_resetjp_2680_:
{
lean_object* v___x_2684_; 
if (v_isShared_2682_ == 0)
{
lean_ctor_set_tag(v___x_2681_, 1);
v___x_2684_ = v___x_2681_;
goto v_reusejp_2683_;
}
else
{
lean_object* v_reuseFailAlloc_2685_; 
v_reuseFailAlloc_2685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2685_, 0, v_a_2679_);
v___x_2684_ = v_reuseFailAlloc_2685_;
goto v_reusejp_2683_;
}
v_reusejp_2683_:
{
v_val_2676_ = v___x_2684_;
goto v___jp_2675_;
}
}
}
else
{
lean_object* v_a_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2694_; 
v_a_2687_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2694_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2694_ == 0)
{
v___x_2689_ = v___x_2678_;
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_a_2687_);
lean_dec(v___x_2678_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2694_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___x_2692_; 
if (v_isShared_2690_ == 0)
{
lean_ctor_set_tag(v___x_2689_, 0);
v___x_2692_ = v___x_2689_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v_a_2687_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
v_val_2676_ = v___x_2692_;
goto v___jp_2675_;
}
}
}
v___jp_2675_:
{
lean_object* v___x_2677_; 
v___x_2677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2677_, 0, v_val_2676_);
return v___x_2677_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_lift___boxed(lean_object* v_00_u03b5_2695_, lean_object* v_00_u03b1_2696_, lean_object* v_x_2697_, lean_object* v_a_2698_){
_start:
{
lean_object* v_res_2699_; 
v_res_2699_ = l_Std_Async_EAsync_lift(v_00_u03b5_2695_, v_00_u03b1_2696_, v_x_2697_);
return v_res_2699_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___redArg(lean_object* v_self_2700_){
_start:
{
lean_object* v_val_2703_; lean_object* v___x_2721_; 
v___x_2721_ = lean_apply_1(v_self_2700_, lean_box(0));
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v_a_2722_; lean_object* v___x_2723_; 
v_a_2722_ = lean_ctor_get(v___x_2721_, 0);
lean_inc(v_a_2722_);
lean_dec_ref_known(v___x_2721_, 1);
v___x_2723_ = lean_task_pure(v_a_2722_);
v_val_2703_ = v___x_2723_;
goto v___jp_2702_;
}
else
{
lean_object* v_a_2724_; 
v_a_2724_ = lean_ctor_get(v___x_2721_, 0);
lean_inc_ref(v_a_2724_);
lean_dec_ref_known(v___x_2721_, 1);
v_val_2703_ = v_a_2724_;
goto v___jp_2702_;
}
v___jp_2702_:
{
lean_object* v___x_2704_; 
v___x_2704_ = lean_task_get_own(v_val_2703_);
if (lean_obj_tag(v___x_2704_) == 0)
{
lean_object* v_a_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2712_; 
v_a_2705_ = lean_ctor_get(v___x_2704_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v___x_2704_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2707_ = v___x_2704_;
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_a_2705_);
lean_dec(v___x_2704_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2712_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2710_; 
if (v_isShared_2708_ == 0)
{
lean_ctor_set_tag(v___x_2707_, 1);
v___x_2710_ = v___x_2707_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v_a_2705_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
else
{
lean_object* v_a_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2720_; 
v_a_2713_ = lean_ctor_get(v___x_2704_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2704_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2715_ = v___x_2704_;
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_a_2713_);
lean_dec(v___x_2704_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2718_; 
if (v_isShared_2716_ == 0)
{
lean_ctor_set_tag(v___x_2715_, 0);
v___x_2718_ = v___x_2715_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_a_2713_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___redArg___boxed(lean_object* v_self_2725_, lean_object* v_a_2726_){
_start:
{
lean_object* v_res_2727_; 
v_res_2727_ = l_Std_Async_EAsync_wait___redArg(v_self_2725_);
return v_res_2727_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait(lean_object* v_00_u03b5_2728_, lean_object* v_00_u03b1_2729_, lean_object* v_self_2730_){
_start:
{
lean_object* v_val_2733_; lean_object* v___x_2751_; 
v___x_2751_ = lean_apply_1(v_self_2730_, lean_box(0));
if (lean_obj_tag(v___x_2751_) == 0)
{
lean_object* v_a_2752_; lean_object* v___x_2753_; 
v_a_2752_ = lean_ctor_get(v___x_2751_, 0);
lean_inc(v_a_2752_);
lean_dec_ref_known(v___x_2751_, 1);
v___x_2753_ = lean_task_pure(v_a_2752_);
v_val_2733_ = v___x_2753_;
goto v___jp_2732_;
}
else
{
lean_object* v_a_2754_; 
v_a_2754_ = lean_ctor_get(v___x_2751_, 0);
lean_inc_ref(v_a_2754_);
lean_dec_ref_known(v___x_2751_, 1);
v_val_2733_ = v_a_2754_;
goto v___jp_2732_;
}
v___jp_2732_:
{
lean_object* v___x_2734_; 
v___x_2734_ = lean_task_get_own(v_val_2733_);
if (lean_obj_tag(v___x_2734_) == 0)
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
v_a_2735_ = lean_ctor_get(v___x_2734_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2734_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2734_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2734_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
lean_ctor_set_tag(v___x_2737_, 1);
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
else
{
lean_object* v_a_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2750_; 
v_a_2743_ = lean_ctor_get(v___x_2734_, 0);
v_isSharedCheck_2750_ = !lean_is_exclusive(v___x_2734_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2745_ = v___x_2734_;
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_a_2743_);
lean_dec(v___x_2734_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
lean_object* v___x_2748_; 
if (v_isShared_2746_ == 0)
{
lean_ctor_set_tag(v___x_2745_, 0);
v___x_2748_ = v___x_2745_;
goto v_reusejp_2747_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_a_2743_);
v___x_2748_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2747_;
}
v_reusejp_2747_:
{
return v___x_2748_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_wait___boxed(lean_object* v_00_u03b5_2755_, lean_object* v_00_u03b1_2756_, lean_object* v_self_2757_, lean_object* v_a_2758_){
_start:
{
lean_object* v_res_2759_; 
v_res_2759_ = l_Std_Async_EAsync_wait(v_00_u03b5_2755_, v_00_u03b1_2756_, v_self_2757_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg___lam__0(lean_object* v_x_2760_){
_start:
{
if (lean_obj_tag(v_x_2760_) == 0)
{
lean_object* v_a_2761_; lean_object* v___x_2762_; 
v_a_2761_ = lean_ctor_get(v_x_2760_, 0);
lean_inc(v_a_2761_);
lean_dec_ref_known(v_x_2760_, 1);
v___x_2762_ = lean_task_pure(v_a_2761_);
return v___x_2762_;
}
else
{
lean_object* v_a_2763_; 
v_a_2763_ = lean_ctor_get(v_x_2760_, 0);
lean_inc_ref(v_a_2763_);
lean_dec_ref_known(v_x_2760_, 1);
return v_a_2763_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg(lean_object* v_x_2765_, lean_object* v_prio_2766_){
_start:
{
lean_object* v___f_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; uint8_t v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v___f_2768_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_2769_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2769_, 0, lean_box(0));
lean_closure_set(v___x_2769_, 1, v_x_2765_);
v___x_2770_ = lean_io_as_task(v___x_2769_, v_prio_2766_);
v___x_2771_ = lean_unsigned_to_nat(0u);
v___x_2772_ = 1;
v___x_2773_ = lean_task_bind(v___x_2770_, v___f_2768_, v___x_2771_, v___x_2772_);
v___x_2774_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2774_, 0, v___x_2773_);
return v___x_2774_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___redArg___boxed(lean_object* v_x_2775_, lean_object* v_prio_2776_, lean_object* v_a_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l_Std_Async_EAsync_asTask___redArg(v_x_2775_, v_prio_2776_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask(lean_object* v_00_u03b5_2779_, lean_object* v_00_u03b1_2780_, lean_object* v_x_2781_, lean_object* v_prio_2782_){
_start:
{
lean_object* v___f_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; uint8_t v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___f_2784_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_2785_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2785_, 0, lean_box(0));
lean_closure_set(v___x_2785_, 1, v_x_2781_);
v___x_2786_ = lean_io_as_task(v___x_2785_, v_prio_2782_);
v___x_2787_ = lean_unsigned_to_nat(0u);
v___x_2788_ = 1;
v___x_2789_ = lean_task_bind(v___x_2786_, v___f_2784_, v___x_2787_, v___x_2788_);
v___x_2790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2790_, 0, v___x_2789_);
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_asTask___boxed(lean_object* v_00_u03b5_2791_, lean_object* v_00_u03b1_2792_, lean_object* v_x_2793_, lean_object* v_prio_2794_, lean_object* v_a_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l_Std_Async_EAsync_asTask(v_00_u03b5_2791_, v_00_u03b1_2792_, v_x_2793_, v_prio_2794_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___redArg(lean_object* v_x_2797_, lean_object* v_prio_2798_){
_start:
{
lean_object* v___f_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; uint8_t v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; 
v___f_2800_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_2801_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2801_, 0, lean_box(0));
lean_closure_set(v___x_2801_, 1, v_x_2797_);
v___x_2802_ = lean_io_as_task(v___x_2801_, v_prio_2798_);
v___x_2803_ = lean_unsigned_to_nat(0u);
v___x_2804_ = 1;
v___x_2805_ = lean_task_bind(v___x_2802_, v___f_2800_, v___x_2803_, v___x_2804_);
v___x_2806_ = lean_task_get_own(v___x_2805_);
if (lean_obj_tag(v___x_2806_) == 0)
{
lean_object* v_a_2807_; lean_object* v___x_2809_; uint8_t v_isShared_2810_; uint8_t v_isSharedCheck_2814_; 
v_a_2807_ = lean_ctor_get(v___x_2806_, 0);
v_isSharedCheck_2814_ = !lean_is_exclusive(v___x_2806_);
if (v_isSharedCheck_2814_ == 0)
{
v___x_2809_ = v___x_2806_;
v_isShared_2810_ = v_isSharedCheck_2814_;
goto v_resetjp_2808_;
}
else
{
lean_inc(v_a_2807_);
lean_dec(v___x_2806_);
v___x_2809_ = lean_box(0);
v_isShared_2810_ = v_isSharedCheck_2814_;
goto v_resetjp_2808_;
}
v_resetjp_2808_:
{
lean_object* v___x_2812_; 
if (v_isShared_2810_ == 0)
{
lean_ctor_set_tag(v___x_2809_, 1);
v___x_2812_ = v___x_2809_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v_a_2807_);
v___x_2812_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
return v___x_2812_;
}
}
}
else
{
lean_object* v_a_2815_; lean_object* v___x_2817_; uint8_t v_isShared_2818_; uint8_t v_isSharedCheck_2822_; 
v_a_2815_ = lean_ctor_get(v___x_2806_, 0);
v_isSharedCheck_2822_ = !lean_is_exclusive(v___x_2806_);
if (v_isSharedCheck_2822_ == 0)
{
v___x_2817_ = v___x_2806_;
v_isShared_2818_ = v_isSharedCheck_2822_;
goto v_resetjp_2816_;
}
else
{
lean_inc(v_a_2815_);
lean_dec(v___x_2806_);
v___x_2817_ = lean_box(0);
v_isShared_2818_ = v_isSharedCheck_2822_;
goto v_resetjp_2816_;
}
v_resetjp_2816_:
{
lean_object* v___x_2820_; 
if (v_isShared_2818_ == 0)
{
lean_ctor_set_tag(v___x_2817_, 0);
v___x_2820_ = v___x_2817_;
goto v_reusejp_2819_;
}
else
{
lean_object* v_reuseFailAlloc_2821_; 
v_reuseFailAlloc_2821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2821_, 0, v_a_2815_);
v___x_2820_ = v_reuseFailAlloc_2821_;
goto v_reusejp_2819_;
}
v_reusejp_2819_:
{
return v___x_2820_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___redArg___boxed(lean_object* v_x_2823_, lean_object* v_prio_2824_, lean_object* v_a_2825_){
_start:
{
lean_object* v_res_2826_; 
v_res_2826_ = l_Std_Async_EAsync_block___redArg(v_x_2823_, v_prio_2824_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block(lean_object* v_00_u03b5_2827_, lean_object* v_00_u03b1_2828_, lean_object* v_x_2829_, lean_object* v_prio_2830_){
_start:
{
lean_object* v___f_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; uint8_t v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; 
v___f_2832_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_2833_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_2833_, 0, lean_box(0));
lean_closure_set(v___x_2833_, 1, v_x_2829_);
v___x_2834_ = lean_io_as_task(v___x_2833_, v_prio_2830_);
v___x_2835_ = lean_unsigned_to_nat(0u);
v___x_2836_ = 1;
v___x_2837_ = lean_task_bind(v___x_2834_, v___f_2832_, v___x_2835_, v___x_2836_);
v___x_2838_ = lean_task_get_own(v___x_2837_);
if (lean_obj_tag(v___x_2838_) == 0)
{
lean_object* v_a_2839_; lean_object* v___x_2841_; uint8_t v_isShared_2842_; uint8_t v_isSharedCheck_2846_; 
v_a_2839_ = lean_ctor_get(v___x_2838_, 0);
v_isSharedCheck_2846_ = !lean_is_exclusive(v___x_2838_);
if (v_isSharedCheck_2846_ == 0)
{
v___x_2841_ = v___x_2838_;
v_isShared_2842_ = v_isSharedCheck_2846_;
goto v_resetjp_2840_;
}
else
{
lean_inc(v_a_2839_);
lean_dec(v___x_2838_);
v___x_2841_ = lean_box(0);
v_isShared_2842_ = v_isSharedCheck_2846_;
goto v_resetjp_2840_;
}
v_resetjp_2840_:
{
lean_object* v___x_2844_; 
if (v_isShared_2842_ == 0)
{
lean_ctor_set_tag(v___x_2841_, 1);
v___x_2844_ = v___x_2841_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v_a_2839_);
v___x_2844_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
return v___x_2844_;
}
}
}
else
{
lean_object* v_a_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2854_; 
v_a_2847_ = lean_ctor_get(v___x_2838_, 0);
v_isSharedCheck_2854_ = !lean_is_exclusive(v___x_2838_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2849_ = v___x_2838_;
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_a_2847_);
lean_dec(v___x_2838_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2852_; 
if (v_isShared_2850_ == 0)
{
lean_ctor_set_tag(v___x_2849_, 0);
v___x_2852_ = v___x_2849_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2853_; 
v_reuseFailAlloc_2853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2853_, 0, v_a_2847_);
v___x_2852_ = v_reuseFailAlloc_2853_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
return v___x_2852_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_block___boxed(lean_object* v_00_u03b5_2855_, lean_object* v_00_u03b1_2856_, lean_object* v_x_2857_, lean_object* v_prio_2858_, lean_object* v_a_2859_){
_start:
{
lean_object* v_res_2860_; 
v_res_2860_ = l_Std_Async_EAsync_block(v_00_u03b5_2855_, v_00_u03b1_2856_, v_x_2857_, v_prio_2858_);
return v_res_2860_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___redArg(lean_object* v_e_2861_){
_start:
{
lean_object* v___x_2863_; lean_object* v___x_2864_; 
v___x_2863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2863_, 0, v_e_2861_);
v___x_2864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2864_, 0, v___x_2863_);
return v___x_2864_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___redArg___boxed(lean_object* v_e_2865_, lean_object* v_a_2866_){
_start:
{
lean_object* v_res_2867_; 
v_res_2867_ = l_Std_Async_EAsync_throw___redArg(v_e_2865_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw(lean_object* v_00_u03b5_2868_, lean_object* v_00_u03b1_2869_, lean_object* v_e_2870_){
_start:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; 
v___x_2872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2872_, 0, v_e_2870_);
v___x_2873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2873_, 0, v___x_2872_);
return v___x_2873_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_throw___boxed(lean_object* v_00_u03b5_2874_, lean_object* v_00_u03b1_2875_, lean_object* v_e_2876_, lean_object* v_a_2877_){
_start:
{
lean_object* v_res_2878_; 
v_res_2878_ = l_Std_Async_EAsync_throw(v_00_u03b5_2874_, v_00_u03b1_2875_, v_e_2876_);
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___lam__0(lean_object* v_f_2879_, lean_object* v_x_2880_){
_start:
{
if (lean_obj_tag(v_x_2880_) == 0)
{
lean_object* v_a_2882_; lean_object* v___x_2883_; 
v_a_2882_ = lean_ctor_get(v_x_2880_, 0);
lean_inc(v_a_2882_);
lean_dec_ref_known(v_x_2880_, 1);
v___x_2883_ = lean_apply_2(v_f_2879_, v_a_2882_, lean_box(0));
return v___x_2883_;
}
else
{
lean_object* v___x_2884_; 
lean_dec_ref(v_f_2879_);
v___x_2884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2884_, 0, v_x_2880_);
return v___x_2884_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___lam__0___boxed(lean_object* v_f_2885_, lean_object* v_x_2886_, lean_object* v___y_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l_Std_Async_EAsync_tryCatch___redArg___lam__0(v_f_2885_, v_x_2886_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg(lean_object* v_x_2889_, lean_object* v_f_2890_, lean_object* v_prio_2891_, uint8_t v_sync_2892_){
_start:
{
lean_object* v___f_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; 
v___f_2894_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryCatch___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2894_, 0, v_f_2890_);
v___x_2895_ = lean_apply_1(v_x_2889_, lean_box(0));
v___x_2896_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_2891_, v_sync_2892_, v___x_2895_, v___f_2894_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___redArg___boxed(lean_object* v_x_2897_, lean_object* v_f_2898_, lean_object* v_prio_2899_, lean_object* v_sync_2900_, lean_object* v_a_2901_){
_start:
{
uint8_t v_sync_boxed_2902_; lean_object* v_res_2903_; 
v_sync_boxed_2902_ = lean_unbox(v_sync_2900_);
v_res_2903_ = l_Std_Async_EAsync_tryCatch___redArg(v_x_2897_, v_f_2898_, v_prio_2899_, v_sync_boxed_2902_);
return v_res_2903_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch(lean_object* v_00_u03b5_2904_, lean_object* v_00_u03b1_2905_, lean_object* v_x_2906_, lean_object* v_f_2907_, lean_object* v_prio_2908_, uint8_t v_sync_2909_){
_start:
{
lean_object* v___f_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___f_2911_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryCatch___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2911_, 0, v_f_2907_);
v___x_2912_ = lean_apply_1(v_x_2906_, lean_box(0));
v___x_2913_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_2908_, v_sync_2909_, v___x_2912_, v___f_2911_);
return v___x_2913_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryCatch___boxed(lean_object* v_00_u03b5_2914_, lean_object* v_00_u03b1_2915_, lean_object* v_x_2916_, lean_object* v_f_2917_, lean_object* v_prio_2918_, lean_object* v_sync_2919_, lean_object* v_a_2920_){
_start:
{
uint8_t v_sync_boxed_2921_; lean_object* v_res_2922_; 
v_sync_boxed_2921_ = lean_unbox(v_sync_2919_);
v_res_2922_ = l_Std_Async_EAsync_tryCatch(v_00_u03b5_2914_, v_00_u03b1_2915_, v_x_2916_, v_f_2917_, v_prio_2918_, v_sync_boxed_2921_);
return v_res_2922_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0(lean_object* v_a_2923_, lean_object* v_____do__lift_2924_){
_start:
{
if (lean_obj_tag(v_____do__lift_2924_) == 0)
{
lean_object* v_a_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2934_; 
lean_dec(v_a_2923_);
v_a_2926_ = lean_ctor_get(v_____do__lift_2924_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v_____do__lift_2924_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2928_ = v_____do__lift_2924_;
v_isShared_2929_ = v_isSharedCheck_2934_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_a_2926_);
lean_dec(v_____do__lift_2924_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2934_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2931_; 
if (v_isShared_2929_ == 0)
{
v___x_2931_ = v___x_2928_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2926_);
v___x_2931_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
lean_object* v___x_2932_; 
v___x_2932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2931_);
return v___x_2932_;
}
}
}
else
{
lean_object* v___x_2936_; uint8_t v_isShared_2937_; uint8_t v_isSharedCheck_2942_; 
v_isSharedCheck_2942_ = !lean_is_exclusive(v_____do__lift_2924_);
if (v_isSharedCheck_2942_ == 0)
{
lean_object* v_unused_2943_; 
v_unused_2943_ = lean_ctor_get(v_____do__lift_2924_, 0);
lean_dec(v_unused_2943_);
v___x_2936_ = v_____do__lift_2924_;
v_isShared_2937_ = v_isSharedCheck_2942_;
goto v_resetjp_2935_;
}
else
{
lean_dec(v_____do__lift_2924_);
v___x_2936_ = lean_box(0);
v_isShared_2937_ = v_isSharedCheck_2942_;
goto v_resetjp_2935_;
}
v_resetjp_2935_:
{
lean_object* v___x_2939_; 
if (v_isShared_2937_ == 0)
{
lean_ctor_set_tag(v___x_2936_, 0);
lean_ctor_set(v___x_2936_, 0, v_a_2923_);
v___x_2939_ = v___x_2936_;
goto v_reusejp_2938_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v_a_2923_);
v___x_2939_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2938_;
}
v_reusejp_2938_:
{
lean_object* v___x_2940_; 
v___x_2940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2940_, 0, v___x_2939_);
return v___x_2940_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0___boxed(lean_object* v_a_2944_, lean_object* v_____do__lift_2945_, lean_object* v___y_2946_){
_start:
{
lean_object* v_res_2947_; 
v_res_2947_ = l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0(v_a_2944_, v_____do__lift_2945_);
return v_res_2947_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1(lean_object* v_a_2948_, lean_object* v_____do__lift_2949_){
_start:
{
if (lean_obj_tag(v_____do__lift_2949_) == 0)
{
lean_object* v_a_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2959_; 
lean_dec(v_a_2948_);
v_a_2951_ = lean_ctor_get(v_____do__lift_2949_, 0);
v_isSharedCheck_2959_ = !lean_is_exclusive(v_____do__lift_2949_);
if (v_isSharedCheck_2959_ == 0)
{
v___x_2953_ = v_____do__lift_2949_;
v_isShared_2954_ = v_isSharedCheck_2959_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_a_2951_);
lean_dec(v_____do__lift_2949_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2959_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v___x_2956_; 
if (v_isShared_2954_ == 0)
{
v___x_2956_ = v___x_2953_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v_a_2951_);
v___x_2956_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
lean_object* v___x_2957_; 
v___x_2957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2957_, 0, v___x_2956_);
return v___x_2957_;
}
}
}
else
{
lean_object* v_a_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2969_; 
v_a_2960_ = lean_ctor_get(v_____do__lift_2949_, 0);
v_isSharedCheck_2969_ = !lean_is_exclusive(v_____do__lift_2949_);
if (v_isSharedCheck_2969_ == 0)
{
v___x_2962_ = v_____do__lift_2949_;
v_isShared_2963_ = v_isSharedCheck_2969_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_a_2960_);
lean_dec(v_____do__lift_2949_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2969_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2964_; lean_object* v___x_2966_; 
v___x_2964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2964_, 0, v_a_2948_);
lean_ctor_set(v___x_2964_, 1, v_a_2960_);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 0, v___x_2964_);
v___x_2966_ = v___x_2962_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2968_; 
v_reuseFailAlloc_2968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2968_, 0, v___x_2964_);
v___x_2966_ = v_reuseFailAlloc_2968_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
lean_object* v___x_2967_; 
v___x_2967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2967_, 0, v___x_2966_);
return v___x_2967_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1___boxed(lean_object* v_a_2970_, lean_object* v_____do__lift_2971_, lean_object* v___y_2972_){
_start:
{
lean_object* v_res_2973_; 
v_res_2973_ = l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1(v_a_2970_, v_____do__lift_2971_);
return v_res_2973_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2(lean_object* v_f_2974_, lean_object* v_x_2975_){
_start:
{
if (lean_obj_tag(v_x_2975_) == 0)
{
lean_object* v_a_2977_; lean_object* v___f_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; uint8_t v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; 
v_a_2977_ = lean_ctor_get(v_x_2975_, 0);
lean_inc(v_a_2977_);
lean_dec_ref_known(v_x_2975_, 1);
v___f_2978_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryFinally_x27___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2978_, 0, v_a_2977_);
v___x_2979_ = lean_box(0);
v___x_2980_ = lean_unsigned_to_nat(0u);
v___x_2981_ = 0;
v___x_2982_ = lean_apply_2(v_f_2974_, v___x_2979_, lean_box(0));
v___x_2983_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2980_, v___x_2981_, v___x_2982_, v___f_2978_);
return v___x_2983_;
}
else
{
lean_object* v_a_2984_; lean_object* v___x_2986_; uint8_t v_isShared_2987_; uint8_t v_isSharedCheck_2996_; 
v_a_2984_ = lean_ctor_get(v_x_2975_, 0);
v_isSharedCheck_2996_ = !lean_is_exclusive(v_x_2975_);
if (v_isSharedCheck_2996_ == 0)
{
v___x_2986_ = v_x_2975_;
v_isShared_2987_ = v_isSharedCheck_2996_;
goto v_resetjp_2985_;
}
else
{
lean_inc(v_a_2984_);
lean_dec(v_x_2975_);
v___x_2986_ = lean_box(0);
v_isShared_2987_ = v_isSharedCheck_2996_;
goto v_resetjp_2985_;
}
v_resetjp_2985_:
{
lean_object* v___f_2988_; lean_object* v___x_2990_; 
lean_inc(v_a_2984_);
v___f_2988_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryFinally_x27___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_2988_, 0, v_a_2984_);
if (v_isShared_2987_ == 0)
{
v___x_2990_ = v___x_2986_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2995_; 
v_reuseFailAlloc_2995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2995_, 0, v_a_2984_);
v___x_2990_ = v_reuseFailAlloc_2995_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
lean_object* v___x_2991_; uint8_t v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; 
v___x_2991_ = lean_unsigned_to_nat(0u);
v___x_2992_ = 0;
v___x_2993_ = lean_apply_2(v_f_2974_, v___x_2990_, lean_box(0));
v___x_2994_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_2991_, v___x_2992_, v___x_2993_, v___f_2988_);
return v___x_2994_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2___boxed(lean_object* v_f_2997_, lean_object* v_x_2998_, lean_object* v___y_2999_){
_start:
{
lean_object* v_res_3000_; 
v_res_3000_ = l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2(v_f_2997_, v_x_2998_);
return v_res_3000_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg(lean_object* v_x_3001_, lean_object* v_f_3002_, lean_object* v_prio_3003_, uint8_t v_sync_3004_){
_start:
{
lean_object* v___f_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; 
v___f_3006_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryFinally_x27___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_3006_, 0, v_f_3002_);
v___x_3007_ = lean_apply_1(v_x_3001_, lean_box(0));
v___x_3008_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v_prio_3003_, v_sync_3004_, v___x_3007_, v___f_3006_);
return v___x_3008_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___redArg___boxed(lean_object* v_x_3009_, lean_object* v_f_3010_, lean_object* v_prio_3011_, lean_object* v_sync_3012_, lean_object* v_a_3013_){
_start:
{
uint8_t v_sync_boxed_3014_; lean_object* v_res_3015_; 
v_sync_boxed_3014_ = lean_unbox(v_sync_3012_);
v_res_3015_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v_x_3009_, v_f_3010_, v_prio_3011_, v_sync_boxed_3014_);
return v_res_3015_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27(lean_object* v_00_u03b5_3016_, lean_object* v_00_u03b1_3017_, lean_object* v_00_u03b2_3018_, lean_object* v_x_3019_, lean_object* v_f_3020_, lean_object* v_prio_3021_, uint8_t v_sync_3022_){
_start:
{
lean_object* v___x_3024_; 
v___x_3024_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v_x_3019_, v_f_3020_, v_prio_3021_, v_sync_3022_);
return v___x_3024_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_tryFinally_x27___boxed(lean_object* v_00_u03b5_3025_, lean_object* v_00_u03b1_3026_, lean_object* v_00_u03b2_3027_, lean_object* v_x_3028_, lean_object* v_f_3029_, lean_object* v_prio_3030_, lean_object* v_sync_3031_, lean_object* v_a_3032_){
_start:
{
uint8_t v_sync_boxed_3033_; lean_object* v_res_3034_; 
v_sync_boxed_3033_ = lean_unbox(v_sync_3031_);
v_res_3034_ = l_Std_Async_EAsync_tryFinally_x27(v_00_u03b5_3025_, v_00_u03b1_3026_, v_00_u03b2_3027_, v_x_3028_, v_f_3029_, v_prio_3030_, v_sync_boxed_3033_);
return v_res_3034_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___redArg(lean_object* v_x_3035_){
_start:
{
lean_object* v___x_3037_; 
v___x_3037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3037_, 0, v_x_3035_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___redArg___boxed(lean_object* v_x_3038_, lean_object* v_a_3039_){
_start:
{
lean_object* v_res_3040_; 
v_res_3040_ = l_Std_Async_EAsync_await___redArg(v_x_3038_);
return v_res_3040_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await(lean_object* v_00_u03b5_3041_, lean_object* v_00_u03b1_3042_, lean_object* v_x_3043_){
_start:
{
lean_object* v___x_3045_; 
v___x_3045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3045_, 0, v_x_3043_);
return v___x_3045_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_await___boxed(lean_object* v_00_u03b5_3046_, lean_object* v_00_u03b1_3047_, lean_object* v_x_3048_, lean_object* v_a_3049_){
_start:
{
lean_object* v_res_3050_; 
v_res_3050_ = l_Std_Async_EAsync_await(v_00_u03b5_3046_, v_00_u03b1_3047_, v_x_3048_);
return v_res_3050_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___redArg(lean_object* v_self_3051_, lean_object* v_prio_3052_){
_start:
{
lean_object* v___f_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; uint8_t v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v___f_3054_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_3055_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_3055_, 0, lean_box(0));
lean_closure_set(v___x_3055_, 1, v_self_3051_);
v___x_3056_ = lean_io_as_task(v___x_3055_, v_prio_3052_);
v___x_3057_ = lean_unsigned_to_nat(0u);
v___x_3058_ = 1;
v___x_3059_ = lean_task_bind(v___x_3056_, v___f_3054_, v___x_3057_, v___x_3058_);
v___x_3060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3060_, 0, v___x_3059_);
v___x_3061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3061_, 0, v___x_3060_);
return v___x_3061_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___redArg___boxed(lean_object* v_self_3062_, lean_object* v_prio_3063_, lean_object* v_a_3064_){
_start:
{
lean_object* v_res_3065_; 
v_res_3065_ = l_Std_Async_EAsync_async___redArg(v_self_3062_, v_prio_3063_);
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async(lean_object* v_00_u03b5_3066_, lean_object* v_00_u03b1_3067_, lean_object* v_self_3068_, lean_object* v_prio_3069_){
_start:
{
lean_object* v___f_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; uint8_t v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___f_3071_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___x_3072_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_3072_, 0, lean_box(0));
lean_closure_set(v___x_3072_, 1, v_self_3068_);
v___x_3073_ = lean_io_as_task(v___x_3072_, v_prio_3069_);
v___x_3074_ = lean_unsigned_to_nat(0u);
v___x_3075_ = 1;
v___x_3076_ = lean_task_bind(v___x_3073_, v___f_3071_, v___x_3074_, v___x_3075_);
v___x_3077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3077_, 0, v___x_3076_);
v___x_3078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3077_);
return v___x_3078_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_async___boxed(lean_object* v_00_u03b5_3079_, lean_object* v_00_u03b1_3080_, lean_object* v_self_3081_, lean_object* v_prio_3082_, lean_object* v_a_3083_){
_start:
{
lean_object* v_res_3084_; 
v_res_3084_ = l_Std_Async_EAsync_async(v_00_u03b5_3079_, v_00_u03b1_3080_, v_self_3081_, v_prio_3082_);
return v_res_3084_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__0(lean_object* v_00_u03b1_3085_, lean_object* v_00_u03b2_3086_, lean_object* v___y_3087_, lean_object* v___y_3088_){
_start:
{
lean_object* v___x_3090_; lean_object* v___x_3091_; uint8_t v___x_3092_; lean_object* v___x_3093_; 
lean_inc(v___y_3087_);
v___x_3090_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_3090_, 0, lean_box(0));
lean_closure_set(v___x_3090_, 1, lean_box(0));
lean_closure_set(v___x_3090_, 2, lean_box(0));
lean_closure_set(v___x_3090_, 3, v___y_3087_);
v___x_3091_ = lean_unsigned_to_nat(0u);
v___x_3092_ = 0;
v___x_3093_ = lean_apply_1(v___y_3088_, lean_box(0));
if (lean_obj_tag(v___x_3093_) == 0)
{
lean_object* v_a_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3120_; 
lean_dec_ref(v___x_3090_);
v_a_3094_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3120_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3120_ == 0)
{
v___x_3096_ = v___x_3093_;
v_isShared_3097_ = v_isSharedCheck_3120_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_a_3094_);
lean_dec(v___x_3093_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3120_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v___y_3099_; 
if (lean_obj_tag(v_a_3094_) == 0)
{
lean_object* v_a_3103_; lean_object* v___x_3105_; uint8_t v_isShared_3106_; uint8_t v_isSharedCheck_3110_; 
lean_dec(v___y_3087_);
v_a_3103_ = lean_ctor_get(v_a_3094_, 0);
v_isSharedCheck_3110_ = !lean_is_exclusive(v_a_3094_);
if (v_isSharedCheck_3110_ == 0)
{
v___x_3105_ = v_a_3094_;
v_isShared_3106_ = v_isSharedCheck_3110_;
goto v_resetjp_3104_;
}
else
{
lean_inc(v_a_3103_);
lean_dec(v_a_3094_);
v___x_3105_ = lean_box(0);
v_isShared_3106_ = v_isSharedCheck_3110_;
goto v_resetjp_3104_;
}
v_resetjp_3104_:
{
lean_object* v___x_3108_; 
if (v_isShared_3106_ == 0)
{
v___x_3108_ = v___x_3105_;
goto v_reusejp_3107_;
}
else
{
lean_object* v_reuseFailAlloc_3109_; 
v_reuseFailAlloc_3109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3109_, 0, v_a_3103_);
v___x_3108_ = v_reuseFailAlloc_3109_;
goto v_reusejp_3107_;
}
v_reusejp_3107_:
{
v___y_3099_ = v___x_3108_;
goto v___jp_3098_;
}
}
}
else
{
lean_object* v_a_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3119_; 
v_a_3111_ = lean_ctor_get(v_a_3094_, 0);
v_isSharedCheck_3119_ = !lean_is_exclusive(v_a_3094_);
if (v_isSharedCheck_3119_ == 0)
{
v___x_3113_ = v_a_3094_;
v_isShared_3114_ = v_isSharedCheck_3119_;
goto v_resetjp_3112_;
}
else
{
lean_inc(v_a_3111_);
lean_dec(v_a_3094_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3119_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
lean_object* v___x_3115_; lean_object* v___x_3117_; 
v___x_3115_ = lean_apply_1(v___y_3087_, v_a_3111_);
if (v_isShared_3114_ == 0)
{
lean_ctor_set(v___x_3113_, 0, v___x_3115_);
v___x_3117_ = v___x_3113_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
v___y_3099_ = v___x_3117_;
goto v___jp_3098_;
}
}
}
v___jp_3098_:
{
lean_object* v___x_3101_; 
if (v_isShared_3097_ == 0)
{
lean_ctor_set(v___x_3096_, 0, v___y_3099_);
v___x_3101_ = v___x_3096_;
goto v_reusejp_3100_;
}
else
{
lean_object* v_reuseFailAlloc_3102_; 
v_reuseFailAlloc_3102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3102_, 0, v___y_3099_);
v___x_3101_ = v_reuseFailAlloc_3102_;
goto v_reusejp_3100_;
}
v_reusejp_3100_:
{
return v___x_3101_;
}
}
}
}
else
{
lean_object* v_a_3121_; lean_object* v___x_3123_; uint8_t v_isShared_3124_; uint8_t v_isSharedCheck_3129_; 
lean_dec(v___y_3087_);
v_a_3121_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3129_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3129_ == 0)
{
v___x_3123_ = v___x_3093_;
v_isShared_3124_ = v_isSharedCheck_3129_;
goto v_resetjp_3122_;
}
else
{
lean_inc(v_a_3121_);
lean_dec(v___x_3093_);
v___x_3123_ = lean_box(0);
v_isShared_3124_ = v_isSharedCheck_3129_;
goto v_resetjp_3122_;
}
v_resetjp_3122_:
{
lean_object* v___x_3125_; lean_object* v___x_3127_; 
v___x_3125_ = lean_task_map(v___x_3090_, v_a_3121_, v___x_3091_, v___x_3092_);
if (v_isShared_3124_ == 0)
{
lean_ctor_set(v___x_3123_, 0, v___x_3125_);
v___x_3127_ = v___x_3123_;
goto v_reusejp_3126_;
}
else
{
lean_object* v_reuseFailAlloc_3128_; 
v_reuseFailAlloc_3128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3128_, 0, v___x_3125_);
v___x_3127_ = v_reuseFailAlloc_3128_;
goto v_reusejp_3126_;
}
v_reusejp_3126_:
{
return v___x_3127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__0___boxed(lean_object* v_00_u03b1_3130_, lean_object* v_00_u03b2_3131_, lean_object* v___y_3132_, lean_object* v___y_3133_, lean_object* v___y_3134_){
_start:
{
lean_object* v_res_3135_; 
v_res_3135_ = l_Std_Async_EAsync_instFunctor___redArg___lam__0(v_00_u03b1_3130_, v_00_u03b2_3131_, v___y_3132_, v___y_3133_);
return v_res_3135_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__1(lean_object* v___f_3136_, lean_object* v_00_u03b1_3137_, lean_object* v_00_u03b2_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_){
_start:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; 
v___x_3142_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_3142_, 0, lean_box(0));
lean_closure_set(v___x_3142_, 1, lean_box(0));
lean_closure_set(v___x_3142_, 2, v___y_3139_);
v___x_3143_ = lean_apply_5(v___f_3136_, lean_box(0), lean_box(0), v___x_3142_, v___y_3140_, lean_box(0));
return v___x_3143_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___lam__1___boxed(lean_object* v___f_3144_, lean_object* v_00_u03b1_3145_, lean_object* v_00_u03b2_3146_, lean_object* v___y_3147_, lean_object* v___y_3148_, lean_object* v___y_3149_){
_start:
{
lean_object* v_res_3150_; 
v_res_3150_ = l_Std_Async_EAsync_instFunctor___redArg___lam__1(v___f_3144_, v_00_u03b1_3145_, v_00_u03b2_3146_, v___y_3147_, v___y_3148_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg(){
_start:
{
lean_object* v___x_3158_; 
v___x_3158_ = ((lean_object*)(l_Std_Async_EAsync_instFunctor___redArg___closed__2));
return v___x_3158_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor___redArg___boxed(lean_object* v___dummy_3159_){
_start:
{
lean_object* v_res_3160_; 
v_res_3160_ = l_Std_Async_EAsync_instFunctor___redArg();
return v_res_3160_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instFunctor___closed__0(void){
_start:
{
lean_object* v___x_3161_; 
v___x_3161_ = l_Std_Async_EAsync_instFunctor___redArg();
return v___x_3161_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instFunctor(lean_object* v_00_u03b5_3162_){
_start:
{
lean_object* v___x_3163_; 
v___x_3163_ = lean_obj_once(&l_Std_Async_EAsync_instFunctor___closed__0, &l_Std_Async_EAsync_instFunctor___closed__0_once, _init_l_Std_Async_EAsync_instFunctor___closed__0);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__0(lean_object* v_00_u03b1_3164_, lean_object* v___y_3165_){
_start:
{
lean_object* v___x_3167_; lean_object* v___x_3168_; 
v___x_3167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3167_, 0, v___y_3165_);
v___x_3168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3168_, 0, v___x_3167_);
return v___x_3168_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__0___boxed(lean_object* v_00_u03b1_3169_, lean_object* v___y_3170_, lean_object* v___y_3171_){
_start:
{
lean_object* v_res_3172_; 
v_res_3172_ = l_Std_Async_EAsync_instMonad___redArg___lam__0(v_00_u03b1_3169_, v___y_3170_);
return v_res_3172_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__1(lean_object* v_x_3173_, lean_object* v_x_3174_){
_start:
{
if (lean_obj_tag(v_x_3174_) == 0)
{
lean_object* v_a_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3184_; 
lean_dec_ref(v_x_3173_);
v_a_3176_ = lean_ctor_get(v_x_3174_, 0);
v_isSharedCheck_3184_ = !lean_is_exclusive(v_x_3174_);
if (v_isSharedCheck_3184_ == 0)
{
v___x_3178_ = v_x_3174_;
v_isShared_3179_ = v_isSharedCheck_3184_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_a_3176_);
lean_dec(v_x_3174_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3184_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
lean_object* v___x_3181_; 
if (v_isShared_3179_ == 0)
{
v___x_3181_ = v___x_3178_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3183_; 
v_reuseFailAlloc_3183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3183_, 0, v_a_3176_);
v___x_3181_ = v_reuseFailAlloc_3183_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
lean_object* v___x_3182_; 
v___x_3182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3182_, 0, v___x_3181_);
return v___x_3182_;
}
}
}
else
{
lean_object* v_a_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; uint8_t v___x_3189_; lean_object* v___x_3190_; 
v_a_3185_ = lean_ctor_get(v_x_3174_, 0);
lean_inc_n(v_a_3185_, 2);
lean_dec_ref_known(v_x_3174_, 1);
v___x_3186_ = lean_box(0);
v___x_3187_ = lean_alloc_closure((void*)(l_Except_map), 5, 4);
lean_closure_set(v___x_3187_, 0, lean_box(0));
lean_closure_set(v___x_3187_, 1, lean_box(0));
lean_closure_set(v___x_3187_, 2, lean_box(0));
lean_closure_set(v___x_3187_, 3, v_a_3185_);
v___x_3188_ = lean_unsigned_to_nat(0u);
v___x_3189_ = 0;
v___x_3190_ = lean_apply_2(v_x_3173_, v___x_3186_, lean_box(0));
if (lean_obj_tag(v___x_3190_) == 0)
{
lean_object* v_a_3191_; lean_object* v___x_3193_; uint8_t v_isShared_3194_; uint8_t v_isSharedCheck_3217_; 
lean_dec_ref(v___x_3187_);
v_a_3191_ = lean_ctor_get(v___x_3190_, 0);
v_isSharedCheck_3217_ = !lean_is_exclusive(v___x_3190_);
if (v_isSharedCheck_3217_ == 0)
{
v___x_3193_ = v___x_3190_;
v_isShared_3194_ = v_isSharedCheck_3217_;
goto v_resetjp_3192_;
}
else
{
lean_inc(v_a_3191_);
lean_dec(v___x_3190_);
v___x_3193_ = lean_box(0);
v_isShared_3194_ = v_isSharedCheck_3217_;
goto v_resetjp_3192_;
}
v_resetjp_3192_:
{
lean_object* v___y_3196_; 
if (lean_obj_tag(v_a_3191_) == 0)
{
lean_object* v_a_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3207_; 
lean_dec(v_a_3185_);
v_a_3200_ = lean_ctor_get(v_a_3191_, 0);
v_isSharedCheck_3207_ = !lean_is_exclusive(v_a_3191_);
if (v_isSharedCheck_3207_ == 0)
{
v___x_3202_ = v_a_3191_;
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_a_3200_);
lean_dec(v_a_3191_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
lean_object* v___x_3205_; 
if (v_isShared_3203_ == 0)
{
v___x_3205_ = v___x_3202_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v_a_3200_);
v___x_3205_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
v___y_3196_ = v___x_3205_;
goto v___jp_3195_;
}
}
}
else
{
lean_object* v_a_3208_; lean_object* v___x_3210_; uint8_t v_isShared_3211_; uint8_t v_isSharedCheck_3216_; 
v_a_3208_ = lean_ctor_get(v_a_3191_, 0);
v_isSharedCheck_3216_ = !lean_is_exclusive(v_a_3191_);
if (v_isSharedCheck_3216_ == 0)
{
v___x_3210_ = v_a_3191_;
v_isShared_3211_ = v_isSharedCheck_3216_;
goto v_resetjp_3209_;
}
else
{
lean_inc(v_a_3208_);
lean_dec(v_a_3191_);
v___x_3210_ = lean_box(0);
v_isShared_3211_ = v_isSharedCheck_3216_;
goto v_resetjp_3209_;
}
v_resetjp_3209_:
{
lean_object* v___x_3212_; lean_object* v___x_3214_; 
v___x_3212_ = lean_apply_1(v_a_3185_, v_a_3208_);
if (v_isShared_3211_ == 0)
{
lean_ctor_set(v___x_3210_, 0, v___x_3212_);
v___x_3214_ = v___x_3210_;
goto v_reusejp_3213_;
}
else
{
lean_object* v_reuseFailAlloc_3215_; 
v_reuseFailAlloc_3215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3215_, 0, v___x_3212_);
v___x_3214_ = v_reuseFailAlloc_3215_;
goto v_reusejp_3213_;
}
v_reusejp_3213_:
{
v___y_3196_ = v___x_3214_;
goto v___jp_3195_;
}
}
}
v___jp_3195_:
{
lean_object* v___x_3198_; 
if (v_isShared_3194_ == 0)
{
lean_ctor_set(v___x_3193_, 0, v___y_3196_);
v___x_3198_ = v___x_3193_;
goto v_reusejp_3197_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___y_3196_);
v___x_3198_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3197_;
}
v_reusejp_3197_:
{
return v___x_3198_;
}
}
}
}
else
{
lean_object* v_a_3218_; lean_object* v___x_3220_; uint8_t v_isShared_3221_; uint8_t v_isSharedCheck_3226_; 
lean_dec(v_a_3185_);
v_a_3218_ = lean_ctor_get(v___x_3190_, 0);
v_isSharedCheck_3226_ = !lean_is_exclusive(v___x_3190_);
if (v_isSharedCheck_3226_ == 0)
{
v___x_3220_ = v___x_3190_;
v_isShared_3221_ = v_isSharedCheck_3226_;
goto v_resetjp_3219_;
}
else
{
lean_inc(v_a_3218_);
lean_dec(v___x_3190_);
v___x_3220_ = lean_box(0);
v_isShared_3221_ = v_isSharedCheck_3226_;
goto v_resetjp_3219_;
}
v_resetjp_3219_:
{
lean_object* v___x_3222_; lean_object* v___x_3224_; 
v___x_3222_ = lean_task_map(v___x_3187_, v_a_3218_, v___x_3188_, v___x_3189_);
if (v_isShared_3221_ == 0)
{
lean_ctor_set(v___x_3220_, 0, v___x_3222_);
v___x_3224_ = v___x_3220_;
goto v_reusejp_3223_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v___x_3222_);
v___x_3224_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3223_;
}
v_reusejp_3223_:
{
return v___x_3224_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__1___boxed(lean_object* v_x_3227_, lean_object* v_x_3228_, lean_object* v___y_3229_){
_start:
{
lean_object* v_res_3230_; 
v_res_3230_ = l_Std_Async_EAsync_instMonad___redArg___lam__1(v_x_3227_, v_x_3228_);
return v_res_3230_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__2(lean_object* v_00_u03b1_3231_, lean_object* v_00_u03b2_3232_, lean_object* v_f_3233_, lean_object* v_x_3234_){
_start:
{
lean_object* v___f_3236_; lean_object* v___x_3237_; uint8_t v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; 
v___f_3236_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instMonad___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3236_, 0, v_x_3234_);
v___x_3237_ = lean_unsigned_to_nat(0u);
v___x_3238_ = 0;
v___x_3239_ = lean_apply_1(v_f_3233_, lean_box(0));
v___x_3240_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_3237_, v___x_3238_, v___x_3239_, v___f_3236_);
return v___x_3240_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__2___boxed(lean_object* v_00_u03b1_3241_, lean_object* v_00_u03b2_3242_, lean_object* v_f_3243_, lean_object* v_x_3244_, lean_object* v___y_3245_){
_start:
{
lean_object* v_res_3246_; 
v_res_3246_ = l_Std_Async_EAsync_instMonad___redArg___lam__2(v_00_u03b1_3241_, v_00_u03b2_3242_, v_f_3243_, v_x_3244_);
return v_res_3246_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__3(lean_object* v___f_3247_, lean_object* v_a_3248_, lean_object* v_x_3249_){
_start:
{
if (lean_obj_tag(v_x_3249_) == 0)
{
lean_object* v_a_3251_; lean_object* v___x_3253_; uint8_t v_isShared_3254_; uint8_t v_isSharedCheck_3259_; 
lean_dec(v_a_3248_);
lean_dec_ref(v___f_3247_);
v_a_3251_ = lean_ctor_get(v_x_3249_, 0);
v_isSharedCheck_3259_ = !lean_is_exclusive(v_x_3249_);
if (v_isSharedCheck_3259_ == 0)
{
v___x_3253_ = v_x_3249_;
v_isShared_3254_ = v_isSharedCheck_3259_;
goto v_resetjp_3252_;
}
else
{
lean_inc(v_a_3251_);
lean_dec(v_x_3249_);
v___x_3253_ = lean_box(0);
v_isShared_3254_ = v_isSharedCheck_3259_;
goto v_resetjp_3252_;
}
v_resetjp_3252_:
{
lean_object* v___x_3256_; 
if (v_isShared_3254_ == 0)
{
v___x_3256_ = v___x_3253_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v_a_3251_);
v___x_3256_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
lean_object* v___x_3257_; 
v___x_3257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3257_, 0, v___x_3256_);
return v___x_3257_;
}
}
}
else
{
lean_object* v___x_3260_; 
lean_dec_ref_known(v_x_3249_, 1);
v___x_3260_ = lean_apply_3(v___f_3247_, lean_box(0), v_a_3248_, lean_box(0));
return v___x_3260_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__3___boxed(lean_object* v___f_3261_, lean_object* v_a_3262_, lean_object* v_x_3263_, lean_object* v___y_3264_){
_start:
{
lean_object* v_res_3265_; 
v_res_3265_ = l_Std_Async_EAsync_instMonad___redArg___lam__3(v___f_3261_, v_a_3262_, v_x_3263_);
return v_res_3265_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__4(lean_object* v___f_3266_, lean_object* v_y_3267_, lean_object* v_x_3268_){
_start:
{
if (lean_obj_tag(v_x_3268_) == 0)
{
lean_object* v___x_3270_; 
lean_dec_ref(v_y_3267_);
lean_dec_ref(v___f_3266_);
v___x_3270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3270_, 0, v_x_3268_);
return v___x_3270_;
}
else
{
lean_object* v_a_3271_; lean_object* v___f_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; uint8_t v___x_3275_; lean_object* v___x_3276_; lean_object* v___x_3277_; 
v_a_3271_ = lean_ctor_get(v_x_3268_, 0);
lean_inc(v_a_3271_);
lean_dec_ref_known(v_x_3268_, 1);
v___f_3272_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instMonad___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_3272_, 0, v___f_3266_);
lean_closure_set(v___f_3272_, 1, v_a_3271_);
v___x_3273_ = lean_box(0);
v___x_3274_ = lean_unsigned_to_nat(0u);
v___x_3275_ = 0;
v___x_3276_ = lean_apply_2(v_y_3267_, v___x_3273_, lean_box(0));
v___x_3277_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_3274_, v___x_3275_, v___x_3276_, v___f_3272_);
return v___x_3277_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__4___boxed(lean_object* v___f_3278_, lean_object* v_y_3279_, lean_object* v_x_3280_, lean_object* v___y_3281_){
_start:
{
lean_object* v_res_3282_; 
v_res_3282_ = l_Std_Async_EAsync_instMonad___redArg___lam__4(v___f_3278_, v_y_3279_, v_x_3280_);
return v_res_3282_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__5(lean_object* v___f_3283_, lean_object* v_00_u03b1_3284_, lean_object* v_00_u03b2_3285_, lean_object* v_x_3286_, lean_object* v_y_3287_){
_start:
{
lean_object* v___f_3289_; lean_object* v___x_3290_; uint8_t v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; 
v___f_3289_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instMonad___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_3289_, 0, v___f_3283_);
lean_closure_set(v___f_3289_, 1, v_y_3287_);
v___x_3290_ = lean_unsigned_to_nat(0u);
v___x_3291_ = 0;
v___x_3292_ = lean_apply_1(v_x_3286_, lean_box(0));
v___x_3293_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_3290_, v___x_3291_, v___x_3292_, v___f_3289_);
return v___x_3293_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__5___boxed(lean_object* v___f_3294_, lean_object* v_00_u03b1_3295_, lean_object* v_00_u03b2_3296_, lean_object* v_x_3297_, lean_object* v_y_3298_, lean_object* v___y_3299_){
_start:
{
lean_object* v_res_3300_; 
v_res_3300_ = l_Std_Async_EAsync_instMonad___redArg___lam__5(v___f_3294_, v_00_u03b1_3295_, v_00_u03b2_3296_, v_x_3297_, v_y_3298_);
return v_res_3300_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__6(lean_object* v_y_3301_, lean_object* v_x_3302_){
_start:
{
if (lean_obj_tag(v_x_3302_) == 0)
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3312_; 
lean_dec_ref(v_y_3301_);
v_a_3304_ = lean_ctor_get(v_x_3302_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v_x_3302_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3306_ = v_x_3302_;
v_isShared_3307_ = v_isSharedCheck_3312_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v_x_3302_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3312_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v_a_3304_);
v___x_3309_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
lean_object* v___x_3310_; 
v___x_3310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3310_, 0, v___x_3309_);
return v___x_3310_;
}
}
}
else
{
lean_object* v___x_3313_; lean_object* v___x_3314_; 
lean_dec_ref_known(v_x_3302_, 1);
v___x_3313_ = lean_box(0);
v___x_3314_ = lean_apply_2(v_y_3301_, v___x_3313_, lean_box(0));
return v___x_3314_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__6___boxed(lean_object* v_y_3315_, lean_object* v_x_3316_, lean_object* v___y_3317_){
_start:
{
lean_object* v_res_3318_; 
v_res_3318_ = l_Std_Async_EAsync_instMonad___redArg___lam__6(v_y_3315_, v_x_3316_);
return v_res_3318_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__7(lean_object* v_00_u03b1_3319_, lean_object* v_00_u03b2_3320_, lean_object* v_x_3321_, lean_object* v_y_3322_){
_start:
{
lean_object* v___f_3324_; lean_object* v___x_3325_; uint8_t v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; 
v___f_3324_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instMonad___redArg___lam__6___boxed), 3, 1);
lean_closure_set(v___f_3324_, 0, v_y_3322_);
v___x_3325_ = lean_unsigned_to_nat(0u);
v___x_3326_ = 0;
v___x_3327_ = lean_apply_1(v_x_3321_, lean_box(0));
v___x_3328_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_3325_, v___x_3326_, v___x_3327_, v___f_3324_);
return v___x_3328_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___lam__7___boxed(lean_object* v_00_u03b1_3329_, lean_object* v_00_u03b2_3330_, lean_object* v_x_3331_, lean_object* v_y_3332_, lean_object* v___y_3333_){
_start:
{
lean_object* v_res_3334_; 
v_res_3334_ = l_Std_Async_EAsync_instMonad___redArg___lam__7(v_00_u03b1_3329_, v_00_u03b2_3330_, v_x_3331_, v_y_3332_);
return v_res_3334_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonad___redArg___closed__4(void){
_start:
{
lean_object* v___f_3340_; lean_object* v___f_3341_; lean_object* v___f_3342_; lean_object* v___f_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; 
v___f_3340_ = ((lean_object*)(l_Std_Async_EAsync_instMonad___redArg___closed__3));
v___f_3341_ = ((lean_object*)(l_Std_Async_EAsync_instMonad___redArg___closed__2));
v___f_3342_ = ((lean_object*)(l_Std_Async_EAsync_instMonad___redArg___closed__1));
v___f_3343_ = ((lean_object*)(l_Std_Async_EAsync_instMonad___redArg___closed__0));
v___x_3344_ = lean_obj_once(&l_Std_Async_EAsync_instFunctor___closed__0, &l_Std_Async_EAsync_instFunctor___closed__0_once, _init_l_Std_Async_EAsync_instFunctor___closed__0);
v___x_3345_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3345_, 0, v___x_3344_);
lean_ctor_set(v___x_3345_, 1, v___f_3343_);
lean_ctor_set(v___x_3345_, 2, v___f_3342_);
lean_ctor_set(v___x_3345_, 3, v___f_3341_);
lean_ctor_set(v___x_3345_, 4, v___f_3340_);
return v___x_3345_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonad___redArg___closed__6(void){
_start:
{
lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; 
v___x_3347_ = ((lean_object*)(l_Std_Async_EAsync_instMonad___redArg___closed__5));
v___x_3348_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___redArg___closed__4, &l_Std_Async_EAsync_instMonad___redArg___closed__4_once, _init_l_Std_Async_EAsync_instMonad___redArg___closed__4);
v___x_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
lean_ctor_set(v___x_3349_, 1, v___x_3347_);
return v___x_3349_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg(){
_start:
{
lean_object* v___x_3351_; 
v___x_3351_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___redArg___closed__6, &l_Std_Async_EAsync_instMonad___redArg___closed__6_once, _init_l_Std_Async_EAsync_instMonad___redArg___closed__6);
return v___x_3351_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad___redArg___boxed(lean_object* v___dummy_3352_){
_start:
{
lean_object* v_res_3353_; 
v_res_3353_ = l_Std_Async_EAsync_instMonad___redArg();
return v_res_3353_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonad___closed__0(void){
_start:
{
lean_object* v___x_3354_; 
v___x_3354_ = l_Std_Async_EAsync_instMonad___redArg();
return v___x_3354_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonad(lean_object* v_00_u03b5_3355_){
_start:
{
lean_object* v___x_3356_; 
v___x_3356_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
return v___x_3356_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO___redArg(){
_start:
{
lean_object* v___x_3359_; 
v___x_3359_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftEIO___redArg___closed__0));
return v___x_3359_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO___redArg___boxed(lean_object* v___dummy_3360_){
_start:
{
lean_object* v_res_3361_; 
v_res_3361_ = l_Std_Async_EAsync_instMonadLiftEIO___redArg();
return v_res_3361_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO(lean_object* v_00_u03b5_3362_){
_start:
{
lean_object* v___x_3363_; 
v___x_3363_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftEIO___redArg___closed__0));
return v___x_3363_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___lam__1(lean_object* v_00_u03b1_3364_, lean_object* v_x_3365_, lean_object* v_f_3366_){
_start:
{
lean_object* v___f_3368_; lean_object* v___x_3369_; uint8_t v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; 
v___f_3368_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_tryCatch___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3368_, 0, v_f_3366_);
v___x_3369_ = lean_unsigned_to_nat(0u);
v___x_3370_ = 0;
v___x_3371_ = lean_apply_1(v_x_3365_, lean_box(0));
v___x_3372_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_3369_, v___x_3370_, v___x_3371_, v___f_3368_);
return v___x_3372_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___lam__1___boxed(lean_object* v_00_u03b1_3373_, lean_object* v_x_3374_, lean_object* v_f_3375_, lean_object* v___y_3376_){
_start:
{
lean_object* v_res_3377_; 
v_res_3377_ = l_Std_Async_EAsync_instMonadExcept___redArg___lam__1(v_00_u03b1_3373_, v_x_3374_, v_f_3375_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg(){
_start:
{
lean_object* v___x_3384_; 
v___x_3384_ = ((lean_object*)(l_Std_Async_EAsync_instMonadExcept___redArg___closed__2));
return v___x_3384_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept___redArg___boxed(lean_object* v___dummy_3385_){
_start:
{
lean_object* v_res_3386_; 
v_res_3386_ = l_Std_Async_EAsync_instMonadExcept___redArg();
return v_res_3386_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadExcept___closed__0(void){
_start:
{
lean_object* v___x_3387_; 
v___x_3387_ = l_Std_Async_EAsync_instMonadExcept___redArg();
return v___x_3387_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExcept(lean_object* v_00_u03b5_3388_){
_start:
{
lean_object* v___x_3389_; 
v___x_3389_ = lean_obj_once(&l_Std_Async_EAsync_instMonadExcept___closed__0, &l_Std_Async_EAsync_instMonadExcept___closed__0_once, _init_l_Std_Async_EAsync_instMonadExcept___closed__0);
return v___x_3389_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf___redArg(){
_start:
{
lean_object* v___x_3394_; 
v___x_3394_ = ((lean_object*)(l_Std_Async_EAsync_instMonadExceptOf___redArg___closed__0));
return v___x_3394_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf___redArg___boxed(lean_object* v___dummy_3395_){
_start:
{
lean_object* v_res_3396_; 
v_res_3396_ = l_Std_Async_EAsync_instMonadExceptOf___redArg();
return v_res_3396_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadExceptOf___closed__0(void){
_start:
{
lean_object* v___x_3397_; 
v___x_3397_ = l_Std_Async_EAsync_instMonadExceptOf___redArg();
return v___x_3397_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadExceptOf(lean_object* v_00_u03b5_3398_){
_start:
{
lean_object* v___x_3399_; 
v___x_3399_ = lean_obj_once(&l_Std_Async_EAsync_instMonadExceptOf___closed__0, &l_Std_Async_EAsync_instMonadExceptOf___closed__0_once, _init_l_Std_Async_EAsync_instMonadExceptOf___closed__0);
return v___x_3399_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0(lean_object* v_00_u03b1_3400_, lean_object* v_00_u03b2_3401_, lean_object* v_x_3402_, lean_object* v_f_3403_){
_start:
{
lean_object* v___x_3405_; uint8_t v___x_3406_; lean_object* v___x_3407_; 
v___x_3405_ = lean_unsigned_to_nat(0u);
v___x_3406_ = 0;
v___x_3407_ = l_Std_Async_EAsync_tryFinally_x27___redArg(v_x_3402_, v_f_3403_, v___x_3405_, v___x_3406_);
return v___x_3407_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___lam__0___boxed(lean_object* v_00_u03b1_3408_, lean_object* v_00_u03b2_3409_, lean_object* v_x_3410_, lean_object* v_f_3411_, lean_object* v___y_3412_){
_start:
{
lean_object* v_res_3413_; 
v_res_3413_ = l_Std_Async_EAsync_instMonadFinally___redArg___lam__0(v_00_u03b1_3408_, v_00_u03b2_3409_, v_x_3410_, v_f_3411_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg(){
_start:
{
lean_object* v___f_3416_; 
v___f_3416_ = ((lean_object*)(l_Std_Async_EAsync_instMonadFinally___redArg___closed__0));
return v___f_3416_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally___redArg___boxed(lean_object* v___dummy_3417_){
_start:
{
lean_object* v_res_3418_; 
v_res_3418_ = l_Std_Async_EAsync_instMonadFinally___redArg();
return v_res_3418_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadFinally(lean_object* v_00_u03b5_3419_){
_start:
{
lean_object* v___f_3420_; 
v___f_3420_ = ((lean_object*)(l_Std_Async_EAsync_instMonadFinally___redArg___closed__0));
return v___f_3420_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instOrElse___redArg___closed__0(void){
_start:
{
lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3421_ = lean_obj_once(&l_Std_Async_EAsync_instMonadExcept___closed__0, &l_Std_Async_EAsync_instMonadExcept___closed__0_once, _init_l_Std_Async_EAsync_instMonadExcept___closed__0);
v___x_3422_ = lean_alloc_closure((void*)(l_MonadExcept_orElse), 6, 4);
lean_closure_set(v___x_3422_, 0, lean_box(0));
lean_closure_set(v___x_3422_, 1, lean_box(0));
lean_closure_set(v___x_3422_, 2, v___x_3421_);
lean_closure_set(v___x_3422_, 3, lean_box(0));
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse___redArg(){
_start:
{
lean_object* v___x_3424_; 
v___x_3424_ = lean_obj_once(&l_Std_Async_EAsync_instOrElse___redArg___closed__0, &l_Std_Async_EAsync_instOrElse___redArg___closed__0_once, _init_l_Std_Async_EAsync_instOrElse___redArg___closed__0);
return v___x_3424_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse___redArg___boxed(lean_object* v___dummy_3425_){
_start:
{
lean_object* v_res_3426_; 
v_res_3426_ = l_Std_Async_EAsync_instOrElse___redArg();
return v_res_3426_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instOrElse___closed__0(void){
_start:
{
lean_object* v___x_3427_; 
v___x_3427_ = l_Std_Async_EAsync_instOrElse___redArg();
return v___x_3427_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instOrElse(lean_object* v_00_u03b5_3428_, lean_object* v_00_u03b1_3429_){
_start:
{
lean_object* v___x_3430_; 
v___x_3430_ = lean_obj_once(&l_Std_Async_EAsync_instOrElse___closed__0, &l_Std_Async_EAsync_instOrElse___closed__0_once, _init_l_Std_Async_EAsync_instOrElse___closed__0);
return v___x_3430_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instInhabited___redArg(lean_object* v_inst_3431_){
_start:
{
lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; 
v___x_3432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3432_, 0, v_inst_3431_);
v___x_3433_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_pure___boxed), 3, 2);
lean_closure_set(v___x_3433_, 0, lean_box(0));
lean_closure_set(v___x_3433_, 1, v___x_3432_);
v___x_3434_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_mk___boxed), 3, 2);
lean_closure_set(v___x_3434_, 0, lean_box(0));
lean_closure_set(v___x_3434_, 1, v___x_3433_);
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instInhabited(lean_object* v_00_u03b5_3435_, lean_object* v_00_u03b1_3436_, lean_object* v_inst_3437_){
_start:
{
lean_object* v___x_3438_; 
v___x_3438_ = l_Std_Async_EAsync_instInhabited___redArg(v_inst_3437_);
return v___x_3438_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0(lean_object* v_00_u03b1_3439_, lean_object* v_t_3440_){
_start:
{
lean_object* v___x_3442_; 
v___x_3442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3442_, 0, v_t_3440_);
return v___x_3442_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0___boxed(lean_object* v_00_u03b1_3443_, lean_object* v_t_3444_, lean_object* v___y_3445_){
_start:
{
lean_object* v_res_3446_; 
v_res_3446_ = l_Std_Async_EAsync_instMonadAwaitETask___redArg___lam__0(v_00_u03b1_3443_, v_t_3444_);
return v_res_3446_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg(){
_start:
{
lean_object* v___f_3449_; 
v___f_3449_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAwaitETask___redArg___closed__0));
return v___f_3449_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask___redArg___boxed(lean_object* v___dummy_3450_){
_start:
{
lean_object* v_res_3451_; 
v_res_3451_ = l_Std_Async_EAsync_instMonadAwaitETask___redArg();
return v_res_3451_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitETask(lean_object* v_00_u03b5_3452_){
_start:
{
lean_object* v___f_3453_; 
v___f_3453_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAwaitETask___redArg___closed__0));
return v___f_3453_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1(lean_object* v___f_3454_, lean_object* v_00_u03b1_3455_, lean_object* v_t_3456_){
_start:
{
lean_object* v___x_3458_; uint8_t v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; 
v___x_3458_ = lean_unsigned_to_nat(0u);
v___x_3459_ = 1;
v___x_3460_ = lean_task_map(v___f_3454_, v_t_3456_, v___x_3458_, v___x_3459_);
v___x_3461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3461_, 0, v___x_3460_);
return v___x_3461_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1___boxed(lean_object* v___f_3462_, lean_object* v_00_u03b1_3463_, lean_object* v_t_3464_, lean_object* v___y_3465_){
_start:
{
lean_object* v_res_3466_; 
v_res_3466_ = l_Std_Async_EAsync_instMonadAwaitTask___redArg___lam__1(v___f_3462_, v_00_u03b1_3463_, v_t_3464_);
return v_res_3466_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg(){
_start:
{
lean_object* v___f_3470_; 
v___f_3470_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAwaitTask___redArg___closed__0));
return v___f_3470_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask___redArg___boxed(lean_object* v___dummy_3471_){
_start:
{
lean_object* v_res_3472_; 
v_res_3472_ = l_Std_Async_EAsync_instMonadAwaitTask___redArg();
return v_res_3472_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadAwaitTask___closed__0(void){
_start:
{
lean_object* v___x_3473_; 
v___x_3473_ = l_Std_Async_EAsync_instMonadAwaitTask___redArg();
return v___x_3473_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitTask(lean_object* v_00_u03b5_3474_){
_start:
{
lean_object* v___x_3475_; 
v___x_3475_ = lean_obj_once(&l_Std_Async_EAsync_instMonadAwaitTask___closed__0, &l_Std_Async_EAsync_instMonadAwaitTask___closed__0_once, _init_l_Std_Async_EAsync_instMonadAwaitTask___closed__0);
return v___x_3475_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0(lean_object* v_00_u03b1_3476_, lean_object* v_t_3477_){
_start:
{
lean_object* v___x_3479_; 
v___x_3479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3479_, 0, v_t_3477_);
return v___x_3479_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0___boxed(lean_object* v_00_u03b1_3480_, lean_object* v_t_3481_, lean_object* v___y_3482_){
_start:
{
lean_object* v_res_3483_; 
v_res_3483_ = l_Std_Async_EAsync_instMonadAwaitAsyncTaskError___lam__0(v_00_u03b1_3480_, v_t_3481_);
return v_res_3483_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1(lean_object* v___f_3486_, lean_object* v_00_u03b1_3487_, lean_object* v_t_3488_){
_start:
{
lean_object* v___x_3490_; lean_object* v___x_3491_; uint8_t v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; 
v___x_3490_ = l_IO_Promise_result_x21___redArg(v_t_3488_);
v___x_3491_ = lean_unsigned_to_nat(0u);
v___x_3492_ = 1;
v___x_3493_ = lean_task_map(v___f_3486_, v___x_3490_, v___x_3491_, v___x_3492_);
v___x_3494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3494_, 0, v___x_3493_);
return v___x_3494_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1___boxed(lean_object* v___f_3495_, lean_object* v_00_u03b1_3496_, lean_object* v_t_3497_, lean_object* v___y_3498_){
_start:
{
lean_object* v_res_3499_; 
v_res_3499_ = l_Std_Async_EAsync_instMonadAwaitPromise___redArg___lam__1(v___f_3495_, v_00_u03b1_3496_, v_t_3497_);
lean_dec(v_t_3497_);
return v_res_3499_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg(){
_start:
{
lean_object* v___f_3503_; 
v___f_3503_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAwaitPromise___redArg___closed__0));
return v___f_3503_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise___redArg___boxed(lean_object* v___dummy_3504_){
_start:
{
lean_object* v_res_3505_; 
v_res_3505_ = l_Std_Async_EAsync_instMonadAwaitPromise___redArg();
return v_res_3505_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadAwaitPromise___closed__0(void){
_start:
{
lean_object* v___x_3506_; 
v___x_3506_ = l_Std_Async_EAsync_instMonadAwaitPromise___redArg();
return v___x_3506_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAwaitPromise(lean_object* v_00_u03b5_3507_){
_start:
{
lean_object* v___x_3508_; 
v___x_3508_ = lean_obj_once(&l_Std_Async_EAsync_instMonadAwaitPromise___closed__0, &l_Std_Async_EAsync_instMonadAwaitPromise___closed__0_once, _init_l_Std_Async_EAsync_instMonadAwaitPromise___closed__0);
return v___x_3508_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1(lean_object* v___f_3509_, lean_object* v_00_u03b1_3510_, lean_object* v_t_3511_, lean_object* v_prio_3512_){
_start:
{
lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; uint8_t v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; 
v___x_3514_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_3514_, 0, lean_box(0));
lean_closure_set(v___x_3514_, 1, v_t_3511_);
v___x_3515_ = lean_io_as_task(v___x_3514_, v_prio_3512_);
v___x_3516_ = lean_unsigned_to_nat(0u);
v___x_3517_ = 1;
v___x_3518_ = lean_task_bind(v___x_3515_, v___f_3509_, v___x_3516_, v___x_3517_);
v___x_3519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3519_, 0, v___x_3518_);
v___x_3520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3520_, 0, v___x_3519_);
return v___x_3520_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1___boxed(lean_object* v___f_3521_, lean_object* v_00_u03b1_3522_, lean_object* v_t_3523_, lean_object* v_prio_3524_, lean_object* v___y_3525_){
_start:
{
lean_object* v_res_3526_; 
v_res_3526_ = l_Std_Async_EAsync_instMonadAsyncETask___redArg___lam__1(v___f_3521_, v_00_u03b1_3522_, v_t_3523_, v_prio_3524_);
return v_res_3526_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg(){
_start:
{
lean_object* v___f_3530_; 
v___f_3530_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncETask___redArg___closed__0));
return v___f_3530_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask___redArg___boxed(lean_object* v___dummy_3531_){
_start:
{
lean_object* v_res_3532_; 
v_res_3532_ = l_Std_Async_EAsync_instMonadAsyncETask___redArg();
return v_res_3532_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadAsyncETask___closed__0(void){
_start:
{
lean_object* v___x_3533_; 
v___x_3533_ = l_Std_Async_EAsync_instMonadAsyncETask___redArg();
return v___x_3533_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncETask(lean_object* v_00_u03b5_3534_){
_start:
{
lean_object* v___x_3535_; 
v___x_3535_ = lean_obj_once(&l_Std_Async_EAsync_instMonadAsyncETask___closed__0, &l_Std_Async_EAsync_instMonadAsyncETask___closed__0_once, _init_l_Std_Async_EAsync_instMonadAsyncETask___closed__0);
return v___x_3535_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__0(lean_object* v_x_3536_){
_start:
{
if (lean_obj_tag(v_x_3536_) == 0)
{
lean_object* v_a_3537_; lean_object* v___x_3538_; 
v_a_3537_ = lean_ctor_get(v_x_3536_, 0);
lean_inc(v_a_3537_);
lean_dec_ref_known(v_x_3536_, 1);
v___x_3538_ = lean_task_pure(v_a_3537_);
return v___x_3538_;
}
else
{
lean_object* v_a_3539_; 
v_a_3539_ = lean_ctor_get(v_x_3536_, 0);
lean_inc_ref(v_a_3539_);
lean_dec_ref_known(v_x_3536_, 1);
return v_a_3539_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1(lean_object* v___f_3540_, lean_object* v_00_u03b1_3541_, lean_object* v_t_3542_, lean_object* v_prio_3543_){
_start:
{
lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; uint8_t v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3545_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_3545_, 0, lean_box(0));
lean_closure_set(v___x_3545_, 1, v_t_3542_);
v___x_3546_ = lean_io_as_task(v___x_3545_, v_prio_3543_);
v___x_3547_ = lean_unsigned_to_nat(0u);
v___x_3548_ = 1;
v___x_3549_ = lean_task_bind(v___x_3546_, v___f_3540_, v___x_3547_, v___x_3548_);
v___x_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3550_, 0, v___x_3549_);
v___x_3551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3551_, 0, v___x_3550_);
return v___x_3551_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1___boxed(lean_object* v___f_3552_, lean_object* v_00_u03b1_3553_, lean_object* v_t_3554_, lean_object* v_prio_3555_, lean_object* v___y_3556_){
_start:
{
lean_object* v_res_3557_; 
v_res_3557_ = l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___lam__1(v___f_3552_, v_00_u03b1_3553_, v_t_3554_, v_prio_3555_);
return v_res_3557_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0(lean_object* v_00_u03b1_3562_, lean_object* v_x_3563_){
_start:
{
lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; 
v___x_3565_ = lean_apply_1(v_x_3563_, lean_box(0));
v___x_3566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3566_, 0, v___x_3565_);
v___x_3567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3566_);
return v___x_3567_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0___boxed(lean_object* v_00_u03b1_3568_, lean_object* v_x_3569_, lean_object* v___y_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___lam__0(v_00_u03b1_3568_, v_x_3569_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg(){
_start:
{
lean_object* v___f_3574_; 
v___f_3574_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___closed__0));
return v___f_3574_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___boxed(lean_object* v___dummy_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l_Std_Async_EAsync_instMonadLiftBaseIO___redArg();
return v_res_3576_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseIO(lean_object* v_00_u03b5_3577_){
_start:
{
lean_object* v___f_3578_; 
v___f_3578_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftBaseIO___redArg___closed__0));
return v___f_3578_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0(lean_object* v_00_u03b1_3579_, lean_object* v_x_3580_){
_start:
{
lean_object* v_val_3583_; lean_object* v___x_3585_; 
v___x_3585_ = lean_apply_1(v_x_3580_, lean_box(0));
if (lean_obj_tag(v___x_3585_) == 0)
{
lean_object* v_a_3586_; lean_object* v___x_3588_; uint8_t v_isShared_3589_; uint8_t v_isSharedCheck_3593_; 
v_a_3586_ = lean_ctor_get(v___x_3585_, 0);
v_isSharedCheck_3593_ = !lean_is_exclusive(v___x_3585_);
if (v_isSharedCheck_3593_ == 0)
{
v___x_3588_ = v___x_3585_;
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
else
{
lean_inc(v_a_3586_);
lean_dec(v___x_3585_);
v___x_3588_ = lean_box(0);
v_isShared_3589_ = v_isSharedCheck_3593_;
goto v_resetjp_3587_;
}
v_resetjp_3587_:
{
lean_object* v___x_3591_; 
if (v_isShared_3589_ == 0)
{
lean_ctor_set_tag(v___x_3588_, 1);
v___x_3591_ = v___x_3588_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v_a_3586_);
v___x_3591_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
v_val_3583_ = v___x_3591_;
goto v___jp_3582_;
}
}
}
else
{
lean_object* v_a_3594_; lean_object* v___x_3596_; uint8_t v_isShared_3597_; uint8_t v_isSharedCheck_3601_; 
v_a_3594_ = lean_ctor_get(v___x_3585_, 0);
v_isSharedCheck_3601_ = !lean_is_exclusive(v___x_3585_);
if (v_isSharedCheck_3601_ == 0)
{
v___x_3596_ = v___x_3585_;
v_isShared_3597_ = v_isSharedCheck_3601_;
goto v_resetjp_3595_;
}
else
{
lean_inc(v_a_3594_);
lean_dec(v___x_3585_);
v___x_3596_ = lean_box(0);
v_isShared_3597_ = v_isSharedCheck_3601_;
goto v_resetjp_3595_;
}
v_resetjp_3595_:
{
lean_object* v___x_3599_; 
if (v_isShared_3597_ == 0)
{
lean_ctor_set_tag(v___x_3596_, 0);
v___x_3599_ = v___x_3596_;
goto v_reusejp_3598_;
}
else
{
lean_object* v_reuseFailAlloc_3600_; 
v_reuseFailAlloc_3600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3600_, 0, v_a_3594_);
v___x_3599_ = v_reuseFailAlloc_3600_;
goto v_reusejp_3598_;
}
v_reusejp_3598_:
{
v_val_3583_ = v___x_3599_;
goto v___jp_3582_;
}
}
}
v___jp_3582_:
{
lean_object* v___x_3584_; 
v___x_3584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3584_, 0, v_val_3583_);
return v___x_3584_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0___boxed(lean_object* v_00_u03b1_3602_, lean_object* v_x_3603_, lean_object* v___y_3604_){
_start:
{
lean_object* v_res_3605_; 
v_res_3605_ = l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___lam__0(v_00_u03b1_3602_, v_x_3603_);
return v_res_3605_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg(){
_start:
{
lean_object* v___f_3608_; 
v___f_3608_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___closed__0));
return v___f_3608_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___boxed(lean_object* v___dummy_3609_){
_start:
{
lean_object* v_res_3610_; 
v_res_3610_ = l_Std_Async_EAsync_instMonadLiftEIO__1___redArg();
return v_res_3610_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftEIO__1(lean_object* v_00_u03b5_3611_){
_start:
{
lean_object* v___f_3612_; 
v___f_3612_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftEIO__1___redArg___closed__0));
return v___f_3612_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1(lean_object* v___f_3613_, lean_object* v_00_u03b1_3614_, lean_object* v_x_3615_){
_start:
{
lean_object* v___x_3617_; uint8_t v___x_3618_; lean_object* v___x_3619_; 
v___x_3617_ = lean_unsigned_to_nat(0u);
v___x_3618_ = 1;
v___x_3619_ = lean_apply_1(v_x_3615_, lean_box(0));
if (lean_obj_tag(v___x_3619_) == 0)
{
lean_object* v_a_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3628_; 
lean_dec_ref(v___f_3613_);
v_a_3620_ = lean_ctor_get(v___x_3619_, 0);
v_isSharedCheck_3628_ = !lean_is_exclusive(v___x_3619_);
if (v_isSharedCheck_3628_ == 0)
{
v___x_3622_ = v___x_3619_;
v_isShared_3623_ = v_isSharedCheck_3628_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_a_3620_);
lean_dec(v___x_3619_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3628_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v___x_3624_; lean_object* v___x_3626_; 
v___x_3624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3624_, 0, v_a_3620_);
if (v_isShared_3623_ == 0)
{
lean_ctor_set(v___x_3622_, 0, v___x_3624_);
v___x_3626_ = v___x_3622_;
goto v_reusejp_3625_;
}
else
{
lean_object* v_reuseFailAlloc_3627_; 
v_reuseFailAlloc_3627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3627_, 0, v___x_3624_);
v___x_3626_ = v_reuseFailAlloc_3627_;
goto v_reusejp_3625_;
}
v_reusejp_3625_:
{
return v___x_3626_;
}
}
}
else
{
lean_object* v_a_3629_; lean_object* v___x_3631_; uint8_t v_isShared_3632_; uint8_t v_isSharedCheck_3637_; 
v_a_3629_ = lean_ctor_get(v___x_3619_, 0);
v_isSharedCheck_3637_ = !lean_is_exclusive(v___x_3619_);
if (v_isSharedCheck_3637_ == 0)
{
v___x_3631_ = v___x_3619_;
v_isShared_3632_ = v_isSharedCheck_3637_;
goto v_resetjp_3630_;
}
else
{
lean_inc(v_a_3629_);
lean_dec(v___x_3619_);
v___x_3631_ = lean_box(0);
v_isShared_3632_ = v_isSharedCheck_3637_;
goto v_resetjp_3630_;
}
v_resetjp_3630_:
{
lean_object* v___x_3633_; lean_object* v___x_3635_; 
v___x_3633_ = lean_task_map(v___f_3613_, v_a_3629_, v___x_3617_, v___x_3618_);
if (v_isShared_3632_ == 0)
{
lean_ctor_set(v___x_3631_, 0, v___x_3633_);
v___x_3635_ = v___x_3631_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3636_; 
v_reuseFailAlloc_3636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3636_, 0, v___x_3633_);
v___x_3635_ = v_reuseFailAlloc_3636_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
return v___x_3635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1___boxed(lean_object* v___f_3638_, lean_object* v_00_u03b1_3639_, lean_object* v_x_3640_, lean_object* v___y_3641_){
_start:
{
lean_object* v_res_3642_; 
v_res_3642_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___lam__1(v___f_3638_, v_00_u03b1_3639_, v_x_3640_);
return v_res_3642_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg(){
_start:
{
lean_object* v___f_3646_; 
v___f_3646_ = ((lean_object*)(l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___closed__0));
return v___f_3646_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg___boxed(lean_object* v___dummy_3647_){
_start:
{
lean_object* v_res_3648_; 
v_res_3648_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
return v_res_3648_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0(void){
_start:
{
lean_object* v___x_3649_; 
v___x_3649_ = l_Std_Async_EAsync_instMonadLiftBaseAsync___redArg();
return v___x_3649_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instMonadLiftBaseAsync(lean_object* v_00_u03b5_3650_){
_start:
{
lean_object* v___x_3651_; 
v___x_3651_ = lean_obj_once(&l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0, &l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0_once, _init_l_Std_Async_EAsync_instMonadLiftBaseAsync___closed__0);
return v___x_3651_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___redArg___boxed(lean_object* v_next_3652_, lean_object* v_f_3653_, lean_object* v_prio_3654_, lean_object* v_promise_3655_, lean_object* v_c_3656_, lean_object* v_r_3657_, lean_object* v_a_3658_){
_start:
{
lean_object* v_res_3659_; 
v_res_3659_ = l_Std_Async_EAsync_forInCursorAsync___redArg(v_next_3652_, v_f_3653_, v_prio_3654_, v_promise_3655_, v_c_3656_, v_r_3657_);
return v_res_3659_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___redArg(lean_object* v_next_3660_, lean_object* v_f_3661_, lean_object* v_prio_3662_, lean_object* v_promise_3663_, lean_object* v_c_3664_, lean_object* v_r_3665_){
_start:
{
if (lean_obj_tag(v_r_3665_) == 0)
{
lean_object* v_a_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3675_; 
lean_dec(v_c_3664_);
lean_dec(v_prio_3662_);
lean_dec_ref(v_f_3661_);
lean_dec_ref(v_next_3660_);
v_a_3667_ = lean_ctor_get(v_r_3665_, 0);
v_isSharedCheck_3675_ = !lean_is_exclusive(v_r_3665_);
if (v_isSharedCheck_3675_ == 0)
{
v___x_3669_ = v_r_3665_;
v_isShared_3670_ = v_isSharedCheck_3675_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_a_3667_);
lean_dec(v_r_3665_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3675_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3674_; 
v_reuseFailAlloc_3674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3674_, 0, v_a_3667_);
v___x_3672_ = v_reuseFailAlloc_3674_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; 
v___x_3673_ = lean_io_promise_resolve(v___x_3672_, v_promise_3663_);
lean_dec(v_promise_3663_);
return v___x_3673_;
}
}
}
else
{
lean_object* v_a_3676_; lean_object* v___x_3678_; uint8_t v_isShared_3679_; uint8_t v_isSharedCheck_3704_; 
v_a_3676_ = lean_ctor_get(v_r_3665_, 0);
v_isSharedCheck_3704_ = !lean_is_exclusive(v_r_3665_);
if (v_isSharedCheck_3704_ == 0)
{
v___x_3678_ = v_r_3665_;
v_isShared_3679_ = v_isSharedCheck_3704_;
goto v_resetjp_3677_;
}
else
{
lean_inc(v_a_3676_);
lean_dec(v_r_3665_);
v___x_3678_ = lean_box(0);
v_isShared_3679_ = v_isSharedCheck_3704_;
goto v_resetjp_3677_;
}
v_resetjp_3677_:
{
if (lean_obj_tag(v_a_3676_) == 0)
{
lean_object* v_a_3680_; lean_object* v___x_3682_; 
lean_dec(v_c_3664_);
lean_dec(v_prio_3662_);
lean_dec_ref(v_f_3661_);
lean_dec_ref(v_next_3660_);
v_a_3680_ = lean_ctor_get(v_a_3676_, 0);
lean_inc(v_a_3680_);
lean_dec_ref_known(v_a_3676_, 1);
if (v_isShared_3679_ == 0)
{
lean_ctor_set(v___x_3678_, 0, v_a_3680_);
v___x_3682_ = v___x_3678_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v_a_3680_);
v___x_3682_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
lean_object* v___x_3683_; 
v___x_3683_ = lean_io_promise_resolve(v___x_3682_, v_promise_3663_);
lean_dec(v_promise_3663_);
return v___x_3683_;
}
}
else
{
lean_object* v_a_3685_; lean_object* v___x_3686_; 
v_a_3685_ = lean_ctor_get(v_a_3676_, 0);
lean_inc(v_a_3685_);
lean_dec_ref_known(v_a_3676_, 1);
lean_inc_ref(v_next_3660_);
v___x_3686_ = lean_apply_1(v_next_3660_, v_c_3664_);
if (lean_obj_tag(v___x_3686_) == 0)
{
lean_object* v___x_3688_; 
lean_dec(v_prio_3662_);
lean_dec_ref(v_f_3661_);
lean_dec_ref(v_next_3660_);
if (v_isShared_3679_ == 0)
{
lean_ctor_set(v___x_3678_, 0, v_a_3685_);
v___x_3688_ = v___x_3678_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_a_3685_);
v___x_3688_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
lean_object* v___x_3689_; 
v___x_3689_ = lean_io_promise_resolve(v___x_3688_, v_promise_3663_);
lean_dec(v_promise_3663_);
return v___x_3689_;
}
}
else
{
lean_object* v_val_3691_; lean_object* v_fst_3692_; lean_object* v_snd_3693_; lean_object* v___x_3694_; 
lean_del_object(v___x_3678_);
v_val_3691_ = lean_ctor_get(v___x_3686_, 0);
lean_inc(v_val_3691_);
lean_dec_ref_known(v___x_3686_, 1);
v_fst_3692_ = lean_ctor_get(v_val_3691_, 0);
lean_inc(v_fst_3692_);
v_snd_3693_ = lean_ctor_get(v_val_3691_, 1);
lean_inc(v_snd_3693_);
lean_dec(v_val_3691_);
lean_inc_ref(v_f_3661_);
v___x_3694_ = lean_apply_3(v_f_3661_, v_fst_3692_, v_a_3685_, lean_box(0));
if (lean_obj_tag(v___x_3694_) == 0)
{
lean_object* v_a_3695_; 
v_a_3695_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_a_3695_);
lean_dec_ref_known(v___x_3694_, 1);
v_c_3664_ = v_snd_3693_;
v_r_3665_ = v_a_3695_;
goto _start;
}
else
{
lean_object* v_a_3697_; uint8_t v___x_3698_; 
v_a_3697_ = lean_ctor_get(v___x_3694_, 0);
lean_inc_ref(v_a_3697_);
lean_dec_ref_known(v___x_3694_, 1);
v___x_3698_ = lean_io_get_task_state(v_a_3697_);
if (v___x_3698_ == 2)
{
lean_object* v___x_3699_; 
v___x_3699_ = lean_task_get_own(v_a_3697_);
v_c_3664_ = v_snd_3693_;
v_r_3665_ = v___x_3699_;
goto _start;
}
else
{
uint8_t v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3701_ = 0;
lean_inc(v_prio_3662_);
v___x_3702_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___redArg___boxed), 7, 5);
lean_closure_set(v___x_3702_, 0, v_next_3660_);
lean_closure_set(v___x_3702_, 1, v_f_3661_);
lean_closure_set(v___x_3702_, 2, v_prio_3662_);
lean_closure_set(v___x_3702_, 3, v_promise_3663_);
lean_closure_set(v___x_3702_, 4, v_snd_3693_);
v___x_3703_ = l_BaseIO_chainTask___redArg(v_a_3697_, v___x_3702_, v_prio_3662_, v___x_3701_);
return v___x_3703_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync(lean_object* v_00_u03b5_3705_, lean_object* v_00_u03c3_3706_, lean_object* v_00_u03b1_3707_, lean_object* v_00_u03b2_3708_, lean_object* v_next_3709_, lean_object* v_f_3710_, lean_object* v_prio_3711_, lean_object* v_promise_3712_, lean_object* v_c_3713_, lean_object* v_r_3714_){
_start:
{
lean_object* v___x_3716_; 
v___x_3716_ = l_Std_Async_EAsync_forInCursorAsync___redArg(v_next_3709_, v_f_3710_, v_prio_3711_, v_promise_3712_, v_c_3713_, v_r_3714_);
return v___x_3716_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorAsync___boxed(lean_object* v_00_u03b5_3717_, lean_object* v_00_u03c3_3718_, lean_object* v_00_u03b1_3719_, lean_object* v_00_u03b2_3720_, lean_object* v_next_3721_, lean_object* v_f_3722_, lean_object* v_prio_3723_, lean_object* v_promise_3724_, lean_object* v_c_3725_, lean_object* v_r_3726_, lean_object* v_a_3727_){
_start:
{
lean_object* v_res_3728_; 
v_res_3728_ = l_Std_Async_EAsync_forInCursorAsync(v_00_u03b5_3717_, v_00_u03c3_3718_, v_00_u03b1_3719_, v_00_u03b2_3720_, v_next_3721_, v_f_3722_, v_prio_3723_, v_promise_3724_, v_c_3725_, v_r_3726_);
return v_res_3728_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___redArg(lean_object* v_next_3729_, lean_object* v_f_3730_, lean_object* v_prio_3731_, lean_object* v_c_3732_, lean_object* v_b_3733_){
_start:
{
lean_object* v___x_3735_; 
lean_inc_ref(v_next_3729_);
v___x_3735_ = lean_apply_1(v_next_3729_, v_c_3732_);
if (lean_obj_tag(v___x_3735_) == 0)
{
lean_object* v___x_3736_; lean_object* v___x_3737_; 
lean_dec(v_prio_3731_);
lean_dec_ref(v_f_3730_);
lean_dec_ref(v_next_3729_);
v___x_3736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3736_, 0, v_b_3733_);
v___x_3737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3737_, 0, v___x_3736_);
return v___x_3737_;
}
else
{
lean_object* v_val_3738_; lean_object* v___x_3740_; uint8_t v_isShared_3741_; uint8_t v_isSharedCheck_3781_; 
v_val_3738_ = lean_ctor_get(v___x_3735_, 0);
v_isSharedCheck_3781_ = !lean_is_exclusive(v___x_3735_);
if (v_isSharedCheck_3781_ == 0)
{
v___x_3740_ = v___x_3735_;
v_isShared_3741_ = v_isSharedCheck_3781_;
goto v_resetjp_3739_;
}
else
{
lean_inc(v_val_3738_);
lean_dec(v___x_3735_);
v___x_3740_ = lean_box(0);
v_isShared_3741_ = v_isSharedCheck_3781_;
goto v_resetjp_3739_;
}
v_resetjp_3739_:
{
lean_object* v_fst_3742_; lean_object* v_snd_3743_; lean_object* v_e_3745_; lean_object* v_b_3751_; lean_object* v___x_3754_; 
v_fst_3742_ = lean_ctor_get(v_val_3738_, 0);
lean_inc(v_fst_3742_);
v_snd_3743_ = lean_ctor_get(v_val_3738_, 1);
lean_inc(v_snd_3743_);
lean_dec(v_val_3738_);
lean_inc_ref(v_f_3730_);
v___x_3754_ = lean_apply_3(v_f_3730_, v_fst_3742_, v_b_3733_, lean_box(0));
if (lean_obj_tag(v___x_3754_) == 0)
{
lean_object* v_a_3755_; 
v_a_3755_ = lean_ctor_get(v___x_3754_, 0);
lean_inc(v_a_3755_);
lean_dec_ref_known(v___x_3754_, 1);
if (lean_obj_tag(v_a_3755_) == 0)
{
lean_object* v_a_3756_; 
lean_dec(v_snd_3743_);
lean_dec(v_prio_3731_);
lean_dec_ref(v_f_3730_);
lean_dec_ref(v_next_3729_);
v_a_3756_ = lean_ctor_get(v_a_3755_, 0);
lean_inc(v_a_3756_);
lean_dec_ref_known(v_a_3755_, 1);
v_e_3745_ = v_a_3756_;
goto v___jp_3744_;
}
else
{
lean_object* v_a_3757_; 
lean_del_object(v___x_3740_);
v_a_3757_ = lean_ctor_get(v_a_3755_, 0);
lean_inc(v_a_3757_);
lean_dec_ref_known(v_a_3755_, 1);
if (lean_obj_tag(v_a_3757_) == 0)
{
lean_object* v_a_3758_; 
lean_dec(v_snd_3743_);
lean_dec(v_prio_3731_);
lean_dec_ref(v_f_3730_);
lean_dec_ref(v_next_3729_);
v_a_3758_ = lean_ctor_get(v_a_3757_, 0);
lean_inc(v_a_3758_);
lean_dec_ref_known(v_a_3757_, 1);
v_b_3751_ = v_a_3758_;
goto v___jp_3750_;
}
else
{
lean_object* v_a_3759_; 
v_a_3759_ = lean_ctor_get(v_a_3757_, 0);
lean_inc(v_a_3759_);
lean_dec_ref_known(v_a_3757_, 1);
v_c_3732_ = v_snd_3743_;
v_b_3733_ = v_a_3759_;
goto _start;
}
}
}
else
{
lean_object* v_a_3761_; lean_object* v___x_3763_; uint8_t v_isShared_3764_; uint8_t v_isSharedCheck_3780_; 
v_a_3761_ = lean_ctor_get(v___x_3754_, 0);
v_isSharedCheck_3780_ = !lean_is_exclusive(v___x_3754_);
if (v_isSharedCheck_3780_ == 0)
{
v___x_3763_ = v___x_3754_;
v_isShared_3764_ = v_isSharedCheck_3780_;
goto v_resetjp_3762_;
}
else
{
lean_inc(v_a_3761_);
lean_dec(v___x_3754_);
v___x_3763_ = lean_box(0);
v_isShared_3764_ = v_isSharedCheck_3780_;
goto v_resetjp_3762_;
}
v_resetjp_3762_:
{
uint8_t v___x_3765_; 
v___x_3765_ = lean_io_get_task_state(v_a_3761_);
if (v___x_3765_ == 2)
{
lean_object* v___x_3766_; 
lean_del_object(v___x_3763_);
v___x_3766_ = lean_task_get_own(v_a_3761_);
if (lean_obj_tag(v___x_3766_) == 0)
{
lean_object* v_a_3767_; 
lean_dec(v_snd_3743_);
lean_dec(v_prio_3731_);
lean_dec_ref(v_f_3730_);
lean_dec_ref(v_next_3729_);
v_a_3767_ = lean_ctor_get(v___x_3766_, 0);
lean_inc(v_a_3767_);
lean_dec_ref_known(v___x_3766_, 1);
v_e_3745_ = v_a_3767_;
goto v___jp_3744_;
}
else
{
lean_object* v_a_3768_; 
lean_del_object(v___x_3740_);
v_a_3768_ = lean_ctor_get(v___x_3766_, 0);
lean_inc(v_a_3768_);
lean_dec_ref_known(v___x_3766_, 1);
if (lean_obj_tag(v_a_3768_) == 0)
{
lean_object* v_a_3769_; 
lean_dec(v_snd_3743_);
lean_dec(v_prio_3731_);
lean_dec_ref(v_f_3730_);
lean_dec_ref(v_next_3729_);
v_a_3769_ = lean_ctor_get(v_a_3768_, 0);
lean_inc(v_a_3769_);
lean_dec_ref_known(v_a_3768_, 1);
v_b_3751_ = v_a_3769_;
goto v___jp_3750_;
}
else
{
lean_object* v_a_3770_; 
v_a_3770_ = lean_ctor_get(v_a_3768_, 0);
lean_inc(v_a_3770_);
lean_dec_ref_known(v_a_3768_, 1);
v_c_3732_ = v_snd_3743_;
v_b_3733_ = v_a_3770_;
goto _start;
}
}
}
else
{
uint8_t v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3778_; 
lean_del_object(v___x_3740_);
v___x_3772_ = 0;
v___x_3773_ = lean_io_promise_new();
lean_inc(v___x_3773_);
lean_inc(v_prio_3731_);
v___x_3774_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_forInCursorAsync___boxed), 11, 9);
lean_closure_set(v___x_3774_, 0, lean_box(0));
lean_closure_set(v___x_3774_, 1, lean_box(0));
lean_closure_set(v___x_3774_, 2, lean_box(0));
lean_closure_set(v___x_3774_, 3, lean_box(0));
lean_closure_set(v___x_3774_, 4, v_next_3729_);
lean_closure_set(v___x_3774_, 5, v_f_3730_);
lean_closure_set(v___x_3774_, 6, v_prio_3731_);
lean_closure_set(v___x_3774_, 7, v___x_3773_);
lean_closure_set(v___x_3774_, 8, v_snd_3743_);
v___x_3775_ = l_BaseIO_chainTask___redArg(v_a_3761_, v___x_3774_, v_prio_3731_, v___x_3772_);
v___x_3776_ = l_IO_Promise_result_x21___redArg(v___x_3773_);
lean_dec(v___x_3773_);
if (v_isShared_3764_ == 0)
{
lean_ctor_set(v___x_3763_, 0, v___x_3776_);
v___x_3778_ = v___x_3763_;
goto v_reusejp_3777_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v___x_3776_);
v___x_3778_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3777_;
}
v_reusejp_3777_:
{
return v___x_3778_;
}
}
}
}
v___jp_3744_:
{
lean_object* v___x_3747_; 
if (v_isShared_3741_ == 0)
{
lean_ctor_set_tag(v___x_3740_, 0);
lean_ctor_set(v___x_3740_, 0, v_e_3745_);
v___x_3747_ = v___x_3740_;
goto v_reusejp_3746_;
}
else
{
lean_object* v_reuseFailAlloc_3749_; 
v_reuseFailAlloc_3749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3749_, 0, v_e_3745_);
v___x_3747_ = v_reuseFailAlloc_3749_;
goto v_reusejp_3746_;
}
v_reusejp_3746_:
{
lean_object* v___x_3748_; 
v___x_3748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3747_);
return v___x_3748_;
}
}
v___jp_3750_:
{
lean_object* v___x_3752_; lean_object* v___x_3753_; 
v___x_3752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3752_, 0, v_b_3751_);
v___x_3753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3752_);
return v___x_3753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___redArg___boxed(lean_object* v_next_3782_, lean_object* v_f_3783_, lean_object* v_prio_3784_, lean_object* v_c_3785_, lean_object* v_b_3786_, lean_object* v_a_3787_){
_start:
{
lean_object* v_res_3788_; 
v_res_3788_ = l_Std_Async_EAsync_forInCursorSync___redArg(v_next_3782_, v_f_3783_, v_prio_3784_, v_c_3785_, v_b_3786_);
return v_res_3788_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync(lean_object* v_00_u03b5_3789_, lean_object* v_00_u03c3_3790_, lean_object* v_00_u03b1_3791_, lean_object* v_00_u03b2_3792_, lean_object* v_next_3793_, lean_object* v_f_3794_, lean_object* v_prio_3795_, lean_object* v_c_3796_, lean_object* v_b_3797_){
_start:
{
lean_object* v___x_3799_; 
v___x_3799_ = l_Std_Async_EAsync_forInCursorSync___redArg(v_next_3793_, v_f_3794_, v_prio_3795_, v_c_3796_, v_b_3797_);
return v___x_3799_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursorSync___boxed(lean_object* v_00_u03b5_3800_, lean_object* v_00_u03c3_3801_, lean_object* v_00_u03b1_3802_, lean_object* v_00_u03b2_3803_, lean_object* v_next_3804_, lean_object* v_f_3805_, lean_object* v_prio_3806_, lean_object* v_c_3807_, lean_object* v_b_3808_, lean_object* v_a_3809_){
_start:
{
lean_object* v_res_3810_; 
v_res_3810_ = l_Std_Async_EAsync_forInCursorSync(v_00_u03b5_3800_, v_00_u03c3_3801_, v_00_u03b1_3802_, v_00_u03b2_3803_, v_next_3804_, v_f_3805_, v_prio_3806_, v_c_3807_, v_b_3808_);
return v_res_3810_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___redArg(lean_object* v_c_3811_, lean_object* v_next_3812_, lean_object* v_init_3813_, lean_object* v_f_3814_, lean_object* v_prio_3815_){
_start:
{
lean_object* v___x_3817_; 
v___x_3817_ = l_Std_Async_EAsync_forInCursorSync___redArg(v_next_3812_, v_f_3814_, v_prio_3815_, v_c_3811_, v_init_3813_);
return v___x_3817_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___redArg___boxed(lean_object* v_c_3818_, lean_object* v_next_3819_, lean_object* v_init_3820_, lean_object* v_f_3821_, lean_object* v_prio_3822_, lean_object* v_a_3823_){
_start:
{
lean_object* v_res_3824_; 
v_res_3824_ = l_Std_Async_EAsync_forInCursor___redArg(v_c_3818_, v_next_3819_, v_init_3820_, v_f_3821_, v_prio_3822_);
return v_res_3824_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor(lean_object* v_00_u03b5_3825_, lean_object* v_00_u03c3_3826_, lean_object* v_00_u03b1_3827_, lean_object* v_00_u03b2_3828_, lean_object* v_c_3829_, lean_object* v_next_3830_, lean_object* v_init_3831_, lean_object* v_f_3832_, lean_object* v_prio_3833_){
_start:
{
lean_object* v___x_3835_; 
v___x_3835_ = l_Std_Async_EAsync_forInCursorSync___redArg(v_next_3830_, v_f_3832_, v_prio_3833_, v_c_3829_, v_init_3831_);
return v___x_3835_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forInCursor___boxed(lean_object* v_00_u03b5_3836_, lean_object* v_00_u03c3_3837_, lean_object* v_00_u03b1_3838_, lean_object* v_00_u03b2_3839_, lean_object* v_c_3840_, lean_object* v_next_3841_, lean_object* v_init_3842_, lean_object* v_f_3843_, lean_object* v_prio_3844_, lean_object* v_a_3845_){
_start:
{
lean_object* v_res_3846_; 
v_res_3846_ = l_Std_Async_EAsync_forInCursor(v_00_u03b5_3836_, v_00_u03c3_3837_, v_00_u03b1_3838_, v_00_u03b2_3839_, v_c_3840_, v_next_3841_, v_init_3842_, v_f_3843_, v_prio_3844_);
return v_res_3846_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg___lam__0(lean_object* v___x_3847_, lean_object* v_x_3848_){
_start:
{
lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3847_);
lean_ctor_set(v___x_3849_, 1, v___x_3847_);
v___x_3850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3849_);
return v___x_3850_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg(lean_object* v_init_3853_, lean_object* v_f_3854_, lean_object* v_prio_3855_){
_start:
{
lean_object* v___x_3857_; lean_object* v___f_3858_; lean_object* v___x_3859_; 
v___x_3857_ = lean_box(0);
v___f_3858_ = ((lean_object*)(l_Std_Async_EAsync_forIn___redArg___closed__0));
v___x_3859_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3858_, v_f_3854_, v_prio_3855_, v___x_3857_, v_init_3853_);
return v___x_3859_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___redArg___boxed(lean_object* v_init_3860_, lean_object* v_f_3861_, lean_object* v_prio_3862_, lean_object* v_a_3863_){
_start:
{
lean_object* v_res_3864_; 
v_res_3864_ = l_Std_Async_EAsync_forIn___redArg(v_init_3860_, v_f_3861_, v_prio_3862_);
return v_res_3864_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn(lean_object* v_00_u03b5_3865_, lean_object* v_00_u03b2_3866_, lean_object* v_init_3867_, lean_object* v_f_3868_, lean_object* v_prio_3869_){
_start:
{
lean_object* v___x_3871_; lean_object* v___f_3872_; lean_object* v___x_3873_; 
v___x_3871_ = lean_box(0);
v___f_3872_ = ((lean_object*)(l_Std_Async_EAsync_forIn___redArg___closed__0));
v___x_3873_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3872_, v_f_3868_, v_prio_3869_, v___x_3871_, v_init_3867_);
return v___x_3873_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_forIn___boxed(lean_object* v_00_u03b5_3874_, lean_object* v_00_u03b2_3875_, lean_object* v_init_3876_, lean_object* v_f_3877_, lean_object* v_prio_3878_, lean_object* v_a_3879_){
_start:
{
lean_object* v_res_3880_; 
v_res_3880_ = l_Std_Async_EAsync_forIn(v_00_u03b5_3874_, v_00_u03b2_3875_, v_init_3876_, v_f_3877_, v_prio_3878_);
return v_res_3880_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1(lean_object* v_00_u03b2_3881_, lean_object* v_x_3882_, lean_object* v_init_3883_, lean_object* v_f_3884_){
_start:
{
lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___f_3888_; lean_object* v___x_3889_; 
v___x_3886_ = lean_unsigned_to_nat(0u);
v___x_3887_ = lean_box(0);
v___f_3888_ = ((lean_object*)(l_Std_Async_EAsync_forIn___redArg___closed__0));
v___x_3889_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3888_, v_f_3884_, v___x_3886_, v___x_3887_, v_init_3883_);
return v___x_3889_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1___boxed(lean_object* v_00_u03b2_3890_, lean_object* v_x_3891_, lean_object* v_init_3892_, lean_object* v_f_3893_, lean_object* v___y_3894_){
_start:
{
lean_object* v_res_3895_; 
v_res_3895_ = l_Std_Async_EAsync_instForInLoopUnit___redArg___lam__1(v_00_u03b2_3890_, v_x_3891_, v_init_3892_, v_f_3893_);
return v_res_3895_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg(){
_start:
{
lean_object* v___f_3898_; 
v___f_3898_ = ((lean_object*)(l_Std_Async_EAsync_instForInLoopUnit___redArg___closed__0));
return v___f_3898_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit___redArg___boxed(lean_object* v___dummy_3899_){
_start:
{
lean_object* v_res_3900_; 
v_res_3900_ = l_Std_Async_EAsync_instForInLoopUnit___redArg();
return v_res_3900_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInLoopUnit(lean_object* v_00_u03b5_3901_){
_start:
{
lean_object* v___f_3902_; 
v___f_3902_ = ((lean_object*)(l_Std_Async_EAsync_instForInLoopUnit___redArg___closed__0));
return v___f_3902_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__0(lean_object* v_x_3903_){
_start:
{
if (lean_obj_tag(v_x_3903_) == 0)
{
lean_object* v___x_3904_; 
v___x_3904_ = lean_box(0);
return v___x_3904_;
}
else
{
lean_object* v_head_3905_; lean_object* v_tail_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3914_; 
v_head_3905_ = lean_ctor_get(v_x_3903_, 0);
v_tail_3906_ = lean_ctor_get(v_x_3903_, 1);
v_isSharedCheck_3914_ = !lean_is_exclusive(v_x_3903_);
if (v_isSharedCheck_3914_ == 0)
{
v___x_3908_ = v_x_3903_;
v_isShared_3909_ = v_isSharedCheck_3914_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_tail_3906_);
lean_inc(v_head_3905_);
lean_dec(v_x_3903_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3914_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3911_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set_tag(v___x_3908_, 0);
v___x_3911_ = v___x_3908_;
goto v_reusejp_3910_;
}
else
{
lean_object* v_reuseFailAlloc_3913_; 
v_reuseFailAlloc_3913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3913_, 0, v_head_3905_);
lean_ctor_set(v_reuseFailAlloc_3913_, 1, v_tail_3906_);
v___x_3911_ = v_reuseFailAlloc_3913_;
goto v_reusejp_3910_;
}
v_reusejp_3910_:
{
lean_object* v___x_3912_; 
v___x_3912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3912_, 0, v___x_3911_);
return v___x_3912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__1(lean_object* v___f_3915_, lean_object* v_00_u03b2_3916_, lean_object* v_xs_3917_, lean_object* v_init_3918_, lean_object* v_f_3919_){
_start:
{
lean_object* v___x_3921_; lean_object* v___x_3922_; 
v___x_3921_ = lean_unsigned_to_nat(0u);
v___x_3922_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3915_, v_f_3919_, v___x_3921_, v_xs_3917_, v_init_3918_);
return v___x_3922_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___lam__1___boxed(lean_object* v___f_3923_, lean_object* v_00_u03b2_3924_, lean_object* v_xs_3925_, lean_object* v_init_3926_, lean_object* v_f_3927_, lean_object* v___y_3928_){
_start:
{
lean_object* v_res_3929_; 
v_res_3929_ = l_Std_Async_EAsync_instForInList___redArg___lam__1(v___f_3923_, v_00_u03b2_3924_, v_xs_3925_, v_init_3926_, v_f_3927_);
return v_res_3929_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg(){
_start:
{
lean_object* v___f_3934_; 
v___f_3934_ = ((lean_object*)(l_Std_Async_EAsync_instForInList___redArg___closed__1));
return v___f_3934_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList___redArg___boxed(lean_object* v___dummy_3935_){
_start:
{
lean_object* v_res_3936_; 
v_res_3936_ = l_Std_Async_EAsync_instForInList___redArg();
return v_res_3936_;
}
}
static lean_object* _init_l_Std_Async_EAsync_instForInList___closed__0(void){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Std_Async_EAsync_instForInList___redArg();
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInList(lean_object* v_00_u03b5_3938_, lean_object* v_00_u03b1_3939_){
_start:
{
lean_object* v___x_3940_; 
v___x_3940_ = lean_obj_once(&l_Std_Async_EAsync_instForInList___closed__0, &l_Std_Async_EAsync_instForInList___closed__0_once, _init_l_Std_Async_EAsync_instForInList___closed__0);
return v___x_3940_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__0(lean_object* v_xs_3941_, lean_object* v_i_3942_){
_start:
{
lean_object* v___x_3943_; uint8_t v___x_3944_; 
v___x_3943_ = lean_array_get_size(v_xs_3941_);
v___x_3944_ = lean_nat_dec_lt(v_i_3942_, v___x_3943_);
if (v___x_3944_ == 0)
{
lean_object* v___x_3945_; 
v___x_3945_ = lean_box(0);
return v___x_3945_;
}
else
{
lean_object* v___x_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___x_3950_; 
v___x_3946_ = lean_array_fget_borrowed(v_xs_3941_, v_i_3942_);
v___x_3947_ = lean_unsigned_to_nat(1u);
v___x_3948_ = lean_nat_add(v_i_3942_, v___x_3947_);
lean_inc(v___x_3946_);
v___x_3949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3949_, 0, v___x_3946_);
lean_ctor_set(v___x_3949_, 1, v___x_3948_);
v___x_3950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3950_, 0, v___x_3949_);
return v___x_3950_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__0___boxed(lean_object* v_xs_3951_, lean_object* v_i_3952_){
_start:
{
lean_object* v_res_3953_; 
v_res_3953_ = l_Std_Async_EAsync_instForInArray___redArg___lam__0(v_xs_3951_, v_i_3952_);
lean_dec(v_i_3952_);
lean_dec_ref(v_xs_3951_);
return v_res_3953_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__1(lean_object* v_00_u03b2_3954_, lean_object* v_xs_3955_, lean_object* v_init_3956_, lean_object* v_f_3957_){
_start:
{
lean_object* v___f_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; 
v___f_3959_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instForInArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3959_, 0, v_xs_3955_);
v___x_3960_ = lean_unsigned_to_nat(0u);
v___x_3961_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3959_, v_f_3957_, v___x_3960_, v___x_3960_, v_init_3956_);
return v___x_3961_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___lam__1___boxed(lean_object* v_00_u03b2_3962_, lean_object* v_xs_3963_, lean_object* v_init_3964_, lean_object* v_f_3965_, lean_object* v___y_3966_){
_start:
{
lean_object* v_res_3967_; 
v_res_3967_ = l_Std_Async_EAsync_instForInArray___redArg___lam__1(v_00_u03b2_3962_, v_xs_3963_, v_init_3964_, v_f_3965_);
return v_res_3967_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg(){
_start:
{
lean_object* v___f_3970_; 
v___f_3970_ = ((lean_object*)(l_Std_Async_EAsync_instForInArray___redArg___closed__0));
return v___f_3970_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray___redArg___boxed(lean_object* v___dummy_3971_){
_start:
{
lean_object* v_res_3972_; 
v_res_3972_ = l_Std_Async_EAsync_instForInArray___redArg();
return v_res_3972_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInArray(lean_object* v_00_u03b5_3973_, lean_object* v_00_u03b1_3974_){
_start:
{
lean_object* v___f_3975_; 
v___f_3975_ = ((lean_object*)(l_Std_Async_EAsync_instForInArray___redArg___closed__0));
return v___f_3975_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0(lean_object* v_stop_3976_, lean_object* v_step_3977_, lean_object* v_i_3978_){
_start:
{
uint8_t v___x_3979_; 
v___x_3979_ = lean_nat_dec_lt(v_i_3978_, v_stop_3976_);
if (v___x_3979_ == 0)
{
lean_object* v___x_3980_; 
lean_dec(v_i_3978_);
v___x_3980_ = lean_box(0);
return v___x_3980_;
}
else
{
lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; 
v___x_3981_ = lean_nat_add(v_i_3978_, v_step_3977_);
v___x_3982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3982_, 0, v_i_3978_);
lean_ctor_set(v___x_3982_, 1, v___x_3981_);
v___x_3983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3983_, 0, v___x_3982_);
return v___x_3983_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0___boxed(lean_object* v_stop_3984_, lean_object* v_step_3985_, lean_object* v_i_3986_){
_start:
{
lean_object* v_res_3987_; 
v_res_3987_ = l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0(v_stop_3984_, v_step_3985_, v_i_3986_);
lean_dec(v_step_3985_);
lean_dec(v_stop_3984_);
return v_res_3987_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1(lean_object* v_00_u03b2_3988_, lean_object* v_r_3989_, lean_object* v_init_3990_, lean_object* v_f_3991_){
_start:
{
lean_object* v_start_3993_; lean_object* v_stop_3994_; lean_object* v_step_3995_; lean_object* v___f_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; 
v_start_3993_ = lean_ctor_get(v_r_3989_, 0);
lean_inc(v_start_3993_);
v_stop_3994_ = lean_ctor_get(v_r_3989_, 1);
lean_inc(v_stop_3994_);
v_step_3995_ = lean_ctor_get(v_r_3989_, 2);
lean_inc(v_step_3995_);
lean_dec_ref(v_r_3989_);
v___f_3996_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instForInRangeNat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3996_, 0, v_stop_3994_);
lean_closure_set(v___f_3996_, 1, v_step_3995_);
v___x_3997_ = lean_unsigned_to_nat(0u);
v___x_3998_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_3996_, v_f_3991_, v___x_3997_, v_start_3993_, v_init_3990_);
return v___x_3998_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1___boxed(lean_object* v_00_u03b2_3999_, lean_object* v_r_4000_, lean_object* v_init_4001_, lean_object* v_f_4002_, lean_object* v___y_4003_){
_start:
{
lean_object* v_res_4004_; 
v_res_4004_ = l_Std_Async_EAsync_instForInRangeNat___redArg___lam__1(v_00_u03b2_3999_, v_r_4000_, v_init_4001_, v_f_4002_);
return v_res_4004_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg(){
_start:
{
lean_object* v___f_4007_; 
v___f_4007_ = ((lean_object*)(l_Std_Async_EAsync_instForInRangeNat___redArg___closed__0));
return v___f_4007_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat___redArg___boxed(lean_object* v___dummy_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_Std_Async_EAsync_instForInRangeNat___redArg();
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRangeNat(lean_object* v_00_u03b5_4010_){
_start:
{
lean_object* v___f_4011_; 
v___f_4011_ = ((lean_object*)(l_Std_Async_EAsync_instForInRangeNat___redArg___closed__0));
return v___f_4011_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0(lean_object* v_upper_4012_, lean_object* v_i_4013_){
_start:
{
uint8_t v___x_4014_; 
v___x_4014_ = lean_nat_dec_lt(v_i_4013_, v_upper_4012_);
if (v___x_4014_ == 0)
{
lean_object* v___x_4015_; 
lean_dec(v_i_4013_);
v___x_4015_ = lean_box(0);
return v___x_4015_;
}
else
{
lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; 
v___x_4016_ = lean_unsigned_to_nat(1u);
v___x_4017_ = lean_nat_add(v_i_4013_, v___x_4016_);
v___x_4018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4018_, 0, v_i_4013_);
lean_ctor_set(v___x_4018_, 1, v___x_4017_);
v___x_4019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4019_, 0, v___x_4018_);
return v___x_4019_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0___boxed(lean_object* v_upper_4020_, lean_object* v_i_4021_){
_start:
{
lean_object* v_res_4022_; 
v_res_4022_ = l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0(v_upper_4020_, v_i_4021_);
lean_dec(v_upper_4020_);
return v_res_4022_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1(lean_object* v_00_u03b2_4023_, lean_object* v_r_4024_, lean_object* v_init_4025_, lean_object* v_f_4026_){
_start:
{
lean_object* v_lower_4028_; lean_object* v_upper_4029_; lean_object* v___f_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; 
v_lower_4028_ = lean_ctor_get(v_r_4024_, 0);
lean_inc(v_lower_4028_);
v_upper_4029_ = lean_ctor_get(v_r_4024_, 1);
lean_inc(v_upper_4029_);
lean_dec_ref(v_r_4024_);
v___f_4030_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instForInRcoNat___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4030_, 0, v_upper_4029_);
v___x_4031_ = lean_unsigned_to_nat(0u);
v___x_4032_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_4030_, v_f_4026_, v___x_4031_, v_lower_4028_, v_init_4025_);
return v___x_4032_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1___boxed(lean_object* v_00_u03b2_4033_, lean_object* v_r_4034_, lean_object* v_init_4035_, lean_object* v_f_4036_, lean_object* v___y_4037_){
_start:
{
lean_object* v_res_4038_; 
v_res_4038_ = l_Std_Async_EAsync_instForInRcoNat___redArg___lam__1(v_00_u03b2_4033_, v_r_4034_, v_init_4035_, v_f_4036_);
return v_res_4038_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg(){
_start:
{
lean_object* v___f_4041_; 
v___f_4041_ = ((lean_object*)(l_Std_Async_EAsync_instForInRcoNat___redArg___closed__0));
return v___f_4041_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat___redArg___boxed(lean_object* v___dummy_4042_){
_start:
{
lean_object* v_res_4043_; 
v_res_4043_ = l_Std_Async_EAsync_instForInRcoNat___redArg();
return v_res_4043_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRcoNat(lean_object* v_00_u03b5_4044_){
_start:
{
lean_object* v___f_4045_; 
v___f_4045_ = ((lean_object*)(l_Std_Async_EAsync_instForInRcoNat___redArg___closed__0));
return v___f_4045_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__0(lean_object* v_r_4046_, lean_object* v_i_4047_){
_start:
{
uint8_t v___x_4048_; 
v___x_4048_ = lean_nat_dec_lt(v_i_4047_, v_r_4046_);
if (v___x_4048_ == 0)
{
lean_object* v___x_4049_; 
lean_dec(v_i_4047_);
v___x_4049_ = lean_box(0);
return v___x_4049_;
}
else
{
lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; 
v___x_4050_ = lean_unsigned_to_nat(1u);
v___x_4051_ = lean_nat_add(v_i_4047_, v___x_4050_);
v___x_4052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4052_, 0, v_i_4047_);
lean_ctor_set(v___x_4052_, 1, v___x_4051_);
v___x_4053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4052_);
return v___x_4053_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__0___boxed(lean_object* v_r_4054_, lean_object* v_i_4055_){
_start:
{
lean_object* v_res_4056_; 
v_res_4056_ = l_Std_Async_EAsync_instForInRioNat___redArg___lam__0(v_r_4054_, v_i_4055_);
lean_dec(v_r_4054_);
return v_res_4056_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__1(lean_object* v_00_u03b2_4057_, lean_object* v_r_4058_, lean_object* v_init_4059_, lean_object* v_f_4060_){
_start:
{
lean_object* v___f_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; 
v___f_4062_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_instForInRioNat___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4062_, 0, v_r_4058_);
v___x_4063_ = lean_unsigned_to_nat(0u);
v___x_4064_ = l_Std_Async_EAsync_forInCursorSync___redArg(v___f_4062_, v_f_4060_, v___x_4063_, v___x_4063_, v_init_4059_);
return v___x_4064_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___lam__1___boxed(lean_object* v_00_u03b2_4065_, lean_object* v_r_4066_, lean_object* v_init_4067_, lean_object* v_f_4068_, lean_object* v___y_4069_){
_start:
{
lean_object* v_res_4070_; 
v_res_4070_ = l_Std_Async_EAsync_instForInRioNat___redArg___lam__1(v_00_u03b2_4065_, v_r_4066_, v_init_4067_, v_f_4068_);
return v_res_4070_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg(){
_start:
{
lean_object* v___f_4073_; 
v___f_4073_ = ((lean_object*)(l_Std_Async_EAsync_instForInRioNat___redArg___closed__0));
return v___f_4073_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat___redArg___boxed(lean_object* v___dummy_4074_){
_start:
{
lean_object* v_res_4075_; 
v_res_4075_ = l_Std_Async_EAsync_instForInRioNat___redArg();
return v_res_4075_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_instForInRioNat(lean_object* v_00_u03b5_4076_){
_start:
{
lean_object* v___f_4077_; 
v___f_4077_ = ((lean_object*)(l_Std_Async_EAsync_instForInRioNat___redArg___closed__0));
return v___f_4077_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___redArg(lean_object* v_except_4078_){
_start:
{
lean_object* v___x_4080_; 
v___x_4080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4080_, 0, v_except_4078_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___redArg___boxed(lean_object* v_except_4081_, lean_object* v_a_4082_){
_start:
{
lean_object* v_res_4083_; 
v_res_4083_ = l_Std_Async_EAsync_ofExcept___redArg(v_except_4081_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept(lean_object* v_00_u03b5_4084_, lean_object* v_00_u03b1_4085_, lean_object* v_except_4086_){
_start:
{
lean_object* v___x_4088_; 
v___x_4088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4088_, 0, v_except_4086_);
return v___x_4088_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_ofExcept___boxed(lean_object* v_00_u03b5_4089_, lean_object* v_00_u03b1_4090_, lean_object* v_except_4091_, lean_object* v_a_4092_){
_start:
{
lean_object* v_res_4093_; 
v_res_4093_ = l_Std_Async_EAsync_ofExcept(v_00_u03b5_4089_, v_00_u03b1_4090_, v_except_4091_);
return v_res_4093_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__1(lean_object* v_a_4094_, lean_object* v_x_4095_){
_start:
{
if (lean_obj_tag(v_x_4095_) == 0)
{
lean_object* v_a_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4105_; 
lean_dec(v_a_4094_);
v_a_4097_ = lean_ctor_get(v_x_4095_, 0);
v_isSharedCheck_4105_ = !lean_is_exclusive(v_x_4095_);
if (v_isSharedCheck_4105_ == 0)
{
v___x_4099_ = v_x_4095_;
v_isShared_4100_ = v_isSharedCheck_4105_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_a_4097_);
lean_dec(v_x_4095_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4105_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v___x_4102_; 
if (v_isShared_4100_ == 0)
{
v___x_4102_ = v___x_4099_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4104_; 
v_reuseFailAlloc_4104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4104_, 0, v_a_4097_);
v___x_4102_ = v_reuseFailAlloc_4104_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
lean_object* v___x_4103_; 
v___x_4103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4103_, 0, v___x_4102_);
return v___x_4103_;
}
}
}
else
{
lean_object* v_a_4106_; lean_object* v___x_4108_; uint8_t v_isShared_4109_; uint8_t v_isSharedCheck_4115_; 
v_a_4106_ = lean_ctor_get(v_x_4095_, 0);
v_isSharedCheck_4115_ = !lean_is_exclusive(v_x_4095_);
if (v_isSharedCheck_4115_ == 0)
{
v___x_4108_ = v_x_4095_;
v_isShared_4109_ = v_isSharedCheck_4115_;
goto v_resetjp_4107_;
}
else
{
lean_inc(v_a_4106_);
lean_dec(v_x_4095_);
v___x_4108_ = lean_box(0);
v_isShared_4109_ = v_isSharedCheck_4115_;
goto v_resetjp_4107_;
}
v_resetjp_4107_:
{
lean_object* v___x_4110_; lean_object* v___x_4112_; 
v___x_4110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4110_, 0, v_a_4094_);
lean_ctor_set(v___x_4110_, 1, v_a_4106_);
if (v_isShared_4109_ == 0)
{
lean_ctor_set(v___x_4108_, 0, v___x_4110_);
v___x_4112_ = v___x_4108_;
goto v_reusejp_4111_;
}
else
{
lean_object* v_reuseFailAlloc_4114_; 
v_reuseFailAlloc_4114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4114_, 0, v___x_4110_);
v___x_4112_ = v_reuseFailAlloc_4114_;
goto v_reusejp_4111_;
}
v_reusejp_4111_:
{
lean_object* v___x_4113_; 
v___x_4113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4113_, 0, v___x_4112_);
return v___x_4113_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__1___boxed(lean_object* v_a_4116_, lean_object* v_x_4117_, lean_object* v___y_4118_){
_start:
{
lean_object* v_res_4119_; 
v_res_4119_ = l_Std_Async_EAsync_concurrently___redArg___lam__1(v_a_4116_, v_x_4117_);
return v_res_4119_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__0(lean_object* v_a_4120_, lean_object* v_x_4121_){
_start:
{
if (lean_obj_tag(v_x_4121_) == 0)
{
lean_object* v_a_4123_; lean_object* v___x_4125_; uint8_t v_isShared_4126_; uint8_t v_isSharedCheck_4131_; 
lean_dec_ref(v_a_4120_);
v_a_4123_ = lean_ctor_get(v_x_4121_, 0);
v_isSharedCheck_4131_ = !lean_is_exclusive(v_x_4121_);
if (v_isSharedCheck_4131_ == 0)
{
v___x_4125_ = v_x_4121_;
v_isShared_4126_ = v_isSharedCheck_4131_;
goto v_resetjp_4124_;
}
else
{
lean_inc(v_a_4123_);
lean_dec(v_x_4121_);
v___x_4125_ = lean_box(0);
v_isShared_4126_ = v_isSharedCheck_4131_;
goto v_resetjp_4124_;
}
v_resetjp_4124_:
{
lean_object* v___x_4128_; 
if (v_isShared_4126_ == 0)
{
v___x_4128_ = v___x_4125_;
goto v_reusejp_4127_;
}
else
{
lean_object* v_reuseFailAlloc_4130_; 
v_reuseFailAlloc_4130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4130_, 0, v_a_4123_);
v___x_4128_ = v_reuseFailAlloc_4130_;
goto v_reusejp_4127_;
}
v_reusejp_4127_:
{
lean_object* v___x_4129_; 
v___x_4129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4129_, 0, v___x_4128_);
return v___x_4129_;
}
}
}
else
{
lean_object* v_a_4132_; lean_object* v___f_4133_; lean_object* v___x_4134_; uint8_t v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; 
v_a_4132_ = lean_ctor_get(v_x_4121_, 0);
lean_inc(v_a_4132_);
lean_dec_ref_known(v_x_4121_, 1);
v___f_4133_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrently___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4133_, 0, v_a_4132_);
v___x_4134_ = lean_unsigned_to_nat(0u);
v___x_4135_ = 0;
v___x_4136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4136_, 0, v_a_4120_);
v___x_4137_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4134_, v___x_4135_, v___x_4136_, v___f_4133_);
return v___x_4137_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__0___boxed(lean_object* v_a_4138_, lean_object* v_x_4139_, lean_object* v___y_4140_){
_start:
{
lean_object* v_res_4141_; 
v_res_4141_ = l_Std_Async_EAsync_concurrently___redArg___lam__0(v_a_4138_, v_x_4139_);
return v_res_4141_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__2(lean_object* v_a_4142_, lean_object* v_x_4143_){
_start:
{
if (lean_obj_tag(v_x_4143_) == 0)
{
lean_object* v_a_4145_; lean_object* v___x_4147_; uint8_t v_isShared_4148_; uint8_t v_isSharedCheck_4153_; 
lean_dec_ref(v_a_4142_);
v_a_4145_ = lean_ctor_get(v_x_4143_, 0);
v_isSharedCheck_4153_ = !lean_is_exclusive(v_x_4143_);
if (v_isSharedCheck_4153_ == 0)
{
v___x_4147_ = v_x_4143_;
v_isShared_4148_ = v_isSharedCheck_4153_;
goto v_resetjp_4146_;
}
else
{
lean_inc(v_a_4145_);
lean_dec(v_x_4143_);
v___x_4147_ = lean_box(0);
v_isShared_4148_ = v_isSharedCheck_4153_;
goto v_resetjp_4146_;
}
v_resetjp_4146_:
{
lean_object* v___x_4150_; 
if (v_isShared_4148_ == 0)
{
v___x_4150_ = v___x_4147_;
goto v_reusejp_4149_;
}
else
{
lean_object* v_reuseFailAlloc_4152_; 
v_reuseFailAlloc_4152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4152_, 0, v_a_4145_);
v___x_4150_ = v_reuseFailAlloc_4152_;
goto v_reusejp_4149_;
}
v_reusejp_4149_:
{
lean_object* v___x_4151_; 
v___x_4151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4151_, 0, v___x_4150_);
return v___x_4151_;
}
}
}
else
{
lean_object* v_a_4154_; lean_object* v___f_4155_; lean_object* v___x_4156_; uint8_t v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; 
v_a_4154_ = lean_ctor_get(v_x_4143_, 0);
lean_inc(v_a_4154_);
lean_dec_ref_known(v_x_4143_, 1);
v___f_4155_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrently___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4155_, 0, v_a_4154_);
v___x_4156_ = lean_unsigned_to_nat(0u);
v___x_4157_ = 0;
v___x_4158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4158_, 0, v_a_4142_);
v___x_4159_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4156_, v___x_4157_, v___x_4158_, v___f_4155_);
return v___x_4159_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__2___boxed(lean_object* v_a_4160_, lean_object* v_x_4161_, lean_object* v___y_4162_){
_start:
{
lean_object* v_res_4163_; 
v_res_4163_ = l_Std_Async_EAsync_concurrently___redArg___lam__2(v_a_4160_, v_x_4161_);
return v_res_4163_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__3(lean_object* v_y_4164_, lean_object* v_prio_4165_, lean_object* v___f_4166_, lean_object* v_x_4167_){
_start:
{
if (lean_obj_tag(v_x_4167_) == 0)
{
lean_object* v_a_4169_; lean_object* v___x_4171_; uint8_t v_isShared_4172_; uint8_t v_isSharedCheck_4177_; 
lean_dec_ref(v___f_4166_);
lean_dec(v_prio_4165_);
lean_dec_ref(v_y_4164_);
v_a_4169_ = lean_ctor_get(v_x_4167_, 0);
v_isSharedCheck_4177_ = !lean_is_exclusive(v_x_4167_);
if (v_isSharedCheck_4177_ == 0)
{
v___x_4171_ = v_x_4167_;
v_isShared_4172_ = v_isSharedCheck_4177_;
goto v_resetjp_4170_;
}
else
{
lean_inc(v_a_4169_);
lean_dec(v_x_4167_);
v___x_4171_ = lean_box(0);
v_isShared_4172_ = v_isSharedCheck_4177_;
goto v_resetjp_4170_;
}
v_resetjp_4170_:
{
lean_object* v___x_4174_; 
if (v_isShared_4172_ == 0)
{
v___x_4174_ = v___x_4171_;
goto v_reusejp_4173_;
}
else
{
lean_object* v_reuseFailAlloc_4176_; 
v_reuseFailAlloc_4176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4176_, 0, v_a_4169_);
v___x_4174_ = v_reuseFailAlloc_4176_;
goto v_reusejp_4173_;
}
v_reusejp_4173_:
{
lean_object* v___x_4175_; 
v___x_4175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4175_, 0, v___x_4174_);
return v___x_4175_;
}
}
}
else
{
lean_object* v_a_4178_; lean_object* v___x_4180_; uint8_t v_isShared_4181_; uint8_t v_isSharedCheck_4194_; 
v_a_4178_ = lean_ctor_get(v_x_4167_, 0);
v_isSharedCheck_4194_ = !lean_is_exclusive(v_x_4167_);
if (v_isSharedCheck_4194_ == 0)
{
v___x_4180_ = v_x_4167_;
v_isShared_4181_ = v_isSharedCheck_4194_;
goto v_resetjp_4179_;
}
else
{
lean_inc(v_a_4178_);
lean_dec(v_x_4167_);
v___x_4180_ = lean_box(0);
v_isShared_4181_ = v_isSharedCheck_4194_;
goto v_resetjp_4179_;
}
v_resetjp_4179_:
{
lean_object* v___f_4182_; lean_object* v___x_4183_; uint8_t v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; uint8_t v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4190_; 
v___f_4182_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrently___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_4182_, 0, v_a_4178_);
v___x_4183_ = lean_unsigned_to_nat(0u);
v___x_4184_ = 0;
v___x_4185_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4185_, 0, lean_box(0));
lean_closure_set(v___x_4185_, 1, v_y_4164_);
v___x_4186_ = lean_io_as_task(v___x_4185_, v_prio_4165_);
v___x_4187_ = 1;
v___x_4188_ = lean_task_bind(v___x_4186_, v___f_4166_, v___x_4183_, v___x_4187_);
if (v_isShared_4181_ == 0)
{
lean_ctor_set(v___x_4180_, 0, v___x_4188_);
v___x_4190_ = v___x_4180_;
goto v_reusejp_4189_;
}
else
{
lean_object* v_reuseFailAlloc_4193_; 
v_reuseFailAlloc_4193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4193_, 0, v___x_4188_);
v___x_4190_ = v_reuseFailAlloc_4193_;
goto v_reusejp_4189_;
}
v_reusejp_4189_:
{
lean_object* v___x_4191_; lean_object* v___x_4192_; 
v___x_4191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4191_, 0, v___x_4190_);
v___x_4192_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4183_, v___x_4184_, v___x_4191_, v___f_4182_);
return v___x_4192_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___lam__3___boxed(lean_object* v_y_4195_, lean_object* v_prio_4196_, lean_object* v___f_4197_, lean_object* v_x_4198_, lean_object* v___y_4199_){
_start:
{
lean_object* v_res_4200_; 
v_res_4200_ = l_Std_Async_EAsync_concurrently___redArg___lam__3(v_y_4195_, v_prio_4196_, v___f_4197_, v_x_4198_);
return v_res_4200_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg(lean_object* v_x_4201_, lean_object* v_y_4202_, lean_object* v_prio_4203_){
_start:
{
lean_object* v___f_4205_; lean_object* v___f_4206_; lean_object* v___x_4207_; uint8_t v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; uint8_t v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; lean_object* v___x_4215_; 
v___f_4205_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
lean_inc(v_prio_4203_);
v___f_4206_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_4206_, 0, v_y_4202_);
lean_closure_set(v___f_4206_, 1, v_prio_4203_);
lean_closure_set(v___f_4206_, 2, v___f_4205_);
v___x_4207_ = lean_unsigned_to_nat(0u);
v___x_4208_ = 0;
v___x_4209_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4209_, 0, lean_box(0));
lean_closure_set(v___x_4209_, 1, v_x_4201_);
v___x_4210_ = lean_io_as_task(v___x_4209_, v_prio_4203_);
v___x_4211_ = 1;
v___x_4212_ = lean_task_bind(v___x_4210_, v___f_4205_, v___x_4207_, v___x_4211_);
v___x_4213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4213_, 0, v___x_4212_);
v___x_4214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4214_, 0, v___x_4213_);
v___x_4215_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4207_, v___x_4208_, v___x_4214_, v___f_4206_);
return v___x_4215_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___redArg___boxed(lean_object* v_x_4216_, lean_object* v_y_4217_, lean_object* v_prio_4218_, lean_object* v_a_4219_){
_start:
{
lean_object* v_res_4220_; 
v_res_4220_ = l_Std_Async_EAsync_concurrently___redArg(v_x_4216_, v_y_4217_, v_prio_4218_);
return v_res_4220_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently(lean_object* v_00_u03b5_4221_, lean_object* v_00_u03b1_4222_, lean_object* v_00_u03b2_4223_, lean_object* v_x_4224_, lean_object* v_y_4225_, lean_object* v_prio_4226_){
_start:
{
lean_object* v___f_4228_; lean_object* v___f_4229_; lean_object* v___x_4230_; uint8_t v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; uint8_t v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; 
v___f_4228_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
lean_inc(v_prio_4226_);
v___f_4229_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_4229_, 0, v_y_4225_);
lean_closure_set(v___f_4229_, 1, v_prio_4226_);
lean_closure_set(v___f_4229_, 2, v___f_4228_);
v___x_4230_ = lean_unsigned_to_nat(0u);
v___x_4231_ = 0;
v___x_4232_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4232_, 0, lean_box(0));
lean_closure_set(v___x_4232_, 1, v_x_4224_);
v___x_4233_ = lean_io_as_task(v___x_4232_, v_prio_4226_);
v___x_4234_ = 1;
v___x_4235_ = lean_task_bind(v___x_4233_, v___f_4228_, v___x_4230_, v___x_4234_);
v___x_4236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4236_, 0, v___x_4235_);
v___x_4237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4237_, 0, v___x_4236_);
v___x_4238_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4230_, v___x_4231_, v___x_4237_, v___f_4229_);
return v___x_4238_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrently___boxed(lean_object* v_00_u03b5_4239_, lean_object* v_00_u03b1_4240_, lean_object* v_00_u03b2_4241_, lean_object* v_x_4242_, lean_object* v_y_4243_, lean_object* v_prio_4244_, lean_object* v_a_4245_){
_start:
{
lean_object* v_res_4246_; 
v_res_4246_ = l_Std_Async_EAsync_concurrently(v_00_u03b5_4239_, v_00_u03b1_4240_, v_00_u03b2_4241_, v_x_4242_, v_y_4243_, v_prio_4244_);
return v_res_4246_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__1(lean_object* v_x_4247_){
_start:
{
if (lean_obj_tag(v_x_4247_) == 0)
{
lean_object* v_a_4249_; lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4257_; 
v_a_4249_ = lean_ctor_get(v_x_4247_, 0);
v_isSharedCheck_4257_ = !lean_is_exclusive(v_x_4247_);
if (v_isSharedCheck_4257_ == 0)
{
v___x_4251_ = v_x_4247_;
v_isShared_4252_ = v_isSharedCheck_4257_;
goto v_resetjp_4250_;
}
else
{
lean_inc(v_a_4249_);
lean_dec(v_x_4247_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4257_;
goto v_resetjp_4250_;
}
v_resetjp_4250_:
{
lean_object* v___x_4254_; 
if (v_isShared_4252_ == 0)
{
v___x_4254_ = v___x_4251_;
goto v_reusejp_4253_;
}
else
{
lean_object* v_reuseFailAlloc_4256_; 
v_reuseFailAlloc_4256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4256_, 0, v_a_4249_);
v___x_4254_ = v_reuseFailAlloc_4256_;
goto v_reusejp_4253_;
}
v_reusejp_4253_:
{
lean_object* v___x_4255_; 
v___x_4255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4255_, 0, v___x_4254_);
return v___x_4255_;
}
}
}
else
{
lean_object* v_a_4258_; lean_object* v___x_4259_; 
v_a_4258_ = lean_ctor_get(v_x_4247_, 0);
lean_inc(v_a_4258_);
lean_dec_ref_known(v_x_4247_, 1);
v___x_4259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4259_, 0, v_a_4258_);
return v___x_4259_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__1___boxed(lean_object* v_x_4260_, lean_object* v___y_4261_){
_start:
{
lean_object* v_res_4262_; 
v_res_4262_ = l_Std_Async_EAsync_race___redArg___lam__1(v_x_4260_);
return v_res_4262_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__0(lean_object* v_a_4263_){
_start:
{
lean_object* v___x_4264_; 
v___x_4264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4264_, 0, v_a_4263_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__3(lean_object* v_a_4265_, lean_object* v_value_4266_){
_start:
{
lean_object* v___x_4268_; 
v___x_4268_ = lean_io_promise_resolve(v_value_4266_, v_a_4265_);
return v___x_4268_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__3___boxed(lean_object* v_a_4269_, lean_object* v_value_4270_, lean_object* v___y_4271_){
_start:
{
lean_object* v_res_4272_; 
v_res_4272_ = l_Std_Async_EAsync_race___redArg___lam__3(v_a_4269_, v_value_4270_);
lean_dec(v_a_4269_);
return v_res_4272_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__2(lean_object* v_a_4273_, lean_object* v___f_4274_, lean_object* v___f_4275_, lean_object* v_x_4276_){
_start:
{
if (lean_obj_tag(v_x_4276_) == 0)
{
lean_object* v_a_4278_; lean_object* v___x_4280_; uint8_t v_isShared_4281_; uint8_t v_isSharedCheck_4286_; 
lean_dec_ref(v___f_4275_);
lean_dec_ref(v___f_4274_);
v_a_4278_ = lean_ctor_get(v_x_4276_, 0);
v_isSharedCheck_4286_ = !lean_is_exclusive(v_x_4276_);
if (v_isSharedCheck_4286_ == 0)
{
v___x_4280_ = v_x_4276_;
v_isShared_4281_ = v_isSharedCheck_4286_;
goto v_resetjp_4279_;
}
else
{
lean_inc(v_a_4278_);
lean_dec(v_x_4276_);
v___x_4280_ = lean_box(0);
v_isShared_4281_ = v_isSharedCheck_4286_;
goto v_resetjp_4279_;
}
v_resetjp_4279_:
{
lean_object* v___x_4283_; 
if (v_isShared_4281_ == 0)
{
v___x_4283_ = v___x_4280_;
goto v_reusejp_4282_;
}
else
{
lean_object* v_reuseFailAlloc_4285_; 
v_reuseFailAlloc_4285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4285_, 0, v_a_4278_);
v___x_4283_ = v_reuseFailAlloc_4285_;
goto v_reusejp_4282_;
}
v_reusejp_4282_:
{
lean_object* v___x_4284_; 
v___x_4284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4284_, 0, v___x_4283_);
return v___x_4284_;
}
}
}
else
{
lean_object* v___x_4287_; lean_object* v___x_4288_; uint8_t v___x_4289_; uint8_t v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; 
lean_dec_ref_known(v_x_4276_, 1);
v___x_4287_ = l_IO_Promise_result_x21___redArg(v_a_4273_);
v___x_4288_ = lean_unsigned_to_nat(0u);
v___x_4289_ = 0;
v___x_4290_ = 1;
v___x_4291_ = lean_task_map(v___f_4274_, v___x_4287_, v___x_4288_, v___x_4290_);
v___x_4292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4292_, 0, v___x_4291_);
v___x_4293_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4288_, v___x_4289_, v___x_4292_, v___f_4275_);
return v___x_4293_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__2___boxed(lean_object* v_a_4294_, lean_object* v___f_4295_, lean_object* v___f_4296_, lean_object* v_x_4297_, lean_object* v___y_4298_){
_start:
{
lean_object* v_res_4299_; 
v_res_4299_ = l_Std_Async_EAsync_race___redArg___lam__2(v_a_4294_, v___f_4295_, v___f_4296_, v_x_4297_);
lean_dec(v_a_4294_);
return v_res_4299_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__4(lean_object* v_a_4300_, lean_object* v___x_4301_, lean_object* v___x_4302_, uint8_t v___x_4303_, lean_object* v___f_4304_, lean_object* v_x_4305_){
_start:
{
if (lean_obj_tag(v_x_4305_) == 0)
{
lean_object* v_a_4307_; lean_object* v___x_4309_; uint8_t v_isShared_4310_; uint8_t v_isSharedCheck_4315_; 
lean_dec_ref(v___f_4304_);
lean_dec(v___x_4302_);
lean_dec_ref(v___x_4301_);
lean_dec_ref(v_a_4300_);
v_a_4307_ = lean_ctor_get(v_x_4305_, 0);
v_isSharedCheck_4315_ = !lean_is_exclusive(v_x_4305_);
if (v_isSharedCheck_4315_ == 0)
{
v___x_4309_ = v_x_4305_;
v_isShared_4310_ = v_isSharedCheck_4315_;
goto v_resetjp_4308_;
}
else
{
lean_inc(v_a_4307_);
lean_dec(v_x_4305_);
v___x_4309_ = lean_box(0);
v_isShared_4310_ = v_isSharedCheck_4315_;
goto v_resetjp_4308_;
}
v_resetjp_4308_:
{
lean_object* v___x_4312_; 
if (v_isShared_4310_ == 0)
{
v___x_4312_ = v___x_4309_;
goto v_reusejp_4311_;
}
else
{
lean_object* v_reuseFailAlloc_4314_; 
v_reuseFailAlloc_4314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4314_, 0, v_a_4307_);
v___x_4312_ = v_reuseFailAlloc_4314_;
goto v_reusejp_4311_;
}
v_reusejp_4311_:
{
lean_object* v___x_4313_; 
v___x_4313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4313_, 0, v___x_4312_);
return v___x_4313_;
}
}
}
else
{
lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4325_; 
v_isSharedCheck_4325_ = !lean_is_exclusive(v_x_4305_);
if (v_isSharedCheck_4325_ == 0)
{
lean_object* v_unused_4326_; 
v_unused_4326_ = lean_ctor_get(v_x_4305_, 0);
lean_dec(v_unused_4326_);
v___x_4317_ = v_x_4305_;
v_isShared_4318_ = v_isSharedCheck_4325_;
goto v_resetjp_4316_;
}
else
{
lean_dec(v_x_4305_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4325_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4319_; lean_object* v___x_4321_; 
lean_inc(v___x_4302_);
v___x_4319_ = l_BaseIO_chainTask___redArg(v_a_4300_, v___x_4301_, v___x_4302_, v___x_4303_);
if (v_isShared_4318_ == 0)
{
lean_ctor_set(v___x_4317_, 0, v___x_4319_);
v___x_4321_ = v___x_4317_;
goto v_reusejp_4320_;
}
else
{
lean_object* v_reuseFailAlloc_4324_; 
v_reuseFailAlloc_4324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4324_, 0, v___x_4319_);
v___x_4321_ = v_reuseFailAlloc_4324_;
goto v_reusejp_4320_;
}
v_reusejp_4320_:
{
lean_object* v___x_4322_; lean_object* v___x_4323_; 
v___x_4322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4322_, 0, v___x_4321_);
v___x_4323_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4302_, v___x_4303_, v___x_4322_, v___f_4304_);
return v___x_4323_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__4___boxed(lean_object* v_a_4327_, lean_object* v___x_4328_, lean_object* v___x_4329_, lean_object* v___x_4330_, lean_object* v___f_4331_, lean_object* v_x_4332_, lean_object* v___y_4333_){
_start:
{
uint8_t v___x_1439__boxed_4334_; lean_object* v_res_4335_; 
v___x_1439__boxed_4334_ = lean_unbox(v___x_4330_);
v_res_4335_ = l_Std_Async_EAsync_race___redArg___lam__4(v_a_4327_, v___x_4328_, v___x_4329_, v___x_1439__boxed_4334_, v___f_4331_, v_x_4332_);
return v_res_4335_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__5(lean_object* v___f_4336_, lean_object* v___f_4337_, lean_object* v___f_4338_, lean_object* v_a_4339_, lean_object* v_x_4340_){
_start:
{
if (lean_obj_tag(v_x_4340_) == 0)
{
lean_object* v_a_4342_; lean_object* v___x_4344_; uint8_t v_isShared_4345_; uint8_t v_isSharedCheck_4350_; 
lean_dec_ref(v_a_4339_);
lean_dec_ref(v___f_4338_);
lean_dec_ref(v___f_4337_);
lean_dec(v___f_4336_);
v_a_4342_ = lean_ctor_get(v_x_4340_, 0);
v_isSharedCheck_4350_ = !lean_is_exclusive(v_x_4340_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4344_ = v_x_4340_;
v_isShared_4345_ = v_isSharedCheck_4350_;
goto v_resetjp_4343_;
}
else
{
lean_inc(v_a_4342_);
lean_dec(v_x_4340_);
v___x_4344_ = lean_box(0);
v_isShared_4345_ = v_isSharedCheck_4350_;
goto v_resetjp_4343_;
}
v_resetjp_4343_:
{
lean_object* v___x_4347_; 
if (v_isShared_4345_ == 0)
{
v___x_4347_ = v___x_4344_;
goto v_reusejp_4346_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v_a_4342_);
v___x_4347_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4346_;
}
v_reusejp_4346_:
{
lean_object* v___x_4348_; 
v___x_4348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4348_, 0, v___x_4347_);
return v___x_4348_;
}
}
}
else
{
lean_object* v_a_4351_; lean_object* v___x_4353_; uint8_t v_isShared_4354_; uint8_t v_isSharedCheck_4367_; 
v_a_4351_ = lean_ctor_get(v_x_4340_, 0);
v_isSharedCheck_4367_ = !lean_is_exclusive(v_x_4340_);
if (v_isSharedCheck_4367_ == 0)
{
v___x_4353_ = v_x_4340_;
v_isShared_4354_ = v_isSharedCheck_4367_;
goto v_resetjp_4352_;
}
else
{
lean_inc(v_a_4351_);
lean_dec(v_x_4340_);
v___x_4353_ = lean_box(0);
v_isShared_4354_ = v_isSharedCheck_4367_;
goto v_resetjp_4352_;
}
v_resetjp_4352_:
{
lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; uint8_t v___x_4358_; lean_object* v___x_4359_; lean_object* v___f_4360_; lean_object* v___x_4361_; lean_object* v___x_4363_; 
v___x_4355_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_4355_, 0, lean_box(0));
lean_closure_set(v___x_4355_, 1, lean_box(0));
lean_closure_set(v___x_4355_, 2, v___f_4336_);
lean_closure_set(v___x_4355_, 3, lean_box(0));
v___x_4356_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_4356_, 0, lean_box(0));
lean_closure_set(v___x_4356_, 1, lean_box(0));
lean_closure_set(v___x_4356_, 2, lean_box(0));
lean_closure_set(v___x_4356_, 3, v___x_4355_);
lean_closure_set(v___x_4356_, 4, v___f_4337_);
v___x_4357_ = lean_unsigned_to_nat(0u);
v___x_4358_ = 0;
v___x_4359_ = lean_box(v___x_4358_);
lean_inc_ref(v___x_4356_);
v___f_4360_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__4___boxed), 7, 5);
lean_closure_set(v___f_4360_, 0, v_a_4351_);
lean_closure_set(v___f_4360_, 1, v___x_4356_);
lean_closure_set(v___f_4360_, 2, v___x_4357_);
lean_closure_set(v___f_4360_, 3, v___x_4359_);
lean_closure_set(v___f_4360_, 4, v___f_4338_);
v___x_4361_ = l_BaseIO_chainTask___redArg(v_a_4339_, v___x_4356_, v___x_4357_, v___x_4358_);
if (v_isShared_4354_ == 0)
{
lean_ctor_set(v___x_4353_, 0, v___x_4361_);
v___x_4363_ = v___x_4353_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4366_; 
v_reuseFailAlloc_4366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4366_, 0, v___x_4361_);
v___x_4363_ = v_reuseFailAlloc_4366_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
lean_object* v___x_4364_; lean_object* v___x_4365_; 
v___x_4364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4364_, 0, v___x_4363_);
v___x_4365_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4357_, v___x_4358_, v___x_4364_, v___f_4360_);
return v___x_4365_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__5___boxed(lean_object* v___f_4368_, lean_object* v___f_4369_, lean_object* v___f_4370_, lean_object* v_a_4371_, lean_object* v_x_4372_, lean_object* v___y_4373_){
_start:
{
lean_object* v_res_4374_; 
v_res_4374_ = l_Std_Async_EAsync_race___redArg___lam__5(v___f_4368_, v___f_4369_, v___f_4370_, v_a_4371_, v_x_4372_);
return v_res_4374_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__6(lean_object* v___f_4375_, lean_object* v___f_4376_, lean_object* v___f_4377_, lean_object* v_y_4378_, lean_object* v_prio_4379_, lean_object* v___f_4380_, lean_object* v_x_4381_){
_start:
{
if (lean_obj_tag(v_x_4381_) == 0)
{
lean_object* v_a_4383_; lean_object* v___x_4385_; uint8_t v_isShared_4386_; uint8_t v_isSharedCheck_4391_; 
lean_dec_ref(v___f_4380_);
lean_dec(v_prio_4379_);
lean_dec_ref(v_y_4378_);
lean_dec_ref(v___f_4377_);
lean_dec_ref(v___f_4376_);
lean_dec(v___f_4375_);
v_a_4383_ = lean_ctor_get(v_x_4381_, 0);
v_isSharedCheck_4391_ = !lean_is_exclusive(v_x_4381_);
if (v_isSharedCheck_4391_ == 0)
{
v___x_4385_ = v_x_4381_;
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
else
{
lean_inc(v_a_4383_);
lean_dec(v_x_4381_);
v___x_4385_ = lean_box(0);
v_isShared_4386_ = v_isSharedCheck_4391_;
goto v_resetjp_4384_;
}
v_resetjp_4384_:
{
lean_object* v___x_4388_; 
if (v_isShared_4386_ == 0)
{
v___x_4388_ = v___x_4385_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v_a_4383_);
v___x_4388_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
lean_object* v___x_4389_; 
v___x_4389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4389_, 0, v___x_4388_);
return v___x_4389_;
}
}
}
else
{
lean_object* v_a_4392_; lean_object* v___x_4394_; uint8_t v_isShared_4395_; uint8_t v_isSharedCheck_4408_; 
v_a_4392_ = lean_ctor_get(v_x_4381_, 0);
v_isSharedCheck_4408_ = !lean_is_exclusive(v_x_4381_);
if (v_isSharedCheck_4408_ == 0)
{
v___x_4394_ = v_x_4381_;
v_isShared_4395_ = v_isSharedCheck_4408_;
goto v_resetjp_4393_;
}
else
{
lean_inc(v_a_4392_);
lean_dec(v_x_4381_);
v___x_4394_ = lean_box(0);
v_isShared_4395_ = v_isSharedCheck_4408_;
goto v_resetjp_4393_;
}
v_resetjp_4393_:
{
lean_object* v___f_4396_; lean_object* v___x_4397_; uint8_t v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; uint8_t v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4404_; 
v___f_4396_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__5___boxed), 6, 4);
lean_closure_set(v___f_4396_, 0, v___f_4375_);
lean_closure_set(v___f_4396_, 1, v___f_4376_);
lean_closure_set(v___f_4396_, 2, v___f_4377_);
lean_closure_set(v___f_4396_, 3, v_a_4392_);
v___x_4397_ = lean_unsigned_to_nat(0u);
v___x_4398_ = 0;
v___x_4399_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4399_, 0, lean_box(0));
lean_closure_set(v___x_4399_, 1, v_y_4378_);
v___x_4400_ = lean_io_as_task(v___x_4399_, v_prio_4379_);
v___x_4401_ = 1;
v___x_4402_ = lean_task_bind(v___x_4400_, v___f_4380_, v___x_4397_, v___x_4401_);
if (v_isShared_4395_ == 0)
{
lean_ctor_set(v___x_4394_, 0, v___x_4402_);
v___x_4404_ = v___x_4394_;
goto v_reusejp_4403_;
}
else
{
lean_object* v_reuseFailAlloc_4407_; 
v_reuseFailAlloc_4407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4407_, 0, v___x_4402_);
v___x_4404_ = v_reuseFailAlloc_4407_;
goto v_reusejp_4403_;
}
v_reusejp_4403_:
{
lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4405_, 0, v___x_4404_);
v___x_4406_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4397_, v___x_4398_, v___x_4405_, v___f_4396_);
return v___x_4406_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__6___boxed(lean_object* v___f_4409_, lean_object* v___f_4410_, lean_object* v___f_4411_, lean_object* v_y_4412_, lean_object* v_prio_4413_, lean_object* v___f_4414_, lean_object* v_x_4415_, lean_object* v___y_4416_){
_start:
{
lean_object* v_res_4417_; 
v_res_4417_ = l_Std_Async_EAsync_race___redArg___lam__6(v___f_4409_, v___f_4410_, v___f_4411_, v_y_4412_, v_prio_4413_, v___f_4414_, v_x_4415_);
return v_res_4417_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__7(lean_object* v___f_4418_, lean_object* v___f_4419_, lean_object* v___f_4420_, lean_object* v_y_4421_, lean_object* v_prio_4422_, lean_object* v___f_4423_, lean_object* v_x_4424_, lean_object* v___f_4425_, lean_object* v_x_4426_){
_start:
{
if (lean_obj_tag(v_x_4426_) == 0)
{
lean_object* v_a_4428_; lean_object* v___x_4430_; uint8_t v_isShared_4431_; uint8_t v_isSharedCheck_4436_; 
lean_dec_ref(v___f_4425_);
lean_dec_ref(v_x_4424_);
lean_dec_ref(v___f_4423_);
lean_dec(v_prio_4422_);
lean_dec_ref(v_y_4421_);
lean_dec(v___f_4420_);
lean_dec_ref(v___f_4419_);
lean_dec_ref(v___f_4418_);
v_a_4428_ = lean_ctor_get(v_x_4426_, 0);
v_isSharedCheck_4436_ = !lean_is_exclusive(v_x_4426_);
if (v_isSharedCheck_4436_ == 0)
{
v___x_4430_ = v_x_4426_;
v_isShared_4431_ = v_isSharedCheck_4436_;
goto v_resetjp_4429_;
}
else
{
lean_inc(v_a_4428_);
lean_dec(v_x_4426_);
v___x_4430_ = lean_box(0);
v_isShared_4431_ = v_isSharedCheck_4436_;
goto v_resetjp_4429_;
}
v_resetjp_4429_:
{
lean_object* v___x_4433_; 
if (v_isShared_4431_ == 0)
{
v___x_4433_ = v___x_4430_;
goto v_reusejp_4432_;
}
else
{
lean_object* v_reuseFailAlloc_4435_; 
v_reuseFailAlloc_4435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4435_, 0, v_a_4428_);
v___x_4433_ = v_reuseFailAlloc_4435_;
goto v_reusejp_4432_;
}
v_reusejp_4432_:
{
lean_object* v___x_4434_; 
v___x_4434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4434_, 0, v___x_4433_);
return v___x_4434_;
}
}
}
else
{
lean_object* v_a_4437_; lean_object* v___x_4439_; uint8_t v_isShared_4440_; uint8_t v_isSharedCheck_4455_; 
v_a_4437_ = lean_ctor_get(v_x_4426_, 0);
v_isSharedCheck_4455_ = !lean_is_exclusive(v_x_4426_);
if (v_isSharedCheck_4455_ == 0)
{
v___x_4439_ = v_x_4426_;
v_isShared_4440_ = v_isSharedCheck_4455_;
goto v_resetjp_4438_;
}
else
{
lean_inc(v_a_4437_);
lean_dec(v_x_4426_);
v___x_4439_ = lean_box(0);
v_isShared_4440_ = v_isSharedCheck_4455_;
goto v_resetjp_4438_;
}
v_resetjp_4438_:
{
lean_object* v___f_4441_; lean_object* v___f_4442_; lean_object* v___f_4443_; lean_object* v___x_4444_; uint8_t v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; uint8_t v___x_4448_; lean_object* v___x_4449_; lean_object* v___x_4451_; 
lean_inc(v_a_4437_);
v___f_4441_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_4441_, 0, v_a_4437_);
v___f_4442_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_4442_, 0, v_a_4437_);
lean_closure_set(v___f_4442_, 1, v___f_4418_);
lean_closure_set(v___f_4442_, 2, v___f_4419_);
lean_inc(v_prio_4422_);
v___f_4443_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__6___boxed), 8, 6);
lean_closure_set(v___f_4443_, 0, v___f_4420_);
lean_closure_set(v___f_4443_, 1, v___f_4441_);
lean_closure_set(v___f_4443_, 2, v___f_4442_);
lean_closure_set(v___f_4443_, 3, v_y_4421_);
lean_closure_set(v___f_4443_, 4, v_prio_4422_);
lean_closure_set(v___f_4443_, 5, v___f_4423_);
v___x_4444_ = lean_unsigned_to_nat(0u);
v___x_4445_ = 0;
v___x_4446_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4446_, 0, lean_box(0));
lean_closure_set(v___x_4446_, 1, v_x_4424_);
v___x_4447_ = lean_io_as_task(v___x_4446_, v_prio_4422_);
v___x_4448_ = 1;
v___x_4449_ = lean_task_bind(v___x_4447_, v___f_4425_, v___x_4444_, v___x_4448_);
if (v_isShared_4440_ == 0)
{
lean_ctor_set(v___x_4439_, 0, v___x_4449_);
v___x_4451_ = v___x_4439_;
goto v_reusejp_4450_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v___x_4449_);
v___x_4451_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4450_;
}
v_reusejp_4450_:
{
lean_object* v___x_4452_; lean_object* v___x_4453_; 
v___x_4452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4452_, 0, v___x_4451_);
v___x_4453_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4444_, v___x_4445_, v___x_4452_, v___f_4443_);
return v___x_4453_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___lam__7___boxed(lean_object* v___f_4456_, lean_object* v___f_4457_, lean_object* v___f_4458_, lean_object* v_y_4459_, lean_object* v_prio_4460_, lean_object* v___f_4461_, lean_object* v_x_4462_, lean_object* v___f_4463_, lean_object* v_x_4464_, lean_object* v___y_4465_){
_start:
{
lean_object* v_res_4466_; 
v_res_4466_ = l_Std_Async_EAsync_race___redArg___lam__7(v___f_4456_, v___f_4457_, v___f_4458_, v_y_4459_, v_prio_4460_, v___f_4461_, v_x_4462_, v___f_4463_, v_x_4464_);
return v_res_4466_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg(lean_object* v_x_4469_, lean_object* v_y_4470_, lean_object* v_prio_4471_){
_start:
{
lean_object* v___f_4473_; lean_object* v___f_4474_; lean_object* v___f_4475_; lean_object* v___f_4476_; lean_object* v___f_4477_; lean_object* v___x_4478_; uint8_t v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; 
v___f_4473_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4474_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__0));
v___f_4475_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__1));
v___f_4476_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_4477_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_4477_, 0, v___f_4475_);
lean_closure_set(v___f_4477_, 1, v___f_4474_);
lean_closure_set(v___f_4477_, 2, v___f_4476_);
lean_closure_set(v___f_4477_, 3, v_y_4470_);
lean_closure_set(v___f_4477_, 4, v_prio_4471_);
lean_closure_set(v___f_4477_, 5, v___f_4473_);
lean_closure_set(v___f_4477_, 6, v_x_4469_);
lean_closure_set(v___f_4477_, 7, v___f_4473_);
v___x_4478_ = lean_unsigned_to_nat(0u);
v___x_4479_ = 0;
v___x_4480_ = lean_io_promise_new();
v___x_4481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4481_, 0, v___x_4480_);
v___x_4482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4482_, 0, v___x_4481_);
v___x_4483_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4478_, v___x_4479_, v___x_4482_, v___f_4477_);
return v___x_4483_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___redArg___boxed(lean_object* v_x_4484_, lean_object* v_y_4485_, lean_object* v_prio_4486_, lean_object* v_a_4487_){
_start:
{
lean_object* v_res_4488_; 
v_res_4488_ = l_Std_Async_EAsync_race___redArg(v_x_4484_, v_y_4485_, v_prio_4486_);
return v_res_4488_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race(lean_object* v_00_u03b1_4489_, lean_object* v_00_u03b5_4490_, lean_object* v_inst_4491_, lean_object* v_x_4492_, lean_object* v_y_4493_, lean_object* v_prio_4494_){
_start:
{
lean_object* v___f_4496_; lean_object* v___f_4497_; lean_object* v___f_4498_; lean_object* v___f_4499_; lean_object* v___f_4500_; lean_object* v___x_4501_; uint8_t v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___f_4496_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4497_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__0));
v___f_4498_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__1));
v___f_4499_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_4500_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_4500_, 0, v___f_4498_);
lean_closure_set(v___f_4500_, 1, v___f_4497_);
lean_closure_set(v___f_4500_, 2, v___f_4499_);
lean_closure_set(v___f_4500_, 3, v_y_4493_);
lean_closure_set(v___f_4500_, 4, v_prio_4494_);
lean_closure_set(v___f_4500_, 5, v___f_4496_);
lean_closure_set(v___f_4500_, 6, v_x_4492_);
lean_closure_set(v___f_4500_, 7, v___f_4496_);
v___x_4501_ = lean_unsigned_to_nat(0u);
v___x_4502_ = 0;
v___x_4503_ = lean_io_promise_new();
v___x_4504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4504_, 0, v___x_4503_);
v___x_4505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4505_, 0, v___x_4504_);
v___x_4506_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4501_, v___x_4502_, v___x_4505_, v___f_4500_);
return v___x_4506_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_race___boxed(lean_object* v_00_u03b1_4507_, lean_object* v_00_u03b5_4508_, lean_object* v_inst_4509_, lean_object* v_x_4510_, lean_object* v_y_4511_, lean_object* v_prio_4512_, lean_object* v_a_4513_){
_start:
{
lean_object* v_res_4514_; 
v_res_4514_ = l_Std_Async_EAsync_race(v_00_u03b1_4507_, v_00_u03b5_4508_, v_inst_4509_, v_x_4510_, v_y_4511_, v_prio_4512_);
lean_dec(v_inst_4509_);
return v_res_4514_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1(lean_object* v_prio_4515_, lean_object* v___f_4516_, lean_object* v_x_4517_){
_start:
{
lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; uint8_t v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; 
v___x_4519_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4519_, 0, lean_box(0));
lean_closure_set(v___x_4519_, 1, v_x_4517_);
v___x_4520_ = lean_io_as_task(v___x_4519_, v_prio_4515_);
v___x_4521_ = lean_unsigned_to_nat(0u);
v___x_4522_ = 1;
v___x_4523_ = lean_task_bind(v___x_4520_, v___f_4516_, v___x_4521_, v___x_4522_);
v___x_4524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4524_, 0, v___x_4523_);
v___x_4525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4525_, 0, v___x_4524_);
return v___x_4525_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1___boxed(lean_object* v_prio_4526_, lean_object* v___f_4527_, lean_object* v_x_4528_, lean_object* v___y_4529_){
_start:
{
lean_object* v_res_4530_; 
v_res_4530_ = l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1(v_prio_4526_, v___f_4527_, v_x_4528_);
return v_res_4530_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0(lean_object* v___y_4531_){
_start:
{
lean_object* v___x_4533_; 
v___x_4533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4533_, 0, v___y_4531_);
return v___x_4533_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0___boxed(lean_object* v___y_4534_, lean_object* v___y_4535_){
_start:
{
lean_object* v_res_4536_; 
v_res_4536_ = l_Std_Async_EAsync_concurrentlyAll___redArg___lam__0(v___y_4534_);
return v_res_4536_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2(lean_object* v___x_4537_, lean_object* v___f_4538_, lean_object* v_x_4539_){
_start:
{
if (lean_obj_tag(v_x_4539_) == 0)
{
lean_object* v_a_4541_; lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4549_; 
lean_dec_ref(v___f_4538_);
lean_dec_ref(v___x_4537_);
v_a_4541_ = lean_ctor_get(v_x_4539_, 0);
v_isSharedCheck_4549_ = !lean_is_exclusive(v_x_4539_);
if (v_isSharedCheck_4549_ == 0)
{
v___x_4543_ = v_x_4539_;
v_isShared_4544_ = v_isSharedCheck_4549_;
goto v_resetjp_4542_;
}
else
{
lean_inc(v_a_4541_);
lean_dec(v_x_4539_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4549_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
lean_object* v___x_4546_; 
if (v_isShared_4544_ == 0)
{
v___x_4546_ = v___x_4543_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v_a_4541_);
v___x_4546_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
lean_object* v___x_4547_; 
v___x_4547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4547_, 0, v___x_4546_);
return v___x_4547_;
}
}
}
else
{
lean_object* v_a_4550_; size_t v_sz_4551_; size_t v___x_4552_; lean_object* v___x_292__overap_4553_; lean_object* v___x_4554_; 
v_a_4550_ = lean_ctor_get(v_x_4539_, 0);
lean_inc(v_a_4550_);
lean_dec_ref_known(v_x_4539_, 1);
v_sz_4551_ = lean_array_size(v_a_4550_);
v___x_4552_ = ((size_t)0ULL);
v___x_292__overap_4553_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_4537_, v___f_4538_, v_sz_4551_, v___x_4552_, v_a_4550_);
v___x_4554_ = lean_apply_1(v___x_292__overap_4553_, lean_box(0));
return v___x_4554_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2___boxed(lean_object* v___x_4555_, lean_object* v___f_4556_, lean_object* v_x_4557_, lean_object* v___y_4558_){
_start:
{
lean_object* v_res_4559_; 
v_res_4559_ = l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2(v___x_4555_, v___f_4556_, v_x_4557_);
return v_res_4559_;
}
}
static lean_object* _init_l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1(void){
_start:
{
lean_object* v___f_4561_; lean_object* v___x_4562_; lean_object* v___f_4563_; 
v___f_4561_ = ((lean_object*)(l_Std_Async_EAsync_concurrentlyAll___redArg___closed__0));
v___x_4562_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_4563_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrentlyAll___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_4563_, 0, v___x_4562_);
lean_closure_set(v___f_4563_, 1, v___f_4561_);
return v___f_4563_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg(lean_object* v_xs_4564_, lean_object* v_prio_4565_){
_start:
{
lean_object* v___f_4567_; lean_object* v___f_4568_; lean_object* v___x_4569_; lean_object* v___f_4570_; lean_object* v___x_4571_; uint8_t v___x_4572_; size_t v_sz_4573_; size_t v___x_4574_; lean_object* v___x_217__overap_4575_; lean_object* v___x_4576_; lean_object* v___x_4577_; 
v___f_4567_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4568_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4568_, 0, v_prio_4565_);
lean_closure_set(v___f_4568_, 1, v___f_4567_);
v___x_4569_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_4570_ = lean_obj_once(&l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1, &l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1_once, _init_l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1);
v___x_4571_ = lean_unsigned_to_nat(0u);
v___x_4572_ = 0;
v_sz_4573_ = lean_array_size(v_xs_4564_);
v___x_4574_ = ((size_t)0ULL);
v___x_217__overap_4575_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_4569_, v___f_4568_, v_sz_4573_, v___x_4574_, v_xs_4564_);
v___x_4576_ = lean_apply_1(v___x_217__overap_4575_, lean_box(0));
v___x_4577_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4571_, v___x_4572_, v___x_4576_, v___f_4570_);
return v___x_4577_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___redArg___boxed(lean_object* v_xs_4578_, lean_object* v_prio_4579_, lean_object* v_a_4580_){
_start:
{
lean_object* v_res_4581_; 
v_res_4581_ = l_Std_Async_EAsync_concurrentlyAll___redArg(v_xs_4578_, v_prio_4579_);
return v_res_4581_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll(lean_object* v_00_u03b5_4582_, lean_object* v_00_u03b1_4583_, lean_object* v_xs_4584_, lean_object* v_prio_4585_){
_start:
{
lean_object* v___f_4587_; lean_object* v___f_4588_; lean_object* v___x_4589_; lean_object* v___f_4590_; lean_object* v___x_4591_; uint8_t v___x_4592_; size_t v_sz_4593_; size_t v___x_4594_; lean_object* v___x_258__overap_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; 
v___f_4587_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4588_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4588_, 0, v_prio_4585_);
lean_closure_set(v___f_4588_, 1, v___f_4587_);
v___x_4589_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_4590_ = lean_obj_once(&l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1, &l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1_once, _init_l_Std_Async_EAsync_concurrentlyAll___redArg___closed__1);
v___x_4591_ = lean_unsigned_to_nat(0u);
v___x_4592_ = 0;
v_sz_4593_ = lean_array_size(v_xs_4584_);
v___x_4594_ = ((size_t)0ULL);
v___x_258__overap_4595_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_4589_, v___f_4588_, v_sz_4593_, v___x_4594_, v_xs_4584_);
v___x_4596_ = lean_apply_1(v___x_258__overap_4595_, lean_box(0));
v___x_4597_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4591_, v___x_4592_, v___x_4596_, v___f_4590_);
return v___x_4597_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_concurrentlyAll___boxed(lean_object* v_00_u03b5_4598_, lean_object* v_00_u03b1_4599_, lean_object* v_xs_4600_, lean_object* v_prio_4601_, lean_object* v_a_4602_){
_start:
{
lean_object* v_res_4603_; 
v_res_4603_ = l_Std_Async_EAsync_concurrentlyAll(v_00_u03b5_4598_, v_00_u03b1_4599_, v_xs_4600_, v_prio_4601_);
return v_res_4603_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__4(lean_object* v___f_4604_, lean_object* v___f_4605_, lean_object* v_x_4606_){
_start:
{
if (lean_obj_tag(v_x_4606_) == 0)
{
lean_object* v_a_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4616_; 
lean_dec_ref(v___f_4605_);
lean_dec(v___f_4604_);
v_a_4608_ = lean_ctor_get(v_x_4606_, 0);
v_isSharedCheck_4616_ = !lean_is_exclusive(v_x_4606_);
if (v_isSharedCheck_4616_ == 0)
{
v___x_4610_ = v_x_4606_;
v_isShared_4611_ = v_isSharedCheck_4616_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_a_4608_);
lean_dec(v_x_4606_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4616_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
lean_object* v___x_4613_; 
if (v_isShared_4611_ == 0)
{
v___x_4613_ = v___x_4610_;
goto v_reusejp_4612_;
}
else
{
lean_object* v_reuseFailAlloc_4615_; 
v_reuseFailAlloc_4615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4615_, 0, v_a_4608_);
v___x_4613_ = v_reuseFailAlloc_4615_;
goto v_reusejp_4612_;
}
v_reusejp_4612_:
{
lean_object* v___x_4614_; 
v___x_4614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4614_, 0, v___x_4613_);
return v___x_4614_;
}
}
}
else
{
lean_object* v_a_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4630_; 
v_a_4617_ = lean_ctor_get(v_x_4606_, 0);
v_isSharedCheck_4630_ = !lean_is_exclusive(v_x_4606_);
if (v_isSharedCheck_4630_ == 0)
{
v___x_4619_ = v_x_4606_;
v_isShared_4620_ = v_isSharedCheck_4630_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_a_4617_);
lean_dec(v_x_4606_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4630_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; uint8_t v___x_4624_; lean_object* v___x_4625_; lean_object* v___x_4627_; 
v___x_4621_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_4621_, 0, lean_box(0));
lean_closure_set(v___x_4621_, 1, lean_box(0));
lean_closure_set(v___x_4621_, 2, v___f_4604_);
lean_closure_set(v___x_4621_, 3, lean_box(0));
v___x_4622_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_4622_, 0, lean_box(0));
lean_closure_set(v___x_4622_, 1, lean_box(0));
lean_closure_set(v___x_4622_, 2, lean_box(0));
lean_closure_set(v___x_4622_, 3, v___x_4621_);
lean_closure_set(v___x_4622_, 4, v___f_4605_);
v___x_4623_ = lean_unsigned_to_nat(0u);
v___x_4624_ = 0;
v___x_4625_ = l_BaseIO_chainTask___redArg(v_a_4617_, v___x_4622_, v___x_4623_, v___x_4624_);
if (v_isShared_4620_ == 0)
{
lean_ctor_set(v___x_4619_, 0, v___x_4625_);
v___x_4627_ = v___x_4619_;
goto v_reusejp_4626_;
}
else
{
lean_object* v_reuseFailAlloc_4629_; 
v_reuseFailAlloc_4629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4629_, 0, v___x_4625_);
v___x_4627_ = v_reuseFailAlloc_4629_;
goto v_reusejp_4626_;
}
v_reusejp_4626_:
{
lean_object* v___x_4628_; 
v___x_4628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4628_, 0, v___x_4627_);
return v___x_4628_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__4___boxed(lean_object* v___f_4631_, lean_object* v___f_4632_, lean_object* v_x_4633_, lean_object* v___y_4634_){
_start:
{
lean_object* v_res_4635_; 
v_res_4635_ = l_Std_Async_EAsync_raceAll___redArg___lam__4(v___f_4631_, v___f_4632_, v_x_4633_);
return v_res_4635_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__0(lean_object* v_prio_4636_, lean_object* v___f_4637_, lean_object* v___f_4638_, lean_object* v_x_4639_){
_start:
{
lean_object* v___x_4641_; uint8_t v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; uint8_t v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; 
v___x_4641_ = lean_unsigned_to_nat(0u);
v___x_4642_ = 0;
v___x_4643_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4643_, 0, lean_box(0));
lean_closure_set(v___x_4643_, 1, v_x_4639_);
v___x_4644_ = lean_io_as_task(v___x_4643_, v_prio_4636_);
v___x_4645_ = 1;
v___x_4646_ = lean_task_bind(v___x_4644_, v___f_4637_, v___x_4641_, v___x_4645_);
v___x_4647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4647_, 0, v___x_4646_);
v___x_4648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4648_, 0, v___x_4647_);
v___x_4649_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4641_, v___x_4642_, v___x_4648_, v___f_4638_);
return v___x_4649_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__0___boxed(lean_object* v_prio_4650_, lean_object* v___f_4651_, lean_object* v___f_4652_, lean_object* v_x_4653_, lean_object* v___y_4654_){
_start:
{
lean_object* v_res_4655_; 
v_res_4655_ = l_Std_Async_EAsync_raceAll___redArg___lam__0(v_prio_4650_, v___f_4651_, v___f_4652_, v_x_4653_);
return v_res_4655_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__2(lean_object* v___f_4656_, lean_object* v_prio_4657_, lean_object* v___f_4658_, lean_object* v___f_4659_, lean_object* v___f_4660_, lean_object* v_inst_4661_, lean_object* v_xs_4662_, lean_object* v_x_4663_){
_start:
{
if (lean_obj_tag(v_x_4663_) == 0)
{
lean_object* v_a_4665_; lean_object* v___x_4667_; uint8_t v_isShared_4668_; uint8_t v_isSharedCheck_4673_; 
lean_dec(v_xs_4662_);
lean_dec_ref(v_inst_4661_);
lean_dec_ref(v___f_4660_);
lean_dec_ref(v___f_4659_);
lean_dec_ref(v___f_4658_);
lean_dec(v_prio_4657_);
lean_dec(v___f_4656_);
v_a_4665_ = lean_ctor_get(v_x_4663_, 0);
v_isSharedCheck_4673_ = !lean_is_exclusive(v_x_4663_);
if (v_isSharedCheck_4673_ == 0)
{
v___x_4667_ = v_x_4663_;
v_isShared_4668_ = v_isSharedCheck_4673_;
goto v_resetjp_4666_;
}
else
{
lean_inc(v_a_4665_);
lean_dec(v_x_4663_);
v___x_4667_ = lean_box(0);
v_isShared_4668_ = v_isSharedCheck_4673_;
goto v_resetjp_4666_;
}
v_resetjp_4666_:
{
lean_object* v___x_4670_; 
if (v_isShared_4668_ == 0)
{
v___x_4670_ = v___x_4667_;
goto v_reusejp_4669_;
}
else
{
lean_object* v_reuseFailAlloc_4672_; 
v_reuseFailAlloc_4672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4672_, 0, v_a_4665_);
v___x_4670_ = v_reuseFailAlloc_4672_;
goto v_reusejp_4669_;
}
v_reusejp_4669_:
{
lean_object* v___x_4671_; 
v___x_4671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4671_, 0, v___x_4670_);
return v___x_4671_;
}
}
}
else
{
lean_object* v_a_4674_; lean_object* v___f_4675_; lean_object* v___f_4676_; lean_object* v___f_4677_; lean_object* v___f_4678_; lean_object* v___x_4679_; uint8_t v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; 
v_a_4674_ = lean_ctor_get(v_x_4663_, 0);
lean_inc_n(v_a_4674_, 2);
lean_dec_ref_known(v_x_4663_, 1);
v___f_4675_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_4675_, 0, v_a_4674_);
v___f_4676_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_raceAll___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_4676_, 0, v___f_4656_);
lean_closure_set(v___f_4676_, 1, v___f_4675_);
v___f_4677_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_raceAll___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4677_, 0, v_prio_4657_);
lean_closure_set(v___f_4677_, 1, v___f_4658_);
lean_closure_set(v___f_4677_, 2, v___f_4676_);
v___f_4678_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_race___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_4678_, 0, v_a_4674_);
lean_closure_set(v___f_4678_, 1, v___f_4659_);
lean_closure_set(v___f_4678_, 2, v___f_4660_);
v___x_4679_ = lean_unsigned_to_nat(0u);
v___x_4680_ = 0;
v___x_4681_ = lean_apply_3(v_inst_4661_, v_xs_4662_, v___f_4677_, lean_box(0));
v___x_4682_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4679_, v___x_4680_, v___x_4681_, v___f_4678_);
return v___x_4682_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___lam__2___boxed(lean_object* v___f_4683_, lean_object* v_prio_4684_, lean_object* v___f_4685_, lean_object* v___f_4686_, lean_object* v___f_4687_, lean_object* v_inst_4688_, lean_object* v_xs_4689_, lean_object* v_x_4690_, lean_object* v___y_4691_){
_start:
{
lean_object* v_res_4692_; 
v_res_4692_ = l_Std_Async_EAsync_raceAll___redArg___lam__2(v___f_4683_, v_prio_4684_, v___f_4685_, v___f_4686_, v___f_4687_, v_inst_4688_, v_xs_4689_, v_x_4690_);
return v_res_4692_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg(lean_object* v_inst_4693_, lean_object* v_xs_4694_, lean_object* v_prio_4695_){
_start:
{
lean_object* v___f_4697_; lean_object* v___f_4698_; lean_object* v___f_4699_; lean_object* v___f_4700_; lean_object* v___f_4701_; lean_object* v___x_4702_; uint8_t v___x_4703_; lean_object* v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; 
v___f_4697_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__1));
v___f_4698_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__0));
v___f_4699_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4700_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_4701_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_raceAll___redArg___lam__2___boxed), 9, 7);
lean_closure_set(v___f_4701_, 0, v___f_4700_);
lean_closure_set(v___f_4701_, 1, v_prio_4695_);
lean_closure_set(v___f_4701_, 2, v___f_4699_);
lean_closure_set(v___f_4701_, 3, v___f_4697_);
lean_closure_set(v___f_4701_, 4, v___f_4698_);
lean_closure_set(v___f_4701_, 5, v_inst_4693_);
lean_closure_set(v___f_4701_, 6, v_xs_4694_);
v___x_4702_ = lean_unsigned_to_nat(0u);
v___x_4703_ = 0;
v___x_4704_ = lean_io_promise_new();
v___x_4705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4705_, 0, v___x_4704_);
v___x_4706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4706_, 0, v___x_4705_);
v___x_4707_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4702_, v___x_4703_, v___x_4706_, v___f_4701_);
return v___x_4707_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___redArg___boxed(lean_object* v_inst_4708_, lean_object* v_xs_4709_, lean_object* v_prio_4710_, lean_object* v_a_4711_){
_start:
{
lean_object* v_res_4712_; 
v_res_4712_ = l_Std_Async_EAsync_raceAll___redArg(v_inst_4708_, v_xs_4709_, v_prio_4710_);
return v_res_4712_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll(lean_object* v_00_u03b1_4713_, lean_object* v_00_u03b5_4714_, lean_object* v_c_4715_, lean_object* v_inst_4716_, lean_object* v_inst_4717_, lean_object* v_xs_4718_, lean_object* v_prio_4719_){
_start:
{
lean_object* v___f_4721_; lean_object* v___f_4722_; lean_object* v___f_4723_; lean_object* v___f_4724_; lean_object* v___f_4725_; lean_object* v___x_4726_; uint8_t v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4731_; 
v___f_4721_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__1));
v___f_4722_ = ((lean_object*)(l_Std_Async_EAsync_race___redArg___closed__0));
v___f_4723_ = ((lean_object*)(l_Std_Async_EAsync_asTask___redArg___closed__0));
v___f_4724_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_4725_ = lean_alloc_closure((void*)(l_Std_Async_EAsync_raceAll___redArg___lam__2___boxed), 9, 7);
lean_closure_set(v___f_4725_, 0, v___f_4724_);
lean_closure_set(v___f_4725_, 1, v_prio_4719_);
lean_closure_set(v___f_4725_, 2, v___f_4723_);
lean_closure_set(v___f_4725_, 3, v___f_4721_);
lean_closure_set(v___f_4725_, 4, v___f_4722_);
lean_closure_set(v___f_4725_, 5, v_inst_4717_);
lean_closure_set(v___f_4725_, 6, v_xs_4718_);
v___x_4726_ = lean_unsigned_to_nat(0u);
v___x_4727_ = 0;
v___x_4728_ = lean_io_promise_new();
v___x_4729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4729_, 0, v___x_4728_);
v___x_4730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4730_, 0, v___x_4729_);
v___x_4731_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4726_, v___x_4727_, v___x_4730_, v___f_4725_);
return v___x_4731_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_EAsync_raceAll___boxed(lean_object* v_00_u03b1_4732_, lean_object* v_00_u03b5_4733_, lean_object* v_c_4734_, lean_object* v_inst_4735_, lean_object* v_inst_4736_, lean_object* v_xs_4737_, lean_object* v_prio_4738_, lean_object* v_a_4739_){
_start:
{
lean_object* v_res_4740_; 
v_res_4740_ = l_Std_Async_EAsync_raceAll(v_00_u03b1_4732_, v_00_u03b5_4733_, v_c_4734_, v_inst_4735_, v_inst_4736_, v_xs_4737_, v_prio_4738_);
lean_dec(v_inst_4735_);
return v_res_4740_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___redArg(lean_object* v_x_4741_){
_start:
{
lean_object* v___x_4743_; 
v___x_4743_ = lean_apply_1(v_x_4741_, lean_box(0));
if (lean_obj_tag(v___x_4743_) == 0)
{
lean_object* v_a_4744_; lean_object* v___x_4746_; uint8_t v_isShared_4747_; uint8_t v_isSharedCheck_4752_; 
v_a_4744_ = lean_ctor_get(v___x_4743_, 0);
v_isSharedCheck_4752_ = !lean_is_exclusive(v___x_4743_);
if (v_isSharedCheck_4752_ == 0)
{
v___x_4746_ = v___x_4743_;
v_isShared_4747_ = v_isSharedCheck_4752_;
goto v_resetjp_4745_;
}
else
{
lean_inc(v_a_4744_);
lean_dec(v___x_4743_);
v___x_4746_ = lean_box(0);
v_isShared_4747_ = v_isSharedCheck_4752_;
goto v_resetjp_4745_;
}
v_resetjp_4745_:
{
lean_object* v___x_4748_; lean_object* v___x_4750_; 
v___x_4748_ = lean_task_pure(v_a_4744_);
if (v_isShared_4747_ == 0)
{
lean_ctor_set(v___x_4746_, 0, v___x_4748_);
v___x_4750_ = v___x_4746_;
goto v_reusejp_4749_;
}
else
{
lean_object* v_reuseFailAlloc_4751_; 
v_reuseFailAlloc_4751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4751_, 0, v___x_4748_);
v___x_4750_ = v_reuseFailAlloc_4751_;
goto v_reusejp_4749_;
}
v_reusejp_4749_:
{
return v___x_4750_;
}
}
}
else
{
lean_object* v_a_4753_; lean_object* v___x_4755_; uint8_t v_isShared_4756_; uint8_t v_isSharedCheck_4760_; 
v_a_4753_ = lean_ctor_get(v___x_4743_, 0);
v_isSharedCheck_4760_ = !lean_is_exclusive(v___x_4743_);
if (v_isSharedCheck_4760_ == 0)
{
v___x_4755_ = v___x_4743_;
v_isShared_4756_ = v_isSharedCheck_4760_;
goto v_resetjp_4754_;
}
else
{
lean_inc(v_a_4753_);
lean_dec(v___x_4743_);
v___x_4755_ = lean_box(0);
v_isShared_4756_ = v_isSharedCheck_4760_;
goto v_resetjp_4754_;
}
v_resetjp_4754_:
{
lean_object* v___x_4758_; 
if (v_isShared_4756_ == 0)
{
lean_ctor_set_tag(v___x_4755_, 0);
v___x_4758_ = v___x_4755_;
goto v_reusejp_4757_;
}
else
{
lean_object* v_reuseFailAlloc_4759_; 
v_reuseFailAlloc_4759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4759_, 0, v_a_4753_);
v___x_4758_ = v_reuseFailAlloc_4759_;
goto v_reusejp_4757_;
}
v_reusejp_4757_:
{
return v___x_4758_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___redArg___boxed(lean_object* v_x_4761_, lean_object* v_a_4762_){
_start:
{
lean_object* v_res_4763_; 
v_res_4763_ = l_Std_Async_Async_toIO___redArg(v_x_4761_);
return v_res_4763_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO(lean_object* v_00_u03b1_4764_, lean_object* v_x_4765_){
_start:
{
lean_object* v___x_4767_; 
v___x_4767_ = lean_apply_1(v_x_4765_, lean_box(0));
if (lean_obj_tag(v___x_4767_) == 0)
{
lean_object* v_a_4768_; lean_object* v___x_4770_; uint8_t v_isShared_4771_; uint8_t v_isSharedCheck_4776_; 
v_a_4768_ = lean_ctor_get(v___x_4767_, 0);
v_isSharedCheck_4776_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4776_ == 0)
{
v___x_4770_ = v___x_4767_;
v_isShared_4771_ = v_isSharedCheck_4776_;
goto v_resetjp_4769_;
}
else
{
lean_inc(v_a_4768_);
lean_dec(v___x_4767_);
v___x_4770_ = lean_box(0);
v_isShared_4771_ = v_isSharedCheck_4776_;
goto v_resetjp_4769_;
}
v_resetjp_4769_:
{
lean_object* v___x_4772_; lean_object* v___x_4774_; 
v___x_4772_ = lean_task_pure(v_a_4768_);
if (v_isShared_4771_ == 0)
{
lean_ctor_set(v___x_4770_, 0, v___x_4772_);
v___x_4774_ = v___x_4770_;
goto v_reusejp_4773_;
}
else
{
lean_object* v_reuseFailAlloc_4775_; 
v_reuseFailAlloc_4775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4775_, 0, v___x_4772_);
v___x_4774_ = v_reuseFailAlloc_4775_;
goto v_reusejp_4773_;
}
v_reusejp_4773_:
{
return v___x_4774_;
}
}
}
else
{
lean_object* v_a_4777_; lean_object* v___x_4779_; uint8_t v_isShared_4780_; uint8_t v_isSharedCheck_4784_; 
v_a_4777_ = lean_ctor_get(v___x_4767_, 0);
v_isSharedCheck_4784_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4784_ == 0)
{
v___x_4779_ = v___x_4767_;
v_isShared_4780_ = v_isSharedCheck_4784_;
goto v_resetjp_4778_;
}
else
{
lean_inc(v_a_4777_);
lean_dec(v___x_4767_);
v___x_4779_ = lean_box(0);
v_isShared_4780_ = v_isSharedCheck_4784_;
goto v_resetjp_4778_;
}
v_resetjp_4778_:
{
lean_object* v___x_4782_; 
if (v_isShared_4780_ == 0)
{
lean_ctor_set_tag(v___x_4779_, 0);
v___x_4782_ = v___x_4779_;
goto v_reusejp_4781_;
}
else
{
lean_object* v_reuseFailAlloc_4783_; 
v_reuseFailAlloc_4783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4783_, 0, v_a_4777_);
v___x_4782_ = v_reuseFailAlloc_4783_;
goto v_reusejp_4781_;
}
v_reusejp_4781_:
{
return v___x_4782_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_toIO___boxed(lean_object* v_00_u03b1_4785_, lean_object* v_x_4786_, lean_object* v_a_4787_){
_start:
{
lean_object* v_res_4788_; 
v_res_4788_ = l_Std_Async_Async_toIO(v_00_u03b1_4785_, v_x_4786_);
return v_res_4788_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_block___redArg(lean_object* v_x_4789_, lean_object* v_prio_4790_){
_start:
{
lean_object* v___f_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; uint8_t v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; 
v___f_4792_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___x_4793_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4793_, 0, lean_box(0));
lean_closure_set(v___x_4793_, 1, v_x_4789_);
v___x_4794_ = lean_io_as_task(v___x_4793_, v_prio_4790_);
v___x_4795_ = lean_unsigned_to_nat(0u);
v___x_4796_ = 1;
v___x_4797_ = lean_task_bind(v___x_4794_, v___f_4792_, v___x_4795_, v___x_4796_);
v___x_4798_ = lean_task_get_own(v___x_4797_);
if (lean_obj_tag(v___x_4798_) == 0)
{
lean_object* v_a_4799_; lean_object* v___x_4801_; uint8_t v_isShared_4802_; uint8_t v_isSharedCheck_4806_; 
v_a_4799_ = lean_ctor_get(v___x_4798_, 0);
v_isSharedCheck_4806_ = !lean_is_exclusive(v___x_4798_);
if (v_isSharedCheck_4806_ == 0)
{
v___x_4801_ = v___x_4798_;
v_isShared_4802_ = v_isSharedCheck_4806_;
goto v_resetjp_4800_;
}
else
{
lean_inc(v_a_4799_);
lean_dec(v___x_4798_);
v___x_4801_ = lean_box(0);
v_isShared_4802_ = v_isSharedCheck_4806_;
goto v_resetjp_4800_;
}
v_resetjp_4800_:
{
lean_object* v___x_4804_; 
if (v_isShared_4802_ == 0)
{
lean_ctor_set_tag(v___x_4801_, 1);
v___x_4804_ = v___x_4801_;
goto v_reusejp_4803_;
}
else
{
lean_object* v_reuseFailAlloc_4805_; 
v_reuseFailAlloc_4805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4805_, 0, v_a_4799_);
v___x_4804_ = v_reuseFailAlloc_4805_;
goto v_reusejp_4803_;
}
v_reusejp_4803_:
{
return v___x_4804_;
}
}
}
else
{
lean_object* v_a_4807_; lean_object* v___x_4809_; uint8_t v_isShared_4810_; uint8_t v_isSharedCheck_4814_; 
v_a_4807_ = lean_ctor_get(v___x_4798_, 0);
v_isSharedCheck_4814_ = !lean_is_exclusive(v___x_4798_);
if (v_isSharedCheck_4814_ == 0)
{
v___x_4809_ = v___x_4798_;
v_isShared_4810_ = v_isSharedCheck_4814_;
goto v_resetjp_4808_;
}
else
{
lean_inc(v_a_4807_);
lean_dec(v___x_4798_);
v___x_4809_ = lean_box(0);
v_isShared_4810_ = v_isSharedCheck_4814_;
goto v_resetjp_4808_;
}
v_resetjp_4808_:
{
lean_object* v___x_4812_; 
if (v_isShared_4810_ == 0)
{
lean_ctor_set_tag(v___x_4809_, 0);
v___x_4812_ = v___x_4809_;
goto v_reusejp_4811_;
}
else
{
lean_object* v_reuseFailAlloc_4813_; 
v_reuseFailAlloc_4813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4813_, 0, v_a_4807_);
v___x_4812_ = v_reuseFailAlloc_4813_;
goto v_reusejp_4811_;
}
v_reusejp_4811_:
{
return v___x_4812_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_block___redArg___boxed(lean_object* v_x_4815_, lean_object* v_prio_4816_, lean_object* v_a_4817_){
_start:
{
lean_object* v_res_4818_; 
v_res_4818_ = l_Std_Async_Async_block___redArg(v_x_4815_, v_prio_4816_);
return v_res_4818_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_block(lean_object* v_00_u03b1_4819_, lean_object* v_x_4820_, lean_object* v_prio_4821_){
_start:
{
lean_object* v___f_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; uint8_t v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4829_; 
v___f_4823_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___x_4824_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_4824_, 0, lean_box(0));
lean_closure_set(v___x_4824_, 1, v_x_4820_);
v___x_4825_ = lean_io_as_task(v___x_4824_, v_prio_4821_);
v___x_4826_ = lean_unsigned_to_nat(0u);
v___x_4827_ = 1;
v___x_4828_ = lean_task_bind(v___x_4825_, v___f_4823_, v___x_4826_, v___x_4827_);
v___x_4829_ = lean_task_get_own(v___x_4828_);
if (lean_obj_tag(v___x_4829_) == 0)
{
lean_object* v_a_4830_; lean_object* v___x_4832_; uint8_t v_isShared_4833_; uint8_t v_isSharedCheck_4837_; 
v_a_4830_ = lean_ctor_get(v___x_4829_, 0);
v_isSharedCheck_4837_ = !lean_is_exclusive(v___x_4829_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4832_ = v___x_4829_;
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
else
{
lean_inc(v_a_4830_);
lean_dec(v___x_4829_);
v___x_4832_ = lean_box(0);
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
v_resetjp_4831_:
{
lean_object* v___x_4835_; 
if (v_isShared_4833_ == 0)
{
lean_ctor_set_tag(v___x_4832_, 1);
v___x_4835_ = v___x_4832_;
goto v_reusejp_4834_;
}
else
{
lean_object* v_reuseFailAlloc_4836_; 
v_reuseFailAlloc_4836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4836_, 0, v_a_4830_);
v___x_4835_ = v_reuseFailAlloc_4836_;
goto v_reusejp_4834_;
}
v_reusejp_4834_:
{
return v___x_4835_;
}
}
}
else
{
lean_object* v_a_4838_; lean_object* v___x_4840_; uint8_t v_isShared_4841_; uint8_t v_isSharedCheck_4845_; 
v_a_4838_ = lean_ctor_get(v___x_4829_, 0);
v_isSharedCheck_4845_ = !lean_is_exclusive(v___x_4829_);
if (v_isSharedCheck_4845_ == 0)
{
v___x_4840_ = v___x_4829_;
v_isShared_4841_ = v_isSharedCheck_4845_;
goto v_resetjp_4839_;
}
else
{
lean_inc(v_a_4838_);
lean_dec(v___x_4829_);
v___x_4840_ = lean_box(0);
v_isShared_4841_ = v_isSharedCheck_4845_;
goto v_resetjp_4839_;
}
v_resetjp_4839_:
{
lean_object* v___x_4843_; 
if (v_isShared_4841_ == 0)
{
lean_ctor_set_tag(v___x_4840_, 0);
v___x_4843_ = v___x_4840_;
goto v_reusejp_4842_;
}
else
{
lean_object* v_reuseFailAlloc_4844_; 
v_reuseFailAlloc_4844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4844_, 0, v_a_4838_);
v___x_4843_ = v_reuseFailAlloc_4844_;
goto v_reusejp_4842_;
}
v_reusejp_4842_:
{
return v___x_4843_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_block___boxed(lean_object* v_00_u03b1_4846_, lean_object* v_x_4847_, lean_object* v_prio_4848_, lean_object* v_a_4849_){
_start:
{
lean_object* v_res_4850_; 
v_res_4850_ = l_Std_Async_Async_block(v_00_u03b1_4846_, v_x_4847_, v_prio_4848_);
return v_res_4850_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___lam__1(lean_object* v___f_4851_, lean_object* v_x_4852_){
_start:
{
if (lean_obj_tag(v_x_4852_) == 0)
{
lean_object* v_a_4854_; lean_object* v___x_4856_; uint8_t v_isShared_4857_; uint8_t v_isSharedCheck_4862_; 
lean_dec_ref(v___f_4851_);
v_a_4854_ = lean_ctor_get(v_x_4852_, 0);
v_isSharedCheck_4862_ = !lean_is_exclusive(v_x_4852_);
if (v_isSharedCheck_4862_ == 0)
{
v___x_4856_ = v_x_4852_;
v_isShared_4857_ = v_isSharedCheck_4862_;
goto v_resetjp_4855_;
}
else
{
lean_inc(v_a_4854_);
lean_dec(v_x_4852_);
v___x_4856_ = lean_box(0);
v_isShared_4857_ = v_isSharedCheck_4862_;
goto v_resetjp_4855_;
}
v_resetjp_4855_:
{
lean_object* v___x_4859_; 
if (v_isShared_4857_ == 0)
{
v___x_4859_ = v___x_4856_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4861_; 
v_reuseFailAlloc_4861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4861_, 0, v_a_4854_);
v___x_4859_ = v_reuseFailAlloc_4861_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
lean_object* v___x_4860_; 
v___x_4860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4860_, 0, v___x_4859_);
return v___x_4860_;
}
}
}
else
{
lean_object* v_a_4863_; 
v_a_4863_ = lean_ctor_get(v_x_4852_, 0);
lean_inc(v_a_4863_);
lean_dec_ref_known(v_x_4852_, 1);
if (lean_obj_tag(v_a_4863_) == 0)
{
lean_object* v_a_4864_; lean_object* v___x_4866_; uint8_t v_isShared_4867_; uint8_t v_isSharedCheck_4872_; 
lean_dec_ref(v___f_4851_);
v_a_4864_ = lean_ctor_get(v_a_4863_, 0);
v_isSharedCheck_4872_ = !lean_is_exclusive(v_a_4863_);
if (v_isSharedCheck_4872_ == 0)
{
v___x_4866_ = v_a_4863_;
v_isShared_4867_ = v_isSharedCheck_4872_;
goto v_resetjp_4865_;
}
else
{
lean_inc(v_a_4864_);
lean_dec(v_a_4863_);
v___x_4866_ = lean_box(0);
v_isShared_4867_ = v_isSharedCheck_4872_;
goto v_resetjp_4865_;
}
v_resetjp_4865_:
{
lean_object* v___x_4869_; 
if (v_isShared_4867_ == 0)
{
v___x_4869_ = v___x_4866_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4871_; 
v_reuseFailAlloc_4871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4871_, 0, v_a_4864_);
v___x_4869_ = v_reuseFailAlloc_4871_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
lean_object* v___x_4870_; 
v___x_4870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4870_, 0, v___x_4869_);
return v___x_4870_;
}
}
}
else
{
lean_object* v_a_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; uint8_t v___x_4876_; lean_object* v___x_4877_; lean_object* v___x_4878_; 
v_a_4873_ = lean_ctor_get(v_a_4863_, 0);
lean_inc(v_a_4873_);
lean_dec_ref_known(v_a_4863_, 1);
v___x_4874_ = lean_io_promise_result_opt(v_a_4873_);
lean_dec(v_a_4873_);
v___x_4875_ = lean_unsigned_to_nat(0u);
v___x_4876_ = 1;
v___x_4877_ = lean_task_map(v___f_4851_, v___x_4874_, v___x_4875_, v___x_4876_);
v___x_4878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4878_, 0, v___x_4877_);
return v___x_4878_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___lam__1___boxed(lean_object* v___f_4879_, lean_object* v_x_4880_, lean_object* v___y_4881_){
_start:
{
lean_object* v_res_4882_; 
v_res_4882_ = l_Std_Async_Async_ofPromise___redArg___lam__1(v___f_4879_, v_x_4880_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg(lean_object* v_task_4883_, lean_object* v_error_4884_){
_start:
{
lean_object* v___f_4886_; lean_object* v___f_4887_; lean_object* v___x_4888_; uint8_t v___x_4889_; lean_object* v_val_4891_; lean_object* v___x_4895_; 
v___f_4886_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4886_, 0, v_error_4884_);
v___f_4887_ = lean_alloc_closure((void*)(l_Std_Async_Async_ofPromise___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4887_, 0, v___f_4886_);
v___x_4888_ = lean_unsigned_to_nat(0u);
v___x_4889_ = 0;
v___x_4895_ = lean_apply_1(v_task_4883_, lean_box(0));
if (lean_obj_tag(v___x_4895_) == 0)
{
lean_object* v_a_4896_; lean_object* v___x_4898_; uint8_t v_isShared_4899_; uint8_t v_isSharedCheck_4903_; 
v_a_4896_ = lean_ctor_get(v___x_4895_, 0);
v_isSharedCheck_4903_ = !lean_is_exclusive(v___x_4895_);
if (v_isSharedCheck_4903_ == 0)
{
v___x_4898_ = v___x_4895_;
v_isShared_4899_ = v_isSharedCheck_4903_;
goto v_resetjp_4897_;
}
else
{
lean_inc(v_a_4896_);
lean_dec(v___x_4895_);
v___x_4898_ = lean_box(0);
v_isShared_4899_ = v_isSharedCheck_4903_;
goto v_resetjp_4897_;
}
v_resetjp_4897_:
{
lean_object* v___x_4901_; 
if (v_isShared_4899_ == 0)
{
lean_ctor_set_tag(v___x_4898_, 1);
v___x_4901_ = v___x_4898_;
goto v_reusejp_4900_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v_a_4896_);
v___x_4901_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4900_;
}
v_reusejp_4900_:
{
v_val_4891_ = v___x_4901_;
goto v___jp_4890_;
}
}
}
else
{
lean_object* v_a_4904_; lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4911_; 
v_a_4904_ = lean_ctor_get(v___x_4895_, 0);
v_isSharedCheck_4911_ = !lean_is_exclusive(v___x_4895_);
if (v_isSharedCheck_4911_ == 0)
{
v___x_4906_ = v___x_4895_;
v_isShared_4907_ = v_isSharedCheck_4911_;
goto v_resetjp_4905_;
}
else
{
lean_inc(v_a_4904_);
lean_dec(v___x_4895_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4911_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
lean_object* v___x_4909_; 
if (v_isShared_4907_ == 0)
{
lean_ctor_set_tag(v___x_4906_, 0);
v___x_4909_ = v___x_4906_;
goto v_reusejp_4908_;
}
else
{
lean_object* v_reuseFailAlloc_4910_; 
v_reuseFailAlloc_4910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4910_, 0, v_a_4904_);
v___x_4909_ = v_reuseFailAlloc_4910_;
goto v_reusejp_4908_;
}
v_reusejp_4908_:
{
v_val_4891_ = v___x_4909_;
goto v___jp_4890_;
}
}
}
v___jp_4890_:
{
lean_object* v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; 
v___x_4892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4892_, 0, v_val_4891_);
v___x_4893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4893_, 0, v___x_4892_);
v___x_4894_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4888_, v___x_4889_, v___x_4893_, v___f_4887_);
return v___x_4894_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___redArg___boxed(lean_object* v_task_4912_, lean_object* v_error_4913_, lean_object* v_a_4914_){
_start:
{
lean_object* v_res_4915_; 
v_res_4915_ = l_Std_Async_Async_ofPromise___redArg(v_task_4912_, v_error_4913_);
return v_res_4915_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise(lean_object* v_00_u03b1_4916_, lean_object* v_task_4917_, lean_object* v_error_4918_){
_start:
{
lean_object* v___f_4920_; lean_object* v___f_4921_; lean_object* v___x_4922_; uint8_t v___x_4923_; lean_object* v_val_4925_; lean_object* v___x_4929_; 
v___f_4920_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPromise___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4920_, 0, v_error_4918_);
v___f_4921_ = lean_alloc_closure((void*)(l_Std_Async_Async_ofPromise___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4921_, 0, v___f_4920_);
v___x_4922_ = lean_unsigned_to_nat(0u);
v___x_4923_ = 0;
v___x_4929_ = lean_apply_1(v_task_4917_, lean_box(0));
if (lean_obj_tag(v___x_4929_) == 0)
{
lean_object* v_a_4930_; lean_object* v___x_4932_; uint8_t v_isShared_4933_; uint8_t v_isSharedCheck_4937_; 
v_a_4930_ = lean_ctor_get(v___x_4929_, 0);
v_isSharedCheck_4937_ = !lean_is_exclusive(v___x_4929_);
if (v_isSharedCheck_4937_ == 0)
{
v___x_4932_ = v___x_4929_;
v_isShared_4933_ = v_isSharedCheck_4937_;
goto v_resetjp_4931_;
}
else
{
lean_inc(v_a_4930_);
lean_dec(v___x_4929_);
v___x_4932_ = lean_box(0);
v_isShared_4933_ = v_isSharedCheck_4937_;
goto v_resetjp_4931_;
}
v_resetjp_4931_:
{
lean_object* v___x_4935_; 
if (v_isShared_4933_ == 0)
{
lean_ctor_set_tag(v___x_4932_, 1);
v___x_4935_ = v___x_4932_;
goto v_reusejp_4934_;
}
else
{
lean_object* v_reuseFailAlloc_4936_; 
v_reuseFailAlloc_4936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4936_, 0, v_a_4930_);
v___x_4935_ = v_reuseFailAlloc_4936_;
goto v_reusejp_4934_;
}
v_reusejp_4934_:
{
v_val_4925_ = v___x_4935_;
goto v___jp_4924_;
}
}
}
else
{
lean_object* v_a_4938_; lean_object* v___x_4940_; uint8_t v_isShared_4941_; uint8_t v_isSharedCheck_4945_; 
v_a_4938_ = lean_ctor_get(v___x_4929_, 0);
v_isSharedCheck_4945_ = !lean_is_exclusive(v___x_4929_);
if (v_isSharedCheck_4945_ == 0)
{
v___x_4940_ = v___x_4929_;
v_isShared_4941_ = v_isSharedCheck_4945_;
goto v_resetjp_4939_;
}
else
{
lean_inc(v_a_4938_);
lean_dec(v___x_4929_);
v___x_4940_ = lean_box(0);
v_isShared_4941_ = v_isSharedCheck_4945_;
goto v_resetjp_4939_;
}
v_resetjp_4939_:
{
lean_object* v___x_4943_; 
if (v_isShared_4941_ == 0)
{
lean_ctor_set_tag(v___x_4940_, 0);
v___x_4943_ = v___x_4940_;
goto v_reusejp_4942_;
}
else
{
lean_object* v_reuseFailAlloc_4944_; 
v_reuseFailAlloc_4944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4944_, 0, v_a_4938_);
v___x_4943_ = v_reuseFailAlloc_4944_;
goto v_reusejp_4942_;
}
v_reusejp_4942_:
{
v_val_4925_ = v___x_4943_;
goto v___jp_4924_;
}
}
}
v___jp_4924_:
{
lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; 
v___x_4926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4926_, 0, v_val_4925_);
v___x_4927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4927_, 0, v___x_4926_);
v___x_4928_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_4922_, v___x_4923_, v___x_4927_, v___f_4921_);
return v___x_4928_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPromise___boxed(lean_object* v_00_u03b1_4946_, lean_object* v_task_4947_, lean_object* v_error_4948_, lean_object* v_a_4949_){
_start:
{
lean_object* v_res_4950_; 
v_res_4950_ = l_Std_Async_Async_ofPromise(v_00_u03b1_4946_, v_task_4947_, v_error_4948_);
return v_res_4950_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___redArg(lean_object* v_task_4951_){
_start:
{
lean_object* v___x_4953_; 
v___x_4953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4953_, 0, v_task_4951_);
return v___x_4953_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___redArg___boxed(lean_object* v_task_4954_, lean_object* v_a_4955_){
_start:
{
lean_object* v_res_4956_; 
v_res_4956_ = l_Std_Async_Async_ofAsyncTask___redArg(v_task_4954_);
return v_res_4956_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask(lean_object* v_00_u03b1_4957_, lean_object* v_task_4958_){
_start:
{
lean_object* v___x_4960_; 
v___x_4960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4960_, 0, v_task_4958_);
return v___x_4960_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofAsyncTask___boxed(lean_object* v_00_u03b1_4961_, lean_object* v_task_4962_, lean_object* v_a_4963_){
_start:
{
lean_object* v_res_4964_; 
v_res_4964_ = l_Std_Async_Async_ofAsyncTask(v_00_u03b1_4961_, v_task_4962_);
return v_res_4964_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__0(lean_object* v_a_4965_){
_start:
{
lean_object* v___x_4966_; 
v___x_4966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4966_, 0, v_a_4965_);
return v___x_4966_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__1(lean_object* v___f_4967_, lean_object* v_x_4968_){
_start:
{
if (lean_obj_tag(v_x_4968_) == 0)
{
lean_object* v_a_4970_; lean_object* v___x_4972_; uint8_t v_isShared_4973_; uint8_t v_isSharedCheck_4978_; 
lean_dec_ref(v___f_4967_);
v_a_4970_ = lean_ctor_get(v_x_4968_, 0);
v_isSharedCheck_4978_ = !lean_is_exclusive(v_x_4968_);
if (v_isSharedCheck_4978_ == 0)
{
v___x_4972_ = v_x_4968_;
v_isShared_4973_ = v_isSharedCheck_4978_;
goto v_resetjp_4971_;
}
else
{
lean_inc(v_a_4970_);
lean_dec(v_x_4968_);
v___x_4972_ = lean_box(0);
v_isShared_4973_ = v_isSharedCheck_4978_;
goto v_resetjp_4971_;
}
v_resetjp_4971_:
{
lean_object* v___x_4975_; 
if (v_isShared_4973_ == 0)
{
v___x_4975_ = v___x_4972_;
goto v_reusejp_4974_;
}
else
{
lean_object* v_reuseFailAlloc_4977_; 
v_reuseFailAlloc_4977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4977_, 0, v_a_4970_);
v___x_4975_ = v_reuseFailAlloc_4977_;
goto v_reusejp_4974_;
}
v_reusejp_4974_:
{
lean_object* v___x_4976_; 
v___x_4976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4976_, 0, v___x_4975_);
return v___x_4976_;
}
}
}
else
{
lean_object* v_a_4979_; 
v_a_4979_ = lean_ctor_get(v_x_4968_, 0);
lean_inc(v_a_4979_);
lean_dec_ref_known(v_x_4968_, 1);
if (lean_obj_tag(v_a_4979_) == 0)
{
lean_object* v_a_4980_; lean_object* v___x_4982_; uint8_t v_isShared_4983_; uint8_t v_isSharedCheck_4988_; 
lean_dec_ref(v___f_4967_);
v_a_4980_ = lean_ctor_get(v_a_4979_, 0);
v_isSharedCheck_4988_ = !lean_is_exclusive(v_a_4979_);
if (v_isSharedCheck_4988_ == 0)
{
v___x_4982_ = v_a_4979_;
v_isShared_4983_ = v_isSharedCheck_4988_;
goto v_resetjp_4981_;
}
else
{
lean_inc(v_a_4980_);
lean_dec(v_a_4979_);
v___x_4982_ = lean_box(0);
v_isShared_4983_ = v_isSharedCheck_4988_;
goto v_resetjp_4981_;
}
v_resetjp_4981_:
{
lean_object* v___x_4985_; 
if (v_isShared_4983_ == 0)
{
v___x_4985_ = v___x_4982_;
goto v_reusejp_4984_;
}
else
{
lean_object* v_reuseFailAlloc_4987_; 
v_reuseFailAlloc_4987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4987_, 0, v_a_4980_);
v___x_4985_ = v_reuseFailAlloc_4987_;
goto v_reusejp_4984_;
}
v_reusejp_4984_:
{
lean_object* v___x_4986_; 
v___x_4986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4986_, 0, v___x_4985_);
return v___x_4986_;
}
}
}
else
{
lean_object* v_a_4989_; lean_object* v___x_4990_; uint8_t v___x_4991_; lean_object* v___x_4992_; lean_object* v___x_4993_; 
v_a_4989_ = lean_ctor_get(v_a_4979_, 0);
lean_inc(v_a_4989_);
lean_dec_ref_known(v_a_4979_, 1);
v___x_4990_ = lean_unsigned_to_nat(0u);
v___x_4991_ = 1;
v___x_4992_ = lean_task_map(v___f_4967_, v_a_4989_, v___x_4990_, v___x_4991_);
v___x_4993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4993_, 0, v___x_4992_);
return v___x_4993_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___lam__1___boxed(lean_object* v___f_4994_, lean_object* v_x_4995_, lean_object* v___y_4996_){
_start:
{
lean_object* v_res_4997_; 
v_res_4997_ = l_Std_Async_Async_ofIOTask___redArg___lam__1(v___f_4994_, v_x_4995_);
return v_res_4997_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg(lean_object* v_task_5001_){
_start:
{
lean_object* v___f_5003_; lean_object* v___x_5004_; uint8_t v___x_5005_; lean_object* v_val_5007_; lean_object* v___x_5011_; 
v___f_5003_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__1));
v___x_5004_ = lean_unsigned_to_nat(0u);
v___x_5005_ = 0;
v___x_5011_ = lean_apply_1(v_task_5001_, lean_box(0));
if (lean_obj_tag(v___x_5011_) == 0)
{
lean_object* v_a_5012_; lean_object* v___x_5014_; uint8_t v_isShared_5015_; uint8_t v_isSharedCheck_5019_; 
v_a_5012_ = lean_ctor_get(v___x_5011_, 0);
v_isSharedCheck_5019_ = !lean_is_exclusive(v___x_5011_);
if (v_isSharedCheck_5019_ == 0)
{
v___x_5014_ = v___x_5011_;
v_isShared_5015_ = v_isSharedCheck_5019_;
goto v_resetjp_5013_;
}
else
{
lean_inc(v_a_5012_);
lean_dec(v___x_5011_);
v___x_5014_ = lean_box(0);
v_isShared_5015_ = v_isSharedCheck_5019_;
goto v_resetjp_5013_;
}
v_resetjp_5013_:
{
lean_object* v___x_5017_; 
if (v_isShared_5015_ == 0)
{
lean_ctor_set_tag(v___x_5014_, 1);
v___x_5017_ = v___x_5014_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v_a_5012_);
v___x_5017_ = v_reuseFailAlloc_5018_;
goto v_reusejp_5016_;
}
v_reusejp_5016_:
{
v_val_5007_ = v___x_5017_;
goto v___jp_5006_;
}
}
}
else
{
lean_object* v_a_5020_; lean_object* v___x_5022_; uint8_t v_isShared_5023_; uint8_t v_isSharedCheck_5027_; 
v_a_5020_ = lean_ctor_get(v___x_5011_, 0);
v_isSharedCheck_5027_ = !lean_is_exclusive(v___x_5011_);
if (v_isSharedCheck_5027_ == 0)
{
v___x_5022_ = v___x_5011_;
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
else
{
lean_inc(v_a_5020_);
lean_dec(v___x_5011_);
v___x_5022_ = lean_box(0);
v_isShared_5023_ = v_isSharedCheck_5027_;
goto v_resetjp_5021_;
}
v_resetjp_5021_:
{
lean_object* v___x_5025_; 
if (v_isShared_5023_ == 0)
{
lean_ctor_set_tag(v___x_5022_, 0);
v___x_5025_ = v___x_5022_;
goto v_reusejp_5024_;
}
else
{
lean_object* v_reuseFailAlloc_5026_; 
v_reuseFailAlloc_5026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5026_, 0, v_a_5020_);
v___x_5025_ = v_reuseFailAlloc_5026_;
goto v_reusejp_5024_;
}
v_reusejp_5024_:
{
v_val_5007_ = v___x_5025_;
goto v___jp_5006_;
}
}
}
v___jp_5006_:
{
lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; 
v___x_5008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5008_, 0, v_val_5007_);
v___x_5009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5009_, 0, v___x_5008_);
v___x_5010_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5004_, v___x_5005_, v___x_5009_, v___f_5003_);
return v___x_5010_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___redArg___boxed(lean_object* v_task_5028_, lean_object* v_a_5029_){
_start:
{
lean_object* v_res_5030_; 
v_res_5030_ = l_Std_Async_Async_ofIOTask___redArg(v_task_5028_);
return v_res_5030_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask(lean_object* v_00_u03b1_5031_, lean_object* v_task_5032_){
_start:
{
lean_object* v___f_5034_; lean_object* v___x_5035_; uint8_t v___x_5036_; lean_object* v_val_5038_; lean_object* v___x_5042_; 
v___f_5034_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__1));
v___x_5035_ = lean_unsigned_to_nat(0u);
v___x_5036_ = 0;
v___x_5042_ = lean_apply_1(v_task_5032_, lean_box(0));
if (lean_obj_tag(v___x_5042_) == 0)
{
lean_object* v_a_5043_; lean_object* v___x_5045_; uint8_t v_isShared_5046_; uint8_t v_isSharedCheck_5050_; 
v_a_5043_ = lean_ctor_get(v___x_5042_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_5042_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_5045_ = v___x_5042_;
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
else
{
lean_inc(v_a_5043_);
lean_dec(v___x_5042_);
v___x_5045_ = lean_box(0);
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
v_resetjp_5044_:
{
lean_object* v___x_5048_; 
if (v_isShared_5046_ == 0)
{
lean_ctor_set_tag(v___x_5045_, 1);
v___x_5048_ = v___x_5045_;
goto v_reusejp_5047_;
}
else
{
lean_object* v_reuseFailAlloc_5049_; 
v_reuseFailAlloc_5049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5049_, 0, v_a_5043_);
v___x_5048_ = v_reuseFailAlloc_5049_;
goto v_reusejp_5047_;
}
v_reusejp_5047_:
{
v_val_5038_ = v___x_5048_;
goto v___jp_5037_;
}
}
}
else
{
lean_object* v_a_5051_; lean_object* v___x_5053_; uint8_t v_isShared_5054_; uint8_t v_isSharedCheck_5058_; 
v_a_5051_ = lean_ctor_get(v___x_5042_, 0);
v_isSharedCheck_5058_ = !lean_is_exclusive(v___x_5042_);
if (v_isSharedCheck_5058_ == 0)
{
v___x_5053_ = v___x_5042_;
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
else
{
lean_inc(v_a_5051_);
lean_dec(v___x_5042_);
v___x_5053_ = lean_box(0);
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
v_resetjp_5052_:
{
lean_object* v___x_5056_; 
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 0);
v___x_5056_ = v___x_5053_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5057_; 
v_reuseFailAlloc_5057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5057_, 0, v_a_5051_);
v___x_5056_ = v_reuseFailAlloc_5057_;
goto v_reusejp_5055_;
}
v_reusejp_5055_:
{
v_val_5038_ = v___x_5056_;
goto v___jp_5037_;
}
}
}
v___jp_5037_:
{
lean_object* v___x_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; 
v___x_5039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5039_, 0, v_val_5038_);
v___x_5040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5040_, 0, v___x_5039_);
v___x_5041_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5035_, v___x_5036_, v___x_5040_, v___f_5034_);
return v___x_5041_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofIOTask___boxed(lean_object* v_00_u03b1_5059_, lean_object* v_task_5060_, lean_object* v_a_5061_){
_start:
{
lean_object* v_res_5062_; 
v_res_5062_ = l_Std_Async_Async_ofIOTask(v_00_u03b1_5059_, v_task_5060_);
return v_res_5062_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___redArg(lean_object* v_except_5063_){
_start:
{
lean_object* v___x_5065_; 
v___x_5065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5065_, 0, v_except_5063_);
return v___x_5065_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___redArg___boxed(lean_object* v_except_5066_, lean_object* v_a_5067_){
_start:
{
lean_object* v_res_5068_; 
v_res_5068_ = l_Std_Async_Async_ofExcept___redArg(v_except_5066_);
return v_res_5068_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept(lean_object* v_00_u03b1_5069_, lean_object* v_except_5070_){
_start:
{
lean_object* v___x_5072_; 
v___x_5072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5072_, 0, v_except_5070_);
return v___x_5072_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofExcept___boxed(lean_object* v_00_u03b1_5073_, lean_object* v_except_5074_, lean_object* v_a_5075_){
_start:
{
lean_object* v_res_5076_; 
v_res_5076_ = l_Std_Async_Async_ofExcept(v_00_u03b1_5073_, v_except_5074_);
return v_res_5076_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___redArg(lean_object* v_task_5077_){
_start:
{
lean_object* v___f_5079_; lean_object* v___x_5080_; uint8_t v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; 
v___f_5079_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__0));
v___x_5080_ = lean_unsigned_to_nat(0u);
v___x_5081_ = 1;
v___x_5082_ = lean_task_map(v___f_5079_, v_task_5077_, v___x_5080_, v___x_5081_);
v___x_5083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5083_, 0, v___x_5082_);
return v___x_5083_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___redArg___boxed(lean_object* v_task_5084_, lean_object* v_a_5085_){
_start:
{
lean_object* v_res_5086_; 
v_res_5086_ = l_Std_Async_Async_ofTask___redArg(v_task_5084_);
return v_res_5086_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask(lean_object* v_00_u03b1_5087_, lean_object* v_task_5088_){
_start:
{
lean_object* v___f_5090_; lean_object* v___x_5091_; uint8_t v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; 
v___f_5090_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__0));
v___x_5091_ = lean_unsigned_to_nat(0u);
v___x_5092_ = 1;
v___x_5093_ = lean_task_map(v___f_5090_, v_task_5088_, v___x_5091_, v___x_5092_);
v___x_5094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5094_, 0, v___x_5093_);
return v___x_5094_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofTask___boxed(lean_object* v_00_u03b1_5095_, lean_object* v_task_5096_, lean_object* v_a_5097_){
_start:
{
lean_object* v_res_5098_; 
v_res_5098_ = l_Std_Async_Async_ofTask(v_00_u03b1_5095_, v_task_5096_);
return v_res_5098_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___redArg(lean_object* v_task_5099_, lean_object* v_error_5100_){
_start:
{
lean_object* v___f_5102_; lean_object* v___x_5103_; 
v___f_5102_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5102_, 0, v_error_5100_);
v___x_5103_ = lean_apply_1(v_task_5099_, lean_box(0));
if (lean_obj_tag(v___x_5103_) == 0)
{
lean_object* v_a_5104_; lean_object* v___x_5106_; uint8_t v_isShared_5107_; uint8_t v_isSharedCheck_5115_; 
v_a_5104_ = lean_ctor_get(v___x_5103_, 0);
v_isSharedCheck_5115_ = !lean_is_exclusive(v___x_5103_);
if (v_isSharedCheck_5115_ == 0)
{
v___x_5106_ = v___x_5103_;
v_isShared_5107_ = v_isSharedCheck_5115_;
goto v_resetjp_5105_;
}
else
{
lean_inc(v_a_5104_);
lean_dec(v___x_5103_);
v___x_5106_ = lean_box(0);
v_isShared_5107_ = v_isSharedCheck_5115_;
goto v_resetjp_5105_;
}
v_resetjp_5105_:
{
lean_object* v___x_5108_; lean_object* v___x_5109_; uint8_t v___x_5110_; lean_object* v___x_5111_; lean_object* v___x_5113_; 
v___x_5108_ = lean_io_promise_result_opt(v_a_5104_);
lean_dec(v_a_5104_);
v___x_5109_ = lean_unsigned_to_nat(0u);
v___x_5110_ = 1;
v___x_5111_ = lean_task_map(v___f_5102_, v___x_5108_, v___x_5109_, v___x_5110_);
if (v_isShared_5107_ == 0)
{
lean_ctor_set_tag(v___x_5106_, 1);
lean_ctor_set(v___x_5106_, 0, v___x_5111_);
v___x_5113_ = v___x_5106_;
goto v_reusejp_5112_;
}
else
{
lean_object* v_reuseFailAlloc_5114_; 
v_reuseFailAlloc_5114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5114_, 0, v___x_5111_);
v___x_5113_ = v_reuseFailAlloc_5114_;
goto v_reusejp_5112_;
}
v_reusejp_5112_:
{
return v___x_5113_;
}
}
}
else
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5124_; 
lean_dec_ref(v___f_5102_);
v_a_5116_ = lean_ctor_get(v___x_5103_, 0);
v_isSharedCheck_5124_ = !lean_is_exclusive(v___x_5103_);
if (v_isSharedCheck_5124_ == 0)
{
v___x_5118_ = v___x_5103_;
v_isShared_5119_ = v_isSharedCheck_5124_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v___x_5103_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5124_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
lean_object* v___x_5121_; 
if (v_isShared_5119_ == 0)
{
lean_ctor_set_tag(v___x_5118_, 0);
v___x_5121_ = v___x_5118_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5123_; 
v_reuseFailAlloc_5123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5123_, 0, v_a_5116_);
v___x_5121_ = v_reuseFailAlloc_5123_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
lean_object* v___x_5122_; 
v___x_5122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5122_, 0, v___x_5121_);
return v___x_5122_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___redArg___boxed(lean_object* v_task_5125_, lean_object* v_error_5126_, lean_object* v_a_5127_){
_start:
{
lean_object* v_res_5128_; 
v_res_5128_ = l_Std_Async_Async_ofPurePromise___redArg(v_task_5125_, v_error_5126_);
return v_res_5128_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise(lean_object* v_00_u03b1_5129_, lean_object* v_task_5130_, lean_object* v_error_5131_){
_start:
{
lean_object* v___f_5133_; lean_object* v___x_5134_; 
v___f_5133_ = lean_alloc_closure((void*)(l_Std_Async_AsyncTask_ofPurePromise___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5133_, 0, v_error_5131_);
v___x_5134_ = lean_apply_1(v_task_5130_, lean_box(0));
if (lean_obj_tag(v___x_5134_) == 0)
{
lean_object* v_a_5135_; lean_object* v___x_5137_; uint8_t v_isShared_5138_; uint8_t v_isSharedCheck_5146_; 
v_a_5135_ = lean_ctor_get(v___x_5134_, 0);
v_isSharedCheck_5146_ = !lean_is_exclusive(v___x_5134_);
if (v_isSharedCheck_5146_ == 0)
{
v___x_5137_ = v___x_5134_;
v_isShared_5138_ = v_isSharedCheck_5146_;
goto v_resetjp_5136_;
}
else
{
lean_inc(v_a_5135_);
lean_dec(v___x_5134_);
v___x_5137_ = lean_box(0);
v_isShared_5138_ = v_isSharedCheck_5146_;
goto v_resetjp_5136_;
}
v_resetjp_5136_:
{
lean_object* v___x_5139_; lean_object* v___x_5140_; uint8_t v___x_5141_; lean_object* v___x_5142_; lean_object* v___x_5144_; 
v___x_5139_ = lean_io_promise_result_opt(v_a_5135_);
lean_dec(v_a_5135_);
v___x_5140_ = lean_unsigned_to_nat(0u);
v___x_5141_ = 1;
v___x_5142_ = lean_task_map(v___f_5133_, v___x_5139_, v___x_5140_, v___x_5141_);
if (v_isShared_5138_ == 0)
{
lean_ctor_set_tag(v___x_5137_, 1);
lean_ctor_set(v___x_5137_, 0, v___x_5142_);
v___x_5144_ = v___x_5137_;
goto v_reusejp_5143_;
}
else
{
lean_object* v_reuseFailAlloc_5145_; 
v_reuseFailAlloc_5145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5145_, 0, v___x_5142_);
v___x_5144_ = v_reuseFailAlloc_5145_;
goto v_reusejp_5143_;
}
v_reusejp_5143_:
{
return v___x_5144_;
}
}
}
else
{
lean_object* v_a_5147_; lean_object* v___x_5149_; uint8_t v_isShared_5150_; uint8_t v_isSharedCheck_5155_; 
lean_dec_ref(v___f_5133_);
v_a_5147_ = lean_ctor_get(v___x_5134_, 0);
v_isSharedCheck_5155_ = !lean_is_exclusive(v___x_5134_);
if (v_isSharedCheck_5155_ == 0)
{
v___x_5149_ = v___x_5134_;
v_isShared_5150_ = v_isSharedCheck_5155_;
goto v_resetjp_5148_;
}
else
{
lean_inc(v_a_5147_);
lean_dec(v___x_5134_);
v___x_5149_ = lean_box(0);
v_isShared_5150_ = v_isSharedCheck_5155_;
goto v_resetjp_5148_;
}
v_resetjp_5148_:
{
lean_object* v___x_5152_; 
if (v_isShared_5150_ == 0)
{
lean_ctor_set_tag(v___x_5149_, 0);
v___x_5152_ = v___x_5149_;
goto v_reusejp_5151_;
}
else
{
lean_object* v_reuseFailAlloc_5154_; 
v_reuseFailAlloc_5154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5154_, 0, v_a_5147_);
v___x_5152_ = v_reuseFailAlloc_5154_;
goto v_reusejp_5151_;
}
v_reusejp_5151_:
{
lean_object* v___x_5153_; 
v___x_5153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5153_, 0, v___x_5152_);
return v___x_5153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_ofPurePromise___boxed(lean_object* v_00_u03b1_5156_, lean_object* v_task_5157_, lean_object* v_error_5158_, lean_object* v_a_5159_){
_start:
{
lean_object* v_res_5160_; 
v_res_5160_ = l_Std_Async_Async_ofPurePromise(v_00_u03b1_5156_, v_task_5157_, v_error_5158_);
return v_res_5160_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___redArg(lean_object* v_t_5162_){
_start:
{
lean_object* v___x_5164_; 
v___x_5164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5164_, 0, v_t_5162_);
return v___x_5164_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___redArg___boxed(lean_object* v_t_5165_, lean_object* v_a_5166_){
_start:
{
lean_object* v_res_5167_; 
v_res_5167_ = l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___redArg(v_t_5165_);
return v_res_5167_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1(lean_object* v_00_u03b1_5168_, lean_object* v_t_5169_){
_start:
{
lean_object* v___x_5171_; 
v___x_5171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5171_, 0, v_t_5169_);
return v___x_5171_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1___boxed(lean_object* v_00_u03b1_5172_, lean_object* v_t_5173_, lean_object* v_a_5174_){
_start:
{
lean_object* v_res_5175_; 
v_res_5175_ = l_Std_Async_Async_instMonadAwaitAsyncTask___aux__1(v_00_u03b1_5172_, v_t_5173_);
return v_res_5175_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___redArg(lean_object* v_t_5178_){
_start:
{
lean_object* v___f_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; uint8_t v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; 
v___f_5180_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__0));
v___x_5181_ = l_IO_Promise_result_x21___redArg(v_t_5178_);
v___x_5182_ = lean_unsigned_to_nat(0u);
v___x_5183_ = 1;
v___x_5184_ = lean_task_map(v___f_5180_, v___x_5181_, v___x_5182_, v___x_5183_);
v___x_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5185_, 0, v___x_5184_);
return v___x_5185_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___redArg___boxed(lean_object* v_t_5186_, lean_object* v_a_5187_){
_start:
{
lean_object* v_res_5188_; 
v_res_5188_ = l_Std_Async_Async_instMonadAwaitPromise___aux__1___redArg(v_t_5186_);
lean_dec(v_t_5186_);
return v_res_5188_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1(lean_object* v_00_u03b1_5189_, lean_object* v_t_5190_){
_start:
{
lean_object* v___f_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; uint8_t v___x_5195_; lean_object* v___x_5196_; lean_object* v___x_5197_; 
v___f_5192_ = ((lean_object*)(l_Std_Async_Async_ofIOTask___redArg___closed__0));
v___x_5193_ = l_IO_Promise_result_x21___redArg(v_t_5190_);
v___x_5194_ = lean_unsigned_to_nat(0u);
v___x_5195_ = 1;
v___x_5196_ = lean_task_map(v___f_5192_, v___x_5193_, v___x_5194_, v___x_5195_);
v___x_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5197_, 0, v___x_5196_);
return v___x_5197_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_instMonadAwaitPromise___aux__1___boxed(lean_object* v_00_u03b1_5198_, lean_object* v_t_5199_, lean_object* v_a_5200_){
_start:
{
lean_object* v_res_5201_; 
v_res_5201_ = l_Std_Async_Async_instMonadAwaitPromise___aux__1(v_00_u03b1_5198_, v_t_5199_);
lean_dec(v_t_5199_);
return v_res_5201_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__1(lean_object* v_a_5204_, lean_object* v_x_5205_){
_start:
{
if (lean_obj_tag(v_x_5205_) == 0)
{
lean_object* v_a_5207_; lean_object* v___x_5209_; uint8_t v_isShared_5210_; uint8_t v_isSharedCheck_5215_; 
lean_dec(v_a_5204_);
v_a_5207_ = lean_ctor_get(v_x_5205_, 0);
v_isSharedCheck_5215_ = !lean_is_exclusive(v_x_5205_);
if (v_isSharedCheck_5215_ == 0)
{
v___x_5209_ = v_x_5205_;
v_isShared_5210_ = v_isSharedCheck_5215_;
goto v_resetjp_5208_;
}
else
{
lean_inc(v_a_5207_);
lean_dec(v_x_5205_);
v___x_5209_ = lean_box(0);
v_isShared_5210_ = v_isSharedCheck_5215_;
goto v_resetjp_5208_;
}
v_resetjp_5208_:
{
lean_object* v___x_5212_; 
if (v_isShared_5210_ == 0)
{
v___x_5212_ = v___x_5209_;
goto v_reusejp_5211_;
}
else
{
lean_object* v_reuseFailAlloc_5214_; 
v_reuseFailAlloc_5214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5214_, 0, v_a_5207_);
v___x_5212_ = v_reuseFailAlloc_5214_;
goto v_reusejp_5211_;
}
v_reusejp_5211_:
{
lean_object* v___x_5213_; 
v___x_5213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5213_, 0, v___x_5212_);
return v___x_5213_;
}
}
}
else
{
lean_object* v_a_5216_; lean_object* v___x_5218_; uint8_t v_isShared_5219_; uint8_t v_isSharedCheck_5225_; 
v_a_5216_ = lean_ctor_get(v_x_5205_, 0);
v_isSharedCheck_5225_ = !lean_is_exclusive(v_x_5205_);
if (v_isSharedCheck_5225_ == 0)
{
v___x_5218_ = v_x_5205_;
v_isShared_5219_ = v_isSharedCheck_5225_;
goto v_resetjp_5217_;
}
else
{
lean_inc(v_a_5216_);
lean_dec(v_x_5205_);
v___x_5218_ = lean_box(0);
v_isShared_5219_ = v_isSharedCheck_5225_;
goto v_resetjp_5217_;
}
v_resetjp_5217_:
{
lean_object* v___x_5220_; lean_object* v___x_5222_; 
v___x_5220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5220_, 0, v_a_5204_);
lean_ctor_set(v___x_5220_, 1, v_a_5216_);
if (v_isShared_5219_ == 0)
{
lean_ctor_set(v___x_5218_, 0, v___x_5220_);
v___x_5222_ = v___x_5218_;
goto v_reusejp_5221_;
}
else
{
lean_object* v_reuseFailAlloc_5224_; 
v_reuseFailAlloc_5224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5224_, 0, v___x_5220_);
v___x_5222_ = v_reuseFailAlloc_5224_;
goto v_reusejp_5221_;
}
v_reusejp_5221_:
{
lean_object* v___x_5223_; 
v___x_5223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5223_, 0, v___x_5222_);
return v___x_5223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__1___boxed(lean_object* v_a_5226_, lean_object* v_x_5227_, lean_object* v___y_5228_){
_start:
{
lean_object* v_res_5229_; 
v_res_5229_ = l_Std_Async_Async_concurrently___redArg___lam__1(v_a_5226_, v_x_5227_);
return v_res_5229_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__0(lean_object* v_a_5230_, lean_object* v_x_5231_){
_start:
{
if (lean_obj_tag(v_x_5231_) == 0)
{
lean_object* v_a_5233_; lean_object* v___x_5235_; uint8_t v_isShared_5236_; uint8_t v_isSharedCheck_5241_; 
lean_dec_ref(v_a_5230_);
v_a_5233_ = lean_ctor_get(v_x_5231_, 0);
v_isSharedCheck_5241_ = !lean_is_exclusive(v_x_5231_);
if (v_isSharedCheck_5241_ == 0)
{
v___x_5235_ = v_x_5231_;
v_isShared_5236_ = v_isSharedCheck_5241_;
goto v_resetjp_5234_;
}
else
{
lean_inc(v_a_5233_);
lean_dec(v_x_5231_);
v___x_5235_ = lean_box(0);
v_isShared_5236_ = v_isSharedCheck_5241_;
goto v_resetjp_5234_;
}
v_resetjp_5234_:
{
lean_object* v___x_5238_; 
if (v_isShared_5236_ == 0)
{
v___x_5238_ = v___x_5235_;
goto v_reusejp_5237_;
}
else
{
lean_object* v_reuseFailAlloc_5240_; 
v_reuseFailAlloc_5240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5240_, 0, v_a_5233_);
v___x_5238_ = v_reuseFailAlloc_5240_;
goto v_reusejp_5237_;
}
v_reusejp_5237_:
{
lean_object* v___x_5239_; 
v___x_5239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5239_, 0, v___x_5238_);
return v___x_5239_;
}
}
}
else
{
lean_object* v_a_5242_; lean_object* v___f_5243_; lean_object* v___x_5244_; uint8_t v___x_5245_; lean_object* v___x_5246_; lean_object* v___x_5247_; 
v_a_5242_ = lean_ctor_get(v_x_5231_, 0);
lean_inc(v_a_5242_);
lean_dec_ref_known(v_x_5231_, 1);
v___f_5243_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrently___redArg___lam__1___boxed), 3, 1);
lean_closure_set(v___f_5243_, 0, v_a_5242_);
v___x_5244_ = lean_unsigned_to_nat(0u);
v___x_5245_ = 0;
v___x_5246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5246_, 0, v_a_5230_);
v___x_5247_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5244_, v___x_5245_, v___x_5246_, v___f_5243_);
return v___x_5247_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__0___boxed(lean_object* v_a_5248_, lean_object* v_x_5249_, lean_object* v___y_5250_){
_start:
{
lean_object* v_res_5251_; 
v_res_5251_ = l_Std_Async_Async_concurrently___redArg___lam__0(v_a_5248_, v_x_5249_);
return v_res_5251_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__2(lean_object* v_a_5252_, lean_object* v_x_5253_){
_start:
{
if (lean_obj_tag(v_x_5253_) == 0)
{
lean_object* v_a_5255_; lean_object* v___x_5257_; uint8_t v_isShared_5258_; uint8_t v_isSharedCheck_5263_; 
lean_dec_ref(v_a_5252_);
v_a_5255_ = lean_ctor_get(v_x_5253_, 0);
v_isSharedCheck_5263_ = !lean_is_exclusive(v_x_5253_);
if (v_isSharedCheck_5263_ == 0)
{
v___x_5257_ = v_x_5253_;
v_isShared_5258_ = v_isSharedCheck_5263_;
goto v_resetjp_5256_;
}
else
{
lean_inc(v_a_5255_);
lean_dec(v_x_5253_);
v___x_5257_ = lean_box(0);
v_isShared_5258_ = v_isSharedCheck_5263_;
goto v_resetjp_5256_;
}
v_resetjp_5256_:
{
lean_object* v___x_5260_; 
if (v_isShared_5258_ == 0)
{
v___x_5260_ = v___x_5257_;
goto v_reusejp_5259_;
}
else
{
lean_object* v_reuseFailAlloc_5262_; 
v_reuseFailAlloc_5262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5262_, 0, v_a_5255_);
v___x_5260_ = v_reuseFailAlloc_5262_;
goto v_reusejp_5259_;
}
v_reusejp_5259_:
{
lean_object* v___x_5261_; 
v___x_5261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5261_, 0, v___x_5260_);
return v___x_5261_;
}
}
}
else
{
lean_object* v_a_5264_; lean_object* v___f_5265_; lean_object* v___x_5266_; uint8_t v___x_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; 
v_a_5264_ = lean_ctor_get(v_x_5253_, 0);
lean_inc(v_a_5264_);
lean_dec_ref_known(v_x_5253_, 1);
v___f_5265_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrently___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5265_, 0, v_a_5264_);
v___x_5266_ = lean_unsigned_to_nat(0u);
v___x_5267_ = 0;
v___x_5268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5268_, 0, v_a_5252_);
v___x_5269_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5266_, v___x_5267_, v___x_5268_, v___f_5265_);
return v___x_5269_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__2___boxed(lean_object* v_a_5270_, lean_object* v_x_5271_, lean_object* v___y_5272_){
_start:
{
lean_object* v_res_5273_; 
v_res_5273_ = l_Std_Async_Async_concurrently___redArg___lam__2(v_a_5270_, v_x_5271_);
return v_res_5273_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__3(lean_object* v_y_5274_, lean_object* v_prio_5275_, lean_object* v___f_5276_, lean_object* v_x_5277_){
_start:
{
if (lean_obj_tag(v_x_5277_) == 0)
{
lean_object* v_a_5279_; lean_object* v___x_5281_; uint8_t v_isShared_5282_; uint8_t v_isSharedCheck_5287_; 
lean_dec_ref(v___f_5276_);
lean_dec(v_prio_5275_);
lean_dec_ref(v_y_5274_);
v_a_5279_ = lean_ctor_get(v_x_5277_, 0);
v_isSharedCheck_5287_ = !lean_is_exclusive(v_x_5277_);
if (v_isSharedCheck_5287_ == 0)
{
v___x_5281_ = v_x_5277_;
v_isShared_5282_ = v_isSharedCheck_5287_;
goto v_resetjp_5280_;
}
else
{
lean_inc(v_a_5279_);
lean_dec(v_x_5277_);
v___x_5281_ = lean_box(0);
v_isShared_5282_ = v_isSharedCheck_5287_;
goto v_resetjp_5280_;
}
v_resetjp_5280_:
{
lean_object* v___x_5284_; 
if (v_isShared_5282_ == 0)
{
v___x_5284_ = v___x_5281_;
goto v_reusejp_5283_;
}
else
{
lean_object* v_reuseFailAlloc_5286_; 
v_reuseFailAlloc_5286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5286_, 0, v_a_5279_);
v___x_5284_ = v_reuseFailAlloc_5286_;
goto v_reusejp_5283_;
}
v_reusejp_5283_:
{
lean_object* v___x_5285_; 
v___x_5285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5285_, 0, v___x_5284_);
return v___x_5285_;
}
}
}
else
{
lean_object* v_a_5288_; lean_object* v___x_5290_; uint8_t v_isShared_5291_; uint8_t v_isSharedCheck_5304_; 
v_a_5288_ = lean_ctor_get(v_x_5277_, 0);
v_isSharedCheck_5304_ = !lean_is_exclusive(v_x_5277_);
if (v_isSharedCheck_5304_ == 0)
{
v___x_5290_ = v_x_5277_;
v_isShared_5291_ = v_isSharedCheck_5304_;
goto v_resetjp_5289_;
}
else
{
lean_inc(v_a_5288_);
lean_dec(v_x_5277_);
v___x_5290_ = lean_box(0);
v_isShared_5291_ = v_isSharedCheck_5304_;
goto v_resetjp_5289_;
}
v_resetjp_5289_:
{
lean_object* v___f_5292_; lean_object* v___x_5293_; uint8_t v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; uint8_t v___x_5297_; lean_object* v___x_5298_; lean_object* v___x_5300_; 
v___f_5292_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrently___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_5292_, 0, v_a_5288_);
v___x_5293_ = lean_unsigned_to_nat(0u);
v___x_5294_ = 0;
v___x_5295_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5295_, 0, lean_box(0));
lean_closure_set(v___x_5295_, 1, v_y_5274_);
v___x_5296_ = lean_io_as_task(v___x_5295_, v_prio_5275_);
v___x_5297_ = 1;
v___x_5298_ = lean_task_bind(v___x_5296_, v___f_5276_, v___x_5293_, v___x_5297_);
if (v_isShared_5291_ == 0)
{
lean_ctor_set(v___x_5290_, 0, v___x_5298_);
v___x_5300_ = v___x_5290_;
goto v_reusejp_5299_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v___x_5298_);
v___x_5300_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5299_;
}
v_reusejp_5299_:
{
lean_object* v___x_5301_; lean_object* v___x_5302_; 
v___x_5301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5301_, 0, v___x_5300_);
v___x_5302_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5293_, v___x_5294_, v___x_5301_, v___f_5292_);
return v___x_5302_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___lam__3___boxed(lean_object* v_y_5305_, lean_object* v_prio_5306_, lean_object* v___f_5307_, lean_object* v_x_5308_, lean_object* v___y_5309_){
_start:
{
lean_object* v_res_5310_; 
v_res_5310_ = l_Std_Async_Async_concurrently___redArg___lam__3(v_y_5305_, v_prio_5306_, v___f_5307_, v_x_5308_);
return v_res_5310_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg(lean_object* v_x_5311_, lean_object* v_y_5312_, lean_object* v_prio_5313_){
_start:
{
lean_object* v___f_5315_; lean_object* v___f_5316_; lean_object* v___x_5317_; uint8_t v___x_5318_; lean_object* v___x_5319_; lean_object* v___x_5320_; uint8_t v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; 
v___f_5315_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
lean_inc(v_prio_5313_);
v___f_5316_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_5316_, 0, v_y_5312_);
lean_closure_set(v___f_5316_, 1, v_prio_5313_);
lean_closure_set(v___f_5316_, 2, v___f_5315_);
v___x_5317_ = lean_unsigned_to_nat(0u);
v___x_5318_ = 0;
v___x_5319_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5319_, 0, lean_box(0));
lean_closure_set(v___x_5319_, 1, v_x_5311_);
v___x_5320_ = lean_io_as_task(v___x_5319_, v_prio_5313_);
v___x_5321_ = 1;
v___x_5322_ = lean_task_bind(v___x_5320_, v___f_5315_, v___x_5317_, v___x_5321_);
v___x_5323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5323_, 0, v___x_5322_);
v___x_5324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5324_, 0, v___x_5323_);
v___x_5325_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5317_, v___x_5318_, v___x_5324_, v___f_5316_);
return v___x_5325_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___redArg___boxed(lean_object* v_x_5326_, lean_object* v_y_5327_, lean_object* v_prio_5328_, lean_object* v_a_5329_){
_start:
{
lean_object* v_res_5330_; 
v_res_5330_ = l_Std_Async_Async_concurrently___redArg(v_x_5326_, v_y_5327_, v_prio_5328_);
return v_res_5330_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently(lean_object* v_00_u03b1_5331_, lean_object* v_00_u03b2_5332_, lean_object* v_x_5333_, lean_object* v_y_5334_, lean_object* v_prio_5335_){
_start:
{
lean_object* v___f_5337_; lean_object* v___f_5338_; lean_object* v___x_5339_; uint8_t v___x_5340_; lean_object* v___x_5341_; lean_object* v___x_5342_; uint8_t v___x_5343_; lean_object* v___x_5344_; lean_object* v___x_5345_; lean_object* v___x_5346_; lean_object* v___x_5347_; 
v___f_5337_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
lean_inc(v_prio_5335_);
v___f_5338_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrently___redArg___lam__3___boxed), 5, 3);
lean_closure_set(v___f_5338_, 0, v_y_5334_);
lean_closure_set(v___f_5338_, 1, v_prio_5335_);
lean_closure_set(v___f_5338_, 2, v___f_5337_);
v___x_5339_ = lean_unsigned_to_nat(0u);
v___x_5340_ = 0;
v___x_5341_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5341_, 0, lean_box(0));
lean_closure_set(v___x_5341_, 1, v_x_5333_);
v___x_5342_ = lean_io_as_task(v___x_5341_, v_prio_5335_);
v___x_5343_ = 1;
v___x_5344_ = lean_task_bind(v___x_5342_, v___f_5337_, v___x_5339_, v___x_5343_);
v___x_5345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5345_, 0, v___x_5344_);
v___x_5346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5346_, 0, v___x_5345_);
v___x_5347_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5339_, v___x_5340_, v___x_5346_, v___f_5338_);
return v___x_5347_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrently___boxed(lean_object* v_00_u03b1_5348_, lean_object* v_00_u03b2_5349_, lean_object* v_x_5350_, lean_object* v_y_5351_, lean_object* v_prio_5352_, lean_object* v_a_5353_){
_start:
{
lean_object* v_res_5354_; 
v_res_5354_ = l_Std_Async_Async_concurrently(v_00_u03b1_5348_, v_00_u03b2_5349_, v_x_5350_, v_y_5351_, v_prio_5352_);
return v_res_5354_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__1(lean_object* v_x_5355_){
_start:
{
if (lean_obj_tag(v_x_5355_) == 0)
{
lean_object* v_a_5357_; lean_object* v___x_5359_; uint8_t v_isShared_5360_; uint8_t v_isSharedCheck_5365_; 
v_a_5357_ = lean_ctor_get(v_x_5355_, 0);
v_isSharedCheck_5365_ = !lean_is_exclusive(v_x_5355_);
if (v_isSharedCheck_5365_ == 0)
{
v___x_5359_ = v_x_5355_;
v_isShared_5360_ = v_isSharedCheck_5365_;
goto v_resetjp_5358_;
}
else
{
lean_inc(v_a_5357_);
lean_dec(v_x_5355_);
v___x_5359_ = lean_box(0);
v_isShared_5360_ = v_isSharedCheck_5365_;
goto v_resetjp_5358_;
}
v_resetjp_5358_:
{
lean_object* v___x_5362_; 
if (v_isShared_5360_ == 0)
{
v___x_5362_ = v___x_5359_;
goto v_reusejp_5361_;
}
else
{
lean_object* v_reuseFailAlloc_5364_; 
v_reuseFailAlloc_5364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5364_, 0, v_a_5357_);
v___x_5362_ = v_reuseFailAlloc_5364_;
goto v_reusejp_5361_;
}
v_reusejp_5361_:
{
lean_object* v___x_5363_; 
v___x_5363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5363_, 0, v___x_5362_);
return v___x_5363_;
}
}
}
else
{
lean_object* v_a_5366_; lean_object* v___x_5367_; 
v_a_5366_ = lean_ctor_get(v_x_5355_, 0);
lean_inc(v_a_5366_);
lean_dec_ref_known(v_x_5355_, 1);
v___x_5367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5367_, 0, v_a_5366_);
return v___x_5367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__1___boxed(lean_object* v_x_5368_, lean_object* v___y_5369_){
_start:
{
lean_object* v_res_5370_; 
v_res_5370_ = l_Std_Async_Async_race___redArg___lam__1(v_x_5368_);
return v_res_5370_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__0(lean_object* v_a_5371_){
_start:
{
lean_object* v___x_5372_; 
v___x_5372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5372_, 0, v_a_5371_);
return v___x_5372_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__3(lean_object* v_a_5373_, lean_object* v_value_5374_){
_start:
{
lean_object* v___x_5376_; 
v___x_5376_ = lean_io_promise_resolve(v_value_5374_, v_a_5373_);
return v___x_5376_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__3___boxed(lean_object* v_a_5377_, lean_object* v_value_5378_, lean_object* v___y_5379_){
_start:
{
lean_object* v_res_5380_; 
v_res_5380_ = l_Std_Async_Async_race___redArg___lam__3(v_a_5377_, v_value_5378_);
lean_dec(v_a_5377_);
return v_res_5380_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__2(lean_object* v_a_5381_, lean_object* v___f_5382_, lean_object* v___f_5383_, lean_object* v_x_5384_){
_start:
{
if (lean_obj_tag(v_x_5384_) == 0)
{
lean_object* v_a_5386_; lean_object* v___x_5388_; uint8_t v_isShared_5389_; uint8_t v_isSharedCheck_5394_; 
lean_dec_ref(v___f_5383_);
lean_dec_ref(v___f_5382_);
v_a_5386_ = lean_ctor_get(v_x_5384_, 0);
v_isSharedCheck_5394_ = !lean_is_exclusive(v_x_5384_);
if (v_isSharedCheck_5394_ == 0)
{
v___x_5388_ = v_x_5384_;
v_isShared_5389_ = v_isSharedCheck_5394_;
goto v_resetjp_5387_;
}
else
{
lean_inc(v_a_5386_);
lean_dec(v_x_5384_);
v___x_5388_ = lean_box(0);
v_isShared_5389_ = v_isSharedCheck_5394_;
goto v_resetjp_5387_;
}
v_resetjp_5387_:
{
lean_object* v___x_5391_; 
if (v_isShared_5389_ == 0)
{
v___x_5391_ = v___x_5388_;
goto v_reusejp_5390_;
}
else
{
lean_object* v_reuseFailAlloc_5393_; 
v_reuseFailAlloc_5393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5393_, 0, v_a_5386_);
v___x_5391_ = v_reuseFailAlloc_5393_;
goto v_reusejp_5390_;
}
v_reusejp_5390_:
{
lean_object* v___x_5392_; 
v___x_5392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5392_, 0, v___x_5391_);
return v___x_5392_;
}
}
}
else
{
lean_object* v___x_5395_; uint8_t v___x_5396_; lean_object* v___x_5397_; uint8_t v___x_5398_; lean_object* v___x_5399_; lean_object* v___x_5400_; lean_object* v___x_5401_; 
lean_dec_ref_known(v_x_5384_, 1);
v___x_5395_ = lean_unsigned_to_nat(0u);
v___x_5396_ = 0;
v___x_5397_ = l_IO_Promise_result_x21___redArg(v_a_5381_);
v___x_5398_ = 1;
v___x_5399_ = lean_task_map(v___f_5382_, v___x_5397_, v___x_5395_, v___x_5398_);
v___x_5400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5400_, 0, v___x_5399_);
v___x_5401_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5395_, v___x_5396_, v___x_5400_, v___f_5383_);
return v___x_5401_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__2___boxed(lean_object* v_a_5402_, lean_object* v___f_5403_, lean_object* v___f_5404_, lean_object* v_x_5405_, lean_object* v___y_5406_){
_start:
{
lean_object* v_res_5407_; 
v_res_5407_ = l_Std_Async_Async_race___redArg___lam__2(v_a_5402_, v___f_5403_, v___f_5404_, v_x_5405_);
lean_dec(v_a_5402_);
return v_res_5407_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__4(lean_object* v_a_5408_, lean_object* v___x_5409_, lean_object* v___x_5410_, uint8_t v___x_5411_, lean_object* v___f_5412_, lean_object* v_x_5413_){
_start:
{
if (lean_obj_tag(v_x_5413_) == 0)
{
lean_object* v_a_5415_; lean_object* v___x_5417_; uint8_t v_isShared_5418_; uint8_t v_isSharedCheck_5423_; 
lean_dec_ref(v___f_5412_);
lean_dec(v___x_5410_);
lean_dec_ref(v___x_5409_);
lean_dec_ref(v_a_5408_);
v_a_5415_ = lean_ctor_get(v_x_5413_, 0);
v_isSharedCheck_5423_ = !lean_is_exclusive(v_x_5413_);
if (v_isSharedCheck_5423_ == 0)
{
v___x_5417_ = v_x_5413_;
v_isShared_5418_ = v_isSharedCheck_5423_;
goto v_resetjp_5416_;
}
else
{
lean_inc(v_a_5415_);
lean_dec(v_x_5413_);
v___x_5417_ = lean_box(0);
v_isShared_5418_ = v_isSharedCheck_5423_;
goto v_resetjp_5416_;
}
v_resetjp_5416_:
{
lean_object* v___x_5420_; 
if (v_isShared_5418_ == 0)
{
v___x_5420_ = v___x_5417_;
goto v_reusejp_5419_;
}
else
{
lean_object* v_reuseFailAlloc_5422_; 
v_reuseFailAlloc_5422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5422_, 0, v_a_5415_);
v___x_5420_ = v_reuseFailAlloc_5422_;
goto v_reusejp_5419_;
}
v_reusejp_5419_:
{
lean_object* v___x_5421_; 
v___x_5421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5421_, 0, v___x_5420_);
return v___x_5421_;
}
}
}
else
{
lean_object* v___x_5425_; uint8_t v_isShared_5426_; uint8_t v_isSharedCheck_5433_; 
v_isSharedCheck_5433_ = !lean_is_exclusive(v_x_5413_);
if (v_isSharedCheck_5433_ == 0)
{
lean_object* v_unused_5434_; 
v_unused_5434_ = lean_ctor_get(v_x_5413_, 0);
lean_dec(v_unused_5434_);
v___x_5425_ = v_x_5413_;
v_isShared_5426_ = v_isSharedCheck_5433_;
goto v_resetjp_5424_;
}
else
{
lean_dec(v_x_5413_);
v___x_5425_ = lean_box(0);
v_isShared_5426_ = v_isSharedCheck_5433_;
goto v_resetjp_5424_;
}
v_resetjp_5424_:
{
lean_object* v___x_5427_; lean_object* v___x_5429_; 
lean_inc(v___x_5410_);
v___x_5427_ = l_BaseIO_chainTask___redArg(v_a_5408_, v___x_5409_, v___x_5410_, v___x_5411_);
if (v_isShared_5426_ == 0)
{
lean_ctor_set(v___x_5425_, 0, v___x_5427_);
v___x_5429_ = v___x_5425_;
goto v_reusejp_5428_;
}
else
{
lean_object* v_reuseFailAlloc_5432_; 
v_reuseFailAlloc_5432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5432_, 0, v___x_5427_);
v___x_5429_ = v_reuseFailAlloc_5432_;
goto v_reusejp_5428_;
}
v_reusejp_5428_:
{
lean_object* v___x_5430_; lean_object* v___x_5431_; 
v___x_5430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5430_, 0, v___x_5429_);
v___x_5431_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5410_, v___x_5411_, v___x_5430_, v___f_5412_);
return v___x_5431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__4___boxed(lean_object* v_a_5435_, lean_object* v___x_5436_, lean_object* v___x_5437_, lean_object* v___x_5438_, lean_object* v___f_5439_, lean_object* v_x_5440_, lean_object* v___y_5441_){
_start:
{
uint8_t v___x_1419__boxed_5442_; lean_object* v_res_5443_; 
v___x_1419__boxed_5442_ = lean_unbox(v___x_5438_);
v_res_5443_ = l_Std_Async_Async_race___redArg___lam__4(v_a_5435_, v___x_5436_, v___x_5437_, v___x_1419__boxed_5442_, v___f_5439_, v_x_5440_);
return v_res_5443_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__5(lean_object* v___f_5444_, lean_object* v___f_5445_, lean_object* v___f_5446_, lean_object* v_a_5447_, lean_object* v_x_5448_){
_start:
{
if (lean_obj_tag(v_x_5448_) == 0)
{
lean_object* v_a_5450_; lean_object* v___x_5452_; uint8_t v_isShared_5453_; uint8_t v_isSharedCheck_5458_; 
lean_dec_ref(v_a_5447_);
lean_dec_ref(v___f_5446_);
lean_dec_ref(v___f_5445_);
lean_dec(v___f_5444_);
v_a_5450_ = lean_ctor_get(v_x_5448_, 0);
v_isSharedCheck_5458_ = !lean_is_exclusive(v_x_5448_);
if (v_isSharedCheck_5458_ == 0)
{
v___x_5452_ = v_x_5448_;
v_isShared_5453_ = v_isSharedCheck_5458_;
goto v_resetjp_5451_;
}
else
{
lean_inc(v_a_5450_);
lean_dec(v_x_5448_);
v___x_5452_ = lean_box(0);
v_isShared_5453_ = v_isSharedCheck_5458_;
goto v_resetjp_5451_;
}
v_resetjp_5451_:
{
lean_object* v___x_5455_; 
if (v_isShared_5453_ == 0)
{
v___x_5455_ = v___x_5452_;
goto v_reusejp_5454_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v_a_5450_);
v___x_5455_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5454_;
}
v_reusejp_5454_:
{
lean_object* v___x_5456_; 
v___x_5456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5456_, 0, v___x_5455_);
return v___x_5456_;
}
}
}
else
{
lean_object* v_a_5459_; lean_object* v___x_5461_; uint8_t v_isShared_5462_; uint8_t v_isSharedCheck_5475_; 
v_a_5459_ = lean_ctor_get(v_x_5448_, 0);
v_isSharedCheck_5475_ = !lean_is_exclusive(v_x_5448_);
if (v_isSharedCheck_5475_ == 0)
{
v___x_5461_ = v_x_5448_;
v_isShared_5462_ = v_isSharedCheck_5475_;
goto v_resetjp_5460_;
}
else
{
lean_inc(v_a_5459_);
lean_dec(v_x_5448_);
v___x_5461_ = lean_box(0);
v_isShared_5462_ = v_isSharedCheck_5475_;
goto v_resetjp_5460_;
}
v_resetjp_5460_:
{
lean_object* v___x_5463_; lean_object* v___x_5464_; lean_object* v___x_5465_; uint8_t v___x_5466_; lean_object* v___x_5467_; lean_object* v___f_5468_; lean_object* v___x_5469_; lean_object* v___x_5471_; 
v___x_5463_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_5463_, 0, lean_box(0));
lean_closure_set(v___x_5463_, 1, lean_box(0));
lean_closure_set(v___x_5463_, 2, v___f_5444_);
lean_closure_set(v___x_5463_, 3, lean_box(0));
v___x_5464_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_5464_, 0, lean_box(0));
lean_closure_set(v___x_5464_, 1, lean_box(0));
lean_closure_set(v___x_5464_, 2, lean_box(0));
lean_closure_set(v___x_5464_, 3, v___x_5463_);
lean_closure_set(v___x_5464_, 4, v___f_5445_);
v___x_5465_ = lean_unsigned_to_nat(0u);
v___x_5466_ = 0;
v___x_5467_ = lean_box(v___x_5466_);
lean_inc_ref(v___x_5464_);
v___f_5468_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__4___boxed), 7, 5);
lean_closure_set(v___f_5468_, 0, v_a_5459_);
lean_closure_set(v___f_5468_, 1, v___x_5464_);
lean_closure_set(v___f_5468_, 2, v___x_5465_);
lean_closure_set(v___f_5468_, 3, v___x_5467_);
lean_closure_set(v___f_5468_, 4, v___f_5446_);
v___x_5469_ = l_BaseIO_chainTask___redArg(v_a_5447_, v___x_5464_, v___x_5465_, v___x_5466_);
if (v_isShared_5462_ == 0)
{
lean_ctor_set(v___x_5461_, 0, v___x_5469_);
v___x_5471_ = v___x_5461_;
goto v_reusejp_5470_;
}
else
{
lean_object* v_reuseFailAlloc_5474_; 
v_reuseFailAlloc_5474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5474_, 0, v___x_5469_);
v___x_5471_ = v_reuseFailAlloc_5474_;
goto v_reusejp_5470_;
}
v_reusejp_5470_:
{
lean_object* v___x_5472_; lean_object* v___x_5473_; 
v___x_5472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5472_, 0, v___x_5471_);
v___x_5473_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5465_, v___x_5466_, v___x_5472_, v___f_5468_);
return v___x_5473_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__5___boxed(lean_object* v___f_5476_, lean_object* v___f_5477_, lean_object* v___f_5478_, lean_object* v_a_5479_, lean_object* v_x_5480_, lean_object* v___y_5481_){
_start:
{
lean_object* v_res_5482_; 
v_res_5482_ = l_Std_Async_Async_race___redArg___lam__5(v___f_5476_, v___f_5477_, v___f_5478_, v_a_5479_, v_x_5480_);
return v_res_5482_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__6(lean_object* v___f_5483_, lean_object* v___f_5484_, lean_object* v___f_5485_, lean_object* v_y_5486_, lean_object* v_prio_5487_, lean_object* v___f_5488_, lean_object* v_x_5489_){
_start:
{
if (lean_obj_tag(v_x_5489_) == 0)
{
lean_object* v_a_5491_; lean_object* v___x_5493_; uint8_t v_isShared_5494_; uint8_t v_isSharedCheck_5499_; 
lean_dec_ref(v___f_5488_);
lean_dec(v_prio_5487_);
lean_dec_ref(v_y_5486_);
lean_dec_ref(v___f_5485_);
lean_dec_ref(v___f_5484_);
lean_dec(v___f_5483_);
v_a_5491_ = lean_ctor_get(v_x_5489_, 0);
v_isSharedCheck_5499_ = !lean_is_exclusive(v_x_5489_);
if (v_isSharedCheck_5499_ == 0)
{
v___x_5493_ = v_x_5489_;
v_isShared_5494_ = v_isSharedCheck_5499_;
goto v_resetjp_5492_;
}
else
{
lean_inc(v_a_5491_);
lean_dec(v_x_5489_);
v___x_5493_ = lean_box(0);
v_isShared_5494_ = v_isSharedCheck_5499_;
goto v_resetjp_5492_;
}
v_resetjp_5492_:
{
lean_object* v___x_5496_; 
if (v_isShared_5494_ == 0)
{
v___x_5496_ = v___x_5493_;
goto v_reusejp_5495_;
}
else
{
lean_object* v_reuseFailAlloc_5498_; 
v_reuseFailAlloc_5498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5498_, 0, v_a_5491_);
v___x_5496_ = v_reuseFailAlloc_5498_;
goto v_reusejp_5495_;
}
v_reusejp_5495_:
{
lean_object* v___x_5497_; 
v___x_5497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5497_, 0, v___x_5496_);
return v___x_5497_;
}
}
}
else
{
lean_object* v_a_5500_; lean_object* v___x_5502_; uint8_t v_isShared_5503_; uint8_t v_isSharedCheck_5516_; 
v_a_5500_ = lean_ctor_get(v_x_5489_, 0);
v_isSharedCheck_5516_ = !lean_is_exclusive(v_x_5489_);
if (v_isSharedCheck_5516_ == 0)
{
v___x_5502_ = v_x_5489_;
v_isShared_5503_ = v_isSharedCheck_5516_;
goto v_resetjp_5501_;
}
else
{
lean_inc(v_a_5500_);
lean_dec(v_x_5489_);
v___x_5502_ = lean_box(0);
v_isShared_5503_ = v_isSharedCheck_5516_;
goto v_resetjp_5501_;
}
v_resetjp_5501_:
{
lean_object* v___f_5504_; lean_object* v___x_5505_; uint8_t v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; uint8_t v___x_5509_; lean_object* v___x_5510_; lean_object* v___x_5512_; 
v___f_5504_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__5___boxed), 6, 4);
lean_closure_set(v___f_5504_, 0, v___f_5483_);
lean_closure_set(v___f_5504_, 1, v___f_5484_);
lean_closure_set(v___f_5504_, 2, v___f_5485_);
lean_closure_set(v___f_5504_, 3, v_a_5500_);
v___x_5505_ = lean_unsigned_to_nat(0u);
v___x_5506_ = 0;
v___x_5507_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5507_, 0, lean_box(0));
lean_closure_set(v___x_5507_, 1, v_y_5486_);
v___x_5508_ = lean_io_as_task(v___x_5507_, v_prio_5487_);
v___x_5509_ = 1;
v___x_5510_ = lean_task_bind(v___x_5508_, v___f_5488_, v___x_5505_, v___x_5509_);
if (v_isShared_5503_ == 0)
{
lean_ctor_set(v___x_5502_, 0, v___x_5510_);
v___x_5512_ = v___x_5502_;
goto v_reusejp_5511_;
}
else
{
lean_object* v_reuseFailAlloc_5515_; 
v_reuseFailAlloc_5515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5515_, 0, v___x_5510_);
v___x_5512_ = v_reuseFailAlloc_5515_;
goto v_reusejp_5511_;
}
v_reusejp_5511_:
{
lean_object* v___x_5513_; lean_object* v___x_5514_; 
v___x_5513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5513_, 0, v___x_5512_);
v___x_5514_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5505_, v___x_5506_, v___x_5513_, v___f_5504_);
return v___x_5514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__6___boxed(lean_object* v___f_5517_, lean_object* v___f_5518_, lean_object* v___f_5519_, lean_object* v_y_5520_, lean_object* v_prio_5521_, lean_object* v___f_5522_, lean_object* v_x_5523_, lean_object* v___y_5524_){
_start:
{
lean_object* v_res_5525_; 
v_res_5525_ = l_Std_Async_Async_race___redArg___lam__6(v___f_5517_, v___f_5518_, v___f_5519_, v_y_5520_, v_prio_5521_, v___f_5522_, v_x_5523_);
return v_res_5525_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__7(lean_object* v___f_5526_, lean_object* v___f_5527_, lean_object* v___f_5528_, lean_object* v_y_5529_, lean_object* v_prio_5530_, lean_object* v___f_5531_, lean_object* v_x_5532_, lean_object* v___f_5533_, lean_object* v_x_5534_){
_start:
{
if (lean_obj_tag(v_x_5534_) == 0)
{
lean_object* v_a_5536_; lean_object* v___x_5538_; uint8_t v_isShared_5539_; uint8_t v_isSharedCheck_5544_; 
lean_dec_ref(v___f_5533_);
lean_dec_ref(v_x_5532_);
lean_dec_ref(v___f_5531_);
lean_dec(v_prio_5530_);
lean_dec_ref(v_y_5529_);
lean_dec(v___f_5528_);
lean_dec_ref(v___f_5527_);
lean_dec_ref(v___f_5526_);
v_a_5536_ = lean_ctor_get(v_x_5534_, 0);
v_isSharedCheck_5544_ = !lean_is_exclusive(v_x_5534_);
if (v_isSharedCheck_5544_ == 0)
{
v___x_5538_ = v_x_5534_;
v_isShared_5539_ = v_isSharedCheck_5544_;
goto v_resetjp_5537_;
}
else
{
lean_inc(v_a_5536_);
lean_dec(v_x_5534_);
v___x_5538_ = lean_box(0);
v_isShared_5539_ = v_isSharedCheck_5544_;
goto v_resetjp_5537_;
}
v_resetjp_5537_:
{
lean_object* v___x_5541_; 
if (v_isShared_5539_ == 0)
{
v___x_5541_ = v___x_5538_;
goto v_reusejp_5540_;
}
else
{
lean_object* v_reuseFailAlloc_5543_; 
v_reuseFailAlloc_5543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5543_, 0, v_a_5536_);
v___x_5541_ = v_reuseFailAlloc_5543_;
goto v_reusejp_5540_;
}
v_reusejp_5540_:
{
lean_object* v___x_5542_; 
v___x_5542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5542_, 0, v___x_5541_);
return v___x_5542_;
}
}
}
else
{
lean_object* v_a_5545_; lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5563_; 
v_a_5545_ = lean_ctor_get(v_x_5534_, 0);
v_isSharedCheck_5563_ = !lean_is_exclusive(v_x_5534_);
if (v_isSharedCheck_5563_ == 0)
{
v___x_5547_ = v_x_5534_;
v_isShared_5548_ = v_isSharedCheck_5563_;
goto v_resetjp_5546_;
}
else
{
lean_inc(v_a_5545_);
lean_dec(v_x_5534_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5563_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
lean_object* v___f_5549_; lean_object* v___f_5550_; lean_object* v___f_5551_; lean_object* v___x_5552_; uint8_t v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; uint8_t v___x_5556_; lean_object* v___x_5557_; lean_object* v___x_5559_; 
lean_inc(v_a_5545_);
v___f_5549_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_5549_, 0, v_a_5545_);
v___f_5550_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_5550_, 0, v_a_5545_);
lean_closure_set(v___f_5550_, 1, v___f_5526_);
lean_closure_set(v___f_5550_, 2, v___f_5527_);
lean_inc(v_prio_5530_);
v___f_5551_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__6___boxed), 8, 6);
lean_closure_set(v___f_5551_, 0, v___f_5528_);
lean_closure_set(v___f_5551_, 1, v___f_5549_);
lean_closure_set(v___f_5551_, 2, v___f_5550_);
lean_closure_set(v___f_5551_, 3, v_y_5529_);
lean_closure_set(v___f_5551_, 4, v_prio_5530_);
lean_closure_set(v___f_5551_, 5, v___f_5531_);
v___x_5552_ = lean_unsigned_to_nat(0u);
v___x_5553_ = 0;
v___x_5554_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5554_, 0, lean_box(0));
lean_closure_set(v___x_5554_, 1, v_x_5532_);
v___x_5555_ = lean_io_as_task(v___x_5554_, v_prio_5530_);
v___x_5556_ = 1;
v___x_5557_ = lean_task_bind(v___x_5555_, v___f_5533_, v___x_5552_, v___x_5556_);
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 0, v___x_5557_);
v___x_5559_ = v___x_5547_;
goto v_reusejp_5558_;
}
else
{
lean_object* v_reuseFailAlloc_5562_; 
v_reuseFailAlloc_5562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5562_, 0, v___x_5557_);
v___x_5559_ = v_reuseFailAlloc_5562_;
goto v_reusejp_5558_;
}
v_reusejp_5558_:
{
lean_object* v___x_5560_; lean_object* v___x_5561_; 
v___x_5560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5560_, 0, v___x_5559_);
v___x_5561_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5552_, v___x_5553_, v___x_5560_, v___f_5551_);
return v___x_5561_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___lam__7___boxed(lean_object* v___f_5564_, lean_object* v___f_5565_, lean_object* v___f_5566_, lean_object* v_y_5567_, lean_object* v_prio_5568_, lean_object* v___f_5569_, lean_object* v_x_5570_, lean_object* v___f_5571_, lean_object* v_x_5572_, lean_object* v___y_5573_){
_start:
{
lean_object* v_res_5574_; 
v_res_5574_ = l_Std_Async_Async_race___redArg___lam__7(v___f_5564_, v___f_5565_, v___f_5566_, v_y_5567_, v_prio_5568_, v___f_5569_, v_x_5570_, v___f_5571_, v_x_5572_);
return v_res_5574_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg(lean_object* v_x_5577_, lean_object* v_y_5578_, lean_object* v_prio_5579_){
_start:
{
lean_object* v___f_5581_; lean_object* v___f_5582_; lean_object* v___f_5583_; lean_object* v___f_5584_; lean_object* v___f_5585_; lean_object* v___x_5586_; uint8_t v___x_5587_; lean_object* v___x_5588_; lean_object* v___x_5589_; lean_object* v___x_5590_; lean_object* v___x_5591_; 
v___f_5581_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5582_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__0));
v___f_5583_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__1));
v___f_5584_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_5585_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_5585_, 0, v___f_5583_);
lean_closure_set(v___f_5585_, 1, v___f_5582_);
lean_closure_set(v___f_5585_, 2, v___f_5584_);
lean_closure_set(v___f_5585_, 3, v_y_5578_);
lean_closure_set(v___f_5585_, 4, v_prio_5579_);
lean_closure_set(v___f_5585_, 5, v___f_5581_);
lean_closure_set(v___f_5585_, 6, v_x_5577_);
lean_closure_set(v___f_5585_, 7, v___f_5581_);
v___x_5586_ = lean_unsigned_to_nat(0u);
v___x_5587_ = 0;
v___x_5588_ = lean_io_promise_new();
v___x_5589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5589_, 0, v___x_5588_);
v___x_5590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5590_, 0, v___x_5589_);
v___x_5591_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5586_, v___x_5587_, v___x_5590_, v___f_5585_);
return v___x_5591_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___redArg___boxed(lean_object* v_x_5592_, lean_object* v_y_5593_, lean_object* v_prio_5594_, lean_object* v_a_5595_){
_start:
{
lean_object* v_res_5596_; 
v_res_5596_ = l_Std_Async_Async_race___redArg(v_x_5592_, v_y_5593_, v_prio_5594_);
return v_res_5596_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race(lean_object* v_00_u03b1_5597_, lean_object* v_inst_5598_, lean_object* v_x_5599_, lean_object* v_y_5600_, lean_object* v_prio_5601_){
_start:
{
lean_object* v___f_5603_; lean_object* v___f_5604_; lean_object* v___f_5605_; lean_object* v___f_5606_; lean_object* v___f_5607_; lean_object* v___x_5608_; uint8_t v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; 
v___f_5603_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5604_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__0));
v___f_5605_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__1));
v___f_5606_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_5607_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_5607_, 0, v___f_5605_);
lean_closure_set(v___f_5607_, 1, v___f_5604_);
lean_closure_set(v___f_5607_, 2, v___f_5606_);
lean_closure_set(v___f_5607_, 3, v_y_5600_);
lean_closure_set(v___f_5607_, 4, v_prio_5601_);
lean_closure_set(v___f_5607_, 5, v___f_5603_);
lean_closure_set(v___f_5607_, 6, v_x_5599_);
lean_closure_set(v___f_5607_, 7, v___f_5603_);
v___x_5608_ = lean_unsigned_to_nat(0u);
v___x_5609_ = 0;
v___x_5610_ = lean_io_promise_new();
v___x_5611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5611_, 0, v___x_5610_);
v___x_5612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5612_, 0, v___x_5611_);
v___x_5613_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5608_, v___x_5609_, v___x_5612_, v___f_5607_);
return v___x_5613_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_race___boxed(lean_object* v_00_u03b1_5614_, lean_object* v_inst_5615_, lean_object* v_x_5616_, lean_object* v_y_5617_, lean_object* v_prio_5618_, lean_object* v_a_5619_){
_start:
{
lean_object* v_res_5620_; 
v_res_5620_ = l_Std_Async_Async_race(v_00_u03b1_5614_, v_inst_5615_, v_x_5616_, v_y_5617_, v_prio_5618_);
lean_dec(v_inst_5615_);
return v_res_5620_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__1(lean_object* v_prio_5621_, lean_object* v___f_5622_, lean_object* v_x_5623_){
_start:
{
lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; uint8_t v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; 
v___x_5625_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5625_, 0, lean_box(0));
lean_closure_set(v___x_5625_, 1, v_x_5623_);
v___x_5626_ = lean_io_as_task(v___x_5625_, v_prio_5621_);
v___x_5627_ = lean_unsigned_to_nat(0u);
v___x_5628_ = 1;
v___x_5629_ = lean_task_bind(v___x_5626_, v___f_5622_, v___x_5627_, v___x_5628_);
v___x_5630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5630_, 0, v___x_5629_);
v___x_5631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5631_, 0, v___x_5630_);
return v___x_5631_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__1___boxed(lean_object* v_prio_5632_, lean_object* v___f_5633_, lean_object* v_x_5634_, lean_object* v___y_5635_){
_start:
{
lean_object* v_res_5636_; 
v_res_5636_ = l_Std_Async_Async_concurrentlyAll___redArg___lam__1(v_prio_5632_, v___f_5633_, v_x_5634_);
return v_res_5636_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__0(lean_object* v___x_5638_, lean_object* v_x_5639_){
_start:
{
if (lean_obj_tag(v_x_5639_) == 0)
{
lean_object* v_a_5641_; lean_object* v___x_5643_; uint8_t v_isShared_5644_; uint8_t v_isSharedCheck_5649_; 
lean_dec_ref(v___x_5638_);
v_a_5641_ = lean_ctor_get(v_x_5639_, 0);
v_isSharedCheck_5649_ = !lean_is_exclusive(v_x_5639_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5643_ = v_x_5639_;
v_isShared_5644_ = v_isSharedCheck_5649_;
goto v_resetjp_5642_;
}
else
{
lean_inc(v_a_5641_);
lean_dec(v_x_5639_);
v___x_5643_ = lean_box(0);
v_isShared_5644_ = v_isSharedCheck_5649_;
goto v_resetjp_5642_;
}
v_resetjp_5642_:
{
lean_object* v___x_5646_; 
if (v_isShared_5644_ == 0)
{
v___x_5646_ = v___x_5643_;
goto v_reusejp_5645_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_a_5641_);
v___x_5646_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5645_;
}
v_reusejp_5645_:
{
lean_object* v___x_5647_; 
v___x_5647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5647_, 0, v___x_5646_);
return v___x_5647_;
}
}
}
else
{
lean_object* v_a_5650_; lean_object* v___x_5651_; size_t v_sz_5652_; size_t v___x_5653_; lean_object* v___x_271__overap_5654_; lean_object* v___x_5655_; 
v_a_5650_ = lean_ctor_get(v_x_5639_, 0);
lean_inc(v_a_5650_);
lean_dec_ref_known(v_x_5639_, 1);
v___x_5651_ = ((lean_object*)(l_Std_Async_Async_concurrentlyAll___redArg___lam__0___closed__0));
v_sz_5652_ = lean_array_size(v_a_5650_);
v___x_5653_ = ((size_t)0ULL);
v___x_271__overap_5654_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_5638_, v___x_5651_, v_sz_5652_, v___x_5653_, v_a_5650_);
v___x_5655_ = lean_apply_1(v___x_271__overap_5654_, lean_box(0));
return v___x_5655_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___lam__0___boxed(lean_object* v___x_5656_, lean_object* v_x_5657_, lean_object* v___y_5658_){
_start:
{
lean_object* v_res_5659_; 
v_res_5659_ = l_Std_Async_Async_concurrentlyAll___redArg___lam__0(v___x_5656_, v_x_5657_);
return v_res_5659_;
}
}
static lean_object* _init_l_Std_Async_Async_concurrentlyAll___redArg___closed__0(void){
_start:
{
lean_object* v___x_5660_; lean_object* v___f_5661_; 
v___x_5660_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_5661_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrentlyAll___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5661_, 0, v___x_5660_);
return v___f_5661_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg(lean_object* v_xs_5662_, lean_object* v_prio_5663_){
_start:
{
lean_object* v___f_5665_; lean_object* v___f_5666_; lean_object* v___x_5667_; lean_object* v___f_5668_; lean_object* v___x_5669_; uint8_t v___x_5670_; size_t v_sz_5671_; size_t v___x_5672_; lean_object* v___x_204__overap_5673_; lean_object* v___x_5674_; lean_object* v___x_5675_; 
v___f_5665_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5666_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5666_, 0, v_prio_5663_);
lean_closure_set(v___f_5666_, 1, v___f_5665_);
v___x_5667_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_5668_ = lean_obj_once(&l_Std_Async_Async_concurrentlyAll___redArg___closed__0, &l_Std_Async_Async_concurrentlyAll___redArg___closed__0_once, _init_l_Std_Async_Async_concurrentlyAll___redArg___closed__0);
v___x_5669_ = lean_unsigned_to_nat(0u);
v___x_5670_ = 0;
v_sz_5671_ = lean_array_size(v_xs_5662_);
v___x_5672_ = ((size_t)0ULL);
v___x_204__overap_5673_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_5667_, v___f_5666_, v_sz_5671_, v___x_5672_, v_xs_5662_);
v___x_5674_ = lean_apply_1(v___x_204__overap_5673_, lean_box(0));
v___x_5675_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5669_, v___x_5670_, v___x_5674_, v___f_5668_);
return v___x_5675_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___redArg___boxed(lean_object* v_xs_5676_, lean_object* v_prio_5677_, lean_object* v_a_5678_){
_start:
{
lean_object* v_res_5679_; 
v_res_5679_ = l_Std_Async_Async_concurrentlyAll___redArg(v_xs_5676_, v_prio_5677_);
return v_res_5679_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll(lean_object* v_00_u03b1_5680_, lean_object* v_xs_5681_, lean_object* v_prio_5682_){
_start:
{
lean_object* v___f_5684_; lean_object* v___f_5685_; lean_object* v___x_5686_; lean_object* v___f_5687_; lean_object* v___x_5688_; uint8_t v___x_5689_; size_t v_sz_5690_; size_t v___x_5691_; lean_object* v___x_241__overap_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; 
v___f_5684_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5685_ = lean_alloc_closure((void*)(l_Std_Async_Async_concurrentlyAll___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_5685_, 0, v_prio_5682_);
lean_closure_set(v___f_5685_, 1, v___f_5684_);
v___x_5686_ = lean_obj_once(&l_Std_Async_EAsync_instMonad___closed__0, &l_Std_Async_EAsync_instMonad___closed__0_once, _init_l_Std_Async_EAsync_instMonad___closed__0);
v___f_5687_ = lean_obj_once(&l_Std_Async_Async_concurrentlyAll___redArg___closed__0, &l_Std_Async_Async_concurrentlyAll___redArg___closed__0_once, _init_l_Std_Async_Async_concurrentlyAll___redArg___closed__0);
v___x_5688_ = lean_unsigned_to_nat(0u);
v___x_5689_ = 0;
v_sz_5690_ = lean_array_size(v_xs_5681_);
v___x_5691_ = ((size_t)0ULL);
v___x_241__overap_5692_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_5686_, v___f_5685_, v_sz_5690_, v___x_5691_, v_xs_5681_);
v___x_5693_ = lean_apply_1(v___x_241__overap_5692_, lean_box(0));
v___x_5694_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5688_, v___x_5689_, v___x_5693_, v___f_5687_);
return v___x_5694_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_concurrentlyAll___boxed(lean_object* v_00_u03b1_5695_, lean_object* v_xs_5696_, lean_object* v_prio_5697_, lean_object* v_a_5698_){
_start:
{
lean_object* v_res_5699_; 
v_res_5699_ = l_Std_Async_Async_concurrentlyAll(v_00_u03b1_5695_, v_xs_5696_, v_prio_5697_);
return v_res_5699_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__4(lean_object* v___f_5700_, lean_object* v___f_5701_, lean_object* v_x_5702_){
_start:
{
if (lean_obj_tag(v_x_5702_) == 0)
{
lean_object* v_a_5704_; lean_object* v___x_5706_; uint8_t v_isShared_5707_; uint8_t v_isSharedCheck_5712_; 
lean_dec_ref(v___f_5701_);
lean_dec(v___f_5700_);
v_a_5704_ = lean_ctor_get(v_x_5702_, 0);
v_isSharedCheck_5712_ = !lean_is_exclusive(v_x_5702_);
if (v_isSharedCheck_5712_ == 0)
{
v___x_5706_ = v_x_5702_;
v_isShared_5707_ = v_isSharedCheck_5712_;
goto v_resetjp_5705_;
}
else
{
lean_inc(v_a_5704_);
lean_dec(v_x_5702_);
v___x_5706_ = lean_box(0);
v_isShared_5707_ = v_isSharedCheck_5712_;
goto v_resetjp_5705_;
}
v_resetjp_5705_:
{
lean_object* v___x_5709_; 
if (v_isShared_5707_ == 0)
{
v___x_5709_ = v___x_5706_;
goto v_reusejp_5708_;
}
else
{
lean_object* v_reuseFailAlloc_5711_; 
v_reuseFailAlloc_5711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5711_, 0, v_a_5704_);
v___x_5709_ = v_reuseFailAlloc_5711_;
goto v_reusejp_5708_;
}
v_reusejp_5708_:
{
lean_object* v___x_5710_; 
v___x_5710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5710_, 0, v___x_5709_);
return v___x_5710_;
}
}
}
else
{
lean_object* v_a_5713_; lean_object* v___x_5715_; uint8_t v_isShared_5716_; uint8_t v_isSharedCheck_5726_; 
v_a_5713_ = lean_ctor_get(v_x_5702_, 0);
v_isSharedCheck_5726_ = !lean_is_exclusive(v_x_5702_);
if (v_isSharedCheck_5726_ == 0)
{
v___x_5715_ = v_x_5702_;
v_isShared_5716_ = v_isSharedCheck_5726_;
goto v_resetjp_5714_;
}
else
{
lean_inc(v_a_5713_);
lean_dec(v_x_5702_);
v___x_5715_ = lean_box(0);
v_isShared_5716_ = v_isSharedCheck_5726_;
goto v_resetjp_5714_;
}
v_resetjp_5714_:
{
lean_object* v___x_5717_; lean_object* v___x_5718_; lean_object* v___x_5719_; uint8_t v___x_5720_; lean_object* v___x_5721_; lean_object* v___x_5723_; 
v___x_5717_ = lean_alloc_closure((void*)(l_liftM), 5, 4);
lean_closure_set(v___x_5717_, 0, lean_box(0));
lean_closure_set(v___x_5717_, 1, lean_box(0));
lean_closure_set(v___x_5717_, 2, v___f_5700_);
lean_closure_set(v___x_5717_, 3, lean_box(0));
v___x_5718_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_5718_, 0, lean_box(0));
lean_closure_set(v___x_5718_, 1, lean_box(0));
lean_closure_set(v___x_5718_, 2, lean_box(0));
lean_closure_set(v___x_5718_, 3, v___x_5717_);
lean_closure_set(v___x_5718_, 4, v___f_5701_);
v___x_5719_ = lean_unsigned_to_nat(0u);
v___x_5720_ = 0;
v___x_5721_ = l_BaseIO_chainTask___redArg(v_a_5713_, v___x_5718_, v___x_5719_, v___x_5720_);
if (v_isShared_5716_ == 0)
{
lean_ctor_set(v___x_5715_, 0, v___x_5721_);
v___x_5723_ = v___x_5715_;
goto v_reusejp_5722_;
}
else
{
lean_object* v_reuseFailAlloc_5725_; 
v_reuseFailAlloc_5725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5725_, 0, v___x_5721_);
v___x_5723_ = v_reuseFailAlloc_5725_;
goto v_reusejp_5722_;
}
v_reusejp_5722_:
{
lean_object* v___x_5724_; 
v___x_5724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5724_, 0, v___x_5723_);
return v___x_5724_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__4___boxed(lean_object* v___f_5727_, lean_object* v___f_5728_, lean_object* v_x_5729_, lean_object* v___y_5730_){
_start:
{
lean_object* v_res_5731_; 
v_res_5731_ = l_Std_Async_Async_raceAll___redArg___lam__4(v___f_5727_, v___f_5728_, v_x_5729_);
return v_res_5731_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__0(lean_object* v_prio_5732_, lean_object* v___f_5733_, lean_object* v___f_5734_, lean_object* v_x_5735_){
_start:
{
lean_object* v___x_5737_; uint8_t v___x_5738_; lean_object* v___x_5739_; lean_object* v___x_5740_; uint8_t v___x_5741_; lean_object* v___x_5742_; lean_object* v___x_5743_; lean_object* v___x_5744_; lean_object* v___x_5745_; 
v___x_5737_ = lean_unsigned_to_nat(0u);
v___x_5738_ = 0;
v___x_5739_ = lean_alloc_closure((void*)(l_Std_Async_BaseAsync_toRawBaseIO___boxed), 3, 2);
lean_closure_set(v___x_5739_, 0, lean_box(0));
lean_closure_set(v___x_5739_, 1, v_x_5735_);
v___x_5740_ = lean_io_as_task(v___x_5739_, v_prio_5732_);
v___x_5741_ = 1;
v___x_5742_ = lean_task_bind(v___x_5740_, v___f_5733_, v___x_5737_, v___x_5741_);
v___x_5743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5743_, 0, v___x_5742_);
v___x_5744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5744_, 0, v___x_5743_);
v___x_5745_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5737_, v___x_5738_, v___x_5744_, v___f_5734_);
return v___x_5745_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__0___boxed(lean_object* v_prio_5746_, lean_object* v___f_5747_, lean_object* v___f_5748_, lean_object* v_x_5749_, lean_object* v___y_5750_){
_start:
{
lean_object* v_res_5751_; 
v_res_5751_ = l_Std_Async_Async_raceAll___redArg___lam__0(v_prio_5746_, v___f_5747_, v___f_5748_, v_x_5749_);
return v_res_5751_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__2(lean_object* v___f_5752_, lean_object* v_prio_5753_, lean_object* v___f_5754_, lean_object* v___f_5755_, lean_object* v___f_5756_, lean_object* v_inst_5757_, lean_object* v_xs_5758_, lean_object* v_x_5759_){
_start:
{
if (lean_obj_tag(v_x_5759_) == 0)
{
lean_object* v_a_5761_; lean_object* v___x_5763_; uint8_t v_isShared_5764_; uint8_t v_isSharedCheck_5769_; 
lean_dec(v_xs_5758_);
lean_dec_ref(v_inst_5757_);
lean_dec_ref(v___f_5756_);
lean_dec_ref(v___f_5755_);
lean_dec_ref(v___f_5754_);
lean_dec(v_prio_5753_);
lean_dec(v___f_5752_);
v_a_5761_ = lean_ctor_get(v_x_5759_, 0);
v_isSharedCheck_5769_ = !lean_is_exclusive(v_x_5759_);
if (v_isSharedCheck_5769_ == 0)
{
v___x_5763_ = v_x_5759_;
v_isShared_5764_ = v_isSharedCheck_5769_;
goto v_resetjp_5762_;
}
else
{
lean_inc(v_a_5761_);
lean_dec(v_x_5759_);
v___x_5763_ = lean_box(0);
v_isShared_5764_ = v_isSharedCheck_5769_;
goto v_resetjp_5762_;
}
v_resetjp_5762_:
{
lean_object* v___x_5766_; 
if (v_isShared_5764_ == 0)
{
v___x_5766_ = v___x_5763_;
goto v_reusejp_5765_;
}
else
{
lean_object* v_reuseFailAlloc_5768_; 
v_reuseFailAlloc_5768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5768_, 0, v_a_5761_);
v___x_5766_ = v_reuseFailAlloc_5768_;
goto v_reusejp_5765_;
}
v_reusejp_5765_:
{
lean_object* v___x_5767_; 
v___x_5767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5767_, 0, v___x_5766_);
return v___x_5767_;
}
}
}
else
{
lean_object* v_a_5770_; lean_object* v___f_5771_; lean_object* v___f_5772_; lean_object* v___f_5773_; lean_object* v___f_5774_; lean_object* v___x_5775_; uint8_t v___x_5776_; lean_object* v___x_5777_; lean_object* v___x_5778_; 
v_a_5770_ = lean_ctor_get(v_x_5759_, 0);
lean_inc_n(v_a_5770_, 2);
lean_dec_ref_known(v_x_5759_, 1);
v___f_5771_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__3___boxed), 3, 1);
lean_closure_set(v___f_5771_, 0, v_a_5770_);
v___f_5772_ = lean_alloc_closure((void*)(l_Std_Async_Async_raceAll___redArg___lam__4___boxed), 4, 2);
lean_closure_set(v___f_5772_, 0, v___f_5752_);
lean_closure_set(v___f_5772_, 1, v___f_5771_);
v___f_5773_ = lean_alloc_closure((void*)(l_Std_Async_Async_raceAll___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5773_, 0, v_prio_5753_);
lean_closure_set(v___f_5773_, 1, v___f_5754_);
lean_closure_set(v___f_5773_, 2, v___f_5772_);
v___f_5774_ = lean_alloc_closure((void*)(l_Std_Async_Async_race___redArg___lam__2___boxed), 5, 3);
lean_closure_set(v___f_5774_, 0, v_a_5770_);
lean_closure_set(v___f_5774_, 1, v___f_5755_);
lean_closure_set(v___f_5774_, 2, v___f_5756_);
v___x_5775_ = lean_unsigned_to_nat(0u);
v___x_5776_ = 0;
v___x_5777_ = lean_apply_3(v_inst_5757_, v_xs_5758_, v___f_5773_, lean_box(0));
v___x_5778_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5775_, v___x_5776_, v___x_5777_, v___f_5774_);
return v___x_5778_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___lam__2___boxed(lean_object* v___f_5779_, lean_object* v_prio_5780_, lean_object* v___f_5781_, lean_object* v___f_5782_, lean_object* v___f_5783_, lean_object* v_inst_5784_, lean_object* v_xs_5785_, lean_object* v_x_5786_, lean_object* v___y_5787_){
_start:
{
lean_object* v_res_5788_; 
v_res_5788_ = l_Std_Async_Async_raceAll___redArg___lam__2(v___f_5779_, v_prio_5780_, v___f_5781_, v___f_5782_, v___f_5783_, v_inst_5784_, v_xs_5785_, v_x_5786_);
return v_res_5788_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg(lean_object* v_inst_5789_, lean_object* v_xs_5790_, lean_object* v_prio_5791_){
_start:
{
lean_object* v___f_5793_; lean_object* v___f_5794_; lean_object* v___f_5795_; lean_object* v___f_5796_; lean_object* v___f_5797_; lean_object* v___x_5798_; uint8_t v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___x_5802_; lean_object* v___x_5803_; 
v___f_5793_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__1));
v___f_5794_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__0));
v___f_5795_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5796_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_5797_ = lean_alloc_closure((void*)(l_Std_Async_Async_raceAll___redArg___lam__2___boxed), 9, 7);
lean_closure_set(v___f_5797_, 0, v___f_5796_);
lean_closure_set(v___f_5797_, 1, v_prio_5791_);
lean_closure_set(v___f_5797_, 2, v___f_5795_);
lean_closure_set(v___f_5797_, 3, v___f_5793_);
lean_closure_set(v___f_5797_, 4, v___f_5794_);
lean_closure_set(v___f_5797_, 5, v_inst_5789_);
lean_closure_set(v___f_5797_, 6, v_xs_5790_);
v___x_5798_ = lean_unsigned_to_nat(0u);
v___x_5799_ = 0;
v___x_5800_ = lean_io_promise_new();
v___x_5801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5801_, 0, v___x_5800_);
v___x_5802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5802_, 0, v___x_5801_);
v___x_5803_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5798_, v___x_5799_, v___x_5802_, v___f_5797_);
return v___x_5803_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___redArg___boxed(lean_object* v_inst_5804_, lean_object* v_xs_5805_, lean_object* v_prio_5806_, lean_object* v_a_5807_){
_start:
{
lean_object* v_res_5808_; 
v_res_5808_ = l_Std_Async_Async_raceAll___redArg(v_inst_5804_, v_xs_5805_, v_prio_5806_);
return v_res_5808_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll(lean_object* v_c_5809_, lean_object* v_00_u03b1_5810_, lean_object* v_inst_5811_, lean_object* v_xs_5812_, lean_object* v_prio_5813_){
_start:
{
lean_object* v___f_5815_; lean_object* v___f_5816_; lean_object* v___f_5817_; lean_object* v___f_5818_; lean_object* v___f_5819_; lean_object* v___x_5820_; uint8_t v___x_5821_; lean_object* v___x_5822_; lean_object* v___x_5823_; lean_object* v___x_5824_; lean_object* v___x_5825_; 
v___f_5815_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__1));
v___f_5816_ = ((lean_object*)(l_Std_Async_Async_race___redArg___closed__0));
v___f_5817_ = ((lean_object*)(l_Std_Async_EAsync_instMonadAsyncAsyncTaskError___closed__0));
v___f_5818_ = ((lean_object*)(l_Std_Async_BaseAsync_race___redArg___closed__0));
v___f_5819_ = lean_alloc_closure((void*)(l_Std_Async_Async_raceAll___redArg___lam__2___boxed), 9, 7);
lean_closure_set(v___f_5819_, 0, v___f_5818_);
lean_closure_set(v___f_5819_, 1, v_prio_5813_);
lean_closure_set(v___f_5819_, 2, v___f_5817_);
lean_closure_set(v___f_5819_, 3, v___f_5815_);
lean_closure_set(v___f_5819_, 4, v___f_5816_);
lean_closure_set(v___f_5819_, 5, v_inst_5811_);
lean_closure_set(v___f_5819_, 6, v_xs_5812_);
v___x_5820_ = lean_unsigned_to_nat(0u);
v___x_5821_ = 0;
v___x_5822_ = lean_io_promise_new();
v___x_5823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5823_, 0, v___x_5822_);
v___x_5824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5824_, 0, v___x_5823_);
v___x_5825_ = l___private_Std_Async_Basic_0__Std_Async_BaseAsync_bind_bindAsyncTask___redArg(v___x_5820_, v___x_5821_, v___x_5824_, v___f_5819_);
return v___x_5825_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_Async_raceAll___boxed(lean_object* v_c_5826_, lean_object* v_00_u03b1_5827_, lean_object* v_inst_5828_, lean_object* v_xs_5829_, lean_object* v_prio_5830_, lean_object* v_a_5831_){
_start:
{
lean_object* v_res_5832_; 
v_res_5832_ = l_Std_Async_Async_raceAll(v_c_5826_, v_00_u03b1_5827_, v_inst_5828_, v_xs_5829_, v_prio_5830_);
return v_res_5832_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_background___redArg(lean_object* v_inst_5833_, lean_object* v_inst_5834_, lean_object* v_action_5835_, lean_object* v_prio_5836_){
_start:
{
lean_object* v_toApplicative_5837_; lean_object* v_toFunctor_5838_; lean_object* v_mapConst_5839_; lean_object* v___x_5840_; lean_object* v___x_5841_; lean_object* v___x_5842_; 
v_toApplicative_5837_ = lean_ctor_get(v_inst_5833_, 0);
lean_inc_ref(v_toApplicative_5837_);
lean_dec_ref(v_inst_5833_);
v_toFunctor_5838_ = lean_ctor_get(v_toApplicative_5837_, 0);
lean_inc_ref(v_toFunctor_5838_);
lean_dec_ref(v_toApplicative_5837_);
v_mapConst_5839_ = lean_ctor_get(v_toFunctor_5838_, 1);
lean_inc(v_mapConst_5839_);
lean_dec_ref(v_toFunctor_5838_);
v___x_5840_ = lean_apply_3(v_inst_5834_, lean_box(0), v_action_5835_, v_prio_5836_);
v___x_5841_ = lean_box(0);
v___x_5842_ = lean_apply_4(v_mapConst_5839_, lean_box(0), lean_box(0), v___x_5841_, v___x_5840_);
return v___x_5842_;
}
}
LEAN_EXPORT lean_object* l_Std_Async_background(lean_object* v_m_5843_, lean_object* v_t_5844_, lean_object* v_00_u03b1_5845_, lean_object* v_inst_5846_, lean_object* v_inst_5847_, lean_object* v_action_5848_, lean_object* v_prio_5849_){
_start:
{
lean_object* v_toApplicative_5850_; lean_object* v_toFunctor_5851_; lean_object* v_mapConst_5852_; lean_object* v___x_5853_; lean_object* v___x_5854_; lean_object* v___x_5855_; 
v_toApplicative_5850_ = lean_ctor_get(v_inst_5846_, 0);
lean_inc_ref(v_toApplicative_5850_);
lean_dec_ref(v_inst_5846_);
v_toFunctor_5851_ = lean_ctor_get(v_toApplicative_5850_, 0);
lean_inc_ref(v_toFunctor_5851_);
lean_dec_ref(v_toApplicative_5850_);
v_mapConst_5852_ = lean_ctor_get(v_toFunctor_5851_, 1);
lean_inc(v_mapConst_5852_);
lean_dec_ref(v_toFunctor_5851_);
v___x_5853_ = lean_apply_3(v_inst_5847_, lean_box(0), v_action_5848_, v_prio_5849_);
v___x_5854_ = lean_box(0);
v___x_5855_ = lean_apply_4(v_mapConst_5852_, lean_box(0), lean_box(0), v___x_5854_, v___x_5853_);
return v___x_5855_;
}
}
lean_object* runtime_initialize_Init_System_Promise(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_PRange(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Async_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_Promise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_PRange(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Async_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_Promise(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_PRange(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Async_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_Promise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_PRange(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Async_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Async_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
