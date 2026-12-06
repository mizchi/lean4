// Lean compiler output
// Module: Std.Sync.Mutex
// Imports: public import Std.Sync.Basic public import Init.While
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
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_liftM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Mutex_0__Std_BaseMutexImpl;
lean_object* lean_io_basemutex_new();
LEAN_EXPORT lean_object* l_Std_BaseMutex_new___boxed(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
LEAN_EXPORT lean_object* l_Std_BaseMutex_lock___boxed(lean_object*, lean_object*);
uint8_t lean_io_basemutex_try_lock(lean_object*);
LEAN_EXPORT lean_object* l_Std_BaseMutex_tryLock___boxed(lean_object*, lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
LEAN_EXPORT lean_object* l_Std_BaseMutex_unlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Sync_Mutex_0__Std_CondvarImpl;
lean_object* lean_io_condvar_new();
LEAN_EXPORT lean_object* l_Std_Condvar_new___boxed(lean_object*);
lean_object* lean_io_condvar_wait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_wait___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_condvar_notify_one(lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_notifyOne___boxed(lean_object*, lean_object*);
lean_object* lean_io_condvar_notify_all(lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_notifyAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instCoeOutMutexBaseMutex___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instCoeOutMutexBaseMutex___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___closed__0 = (const lean_object*)&l_Std_instCoeOutMutexBaseMutex___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg();
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_new___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_new___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_new(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_new___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomically___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_atomically___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomically___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomically___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_tryAtomically___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_tryAtomically___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_tryAtomically___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_tryAtomically___redArg___closed__0_value;
static const lean_closure_object l_Std_Mutex_tryAtomically___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Mutex_tryAtomically___redArg___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_tryAtomically___redArg___closed__1 = (const lean_object*)&l_Std_Mutex_tryAtomically___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Mutex_atomicallyOnce___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Mutex_atomicallyOnce___redArg___closed__0 = (const lean_object*)&l_Std_Mutex_atomicallyOnce___redArg___closed__0_value;
static const lean_closure_object l_Std_Mutex_atomicallyOnce___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Mutex_atomicallyOnce___redArg___closed__1 = (const lean_object*)&l_Std_Mutex_atomicallyOnce___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Std_Sync_Mutex_0__Std_BaseMutexImpl(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_box(0);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_Std_BaseMutex_new___boxed(lean_object* v_a_00___x40___internal___hyg_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = lean_io_basemutex_new();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_BaseMutex_lock___boxed(lean_object* v_mutex_7_, lean_object* v_a_00___x40___internal___hyg_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lean_io_basemutex_lock(v_mutex_7_);
lean_dec(v_mutex_7_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_BaseMutex_tryLock___boxed(lean_object* v_mutex_12_, lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
uint8_t v_res_14_; lean_object* v_r_15_; 
v_res_14_ = lean_io_basemutex_try_lock(v_mutex_12_);
lean_dec(v_mutex_12_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT lean_object* l_Std_BaseMutex_unlock___boxed(lean_object* v_mutex_18_, lean_object* v_a_00___x40___internal___hyg_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = lean_io_basemutex_unlock(v_mutex_18_);
lean_dec(v_mutex_18_);
return v_res_20_;
}
}
static lean_object* _init_l___private_Std_Sync_Mutex_0__Std_CondvarImpl(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lean_box(0);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_new___boxed(lean_object* v_a_00___x40___internal___hyg_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = lean_io_condvar_new();
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_wait___boxed(lean_object* v_condvar_28_, lean_object* v_mutex_29_, lean_object* v_a_00___x40___internal___hyg_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = lean_io_condvar_wait(v_condvar_28_, v_mutex_29_);
lean_dec(v_mutex_29_);
lean_dec(v_condvar_28_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_notifyOne___boxed(lean_object* v_condvar_34_, lean_object* v_a_00___x40___internal___hyg_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = lean_io_condvar_notify_one(v_condvar_34_);
lean_dec(v_condvar_34_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_notifyAll___boxed(lean_object* v_condvar_39_, lean_object* v_a_00___x40___internal___hyg_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = lean_io_condvar_notify_all(v_condvar_39_);
lean_dec(v_condvar_39_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__0(lean_object* v_toPure_42_, lean_object* v_____do__lift_43_){
_start:
{
if (lean_obj_tag(v_____do__lift_43_) == 0)
{
lean_object* v_a_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_52_; 
v_a_44_ = lean_ctor_get(v_____do__lift_43_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v_____do__lift_43_);
if (v_isSharedCheck_52_ == 0)
{
v___x_46_ = v_____do__lift_43_;
v_isShared_47_ = v_isSharedCheck_52_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_a_44_);
lean_dec(v_____do__lift_43_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_52_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
lean_object* v___x_49_; 
if (v_isShared_47_ == 0)
{
lean_ctor_set_tag(v___x_46_, 1);
v___x_49_ = v___x_46_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_a_44_);
v___x_49_ = v_reuseFailAlloc_51_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
lean_object* v___x_50_; 
v___x_50_ = lean_apply_2(v_toPure_42_, lean_box(0), v___x_49_);
return v___x_50_;
}
}
}
else
{
lean_object* v_a_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_61_; 
v_a_53_ = lean_ctor_get(v_____do__lift_43_, 0);
v_isSharedCheck_61_ = !lean_is_exclusive(v_____do__lift_43_);
if (v_isSharedCheck_61_ == 0)
{
v___x_55_ = v_____do__lift_43_;
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_a_53_);
lean_dec(v_____do__lift_43_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_61_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_58_; 
if (v_isShared_56_ == 0)
{
lean_ctor_set_tag(v___x_55_, 0);
v___x_58_ = v___x_55_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_a_53_);
v___x_58_ = v_reuseFailAlloc_60_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
lean_object* v___x_59_; 
v___x_59_ = lean_apply_2(v_toPure_42_, lean_box(0), v___x_58_);
return v___x_59_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__1(lean_object* v___x_62_, lean_object* v_toPure_63_, lean_object* v_r_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_65_, 0, v___x_62_);
v___x_66_ = lean_apply_2(v_toPure_63_, lean_box(0), v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__2(lean_object* v_condvar_67_, lean_object* v_mutex_68_, lean_object* v_inst_69_, lean_object* v_toBind_70_, lean_object* v___f_71_, lean_object* v___x_72_, lean_object* v_toPure_73_, uint8_t v_____do__lift_74_){
_start:
{
if (v_____do__lift_74_ == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
lean_dec(v_toPure_73_);
v___x_75_ = lean_alloc_closure((void*)(l_Std_Condvar_wait___boxed), 3, 2);
lean_closure_set(v___x_75_, 0, v_condvar_67_);
lean_closure_set(v___x_75_, 1, v_mutex_68_);
v___x_76_ = lean_apply_2(v_inst_69_, lean_box(0), v___x_75_);
v___x_77_ = lean_apply_4(v_toBind_70_, lean_box(0), lean_box(0), v___x_76_, v___f_71_);
return v___x_77_;
}
else
{
lean_object* v___x_78_; lean_object* v___x_79_; 
lean_dec(v___f_71_);
lean_dec(v_toBind_70_);
lean_dec(v_inst_69_);
lean_dec(v_mutex_68_);
lean_dec(v_condvar_67_);
v___x_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_78_, 0, v___x_72_);
v___x_79_ = lean_apply_2(v_toPure_73_, lean_box(0), v___x_78_);
return v___x_79_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__2___boxed(lean_object* v_condvar_80_, lean_object* v_mutex_81_, lean_object* v_inst_82_, lean_object* v_toBind_83_, lean_object* v___f_84_, lean_object* v___x_85_, lean_object* v_toPure_86_, lean_object* v_____do__lift_87_){
_start:
{
uint8_t v_____do__lift_226__boxed_88_; lean_object* v_res_89_; 
v_____do__lift_226__boxed_88_ = lean_unbox(v_____do__lift_87_);
v_res_89_ = l_Std_Condvar_waitUntil___redArg___lam__2(v_condvar_80_, v_mutex_81_, v_inst_82_, v_toBind_83_, v___f_84_, v___x_85_, v_toPure_86_, v_____do__lift_226__boxed_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__3(lean_object* v_toBind_90_, lean_object* v_pred_91_, lean_object* v___f_92_, lean_object* v___f_93_, lean_object* v_b_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
lean_inc(v_toBind_90_);
v___x_95_ = lean_apply_4(v_toBind_90_, lean_box(0), lean_box(0), v_pred_91_, v___f_92_);
v___x_96_ = lean_apply_4(v_toBind_90_, lean_box(0), lean_box(0), v___x_95_, v___f_93_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg___lam__4(lean_object* v_toPure_97_, lean_object* v___x_98_, lean_object* v_____s_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = lean_apply_2(v_toPure_97_, lean_box(0), v___x_98_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil___redArg(lean_object* v_inst_101_, lean_object* v_inst_102_, lean_object* v_condvar_103_, lean_object* v_mutex_104_, lean_object* v_pred_105_){
_start:
{
lean_object* v_toApplicative_106_; lean_object* v_toBind_107_; lean_object* v_toFunctor_108_; lean_object* v_toPure_109_; lean_object* v_toSeq_110_; lean_object* v_toSeqLeft_111_; lean_object* v_toSeqRight_112_; lean_object* v___x_113_; lean_object* v___f_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_object* v___f_117_; lean_object* v___f_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_toApplicative_106_ = lean_ctor_get(v_inst_101_, 0);
lean_inc_ref(v_toApplicative_106_);
v_toBind_107_ = lean_ctor_get(v_inst_101_, 1);
lean_inc_n(v_toBind_107_, 4);
lean_dec_ref(v_inst_101_);
v_toFunctor_108_ = lean_ctor_get(v_toApplicative_106_, 0);
lean_inc_ref(v_toFunctor_108_);
v_toPure_109_ = lean_ctor_get(v_toApplicative_106_, 1);
lean_inc_n(v_toPure_109_, 5);
v_toSeq_110_ = lean_ctor_get(v_toApplicative_106_, 2);
lean_inc(v_toSeq_110_);
v_toSeqLeft_111_ = lean_ctor_get(v_toApplicative_106_, 3);
lean_inc(v_toSeqLeft_111_);
v_toSeqRight_112_ = lean_ctor_get(v_toApplicative_106_, 4);
lean_inc(v_toSeqRight_112_);
lean_dec_ref(v_toApplicative_106_);
v___x_113_ = lean_box(0);
v___f_114_ = lean_alloc_closure((void*)(l_Std_Condvar_waitUntil___redArg___lam__0), 2, 1);
lean_closure_set(v___f_114_, 0, v_toPure_109_);
v___f_115_ = lean_alloc_closure((void*)(l_Std_Condvar_waitUntil___redArg___lam__1), 3, 2);
lean_closure_set(v___f_115_, 0, v___x_113_);
lean_closure_set(v___f_115_, 1, v_toPure_109_);
v___f_116_ = lean_alloc_closure((void*)(l_Std_Condvar_waitUntil___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_116_, 0, v_condvar_103_);
lean_closure_set(v___f_116_, 1, v_mutex_104_);
lean_closure_set(v___f_116_, 2, v_inst_102_);
lean_closure_set(v___f_116_, 3, v_toBind_107_);
lean_closure_set(v___f_116_, 4, v___f_115_);
lean_closure_set(v___f_116_, 5, v___x_113_);
lean_closure_set(v___f_116_, 6, v_toPure_109_);
v___f_117_ = lean_alloc_closure((void*)(l_Std_Condvar_waitUntil___redArg___lam__3), 5, 4);
lean_closure_set(v___f_117_, 0, v_toBind_107_);
lean_closure_set(v___f_117_, 1, v_pred_105_);
lean_closure_set(v___f_117_, 2, v___f_116_);
lean_closure_set(v___f_117_, 3, v___f_114_);
v___f_118_ = lean_alloc_closure((void*)(l_Std_Condvar_waitUntil___redArg___lam__4), 3, 2);
lean_closure_set(v___f_118_, 0, v_toPure_109_);
lean_closure_set(v___f_118_, 1, v___x_113_);
v___x_119_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_108_, v_toPure_109_, v_toSeq_110_, v_toSeqLeft_111_, v_toSeqRight_112_, v_toBind_107_, v___f_117_, v___x_113_);
v___x_120_ = lean_apply_4(v_toBind_107_, lean_box(0), lean_box(0), v___x_119_, v___f_118_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l_Std_Condvar_waitUntil(lean_object* v_m_121_, lean_object* v_inst_122_, lean_object* v_inst_123_, lean_object* v_condvar_124_, lean_object* v_mutex_125_, lean_object* v_pred_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l_Std_Condvar_waitUntil___redArg(v_inst_122_, v_inst_123_, v_condvar_124_, v_mutex_125_, v_pred_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___lam__0(lean_object* v_self_128_){
_start:
{
lean_object* v_mutex_129_; 
v_mutex_129_ = lean_ctor_get(v_self_128_, 1);
lean_inc(v_mutex_129_);
return v_mutex_129_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___lam__0___boxed(lean_object* v_self_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Std_instCoeOutMutexBaseMutex___redArg___lam__0(v_self_130_);
lean_dec_ref(v_self_130_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg(){
_start:
{
lean_object* v___f_134_; 
v___f_134_ = ((lean_object*)(l_Std_instCoeOutMutexBaseMutex___redArg___closed__0));
return v___f_134_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex___redArg___boxed(lean_object* v___dummy_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_Std_instCoeOutMutexBaseMutex___redArg();
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeOutMutexBaseMutex(lean_object* v_00_u03b1_137_){
_start:
{
lean_object* v___f_138_; 
v___f_138_ = ((lean_object*)(l_Std_instCoeOutMutexBaseMutex___redArg___closed__0));
return v___f_138_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_new___redArg(lean_object* v_a_139_){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_141_ = lean_st_mk_ref(v_a_139_);
v___x_142_ = lean_io_basemutex_new();
v___x_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_141_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_new___redArg___boxed(lean_object* v_a_144_, lean_object* v_a_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Std_Mutex_new___redArg(v_a_144_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_new(lean_object* v_00_u03b1_147_, lean_object* v_a_148_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = l_Std_Mutex_new___redArg(v_a_148_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_new___boxed(lean_object* v_00_u03b1_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Std_Mutex_new(v_00_u03b1_151_, v_a_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__0(lean_object* v_k_155_, lean_object* v_ref_156_, lean_object* v_____r_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_apply_1(v_k_155_, v_ref_156_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__1(lean_object* v_x_159_){
_start:
{
lean_object* v_fst_160_; 
v_fst_160_ = lean_ctor_get(v_x_159_, 0);
lean_inc(v_fst_160_);
return v_fst_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__1___boxed(lean_object* v_x_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Std_Mutex_atomically___redArg___lam__1(v_x_161_);
lean_dec_ref(v_x_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__2(lean_object* v___x_163_, lean_object* v_x_164_){
_start:
{
lean_inc(v___x_163_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg___lam__2___boxed(lean_object* v___x_165_, lean_object* v_x_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Std_Mutex_atomically___redArg___lam__2(v___x_165_, v_x_166_);
lean_dec(v_x_166_);
lean_dec(v___x_165_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___redArg(lean_object* v_inst_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_mutex_172_, lean_object* v_k_173_){
_start:
{
lean_object* v_toApplicative_174_; lean_object* v_toFunctor_175_; lean_object* v_toBind_176_; lean_object* v_ref_177_; lean_object* v_mutex_178_; lean_object* v_map_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___f_187_; lean_object* v_y_188_; lean_object* v___x_189_; 
v_toApplicative_174_ = lean_ctor_get(v_inst_169_, 0);
v_toFunctor_175_ = lean_ctor_get(v_toApplicative_174_, 0);
lean_inc_ref(v_toFunctor_175_);
v_toBind_176_ = lean_ctor_get(v_inst_169_, 1);
lean_inc(v_toBind_176_);
lean_dec_ref(v_inst_169_);
v_ref_177_ = lean_ctor_get(v_mutex_172_, 0);
lean_inc(v_ref_177_);
v_mutex_178_ = lean_ctor_get(v_mutex_172_, 1);
lean_inc_n(v_mutex_178_, 2);
lean_dec_ref(v_mutex_172_);
v_map_179_ = lean_ctor_get(v_toFunctor_175_, 0);
lean_inc(v_map_179_);
lean_dec_ref(v_toFunctor_175_);
v___x_180_ = lean_alloc_closure((void*)(l_Std_BaseMutex_lock___boxed), 2, 1);
lean_closure_set(v___x_180_, 0, v_mutex_178_);
lean_inc(v_inst_170_);
v___x_181_ = lean_apply_2(v_inst_170_, lean_box(0), v___x_180_);
v___f_182_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___redArg___lam__0), 3, 2);
lean_closure_set(v___f_182_, 0, v_k_173_);
lean_closure_set(v___f_182_, 1, v_ref_177_);
v___f_183_ = ((lean_object*)(l_Std_Mutex_atomically___redArg___closed__0));
v___x_184_ = lean_apply_4(v_toBind_176_, lean_box(0), lean_box(0), v___x_181_, v___f_182_);
v___x_185_ = lean_alloc_closure((void*)(l_Std_BaseMutex_unlock___boxed), 2, 1);
lean_closure_set(v___x_185_, 0, v_mutex_178_);
v___x_186_ = lean_apply_2(v_inst_170_, lean_box(0), v___x_185_);
v___f_187_ = lean_alloc_closure((void*)(l_Std_Mutex_atomically___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_187_, 0, v___x_186_);
v_y_188_ = lean_apply_4(v_inst_171_, lean_box(0), lean_box(0), v___x_184_, v___f_187_);
v___x_189_ = lean_apply_4(v_map_179_, lean_box(0), lean_box(0), v___f_183_, v_y_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically(lean_object* v_m_190_, lean_object* v_00_u03b1_191_, lean_object* v_00_u03b2_192_, lean_object* v_inst_193_, lean_object* v_inst_194_, lean_object* v_inst_195_, lean_object* v_mutex_196_, lean_object* v_k_197_){
_start:
{
lean_object* v___x_198_; 
v___x_198_ = l_Std_Mutex_atomically___redArg(v_inst_193_, v_inst_194_, v_inst_195_, v_mutex_196_, v_k_197_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__0(lean_object* v_x_199_){
_start:
{
lean_object* v_fst_200_; 
v_fst_200_ = lean_ctor_get(v_x_199_, 0);
lean_inc(v_fst_200_);
return v_fst_200_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__0___boxed(lean_object* v_x_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Std_Mutex_tryAtomically___redArg___lam__0(v_x_201_);
lean_dec_ref(v_x_201_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__1(lean_object* v_val_203_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_204_, 0, v_val_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__2(lean_object* v___x_205_, lean_object* v_x_206_){
_start:
{
lean_inc(v___x_205_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__2___boxed(lean_object* v___x_207_, lean_object* v_x_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l_Std_Mutex_tryAtomically___redArg___lam__2(v___x_207_, v_x_208_);
lean_dec(v_x_208_);
lean_dec(v___x_207_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__3(lean_object* v_toPure_210_, lean_object* v_toFunctor_211_, lean_object* v_k_212_, lean_object* v_ref_213_, lean_object* v___f_214_, lean_object* v_mutex_215_, lean_object* v_inst_216_, lean_object* v_inst_217_, lean_object* v___f_218_, uint8_t v_____do__lift_219_){
_start:
{
if (v_____do__lift_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; 
lean_dec_ref(v___f_218_);
lean_dec(v_inst_217_);
lean_dec(v_inst_216_);
lean_dec(v_mutex_215_);
lean_dec_ref(v___f_214_);
lean_dec(v_ref_213_);
lean_dec(v_k_212_);
lean_dec_ref(v_toFunctor_211_);
v___x_220_ = lean_box(0);
v___x_221_ = lean_apply_2(v_toPure_210_, lean_box(0), v___x_220_);
return v___x_221_;
}
else
{
lean_object* v_map_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___f_227_; lean_object* v_y_228_; lean_object* v___x_229_; 
lean_dec(v_toPure_210_);
v_map_222_ = lean_ctor_get(v_toFunctor_211_, 0);
lean_inc_n(v_map_222_, 2);
lean_dec_ref(v_toFunctor_211_);
v___x_223_ = lean_apply_1(v_k_212_, v_ref_213_);
v___x_224_ = lean_apply_4(v_map_222_, lean_box(0), lean_box(0), v___f_214_, v___x_223_);
v___x_225_ = lean_alloc_closure((void*)(l_Std_BaseMutex_unlock___boxed), 2, 1);
lean_closure_set(v___x_225_, 0, v_mutex_215_);
v___x_226_ = lean_apply_2(v_inst_216_, lean_box(0), v___x_225_);
v___f_227_ = lean_alloc_closure((void*)(l_Std_Mutex_tryAtomically___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_227_, 0, v___x_226_);
v_y_228_ = lean_apply_4(v_inst_217_, lean_box(0), lean_box(0), v___x_224_, v___f_227_);
v___x_229_ = lean_apply_4(v_map_222_, lean_box(0), lean_box(0), v___f_218_, v_y_228_);
return v___x_229_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg___lam__3___boxed(lean_object* v_toPure_230_, lean_object* v_toFunctor_231_, lean_object* v_k_232_, lean_object* v_ref_233_, lean_object* v___f_234_, lean_object* v_mutex_235_, lean_object* v_inst_236_, lean_object* v_inst_237_, lean_object* v___f_238_, lean_object* v_____do__lift_239_){
_start:
{
uint8_t v_____do__lift_85__boxed_240_; lean_object* v_res_241_; 
v_____do__lift_85__boxed_240_ = lean_unbox(v_____do__lift_239_);
v_res_241_ = l_Std_Mutex_tryAtomically___redArg___lam__3(v_toPure_230_, v_toFunctor_231_, v_k_232_, v_ref_233_, v___f_234_, v_mutex_235_, v_inst_236_, v_inst_237_, v___f_238_, v_____do__lift_85__boxed_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically___redArg(lean_object* v_inst_244_, lean_object* v_inst_245_, lean_object* v_inst_246_, lean_object* v_mutex_247_, lean_object* v_k_248_){
_start:
{
lean_object* v_toApplicative_249_; lean_object* v_toBind_250_; lean_object* v_ref_251_; lean_object* v_mutex_252_; lean_object* v_toFunctor_253_; lean_object* v_toPure_254_; lean_object* v___f_255_; lean_object* v___f_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___f_259_; lean_object* v___x_260_; 
v_toApplicative_249_ = lean_ctor_get(v_inst_244_, 0);
lean_inc_ref(v_toApplicative_249_);
v_toBind_250_ = lean_ctor_get(v_inst_244_, 1);
lean_inc(v_toBind_250_);
lean_dec_ref(v_inst_244_);
v_ref_251_ = lean_ctor_get(v_mutex_247_, 0);
lean_inc(v_ref_251_);
v_mutex_252_ = lean_ctor_get(v_mutex_247_, 1);
lean_inc_n(v_mutex_252_, 2);
lean_dec_ref(v_mutex_247_);
v_toFunctor_253_ = lean_ctor_get(v_toApplicative_249_, 0);
lean_inc_ref(v_toFunctor_253_);
v_toPure_254_ = lean_ctor_get(v_toApplicative_249_, 1);
lean_inc(v_toPure_254_);
lean_dec_ref(v_toApplicative_249_);
v___f_255_ = ((lean_object*)(l_Std_Mutex_tryAtomically___redArg___closed__0));
v___f_256_ = ((lean_object*)(l_Std_Mutex_tryAtomically___redArg___closed__1));
v___x_257_ = lean_alloc_closure((void*)(l_Std_BaseMutex_tryLock___boxed), 2, 1);
lean_closure_set(v___x_257_, 0, v_mutex_252_);
lean_inc(v_inst_245_);
v___x_258_ = lean_apply_2(v_inst_245_, lean_box(0), v___x_257_);
v___f_259_ = lean_alloc_closure((void*)(l_Std_Mutex_tryAtomically___redArg___lam__3___boxed), 10, 9);
lean_closure_set(v___f_259_, 0, v_toPure_254_);
lean_closure_set(v___f_259_, 1, v_toFunctor_253_);
lean_closure_set(v___f_259_, 2, v_k_248_);
lean_closure_set(v___f_259_, 3, v_ref_251_);
lean_closure_set(v___f_259_, 4, v___f_256_);
lean_closure_set(v___f_259_, 5, v_mutex_252_);
lean_closure_set(v___f_259_, 6, v_inst_245_);
lean_closure_set(v___f_259_, 7, v_inst_246_);
lean_closure_set(v___f_259_, 8, v___f_255_);
v___x_260_ = lean_apply_4(v_toBind_250_, lean_box(0), lean_box(0), v___x_258_, v___f_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_tryAtomically(lean_object* v_m_261_, lean_object* v_00_u03b1_262_, lean_object* v_00_u03b2_263_, lean_object* v_inst_264_, lean_object* v_inst_265_, lean_object* v_inst_266_, lean_object* v_mutex_267_, lean_object* v_k_268_){
_start:
{
lean_object* v___x_269_; 
v___x_269_ = l_Std_Mutex_tryAtomically___redArg(v_inst_264_, v_inst_265_, v_inst_266_, v_mutex_267_, v_k_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg___lam__0(lean_object* v_k_270_, lean_object* v_____r_271_, lean_object* v___y_272_){
_start:
{
lean_object* v___x_273_; 
lean_inc(v___y_272_);
v___x_273_ = lean_apply_1(v_k_270_, v___y_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg___lam__0___boxed(lean_object* v_k_274_, lean_object* v_____r_275_, lean_object* v___y_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l_Std_Mutex_atomicallyOnce___redArg___lam__0(v_k_274_, v_____r_275_, v___y_276_);
lean_dec(v___y_276_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce___redArg(lean_object* v_inst_280_, lean_object* v_inst_281_, lean_object* v_inst_282_, lean_object* v_mutex_283_, lean_object* v_condvar_284_, lean_object* v_pred_285_, lean_object* v_k_286_){
_start:
{
lean_object* v___x_287_; lean_object* v_mutex_288_; lean_object* v___f_289_; lean_object* v___f_290_; lean_object* v___x_291_; lean_object* v___f_292_; lean_object* v_x_293_; lean_object* v___f_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
lean_inc_ref_n(v_inst_280_, 2);
v___x_287_ = l_StateRefT_x27_instMonad___redArg(v_inst_280_);
v_mutex_288_ = lean_ctor_get(v_mutex_283_, 1);
v___f_289_ = lean_alloc_closure((void*)(l_Std_Mutex_atomicallyOnce___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_289_, 0, v_k_286_);
v___f_290_ = ((lean_object*)(l_Std_Mutex_atomicallyOnce___redArg___closed__0));
v___x_291_ = ((lean_object*)(l_Std_Mutex_atomicallyOnce___redArg___closed__1));
lean_inc(v_inst_281_);
v___f_292_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_292_, 0, v_inst_281_);
lean_closure_set(v___f_292_, 1, v___x_291_);
v_x_293_ = lean_alloc_closure((void*)(l_liftM), 5, 3);
lean_closure_set(v_x_293_, 0, lean_box(0));
lean_closure_set(v_x_293_, 1, lean_box(0));
lean_closure_set(v_x_293_, 2, v___f_292_);
v___f_294_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_294_, 0, v___f_290_);
lean_closure_set(v___f_294_, 1, v_x_293_);
lean_inc(v_mutex_288_);
v___x_295_ = l_Std_Condvar_waitUntil___redArg(v___x_287_, v___f_294_, v_condvar_284_, v_mutex_288_, v_pred_285_);
v___x_296_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_296_, 0, lean_box(0));
lean_closure_set(v___x_296_, 1, lean_box(0));
lean_closure_set(v___x_296_, 2, v_inst_280_);
lean_closure_set(v___x_296_, 3, lean_box(0));
lean_closure_set(v___x_296_, 4, lean_box(0));
lean_closure_set(v___x_296_, 5, v___x_295_);
lean_closure_set(v___x_296_, 6, v___f_289_);
v___x_297_ = l_Std_Mutex_atomically___redArg(v_inst_280_, v_inst_281_, v_inst_282_, v_mutex_283_, v___x_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomicallyOnce(lean_object* v_m_298_, lean_object* v_00_u03b1_299_, lean_object* v_00_u03b2_300_, lean_object* v_inst_301_, lean_object* v_inst_302_, lean_object* v_inst_303_, lean_object* v_mutex_304_, lean_object* v_condvar_305_, lean_object* v_pred_306_, lean_object* v_k_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Std_Mutex_atomicallyOnce___redArg(v_inst_301_, v_inst_302_, v_inst_303_, v_mutex_304_, v_condvar_305_, v_pred_306_, v_k_307_);
return v___x_308_;
}
}
lean_object* runtime_initialize_Std_Sync_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Sync_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Std_Sync_Mutex_0__Std_BaseMutexImpl = _init_l___private_Std_Sync_Mutex_0__Std_BaseMutexImpl();
l___private_Std_Sync_Mutex_0__Std_CondvarImpl = _init_l___private_Std_Sync_Mutex_0__Std_CondvarImpl();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Sync_Mutex(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Sync_Basic(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Sync_Mutex(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Sync_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Sync_Mutex(builtin);
}
#ifdef __cplusplus
}
#endif
