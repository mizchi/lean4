// Lean compiler output
// Module: Lean.Server.FileWorker.Utils
// Imports: public import Lean.Language.Lean.Types public import Lean.Server.Snapshots public import Lean.Server.AsyncList public import Std.Sync.Mutex import Init.Data.ByteArray.Extra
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
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_Widget_TaggedText_stripTags___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Widget_InteractiveDiagnostic_toDiagnostic(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_bindCheap___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Server_ServerTask_mapCheap___redArg(lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lean_Server_mkPublishDiagnosticsNotification(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_io_get_random_bytes(size_t);
uint64_t l_ByteArray_toUInt64LE_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go(lean_object*);
static const lean_closure_object l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0;
static lean_once_cell_t l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___closed__0 = (const lean_object*)&l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_FileWorker_EditableDocumentCore_update___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___closed__0 = (const lean_object*)&l_Lean_Server_FileWorker_EditableDocumentCore_update___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___closed__0 = (const lean_object*)&l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocument_versionedIdentifier(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_keepAliveTimeMs;
static lean_once_cell_t l_Lean_Server_FileWorker_RpcSession_new___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_FileWorker_RpcSession_new___closed__0;
static lean_once_cell_t l_Lean_Server_FileWorker_RpcSession_new___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_FileWorker_RpcSession_new___closed__1;
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_new(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_new___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_keptAlive(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_keptAlive___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_hasExpired(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_hasExpired___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go___lam__0(lean_object* v_stx_1_, lean_object* v_parserState_2_, lean_object* v_nextCmdSnap_x3f_3_, lean_object* v_result_4_){
_start:
{
lean_object* v_cmdState_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_28_; 
v_cmdState_5_ = lean_ctor_get(v_result_4_, 1);
v_isSharedCheck_28_ = !lean_is_exclusive(v_result_4_);
if (v_isSharedCheck_28_ == 0)
{
lean_object* v_unused_29_; lean_object* v_unused_30_; 
v_unused_29_ = lean_ctor_get(v_result_4_, 2);
lean_dec(v_unused_29_);
v_unused_30_ = lean_ctor_get(v_result_4_, 0);
lean_dec(v_unused_30_);
v___x_7_ = v_result_4_;
v_isShared_8_ = v_isSharedCheck_28_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_cmdState_5_);
lean_dec(v_result_4_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_28_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_10_; 
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 2, v_cmdState_5_);
lean_ctor_set(v___x_7_, 1, v_parserState_2_);
lean_ctor_set(v___x_7_, 0, v_stx_1_);
v___x_10_ = v___x_7_;
goto v_reusejp_9_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_stx_1_);
lean_ctor_set(v_reuseFailAlloc_27_, 1, v_parserState_2_);
lean_ctor_set(v_reuseFailAlloc_27_, 2, v_cmdState_5_);
v___x_10_ = v_reuseFailAlloc_27_;
goto v_reusejp_9_;
}
v_reusejp_9_:
{
lean_object* v___y_12_; 
if (lean_obj_tag(v_nextCmdSnap_x3f_3_) == 0)
{
lean_object* v___x_15_; 
v___x_15_ = lean_box(2);
v___y_12_ = v___x_15_;
goto v___jp_11_;
}
else
{
lean_object* v_val_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_26_; 
v_val_16_ = lean_ctor_get(v_nextCmdSnap_x3f_3_, 0);
v_isSharedCheck_26_ = !lean_is_exclusive(v_nextCmdSnap_x3f_3_);
if (v_isSharedCheck_26_ == 0)
{
v___x_18_ = v_nextCmdSnap_x3f_3_;
v_isShared_19_ = v_isSharedCheck_26_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_val_16_);
lean_dec(v_nextCmdSnap_x3f_3_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_26_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
lean_object* v_task_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_24_; 
v_task_20_ = lean_ctor_get(v_val_16_, 3);
lean_inc_ref(v_task_20_);
lean_dec(v_val_16_);
v___x_21_ = lean_alloc_closure((void*)(l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go), 1, 0);
v___x_22_ = l_Lean_Server_ServerTask_bindCheap___redArg(v_task_20_, v___x_21_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 0, v___x_22_);
v___x_24_ = v___x_18_;
goto v_reusejp_23_;
}
else
{
lean_object* v_reuseFailAlloc_25_; 
v_reuseFailAlloc_25_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_25_, 0, v___x_22_);
v___x_24_ = v_reuseFailAlloc_25_;
goto v_reusejp_23_;
}
v_reusejp_23_:
{
v___y_12_ = v___x_24_;
goto v___jp_11_;
}
}
}
v___jp_11_:
{
lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_10_);
lean_ctor_set(v___x_13_, 1, v___y_12_);
v___x_14_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go(lean_object* v_cmdParsed_31_){
_start:
{
lean_object* v_elabSnap_32_; lean_object* v_resultSnap_33_; lean_object* v_stx_34_; lean_object* v_parserState_35_; lean_object* v_nextCmdSnap_x3f_36_; lean_object* v_task_37_; lean_object* v___f_38_; lean_object* v___x_39_; 
v_elabSnap_32_ = lean_ctor_get(v_cmdParsed_31_, 3);
v_resultSnap_33_ = lean_ctor_get(v_elabSnap_32_, 2);
lean_inc_ref(v_resultSnap_33_);
v_stx_34_ = lean_ctor_get(v_cmdParsed_31_, 1);
lean_inc(v_stx_34_);
v_parserState_35_ = lean_ctor_get(v_cmdParsed_31_, 2);
lean_inc_ref(v_parserState_35_);
v_nextCmdSnap_x3f_36_ = lean_ctor_get(v_cmdParsed_31_, 4);
lean_inc(v_nextCmdSnap_x3f_36_);
lean_dec_ref(v_cmdParsed_31_);
v_task_37_ = lean_ctor_get(v_resultSnap_33_, 3);
lean_inc_ref(v_task_37_);
lean_dec_ref(v_resultSnap_33_);
v___f_38_ = lean_alloc_closure((void*)(l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps_go___lam__0), 4, 3);
lean_closure_set(v___f_38_, 0, v_stx_34_);
lean_closure_set(v___f_38_, 1, v_parserState_35_);
lean_closure_set(v___f_38_, 2, v_nextCmdSnap_x3f_36_);
v___x_39_ = l_Lean_Server_ServerTask_mapCheap___redArg(v___f_38_, v_task_37_);
return v___x_39_;
}
}
static lean_object* _init_l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2(void){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = ((lean_object*)(l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__1));
v___x_44_ = lean_task_pure(v___x_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0(lean_object* v_stx_45_, lean_object* v_parserState_46_, lean_object* v_headerProcessed_47_){
_start:
{
lean_object* v_result_x3f_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_78_; 
v_result_x3f_48_ = lean_ctor_get(v_headerProcessed_47_, 2);
v_isSharedCheck_78_ = !lean_is_exclusive(v_headerProcessed_47_);
if (v_isSharedCheck_78_ == 0)
{
lean_object* v_unused_79_; lean_object* v_unused_80_; 
v_unused_79_ = lean_ctor_get(v_headerProcessed_47_, 1);
lean_dec(v_unused_79_);
v_unused_80_ = lean_ctor_get(v_headerProcessed_47_, 0);
lean_dec(v_unused_80_);
v___x_50_ = v_headerProcessed_47_;
v_isShared_51_ = v_isSharedCheck_78_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_result_x3f_48_);
lean_dec(v_headerProcessed_47_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_78_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
if (lean_obj_tag(v_result_x3f_48_) == 1)
{
lean_object* v_val_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_76_; 
v_val_52_ = lean_ctor_get(v_result_x3f_48_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v_result_x3f_48_);
if (v_isSharedCheck_76_ == 0)
{
v___x_54_ = v_result_x3f_48_;
v_isShared_55_ = v_isSharedCheck_76_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_val_52_);
lean_dec(v_result_x3f_48_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_76_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v_firstCmdSnap_56_; lean_object* v_cmdState_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_75_; 
v_firstCmdSnap_56_ = lean_ctor_get(v_val_52_, 1);
v_cmdState_57_ = lean_ctor_get(v_val_52_, 0);
v_isSharedCheck_75_ = !lean_is_exclusive(v_val_52_);
if (v_isSharedCheck_75_ == 0)
{
v___x_59_ = v_val_52_;
v_isShared_60_ = v_isSharedCheck_75_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_firstCmdSnap_56_);
lean_inc(v_cmdState_57_);
lean_dec(v_val_52_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_75_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v_task_61_; lean_object* v___x_63_; 
v_task_61_ = lean_ctor_get(v_firstCmdSnap_56_, 3);
lean_inc_ref(v_task_61_);
lean_dec_ref(v_firstCmdSnap_56_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 2, v_cmdState_57_);
lean_ctor_set(v___x_50_, 1, v_parserState_46_);
lean_ctor_set(v___x_50_, 0, v_stx_45_);
v___x_63_ = v___x_50_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_stx_45_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_parserState_46_);
lean_ctor_set(v_reuseFailAlloc_74_, 2, v_cmdState_57_);
v___x_63_ = v_reuseFailAlloc_74_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_64_ = ((lean_object*)(l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__0));
v___x_65_ = l_Lean_Server_ServerTask_bindCheap___redArg(v_task_61_, v___x_64_);
if (v_isShared_55_ == 0)
{
lean_ctor_set(v___x_54_, 0, v___x_65_);
v___x_67_ = v___x_54_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_73_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
lean_object* v___x_69_; 
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_67_);
lean_ctor_set(v___x_59_, 0, v___x_63_);
v___x_69_ = v___x_59_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_72_, 1, v___x_67_);
v___x_69_ = v_reuseFailAlloc_72_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_70_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
v___x_71_ = lean_task_pure(v___x_70_);
return v___x_71_;
}
}
}
}
}
}
else
{
lean_object* v___x_77_; 
lean_del_object(v___x_50_);
lean_dec(v_result_x3f_48_);
lean_dec_ref(v_parserState_46_);
lean_dec(v_stx_45_);
v___x_77_ = lean_obj_once(&l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2, &l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2_once, _init_l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0___closed__2);
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps(lean_object* v_initSnap_81_){
_start:
{
lean_object* v_result_x3f_82_; 
v_result_x3f_82_ = lean_ctor_get(v_initSnap_81_, 4);
lean_inc(v_result_x3f_82_);
if (lean_obj_tag(v_result_x3f_82_) == 1)
{
lean_object* v_val_83_; lean_object* v___x_85_; uint8_t v_isShared_86_; uint8_t v_isSharedCheck_96_; 
v_val_83_ = lean_ctor_get(v_result_x3f_82_, 0);
v_isSharedCheck_96_ = !lean_is_exclusive(v_result_x3f_82_);
if (v_isSharedCheck_96_ == 0)
{
v___x_85_ = v_result_x3f_82_;
v_isShared_86_ = v_isSharedCheck_96_;
goto v_resetjp_84_;
}
else
{
lean_inc(v_val_83_);
lean_dec(v_result_x3f_82_);
v___x_85_ = lean_box(0);
v_isShared_86_ = v_isSharedCheck_96_;
goto v_resetjp_84_;
}
v_resetjp_84_:
{
lean_object* v_processedSnap_87_; lean_object* v_stx_88_; lean_object* v_parserState_89_; lean_object* v_task_90_; lean_object* v___f_91_; lean_object* v___x_92_; lean_object* v___x_94_; 
v_processedSnap_87_ = lean_ctor_get(v_val_83_, 1);
lean_inc_ref(v_processedSnap_87_);
v_stx_88_ = lean_ctor_get(v_initSnap_81_, 3);
lean_inc(v_stx_88_);
lean_dec_ref(v_initSnap_81_);
v_parserState_89_ = lean_ctor_get(v_val_83_, 0);
lean_inc_ref(v_parserState_89_);
lean_dec(v_val_83_);
v_task_90_ = lean_ctor_get(v_processedSnap_87_, 3);
lean_inc_ref(v_task_90_);
lean_dec_ref(v_processedSnap_87_);
v___f_91_ = lean_alloc_closure((void*)(l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps___lam__0), 3, 2);
lean_closure_set(v___f_91_, 0, v_stx_88_);
lean_closure_set(v___f_91_, 1, v_parserState_89_);
v___x_92_ = l_Lean_Server_ServerTask_bindCheap___redArg(v_task_90_, v___f_91_);
if (v_isShared_86_ == 0)
{
lean_ctor_set(v___x_85_, 0, v___x_92_);
v___x_94_ = v___x_85_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_92_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
else
{
lean_object* v___x_97_; 
lean_dec(v_result_x3f_82_);
lean_dec_ref(v_initSnap_81_);
v___x_97_ = lean_box(2);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore___private__1(lean_object* v_initSnap_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps(v_initSnap_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(lean_object* v_mutex_100_, lean_object* v_k_101_){
_start:
{
lean_object* v_ref_103_; lean_object* v_mutex_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v_ref_103_ = lean_ctor_get(v_mutex_100_, 0);
lean_inc(v_ref_103_);
v_mutex_104_ = lean_ctor_get(v_mutex_100_, 1);
lean_inc(v_mutex_104_);
lean_dec_ref(v_mutex_100_);
v___x_105_ = lean_io_basemutex_lock(v_mutex_104_);
v___x_106_ = lean_apply_2(v_k_101_, v_ref_103_, lean_box(0));
v___x_107_ = lean_io_basemutex_unlock(v_mutex_104_);
lean_dec(v_mutex_104_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg___boxed(lean_object* v_mutex_108_, lean_object* v_k_109_, lean_object* v___y_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_mutex_108_, v_k_109_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1(lean_object* v_00_u03b1_112_, lean_object* v_00_u03b2_113_, lean_object* v_mutex_114_, lean_object* v_k_115_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_mutex_114_, v_k_115_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___boxed(lean_object* v_00_u03b1_118_, lean_object* v_00_u03b2_119_, lean_object* v_mutex_120_, lean_object* v_k_121_, lean_object* v___y_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1(v_00_u03b1_118_, v_00_u03b2_119_, v_mutex_120_, v_k_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0(lean_object* v_as_124_, size_t v_i_125_, size_t v_stop_126_, lean_object* v_b_127_){
_start:
{
uint8_t v___x_128_; 
v___x_128_ = lean_usize_dec_eq(v_i_125_, v_stop_126_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; size_t v___x_131_; size_t v___x_132_; 
v___x_129_ = lean_array_uget_borrowed(v_as_124_, v_i_125_);
lean_inc(v___x_129_);
v___x_130_ = l_Lean_PersistentArray_push___redArg(v_b_127_, v___x_129_);
v___x_131_ = ((size_t)1ULL);
v___x_132_ = lean_usize_add(v_i_125_, v___x_131_);
v_i_125_ = v___x_132_;
v_b_127_ = v___x_130_;
goto _start;
}
else
{
return v_b_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0___boxed(lean_object* v_as_134_, lean_object* v_i_135_, lean_object* v_stop_136_, lean_object* v_b_137_){
_start:
{
size_t v_i_boxed_138_; size_t v_stop_boxed_139_; lean_object* v_res_140_; 
v_i_boxed_138_ = lean_unbox_usize(v_i_135_);
lean_dec(v_i_135_);
v_stop_boxed_139_ = lean_unbox_usize(v_stop_136_);
lean_dec(v_stop_136_);
v_res_140_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0(v_as_134_, v_i_boxed_138_, v_stop_boxed_139_, v_b_137_);
lean_dec_ref(v_as_134_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0(lean_object* v_diags_141_, lean_object* v___y_142_){
_start:
{
lean_object* v___x_144_; lean_object* v_stickyDiagsRef_145_; lean_object* v_diags_146_; uint8_t v_isIncremental_147_; lean_object* v_publishedDiagsAmount_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_165_; 
v___x_144_ = lean_st_ref_take(v___y_142_);
v_stickyDiagsRef_145_ = lean_ctor_get(v___x_144_, 0);
v_diags_146_ = lean_ctor_get(v___x_144_, 1);
v_isIncremental_147_ = lean_ctor_get_uint8(v___x_144_, sizeof(void*)*3);
v_publishedDiagsAmount_148_ = lean_ctor_get(v___x_144_, 2);
v_isSharedCheck_165_ = !lean_is_exclusive(v___x_144_);
if (v_isSharedCheck_165_ == 0)
{
v___x_150_ = v___x_144_;
v_isShared_151_ = v_isSharedCheck_165_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_publishedDiagsAmount_148_);
lean_inc(v_diags_146_);
lean_inc(v_stickyDiagsRef_145_);
lean_dec(v___x_144_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_165_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_152_; lean_object* v___y_154_; lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_152_ = lean_box(0);
v___x_159_ = lean_unsigned_to_nat(0u);
v___x_160_ = lean_array_get_size(v_diags_141_);
v___x_161_ = lean_nat_dec_lt(v___x_159_, v___x_160_);
if (v___x_161_ == 0)
{
v___y_154_ = v_diags_146_;
goto v___jp_153_;
}
else
{
size_t v___x_162_; size_t v___x_163_; lean_object* v___x_164_; 
v___x_162_ = ((size_t)0ULL);
v___x_163_ = lean_usize_of_nat(v___x_160_);
v___x_164_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__0(v_diags_141_, v___x_162_, v___x_163_, v_diags_146_);
v___y_154_ = v___x_164_;
goto v___jp_153_;
}
v___jp_153_:
{
lean_object* v___x_156_; 
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v___y_154_);
v___x_156_ = v___x_150_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_stickyDiagsRef_145_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v___y_154_);
lean_ctor_set(v_reuseFailAlloc_158_, 2, v_publishedDiagsAmount_148_);
lean_ctor_set_uint8(v_reuseFailAlloc_158_, sizeof(void*)*3, v_isIncremental_147_);
v___x_156_ = v_reuseFailAlloc_158_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
lean_object* v___x_157_; 
v___x_157_ = lean_st_ref_put(v___y_142_, v___x_156_);
return v___x_152_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0___boxed(lean_object* v_diags_166_, lean_object* v___y_167_, lean_object* v___y_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0(v_diags_166_, v___y_167_);
lean_dec(v___y_167_);
lean_dec_ref(v_diags_166_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics(lean_object* v_doc_170_, lean_object* v_diags_171_){
_start:
{
lean_object* v_diagnosticsMutex_173_; lean_object* v___f_174_; lean_object* v___x_175_; 
v_diagnosticsMutex_173_ = lean_ctor_get(v_doc_170_, 3);
lean_inc_ref(v_diagnosticsMutex_173_);
lean_dec_ref(v_doc_170_);
v___f_174_ = lean_alloc_closure((void*)(l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___lam__0___boxed), 3, 1);
lean_closure_set(v___f_174_, 0, v_diags_171_);
v___x_175_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_diagnosticsMutex_173_, v___f_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics___boxed(lean_object* v_doc_176_, lean_object* v_diags_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics(v_doc_176_, v_diags_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(lean_object* v_range_180_, lean_object* v_fullRange_x3f_181_, lean_object* v_severity_x3f_182_, lean_object* v_isSilent_x3f_183_, lean_object* v_code_x3f_184_, lean_object* v_source_x3f_185_, lean_object* v_message_186_, lean_object* v_tags_x3f_187_, lean_object* v_leanTags_x3f_188_, lean_object* v_relatedInformation_x3f_189_, lean_object* v_data_x3f_190_, lean_object* v_as_191_, size_t v_i_192_, size_t v_stop_193_, lean_object* v_b_194_){
_start:
{
uint8_t v___x_195_; 
v___x_195_ = lean_usize_dec_eq(v_i_192_, v_stop_193_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; lean_object* v_message_197_; lean_object* v___y_199_; lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_196_ = lean_array_uget_borrowed(v_as_191_, v_i_192_);
v_message_197_ = lean_ctor_get(v___x_196_, 6);
lean_inc(v_message_197_);
v___x_203_ = l_Lean_Widget_TaggedText_stripTags___redArg(v_message_197_);
lean_inc_ref(v_message_186_);
v___x_204_ = l_Lean_Widget_TaggedText_stripTags___redArg(v_message_186_);
v___x_205_ = lean_string_dec_eq(v___x_203_, v___x_204_);
lean_dec_ref(v___x_204_);
lean_dec_ref(v___x_203_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; 
lean_inc(v___x_196_);
v___x_206_ = l_Lean_PersistentArray_push___redArg(v_b_194_, v___x_196_);
v___y_199_ = v___x_206_;
goto v___jp_198_;
}
else
{
v___y_199_ = v_b_194_;
goto v___jp_198_;
}
v___jp_198_:
{
size_t v___x_200_; size_t v___x_201_; 
v___x_200_ = ((size_t)1ULL);
v___x_201_ = lean_usize_add(v_i_192_, v___x_200_);
v_i_192_ = v___x_201_;
v_b_194_ = v___y_199_;
goto _start;
}
}
else
{
lean_dec_ref(v_message_186_);
return v_b_194_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat___boxed(lean_object* v_range_207_, lean_object* v_fullRange_x3f_208_, lean_object* v_severity_x3f_209_, lean_object* v_isSilent_x3f_210_, lean_object* v_code_x3f_211_, lean_object* v_source_x3f_212_, lean_object* v_message_213_, lean_object* v_tags_x3f_214_, lean_object* v_leanTags_x3f_215_, lean_object* v_relatedInformation_x3f_216_, lean_object* v_data_x3f_217_, lean_object* v_as_218_, lean_object* v_i_219_, lean_object* v_stop_220_, lean_object* v_b_221_){
_start:
{
size_t v_i_boxed_222_; size_t v_stop_boxed_223_; lean_object* v_res_224_; 
v_i_boxed_222_ = lean_unbox_usize(v_i_219_);
lean_dec(v_i_219_);
v_stop_boxed_223_ = lean_unbox_usize(v_stop_220_);
lean_dec(v_stop_220_);
v_res_224_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v_range_207_, v_fullRange_x3f_208_, v_severity_x3f_209_, v_isSilent_x3f_210_, v_code_x3f_211_, v_source_x3f_212_, v_message_213_, v_tags_x3f_214_, v_leanTags_x3f_215_, v_relatedInformation_x3f_216_, v_data_x3f_217_, v_as_218_, v_i_boxed_222_, v_stop_boxed_223_, v_b_221_);
lean_dec_ref(v_as_218_);
lean_dec(v_data_x3f_217_);
lean_dec(v_relatedInformation_x3f_216_);
lean_dec(v_leanTags_x3f_215_);
lean_dec(v_tags_x3f_214_);
lean_dec(v_source_x3f_212_);
lean_dec(v_code_x3f_211_);
lean_dec(v_isSilent_x3f_210_);
lean_dec(v_severity_x3f_209_);
lean_dec(v_fullRange_x3f_208_);
lean_dec_ref(v_range_207_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2(lean_object* v_diagnostic_225_, lean_object* v_x_226_, lean_object* v_x_227_){
_start:
{
if (lean_obj_tag(v_x_226_) == 0)
{
lean_object* v_cs_228_; lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v_cs_228_ = lean_ctor_get(v_x_226_, 0);
v___x_229_ = lean_unsigned_to_nat(0u);
v___x_230_ = lean_array_get_size(v_cs_228_);
v___x_231_ = lean_nat_dec_lt(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
lean_dec_ref(v_diagnostic_225_);
return v_x_227_;
}
else
{
size_t v___x_232_; size_t v___x_233_; lean_object* v___x_234_; 
v___x_232_ = ((size_t)0ULL);
v___x_233_ = lean_usize_of_nat(v___x_230_);
v___x_234_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(v_diagnostic_225_, v_cs_228_, v___x_232_, v___x_233_, v_x_227_);
return v___x_234_;
}
}
else
{
lean_object* v_vs_235_; lean_object* v___x_236_; lean_object* v___x_237_; uint8_t v___x_238_; 
v_vs_235_ = lean_ctor_get(v_x_226_, 0);
v___x_236_ = lean_unsigned_to_nat(0u);
v___x_237_ = lean_array_get_size(v_vs_235_);
v___x_238_ = lean_nat_dec_lt(v___x_236_, v___x_237_);
if (v___x_238_ == 0)
{
lean_dec_ref(v_diagnostic_225_);
return v_x_227_;
}
else
{
lean_object* v___f_239_; lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___f_242_; lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; lean_object* v___f_248_; lean_object* v___f_249_; size_t v___x_250_; size_t v___x_251_; lean_object* v___x_252_; 
v___f_239_ = lean_ctor_get(v_diagnostic_225_, 0);
lean_inc_ref(v___f_239_);
v___f_240_ = lean_ctor_get(v_diagnostic_225_, 1);
lean_inc(v___f_240_);
v___f_241_ = lean_ctor_get(v_diagnostic_225_, 2);
lean_inc(v___f_241_);
v___f_242_ = lean_ctor_get(v_diagnostic_225_, 3);
lean_inc(v___f_242_);
v___f_243_ = lean_ctor_get(v_diagnostic_225_, 4);
lean_inc(v___f_243_);
v___f_244_ = lean_ctor_get(v_diagnostic_225_, 5);
lean_inc(v___f_244_);
v___f_245_ = lean_ctor_get(v_diagnostic_225_, 6);
lean_inc(v___f_245_);
v___f_246_ = lean_ctor_get(v_diagnostic_225_, 7);
lean_inc(v___f_246_);
v___f_247_ = lean_ctor_get(v_diagnostic_225_, 8);
lean_inc(v___f_247_);
v___f_248_ = lean_ctor_get(v_diagnostic_225_, 9);
lean_inc(v___f_248_);
v___f_249_ = lean_ctor_get(v_diagnostic_225_, 10);
lean_inc(v___f_249_);
lean_dec_ref(v_diagnostic_225_);
v___x_250_ = ((size_t)0ULL);
v___x_251_ = lean_usize_of_nat(v___x_237_);
v___x_252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_239_, v___f_240_, v___f_241_, v___f_242_, v___f_243_, v___f_244_, v___f_245_, v___f_246_, v___f_247_, v___f_248_, v___f_249_, v_vs_235_, v___x_250_, v___x_251_, v_x_227_);
lean_dec(v___f_249_);
lean_dec(v___f_248_);
lean_dec(v___f_247_);
lean_dec(v___f_246_);
lean_dec(v___f_244_);
lean_dec(v___f_243_);
lean_dec(v___f_242_);
lean_dec(v___f_241_);
lean_dec(v___f_240_);
lean_dec_ref(v___f_239_);
return v___x_252_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(lean_object* v_diagnostic_253_, lean_object* v_as_254_, size_t v_i_255_, size_t v_stop_256_, lean_object* v_b_257_){
_start:
{
uint8_t v___x_258_; 
v___x_258_ = lean_usize_dec_eq(v_i_255_, v_stop_256_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; lean_object* v___x_260_; size_t v___x_261_; size_t v___x_262_; 
v___x_259_ = lean_array_uget_borrowed(v_as_254_, v_i_255_);
lean_inc_ref(v_diagnostic_253_);
v___x_260_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2(v_diagnostic_253_, v___x_259_, v_b_257_);
v___x_261_ = ((size_t)1ULL);
v___x_262_ = lean_usize_add(v_i_255_, v___x_261_);
v_i_255_ = v___x_262_;
v_b_257_ = v___x_260_;
goto _start;
}
else
{
lean_dec_ref(v_diagnostic_253_);
return v_b_257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1___boxed(lean_object* v_diagnostic_264_, lean_object* v_as_265_, lean_object* v_i_266_, lean_object* v_stop_267_, lean_object* v_b_268_){
_start:
{
size_t v_i_boxed_269_; size_t v_stop_boxed_270_; lean_object* v_res_271_; 
v_i_boxed_269_ = lean_unbox_usize(v_i_266_);
lean_dec(v_i_266_);
v_stop_boxed_270_ = lean_unbox_usize(v_stop_267_);
lean_dec(v_stop_267_);
v_res_271_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(v_diagnostic_264_, v_as_265_, v_i_boxed_269_, v_stop_boxed_270_, v_b_268_);
lean_dec_ref(v_as_265_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2___boxed(lean_object* v_diagnostic_272_, lean_object* v_x_273_, lean_object* v_x_274_){
_start:
{
lean_object* v_res_275_; 
v_res_275_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2(v_diagnostic_272_, v_x_273_, v_x_274_);
lean_dec_ref(v_x_273_);
return v_res_275_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(lean_object* v_diagnostic_277_, lean_object* v_x_278_, size_t v_x_279_, size_t v_x_280_, lean_object* v_x_281_){
_start:
{
if (lean_obj_tag(v_x_278_) == 0)
{
lean_object* v_cs_282_; size_t v___x_283_; lean_object* v_j_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v_cs_282_ = lean_ctor_get(v_x_278_, 0);
v___x_283_ = lean_usize_shift_right(v_x_279_, v_x_280_);
v_j_284_ = lean_usize_to_nat(v___x_283_);
v___x_285_ = lean_unsigned_to_nat(1u);
v___x_286_ = lean_nat_add(v_j_284_, v___x_285_);
v___x_287_ = lean_array_get_size(v_cs_282_);
v___x_288_ = lean_nat_dec_lt(v___x_286_, v___x_287_);
lean_dec(v___x_286_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; lean_object* v___x_290_; size_t v___x_291_; size_t v___x_292_; size_t v___x_293_; size_t v___x_294_; size_t v___x_295_; size_t v___x_296_; lean_object* v___x_297_; 
v___x_289_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0);
v___x_290_ = lean_array_get_borrowed(v___x_289_, v_cs_282_, v_j_284_);
lean_dec(v_j_284_);
v___x_291_ = ((size_t)1ULL);
v___x_292_ = lean_usize_shift_left(v___x_291_, v_x_280_);
v___x_293_ = lean_usize_sub(v___x_292_, v___x_291_);
v___x_294_ = lean_usize_land(v_x_279_, v___x_293_);
v___x_295_ = ((size_t)5ULL);
v___x_296_ = lean_usize_sub(v_x_280_, v___x_295_);
lean_inc_ref(v_diagnostic_277_);
v___x_297_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(v_diagnostic_277_, v___x_290_, v___x_294_, v___x_296_, v_x_281_);
if (v___x_288_ == 0)
{
lean_dec_ref(v_diagnostic_277_);
return v___x_297_;
}
else
{
size_t v___x_298_; size_t v___x_299_; lean_object* v___x_300_; 
v___x_298_ = lean_usize_add(v___x_283_, v___x_291_);
v___x_299_ = lean_usize_of_nat(v___x_287_);
v___x_300_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(v_diagnostic_277_, v_cs_282_, v___x_298_, v___x_299_, v___x_297_);
return v___x_300_;
}
}
else
{
lean_object* v___x_301_; size_t v___x_302_; size_t v___x_303_; size_t v___x_304_; size_t v___x_305_; size_t v___x_306_; size_t v___x_307_; lean_object* v___x_308_; size_t v___x_309_; size_t v___x_310_; lean_object* v___x_311_; 
lean_dec(v_j_284_);
v___x_301_ = lean_array_uget_borrowed(v_cs_282_, v___x_283_);
v___x_302_ = ((size_t)1ULL);
v___x_303_ = lean_usize_shift_left(v___x_302_, v_x_280_);
v___x_304_ = lean_usize_sub(v___x_303_, v___x_302_);
v___x_305_ = lean_usize_land(v_x_279_, v___x_304_);
v___x_306_ = ((size_t)5ULL);
v___x_307_ = lean_usize_sub(v_x_280_, v___x_306_);
lean_inc_ref(v_diagnostic_277_);
v___x_308_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(v_diagnostic_277_, v___x_301_, v___x_305_, v___x_307_, v_x_281_);
v___x_309_ = lean_usize_add(v___x_283_, v___x_302_);
v___x_310_ = lean_usize_of_nat(v___x_287_);
v___x_311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0_spec__1(v_diagnostic_277_, v_cs_282_, v___x_309_, v___x_310_, v___x_308_);
return v___x_311_;
}
}
else
{
lean_object* v_vs_312_; lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; 
v_vs_312_ = lean_ctor_get(v_x_278_, 0);
v___x_313_ = lean_usize_to_nat(v_x_279_);
v___x_314_ = lean_array_get_size(v_vs_312_);
v___x_315_ = lean_nat_dec_lt(v___x_313_, v___x_314_);
lean_dec(v___x_313_);
if (v___x_315_ == 0)
{
lean_dec_ref(v_diagnostic_277_);
return v_x_281_;
}
else
{
lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___f_322_; lean_object* v___f_323_; lean_object* v___f_324_; lean_object* v___f_325_; lean_object* v___f_326_; size_t v___x_327_; lean_object* v___x_328_; 
v___f_316_ = lean_ctor_get(v_diagnostic_277_, 0);
lean_inc_ref(v___f_316_);
v___f_317_ = lean_ctor_get(v_diagnostic_277_, 1);
lean_inc(v___f_317_);
v___f_318_ = lean_ctor_get(v_diagnostic_277_, 2);
lean_inc(v___f_318_);
v___f_319_ = lean_ctor_get(v_diagnostic_277_, 3);
lean_inc(v___f_319_);
v___f_320_ = lean_ctor_get(v_diagnostic_277_, 4);
lean_inc(v___f_320_);
v___f_321_ = lean_ctor_get(v_diagnostic_277_, 5);
lean_inc(v___f_321_);
v___f_322_ = lean_ctor_get(v_diagnostic_277_, 6);
lean_inc(v___f_322_);
v___f_323_ = lean_ctor_get(v_diagnostic_277_, 7);
lean_inc(v___f_323_);
v___f_324_ = lean_ctor_get(v_diagnostic_277_, 8);
lean_inc(v___f_324_);
v___f_325_ = lean_ctor_get(v_diagnostic_277_, 9);
lean_inc(v___f_325_);
v___f_326_ = lean_ctor_get(v_diagnostic_277_, 10);
lean_inc(v___f_326_);
lean_dec_ref(v_diagnostic_277_);
v___x_327_ = lean_usize_of_nat(v___x_314_);
v___x_328_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_316_, v___f_317_, v___f_318_, v___f_319_, v___f_320_, v___f_321_, v___f_322_, v___f_323_, v___f_324_, v___f_325_, v___f_326_, v_vs_312_, v_x_279_, v___x_327_, v_x_281_);
lean_dec(v___f_326_);
lean_dec(v___f_325_);
lean_dec(v___f_324_);
lean_dec(v___f_323_);
lean_dec(v___f_321_);
lean_dec(v___f_320_);
lean_dec(v___f_319_);
lean_dec(v___f_318_);
lean_dec(v___f_317_);
lean_dec_ref(v___f_316_);
return v___x_328_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___boxed(lean_object* v_diagnostic_329_, lean_object* v_x_330_, lean_object* v_x_331_, lean_object* v_x_332_, lean_object* v_x_333_){
_start:
{
size_t v_x_1639__boxed_334_; size_t v_x_1640__boxed_335_; lean_object* v_res_336_; 
v_x_1639__boxed_334_ = lean_unbox_usize(v_x_331_);
lean_dec(v_x_331_);
v_x_1640__boxed_335_ = lean_unbox_usize(v_x_332_);
lean_dec(v_x_332_);
v_res_336_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(v_diagnostic_329_, v_x_330_, v_x_1639__boxed_334_, v_x_1640__boxed_335_, v_x_333_);
lean_dec_ref(v_x_330_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0(lean_object* v_diagnostic_337_, lean_object* v_t_338_, lean_object* v_init_339_, lean_object* v_start_340_){
_start:
{
lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_341_ = lean_unsigned_to_nat(0u);
v___x_342_ = lean_nat_dec_eq(v_start_340_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v_root_343_; lean_object* v_tail_344_; size_t v_shift_345_; lean_object* v_tailOff_346_; uint8_t v___x_347_; 
v_root_343_ = lean_ctor_get(v_t_338_, 0);
v_tail_344_ = lean_ctor_get(v_t_338_, 1);
v_shift_345_ = lean_ctor_get_usize(v_t_338_, 4);
v_tailOff_346_ = lean_ctor_get(v_t_338_, 3);
v___x_347_ = lean_nat_dec_le(v_tailOff_346_, v_start_340_);
if (v___x_347_ == 0)
{
size_t v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_348_ = lean_usize_of_nat(v_start_340_);
lean_inc_ref(v_diagnostic_337_);
v___x_349_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0(v_diagnostic_337_, v_root_343_, v___x_348_, v_shift_345_, v_init_339_);
v___x_350_ = lean_array_get_size(v_tail_344_);
v___x_351_ = lean_nat_dec_lt(v___x_341_, v___x_350_);
if (v___x_351_ == 0)
{
lean_dec_ref(v_diagnostic_337_);
return v___x_349_;
}
else
{
lean_object* v___f_352_; lean_object* v___f_353_; lean_object* v___f_354_; lean_object* v___f_355_; lean_object* v___f_356_; lean_object* v___f_357_; lean_object* v___f_358_; lean_object* v___f_359_; lean_object* v___f_360_; lean_object* v___f_361_; lean_object* v___f_362_; size_t v___x_363_; size_t v___x_364_; lean_object* v___x_365_; 
v___f_352_ = lean_ctor_get(v_diagnostic_337_, 0);
lean_inc_ref(v___f_352_);
v___f_353_ = lean_ctor_get(v_diagnostic_337_, 1);
lean_inc(v___f_353_);
v___f_354_ = lean_ctor_get(v_diagnostic_337_, 2);
lean_inc(v___f_354_);
v___f_355_ = lean_ctor_get(v_diagnostic_337_, 3);
lean_inc(v___f_355_);
v___f_356_ = lean_ctor_get(v_diagnostic_337_, 4);
lean_inc(v___f_356_);
v___f_357_ = lean_ctor_get(v_diagnostic_337_, 5);
lean_inc(v___f_357_);
v___f_358_ = lean_ctor_get(v_diagnostic_337_, 6);
lean_inc(v___f_358_);
v___f_359_ = lean_ctor_get(v_diagnostic_337_, 7);
lean_inc(v___f_359_);
v___f_360_ = lean_ctor_get(v_diagnostic_337_, 8);
lean_inc(v___f_360_);
v___f_361_ = lean_ctor_get(v_diagnostic_337_, 9);
lean_inc(v___f_361_);
v___f_362_ = lean_ctor_get(v_diagnostic_337_, 10);
lean_inc(v___f_362_);
lean_dec_ref(v_diagnostic_337_);
v___x_363_ = ((size_t)0ULL);
v___x_364_ = lean_usize_of_nat(v___x_350_);
v___x_365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_352_, v___f_353_, v___f_354_, v___f_355_, v___f_356_, v___f_357_, v___f_358_, v___f_359_, v___f_360_, v___f_361_, v___f_362_, v_tail_344_, v___x_363_, v___x_364_, v___x_349_);
lean_dec(v___f_362_);
lean_dec(v___f_361_);
lean_dec(v___f_360_);
lean_dec(v___f_359_);
lean_dec(v___f_357_);
lean_dec(v___f_356_);
lean_dec(v___f_355_);
lean_dec(v___f_354_);
lean_dec(v___f_353_);
lean_dec_ref(v___f_352_);
return v___x_365_;
}
}
else
{
lean_object* v___x_366_; lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_366_ = lean_nat_sub(v_start_340_, v_tailOff_346_);
v___x_367_ = lean_array_get_size(v_tail_344_);
v___x_368_ = lean_nat_dec_lt(v___x_366_, v___x_367_);
if (v___x_368_ == 0)
{
lean_dec(v___x_366_);
lean_dec_ref(v_diagnostic_337_);
return v_init_339_;
}
else
{
lean_object* v___f_369_; lean_object* v___f_370_; lean_object* v___f_371_; lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___f_378_; lean_object* v___f_379_; size_t v___x_380_; size_t v___x_381_; lean_object* v___x_382_; 
v___f_369_ = lean_ctor_get(v_diagnostic_337_, 0);
lean_inc_ref(v___f_369_);
v___f_370_ = lean_ctor_get(v_diagnostic_337_, 1);
lean_inc(v___f_370_);
v___f_371_ = lean_ctor_get(v_diagnostic_337_, 2);
lean_inc(v___f_371_);
v___f_372_ = lean_ctor_get(v_diagnostic_337_, 3);
lean_inc(v___f_372_);
v___f_373_ = lean_ctor_get(v_diagnostic_337_, 4);
lean_inc(v___f_373_);
v___f_374_ = lean_ctor_get(v_diagnostic_337_, 5);
lean_inc(v___f_374_);
v___f_375_ = lean_ctor_get(v_diagnostic_337_, 6);
lean_inc(v___f_375_);
v___f_376_ = lean_ctor_get(v_diagnostic_337_, 7);
lean_inc(v___f_376_);
v___f_377_ = lean_ctor_get(v_diagnostic_337_, 8);
lean_inc(v___f_377_);
v___f_378_ = lean_ctor_get(v_diagnostic_337_, 9);
lean_inc(v___f_378_);
v___f_379_ = lean_ctor_get(v_diagnostic_337_, 10);
lean_inc(v___f_379_);
lean_dec_ref(v_diagnostic_337_);
v___x_380_ = lean_usize_of_nat(v___x_366_);
lean_dec(v___x_366_);
v___x_381_ = lean_usize_of_nat(v___x_367_);
v___x_382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_369_, v___f_370_, v___f_371_, v___f_372_, v___f_373_, v___f_374_, v___f_375_, v___f_376_, v___f_377_, v___f_378_, v___f_379_, v_tail_344_, v___x_380_, v___x_381_, v_init_339_);
lean_dec(v___f_379_);
lean_dec(v___f_378_);
lean_dec(v___f_377_);
lean_dec(v___f_376_);
lean_dec(v___f_374_);
lean_dec(v___f_373_);
lean_dec(v___f_372_);
lean_dec(v___f_371_);
lean_dec(v___f_370_);
lean_dec_ref(v___f_369_);
return v___x_382_;
}
}
}
else
{
lean_object* v_root_383_; lean_object* v_tail_384_; lean_object* v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v_root_383_ = lean_ctor_get(v_t_338_, 0);
v_tail_384_ = lean_ctor_get(v_t_338_, 1);
lean_inc_ref(v_diagnostic_337_);
v___x_385_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__2(v_diagnostic_337_, v_root_383_, v_init_339_);
v___x_386_ = lean_array_get_size(v_tail_384_);
v___x_387_ = lean_nat_dec_lt(v___x_341_, v___x_386_);
if (v___x_387_ == 0)
{
lean_dec_ref(v_diagnostic_337_);
return v___x_385_;
}
else
{
lean_object* v___f_388_; lean_object* v___f_389_; lean_object* v___f_390_; lean_object* v___f_391_; lean_object* v___f_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; size_t v___x_399_; size_t v___x_400_; lean_object* v___x_401_; 
v___f_388_ = lean_ctor_get(v_diagnostic_337_, 0);
lean_inc_ref(v___f_388_);
v___f_389_ = lean_ctor_get(v_diagnostic_337_, 1);
lean_inc(v___f_389_);
v___f_390_ = lean_ctor_get(v_diagnostic_337_, 2);
lean_inc(v___f_390_);
v___f_391_ = lean_ctor_get(v_diagnostic_337_, 3);
lean_inc(v___f_391_);
v___f_392_ = lean_ctor_get(v_diagnostic_337_, 4);
lean_inc(v___f_392_);
v___f_393_ = lean_ctor_get(v_diagnostic_337_, 5);
lean_inc(v___f_393_);
v___f_394_ = lean_ctor_get(v_diagnostic_337_, 6);
lean_inc(v___f_394_);
v___f_395_ = lean_ctor_get(v_diagnostic_337_, 7);
lean_inc(v___f_395_);
v___f_396_ = lean_ctor_get(v_diagnostic_337_, 8);
lean_inc(v___f_396_);
v___f_397_ = lean_ctor_get(v_diagnostic_337_, 9);
lean_inc(v___f_397_);
v___f_398_ = lean_ctor_get(v_diagnostic_337_, 10);
lean_inc(v___f_398_);
lean_dec_ref(v_diagnostic_337_);
v___x_399_ = ((size_t)0ULL);
v___x_400_ = lean_usize_of_nat(v___x_386_);
v___x_401_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_388_, v___f_389_, v___f_390_, v___f_391_, v___f_392_, v___f_393_, v___f_394_, v___f_395_, v___f_396_, v___f_397_, v___f_398_, v_tail_384_, v___x_399_, v___x_400_, v___x_385_);
lean_dec(v___f_398_);
lean_dec(v___f_397_);
lean_dec(v___f_396_);
lean_dec(v___f_395_);
lean_dec(v___f_393_);
lean_dec(v___f_392_);
lean_dec(v___f_391_);
lean_dec(v___f_390_);
lean_dec(v___f_389_);
lean_dec_ref(v___f_388_);
return v___x_401_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0___boxed(lean_object* v_diagnostic_402_, lean_object* v_t_403_, lean_object* v_init_404_, lean_object* v_start_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0(v_diagnostic_402_, v_t_403_, v_init_404_, v_start_405_);
lean_dec(v_start_405_);
lean_dec_ref(v_t_403_);
return v_res_406_;
}
}
static lean_object* _init_l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0(void){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_407_ = lean_unsigned_to_nat(32u);
v___x_408_ = lean_mk_empty_array_with_capacity(v___x_407_);
v___x_409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_409_, 0, v___x_408_);
return v___x_409_;
}
}
static lean_object* _init_l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1(void){
_start:
{
size_t v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_410_ = ((size_t)5ULL);
v___x_411_ = lean_unsigned_to_nat(0u);
v___x_412_ = lean_unsigned_to_nat(32u);
v___x_413_ = lean_mk_empty_array_with_capacity(v___x_412_);
v___x_414_ = lean_obj_once(&l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0, &l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0_once, _init_l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__0);
v___x_415_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_415_, 0, v___x_414_);
lean_ctor_set(v___x_415_, 1, v___x_413_);
lean_ctor_set(v___x_415_, 2, v___x_411_);
lean_ctor_set(v___x_415_, 3, v___x_411_);
lean_ctor_set_usize(v___x_415_, 4, v___x_410_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0(lean_object* v_diagnostic_416_, lean_object* v___y_417_){
_start:
{
lean_object* v___x_419_; lean_object* v_stickyDiagsRef_420_; lean_object* v_diags_421_; lean_object* v_publishedDiagsAmount_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_438_; 
v___x_419_ = lean_st_ref_get(v___y_417_);
v_stickyDiagsRef_420_ = lean_ctor_get(v___x_419_, 0);
v_diags_421_ = lean_ctor_get(v___x_419_, 1);
v_publishedDiagsAmount_422_ = lean_ctor_get(v___x_419_, 2);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_438_ == 0)
{
v___x_424_ = v___x_419_;
v_isShared_425_ = v_isSharedCheck_438_;
goto v_resetjp_423_;
}
else
{
lean_inc(v_publishedDiagsAmount_422_);
lean_inc(v_diags_421_);
lean_inc(v_stickyDiagsRef_420_);
lean_dec(v___x_419_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_438_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v_stickyDiags_429_; lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; lean_object* v___x_434_; 
v___x_426_ = lean_st_ref_take(v_stickyDiagsRef_420_);
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_obj_once(&l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1, &l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1_once, _init_l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1);
lean_inc_ref(v_diagnostic_416_);
v_stickyDiags_429_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0(v_diagnostic_416_, v___x_426_, v___x_428_, v___x_427_);
lean_dec(v___x_426_);
v___x_430_ = l_Lean_PersistentArray_push___redArg(v_stickyDiags_429_, v_diagnostic_416_);
v___x_431_ = lean_st_ref_put(v_stickyDiagsRef_420_, v___x_430_);
v___x_432_ = 0;
if (v_isShared_425_ == 0)
{
v___x_434_ = v___x_424_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_stickyDiagsRef_420_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_diags_421_);
lean_ctor_set(v_reuseFailAlloc_437_, 2, v_publishedDiagsAmount_422_);
v___x_434_ = v_reuseFailAlloc_437_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_object* v___x_435_; lean_object* v___x_436_; 
lean_ctor_set_uint8(v___x_434_, sizeof(void*)*3, v___x_432_);
v___x_435_ = lean_box(0);
v___x_436_ = lean_st_ref_swap(v___y_417_, v___x_434_);
lean_dec(v___x_436_);
return v___x_435_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___boxed(lean_object* v_diagnostic_439_, lean_object* v___y_440_, lean_object* v___y_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0(v_diagnostic_439_, v___y_440_);
lean_dec(v___y_440_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic(lean_object* v_doc_443_, lean_object* v_diagnostic_444_){
_start:
{
lean_object* v_diagnosticsMutex_446_; lean_object* v___f_447_; lean_object* v___x_448_; 
v_diagnosticsMutex_446_ = lean_ctor_get(v_doc_443_, 3);
lean_inc_ref(v_diagnosticsMutex_446_);
lean_dec_ref(v_doc_443_);
v___f_447_ = lean_alloc_closure((void*)(l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___boxed), 3, 1);
lean_closure_set(v___f_447_, 0, v_diagnostic_444_);
v___x_448_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_diagnosticsMutex_446_, v___f_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___boxed(lean_object* v_doc_449_, lean_object* v_diagnostic_450_, lean_object* v_a_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic(v_doc_449_, v_diagnostic_450_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1(lean_object* v_diagnostic_453_, lean_object* v_as_454_, size_t v_i_455_, size_t v_stop_456_, lean_object* v_b_457_){
_start:
{
lean_object* v___f_458_; lean_object* v___f_459_; lean_object* v___f_460_; lean_object* v___f_461_; lean_object* v___f_462_; lean_object* v___f_463_; lean_object* v___f_464_; lean_object* v___f_465_; lean_object* v___f_466_; lean_object* v___f_467_; lean_object* v___f_468_; lean_object* v___x_469_; 
v___f_458_ = lean_ctor_get(v_diagnostic_453_, 0);
lean_inc_ref(v___f_458_);
v___f_459_ = lean_ctor_get(v_diagnostic_453_, 1);
lean_inc(v___f_459_);
v___f_460_ = lean_ctor_get(v_diagnostic_453_, 2);
lean_inc(v___f_460_);
v___f_461_ = lean_ctor_get(v_diagnostic_453_, 3);
lean_inc(v___f_461_);
v___f_462_ = lean_ctor_get(v_diagnostic_453_, 4);
lean_inc(v___f_462_);
v___f_463_ = lean_ctor_get(v_diagnostic_453_, 5);
lean_inc(v___f_463_);
v___f_464_ = lean_ctor_get(v_diagnostic_453_, 6);
lean_inc(v___f_464_);
v___f_465_ = lean_ctor_get(v_diagnostic_453_, 7);
lean_inc(v___f_465_);
v___f_466_ = lean_ctor_get(v_diagnostic_453_, 8);
lean_inc(v___f_466_);
v___f_467_ = lean_ctor_get(v_diagnostic_453_, 9);
lean_inc(v___f_467_);
v___f_468_ = lean_ctor_get(v_diagnostic_453_, 10);
lean_inc(v___f_468_);
lean_dec_ref(v_diagnostic_453_);
v___x_469_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___flat(v___f_458_, v___f_459_, v___f_460_, v___f_461_, v___f_462_, v___f_463_, v___f_464_, v___f_465_, v___f_466_, v___f_467_, v___f_468_, v_as_454_, v_i_455_, v_stop_456_, v_b_457_);
lean_dec(v___f_468_);
lean_dec(v___f_467_);
lean_dec(v___f_466_);
lean_dec(v___f_465_);
lean_dec(v___f_463_);
lean_dec(v___f_462_);
lean_dec(v___f_461_);
lean_dec(v___f_460_);
lean_dec(v___f_459_);
lean_dec_ref(v___f_458_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1___boxed(lean_object* v_diagnostic_470_, lean_object* v_as_471_, lean_object* v_i_472_, lean_object* v_stop_473_, lean_object* v_b_474_){
_start:
{
size_t v_i_boxed_475_; size_t v_stop_boxed_476_; lean_object* v_res_477_; 
v_i_boxed_475_ = lean_unbox_usize(v_i_472_);
lean_dec(v_i_472_);
v_stop_boxed_476_ = lean_unbox_usize(v_stop_473_);
lean_dec(v_stop_473_);
v_res_477_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__1(v_diagnostic_470_, v_as_471_, v_i_boxed_475_, v_stop_boxed_476_, v_b_474_);
lean_dec_ref(v_as_471_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0(lean_object* v___y_478_){
_start:
{
lean_object* v___x_480_; lean_object* v_stickyDiagsRef_481_; lean_object* v_diags_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_480_ = lean_st_ref_get(v___y_478_);
v_stickyDiagsRef_481_ = lean_ctor_get(v___x_480_, 0);
lean_inc(v_stickyDiagsRef_481_);
v_diags_482_ = lean_ctor_get(v___x_480_, 1);
lean_inc_ref(v_diags_482_);
lean_dec(v___x_480_);
v___x_483_ = lean_st_ref_get(v_stickyDiagsRef_481_);
lean_dec(v_stickyDiagsRef_481_);
v___x_484_ = l_Lean_PersistentArray_append___redArg(v___x_483_, v_diags_482_);
lean_dec_ref(v_diags_482_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0___boxed(lean_object* v___y_485_, lean_object* v___y_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___lam__0(v___y_485_);
lean_dec(v___y_485_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics(lean_object* v_doc_489_){
_start:
{
lean_object* v_diagnosticsMutex_491_; lean_object* v___f_492_; lean_object* v___x_493_; 
v_diagnosticsMutex_491_ = lean_ctor_get(v_doc_489_, 3);
lean_inc_ref(v_diagnosticsMutex_491_);
lean_dec_ref(v_doc_489_);
v___f_492_ = ((lean_object*)(l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___closed__0));
v___x_493_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_diagnosticsMutex_491_, v___f_492_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics___boxed(lean_object* v_doc_494_, lean_object* v_a_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_Lean_Server_FileWorker_EditableDocumentCore_collectCurrentDiagnostics(v_doc_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0(lean_object* v___y_497_){
_start:
{
lean_object* v___x_499_; lean_object* v_stickyDiagsRef_500_; 
v___x_499_ = lean_st_ref_get(v___y_497_);
v_stickyDiagsRef_500_ = lean_ctor_get(v___x_499_, 0);
lean_inc(v_stickyDiagsRef_500_);
lean_dec(v___x_499_);
return v_stickyDiagsRef_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0___boxed(lean_object* v___y_501_, lean_object* v___y_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l_Lean_Server_FileWorker_EditableDocumentCore_update___lam__0(v___y_501_);
lean_dec(v___y_501_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update(lean_object* v_doc_505_, lean_object* v_newMeta_506_, lean_object* v_newInitSnap_507_){
_start:
{
lean_object* v_diagnosticsMutex_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_524_; 
v_diagnosticsMutex_509_ = lean_ctor_get(v_doc_505_, 3);
v_isSharedCheck_524_ = !lean_is_exclusive(v_doc_505_);
if (v_isSharedCheck_524_ == 0)
{
lean_object* v_unused_525_; lean_object* v_unused_526_; lean_object* v_unused_527_; 
v_unused_525_ = lean_ctor_get(v_doc_505_, 2);
lean_dec(v_unused_525_);
v_unused_526_ = lean_ctor_get(v_doc_505_, 1);
lean_dec(v_unused_526_);
v_unused_527_ = lean_ctor_get(v_doc_505_, 0);
lean_dec(v_unused_527_);
v___x_511_ = v_doc_505_;
v_isShared_512_ = v_isSharedCheck_524_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_diagnosticsMutex_509_);
lean_dec(v_doc_505_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_524_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v___f_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_522_; 
v___f_513_ = ((lean_object*)(l_Lean_Server_FileWorker_EditableDocumentCore_update___closed__0));
v___x_514_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_diagnosticsMutex_509_, v___f_513_);
v___x_515_ = lean_unsigned_to_nat(0u);
v___x_516_ = lean_obj_once(&l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1, &l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1_once, _init_l_Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic___lam__0___closed__1);
v___x_517_ = 0;
v___x_518_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_518_, 0, v___x_514_);
lean_ctor_set(v___x_518_, 1, v___x_516_);
lean_ctor_set(v___x_518_, 2, v___x_515_);
lean_ctor_set_uint8(v___x_518_, sizeof(void*)*3, v___x_517_);
v___x_519_ = l_Std_Mutex_new___redArg(v___x_518_);
lean_inc_ref(v_newInitSnap_507_);
v___x_520_ = l___private_Lean_Server_FileWorker_Utils_0__Lean_Server_FileWorker_mkCmdSnaps(v_newInitSnap_507_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 3, v___x_519_);
lean_ctor_set(v___x_511_, 2, v___x_520_);
lean_ctor_set(v___x_511_, 1, v_newInitSnap_507_);
lean_ctor_set(v___x_511_, 0, v_newMeta_506_);
v___x_522_ = v___x_511_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v_newMeta_506_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_newInitSnap_507_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v___x_520_);
lean_ctor_set(v_reuseFailAlloc_523_, 3, v___x_519_);
v___x_522_ = v_reuseFailAlloc_523_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
return v___x_522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_update___boxed(lean_object* v_doc_528_, lean_object* v_newMeta_529_, lean_object* v_newInitSnap_530_, lean_object* v_a_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Lean_Server_FileWorker_EditableDocumentCore_update(v_doc_528_, v_newMeta_529_, v_newInitSnap_530_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(lean_object* v_as_533_, size_t v_i_534_, size_t v_stop_535_, lean_object* v_b_536_){
_start:
{
uint8_t v___x_537_; 
v___x_537_ = lean_usize_dec_eq(v_i_534_, v_stop_535_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; size_t v___x_541_; size_t v___x_542_; 
v___x_538_ = lean_array_uget_borrowed(v_as_533_, v_i_534_);
lean_inc(v___x_538_);
v___x_539_ = l_Lean_Widget_InteractiveDiagnostic_toDiagnostic(v___x_538_);
v___x_540_ = lean_array_push(v_b_536_, v___x_539_);
v___x_541_ = ((size_t)1ULL);
v___x_542_ = lean_usize_add(v_i_534_, v___x_541_);
v_i_534_ = v___x_542_;
v_b_536_ = v___x_540_;
goto _start;
}
else
{
return v_b_536_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1___boxed(lean_object* v_as_544_, lean_object* v_i_545_, lean_object* v_stop_546_, lean_object* v_b_547_){
_start:
{
size_t v_i_boxed_548_; size_t v_stop_boxed_549_; lean_object* v_res_550_; 
v_i_boxed_548_ = lean_unbox_usize(v_i_545_);
lean_dec(v_i_545_);
v_stop_boxed_549_ = lean_unbox_usize(v_stop_546_);
lean_dec(v_stop_546_);
v_res_550_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_as_544_, v_i_boxed_548_, v_stop_boxed_549_, v_b_547_);
lean_dec_ref(v_as_544_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(lean_object* v_x_551_, lean_object* v_x_552_){
_start:
{
if (lean_obj_tag(v_x_551_) == 0)
{
lean_object* v_cs_553_; lean_object* v___x_554_; lean_object* v___x_555_; uint8_t v___x_556_; 
v_cs_553_ = lean_ctor_get(v_x_551_, 0);
v___x_554_ = lean_unsigned_to_nat(0u);
v___x_555_ = lean_array_get_size(v_cs_553_);
v___x_556_ = lean_nat_dec_lt(v___x_554_, v___x_555_);
if (v___x_556_ == 0)
{
return v_x_552_;
}
else
{
size_t v___x_557_; size_t v___x_558_; lean_object* v___x_559_; 
v___x_557_ = ((size_t)0ULL);
v___x_558_ = lean_usize_of_nat(v___x_555_);
v___x_559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(v_cs_553_, v___x_557_, v___x_558_, v_x_552_);
return v___x_559_;
}
}
else
{
lean_object* v_vs_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v_vs_560_ = lean_ctor_get(v_x_551_, 0);
v___x_561_ = lean_unsigned_to_nat(0u);
v___x_562_ = lean_array_get_size(v_vs_560_);
v___x_563_ = lean_nat_dec_lt(v___x_561_, v___x_562_);
if (v___x_563_ == 0)
{
return v_x_552_;
}
else
{
size_t v___x_564_; size_t v___x_565_; lean_object* v___x_566_; 
v___x_564_ = ((size_t)0ULL);
v___x_565_ = lean_usize_of_nat(v___x_562_);
v___x_566_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_vs_560_, v___x_564_, v___x_565_, v_x_552_);
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(lean_object* v_as_567_, size_t v_i_568_, size_t v_stop_569_, lean_object* v_b_570_){
_start:
{
uint8_t v___x_571_; 
v___x_571_ = lean_usize_dec_eq(v_i_568_, v_stop_569_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; lean_object* v___x_573_; size_t v___x_574_; size_t v___x_575_; 
v___x_572_ = lean_array_uget_borrowed(v_as_567_, v_i_568_);
v___x_573_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(v___x_572_, v_b_570_);
v___x_574_ = ((size_t)1ULL);
v___x_575_ = lean_usize_add(v_i_568_, v___x_574_);
v_i_568_ = v___x_575_;
v_b_570_ = v___x_573_;
goto _start;
}
else
{
return v_b_570_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1___boxed(lean_object* v_as_577_, lean_object* v_i_578_, lean_object* v_stop_579_, lean_object* v_b_580_){
_start:
{
size_t v_i_boxed_581_; size_t v_stop_boxed_582_; lean_object* v_res_583_; 
v_i_boxed_581_ = lean_unbox_usize(v_i_578_);
lean_dec(v_i_578_);
v_stop_boxed_582_ = lean_unbox_usize(v_stop_579_);
lean_dec(v_stop_579_);
v_res_583_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(v_as_577_, v_i_boxed_581_, v_stop_boxed_582_, v_b_580_);
lean_dec_ref(v_as_577_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2___boxed(lean_object* v_x_584_, lean_object* v_x_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(v_x_584_, v_x_585_);
lean_dec_ref(v_x_584_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(lean_object* v_x_587_, size_t v_x_588_, size_t v_x_589_, lean_object* v_x_590_){
_start:
{
if (lean_obj_tag(v_x_587_) == 0)
{
lean_object* v_cs_591_; size_t v___x_592_; lean_object* v_j_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
v_cs_591_ = lean_ctor_get(v_x_587_, 0);
v___x_592_ = lean_usize_shift_right(v_x_588_, v_x_589_);
v_j_593_ = lean_usize_to_nat(v___x_592_);
v___x_594_ = lean_unsigned_to_nat(1u);
v___x_595_ = lean_nat_add(v_j_593_, v___x_594_);
v___x_596_ = lean_array_get_size(v_cs_591_);
v___x_597_ = lean_nat_dec_lt(v___x_595_, v___x_596_);
lean_dec(v___x_595_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; lean_object* v___x_599_; size_t v___x_600_; size_t v___x_601_; size_t v___x_602_; size_t v___x_603_; size_t v___x_604_; size_t v___x_605_; lean_object* v___x_606_; 
v___x_598_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_appendStickyDiagnostic_spec__0_spec__0___closed__0);
v___x_599_ = lean_array_get_borrowed(v___x_598_, v_cs_591_, v_j_593_);
lean_dec(v_j_593_);
v___x_600_ = ((size_t)1ULL);
v___x_601_ = lean_usize_shift_left(v___x_600_, v_x_589_);
v___x_602_ = lean_usize_sub(v___x_601_, v___x_600_);
v___x_603_ = lean_usize_land(v_x_588_, v___x_602_);
v___x_604_ = ((size_t)5ULL);
v___x_605_ = lean_usize_sub(v_x_589_, v___x_604_);
v___x_606_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(v___x_599_, v___x_603_, v___x_605_, v_x_590_);
if (v___x_597_ == 0)
{
return v___x_606_;
}
else
{
size_t v___x_607_; size_t v___x_608_; lean_object* v___x_609_; 
v___x_607_ = lean_usize_add(v___x_592_, v___x_600_);
v___x_608_ = lean_usize_of_nat(v___x_596_);
v___x_609_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(v_cs_591_, v___x_607_, v___x_608_, v___x_606_);
return v___x_609_;
}
}
else
{
lean_object* v___x_610_; size_t v___x_611_; size_t v___x_612_; size_t v___x_613_; size_t v___x_614_; size_t v___x_615_; size_t v___x_616_; lean_object* v___x_617_; size_t v___x_618_; size_t v___x_619_; lean_object* v___x_620_; 
lean_dec(v_j_593_);
v___x_610_ = lean_array_uget_borrowed(v_cs_591_, v___x_592_);
v___x_611_ = ((size_t)1ULL);
v___x_612_ = lean_usize_shift_left(v___x_611_, v_x_589_);
v___x_613_ = lean_usize_sub(v___x_612_, v___x_611_);
v___x_614_ = lean_usize_land(v_x_588_, v___x_613_);
v___x_615_ = ((size_t)5ULL);
v___x_616_ = lean_usize_sub(v_x_589_, v___x_615_);
v___x_617_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(v___x_610_, v___x_614_, v___x_616_, v_x_590_);
v___x_618_ = lean_usize_add(v___x_592_, v___x_611_);
v___x_619_ = lean_usize_of_nat(v___x_596_);
v___x_620_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0_spec__1(v_cs_591_, v___x_618_, v___x_619_, v___x_617_);
return v___x_620_;
}
}
else
{
lean_object* v_vs_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___x_624_; 
v_vs_621_ = lean_ctor_get(v_x_587_, 0);
v___x_622_ = lean_usize_to_nat(v_x_588_);
v___x_623_ = lean_array_get_size(v_vs_621_);
v___x_624_ = lean_nat_dec_lt(v___x_622_, v___x_623_);
lean_dec(v___x_622_);
if (v___x_624_ == 0)
{
return v_x_590_;
}
else
{
size_t v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_usize_of_nat(v___x_623_);
v___x_626_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_vs_621_, v_x_588_, v___x_625_, v_x_590_);
return v___x_626_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0___boxed(lean_object* v_x_627_, lean_object* v_x_628_, lean_object* v_x_629_, lean_object* v_x_630_){
_start:
{
size_t v_x_2425__boxed_631_; size_t v_x_2426__boxed_632_; lean_object* v_res_633_; 
v_x_2425__boxed_631_ = lean_unbox_usize(v_x_628_);
lean_dec(v_x_628_);
v_x_2426__boxed_632_ = lean_unbox_usize(v_x_629_);
lean_dec(v_x_629_);
v_res_633_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(v_x_627_, v_x_2425__boxed_631_, v_x_2426__boxed_632_, v_x_630_);
lean_dec_ref(v_x_627_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1(lean_object* v_t_634_, lean_object* v_init_635_, lean_object* v_start_636_){
_start:
{
lean_object* v___x_637_; uint8_t v___x_638_; 
v___x_637_ = lean_unsigned_to_nat(0u);
v___x_638_ = lean_nat_dec_eq(v_start_636_, v___x_637_);
if (v___x_638_ == 0)
{
lean_object* v_root_639_; lean_object* v_tail_640_; size_t v_shift_641_; lean_object* v_tailOff_642_; uint8_t v___x_643_; 
v_root_639_ = lean_ctor_get(v_t_634_, 0);
v_tail_640_ = lean_ctor_get(v_t_634_, 1);
v_shift_641_ = lean_ctor_get_usize(v_t_634_, 4);
v_tailOff_642_ = lean_ctor_get(v_t_634_, 3);
v___x_643_ = lean_nat_dec_le(v_tailOff_642_, v_start_636_);
if (v___x_643_ == 0)
{
size_t v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; uint8_t v___x_647_; 
v___x_644_ = lean_usize_of_nat(v_start_636_);
v___x_645_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(v_root_639_, v___x_644_, v_shift_641_, v_init_635_);
v___x_646_ = lean_array_get_size(v_tail_640_);
v___x_647_ = lean_nat_dec_lt(v___x_637_, v___x_646_);
if (v___x_647_ == 0)
{
return v___x_645_;
}
else
{
size_t v___x_648_; size_t v___x_649_; lean_object* v___x_650_; 
v___x_648_ = ((size_t)0ULL);
v___x_649_ = lean_usize_of_nat(v___x_646_);
v___x_650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_640_, v___x_648_, v___x_649_, v___x_645_);
return v___x_650_;
}
}
else
{
lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_651_ = lean_nat_sub(v_start_636_, v_tailOff_642_);
v___x_652_ = lean_array_get_size(v_tail_640_);
v___x_653_ = lean_nat_dec_lt(v___x_651_, v___x_652_);
if (v___x_653_ == 0)
{
lean_dec(v___x_651_);
return v_init_635_;
}
else
{
size_t v___x_654_; size_t v___x_655_; lean_object* v___x_656_; 
v___x_654_ = lean_usize_of_nat(v___x_651_);
lean_dec(v___x_651_);
v___x_655_ = lean_usize_of_nat(v___x_652_);
v___x_656_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_640_, v___x_654_, v___x_655_, v_init_635_);
return v___x_656_;
}
}
}
else
{
lean_object* v_root_657_; lean_object* v_tail_658_; lean_object* v___x_659_; lean_object* v___x_660_; uint8_t v___x_661_; 
v_root_657_ = lean_ctor_get(v_t_634_, 0);
v_tail_658_ = lean_ctor_get(v_t_634_, 1);
v___x_659_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(v_root_657_, v_init_635_);
v___x_660_ = lean_array_get_size(v_tail_658_);
v___x_661_ = lean_nat_dec_lt(v___x_637_, v___x_660_);
if (v___x_661_ == 0)
{
return v___x_659_;
}
else
{
size_t v___x_662_; size_t v___x_663_; lean_object* v___x_664_; 
v___x_662_ = ((size_t)0ULL);
v___x_663_ = lean_usize_of_nat(v___x_660_);
v___x_664_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_658_, v___x_662_, v___x_663_, v___x_659_);
return v___x_664_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1___boxed(lean_object* v_t_665_, lean_object* v_init_666_, lean_object* v_start_667_){
_start:
{
lean_object* v_res_668_; 
v_res_668_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1(v_t_665_, v_init_666_, v_start_667_);
lean_dec(v_start_667_);
lean_dec_ref(v_t_665_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0(lean_object* v_t_669_, lean_object* v_init_670_, lean_object* v_start_671_){
_start:
{
lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_672_ = lean_unsigned_to_nat(0u);
v___x_673_ = lean_nat_dec_eq(v_start_671_, v___x_672_);
if (v___x_673_ == 0)
{
lean_object* v_root_674_; lean_object* v_tail_675_; size_t v_shift_676_; lean_object* v_tailOff_677_; uint8_t v___x_678_; 
v_root_674_ = lean_ctor_get(v_t_669_, 0);
v_tail_675_ = lean_ctor_get(v_t_669_, 1);
v_shift_676_ = lean_ctor_get_usize(v_t_669_, 4);
v_tailOff_677_ = lean_ctor_get(v_t_669_, 3);
v___x_678_ = lean_nat_dec_le(v_tailOff_677_, v_start_671_);
if (v___x_678_ == 0)
{
size_t v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_679_ = lean_usize_of_nat(v_start_671_);
v___x_680_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__0(v_root_674_, v___x_679_, v_shift_676_, v_init_670_);
v___x_681_ = lean_array_get_size(v_tail_675_);
v___x_682_ = lean_nat_dec_lt(v___x_672_, v___x_681_);
if (v___x_682_ == 0)
{
return v___x_680_;
}
else
{
size_t v___x_683_; size_t v___x_684_; lean_object* v___x_685_; 
v___x_683_ = ((size_t)0ULL);
v___x_684_ = lean_usize_of_nat(v___x_681_);
v___x_685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_675_, v___x_683_, v___x_684_, v___x_680_);
return v___x_685_;
}
}
else
{
lean_object* v___x_686_; lean_object* v___x_687_; uint8_t v___x_688_; 
v___x_686_ = lean_nat_sub(v_start_671_, v_tailOff_677_);
v___x_687_ = lean_array_get_size(v_tail_675_);
v___x_688_ = lean_nat_dec_lt(v___x_686_, v___x_687_);
if (v___x_688_ == 0)
{
lean_dec(v___x_686_);
return v_init_670_;
}
else
{
size_t v___x_689_; size_t v___x_690_; lean_object* v___x_691_; 
v___x_689_ = lean_usize_of_nat(v___x_686_);
lean_dec(v___x_686_);
v___x_690_ = lean_usize_of_nat(v___x_687_);
v___x_691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_675_, v___x_689_, v___x_690_, v_init_670_);
return v___x_691_;
}
}
}
else
{
lean_object* v_root_692_; lean_object* v_tail_693_; lean_object* v___x_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v_root_692_ = lean_ctor_get(v_t_669_, 0);
v_tail_693_ = lean_ctor_get(v_t_669_, 1);
v___x_694_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__2(v_root_692_, v_init_670_);
v___x_695_ = lean_array_get_size(v_tail_693_);
v___x_696_ = lean_nat_dec_lt(v___x_672_, v___x_695_);
if (v___x_696_ == 0)
{
return v___x_694_;
}
else
{
size_t v___x_697_; size_t v___x_698_; lean_object* v___x_699_; 
v___x_697_ = ((size_t)0ULL);
v___x_698_ = lean_usize_of_nat(v___x_695_);
v___x_699_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0_spec__1(v_tail_693_, v___x_697_, v___x_698_, v___x_694_);
return v___x_699_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0___boxed(lean_object* v_t_700_, lean_object* v_init_701_, lean_object* v_start_702_){
_start:
{
lean_object* v_res_703_; 
v_res_703_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0(v_t_700_, v_init_701_, v_start_702_);
lean_dec(v_start_702_);
lean_dec_ref(v_t_700_);
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0(lean_object* v_meta_706_, lean_object* v_writeDiagnostics_707_, uint8_t v_incrementalDiagnosticSupport_708_, lean_object* v___y_709_){
_start:
{
lean_object* v___y_712_; lean_object* v___y_713_; lean_object* v_fst_717_; uint8_t v_snd_718_; lean_object* v___x_722_; uint8_t v___y_724_; 
v___x_722_ = lean_st_ref_get(v___y_709_);
if (v_incrementalDiagnosticSupport_708_ == 0)
{
v___y_724_ = v_incrementalDiagnosticSupport_708_;
goto v___jp_723_;
}
else
{
uint8_t v_isIncremental_745_; 
v_isIncremental_745_ = lean_ctor_get_uint8(v___x_722_, sizeof(void*)*3);
v___y_724_ = v_isIncremental_745_;
goto v___jp_723_;
}
v___jp_711_:
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = l_Lean_Server_mkPublishDiagnosticsNotification(v_meta_706_, v___y_712_, v___y_713_);
v___x_715_ = lean_apply_2(v_writeDiagnostics_707_, v___x_714_, lean_box(0));
return v___x_715_;
}
v___jp_716_:
{
if (v_incrementalDiagnosticSupport_708_ == 0)
{
lean_object* v___x_719_; 
v___x_719_ = lean_box(0);
v___y_712_ = v_fst_717_;
v___y_713_ = v___x_719_;
goto v___jp_711_;
}
else
{
lean_object* v___x_720_; lean_object* v___x_721_; 
v___x_720_ = lean_box(v_snd_718_);
v___x_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_721_, 0, v___x_720_);
v___y_712_ = v_fst_717_;
v___y_713_ = v___x_721_;
goto v___jp_711_;
}
}
v___jp_723_:
{
lean_object* v_stickyDiagsRef_725_; lean_object* v_diags_726_; lean_object* v_publishedDiagsAmount_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_744_; 
v_stickyDiagsRef_725_ = lean_ctor_get(v___x_722_, 0);
v_diags_726_ = lean_ctor_get(v___x_722_, 1);
v_publishedDiagsAmount_727_ = lean_ctor_get(v___x_722_, 2);
v_isSharedCheck_744_ = !lean_is_exclusive(v___x_722_);
if (v_isSharedCheck_744_ == 0)
{
v___x_729_ = v___x_722_;
v_isShared_730_ = v_isSharedCheck_744_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_publishedDiagsAmount_727_);
lean_inc(v_diags_726_);
lean_inc(v_stickyDiagsRef_725_);
lean_dec(v___x_722_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_744_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_731_; lean_object* v_size_732_; uint8_t v___x_733_; lean_object* v___x_735_; 
v___x_731_ = lean_st_ref_get(v_stickyDiagsRef_725_);
v_size_732_ = lean_ctor_get(v_diags_726_, 2);
v___x_733_ = 1;
lean_inc(v_size_732_);
lean_inc_ref(v_diags_726_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 2, v_size_732_);
v___x_735_ = v___x_729_;
goto v_reusejp_734_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v_stickyDiagsRef_725_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v_diags_726_);
lean_ctor_set(v_reuseFailAlloc_743_, 2, v_size_732_);
v___x_735_ = v_reuseFailAlloc_743_;
goto v_reusejp_734_;
}
v_reusejp_734_:
{
lean_object* v___x_736_; 
lean_ctor_set_uint8(v___x_735_, sizeof(void*)*3, v___x_733_);
v___x_736_ = lean_st_ref_swap(v___y_709_, v___x_735_);
lean_dec(v___x_736_);
if (v___y_724_ == 0)
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
lean_dec(v_publishedDiagsAmount_727_);
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = ((lean_object*)(l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___closed__0));
v___x_739_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0(v___x_731_, v___x_738_, v___x_737_);
lean_dec(v___x_731_);
v___x_740_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__0(v_diags_726_, v___x_739_, v___x_737_);
lean_dec_ref(v_diags_726_);
v_fst_717_ = v___x_740_;
v_snd_718_ = v___y_724_;
goto v___jp_716_;
}
else
{
lean_object* v___x_741_; lean_object* v___x_742_; 
lean_dec(v___x_731_);
v___x_741_ = ((lean_object*)(l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___closed__0));
v___x_742_ = l_Lean_PersistentArray_foldlM___at___00Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics_spec__1(v_diags_726_, v___x_741_, v_publishedDiagsAmount_727_);
lean_dec(v_publishedDiagsAmount_727_);
lean_dec_ref(v_diags_726_);
v_fst_717_ = v___x_742_;
v_snd_718_ = v___x_733_;
goto v___jp_716_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___boxed(lean_object* v_meta_746_, lean_object* v_writeDiagnostics_747_, lean_object* v_incrementalDiagnosticSupport_748_, lean_object* v___y_749_, lean_object* v___y_750_){
_start:
{
uint8_t v_incrementalDiagnosticSupport_boxed_751_; lean_object* v_res_752_; 
v_incrementalDiagnosticSupport_boxed_751_ = lean_unbox(v_incrementalDiagnosticSupport_748_);
v_res_752_ = l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0(v_meta_746_, v_writeDiagnostics_747_, v_incrementalDiagnosticSupport_boxed_751_, v___y_749_);
lean_dec(v___y_749_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics(lean_object* v_doc_753_, uint8_t v_incrementalDiagnosticSupport_754_, lean_object* v_writeDiagnostics_755_){
_start:
{
lean_object* v_meta_757_; lean_object* v_diagnosticsMutex_758_; lean_object* v___x_759_; lean_object* v___f_760_; lean_object* v___x_761_; 
v_meta_757_ = lean_ctor_get(v_doc_753_, 0);
lean_inc_ref(v_meta_757_);
v_diagnosticsMutex_758_ = lean_ctor_get(v_doc_753_, 3);
lean_inc_ref(v_diagnosticsMutex_758_);
lean_dec_ref(v_doc_753_);
v___x_759_ = lean_box(v_incrementalDiagnosticSupport_754_);
v___f_760_ = lean_alloc_closure((void*)(l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___lam__0___boxed), 5, 3);
lean_closure_set(v___f_760_, 0, v_meta_757_);
lean_closure_set(v___f_760_, 1, v_writeDiagnostics_755_);
lean_closure_set(v___f_760_, 2, v___x_759_);
v___x_761_ = l_Std_Mutex_atomically___at___00Lean_Server_FileWorker_EditableDocumentCore_appendDiagnostics_spec__1___redArg(v_diagnosticsMutex_758_, v___f_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics___boxed(lean_object* v_doc_762_, lean_object* v_incrementalDiagnosticSupport_763_, lean_object* v_writeDiagnostics_764_, lean_object* v_a_765_){
_start:
{
uint8_t v_incrementalDiagnosticSupport_boxed_766_; lean_object* v_res_767_; 
v_incrementalDiagnosticSupport_boxed_766_ = lean_unbox(v_incrementalDiagnosticSupport_763_);
v_res_767_ = l_Lean_Server_FileWorker_EditableDocumentCore_publishDiagnostics(v_doc_762_, v_incrementalDiagnosticSupport_boxed_766_, v_writeDiagnostics_764_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_EditableDocument_versionedIdentifier(lean_object* v_ed_768_){
_start:
{
lean_object* v_toEditableDocumentCore_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_780_; 
v_toEditableDocumentCore_769_ = lean_ctor_get(v_ed_768_, 0);
v_isSharedCheck_780_ = !lean_is_exclusive(v_ed_768_);
if (v_isSharedCheck_780_ == 0)
{
lean_object* v_unused_781_; 
v_unused_781_ = lean_ctor_get(v_ed_768_, 1);
lean_dec(v_unused_781_);
v___x_771_ = v_ed_768_;
v_isShared_772_ = v_isSharedCheck_780_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_toEditableDocumentCore_769_);
lean_dec(v_ed_768_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_780_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v_meta_773_; lean_object* v_uri_774_; lean_object* v_version_775_; lean_object* v___x_776_; lean_object* v___x_778_; 
v_meta_773_ = lean_ctor_get(v_toEditableDocumentCore_769_, 0);
lean_inc_ref(v_meta_773_);
lean_dec_ref(v_toEditableDocumentCore_769_);
v_uri_774_ = lean_ctor_get(v_meta_773_, 0);
lean_inc_ref(v_uri_774_);
v_version_775_ = lean_ctor_get(v_meta_773_, 2);
lean_inc(v_version_775_);
lean_dec_ref(v_meta_773_);
v___x_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_776_, 0, v_version_775_);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 1, v___x_776_);
lean_ctor_set(v___x_771_, 0, v_uri_774_);
v___x_778_ = v___x_771_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_uri_774_);
lean_ctor_set(v_reuseFailAlloc_779_, 1, v___x_776_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
return v___x_778_;
}
}
}
}
static lean_object* _init_l_Lean_Server_FileWorker_RpcSession_keepAliveTimeMs(void){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = lean_unsigned_to_nat(30000u);
return v___x_782_;
}
}
static lean_object* _init_l_Lean_Server_FileWorker_RpcSession_new___closed__0(void){
_start:
{
lean_object* v___x_783_; 
v___x_783_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_783_;
}
}
static lean_object* _init_l_Lean_Server_FileWorker_RpcSession_new___closed__1(void){
_start:
{
lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_784_ = lean_obj_once(&l_Lean_Server_FileWorker_RpcSession_new___closed__0, &l_Lean_Server_FileWorker_RpcSession_new___closed__0_once, _init_l_Lean_Server_FileWorker_RpcSession_new___closed__0);
v___x_785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_785_, 0, v___x_784_);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_new(uint8_t v_wireFormat_786_){
_start:
{
size_t v___x_788_; lean_object* v___x_789_; 
v___x_788_ = ((size_t)8ULL);
v___x_789_ = lean_io_get_random_bytes(v___x_788_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_object* v_a_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_807_; 
v_a_790_ = lean_ctor_get(v___x_789_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_807_ == 0)
{
v___x_792_ = v___x_789_;
v_isShared_793_ = v_isSharedCheck_807_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_a_790_);
lean_dec(v___x_789_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_807_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
uint64_t v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; size_t v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_805_; 
v___x_794_ = l_ByteArray_toUInt64LE_x21(v_a_790_);
lean_dec(v_a_790_);
v___x_795_ = lean_io_mono_ms_now();
v___x_796_ = lean_obj_once(&l_Lean_Server_FileWorker_RpcSession_new___closed__1, &l_Lean_Server_FileWorker_RpcSession_new___closed__1_once, _init_l_Lean_Server_FileWorker_RpcSession_new___closed__1);
v___x_797_ = ((size_t)0ULL);
v___x_798_ = lean_alloc_ctor(0, 2, sizeof(size_t)*1 + 1);
lean_ctor_set(v___x_798_, 0, v___x_796_);
lean_ctor_set(v___x_798_, 1, v___x_796_);
lean_ctor_set_usize(v___x_798_, 2, v___x_797_);
lean_ctor_set_uint8(v___x_798_, sizeof(void*)*3, v_wireFormat_786_);
v___x_799_ = lean_unsigned_to_nat(30000u);
v___x_800_ = lean_nat_add(v___x_795_, v___x_799_);
lean_dec(v___x_795_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v___x_798_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
v___x_802_ = lean_box_uint64(v___x_794_);
v___x_803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
lean_ctor_set(v___x_803_, 1, v___x_801_);
if (v_isShared_793_ == 0)
{
lean_ctor_set(v___x_792_, 0, v___x_803_);
v___x_805_ = v___x_792_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v___x_803_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
else
{
lean_object* v_a_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_815_; 
v_a_808_ = lean_ctor_get(v___x_789_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_815_ == 0)
{
v___x_810_ = v___x_789_;
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_a_808_);
lean_dec(v___x_789_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_813_; 
if (v_isShared_811_ == 0)
{
v___x_813_ = v___x_810_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_a_808_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_new___boxed(lean_object* v_wireFormat_816_, lean_object* v_a_817_){
_start:
{
uint8_t v_wireFormat_boxed_818_; lean_object* v_res_819_; 
v_wireFormat_boxed_818_ = lean_unbox(v_wireFormat_816_);
v_res_819_ = l_Lean_Server_FileWorker_RpcSession_new(v_wireFormat_boxed_818_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_keptAlive(lean_object* v_monoMsNow_820_, lean_object* v_s_821_){
_start:
{
lean_object* v_objects_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_831_; 
v_objects_822_ = lean_ctor_get(v_s_821_, 0);
v_isSharedCheck_831_ = !lean_is_exclusive(v_s_821_);
if (v_isSharedCheck_831_ == 0)
{
lean_object* v_unused_832_; 
v_unused_832_ = lean_ctor_get(v_s_821_, 1);
lean_dec(v_unused_832_);
v___x_824_ = v_s_821_;
v_isShared_825_ = v_isSharedCheck_831_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_objects_822_);
lean_dec(v_s_821_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_831_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_829_; 
v___x_826_ = lean_unsigned_to_nat(30000u);
v___x_827_ = lean_nat_add(v_monoMsNow_820_, v___x_826_);
if (v_isShared_825_ == 0)
{
lean_ctor_set(v___x_824_, 1, v___x_827_);
v___x_829_ = v___x_824_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v_objects_822_);
lean_ctor_set(v_reuseFailAlloc_830_, 1, v___x_827_);
v___x_829_ = v_reuseFailAlloc_830_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
return v___x_829_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_keptAlive___boxed(lean_object* v_monoMsNow_833_, lean_object* v_s_834_){
_start:
{
lean_object* v_res_835_; 
v_res_835_ = l_Lean_Server_FileWorker_RpcSession_keptAlive(v_monoMsNow_833_, v_s_834_);
lean_dec(v_monoMsNow_833_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_hasExpired(lean_object* v_s_836_){
_start:
{
lean_object* v___x_838_; lean_object* v_expireTime_839_; uint8_t v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; 
v___x_838_ = lean_io_mono_ms_now();
v_expireTime_839_ = lean_ctor_get(v_s_836_, 1);
v___x_840_ = lean_nat_dec_le(v_expireTime_839_, v___x_838_);
lean_dec(v___x_838_);
v___x_841_ = lean_box(v___x_840_);
v___x_842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_842_, 0, v___x_841_);
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_FileWorker_RpcSession_hasExpired___boxed(lean_object* v_s_843_, lean_object* v_a_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_Lean_Server_FileWorker_RpcSession_hasExpired(v_s_843_);
lean_dec_ref(v_s_843_);
return v_res_845_;
}
}
lean_object* runtime_initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Snapshots(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_AsyncList(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Extra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_FileWorker_Utils(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Snapshots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_AsyncList(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Server_FileWorker_RpcSession_keepAliveTimeMs = _init_l_Lean_Server_FileWorker_RpcSession_keepAliveTimeMs();
lean_mark_persistent(l_Lean_Server_FileWorker_RpcSession_keepAliveTimeMs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_FileWorker_Utils(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* initialize_Lean_Server_Snapshots(uint8_t builtin);
lean_object* initialize_Lean_Server_AsyncList(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Extra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_FileWorker_Utils(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Snapshots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_AsyncList(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_FileWorker_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_FileWorker_Utils(builtin);
}
#ifdef __cplusplus
}
#endif
