// Lean compiler output
// Module: Std.Sync.StreamMap
// Imports: public import Std.Data public import Init.Data.Queue public import Std.Async.IO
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* l_Std_Async_Selectable_combine___redArg(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_Async_Selectable_tryOne___redArg(lean_object*);
lean_object* l_Std_Async_Selectable_one___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_AnyAsyncStream_getSelector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_AnyAsyncStream_getSelector(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instCoeDepAnyAsyncStreamOfAsyncStream___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instCoeDepAnyAsyncStreamOfAsyncStream(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_StreamMap_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_StreamMap_empty___redArg___closed__0 = (const lean_object*)&l_Std_StreamMap_empty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_StreamMap_empty___redArg();
LEAN_EXPORT lean_object* l_Std_StreamMap_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_StreamMap_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_StreamMap_empty___closed__0;
LEAN_EXPORT lean_object* l_Std_StreamMap_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_register___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__0 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__0_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__1 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__1_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__2 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__2_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__3 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__3_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__4 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__4_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__5 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__5_value;
static const lean_closure_object l_Std_StreamMap_register___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_register___redArg___closed__6 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__6_value;
static const lean_ctor_object l_Std_StreamMap_register___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_StreamMap_register___redArg___closed__0_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__1_value)}};
static const lean_object* l_Std_StreamMap_register___redArg___closed__7 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__7_value;
static const lean_ctor_object l_Std_StreamMap_register___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_StreamMap_register___redArg___closed__7_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__2_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__3_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__4_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__5_value)}};
static const lean_object* l_Std_StreamMap_register___redArg___closed__8 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__8_value;
static const lean_ctor_object l_Std_StreamMap_register___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_StreamMap_register___redArg___closed__8_value),((lean_object*)&l_Std_StreamMap_register___redArg___closed__6_value)}};
static const lean_object* l_Std_StreamMap_register___redArg___closed__9 = (const lean_object*)&l_Std_StreamMap_register___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_StreamMap_register___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_register(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_StreamMap_ofArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_StreamMap_ofArray___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_StreamMap_ofArray___redArg___closed__0 = (const lean_object*)&l_Std_StreamMap_ofArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_selector(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_recv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_unregister___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_unregister(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_StreamMap_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_keys(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_StreamMap_get_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_StreamMap_get_x3f___redArg___closed__0 = (const lean_object*)&l_Std_StreamMap_get_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_close___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_close___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_close(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_StreamMap_close___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_AnyAsyncStream_getSelector___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v_inst_2_; lean_object* v_a_3_; lean_object* v_next_4_; lean_object* v_stop_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_14_; 
v_inst_2_ = lean_ctor_get(v_x_1_, 0);
lean_inc_ref(v_inst_2_);
v_a_3_ = lean_ctor_get(v_x_1_, 1);
lean_inc(v_a_3_);
lean_dec_ref(v_x_1_);
v_next_4_ = lean_ctor_get(v_inst_2_, 0);
v_stop_5_ = lean_ctor_get(v_inst_2_, 1);
v_isSharedCheck_14_ = !lean_is_exclusive(v_inst_2_);
if (v_isSharedCheck_14_ == 0)
{
v___x_7_ = v_inst_2_;
v_isShared_8_ = v_isSharedCheck_14_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_stop_5_);
lean_inc(v_next_4_);
lean_dec(v_inst_2_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_14_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_12_; 
lean_inc(v_a_3_);
v___x_9_ = lean_apply_1(v_next_4_, v_a_3_);
v___x_10_ = lean_apply_1(v_stop_5_, v_a_3_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___x_10_);
lean_ctor_set(v___x_7_, 0, v___x_9_);
v___x_12_ = v___x_7_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v___x_9_);
lean_ctor_set(v_reuseFailAlloc_13_, 1, v___x_10_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
return v___x_12_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_AnyAsyncStream_getSelector(lean_object* v_00_u03b1_15_, lean_object* v_x_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Std_AnyAsyncStream_getSelector___redArg(v_x_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeDepAnyAsyncStreamOfAsyncStream___redArg(lean_object* v_x_18_, lean_object* v_inst_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_20_, 0, v_inst_19_);
lean_ctor_set(v___x_20_, 1, v_x_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Std_instCoeDepAnyAsyncStreamOfAsyncStream(lean_object* v_t_21_, lean_object* v_00_u03b1_22_, lean_object* v_x_23_, lean_object* v_inst_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v_inst_24_);
lean_ctor_set(v___x_25_, 1, v_x_23_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_empty___redArg(){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = ((lean_object*)(l_Std_StreamMap_empty___redArg___closed__0));
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_empty___redArg___boxed(lean_object* v___dummy_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Std_StreamMap_empty___redArg();
return v_res_31_;
}
}
static lean_object* _init_l_Std_StreamMap_empty___closed__0(void){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Std_StreamMap_empty___redArg();
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_empty(lean_object* v_00_u03b2_33_, lean_object* v_00_u03b1_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_obj_once(&l_Std_StreamMap_empty___closed__0, &l_Std_StreamMap_empty___closed__0_once, _init_l_Std_StreamMap_empty___closed__0);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_register___redArg___lam__0(lean_object* v_inst_36_, lean_object* v_name_37_, lean_object* v_x1_38_, lean_object* v_x2_39_){
_start:
{
lean_object* v_fst_40_; lean_object* v___x_41_; uint8_t v___x_42_; 
v_fst_40_ = lean_ctor_get(v_x2_39_, 0);
lean_inc(v_fst_40_);
v___x_41_ = lean_apply_2(v_inst_36_, v_fst_40_, v_name_37_);
v___x_42_ = lean_unbox(v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; 
v___x_43_ = lean_array_push(v_x1_38_, v_x2_39_);
return v___x_43_;
}
else
{
lean_dec_ref(v_x2_39_);
return v_x1_38_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_register___redArg(lean_object* v_inst_63_, lean_object* v_inst_64_, lean_object* v_sm_65_, lean_object* v_name_66_, lean_object* v_reader_67_){
_start:
{
lean_object* v_next_68_; lean_object* v_stop_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_91_; 
v_next_68_ = lean_ctor_get(v_inst_64_, 0);
v_stop_69_ = lean_ctor_get(v_inst_64_, 1);
v_isSharedCheck_91_ = !lean_is_exclusive(v_inst_64_);
if (v_isSharedCheck_91_ == 0)
{
v___x_71_ = v_inst_64_;
v_isShared_72_ = v_isSharedCheck_91_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_stop_69_);
lean_inc(v_next_68_);
lean_dec(v_inst_64_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_91_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v_newSelector_73_; lean_object* v___y_75_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; 
lean_inc(v_reader_67_);
v_newSelector_73_ = lean_apply_1(v_next_68_, v_reader_67_);
v___x_82_ = lean_unsigned_to_nat(0u);
v___x_83_ = lean_array_get_size(v_sm_65_);
v___x_84_ = ((lean_object*)(l_Std_StreamMap_empty___redArg___closed__0));
v___x_85_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_86_ = lean_nat_dec_lt(v___x_82_, v___x_83_);
if (v___x_86_ == 0)
{
lean_dec_ref(v_sm_65_);
lean_dec_ref(v_inst_63_);
v___y_75_ = v___x_84_;
goto v___jp_74_;
}
else
{
lean_object* v___f_87_; size_t v___x_88_; size_t v___x_89_; lean_object* v___x_90_; 
lean_inc(v_name_66_);
v___f_87_ = lean_alloc_closure((void*)(l_Std_StreamMap_register___redArg___lam__0), 4, 2);
lean_closure_set(v___f_87_, 0, v_inst_63_);
lean_closure_set(v___f_87_, 1, v_name_66_);
v___x_88_ = ((size_t)0ULL);
v___x_89_ = lean_usize_of_nat(v___x_83_);
v___x_90_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_85_, v___f_87_, v_sm_65_, v___x_88_, v___x_89_, v___x_84_);
v___y_75_ = v___x_90_;
goto v___jp_74_;
}
v___jp_74_:
{
lean_object* v___x_76_; lean_object* v___x_78_; 
v___x_76_ = lean_apply_1(v_stop_69_, v_reader_67_);
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 1, v___x_76_);
lean_ctor_set(v___x_71_, 0, v_newSelector_73_);
v___x_78_ = v___x_71_;
goto v_reusejp_77_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v_newSelector_73_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v___x_76_);
v___x_78_ = v_reuseFailAlloc_81_;
goto v_reusejp_77_;
}
v_reusejp_77_:
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_79_, 0, v_name_66_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = lean_array_push(v___y_75_, v___x_79_);
return v___x_80_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_register(lean_object* v_00_u03b1_92_, lean_object* v_t_93_, lean_object* v_00_u03b2_94_, lean_object* v_inst_95_, lean_object* v_inst_96_, lean_object* v_sm_97_, lean_object* v_name_98_, lean_object* v_reader_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = l_Std_StreamMap_register___redArg(v_inst_95_, v_inst_96_, v_sm_97_, v_name_98_, v_reader_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___redArg___lam__0(lean_object* v_x_101_){
_start:
{
lean_object* v_fst_102_; lean_object* v_snd_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_111_; 
v_fst_102_ = lean_ctor_get(v_x_101_, 0);
v_snd_103_ = lean_ctor_get(v_x_101_, 1);
v_isSharedCheck_111_ = !lean_is_exclusive(v_x_101_);
if (v_isSharedCheck_111_ == 0)
{
v___x_105_ = v_x_101_;
v_isShared_106_ = v_isSharedCheck_111_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_snd_103_);
lean_inc(v_fst_102_);
lean_dec(v_x_101_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_111_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_107_; lean_object* v___x_109_; 
v___x_107_ = l_Std_AnyAsyncStream_getSelector___redArg(v_snd_103_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 1, v___x_107_);
v___x_109_ = v___x_105_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v_fst_102_);
lean_ctor_set(v_reuseFailAlloc_110_, 1, v___x_107_);
v___x_109_ = v_reuseFailAlloc_110_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___redArg(lean_object* v_streams_113_){
_start:
{
lean_object* v___f_114_; lean_object* v___x_115_; size_t v_sz_116_; size_t v___x_117_; lean_object* v_arrayOfSelectors_118_; 
v___f_114_ = ((lean_object*)(l_Std_StreamMap_ofArray___redArg___closed__0));
v___x_115_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v_sz_116_ = lean_array_size(v_streams_113_);
v___x_117_ = ((size_t)0ULL);
v_arrayOfSelectors_118_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_115_, v___f_114_, v_sz_116_, v___x_117_, v_streams_113_);
return v_arrayOfSelectors_118_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray(lean_object* v_00_u03b1_119_, lean_object* v_00_u03b2_120_, lean_object* v_inst_121_, lean_object* v_streams_122_){
_start:
{
lean_object* v___x_123_; 
v___x_123_ = l_Std_StreamMap_ofArray___redArg(v_streams_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_ofArray___boxed(lean_object* v_00_u03b1_124_, lean_object* v_00_u03b2_125_, lean_object* v_inst_126_, lean_object* v_streams_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Std_StreamMap_ofArray(v_00_u03b1_124_, v_00_u03b2_125_, v_inst_126_, v_streams_127_);
lean_dec_ref(v_inst_126_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0(lean_object* v_fst_129_, lean_object* v_x_130_){
_start:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_132_, 0, v_fst_129_);
lean_ctor_set(v___x_132_, 1, v_x_130_);
v___x_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_133_, 0, v___x_132_);
v___x_134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_134_, 0, v___x_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0___boxed(lean_object* v_fst_135_, lean_object* v_x_136_, lean_object* v___y_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0(v_fst_135_, v_x_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(size_t v_sz_139_, size_t v_i_140_, lean_object* v_bs_141_){
_start:
{
uint8_t v___x_142_; 
v___x_142_ = lean_usize_dec_lt(v_i_140_, v_sz_139_);
if (v___x_142_ == 0)
{
return v_bs_141_;
}
else
{
lean_object* v_v_143_; lean_object* v_snd_144_; lean_object* v_fst_145_; lean_object* v_fst_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_160_; 
v_v_143_ = lean_array_uget_borrowed(v_bs_141_, v_i_140_);
v_snd_144_ = lean_ctor_get(v_v_143_, 1);
lean_inc(v_snd_144_);
v_fst_145_ = lean_ctor_get(v_v_143_, 0);
lean_inc(v_fst_145_);
v_fst_146_ = lean_ctor_get(v_snd_144_, 0);
v_isSharedCheck_160_ = !lean_is_exclusive(v_snd_144_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; 
v_unused_161_ = lean_ctor_get(v_snd_144_, 1);
lean_dec(v_unused_161_);
v___x_148_ = v_snd_144_;
v_isShared_149_ = v_isSharedCheck_160_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_fst_146_);
lean_dec(v_snd_144_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_160_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v___x_150_; lean_object* v_bs_x27_151_; lean_object* v___f_152_; lean_object* v___x_154_; 
v___x_150_ = lean_unsigned_to_nat(0u);
v_bs_x27_151_ = lean_array_uset(v_bs_141_, v_i_140_, v___x_150_);
v___f_152_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_152_, 0, v_fst_145_);
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 1, v___f_152_);
v___x_154_ = v___x_148_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_fst_146_);
lean_ctor_set(v_reuseFailAlloc_159_, 1, v___f_152_);
v___x_154_ = v_reuseFailAlloc_159_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
size_t v___x_155_; size_t v___x_156_; lean_object* v___x_157_; 
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_add(v_i_140_, v___x_155_);
v___x_157_ = lean_array_uset(v_bs_x27_151_, v_i_140_, v___x_154_);
v_i_140_ = v___x_156_;
v_bs_141_ = v___x_157_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg___boxed(lean_object* v_sz_162_, lean_object* v_i_163_, lean_object* v_bs_164_){
_start:
{
size_t v_sz_boxed_165_; size_t v_i_boxed_166_; lean_object* v_res_167_; 
v_sz_boxed_165_ = lean_unbox_usize(v_sz_162_);
lean_dec(v_sz_162_);
v_i_boxed_166_ = lean_unbox_usize(v_i_163_);
lean_dec(v_i_163_);
v_res_167_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(v_sz_boxed_165_, v_i_boxed_166_, v_bs_164_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___redArg(lean_object* v_stream_168_){
_start:
{
lean_object* v_val_171_; size_t v_sz_173_; size_t v___x_174_; lean_object* v_selectables_175_; lean_object* v___x_176_; 
v_sz_173_ = lean_array_size(v_stream_168_);
v___x_174_ = ((size_t)0ULL);
v_selectables_175_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(v_sz_173_, v___x_174_, v_stream_168_);
v___x_176_ = l_Std_Async_Selectable_combine___redArg(v_selectables_175_);
if (lean_obj_tag(v___x_176_) == 0)
{
lean_object* v_a_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_184_; 
v_a_177_ = lean_ctor_get(v___x_176_, 0);
v_isSharedCheck_184_ = !lean_is_exclusive(v___x_176_);
if (v_isSharedCheck_184_ == 0)
{
v___x_179_ = v___x_176_;
v_isShared_180_ = v_isSharedCheck_184_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_a_177_);
lean_dec(v___x_176_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_184_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_182_; 
if (v_isShared_180_ == 0)
{
lean_ctor_set_tag(v___x_179_, 1);
v___x_182_ = v___x_179_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v_a_177_);
v___x_182_ = v_reuseFailAlloc_183_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
v_val_171_ = v___x_182_;
goto v___jp_170_;
}
}
}
else
{
lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_192_; 
v_a_185_ = lean_ctor_get(v___x_176_, 0);
v_isSharedCheck_192_ = !lean_is_exclusive(v___x_176_);
if (v_isSharedCheck_192_ == 0)
{
v___x_187_ = v___x_176_;
v_isShared_188_ = v_isSharedCheck_192_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v___x_176_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_192_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_190_; 
if (v_isShared_188_ == 0)
{
lean_ctor_set_tag(v___x_187_, 0);
v___x_190_ = v___x_187_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_a_185_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
v_val_171_ = v___x_190_;
goto v___jp_170_;
}
}
}
v___jp_170_:
{
lean_object* v___x_172_; 
v___x_172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_172_, 0, v_val_171_);
return v___x_172_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___redArg___boxed(lean_object* v_stream_193_, lean_object* v_a_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Std_StreamMap_selector___redArg(v_stream_193_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_selector(lean_object* v_00_u03b1_196_, lean_object* v_00_u03b2_197_, lean_object* v_stream_198_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_Std_StreamMap_selector___redArg(v_stream_198_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_selector___boxed(lean_object* v_00_u03b1_201_, lean_object* v_00_u03b2_202_, lean_object* v_stream_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Std_StreamMap_selector(v_00_u03b1_201_, v_00_u03b2_202_, v_stream_203_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0(lean_object* v_00_u03b1_206_, lean_object* v_00_u03b2_207_, size_t v_sz_208_, size_t v_i_209_, lean_object* v_bs_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(v_sz_208_, v_i_209_, v_bs_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___boxed(lean_object* v_00_u03b1_212_, lean_object* v_00_u03b2_213_, lean_object* v_sz_214_, lean_object* v_i_215_, lean_object* v_bs_216_){
_start:
{
size_t v_sz_boxed_217_; size_t v_i_boxed_218_; lean_object* v_res_219_; 
v_sz_boxed_217_ = lean_unbox_usize(v_sz_214_);
lean_dec(v_sz_214_);
v_i_boxed_218_ = lean_unbox_usize(v_i_215_);
lean_dec(v_i_215_);
v_res_219_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0(v_00_u03b1_212_, v_00_u03b2_213_, v_sz_boxed_217_, v_i_boxed_218_, v_bs_216_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___redArg(lean_object* v_stream_220_){
_start:
{
size_t v_sz_222_; size_t v___x_223_; lean_object* v_selectables_224_; lean_object* v___x_225_; 
v_sz_222_ = lean_array_size(v_stream_220_);
v___x_223_ = ((size_t)0ULL);
v_selectables_224_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(v_sz_222_, v___x_223_, v_stream_220_);
v___x_225_ = l_Std_Async_Selectable_one___redArg(v_selectables_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___redArg___boxed(lean_object* v_stream_226_, lean_object* v_a_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Std_StreamMap_recv___redArg(v_stream_226_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_recv(lean_object* v_00_u03b1_229_, lean_object* v_00_u03b2_230_, lean_object* v_stream_231_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = l_Std_StreamMap_recv___redArg(v_stream_231_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_recv___boxed(lean_object* v_00_u03b1_234_, lean_object* v_00_u03b2_235_, lean_object* v_stream_236_, lean_object* v_a_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Std_StreamMap_recv(v_00_u03b1_234_, v_00_u03b2_235_, v_stream_236_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___redArg(lean_object* v_stream_239_){
_start:
{
size_t v_sz_241_; size_t v___x_242_; lean_object* v_selectables_243_; lean_object* v___x_244_; 
v_sz_241_ = lean_array_size(v_stream_239_);
v___x_242_ = ((size_t)0ULL);
v_selectables_243_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_selector_spec__0___redArg(v_sz_241_, v___x_242_, v_stream_239_);
v___x_244_ = l_Std_Async_Selectable_tryOne___redArg(v_selectables_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___redArg___boxed(lean_object* v_stream_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Std_StreamMap_tryRecv___redArg(v_stream_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv(lean_object* v_00_u03b1_248_, lean_object* v_00_u03b2_249_, lean_object* v_stream_250_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l_Std_StreamMap_tryRecv___redArg(v_stream_250_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_tryRecv___boxed(lean_object* v_00_u03b1_253_, lean_object* v_00_u03b2_254_, lean_object* v_stream_255_, lean_object* v_a_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Std_StreamMap_tryRecv(v_00_u03b1_253_, v_00_u03b2_254_, v_stream_255_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_unregister___redArg(lean_object* v_inst_258_, lean_object* v_sm_259_, lean_object* v_name_260_){
_start:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = lean_array_get_size(v_sm_259_);
v___x_263_ = ((lean_object*)(l_Std_StreamMap_empty___redArg___closed__0));
v___x_264_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_265_ = lean_nat_dec_lt(v___x_261_, v___x_262_);
if (v___x_265_ == 0)
{
lean_dec(v_name_260_);
lean_dec_ref(v_sm_259_);
lean_dec_ref(v_inst_258_);
return v___x_263_;
}
else
{
lean_object* v___f_266_; size_t v___x_267_; size_t v___x_268_; lean_object* v___x_269_; 
v___f_266_ = lean_alloc_closure((void*)(l_Std_StreamMap_register___redArg___lam__0), 4, 2);
lean_closure_set(v___f_266_, 0, v_inst_258_);
lean_closure_set(v___f_266_, 1, v_name_260_);
v___x_267_ = ((size_t)0ULL);
v___x_268_ = lean_usize_of_nat(v___x_262_);
v___x_269_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_264_, v___f_266_, v_sm_259_, v___x_267_, v___x_268_, v___x_263_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_unregister(lean_object* v_00_u03b1_270_, lean_object* v_00_u03b2_271_, lean_object* v_inst_272_, lean_object* v_sm_273_, lean_object* v_name_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = l_Std_StreamMap_unregister___redArg(v_inst_272_, v_sm_273_, v_name_274_);
return v___x_275_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg___lam__0(lean_object* v_inst_276_, lean_object* v_name_277_, lean_object* v_x_278_){
_start:
{
lean_object* v_fst_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v_fst_279_ = lean_ctor_get(v_x_278_, 0);
lean_inc(v_fst_279_);
lean_dec_ref(v_x_278_);
v___x_280_ = lean_apply_2(v_inst_276_, v_fst_279_, v_name_277_);
v___x_281_ = lean_unbox(v___x_280_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___lam__0___boxed(lean_object* v_inst_282_, lean_object* v_name_283_, lean_object* v_x_284_){
_start:
{
uint8_t v_res_285_; lean_object* v_r_286_; 
v_res_285_ = l_Std_StreamMap_contains___redArg___lam__0(v_inst_282_, v_name_283_, v_x_284_);
v_r_286_ = lean_box(v_res_285_);
return v_r_286_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg___cold(lean_object* v_inst_287_, lean_object* v_sm_288_, lean_object* v_name_289_){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_290_ = lean_unsigned_to_nat(0u);
v___x_291_ = lean_array_get_size(v_sm_288_);
v___x_292_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_293_ = lean_nat_dec_lt(v___x_290_, v___x_291_);
if (v___x_293_ == 0)
{
lean_dec(v_name_289_);
lean_dec_ref(v_sm_288_);
lean_dec_ref(v_inst_287_);
return v___x_293_;
}
else
{
if (v___x_293_ == 0)
{
lean_dec(v_name_289_);
lean_dec_ref(v_sm_288_);
lean_dec_ref(v_inst_287_);
return v___x_293_;
}
else
{
lean_object* v___f_294_; size_t v___x_295_; size_t v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v___f_294_ = lean_alloc_closure((void*)(l_Std_StreamMap_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_294_, 0, v_inst_287_);
lean_closure_set(v___f_294_, 1, v_name_289_);
v___x_295_ = ((size_t)0ULL);
v___x_296_ = lean_usize_of_nat(v___x_291_);
v___x_297_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_292_, v___f_294_, v_sm_288_, v___x_295_, v___x_296_);
v___x_298_ = lean_unbox(v___x_297_);
lean_dec(v___x_297_);
return v___x_298_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___cold___boxed(lean_object* v_inst_299_, lean_object* v_sm_300_, lean_object* v_name_301_){
_start:
{
uint8_t v_res_302_; lean_object* v_r_303_; 
v_res_302_ = l_Std_StreamMap_contains___redArg___cold(v_inst_299_, v_sm_300_, v_name_301_);
v_r_303_ = lean_box(v_res_302_);
return v_r_303_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_contains___redArg(lean_object* v_inst_304_, lean_object* v_sm_305_, lean_object* v_name_306_){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_307_ = lean_unsigned_to_nat(0u);
v___x_308_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_309_ = lean_array_get_size(v_sm_305_);
v___x_310_ = lean_nat_dec_lt(v___x_307_, v___x_309_);
if (v___x_310_ == 0)
{
uint8_t v___x_311_; 
v___x_311_ = l_Std_StreamMap_contains___redArg___cold(v_inst_304_, v_sm_305_, v_name_306_);
return v___x_311_;
}
else
{
lean_object* v___f_312_; size_t v___x_313_; size_t v___x_314_; lean_object* v___x_315_; uint8_t v___x_316_; 
v___f_312_ = lean_alloc_closure((void*)(l_Std_StreamMap_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_312_, 0, v_inst_304_);
lean_closure_set(v___f_312_, 1, v_name_306_);
v___x_313_ = ((size_t)0ULL);
v___x_314_ = lean_usize_of_nat(v___x_309_);
v___x_315_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_308_, v___f_312_, v_sm_305_, v___x_313_, v___x_314_);
v___x_316_ = lean_unbox(v___x_315_);
lean_dec(v___x_315_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___redArg___boxed(lean_object* v_inst_317_, lean_object* v_sm_318_, lean_object* v_name_319_){
_start:
{
uint8_t v_res_320_; lean_object* v_r_321_; 
v_res_320_ = l_Std_StreamMap_contains___redArg(v_inst_317_, v_sm_318_, v_name_319_);
v_r_321_ = lean_box(v_res_320_);
return v_r_321_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_contains(lean_object* v_00_u03b1_322_, lean_object* v_00_u03b2_323_, lean_object* v_inst_324_, lean_object* v_sm_325_, lean_object* v_name_326_){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_329_ = lean_array_get_size(v_sm_325_);
v___x_330_ = lean_nat_dec_lt(v___x_327_, v___x_329_);
if (v___x_330_ == 0)
{
uint8_t v___x_331_; 
v___x_331_ = l_Std_StreamMap_contains___redArg___cold(v_inst_324_, v_sm_325_, v_name_326_);
return v___x_331_;
}
else
{
lean_object* v___f_332_; size_t v___x_333_; size_t v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v___f_332_ = lean_alloc_closure((void*)(l_Std_StreamMap_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_332_, 0, v_inst_324_);
lean_closure_set(v___f_332_, 1, v_name_326_);
v___x_333_ = ((size_t)0ULL);
v___x_334_ = lean_usize_of_nat(v___x_329_);
v___x_335_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_328_, v___f_332_, v_sm_325_, v___x_333_, v___x_334_);
v___x_336_ = lean_unbox(v___x_335_);
lean_dec(v___x_335_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_contains___boxed(lean_object* v_00_u03b1_337_, lean_object* v_00_u03b2_338_, lean_object* v_inst_339_, lean_object* v_sm_340_, lean_object* v_name_341_){
_start:
{
uint8_t v_res_342_; lean_object* v_r_343_; 
v_res_342_ = l_Std_StreamMap_contains(v_00_u03b1_337_, v_00_u03b2_338_, v_inst_339_, v_sm_340_, v_name_341_);
v_r_343_ = lean_box(v_res_342_);
return v_r_343_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_size___redArg(lean_object* v_sm_344_){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = lean_array_get_size(v_sm_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_size___redArg___boxed(lean_object* v_sm_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Std_StreamMap_size___redArg(v_sm_346_);
lean_dec_ref(v_sm_346_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_size(lean_object* v_00_u03b1_348_, lean_object* v_00_u03b2_349_, lean_object* v_sm_350_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = lean_array_get_size(v_sm_350_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_size___boxed(lean_object* v_00_u03b1_352_, lean_object* v_00_u03b2_353_, lean_object* v_sm_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Std_StreamMap_size(v_00_u03b1_352_, v_00_u03b2_353_, v_sm_354_);
lean_dec_ref(v_sm_354_);
return v_res_355_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_isEmpty___redArg(lean_object* v_sm_356_){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; 
v___x_357_ = lean_array_get_size(v_sm_356_);
v___x_358_ = lean_unsigned_to_nat(0u);
v___x_359_ = lean_nat_dec_eq(v___x_357_, v___x_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_isEmpty___redArg___boxed(lean_object* v_sm_360_){
_start:
{
uint8_t v_res_361_; lean_object* v_r_362_; 
v_res_361_ = l_Std_StreamMap_isEmpty___redArg(v_sm_360_);
lean_dec_ref(v_sm_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT uint8_t l_Std_StreamMap_isEmpty(lean_object* v_00_u03b1_363_, lean_object* v_00_u03b2_364_, lean_object* v_sm_365_){
_start:
{
uint8_t v___x_366_; 
v___x_366_ = l_Std_StreamMap_isEmpty___redArg(v_sm_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_isEmpty___boxed(lean_object* v_00_u03b1_367_, lean_object* v_00_u03b2_368_, lean_object* v_sm_369_){
_start:
{
uint8_t v_res_370_; lean_object* v_r_371_; 
v_res_370_ = l_Std_StreamMap_isEmpty(v_00_u03b1_367_, v_00_u03b2_368_, v_sm_369_);
lean_dec_ref(v_sm_369_);
v_r_371_ = lean_box(v_res_370_);
return v_r_371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg(size_t v_sz_372_, size_t v_i_373_, lean_object* v_bs_374_){
_start:
{
uint8_t v___x_375_; 
v___x_375_ = lean_usize_dec_lt(v_i_373_, v_sz_372_);
if (v___x_375_ == 0)
{
return v_bs_374_;
}
else
{
lean_object* v_v_376_; lean_object* v_fst_377_; lean_object* v___x_378_; lean_object* v_bs_x27_379_; size_t v___x_380_; size_t v___x_381_; lean_object* v___x_382_; 
v_v_376_ = lean_array_uget_borrowed(v_bs_374_, v_i_373_);
v_fst_377_ = lean_ctor_get(v_v_376_, 0);
lean_inc(v_fst_377_);
v___x_378_ = lean_unsigned_to_nat(0u);
v_bs_x27_379_ = lean_array_uset(v_bs_374_, v_i_373_, v___x_378_);
v___x_380_ = ((size_t)1ULL);
v___x_381_ = lean_usize_add(v_i_373_, v___x_380_);
v___x_382_ = lean_array_uset(v_bs_x27_379_, v_i_373_, v_fst_377_);
v_i_373_ = v___x_381_;
v_bs_374_ = v___x_382_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg___boxed(lean_object* v_sz_384_, lean_object* v_i_385_, lean_object* v_bs_386_){
_start:
{
size_t v_sz_boxed_387_; size_t v_i_boxed_388_; lean_object* v_res_389_; 
v_sz_boxed_387_ = lean_unbox_usize(v_sz_384_);
lean_dec(v_sz_384_);
v_i_boxed_388_ = lean_unbox_usize(v_i_385_);
lean_dec(v_i_385_);
v_res_389_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg(v_sz_boxed_387_, v_i_boxed_388_, v_bs_386_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_keys___redArg(lean_object* v_sm_390_){
_start:
{
size_t v_sz_391_; size_t v___x_392_; lean_object* v___x_393_; 
v_sz_391_ = lean_array_size(v_sm_390_);
v___x_392_ = ((size_t)0ULL);
v___x_393_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg(v_sz_391_, v___x_392_, v_sm_390_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_keys(lean_object* v_00_u03b1_394_, lean_object* v_00_u03b2_395_, lean_object* v_sm_396_){
_start:
{
lean_object* v___x_397_; 
v___x_397_ = l_Std_StreamMap_keys___redArg(v_sm_396_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0(lean_object* v_00_u03b1_398_, lean_object* v_00_u03b2_399_, size_t v_sz_400_, size_t v_i_401_, lean_object* v_bs_402_){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___redArg(v_sz_400_, v_i_401_, v_bs_402_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0___boxed(lean_object* v_00_u03b1_404_, lean_object* v_00_u03b2_405_, lean_object* v_sz_406_, lean_object* v_i_407_, lean_object* v_bs_408_){
_start:
{
size_t v_sz_boxed_409_; size_t v_i_boxed_410_; lean_object* v_res_411_; 
v_sz_boxed_409_ = lean_unbox_usize(v_sz_406_);
lean_dec(v_sz_406_);
v_i_boxed_410_ = lean_unbox_usize(v_i_407_);
lean_dec(v_i_407_);
v_res_411_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_keys_spec__0(v_00_u03b1_404_, v_00_u03b2_405_, v_sz_boxed_409_, v_i_boxed_410_, v_bs_408_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg___lam__0(lean_object* v_inst_412_, lean_object* v_name_413_, lean_object* v___x_414_, lean_object* v___x_415_, lean_object* v_a_416_, lean_object* v_x_417_, lean_object* v___y_418_){
_start:
{
lean_object* v_fst_419_; lean_object* v___x_420_; uint8_t v___x_421_; 
v_fst_419_ = lean_ctor_get(v_a_416_, 0);
lean_inc(v_fst_419_);
v___x_420_ = lean_apply_2(v_inst_412_, v_fst_419_, v_name_413_);
v___x_421_ = lean_unbox(v___x_420_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; 
lean_dec_ref(v_a_416_);
v___x_422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_422_, 0, v___x_414_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
lean_dec_ref(v___x_414_);
v___x_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_423_, 0, v_a_416_);
v___x_424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
lean_ctor_set(v___x_425_, 1, v___x_415_);
v___x_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg___lam__0___boxed(lean_object* v_inst_427_, lean_object* v_name_428_, lean_object* v___x_429_, lean_object* v___x_430_, lean_object* v_a_431_, lean_object* v_x_432_, lean_object* v___y_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Std_StreamMap_get_x3f___redArg___lam__0(v_inst_427_, v_name_428_, v___x_429_, v___x_430_, v_a_431_, v_x_432_, v___y_433_);
lean_dec_ref(v___y_433_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f___redArg(lean_object* v_inst_438_, lean_object* v_sm_439_, lean_object* v_name_440_){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___f_445_; size_t v_sz_446_; size_t v___x_447_; lean_object* v___x_448_; lean_object* v_fst_449_; 
v___x_441_ = ((lean_object*)(l_Std_StreamMap_register___redArg___closed__9));
v___x_442_ = lean_box(0);
v___x_443_ = lean_box(0);
v___x_444_ = ((lean_object*)(l_Std_StreamMap_get_x3f___redArg___closed__0));
v___f_445_ = lean_alloc_closure((void*)(l_Std_StreamMap_get_x3f___redArg___lam__0___boxed), 7, 4);
lean_closure_set(v___f_445_, 0, v_inst_438_);
lean_closure_set(v___f_445_, 1, v_name_440_);
lean_closure_set(v___f_445_, 2, v___x_444_);
lean_closure_set(v___f_445_, 3, v___x_443_);
v_sz_446_ = lean_array_size(v_sm_439_);
v___x_447_ = ((size_t)0ULL);
v___x_448_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_441_, v_sm_439_, v___f_445_, v_sz_446_, v___x_447_, v___x_444_);
v_fst_449_ = lean_ctor_get(v___x_448_, 0);
lean_inc(v_fst_449_);
lean_dec(v___x_448_);
if (lean_obj_tag(v_fst_449_) == 0)
{
return v___x_442_;
}
else
{
lean_object* v_val_450_; 
v_val_450_ = lean_ctor_get(v_fst_449_, 0);
lean_inc(v_val_450_);
lean_dec_ref_known(v_fst_449_, 1);
if (lean_obj_tag(v_val_450_) == 0)
{
return v___x_442_;
}
else
{
lean_object* v_val_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_460_; 
v_val_451_ = lean_ctor_get(v_val_450_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v_val_450_);
if (v_isSharedCheck_460_ == 0)
{
v___x_453_ = v_val_450_;
v_isShared_454_ = v_isSharedCheck_460_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_val_451_);
lean_dec(v_val_450_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_460_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v_snd_455_; lean_object* v_fst_456_; lean_object* v___x_458_; 
v_snd_455_ = lean_ctor_get(v_val_451_, 1);
lean_inc(v_snd_455_);
lean_dec(v_val_451_);
v_fst_456_ = lean_ctor_get(v_snd_455_, 0);
lean_inc(v_fst_456_);
lean_dec(v_snd_455_);
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 0, v_fst_456_);
v___x_458_ = v___x_453_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_fst_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_get_x3f(lean_object* v_00_u03b1_461_, lean_object* v_00_u03b2_462_, lean_object* v_inst_463_, lean_object* v_sm_464_, lean_object* v_name_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l_Std_StreamMap_get_x3f___redArg(v_inst_463_, v_sm_464_, v_name_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg(lean_object* v_pred_467_, lean_object* v_as_468_, size_t v_i_469_, size_t v_stop_470_, lean_object* v_b_471_){
_start:
{
uint8_t v___x_472_; 
v___x_472_ = lean_usize_dec_eq(v_i_469_, v_stop_470_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; lean_object* v_fst_474_; lean_object* v___y_476_; lean_object* v___x_480_; uint8_t v___x_481_; 
v___x_473_ = lean_array_uget_borrowed(v_as_468_, v_i_469_);
v_fst_474_ = lean_ctor_get(v___x_473_, 0);
lean_inc_ref(v_pred_467_);
lean_inc(v_fst_474_);
v___x_480_ = lean_apply_1(v_pred_467_, v_fst_474_);
v___x_481_ = lean_unbox(v___x_480_);
if (v___x_481_ == 0)
{
v___y_476_ = v_b_471_;
goto v___jp_475_;
}
else
{
lean_object* v___x_482_; 
lean_inc(v___x_473_);
v___x_482_ = lean_array_push(v_b_471_, v___x_473_);
v___y_476_ = v___x_482_;
goto v___jp_475_;
}
v___jp_475_:
{
size_t v___x_477_; size_t v___x_478_; 
v___x_477_ = ((size_t)1ULL);
v___x_478_ = lean_usize_add(v_i_469_, v___x_477_);
v_i_469_ = v___x_478_;
v_b_471_ = v___y_476_;
goto _start;
}
}
else
{
lean_dec_ref(v_pred_467_);
return v_b_471_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg___boxed(lean_object* v_pred_483_, lean_object* v_as_484_, lean_object* v_i_485_, lean_object* v_stop_486_, lean_object* v_b_487_){
_start:
{
size_t v_i_boxed_488_; size_t v_stop_boxed_489_; lean_object* v_res_490_; 
v_i_boxed_488_ = lean_unbox_usize(v_i_485_);
lean_dec(v_i_485_);
v_stop_boxed_489_ = lean_unbox_usize(v_stop_486_);
lean_dec(v_stop_486_);
v_res_490_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg(v_pred_483_, v_as_484_, v_i_boxed_488_, v_stop_boxed_489_, v_b_487_);
lean_dec_ref(v_as_484_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___redArg(lean_object* v_sm_491_, lean_object* v_pred_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_493_ = lean_unsigned_to_nat(0u);
v___x_494_ = lean_array_get_size(v_sm_491_);
v___x_495_ = ((lean_object*)(l_Std_StreamMap_empty___redArg___closed__0));
v___x_496_ = lean_nat_dec_lt(v___x_493_, v___x_494_);
if (v___x_496_ == 0)
{
lean_dec_ref(v_pred_492_);
return v___x_495_;
}
else
{
size_t v___x_497_; size_t v___x_498_; lean_object* v___x_499_; 
v___x_497_ = ((size_t)0ULL);
v___x_498_ = lean_usize_of_nat(v___x_494_);
v___x_499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg(v_pred_492_, v_sm_491_, v___x_497_, v___x_498_, v___x_495_);
return v___x_499_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___redArg___boxed(lean_object* v_sm_500_, lean_object* v_pred_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Std_StreamMap_filterByName___redArg(v_sm_500_, v_pred_501_);
lean_dec_ref(v_sm_500_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName(lean_object* v_00_u03b1_503_, lean_object* v_00_u03b2_504_, lean_object* v_sm_505_, lean_object* v_pred_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_StreamMap_filterByName___redArg(v_sm_505_, v_pred_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_filterByName___boxed(lean_object* v_00_u03b1_508_, lean_object* v_00_u03b2_509_, lean_object* v_sm_510_, lean_object* v_pred_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l_Std_StreamMap_filterByName(v_00_u03b1_508_, v_00_u03b2_509_, v_sm_510_, v_pred_511_);
lean_dec_ref(v_sm_510_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0(lean_object* v_00_u03b1_513_, lean_object* v_00_u03b2_514_, lean_object* v_pred_515_, lean_object* v_as_516_, size_t v_i_517_, size_t v_stop_518_, lean_object* v_b_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___redArg(v_pred_515_, v_as_516_, v_i_517_, v_stop_518_, v_b_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0___boxed(lean_object* v_00_u03b1_521_, lean_object* v_00_u03b2_522_, lean_object* v_pred_523_, lean_object* v_as_524_, lean_object* v_i_525_, lean_object* v_stop_526_, lean_object* v_b_527_){
_start:
{
size_t v_i_boxed_528_; size_t v_stop_boxed_529_; lean_object* v_res_530_; 
v_i_boxed_528_ = lean_unbox_usize(v_i_525_);
lean_dec(v_i_525_);
v_stop_boxed_529_ = lean_unbox_usize(v_stop_526_);
lean_dec(v_stop_526_);
v_res_530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_filterByName_spec__0(v_00_u03b1_521_, v_00_u03b2_522_, v_pred_523_, v_as_524_, v_i_boxed_528_, v_stop_boxed_529_, v_b_527_);
lean_dec_ref(v_as_524_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg(size_t v_sz_531_, size_t v_i_532_, lean_object* v_bs_533_){
_start:
{
uint8_t v___x_534_; 
v___x_534_ = lean_usize_dec_lt(v_i_532_, v_sz_531_);
if (v___x_534_ == 0)
{
return v_bs_533_;
}
else
{
lean_object* v_v_535_; lean_object* v_snd_536_; lean_object* v_fst_537_; lean_object* v_fst_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_551_; 
v_v_535_ = lean_array_uget_borrowed(v_bs_533_, v_i_532_);
v_snd_536_ = lean_ctor_get(v_v_535_, 1);
lean_inc(v_snd_536_);
v_fst_537_ = lean_ctor_get(v_v_535_, 0);
lean_inc(v_fst_537_);
v_fst_538_ = lean_ctor_get(v_snd_536_, 0);
v_isSharedCheck_551_ = !lean_is_exclusive(v_snd_536_);
if (v_isSharedCheck_551_ == 0)
{
lean_object* v_unused_552_; 
v_unused_552_ = lean_ctor_get(v_snd_536_, 1);
lean_dec(v_unused_552_);
v___x_540_ = v_snd_536_;
v_isShared_541_ = v_isSharedCheck_551_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_fst_538_);
lean_dec(v_snd_536_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_551_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_542_; lean_object* v_bs_x27_543_; lean_object* v___x_545_; 
v___x_542_ = lean_unsigned_to_nat(0u);
v_bs_x27_543_ = lean_array_uset(v_bs_533_, v_i_532_, v___x_542_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 1, v_fst_538_);
lean_ctor_set(v___x_540_, 0, v_fst_537_);
v___x_545_ = v___x_540_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_fst_537_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_fst_538_);
v___x_545_ = v_reuseFailAlloc_550_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
size_t v___x_546_; size_t v___x_547_; lean_object* v___x_548_; 
v___x_546_ = ((size_t)1ULL);
v___x_547_ = lean_usize_add(v_i_532_, v___x_546_);
v___x_548_ = lean_array_uset(v_bs_x27_543_, v_i_532_, v___x_545_);
v_i_532_ = v___x_547_;
v_bs_533_ = v___x_548_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg___boxed(lean_object* v_sz_553_, lean_object* v_i_554_, lean_object* v_bs_555_){
_start:
{
size_t v_sz_boxed_556_; size_t v_i_boxed_557_; lean_object* v_res_558_; 
v_sz_boxed_556_ = lean_unbox_usize(v_sz_553_);
lean_dec(v_sz_553_);
v_i_boxed_557_ = lean_unbox_usize(v_i_554_);
lean_dec(v_i_554_);
v_res_558_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg(v_sz_boxed_556_, v_i_boxed_557_, v_bs_555_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_toArray___redArg(lean_object* v_sm_559_){
_start:
{
size_t v_sz_560_; size_t v___x_561_; lean_object* v___x_562_; 
v_sz_560_ = lean_array_size(v_sm_559_);
v___x_561_ = ((size_t)0ULL);
v___x_562_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg(v_sz_560_, v___x_561_, v_sm_559_);
return v___x_562_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_toArray(lean_object* v_00_u03b1_563_, lean_object* v_00_u03b2_564_, lean_object* v_sm_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Std_StreamMap_toArray___redArg(v_sm_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0(lean_object* v_00_u03b1_567_, lean_object* v_00_u03b2_568_, size_t v_sz_569_, size_t v_i_570_, lean_object* v_bs_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___redArg(v_sz_569_, v_i_570_, v_bs_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0___boxed(lean_object* v_00_u03b1_573_, lean_object* v_00_u03b2_574_, lean_object* v_sz_575_, lean_object* v_i_576_, lean_object* v_bs_577_){
_start:
{
size_t v_sz_boxed_578_; size_t v_i_boxed_579_; lean_object* v_res_580_; 
v_sz_boxed_578_ = lean_unbox_usize(v_sz_575_);
lean_dec(v_sz_575_);
v_i_boxed_579_ = lean_unbox_usize(v_i_576_);
lean_dec(v_i_576_);
v_res_580_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_StreamMap_toArray_spec__0(v_00_u03b1_573_, v_00_u03b2_574_, v_sz_boxed_578_, v_i_boxed_579_, v_bs_577_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg(lean_object* v_as_581_, size_t v_i_582_, size_t v_stop_583_, lean_object* v_b_584_){
_start:
{
uint8_t v___x_586_; 
v___x_586_ = lean_usize_dec_eq(v_i_582_, v_stop_583_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; lean_object* v_snd_588_; lean_object* v_snd_589_; lean_object* v___x_590_; 
v___x_587_ = lean_array_uget_borrowed(v_as_581_, v_i_582_);
v_snd_588_ = lean_ctor_get(v___x_587_, 1);
v_snd_589_ = lean_ctor_get(v_snd_588_, 1);
lean_inc(v_snd_589_);
v___x_590_ = lean_apply_1(v_snd_589_, lean_box(0));
if (lean_obj_tag(v___x_590_) == 0)
{
lean_object* v_a_591_; size_t v___x_592_; size_t v___x_593_; 
v_a_591_ = lean_ctor_get(v___x_590_, 0);
lean_inc(v_a_591_);
lean_dec_ref_known(v___x_590_, 1);
v___x_592_ = ((size_t)1ULL);
v___x_593_ = lean_usize_add(v_i_582_, v___x_592_);
v_i_582_ = v___x_593_;
v_b_584_ = v_a_591_;
goto _start;
}
else
{
return v___x_590_;
}
}
else
{
lean_object* v___x_595_; 
v___x_595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_595_, 0, v_b_584_);
return v___x_595_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg___boxed(lean_object* v_as_596_, lean_object* v_i_597_, lean_object* v_stop_598_, lean_object* v_b_599_, lean_object* v___y_600_){
_start:
{
size_t v_i_boxed_601_; size_t v_stop_boxed_602_; lean_object* v_res_603_; 
v_i_boxed_601_ = lean_unbox_usize(v_i_597_);
lean_dec(v_i_597_);
v_stop_boxed_602_ = lean_unbox_usize(v_stop_598_);
lean_dec(v_stop_598_);
v_res_603_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg(v_as_596_, v_i_boxed_601_, v_stop_boxed_602_, v_b_599_);
lean_dec_ref(v_as_596_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_close___redArg(lean_object* v_sm_604_){
_start:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_606_ = lean_unsigned_to_nat(0u);
v___x_607_ = lean_array_get_size(v_sm_604_);
v___x_608_ = lean_box(0);
v___x_609_ = lean_nat_dec_lt(v___x_606_, v___x_607_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; 
v___x_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_608_);
return v___x_610_;
}
else
{
size_t v___x_611_; size_t v___x_612_; lean_object* v___x_613_; 
v___x_611_ = ((size_t)0ULL);
v___x_612_ = lean_usize_of_nat(v___x_607_);
v___x_613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg(v_sm_604_, v___x_611_, v___x_612_, v___x_608_);
return v___x_613_;
}
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_close___redArg___boxed(lean_object* v_sm_614_, lean_object* v_a_615_){
_start:
{
lean_object* v_res_616_; 
v_res_616_ = l_Std_StreamMap_close___redArg(v_sm_614_);
lean_dec_ref(v_sm_614_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_close(lean_object* v_00_u03b1_617_, lean_object* v_00_u03b2_618_, lean_object* v_sm_619_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Std_StreamMap_close___redArg(v_sm_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Std_StreamMap_close___boxed(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_sm_624_, lean_object* v_a_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Std_StreamMap_close(v_00_u03b1_622_, v_00_u03b2_623_, v_sm_624_);
lean_dec_ref(v_sm_624_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0(lean_object* v_00_u03b1_627_, lean_object* v_00_u03b2_628_, lean_object* v_as_629_, size_t v_i_630_, size_t v_stop_631_, lean_object* v_b_632_){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___redArg(v_as_629_, v_i_630_, v_stop_631_, v_b_632_);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0___boxed(lean_object* v_00_u03b1_635_, lean_object* v_00_u03b2_636_, lean_object* v_as_637_, lean_object* v_i_638_, lean_object* v_stop_639_, lean_object* v_b_640_, lean_object* v___y_641_){
_start:
{
size_t v_i_boxed_642_; size_t v_stop_boxed_643_; lean_object* v_res_644_; 
v_i_boxed_642_ = lean_unbox_usize(v_i_638_);
lean_dec(v_i_638_);
v_stop_boxed_643_ = lean_unbox_usize(v_stop_639_);
lean_dec(v_stop_639_);
v_res_644_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_StreamMap_close_spec__0(v_00_u03b1_635_, v_00_u03b2_636_, v_as_637_, v_i_boxed_642_, v_stop_boxed_643_, v_b_640_);
lean_dec_ref(v_as_637_);
return v_res_644_;
}
}
lean_object* runtime_initialize_Std_Data(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_IO(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Sync_StreamMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Sync_StreamMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data(uint8_t builtin);
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
lean_object* initialize_Std_Async_IO(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Sync_StreamMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_StreamMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Sync_StreamMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Sync_StreamMap(builtin);
}
#ifdef __cplusplus
}
#endif
