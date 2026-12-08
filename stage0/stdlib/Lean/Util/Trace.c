// Lean compiler output
// Module: Lean.Util.Trace
// Imports: public import Lean.Elab.Exception public import Lean.Log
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
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_instMonadExceptOfMonadExceptOf___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_MonadExcept_ofExcept___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_KVMap_instValueNat;
double lean_float_div(double, double);
lean_object* l_IO_monoNanosNow___boxed(lean_object*);
lean_object* l_IO_getNumHeartbeats___boxed(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
uint8_t l_Lean_Expr_hasSyntheticSorry(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
extern lean_object* l_Lean_instInhabitedMessageData_default;
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_MonadCacheT_instMonadExceptOf___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object*, lean_object*);
lean_object* l_Lean_quoteNameMk(lean_object*);
lean_object* lean_string_intercalate(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Elab_mkMessageCore(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_instHashableRaw_hash___boxed(lean_object*);
lean_object* l_instMonadExceptOfEIO___redArg();
lean_object* l_Lean_MessageData_format___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_BaseIO_toIO___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_KVMap_instValueString;
lean_object* l_Lean_Option_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instToStringFormat___lam__0(lean_object*);
lean_object* l_IO_println___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_instDecidableEqRaw___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonadExceptOf___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonadExceptOf___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedTraceElem_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTraceElem_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTraceElem_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTraceElem;
static lean_once_cell_t l_Lean_instInhabitedTraceState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTraceState_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedTraceState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTraceState_default___closed__1;
static lean_once_cell_t l_Lean_instInhabitedTraceState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTraceState_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTraceState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTraceState;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_inheritedTraceOptions;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__3 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4_value;
static const lean_array_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__6 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__8 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__10 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "inheritedTraceOptions.get"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__14 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__14_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__15 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__15_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "inheritedTraceOptions"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__16 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__16_value;
static const lean_string_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__17 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__17_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__16_value),LEAN_SCALAR_PTR_LITERAL(111, 221, 127, 62, 213, 113, 62, 253)}};
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__17_value),LEAN_SCALAR_PTR_LITERAL(249, 53, 178, 254, 160, 90, 192, 243)}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18_value;
static const lean_ctor_object l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__15_value),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__19 = (const lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__19_value;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26;
static lean_once_cell_t l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27;
LEAN_EXPORT lean_object* l_Lean_MonadTrace_getInheritedTraceOptions___autoParam;
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_printTraces___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringFormat___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_printTraces___redArg___closed__0 = (const lean_object*)&l_Lean_printTraces___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printTraces(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_resetTraceState___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_resetTraceState___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resetTraceState___redArg___closed__0 = (const lean_object*)&l_Lean_resetTraceState___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_resetTraceState(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkTraceOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_checkTraceOption___closed__0 = (const lean_object*)&l_Lean_checkTraceOption___closed__0_value;
static const lean_ctor_object l_Lean_checkTraceOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_checkTraceOption___closed__1 = (const lean_object*)&l_Lean_checkTraceOption___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_checkTraceOption(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkTraceOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_is_trace_class_enabled(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_isTracingEnabledForExport___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getTraces___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getTraces___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getTraces(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_modifyTraces___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_modifyTraces___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_modifyTraces(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setTraceState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addRawTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___redArg___lam__0___closed__0;
static const lean_string_object l_Lean_addTrace___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_addTrace___redArg___lam__0___closed__1_value;
static const lean_array_object l_Lean_addTrace___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_addTrace___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_trace___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_traceM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_traceM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__0_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__1_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__2 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__2_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__3 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__3_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__4 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__4_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__5 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__5_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__6 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__6_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__0_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__1_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__7 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__7_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__7_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__2_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__3_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__4_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__5_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__8 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__8_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__8_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__6_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__9 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "profiler"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "activate nested traces with execution time above `trace.profiler.threshold` and annotate with time"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "threshold"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(184, 9, 42, 114, 12, 38, 11, 42)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 130, .m_capacity = 130, .m_length = 129, .m_data = "threshold in milliseconds (or heartbeats if `trace.profiler.useHeartbeats` is true), traces below threshold will not be activated"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(145, 45, 177, 27, 189, 220, 1, 137)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_threshold;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "useHeartbeats"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(224, 182, 122, 179, 202, 46, 182, 49)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "if true, measure and report heartbeats instead of seconds"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(89, 248, 181, 172, 128, 194, 123, 56)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_useHeartbeats;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "output"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(19, 45, 221, 139, 23, 193, 130, 68)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "output `trace.profiler` data in Firefox Profiler-compatible format to given file path"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addTrace___redArg___lam__0___closed__1_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(58, 195, 204, 148, 25, 40, 60, 227)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_output;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "serve"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(178, 232, 14, 81, 31, 251, 216, 133)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 126, .m_capacity = 126, .m_length = 125, .m_data = "serve the `trace.profiler` data over HTTP and open it in `https://profiler.firefox.com`; blocks until interrupted with Ctrl+C"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(43, 90, 16, 252, 133, 113, 145, 70)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_serve;
LEAN_EXPORT uint8_t l_Lean_trace_profiler_isExporting(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_isExporting___boxed(lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "pp"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(4, 235, 105, 39, 190, 159, 27, 75)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(19, 45, 221, 139, 23, 193, 130, 68)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(193, 225, 100, 102, 84, 233, 134, 170)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 232, .m_capacity = 232, .m_length = 231, .m_data = "if false, limit text in exported trace nodes to trace class name and `TraceData.tag`, if any\n\nThis is useful when we are interested in the time taken by specific subsystems instead of specific invocations, which is the common case."};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_checkTraceOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 9, 140, 140, 215, 146, 186, 147)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(209, 2, 1, 242, 207, 168, 68, 219)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(58, 195, 204, 148, 25, 40, 60, 227)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(228, 86, 200, 244, 100, 192, 149, 216)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_output_pp;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_monoNanosNow___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_getNumHeartbeats___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_trace_profiler_threshold_unitAdjusted___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_trace_profiler_threshold_unitAdjusted___closed__0;
LEAN_EXPORT double l_Lean_trace_profiler_threshold_unitAdjusted(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trace_profiler_threshold_unitAdjusted___boxed(lean_object*);
static lean_once_cell_t l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO___redArg();
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateT___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateRefT_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptReaderT___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptReaderT(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptMonadCacheT___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptMonadCacheT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_bombEmoji___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 2, .m_data = "💥️"};
static const lean_object* l_Lean_bombEmoji___closed__0 = (const lean_object*)&l_Lean_bombEmoji___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_bombEmoji = (const lean_object*)&l_Lean_bombEmoji___closed__0_value;
static const lean_string_object l_Lean_checkEmoji___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 2, .m_data = "✅️"};
static const lean_object* l_Lean_checkEmoji___closed__0 = (const lean_object*)&l_Lean_checkEmoji___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_checkEmoji = (const lean_object*)&l_Lean_checkEmoji___closed__0_value;
static const lean_string_object l_Lean_crossEmoji___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 2, .m_data = "❌️"};
static const lean_object* l_Lean_crossEmoji___closed__0 = (const lean_object*)&l_Lean_crossEmoji___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_crossEmoji = (const lean_object*)&l_Lean_crossEmoji___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultBool___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instExceptToTraceResultBool___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instExceptToTraceResultBool___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instExceptToTraceResultBool___redArg___closed__0 = (const lean_object*)&l_Lean_instExceptToTraceResultBool___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg();
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool(lean_object*);
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultOption___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instExceptToTraceResultOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instExceptToTraceResultOption___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instExceptToTraceResultOption___redArg___closed__0 = (const lean_object*)&l_Lean_instExceptToTraceResultOption___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg();
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultExpr___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instExceptToTraceResultExpr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instExceptToTraceResultExpr___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instExceptToTraceResultExpr___redArg___closed__0 = (const lean_object*)&l_Lean_instExceptToTraceResultExpr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg();
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr(lean_object*);
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResult___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instExceptToTraceResult___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instExceptToTraceResult___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instExceptToTraceResult___redArg___closed__0 = (const lean_object*)&l_Lean_instExceptToTraceResult___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg();
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, double, double, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, double, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__11___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__11___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__12___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__13___boxed(lean_object**);
static const lean_closure_object l_Lean_withTraceNode_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_withTraceNode_x27___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_withTraceNode_x27___redArg___closed__0 = (const lean_object*)&l_Lean_withTraceNode_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerTraceClass___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_registerTraceClass___auto__1___closed__0 = (const lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value;
static const lean_string_object l_Lean_registerTraceClass___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_registerTraceClass___auto__1___closed__1 = (const lean_object*)&l_Lean_registerTraceClass___auto__1___closed__1_value;
static const lean_ctor_object l_Lean_registerTraceClass___auto__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_registerTraceClass___auto__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__2_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_registerTraceClass___auto__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__2_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_registerTraceClass___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__2_value_aux_2),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_registerTraceClass___auto__1___closed__2 = (const lean_object*)&l_Lean_registerTraceClass___auto__1___closed__2_value;
static const lean_string_object l_Lean_registerTraceClass___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_registerTraceClass___auto__1___closed__3 = (const lean_object*)&l_Lean_registerTraceClass___auto__1___closed__3_value;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__4;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__5;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__6;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__7;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__8;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__9;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__10;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__11;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__12;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__13;
static lean_once_cell_t l_Lean_registerTraceClass___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTraceClass___auto__1___closed__14;
LEAN_EXPORT lean_object* l_Lean_registerTraceClass___auto__1;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_registerTraceClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_registerTraceClass___closed__0 = (const lean_object*)&l_Lean_registerTraceClass___closed__0_value;
static const lean_string_object l_Lean_registerTraceClass___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "enable/disable tracing for the given module and submodules"};
static const lean_object* l_Lean_registerTraceClass___closed__1 = (const lean_object*)&l_Lean_registerTraceClass___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTraceClass___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "doIf"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__0 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__0_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "if"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__1_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doIfProp"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__2 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__2_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__3 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__3_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__4 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__4_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__5 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__5_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__6 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__6_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__6_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__7 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__7_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "nestedAction"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__9 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__9_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "←"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__10 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__10_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doExpr"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__11 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__11_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__12 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__12_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.isTracingEnabledFor"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__13 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__13_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "isTracingEnabledFor"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__15 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__15_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__16 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__16_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "then"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__17 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__17_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.addTrace"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__18 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__18_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "addTrace"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__20 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__20_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doNested"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__21 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__21_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__21_value),LEAN_SCALAR_PTR_LITERAL(220, 154, 41, 109, 103, 76, 110, 63)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "do"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__23 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__23_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doSeqIndent"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__24 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__24_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__24_value),LEAN_SCALAR_PTR_LITERAL(93, 115, 138, 230, 225, 195, 43, 46)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doSeqItem"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__26 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__26_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__26_value),LEAN_SCALAR_PTR_LITERAL(10, 94, 50, 120, 46, 251, 13, 13)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "doLet"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__28 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__28_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__28_value),LEAN_SCALAR_PTR_LITERAL(60, 171, 222, 145, 87, 124, 9, 205)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__30 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__30_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letConfig"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__32 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__32_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__32_value),LEAN_SCALAR_PTR_LITERAL(5, 186, 227, 151, 19, 40, 136, 241)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "letDecl"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__34 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__34_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__34_value),LEAN_SCALAR_PTR_LITERAL(61, 47, 121, 206, 37, 68, 134, 111)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letIdDecl"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__36 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__36_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__36_value),LEAN_SCALAR_PTR_LITERAL(82, 96, 243, 36, 251, 209, 136, 237)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "letId"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__38 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__38_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__38_value),LEAN_SCALAR_PTR_LITERAL(67, 92, 92, 51, 38, 250, 60, 190)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cls"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__40 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__40_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__40_value),LEAN_SCALAR_PTR_LITERAL(28, 113, 141, 155, 240, 79, 69, 244)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__42 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__42_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__43 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__43_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__44 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__44_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__44_value),LEAN_SCALAR_PTR_LITERAL(217, 120, 158, 75, 195, 162, 2, 130)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__46 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__46_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__47 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__47_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "interpolatedStrKind"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__48 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__48_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__48_value),LEAN_SCALAR_PTR_LITERAL(239, 118, 32, 248, 73, 51, 110, 198)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__49 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__49_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__50 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__50_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__50_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_0),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_1),((lean_object*)&l_Lean_registerTraceClass___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value_aux_2),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__4_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__53 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__53_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__53_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__54 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__54_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__54_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__55 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__55_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__56 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__56_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MessageData"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57_value),LEAN_SCALAR_PTR_LITERAL(117, 193, 162, 252, 67, 31, 191, 159)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__59 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__59_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57_value),LEAN_SCALAR_PTR_LITERAL(204, 233, 154, 112, 39, 152, 210, 6)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__61 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__61_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__60_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__62 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__62_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__62_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__63 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__63_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__61_value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__63_value)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__64 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__64_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termM!_"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__65 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__65_value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66_value_aux_0),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__65_value),LEAN_SCALAR_PTR_LITERAL(241, 254, 249, 246, 41, 222, 210, 184)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66_value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "m!"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__67 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__67_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "doElemTrace[_]__"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__0 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__0_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__1_value_aux_0),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 144, 171, 160, 60, 151, 54, 39)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__1 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__1_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__2 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__2_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__3 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__3_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "trace["};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__4 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__4_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__4_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__5 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__5_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__6 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__6_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__7 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__7_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__7_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__8 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__8_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__3_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__5_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__8_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__9 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__9_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__10 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__10_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__10_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__11 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__11_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__3_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__9_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__11_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__12 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__12_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "orelse"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__13 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__13_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__13_value),LEAN_SCALAR_PTR_LITERAL(78, 76, 4, 51, 251, 212, 116, 5)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__14 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__14_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "interpolatedStr"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__15 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__15_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__15_value),LEAN_SCALAR_PTR_LITERAL(156, 58, 177, 246, 99, 11, 16, 252)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__16 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__16_value;
static const lean_string_object l_Lean_doElemTrace_x5b___x5d_____00__closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__17 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__17_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__17_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__18 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__18_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__19 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__19_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__16_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__19_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__20 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__20_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__14_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__20_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__19_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__21 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__21_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__3_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__12_value),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__21_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__22 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__22_value;
static const lean_ctor_object l_Lean_doElemTrace_x5b___x5d_____00__closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__22_value)}};
static const lean_object* l_Lean_doElemTrace_x5b___x5d_____00__closed__23 = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__23_value;
LEAN_EXPORT const lean_object* l_Lean_doElemTrace_x5b___x5d____ = (const lean_object*)&l_Lean_doElemTrace_x5b___x5d_____00__closed__23_value;
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Util__Trace______macroRules__Lean__doElemTrace_x5b___x5d______1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Util__Trace______macroRules__Lean__doElemTrace_x5b___x5d______1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__7___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_addTraceAsMessages___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__6(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTraceAsMessages___redArg___lam__9___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___closed__0;
static lean_once_cell_t l_Lean_addTraceAsMessages___redArg___lam__9___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___closed__1;
static lean_once_cell_t l_Lean_addTraceAsMessages___redArg___lam__9___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___closed__2;
static lean_once_cell_t l_Lean_addTraceAsMessages___redArg___lam__9___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___closed__3;
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_addTraceAsMessages___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_instHashableRaw_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addTraceAsMessages___redArg___closed__0 = (const lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__0_value;
static const lean_closure_object l_Lean_addTraceAsMessages___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instHashableProd___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__0_value),((lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__0_value)} };
static const lean_object* l_Lean_addTraceAsMessages___redArg___closed__1 = (const lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__1_value;
static const lean_closure_object l_Lean_addTraceAsMessages___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_addTraceAsMessages___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addTraceAsMessages___redArg___closed__2 = (const lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__2_value;
static const lean_closure_object l_Lean_addTraceAsMessages___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_addTraceAsMessages___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addTraceAsMessages___redArg___closed__3 = (const lean_object*)&l_Lean_addTraceAsMessages___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(40, 215, 222, 176, 152, 52, 0, 225)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__2_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__5_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Util"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__5_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__5_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__6_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__5_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(44, 20, 155, 62, 160, 30, 19, 156)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__6_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__6_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__7_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Trace"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__7_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__7_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__8_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__6_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__7_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(17, 45, 197, 3, 218, 39, 236, 122)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__8_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__8_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__9_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__8_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(212, 132, 182, 134, 118, 170, 212, 125)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__9_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__9_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__10_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__9_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(85, 109, 156, 246, 253, 156, 207, 235)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__10_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__10_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__11_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__11_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__11_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__12_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__10_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__11_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(252, 109, 61, 254, 212, 130, 102, 57)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__12_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__12_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__13_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__13_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__13_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__14_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__12_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__13_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(245, 63, 132, 83, 234, 34, 87, 212)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__14_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__14_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__15_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__14_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(96, 141, 129, 211, 167, 99, 91, 102)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__15_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__15_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__16_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__15_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__5_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(190, 185, 91, 65, 254, 191, 29, 193)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__16_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__16_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__17_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__16_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__7_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(11, 72, 204, 88, 19, 210, 210, 71)}};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__17_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__17_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__19_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__19_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__19_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_initFn___closed__21_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__21_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_initFn___closed__21_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_instInhabitedTraceElem_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = l_Lean_instInhabitedMessageData_default;
v___x_2_ = lean_box(0);
v___x_3_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
lean_ctor_set(v___x_3_, 1, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceElem_default(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_obj_once(&l_Lean_instInhabitedTraceElem_default___closed__0, &l_Lean_instInhabitedTraceElem_default___closed__0_once, _init_l_Lean_instInhabitedTraceElem_default___closed__0);
return v___x_4_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceElem(void){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = l_Lean_instInhabitedTraceElem_default;
return v___x_5_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceState_default___closed__0(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = lean_unsigned_to_nat(32u);
v___x_7_ = lean_mk_empty_array_with_capacity(v___x_6_);
v___x_8_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceState_default___closed__1(void){
_start:
{
size_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_9_ = ((size_t)5ULL);
v___x_10_ = lean_unsigned_to_nat(0u);
v___x_11_ = lean_unsigned_to_nat(32u);
v___x_12_ = lean_mk_empty_array_with_capacity(v___x_11_);
v___x_13_ = lean_obj_once(&l_Lean_instInhabitedTraceState_default___closed__0, &l_Lean_instInhabitedTraceState_default___closed__0_once, _init_l_Lean_instInhabitedTraceState_default___closed__0);
v___x_14_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_14_, 0, v___x_13_);
lean_ctor_set(v___x_14_, 1, v___x_12_);
lean_ctor_set(v___x_14_, 2, v___x_10_);
lean_ctor_set(v___x_14_, 3, v___x_10_);
lean_ctor_set_usize(v___x_14_, 4, v___x_9_);
return v___x_14_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceState_default___closed__2(void){
_start:
{
lean_object* v___x_15_; uint64_t v___x_16_; lean_object* v___x_17_; 
v___x_15_ = lean_obj_once(&l_Lean_instInhabitedTraceState_default___closed__1, &l_Lean_instInhabitedTraceState_default___closed__1_once, _init_l_Lean_instInhabitedTraceState_default___closed__1);
v___x_16_ = 0ULL;
v___x_17_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_17_, 0, v___x_15_);
lean_ctor_set_uint64(v___x_17_, sizeof(void*)*1, v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceState_default(void){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_obj_once(&l_Lean_instInhabitedTraceState_default___closed__2, &l_Lean_instInhabitedTraceState_default___closed__2_once, _init_l_Lean_instInhabitedTraceState_default___closed__2);
return v___x_18_;
}
}
static lean_object* _init_l_Lean_instInhabitedTraceState(void){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = l_Lean_instInhabitedTraceState_default;
return v___x_19_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_20_ = lean_box(0);
v___x_21_ = lean_unsigned_to_nat(16u);
v___x_22_ = lean_mk_array(v___x_21_, v___x_20_);
return v___x_22_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_23_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__0_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_);
v___x_24_ = lean_unsigned_to_nat(0u);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_24_);
lean_ctor_set(v___x_25_, 1, v___x_23_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_);
v___x_28_ = lean_st_mk_ref(v___x_27_);
v___x_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2____boxed(lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_();
return v_res_31_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__10));
v___x_59_ = l_Lean_mkAtom(v___x_58_);
return v___x_59_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__12);
v___x_61_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_62_ = lean_array_push(v___x_61_, v___x_60_);
return v___x_62_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_78_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__19));
v___x_79_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13);
v___x_80_ = lean_array_push(v___x_79_, v___x_78_);
return v___x_80_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_81_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__20);
v___x_82_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11));
v___x_83_ = lean_box(2);
v___x_84_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set(v___x_84_, 1, v___x_82_);
lean_ctor_set(v___x_84_, 2, v___x_81_);
return v___x_84_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__21);
v___x_86_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_87_ = lean_array_push(v___x_86_, v___x_85_);
return v___x_87_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_88_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__22);
v___x_89_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9));
v___x_90_ = lean_box(2);
v___x_91_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
lean_ctor_set(v___x_91_, 1, v___x_89_);
lean_ctor_set(v___x_91_, 2, v___x_88_);
return v___x_91_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24(void){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_92_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__23);
v___x_93_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_94_ = lean_array_push(v___x_93_, v___x_92_);
return v___x_94_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25(void){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_95_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__24);
v___x_96_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7));
v___x_97_ = lean_box(2);
v___x_98_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
lean_ctor_set(v___x_98_, 1, v___x_96_);
lean_ctor_set(v___x_98_, 2, v___x_95_);
return v___x_98_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26(void){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_99_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__25);
v___x_100_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_101_ = lean_array_push(v___x_100_, v___x_99_);
return v___x_101_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_102_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__26);
v___x_103_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4));
v___x_104_ = lean_box(2);
v___x_105_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v___x_103_);
lean_ctor_set(v___x_105_, 2, v___x_102_);
return v___x_105_;
}
}
static lean_object* _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam(void){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__27);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift___redArg___lam__0(lean_object* v_modifyTraceState_107_, lean_object* v_inst_108_, lean_object* v_f_109_){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_110_ = lean_apply_1(v_modifyTraceState_107_, v_f_109_);
v___x_111_ = lean_apply_2(v_inst_108_, lean_box(0), v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift___redArg(lean_object* v_inst_112_, lean_object* v_inst_113_){
_start:
{
lean_object* v_modifyTraceState_114_; lean_object* v_getTraceState_115_; lean_object* v_getInheritedTraceOptions_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_126_; 
v_modifyTraceState_114_ = lean_ctor_get(v_inst_113_, 0);
v_getTraceState_115_ = lean_ctor_get(v_inst_113_, 1);
v_getInheritedTraceOptions_116_ = lean_ctor_get(v_inst_113_, 2);
v_isSharedCheck_126_ = !lean_is_exclusive(v_inst_113_);
if (v_isSharedCheck_126_ == 0)
{
v___x_118_ = v_inst_113_;
v_isShared_119_ = v_isSharedCheck_126_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_getInheritedTraceOptions_116_);
lean_inc(v_getTraceState_115_);
lean_inc(v_modifyTraceState_114_);
lean_dec(v_inst_113_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_126_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
lean_object* v___f_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_124_; 
lean_inc_n(v_inst_112_, 2);
v___f_120_ = lean_alloc_closure((void*)(l_Lean_instMonadTraceOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_120_, 0, v_modifyTraceState_114_);
lean_closure_set(v___f_120_, 1, v_inst_112_);
v___x_121_ = lean_apply_2(v_inst_112_, lean_box(0), v_getTraceState_115_);
v___x_122_ = lean_apply_2(v_inst_112_, lean_box(0), v_getInheritedTraceOptions_116_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 2, v___x_122_);
lean_ctor_set(v___x_118_, 1, v___x_121_);
lean_ctor_set(v___x_118_, 0, v___f_120_);
v___x_124_ = v___x_118_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v___f_120_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_125_, 2, v___x_122_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadTraceOfMonadLift(lean_object* v_m_127_, lean_object* v_n_128_, lean_object* v_inst_129_, lean_object* v_inst_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Lean_instMonadTraceOfMonadLift___redArg(v_inst_129_, v_inst_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__0(lean_object* v_toPure_132_, lean_object* v_____s_133_){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_box(0);
v___x_135_ = lean_apply_2(v_toPure_132_, lean_box(0), v___x_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__1(lean_object* v___x_136_, lean_object* v_toPure_137_, lean_object* v_r_138_){
_start:
{
lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_139_, 0, v___x_136_);
v___x_140_ = lean_apply_2(v_toPure_137_, lean_box(0), v___x_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__2(lean_object* v___f_141_, lean_object* v_inst_142_, lean_object* v_toBind_143_, lean_object* v___f_144_, lean_object* v_____do__lift_145_){
_start:
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_146_ = lean_alloc_closure((void*)(l_IO_println___boxed), 4, 3);
lean_closure_set(v___x_146_, 0, lean_box(0));
lean_closure_set(v___x_146_, 1, v___f_141_);
lean_closure_set(v___x_146_, 2, v_____do__lift_145_);
v___x_147_ = lean_apply_2(v_inst_142_, lean_box(0), v___x_146_);
v___x_148_ = lean_apply_4(v_toBind_143_, lean_box(0), lean_box(0), v___x_147_, v___f_144_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__3(lean_object* v_inst_149_, lean_object* v_toBind_150_, lean_object* v___f_151_, lean_object* v_x_152_, lean_object* v_____s_153_){
_start:
{
lean_object* v_msg_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v_msg_154_ = lean_ctor_get(v_x_152_, 1);
lean_inc_ref(v_msg_154_);
lean_dec_ref(v_x_152_);
v___x_155_ = lean_box(0);
v___x_156_ = lean_alloc_closure((void*)(l_Lean_MessageData_format___boxed), 3, 2);
lean_closure_set(v___x_156_, 0, v_msg_154_);
lean_closure_set(v___x_156_, 1, v___x_155_);
v___x_157_ = lean_alloc_closure((void*)(l_BaseIO_toIO___boxed), 3, 2);
lean_closure_set(v___x_157_, 0, lean_box(0));
lean_closure_set(v___x_157_, 1, v___x_156_);
v___x_158_ = lean_apply_2(v_inst_149_, lean_box(0), v___x_157_);
v___x_159_ = lean_apply_4(v_toBind_150_, lean_box(0), lean_box(0), v___x_158_, v___f_151_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__4(lean_object* v_toPure_160_, lean_object* v___f_161_, lean_object* v_inst_162_, lean_object* v_toBind_163_, lean_object* v_inst_164_, lean_object* v___f_165_, lean_object* v_____do__lift_166_){
_start:
{
lean_object* v_traces_167_; lean_object* v___x_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___f_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v_traces_167_ = lean_ctor_get(v_____do__lift_166_, 0);
v___x_168_ = lean_box(0);
v___f_169_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__1), 3, 2);
lean_closure_set(v___f_169_, 0, v___x_168_);
lean_closure_set(v___f_169_, 1, v_toPure_160_);
lean_inc_n(v_toBind_163_, 2);
lean_inc(v_inst_162_);
v___f_170_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__2), 5, 4);
lean_closure_set(v___f_170_, 0, v___f_161_);
lean_closure_set(v___f_170_, 1, v_inst_162_);
lean_closure_set(v___f_170_, 2, v_toBind_163_);
lean_closure_set(v___f_170_, 3, v___f_169_);
v___f_171_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__3), 5, 3);
lean_closure_set(v___f_171_, 0, v_inst_162_);
lean_closure_set(v___f_171_, 1, v_toBind_163_);
lean_closure_set(v___f_171_, 2, v___f_170_);
v___x_172_ = l_Lean_PersistentArray_forIn___redArg(v_inst_164_, v_traces_167_, v___x_168_, v___f_171_);
v___x_173_ = lean_apply_4(v_toBind_163_, lean_box(0), lean_box(0), v___x_172_, v___f_165_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg___lam__4___boxed(lean_object* v_toPure_174_, lean_object* v___f_175_, lean_object* v_inst_176_, lean_object* v_toBind_177_, lean_object* v_inst_178_, lean_object* v___f_179_, lean_object* v_____do__lift_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Lean_printTraces___redArg___lam__4(v_toPure_174_, v___f_175_, v_inst_176_, v_toBind_177_, v_inst_178_, v___f_179_, v_____do__lift_180_);
lean_dec_ref(v_____do__lift_180_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces___redArg(lean_object* v_inst_183_, lean_object* v_inst_184_, lean_object* v_inst_185_){
_start:
{
lean_object* v_toApplicative_186_; lean_object* v_toBind_187_; lean_object* v_getTraceState_188_; lean_object* v_toPure_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; lean_object* v___x_193_; 
v_toApplicative_186_ = lean_ctor_get(v_inst_183_, 0);
v_toBind_187_ = lean_ctor_get(v_inst_183_, 1);
lean_inc_n(v_toBind_187_, 2);
v_getTraceState_188_ = lean_ctor_get(v_inst_184_, 1);
lean_inc(v_getTraceState_188_);
lean_dec_ref(v_inst_184_);
v_toPure_189_ = lean_ctor_get(v_toApplicative_186_, 1);
lean_inc_n(v_toPure_189_, 2);
v___f_190_ = ((lean_object*)(l_Lean_printTraces___redArg___closed__0));
v___f_191_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_191_, 0, v_toPure_189_);
v___f_192_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__4___boxed), 7, 6);
lean_closure_set(v___f_192_, 0, v_toPure_189_);
lean_closure_set(v___f_192_, 1, v___f_190_);
lean_closure_set(v___f_192_, 2, v_inst_185_);
lean_closure_set(v___f_192_, 3, v_toBind_187_);
lean_closure_set(v___f_192_, 4, v_inst_183_);
lean_closure_set(v___f_192_, 5, v___f_191_);
v___x_193_ = lean_apply_4(v_toBind_187_, lean_box(0), lean_box(0), v_getTraceState_188_, v___f_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_printTraces(lean_object* v_m_194_, lean_object* v_inst_195_, lean_object* v_inst_196_, lean_object* v_inst_197_){
_start:
{
lean_object* v___x_198_; 
v___x_198_ = l_Lean_printTraces___redArg(v_inst_195_, v_inst_196_, v_inst_197_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg___lam__0(lean_object* v_x_199_){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_200_ = lean_unsigned_to_nat(32u);
v___x_201_ = lean_mk_empty_array_with_capacity(v___x_200_);
lean_dec_ref(v___x_201_);
v___x_202_ = lean_obj_once(&l_Lean_instInhabitedTraceState_default___closed__2, &l_Lean_instInhabitedTraceState_default___closed__2_once, _init_l_Lean_instInhabitedTraceState_default___closed__2);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg___lam__0___boxed(lean_object* v_x_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_resetTraceState___redArg___lam__0(v_x_203_);
lean_dec_ref(v_x_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_resetTraceState___redArg(lean_object* v_inst_206_){
_start:
{
lean_object* v_modifyTraceState_207_; lean_object* v___f_208_; lean_object* v___x_209_; 
v_modifyTraceState_207_ = lean_ctor_get(v_inst_206_, 0);
lean_inc(v_modifyTraceState_207_);
lean_dec_ref(v_inst_206_);
v___f_208_ = ((lean_object*)(l_Lean_resetTraceState___redArg___closed__0));
v___x_209_ = lean_apply_1(v_modifyTraceState_207_, v___f_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_resetTraceState(lean_object* v_m_210_, lean_object* v_inst_211_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Lean_resetTraceState___redArg(v_inst_211_);
return v___x_212_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(lean_object* v_a_213_, lean_object* v_x_214_){
_start:
{
if (lean_obj_tag(v_x_214_) == 0)
{
uint8_t v___x_215_; 
v___x_215_ = 0;
return v___x_215_;
}
else
{
lean_object* v_key_216_; lean_object* v_tail_217_; uint8_t v___x_218_; 
v_key_216_ = lean_ctor_get(v_x_214_, 0);
v_tail_217_ = lean_ctor_get(v_x_214_, 2);
v___x_218_ = lean_name_eq(v_key_216_, v_a_213_);
if (v___x_218_ == 0)
{
v_x_214_ = v_tail_217_;
goto _start;
}
else
{
return v___x_218_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg___boxed(lean_object* v_a_220_, lean_object* v_x_221_){
_start:
{
uint8_t v_res_222_; lean_object* v_r_223_; 
v_res_222_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(v_a_220_, v_x_221_);
lean_dec(v_x_221_);
lean_dec(v_a_220_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg(lean_object* v_m_224_, lean_object* v_a_225_){
_start:
{
lean_object* v_buckets_226_; lean_object* v___x_227_; uint64_t v___y_229_; 
v_buckets_226_ = lean_ctor_get(v_m_224_, 1);
v___x_227_ = lean_array_get_size(v_buckets_226_);
if (lean_obj_tag(v_a_225_) == 0)
{
uint64_t v___x_243_; 
v___x_243_ = 1723ULL;
v___y_229_ = v___x_243_;
goto v___jp_228_;
}
else
{
uint64_t v_hash_244_; 
v_hash_244_ = lean_ctor_get_uint64(v_a_225_, sizeof(void*)*2);
v___y_229_ = v_hash_244_;
goto v___jp_228_;
}
v___jp_228_:
{
uint64_t v___x_230_; uint64_t v___x_231_; uint64_t v_fold_232_; uint64_t v___x_233_; uint64_t v___x_234_; uint64_t v___x_235_; size_t v___x_236_; size_t v___x_237_; size_t v___x_238_; size_t v___x_239_; size_t v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_230_ = 32ULL;
v___x_231_ = lean_uint64_shift_right(v___y_229_, v___x_230_);
v_fold_232_ = lean_uint64_xor(v___y_229_, v___x_231_);
v___x_233_ = 16ULL;
v___x_234_ = lean_uint64_shift_right(v_fold_232_, v___x_233_);
v___x_235_ = lean_uint64_xor(v_fold_232_, v___x_234_);
v___x_236_ = lean_uint64_to_usize(v___x_235_);
v___x_237_ = lean_usize_of_nat(v___x_227_);
v___x_238_ = ((size_t)1ULL);
v___x_239_ = lean_usize_sub(v___x_237_, v___x_238_);
v___x_240_ = lean_usize_land(v___x_236_, v___x_239_);
v___x_241_ = lean_array_uget_borrowed(v_buckets_226_, v___x_240_);
v___x_242_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(v_a_225_, v___x_241_);
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg___boxed(lean_object* v_m_245_, lean_object* v_a_246_){
_start:
{
uint8_t v_res_247_; lean_object* v_r_248_; 
v_res_247_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg(v_m_245_, v_a_246_);
lean_dec(v_a_246_);
lean_dec_ref(v_m_245_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(lean_object* v_inherited_249_, lean_object* v_map_250_, uint8_t v_hasTrace_251_, lean_object* v_opt_252_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_250_, v_opt_252_);
if (lean_obj_tag(v___x_258_) == 0)
{
goto v___jp_253_;
}
else
{
lean_object* v_val_259_; 
v_val_259_ = lean_ctor_get(v___x_258_, 0);
lean_inc(v_val_259_);
lean_dec_ref_known(v___x_258_, 1);
if (lean_obj_tag(v_val_259_) == 1)
{
uint8_t v_v_260_; 
v_v_260_ = lean_ctor_get_uint8(v_val_259_, 0);
lean_dec_ref_known(v_val_259_, 0);
return v_v_260_;
}
else
{
lean_dec(v_val_259_);
goto v___jp_253_;
}
}
v___jp_253_:
{
if (lean_obj_tag(v_opt_252_) == 1)
{
lean_object* v_pre_254_; uint8_t v___x_255_; 
v_pre_254_ = lean_ctor_get(v_opt_252_, 0);
v___x_255_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg(v_inherited_249_, v_opt_252_);
if (v___x_255_ == 0)
{
return v___x_255_;
}
else
{
v_opt_252_ = v_pre_254_;
goto _start;
}
}
else
{
uint8_t v___x_257_; 
v___x_257_ = 0;
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat___boxed(lean_object* v_inherited_261_, lean_object* v_map_262_, lean_object* v_hasTrace_263_, lean_object* v_opt_264_){
_start:
{
uint8_t v_hasTrace_boxed_265_; uint8_t v_res_266_; lean_object* v_r_267_; 
v_hasTrace_boxed_265_ = lean_unbox(v_hasTrace_263_);
v_res_266_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(v_inherited_261_, v_map_262_, v_hasTrace_boxed_265_, v_opt_264_);
lean_dec(v_opt_264_);
lean_dec(v_map_262_);
lean_dec_ref(v_inherited_261_);
v_r_267_ = lean_box(v_res_266_);
return v_r_267_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object* v_inherited_268_, lean_object* v_opts_269_, lean_object* v_opt_270_){
_start:
{
lean_object* v___f_271_; uint8_t v___f_272_; uint8_t v___x_273_; 
v___f_271_ = lean_ctor_get(v_opts_269_, 0);
v___f_272_ = lean_ctor_get_uint8(v_opts_269_, sizeof(void*)*1);
v___x_273_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(v_inherited_268_, v___f_271_, v___f_272_, v_opt_270_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___boxed(lean_object* v_inherited_274_, lean_object* v_opts_275_, lean_object* v_opt_276_){
_start:
{
uint8_t v_res_277_; lean_object* v_r_278_; 
v_res_277_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inherited_274_, v_opts_275_, v_opt_276_);
lean_dec(v_opt_276_);
lean_dec_ref(v_opts_275_);
lean_dec_ref(v_inherited_274_);
v_r_278_ = lean_box(v_res_277_);
return v_r_278_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0(lean_object* v_00_u03b2_279_, lean_object* v_m_280_, lean_object* v_a_281_){
_start:
{
uint8_t v___x_282_; 
v___x_282_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___redArg(v_m_280_, v_a_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0___boxed(lean_object* v_00_u03b2_283_, lean_object* v_m_284_, lean_object* v_a_285_){
_start:
{
uint8_t v_res_286_; lean_object* v_r_287_; 
v_res_286_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0(v_00_u03b2_283_, v_m_284_, v_a_285_);
lean_dec(v_a_285_);
lean_dec_ref(v_m_284_);
v_r_287_ = lean_box(v_res_286_);
return v_r_287_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0(lean_object* v_00_u03b2_288_, lean_object* v_a_289_, lean_object* v_x_290_){
_start:
{
uint8_t v___x_291_; 
v___x_291_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(v_a_289_, v_x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___boxed(lean_object* v_00_u03b2_292_, lean_object* v_a_293_, lean_object* v_x_294_){
_start:
{
uint8_t v_res_295_; lean_object* v_r_296_; 
v_res_295_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0(v_00_u03b2_292_, v_a_293_, v_x_294_);
lean_dec(v_x_294_);
lean_dec(v_a_293_);
v_r_296_ = lean_box(v_res_295_);
return v_r_296_;
}
}
LEAN_EXPORT uint8_t l_Lean_checkTraceOption(lean_object* v_inherited_300_, lean_object* v_opts_301_, lean_object* v_cls_302_){
_start:
{
uint8_t v_hasTrace_303_; 
v_hasTrace_303_ = lean_ctor_get_uint8(v_opts_301_, sizeof(void*)*1);
if (v_hasTrace_303_ == 0)
{
lean_dec(v_cls_302_);
return v_hasTrace_303_;
}
else
{
lean_object* v_map_304_; lean_object* v___x_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_map_304_ = lean_ctor_get(v_opts_301_, 0);
v___x_305_ = ((lean_object*)(l_Lean_checkTraceOption___closed__1));
v___x_306_ = l_Lean_Name_append(v___x_305_, v_cls_302_);
v___x_307_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(v_inherited_300_, v_map_304_, v_hasTrace_303_, v___x_306_);
lean_dec(v___x_306_);
return v___x_307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkTraceOption___boxed(lean_object* v_inherited_308_, lean_object* v_opts_309_, lean_object* v_cls_310_){
_start:
{
uint8_t v_res_311_; lean_object* v_r_312_; 
v_res_311_ = l_Lean_checkTraceOption(v_inherited_308_, v_opts_309_, v_cls_310_);
lean_dec_ref(v_opts_309_);
lean_dec_ref(v_inherited_308_);
v_r_312_ = lean_box(v_res_311_);
return v_r_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__0(lean_object* v_toPure_313_, lean_object* v_cls_314_, lean_object* v_____do__lift_315_, lean_object* v_____do__lift_316_){
_start:
{
uint8_t v_hasTrace_317_; 
v_hasTrace_317_ = lean_ctor_get_uint8(v_____do__lift_316_, sizeof(void*)*1);
if (v_hasTrace_317_ == 0)
{
lean_object* v___x_318_; lean_object* v___x_319_; 
lean_dec(v_cls_314_);
v___x_318_ = lean_box(v_hasTrace_317_);
v___x_319_ = lean_apply_2(v_toPure_313_, lean_box(0), v___x_318_);
return v___x_319_;
}
else
{
lean_object* v_map_320_; lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v_map_320_ = lean_ctor_get(v_____do__lift_316_, 0);
v___x_321_ = ((lean_object*)(l_Lean_checkTraceOption___closed__1));
v___x_322_ = l_Lean_Name_append(v___x_321_, v_cls_314_);
v___x_323_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(v_____do__lift_315_, v_map_320_, v_hasTrace_317_, v___x_322_);
lean_dec(v___x_322_);
v___x_324_ = lean_box(v___x_323_);
v___x_325_ = lean_apply_2(v_toPure_313_, lean_box(0), v___x_324_);
return v___x_325_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__0___boxed(lean_object* v_toPure_326_, lean_object* v_cls_327_, lean_object* v_____do__lift_328_, lean_object* v_____do__lift_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_isTracingEnabledFor___redArg___lam__0(v_toPure_326_, v_cls_327_, v_____do__lift_328_, v_____do__lift_329_);
lean_dec_ref(v_____do__lift_329_);
lean_dec_ref(v_____do__lift_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg___lam__1(lean_object* v_inst_331_, lean_object* v_toPure_332_, lean_object* v_cls_333_, lean_object* v_toBind_334_, lean_object* v_____do__lift_335_){
_start:
{
lean_object* v_getOptionsUnrestricted_336_; lean_object* v___f_337_; lean_object* v___x_338_; 
v_getOptionsUnrestricted_336_ = lean_ctor_get(v_inst_331_, 1);
lean_inc(v_getOptionsUnrestricted_336_);
lean_dec_ref(v_inst_331_);
v___f_337_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_337_, 0, v_toPure_332_);
lean_closure_set(v___f_337_, 1, v_cls_333_);
lean_closure_set(v___f_337_, 2, v_____do__lift_335_);
v___x_338_ = lean_apply_4(v_toBind_334_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_336_, v___f_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor___redArg(lean_object* v_inst_339_, lean_object* v_inst_340_, lean_object* v_inst_341_, lean_object* v_cls_342_){
_start:
{
lean_object* v_toApplicative_343_; lean_object* v_toBind_344_; lean_object* v_getInheritedTraceOptions_345_; lean_object* v_toPure_346_; lean_object* v___f_347_; lean_object* v___x_348_; 
v_toApplicative_343_ = lean_ctor_get(v_inst_339_, 0);
lean_inc_ref(v_toApplicative_343_);
v_toBind_344_ = lean_ctor_get(v_inst_339_, 1);
lean_inc_n(v_toBind_344_, 2);
lean_dec_ref(v_inst_339_);
v_getInheritedTraceOptions_345_ = lean_ctor_get(v_inst_340_, 2);
lean_inc(v_getInheritedTraceOptions_345_);
lean_dec_ref(v_inst_340_);
v_toPure_346_ = lean_ctor_get(v_toApplicative_343_, 1);
lean_inc(v_toPure_346_);
lean_dec_ref(v_toApplicative_343_);
v___f_347_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_347_, 0, v_inst_341_);
lean_closure_set(v___f_347_, 1, v_toPure_346_);
lean_closure_set(v___f_347_, 2, v_cls_342_);
lean_closure_set(v___f_347_, 3, v_toBind_344_);
v___x_348_ = lean_apply_4(v_toBind_344_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_345_, v___f_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_isTracingEnabledFor(lean_object* v_m_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v_inst_352_, lean_object* v_cls_353_){
_start:
{
lean_object* v_toApplicative_354_; lean_object* v_toBind_355_; lean_object* v_getInheritedTraceOptions_356_; lean_object* v_toPure_357_; lean_object* v___f_358_; lean_object* v___x_359_; 
v_toApplicative_354_ = lean_ctor_get(v_inst_350_, 0);
lean_inc_ref(v_toApplicative_354_);
v_toBind_355_ = lean_ctor_get(v_inst_350_, 1);
lean_inc_n(v_toBind_355_, 2);
lean_dec_ref(v_inst_350_);
v_getInheritedTraceOptions_356_ = lean_ctor_get(v_inst_351_, 2);
lean_inc(v_getInheritedTraceOptions_356_);
lean_dec_ref(v_inst_351_);
v_toPure_357_ = lean_ctor_get(v_toApplicative_354_, 1);
lean_inc(v_toPure_357_);
lean_dec_ref(v_toApplicative_354_);
v___f_358_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_358_, 0, v_inst_352_);
lean_closure_set(v___f_358_, 1, v_toPure_357_);
lean_closure_set(v___f_358_, 2, v_cls_353_);
lean_closure_set(v___f_358_, 3, v_toBind_355_);
v___x_359_ = lean_apply_4(v_toBind_355_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_356_, v___f_358_);
return v___x_359_;
}
}
LEAN_EXPORT uint8_t lean_is_trace_class_enabled(lean_object* v_opts_360_, lean_object* v_cls_361_){
_start:
{
uint8_t v_hasTrace_363_; 
v_hasTrace_363_ = lean_ctor_get_uint8(v_opts_360_, sizeof(void*)*1);
if (v_hasTrace_363_ == 0)
{
lean_dec(v_cls_361_);
lean_dec_ref(v_opts_360_);
return v_hasTrace_363_;
}
else
{
lean_object* v_map_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; uint8_t v___x_369_; 
v_map_364_ = lean_ctor_get(v_opts_360_, 0);
lean_inc(v_map_364_);
lean_dec_ref(v_opts_360_);
v___x_365_ = l_Lean_inheritedTraceOptions;
v___x_366_ = lean_st_ref_get(v___x_365_);
v___x_367_ = ((lean_object*)(l_Lean_checkTraceOption___closed__1));
v___x_368_ = l_Lean_Name_append(v___x_367_, v_cls_361_);
v___x_369_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go___flat(v___x_366_, v_map_364_, v_hasTrace_363_, v___x_368_);
lean_dec(v___x_368_);
lean_dec(v_map_364_);
lean_dec(v___x_366_);
return v___x_369_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_isTracingEnabledForExport___boxed(lean_object* v_opts_370_, lean_object* v_cls_371_, lean_object* v_a_372_){
_start:
{
uint8_t v_res_373_; lean_object* v_r_374_; 
v_res_373_ = lean_is_trace_class_enabled(v_opts_370_, v_cls_371_);
v_r_374_ = lean_box(v_res_373_);
return v_r_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_getTraces___redArg___lam__0(lean_object* v_toPure_375_, lean_object* v_s_376_){
_start:
{
lean_object* v_traces_377_; lean_object* v___x_378_; 
v_traces_377_ = lean_ctor_get(v_s_376_, 0);
lean_inc_ref(v_traces_377_);
lean_dec_ref(v_s_376_);
v___x_378_ = lean_apply_2(v_toPure_375_, lean_box(0), v_traces_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_getTraces___redArg(lean_object* v_inst_379_, lean_object* v_inst_380_){
_start:
{
lean_object* v_toApplicative_381_; lean_object* v_toBind_382_; lean_object* v_getTraceState_383_; lean_object* v_toPure_384_; lean_object* v___f_385_; lean_object* v___x_386_; 
v_toApplicative_381_ = lean_ctor_get(v_inst_379_, 0);
lean_inc_ref(v_toApplicative_381_);
v_toBind_382_ = lean_ctor_get(v_inst_379_, 1);
lean_inc(v_toBind_382_);
lean_dec_ref(v_inst_379_);
v_getTraceState_383_ = lean_ctor_get(v_inst_380_, 1);
lean_inc(v_getTraceState_383_);
lean_dec_ref(v_inst_380_);
v_toPure_384_ = lean_ctor_get(v_toApplicative_381_, 1);
lean_inc(v_toPure_384_);
lean_dec_ref(v_toApplicative_381_);
v___f_385_ = lean_alloc_closure((void*)(l_Lean_getTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_385_, 0, v_toPure_384_);
v___x_386_ = lean_apply_4(v_toBind_382_, lean_box(0), lean_box(0), v_getTraceState_383_, v___f_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lean_getTraces(lean_object* v_m_387_, lean_object* v_inst_388_, lean_object* v_inst_389_){
_start:
{
lean_object* v_toApplicative_390_; lean_object* v_toBind_391_; lean_object* v_getTraceState_392_; lean_object* v_toPure_393_; lean_object* v___f_394_; lean_object* v___x_395_; 
v_toApplicative_390_ = lean_ctor_get(v_inst_388_, 0);
lean_inc_ref(v_toApplicative_390_);
v_toBind_391_ = lean_ctor_get(v_inst_388_, 1);
lean_inc(v_toBind_391_);
lean_dec_ref(v_inst_388_);
v_getTraceState_392_ = lean_ctor_get(v_inst_389_, 1);
lean_inc(v_getTraceState_392_);
lean_dec_ref(v_inst_389_);
v_toPure_393_ = lean_ctor_get(v_toApplicative_390_, 1);
lean_inc(v_toPure_393_);
lean_dec_ref(v_toApplicative_390_);
v___f_394_ = lean_alloc_closure((void*)(l_Lean_getTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_394_, 0, v_toPure_393_);
v___x_395_ = lean_apply_4(v_toBind_391_, lean_box(0), lean_box(0), v_getTraceState_392_, v___f_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_modifyTraces___redArg___lam__0(lean_object* v_f_396_, lean_object* v_s_397_){
_start:
{
uint64_t v_tid_398_; lean_object* v_traces_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_407_; 
v_tid_398_ = lean_ctor_get_uint64(v_s_397_, sizeof(void*)*1);
v_traces_399_ = lean_ctor_get(v_s_397_, 0);
v_isSharedCheck_407_ = !lean_is_exclusive(v_s_397_);
if (v_isSharedCheck_407_ == 0)
{
v___x_401_ = v_s_397_;
v_isShared_402_ = v_isSharedCheck_407_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_traces_399_);
lean_dec(v_s_397_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_407_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_403_; lean_object* v___x_405_; 
v___x_403_ = lean_apply_1(v_f_396_, v_traces_399_);
if (v_isShared_402_ == 0)
{
lean_ctor_set(v___x_401_, 0, v___x_403_);
v___x_405_ = v___x_401_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v___x_403_);
lean_ctor_set_uint64(v_reuseFailAlloc_406_, sizeof(void*)*1, v_tid_398_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
return v___x_405_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_modifyTraces___redArg(lean_object* v_inst_408_, lean_object* v_f_409_){
_start:
{
lean_object* v_modifyTraceState_410_; lean_object* v___f_411_; lean_object* v___x_412_; 
v_modifyTraceState_410_ = lean_ctor_get(v_inst_408_, 0);
lean_inc(v_modifyTraceState_410_);
lean_dec_ref(v_inst_408_);
v___f_411_ = lean_alloc_closure((void*)(l_Lean_modifyTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_411_, 0, v_f_409_);
v___x_412_ = lean_apply_1(v_modifyTraceState_410_, v___f_411_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_modifyTraces(lean_object* v_m_413_, lean_object* v_inst_414_, lean_object* v_f_415_){
_start:
{
lean_object* v_modifyTraceState_416_; lean_object* v___f_417_; lean_object* v___x_418_; 
v_modifyTraceState_416_ = lean_ctor_get(v_inst_414_, 0);
lean_inc(v_modifyTraceState_416_);
lean_dec_ref(v_inst_414_);
v___f_417_ = lean_alloc_closure((void*)(l_Lean_modifyTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_417_, 0, v_f_415_);
v___x_418_ = lean_apply_1(v_modifyTraceState_416_, v___f_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg___lam__0(lean_object* v_s_419_, lean_object* v_x_420_){
_start:
{
lean_inc_ref(v_s_419_);
return v_s_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg___lam__0___boxed(lean_object* v_s_421_, lean_object* v_x_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_setTraceState___redArg___lam__0(v_s_421_, v_x_422_);
lean_dec_ref(v_x_422_);
lean_dec_ref(v_s_421_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_setTraceState___redArg(lean_object* v_inst_424_, lean_object* v_s_425_){
_start:
{
lean_object* v_modifyTraceState_426_; lean_object* v___f_427_; lean_object* v___x_428_; 
v_modifyTraceState_426_ = lean_ctor_get(v_inst_424_, 0);
lean_inc(v_modifyTraceState_426_);
lean_dec_ref(v_inst_424_);
v___f_427_ = lean_alloc_closure((void*)(l_Lean_setTraceState___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_427_, 0, v_s_425_);
v___x_428_ = lean_apply_1(v_modifyTraceState_426_, v___f_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_setTraceState(lean_object* v_m_429_, lean_object* v_inst_430_, lean_object* v_s_431_){
_start:
{
lean_object* v_modifyTraceState_432_; lean_object* v___f_433_; lean_object* v___x_434_; 
v_modifyTraceState_432_ = lean_ctor_get(v_inst_430_, 0);
lean_inc(v_modifyTraceState_432_);
lean_dec_ref(v_inst_430_);
v___f_433_ = lean_alloc_closure((void*)(l_Lean_setTraceState___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_433_, 0, v_s_431_);
v___x_434_ = lean_apply_1(v_modifyTraceState_432_, v___f_433_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__0(lean_object* v_s_435_){
_start:
{
uint64_t v_tid_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_446_; 
v_tid_436_ = lean_ctor_get_uint64(v_s_435_, sizeof(void*)*1);
v_isSharedCheck_446_ = !lean_is_exclusive(v_s_435_);
if (v_isSharedCheck_446_ == 0)
{
lean_object* v_unused_447_; 
v_unused_447_ = lean_ctor_get(v_s_435_, 0);
lean_dec(v_unused_447_);
v___x_438_ = v_s_435_;
v_isShared_439_ = v_isSharedCheck_446_;
goto v_resetjp_437_;
}
else
{
lean_dec(v_s_435_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_446_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_440_ = lean_unsigned_to_nat(32u);
v___x_441_ = lean_mk_empty_array_with_capacity(v___x_440_);
lean_dec_ref(v___x_441_);
v___x_442_ = lean_obj_once(&l_Lean_instInhabitedTraceState_default___closed__1, &l_Lean_instInhabitedTraceState_default___closed__1_once, _init_l_Lean_instInhabitedTraceState_default___closed__1);
if (v_isShared_439_ == 0)
{
lean_ctor_set(v___x_438_, 0, v___x_442_);
v___x_444_ = v___x_438_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v___x_442_);
lean_ctor_set_uint64(v_reuseFailAlloc_445_, sizeof(void*)*1, v_tid_436_);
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
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__1(lean_object* v_toPure_448_, lean_object* v_oldTraces_449_, lean_object* v_____r_450_){
_start:
{
lean_object* v___x_451_; 
v___x_451_ = lean_apply_2(v_toPure_448_, lean_box(0), v_oldTraces_449_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__2(lean_object* v_toPure_452_, lean_object* v_modifyTraceState_453_, lean_object* v___f_454_, lean_object* v_toBind_455_, lean_object* v_oldTraces_456_){
_start:
{
lean_object* v___f_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v___f_457_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__1), 3, 2);
lean_closure_set(v___f_457_, 0, v_toPure_452_);
lean_closure_set(v___f_457_, 1, v_oldTraces_456_);
v___x_458_ = lean_apply_1(v_modifyTraceState_453_, v___f_454_);
v___x_459_ = lean_apply_4(v_toBind_455_, lean_box(0), lean_box(0), v___x_458_, v___f_457_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(lean_object* v_inst_461_, lean_object* v_inst_462_){
_start:
{
lean_object* v_toApplicative_463_; lean_object* v_toBind_464_; lean_object* v_modifyTraceState_465_; lean_object* v_getTraceState_466_; lean_object* v_toPure_467_; lean_object* v___f_468_; lean_object* v___f_469_; lean_object* v___f_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v_toApplicative_463_ = lean_ctor_get(v_inst_461_, 0);
lean_inc_ref(v_toApplicative_463_);
v_toBind_464_ = lean_ctor_get(v_inst_461_, 1);
lean_inc_n(v_toBind_464_, 3);
lean_dec_ref(v_inst_461_);
v_modifyTraceState_465_ = lean_ctor_get(v_inst_462_, 0);
lean_inc(v_modifyTraceState_465_);
v_getTraceState_466_ = lean_ctor_get(v_inst_462_, 1);
lean_inc(v_getTraceState_466_);
lean_dec_ref(v_inst_462_);
v_toPure_467_ = lean_ctor_get(v_toApplicative_463_, 1);
lean_inc_n(v_toPure_467_, 2);
lean_dec_ref(v_toApplicative_463_);
v___f_468_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___closed__0));
v___f_469_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg___lam__2), 5, 4);
lean_closure_set(v___f_469_, 0, v_toPure_467_);
lean_closure_set(v___f_469_, 1, v_modifyTraceState_465_);
lean_closure_set(v___f_469_, 2, v___f_468_);
lean_closure_set(v___f_469_, 3, v_toBind_464_);
v___f_470_ = lean_alloc_closure((void*)(l_Lean_getTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_470_, 0, v_toPure_467_);
v___x_471_ = lean_apply_4(v_toBind_464_, lean_box(0), lean_box(0), v_getTraceState_466_, v___f_470_);
v___x_472_ = lean_apply_4(v_toBind_464_, lean_box(0), lean_box(0), v___x_471_, v___f_469_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces(lean_object* v_m_473_, lean_object* v_inst_474_, lean_object* v_inst_475_){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(v_inst_474_, v_inst_475_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__0(lean_object* v_ref_477_, lean_object* v_msg_478_, lean_object* v_s_479_){
_start:
{
uint64_t v_tid_480_; lean_object* v_traces_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_490_; 
v_tid_480_ = lean_ctor_get_uint64(v_s_479_, sizeof(void*)*1);
v_traces_481_ = lean_ctor_get(v_s_479_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v_s_479_);
if (v_isSharedCheck_490_ == 0)
{
v___x_483_ = v_s_479_;
v_isShared_484_ = v_isSharedCheck_490_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_traces_481_);
lean_dec(v_s_479_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_490_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_488_; 
v___x_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_485_, 0, v_ref_477_);
lean_ctor_set(v___x_485_, 1, v_msg_478_);
v___x_486_ = l_Lean_PersistentArray_push___redArg(v_traces_481_, v___x_485_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v___x_486_);
v___x_488_ = v___x_483_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v___x_486_);
lean_ctor_set_uint64(v_reuseFailAlloc_489_, sizeof(void*)*1, v_tid_480_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__1(lean_object* v_inst_491_, lean_object* v_ref_492_, lean_object* v_msg_493_){
_start:
{
lean_object* v_modifyTraceState_494_; lean_object* v___f_495_; lean_object* v___x_496_; 
v_modifyTraceState_494_ = lean_ctor_get(v_inst_491_, 0);
lean_inc(v_modifyTraceState_494_);
lean_dec_ref(v_inst_491_);
v___f_495_ = lean_alloc_closure((void*)(l_Lean_addRawTrace___redArg___lam__0), 3, 2);
lean_closure_set(v___f_495_, 0, v_ref_492_);
lean_closure_set(v___f_495_, 1, v_msg_493_);
v___x_496_ = lean_apply_1(v_modifyTraceState_494_, v___f_495_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg___lam__2(lean_object* v_inst_497_, lean_object* v_inst_498_, lean_object* v_msg_499_, lean_object* v_toBind_500_, lean_object* v_ref_501_){
_start:
{
lean_object* v___f_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___f_502_ = lean_alloc_closure((void*)(l_Lean_addRawTrace___redArg___lam__1), 3, 2);
lean_closure_set(v___f_502_, 0, v_inst_497_);
lean_closure_set(v___f_502_, 1, v_ref_501_);
v___x_503_ = lean_apply_1(v_inst_498_, v_msg_499_);
v___x_504_ = lean_apply_4(v_toBind_500_, lean_box(0), lean_box(0), v___x_503_, v___f_502_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_addRawTrace___redArg(lean_object* v_inst_505_, lean_object* v_inst_506_, lean_object* v_inst_507_, lean_object* v_inst_508_, lean_object* v_msg_509_){
_start:
{
lean_object* v_toBind_510_; lean_object* v_getRef_511_; lean_object* v___f_512_; lean_object* v___x_513_; 
v_toBind_510_ = lean_ctor_get(v_inst_505_, 1);
lean_inc_n(v_toBind_510_, 2);
lean_dec_ref(v_inst_505_);
v_getRef_511_ = lean_ctor_get(v_inst_507_, 0);
lean_inc(v_getRef_511_);
lean_dec_ref(v_inst_507_);
v___f_512_ = lean_alloc_closure((void*)(l_Lean_addRawTrace___redArg___lam__2), 5, 4);
lean_closure_set(v___f_512_, 0, v_inst_506_);
lean_closure_set(v___f_512_, 1, v_inst_508_);
lean_closure_set(v___f_512_, 2, v_msg_509_);
lean_closure_set(v___f_512_, 3, v_toBind_510_);
v___x_513_ = lean_apply_4(v_toBind_510_, lean_box(0), lean_box(0), v_getRef_511_, v___f_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_addRawTrace(lean_object* v_m_514_, lean_object* v_inst_515_, lean_object* v_inst_516_, lean_object* v_inst_517_, lean_object* v_inst_518_, lean_object* v_msg_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = l_Lean_addRawTrace___redArg(v_inst_515_, v_inst_516_, v_inst_517_, v_inst_518_, v_msg_519_);
return v___x_520_;
}
}
static double _init_l_Lean_addTrace___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_521_; double v___x_522_; 
v___x_521_ = lean_unsigned_to_nat(0u);
v___x_522_ = lean_float_of_nat(v___x_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__0(lean_object* v_cls_526_, lean_object* v_msg_527_, lean_object* v_ref_528_, lean_object* v_s_529_){
_start:
{
uint64_t v_tid_530_; lean_object* v_traces_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_547_; 
v_tid_530_ = lean_ctor_get_uint64(v_s_529_, sizeof(void*)*1);
v_traces_531_ = lean_ctor_get(v_s_529_, 0);
v_isSharedCheck_547_ = !lean_is_exclusive(v_s_529_);
if (v_isSharedCheck_547_ == 0)
{
v___x_533_ = v_s_529_;
v_isShared_534_ = v_isSharedCheck_547_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_traces_531_);
lean_dec(v_s_529_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_547_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_535_; double v___x_536_; uint8_t v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_545_; 
v___x_535_ = lean_box(0);
v___x_536_ = lean_float_once(&l_Lean_addTrace___redArg___lam__0___closed__0, &l_Lean_addTrace___redArg___lam__0___closed__0_once, _init_l_Lean_addTrace___redArg___lam__0___closed__0);
v___x_537_ = 0;
v___x_538_ = ((lean_object*)(l_Lean_addTrace___redArg___lam__0___closed__1));
v___x_539_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_539_, 0, v_cls_526_);
lean_ctor_set(v___x_539_, 1, v___x_535_);
lean_ctor_set(v___x_539_, 2, v___x_538_);
lean_ctor_set_float(v___x_539_, sizeof(void*)*3, v___x_536_);
lean_ctor_set_float(v___x_539_, sizeof(void*)*3 + 8, v___x_536_);
lean_ctor_set_uint8(v___x_539_, sizeof(void*)*3 + 16, v___x_537_);
v___x_540_ = ((lean_object*)(l_Lean_addTrace___redArg___lam__0___closed__2));
v___x_541_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_541_, 0, v___x_539_);
lean_ctor_set(v___x_541_, 1, v_msg_527_);
lean_ctor_set(v___x_541_, 2, v___x_540_);
v___x_542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_542_, 0, v_ref_528_);
lean_ctor_set(v___x_542_, 1, v___x_541_);
v___x_543_ = l_Lean_PersistentArray_push___redArg(v_traces_531_, v___x_542_);
if (v_isShared_534_ == 0)
{
lean_ctor_set(v___x_533_, 0, v___x_543_);
v___x_545_ = v___x_533_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v___x_543_);
lean_ctor_set_uint64(v_reuseFailAlloc_546_, sizeof(void*)*1, v_tid_530_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
return v___x_545_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__1(lean_object* v_inst_548_, lean_object* v_cls_549_, lean_object* v_ref_550_, lean_object* v_msg_551_){
_start:
{
lean_object* v_modifyTraceState_552_; lean_object* v___f_553_; lean_object* v___x_554_; 
v_modifyTraceState_552_ = lean_ctor_get(v_inst_548_, 0);
lean_inc(v_modifyTraceState_552_);
lean_dec_ref(v_inst_548_);
v___f_553_ = lean_alloc_closure((void*)(l_Lean_addTrace___redArg___lam__0), 4, 3);
lean_closure_set(v___f_553_, 0, v_cls_549_);
lean_closure_set(v___f_553_, 1, v_msg_551_);
lean_closure_set(v___f_553_, 2, v_ref_550_);
v___x_554_ = lean_apply_1(v_modifyTraceState_552_, v___f_553_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg___lam__2(lean_object* v_inst_555_, lean_object* v_cls_556_, lean_object* v_inst_557_, lean_object* v_msg_558_, lean_object* v_toBind_559_, lean_object* v_ref_560_){
_start:
{
lean_object* v___f_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___f_561_ = lean_alloc_closure((void*)(l_Lean_addTrace___redArg___lam__1), 4, 3);
lean_closure_set(v___f_561_, 0, v_inst_555_);
lean_closure_set(v___f_561_, 1, v_cls_556_);
lean_closure_set(v___f_561_, 2, v_ref_560_);
v___x_562_ = lean_apply_1(v_inst_557_, v_msg_558_);
v___x_563_ = lean_apply_4(v_toBind_559_, lean_box(0), lean_box(0), v___x_562_, v___f_561_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___redArg(lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_inst_566_, lean_object* v_inst_567_, lean_object* v_cls_568_, lean_object* v_msg_569_){
_start:
{
lean_object* v_toBind_570_; lean_object* v_getRef_571_; lean_object* v___f_572_; lean_object* v___x_573_; 
v_toBind_570_ = lean_ctor_get(v_inst_564_, 1);
lean_inc_n(v_toBind_570_, 2);
lean_dec_ref(v_inst_564_);
v_getRef_571_ = lean_ctor_get(v_inst_566_, 0);
lean_inc(v_getRef_571_);
lean_dec_ref(v_inst_566_);
v___f_572_ = lean_alloc_closure((void*)(l_Lean_addTrace___redArg___lam__2), 6, 5);
lean_closure_set(v___f_572_, 0, v_inst_565_);
lean_closure_set(v___f_572_, 1, v_cls_568_);
lean_closure_set(v___f_572_, 2, v_inst_567_);
lean_closure_set(v___f_572_, 3, v_msg_569_);
lean_closure_set(v___f_572_, 4, v_toBind_570_);
v___x_573_ = lean_apply_4(v_toBind_570_, lean_box(0), lean_box(0), v_getRef_571_, v___f_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace(lean_object* v_m_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_inst_577_, lean_object* v_inst_578_, lean_object* v_cls_579_, lean_object* v_msg_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Lean_addTrace___redArg(v_inst_575_, v_inst_576_, v_inst_577_, v_inst_578_, v_cls_579_, v_msg_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_trace___redArg___lam__0(lean_object* v_toPure_582_, lean_object* v_msg_583_, lean_object* v_inst_584_, lean_object* v_inst_585_, lean_object* v_inst_586_, lean_object* v_inst_587_, lean_object* v_cls_588_, uint8_t v_____do__lift_589_){
_start:
{
if (v_____do__lift_589_ == 0)
{
lean_object* v___x_590_; lean_object* v___x_591_; 
lean_dec(v_cls_588_);
lean_dec(v_inst_587_);
lean_dec_ref(v_inst_586_);
lean_dec_ref(v_inst_585_);
lean_dec_ref(v_inst_584_);
lean_dec_ref(v_msg_583_);
v___x_590_ = lean_box(0);
v___x_591_ = lean_apply_2(v_toPure_582_, lean_box(0), v___x_590_);
return v___x_591_;
}
else
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
lean_dec(v_toPure_582_);
v___x_592_ = lean_box(0);
v___x_593_ = lean_apply_1(v_msg_583_, v___x_592_);
v___x_594_ = l_Lean_addTrace___redArg(v_inst_584_, v_inst_585_, v_inst_586_, v_inst_587_, v_cls_588_, v___x_593_);
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_trace___redArg___lam__0___boxed(lean_object* v_toPure_595_, lean_object* v_msg_596_, lean_object* v_inst_597_, lean_object* v_inst_598_, lean_object* v_inst_599_, lean_object* v_inst_600_, lean_object* v_cls_601_, lean_object* v_____do__lift_602_){
_start:
{
uint8_t v_____do__lift_127__boxed_603_; lean_object* v_res_604_; 
v_____do__lift_127__boxed_603_ = lean_unbox(v_____do__lift_602_);
v_res_604_ = l_Lean_trace___redArg___lam__0(v_toPure_595_, v_msg_596_, v_inst_597_, v_inst_598_, v_inst_599_, v_inst_600_, v_cls_601_, v_____do__lift_127__boxed_603_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_trace___redArg(lean_object* v_inst_605_, lean_object* v_inst_606_, lean_object* v_inst_607_, lean_object* v_inst_608_, lean_object* v_inst_609_, lean_object* v_cls_610_, lean_object* v_msg_611_){
_start:
{
lean_object* v_toApplicative_612_; lean_object* v_toBind_613_; lean_object* v_getInheritedTraceOptions_614_; lean_object* v_toPure_615_; lean_object* v___f_616_; lean_object* v___f_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v_toApplicative_612_ = lean_ctor_get(v_inst_605_, 0);
v_toBind_613_ = lean_ctor_get(v_inst_605_, 1);
lean_inc_n(v_toBind_613_, 3);
v_getInheritedTraceOptions_614_ = lean_ctor_get(v_inst_606_, 2);
lean_inc(v_getInheritedTraceOptions_614_);
v_toPure_615_ = lean_ctor_get(v_toApplicative_612_, 1);
lean_inc_n(v_toPure_615_, 2);
lean_inc(v_cls_610_);
v___f_616_ = lean_alloc_closure((void*)(l_Lean_trace___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_616_, 0, v_toPure_615_);
lean_closure_set(v___f_616_, 1, v_msg_611_);
lean_closure_set(v___f_616_, 2, v_inst_605_);
lean_closure_set(v___f_616_, 3, v_inst_606_);
lean_closure_set(v___f_616_, 4, v_inst_607_);
lean_closure_set(v___f_616_, 5, v_inst_608_);
lean_closure_set(v___f_616_, 6, v_cls_610_);
v___f_617_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_617_, 0, v_inst_609_);
lean_closure_set(v___f_617_, 1, v_toPure_615_);
lean_closure_set(v___f_617_, 2, v_cls_610_);
lean_closure_set(v___f_617_, 3, v_toBind_613_);
v___x_618_ = lean_apply_4(v_toBind_613_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_614_, v___f_617_);
v___x_619_ = lean_apply_4(v_toBind_613_, lean_box(0), lean_box(0), v___x_618_, v___f_616_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_trace(lean_object* v_m_620_, lean_object* v_inst_621_, lean_object* v_inst_622_, lean_object* v_inst_623_, lean_object* v_inst_624_, lean_object* v_inst_625_, lean_object* v_cls_626_, lean_object* v_msg_627_){
_start:
{
lean_object* v_toApplicative_628_; lean_object* v_toBind_629_; lean_object* v_getInheritedTraceOptions_630_; lean_object* v_toPure_631_; lean_object* v___f_632_; lean_object* v___f_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v_toApplicative_628_ = lean_ctor_get(v_inst_621_, 0);
v_toBind_629_ = lean_ctor_get(v_inst_621_, 1);
lean_inc_n(v_toBind_629_, 3);
v_getInheritedTraceOptions_630_ = lean_ctor_get(v_inst_622_, 2);
lean_inc(v_getInheritedTraceOptions_630_);
v_toPure_631_ = lean_ctor_get(v_toApplicative_628_, 1);
lean_inc_n(v_toPure_631_, 2);
lean_inc(v_cls_626_);
v___f_632_ = lean_alloc_closure((void*)(l_Lean_trace___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_632_, 0, v_toPure_631_);
lean_closure_set(v___f_632_, 1, v_msg_627_);
lean_closure_set(v___f_632_, 2, v_inst_621_);
lean_closure_set(v___f_632_, 3, v_inst_622_);
lean_closure_set(v___f_632_, 4, v_inst_623_);
lean_closure_set(v___f_632_, 5, v_inst_624_);
lean_closure_set(v___f_632_, 6, v_cls_626_);
v___f_633_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_633_, 0, v_inst_625_);
lean_closure_set(v___f_633_, 1, v_toPure_631_);
lean_closure_set(v___f_633_, 2, v_cls_626_);
lean_closure_set(v___f_633_, 3, v_toBind_629_);
v___x_634_ = lean_apply_4(v_toBind_629_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_630_, v___f_633_);
v___x_635_ = lean_apply_4(v_toBind_629_, lean_box(0), lean_box(0), v___x_634_, v___f_632_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__0(lean_object* v_inst_636_, lean_object* v_inst_637_, lean_object* v_inst_638_, lean_object* v_inst_639_, lean_object* v_cls_640_, lean_object* v_msg_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Lean_addTrace___redArg(v_inst_636_, v_inst_637_, v_inst_638_, v_inst_639_, v_cls_640_, v_msg_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__1(lean_object* v_toPure_643_, lean_object* v_toBind_644_, lean_object* v_mkMsg_645_, lean_object* v___f_646_, uint8_t v_____do__lift_647_){
_start:
{
if (v_____do__lift_647_ == 0)
{
lean_object* v___x_648_; lean_object* v___x_649_; 
lean_dec(v___f_646_);
lean_dec(v_mkMsg_645_);
lean_dec(v_toBind_644_);
v___x_648_ = lean_box(0);
v___x_649_ = lean_apply_2(v_toPure_643_, lean_box(0), v___x_648_);
return v___x_649_;
}
else
{
lean_object* v___x_650_; 
lean_dec(v_toPure_643_);
v___x_650_ = lean_apply_4(v_toBind_644_, lean_box(0), lean_box(0), v_mkMsg_645_, v___f_646_);
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_traceM___redArg___lam__1___boxed(lean_object* v_toPure_651_, lean_object* v_toBind_652_, lean_object* v_mkMsg_653_, lean_object* v___f_654_, lean_object* v_____do__lift_655_){
_start:
{
uint8_t v_____do__lift_133__boxed_656_; lean_object* v_res_657_; 
v_____do__lift_133__boxed_656_ = lean_unbox(v_____do__lift_655_);
v_res_657_ = l_Lean_traceM___redArg___lam__1(v_toPure_651_, v_toBind_652_, v_mkMsg_653_, v___f_654_, v_____do__lift_133__boxed_656_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_traceM___redArg(lean_object* v_inst_658_, lean_object* v_inst_659_, lean_object* v_inst_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_cls_663_, lean_object* v_mkMsg_664_){
_start:
{
lean_object* v_toApplicative_665_; lean_object* v_toBind_666_; lean_object* v_getInheritedTraceOptions_667_; lean_object* v_toPure_668_; lean_object* v___f_669_; lean_object* v___f_670_; lean_object* v___f_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v_toApplicative_665_ = lean_ctor_get(v_inst_658_, 0);
v_toBind_666_ = lean_ctor_get(v_inst_658_, 1);
lean_inc_n(v_toBind_666_, 4);
v_getInheritedTraceOptions_667_ = lean_ctor_get(v_inst_659_, 2);
lean_inc(v_getInheritedTraceOptions_667_);
v_toPure_668_ = lean_ctor_get(v_toApplicative_665_, 1);
lean_inc_n(v_toPure_668_, 2);
lean_inc(v_cls_663_);
v___f_669_ = lean_alloc_closure((void*)(l_Lean_traceM___redArg___lam__0), 6, 5);
lean_closure_set(v___f_669_, 0, v_inst_658_);
lean_closure_set(v___f_669_, 1, v_inst_659_);
lean_closure_set(v___f_669_, 2, v_inst_660_);
lean_closure_set(v___f_669_, 3, v_inst_661_);
lean_closure_set(v___f_669_, 4, v_cls_663_);
v___f_670_ = lean_alloc_closure((void*)(l_Lean_traceM___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_670_, 0, v_toPure_668_);
lean_closure_set(v___f_670_, 1, v_toBind_666_);
lean_closure_set(v___f_670_, 2, v_mkMsg_664_);
lean_closure_set(v___f_670_, 3, v___f_669_);
v___f_671_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_671_, 0, v_inst_662_);
lean_closure_set(v___f_671_, 1, v_toPure_668_);
lean_closure_set(v___f_671_, 2, v_cls_663_);
lean_closure_set(v___f_671_, 3, v_toBind_666_);
v___x_672_ = lean_apply_4(v_toBind_666_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_667_, v___f_671_);
v___x_673_ = lean_apply_4(v_toBind_666_, lean_box(0), lean_box(0), v___x_672_, v___f_670_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Lean_traceM(lean_object* v_m_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_inst_678_, lean_object* v_inst_679_, lean_object* v_cls_680_, lean_object* v_mkMsg_681_){
_start:
{
lean_object* v_toApplicative_682_; lean_object* v_toBind_683_; lean_object* v_getInheritedTraceOptions_684_; lean_object* v_toPure_685_; lean_object* v___f_686_; lean_object* v___f_687_; lean_object* v___f_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_toApplicative_682_ = lean_ctor_get(v_inst_675_, 0);
v_toBind_683_ = lean_ctor_get(v_inst_675_, 1);
lean_inc_n(v_toBind_683_, 4);
v_getInheritedTraceOptions_684_ = lean_ctor_get(v_inst_676_, 2);
lean_inc(v_getInheritedTraceOptions_684_);
v_toPure_685_ = lean_ctor_get(v_toApplicative_682_, 1);
lean_inc_n(v_toPure_685_, 2);
lean_inc(v_cls_680_);
v___f_686_ = lean_alloc_closure((void*)(l_Lean_traceM___redArg___lam__0), 6, 5);
lean_closure_set(v___f_686_, 0, v_inst_675_);
lean_closure_set(v___f_686_, 1, v_inst_676_);
lean_closure_set(v___f_686_, 2, v_inst_677_);
lean_closure_set(v___f_686_, 3, v_inst_678_);
lean_closure_set(v___f_686_, 4, v_cls_680_);
v___f_687_ = lean_alloc_closure((void*)(l_Lean_traceM___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_687_, 0, v_toPure_685_);
lean_closure_set(v___f_687_, 1, v_toBind_683_);
lean_closure_set(v___f_687_, 2, v_mkMsg_681_);
lean_closure_set(v___f_687_, 3, v___f_686_);
v___f_688_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__1), 5, 4);
lean_closure_set(v___f_688_, 0, v_inst_679_);
lean_closure_set(v___f_688_, 1, v_toPure_685_);
lean_closure_set(v___f_688_, 2, v_cls_680_);
lean_closure_set(v___f_688_, 3, v_toBind_683_);
v___x_689_ = lean_apply_4(v_toBind_683_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_684_, v___f_688_);
v___x_690_ = lean_apply_4(v_toBind_683_, lean_box(0), lean_box(0), v___x_689_, v___f_687_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1(lean_object* v_x_691_){
_start:
{
lean_object* v_msg_692_; 
v_msg_692_ = lean_ctor_get(v_x_691_, 1);
lean_inc_ref(v_msg_692_);
return v_msg_692_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1___boxed(lean_object* v_x_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__1(v_x_693_);
lean_dec_ref(v_x_693_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__0(lean_object* v_ref_695_, lean_object* v_msg_696_, lean_object* v_oldTraces_697_, lean_object* v_s_698_){
_start:
{
uint64_t v_tid_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_708_; 
v_tid_699_ = lean_ctor_get_uint64(v_s_698_, sizeof(void*)*1);
v_isSharedCheck_708_ = !lean_is_exclusive(v_s_698_);
if (v_isSharedCheck_708_ == 0)
{
lean_object* v_unused_709_; 
v_unused_709_ = lean_ctor_get(v_s_698_, 0);
lean_dec(v_unused_709_);
v___x_701_ = v_s_698_;
v_isShared_702_ = v_isSharedCheck_708_;
goto v_resetjp_700_;
}
else
{
lean_dec(v_s_698_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_708_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_706_; 
v___x_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_703_, 0, v_ref_695_);
lean_ctor_set(v___x_703_, 1, v_msg_696_);
v___x_704_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_697_, v___x_703_);
if (v_isShared_702_ == 0)
{
lean_ctor_set(v___x_701_, 0, v___x_704_);
v___x_706_ = v___x_701_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v___x_704_);
lean_ctor_set_uint64(v_reuseFailAlloc_707_, sizeof(void*)*1, v_tid_699_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__2(lean_object* v_ref_710_, lean_object* v_oldTraces_711_, lean_object* v_modifyTraceState_712_, lean_object* v_msg_713_){
_start:
{
lean_object* v___f_714_; lean_object* v___x_715_; 
v___f_714_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__0), 4, 3);
lean_closure_set(v___f_714_, 0, v_ref_710_);
lean_closure_set(v___f_714_, 1, v_msg_713_);
lean_closure_set(v___f_714_, 2, v_oldTraces_711_);
v___x_715_ = lean_apply_1(v_modifyTraceState_712_, v___f_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3(lean_object* v___f_735_, lean_object* v_data_736_, lean_object* v_msg_737_, lean_object* v_inst_738_, lean_object* v_toBind_739_, lean_object* v___f_740_, lean_object* v_____do__lift_741_){
_start:
{
lean_object* v___x_742_; lean_object* v___x_743_; size_t v_sz_744_; size_t v___x_745_; lean_object* v___x_746_; lean_object* v_msg_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v___x_742_ = l_Lean_PersistentArray_toArray___redArg(v_____do__lift_741_);
v___x_743_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__9));
v_sz_744_ = lean_array_size(v___x_742_);
v___x_745_ = ((size_t)0ULL);
v___x_746_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_743_, v___f_735_, v_sz_744_, v___x_745_, v___x_742_);
v_msg_747_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_747_, 0, v_data_736_);
lean_ctor_set(v_msg_747_, 1, v_msg_737_);
lean_ctor_set(v_msg_747_, 2, v___x_746_);
v___x_748_ = lean_apply_1(v_inst_738_, v_msg_747_);
v___x_749_ = lean_apply_4(v_toBind_739_, lean_box(0), lean_box(0), v___x_748_, v___f_740_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___boxed(lean_object* v___f_750_, lean_object* v_data_751_, lean_object* v_msg_752_, lean_object* v_inst_753_, lean_object* v_toBind_754_, lean_object* v___f_755_, lean_object* v_____do__lift_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3(v___f_750_, v_data_751_, v_msg_752_, v_inst_753_, v_toBind_754_, v___f_755_, v_____do__lift_756_);
lean_dec_ref(v_____do__lift_756_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4(lean_object* v_ref_758_, lean_object* v_withRef_759_, lean_object* v___x_760_, lean_object* v_oldRef_761_){
_start:
{
lean_object* v_ref_762_; lean_object* v___x_763_; 
v_ref_762_ = l_Lean_replaceRef(v_ref_758_, v_oldRef_761_);
v___x_763_ = lean_apply_3(v_withRef_759_, lean_box(0), v_ref_762_, v___x_760_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4___boxed(lean_object* v_ref_764_, lean_object* v_withRef_765_, lean_object* v___x_766_, lean_object* v_oldRef_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4(v_ref_764_, v_withRef_765_, v___x_766_, v_oldRef_767_);
lean_dec(v_oldRef_767_);
lean_dec(v_ref_764_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg(lean_object* v_inst_770_, lean_object* v_inst_771_, lean_object* v_inst_772_, lean_object* v_inst_773_, lean_object* v_oldTraces_774_, lean_object* v_data_775_, lean_object* v_ref_776_, lean_object* v_msg_777_){
_start:
{
lean_object* v_toApplicative_778_; lean_object* v_toBind_779_; lean_object* v_modifyTraceState_780_; lean_object* v_getTraceState_781_; lean_object* v_toPure_782_; lean_object* v_getRef_783_; lean_object* v_withRef_784_; lean_object* v___f_785_; lean_object* v___x_786_; lean_object* v___f_787_; lean_object* v___f_788_; lean_object* v___f_789_; lean_object* v___x_790_; lean_object* v___f_791_; lean_object* v___x_792_; 
v_toApplicative_778_ = lean_ctor_get(v_inst_770_, 0);
lean_inc_ref(v_toApplicative_778_);
v_toBind_779_ = lean_ctor_get(v_inst_770_, 1);
lean_inc_n(v_toBind_779_, 4);
lean_dec_ref(v_inst_770_);
v_modifyTraceState_780_ = lean_ctor_get(v_inst_771_, 0);
lean_inc(v_modifyTraceState_780_);
v_getTraceState_781_ = lean_ctor_get(v_inst_771_, 1);
lean_inc(v_getTraceState_781_);
lean_dec_ref(v_inst_771_);
v_toPure_782_ = lean_ctor_get(v_toApplicative_778_, 1);
lean_inc(v_toPure_782_);
lean_dec_ref(v_toApplicative_778_);
v_getRef_783_ = lean_ctor_get(v_inst_772_, 0);
lean_inc(v_getRef_783_);
v_withRef_784_ = lean_ctor_get(v_inst_772_, 1);
lean_inc(v_withRef_784_);
lean_dec_ref(v_inst_772_);
v___f_785_ = lean_alloc_closure((void*)(l_Lean_getTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_785_, 0, v_toPure_782_);
v___x_786_ = lean_apply_4(v_toBind_779_, lean_box(0), lean_box(0), v_getTraceState_781_, v___f_785_);
v___f_787_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___closed__0));
lean_inc(v_ref_776_);
v___f_788_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__2), 4, 3);
lean_closure_set(v___f_788_, 0, v_ref_776_);
lean_closure_set(v___f_788_, 1, v_oldTraces_774_);
lean_closure_set(v___f_788_, 2, v_modifyTraceState_780_);
v___f_789_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___boxed), 7, 6);
lean_closure_set(v___f_789_, 0, v___f_787_);
lean_closure_set(v___f_789_, 1, v_data_775_);
lean_closure_set(v___f_789_, 2, v_msg_777_);
lean_closure_set(v___f_789_, 3, v_inst_773_);
lean_closure_set(v___f_789_, 4, v_toBind_779_);
lean_closure_set(v___f_789_, 5, v___f_788_);
v___x_790_ = lean_apply_4(v_toBind_779_, lean_box(0), lean_box(0), v___x_786_, v___f_789_);
v___f_791_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4___boxed), 4, 3);
lean_closure_set(v___f_791_, 0, v_ref_776_);
lean_closure_set(v___f_791_, 1, v_withRef_784_);
lean_closure_set(v___f_791_, 2, v___x_790_);
v___x_792_ = lean_apply_4(v_toBind_779_, lean_box(0), lean_box(0), v_getRef_783_, v___f_791_);
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode(lean_object* v_m_793_, lean_object* v_inst_794_, lean_object* v_inst_795_, lean_object* v_inst_796_, lean_object* v_inst_797_, lean_object* v_oldTraces_798_, lean_object* v_data_799_, lean_object* v_ref_800_, lean_object* v_msg_801_){
_start:
{
lean_object* v___x_802_; 
v___x_802_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg(v_inst_794_, v_inst_795_, v_inst_796_, v_inst_797_, v_oldTraces_798_, v_data_799_, v_ref_800_, v_msg_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(lean_object* v_name_803_, lean_object* v_decl_804_, lean_object* v_ref_805_){
_start:
{
lean_object* v_defValue_807_; lean_object* v_descr_808_; lean_object* v_deprecation_x3f_809_; lean_object* v___x_810_; uint8_t v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v_defValue_807_ = lean_ctor_get(v_decl_804_, 0);
v_descr_808_ = lean_ctor_get(v_decl_804_, 1);
v_deprecation_x3f_809_ = lean_ctor_get(v_decl_804_, 2);
v___x_810_ = lean_alloc_ctor(1, 0, 1);
v___x_811_ = lean_unbox(v_defValue_807_);
lean_ctor_set_uint8(v___x_810_, 0, v___x_811_);
lean_inc(v_deprecation_x3f_809_);
lean_inc_ref(v_descr_808_);
lean_inc_n(v_name_803_, 2);
v___x_812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_812_, 0, v_name_803_);
lean_ctor_set(v___x_812_, 1, v_ref_805_);
lean_ctor_set(v___x_812_, 2, v___x_810_);
lean_ctor_set(v___x_812_, 3, v_descr_808_);
lean_ctor_set(v___x_812_, 4, v_deprecation_x3f_809_);
v___x_813_ = lean_register_option(v_name_803_, v___x_812_);
if (lean_obj_tag(v___x_813_) == 0)
{
lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_821_; 
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_821_ == 0)
{
lean_object* v_unused_822_; 
v_unused_822_ = lean_ctor_get(v___x_813_, 0);
lean_dec(v_unused_822_);
v___x_815_ = v___x_813_;
v_isShared_816_ = v_isSharedCheck_821_;
goto v_resetjp_814_;
}
else
{
lean_dec(v___x_813_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_821_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___x_817_; lean_object* v___x_819_; 
lean_inc(v_defValue_807_);
v___x_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_817_, 0, v_name_803_);
lean_ctor_set(v___x_817_, 1, v_defValue_807_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 0, v___x_817_);
v___x_819_ = v___x_815_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_817_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
else
{
lean_object* v_a_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_830_; 
lean_dec(v_name_803_);
v_a_823_ = lean_ctor_get(v___x_813_, 0);
v_isSharedCheck_830_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_830_ == 0)
{
v___x_825_ = v___x_813_;
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_a_823_);
lean_dec(v___x_813_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_830_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_828_; 
if (v_isShared_826_ == 0)
{
v___x_828_ = v___x_825_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v_a_823_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_831_, lean_object* v_decl_832_, lean_object* v_ref_833_, lean_object* v_a_834_){
_start:
{
lean_object* v_res_835_; 
v_res_835_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(v_name_831_, v_decl_832_, v_ref_833_);
lean_dec_ref(v_decl_832_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_851_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_));
v___x_852_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_));
v___x_853_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_));
v___x_854_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(v___x_851_, v___x_852_, v___x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4____boxed(lean_object* v_a_855_){
_start:
{
lean_object* v_res_856_; 
v_res_856_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_();
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0(lean_object* v_name_857_, lean_object* v_decl_858_, lean_object* v_ref_859_){
_start:
{
lean_object* v_defValue_861_; lean_object* v_descr_862_; lean_object* v_deprecation_x3f_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v_defValue_861_ = lean_ctor_get(v_decl_858_, 0);
v_descr_862_ = lean_ctor_get(v_decl_858_, 1);
v_deprecation_x3f_863_ = lean_ctor_get(v_decl_858_, 2);
lean_inc(v_defValue_861_);
v___x_864_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_864_, 0, v_defValue_861_);
lean_inc(v_deprecation_x3f_863_);
lean_inc_ref(v_descr_862_);
lean_inc_n(v_name_857_, 2);
v___x_865_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_865_, 0, v_name_857_);
lean_ctor_set(v___x_865_, 1, v_ref_859_);
lean_ctor_set(v___x_865_, 2, v___x_864_);
lean_ctor_set(v___x_865_, 3, v_descr_862_);
lean_ctor_set(v___x_865_, 4, v_deprecation_x3f_863_);
v___x_866_ = lean_register_option(v_name_857_, v___x_865_);
if (lean_obj_tag(v___x_866_) == 0)
{
lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_874_; 
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_874_ == 0)
{
lean_object* v_unused_875_; 
v_unused_875_ = lean_ctor_get(v___x_866_, 0);
lean_dec(v_unused_875_);
v___x_868_ = v___x_866_;
v_isShared_869_ = v_isSharedCheck_874_;
goto v_resetjp_867_;
}
else
{
lean_dec(v___x_866_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_874_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_870_; lean_object* v___x_872_; 
lean_inc(v_defValue_861_);
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v_name_857_);
lean_ctor_set(v___x_870_, 1, v_defValue_861_);
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 0, v___x_870_);
v___x_872_ = v___x_868_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v___x_870_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
else
{
lean_object* v_a_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_883_; 
lean_dec(v_name_857_);
v_a_876_ = lean_ctor_get(v___x_866_, 0);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_883_ == 0)
{
v___x_878_ = v___x_866_;
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_a_876_);
lean_dec(v___x_866_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_881_; 
if (v_isShared_879_ == 0)
{
v___x_881_ = v___x_878_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_a_876_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
return v___x_881_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_884_, lean_object* v_decl_885_, lean_object* v_ref_886_, lean_object* v_a_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0(v_name_884_, v_decl_885_, v_ref_886_);
lean_dec_ref(v_decl_885_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_905_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_));
v___x_906_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_));
v___x_907_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_));
v___x_908_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4__spec__0(v___x_905_, v___x_906_, v___x_907_);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4____boxed(lean_object* v_a_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_();
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_928_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_));
v___x_929_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_));
v___x_930_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_));
v___x_931_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(v___x_928_, v___x_929_, v___x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4____boxed(lean_object* v_a_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_();
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0(lean_object* v_name_934_, lean_object* v_decl_935_, lean_object* v_ref_936_){
_start:
{
lean_object* v_defValue_938_; lean_object* v_descr_939_; lean_object* v_deprecation_x3f_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v_defValue_938_ = lean_ctor_get(v_decl_935_, 0);
v_descr_939_ = lean_ctor_get(v_decl_935_, 1);
v_deprecation_x3f_940_ = lean_ctor_get(v_decl_935_, 2);
lean_inc(v_defValue_938_);
v___x_941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_941_, 0, v_defValue_938_);
lean_inc(v_deprecation_x3f_940_);
lean_inc_ref(v_descr_939_);
lean_inc_n(v_name_934_, 2);
v___x_942_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_942_, 0, v_name_934_);
lean_ctor_set(v___x_942_, 1, v_ref_936_);
lean_ctor_set(v___x_942_, 2, v___x_941_);
lean_ctor_set(v___x_942_, 3, v_descr_939_);
lean_ctor_set(v___x_942_, 4, v_deprecation_x3f_940_);
v___x_943_ = lean_register_option(v_name_934_, v___x_942_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_951_; 
v_isSharedCheck_951_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_951_ == 0)
{
lean_object* v_unused_952_; 
v_unused_952_ = lean_ctor_get(v___x_943_, 0);
lean_dec(v_unused_952_);
v___x_945_ = v___x_943_;
v_isShared_946_ = v_isSharedCheck_951_;
goto v_resetjp_944_;
}
else
{
lean_dec(v___x_943_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_951_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_947_; lean_object* v___x_949_; 
lean_inc(v_defValue_938_);
v___x_947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_947_, 0, v_name_934_);
lean_ctor_set(v___x_947_, 1, v_defValue_938_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 0, v___x_947_);
v___x_949_ = v___x_945_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_947_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
}
else
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_960_; 
lean_dec(v_name_934_);
v_a_953_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_960_ == 0)
{
v___x_955_ = v___x_943_;
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_943_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_958_; 
if (v_isShared_956_ == 0)
{
v___x_958_ = v___x_955_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_a_953_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_961_, lean_object* v_decl_962_, lean_object* v_ref_963_, lean_object* v_a_964_){
_start:
{
lean_object* v_res_965_; 
v_res_965_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0(v_name_961_, v_decl_962_, v_ref_963_);
lean_dec_ref(v_decl_962_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_982_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_));
v___x_983_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_));
v___x_984_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_));
v___x_985_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4__spec__0(v___x_982_, v___x_983_, v___x_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4____boxed(lean_object* v_a_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_();
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1005_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_));
v___x_1006_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_));
v___x_1007_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_));
v___x_1008_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(v___x_1005_, v___x_1006_, v___x_1007_);
return v___x_1008_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4____boxed(lean_object* v_a_1009_){
_start:
{
lean_object* v_res_1010_; 
v_res_1010_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_();
return v_res_1010_;
}
}
LEAN_EXPORT uint8_t l_Lean_trace_profiler_isExporting(lean_object* v_opts_1011_){
_start:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1012_ = l_Lean_KVMap_instValueBool;
v___x_1013_ = l_Lean_KVMap_instValueString;
v___x_1014_ = l_Lean_trace_profiler_output;
v___x_1015_ = l_Lean_Option_get_x3f___redArg(v___x_1013_, v_opts_1011_, v___x_1014_);
if (lean_obj_tag(v___x_1015_) == 0)
{
lean_object* v___x_1016_; lean_object* v___x_1017_; uint8_t v___x_1018_; 
v___x_1016_ = l_Lean_trace_profiler_serve;
v___x_1017_ = l_Lean_Option_get___redArg(v___x_1012_, v_opts_1011_, v___x_1016_);
v___x_1018_ = lean_unbox(v___x_1017_);
lean_dec(v___x_1017_);
return v___x_1018_;
}
else
{
uint8_t v___x_1019_; 
lean_dec_ref_known(v___x_1015_, 1);
v___x_1019_ = 1;
return v___x_1019_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_trace_profiler_isExporting___boxed(lean_object* v_opts_1020_){
_start:
{
uint8_t v_res_1021_; lean_object* v_r_1022_; 
v_res_1021_ = l_Lean_trace_profiler_isExporting(v_opts_1020_);
lean_dec_ref(v_opts_1020_);
v_r_1022_ = lean_box(v_res_1021_);
return v_r_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1042_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_));
v___x_1043_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__3_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_));
v___x_1044_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__4_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_));
v___x_1045_ = l_Lean_Option_register___at___00__private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4__spec__0(v___x_1042_, v___x_1043_, v___x_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4____boxed(lean_object* v_a_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_();
return v_res_1047_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1048_; double v___x_1049_; 
v___x_1048_ = lean_unsigned_to_nat(1000000000u);
v___x_1049_ = lean_float_of_nat(v___x_1048_);
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0(lean_object* v_start_1050_, lean_object* v_a_1051_, lean_object* v_toPure_1052_, lean_object* v_stop_1053_){
_start:
{
double v___x_1054_; double v___x_1055_; double v___x_1056_; double v___x_1057_; double v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; 
v___x_1054_ = lean_float_of_nat(v_start_1050_);
v___x_1055_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0, &l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0);
v___x_1056_ = lean_float_div(v___x_1054_, v___x_1055_);
v___x_1057_ = lean_float_of_nat(v_stop_1053_);
v___x_1058_ = lean_float_div(v___x_1057_, v___x_1055_);
v___x_1059_ = lean_box_float(v___x_1056_);
v___x_1060_ = lean_box_float(v___x_1058_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1059_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
v___x_1062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1062_, 0, v_a_1051_);
lean_ctor_set(v___x_1062_, 1, v___x_1061_);
v___x_1063_ = lean_apply_2(v_toPure_1052_, lean_box(0), v___x_1062_);
return v___x_1063_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__1(lean_object* v_start_1064_, lean_object* v_toPure_1065_, lean_object* v_toBind_1066_, lean_object* v___x_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v___f_1069_; lean_object* v___x_1070_; 
v___f_1069_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1069_, 0, v_start_1064_);
lean_closure_set(v___f_1069_, 1, v_a_1068_);
lean_closure_set(v___f_1069_, 2, v_toPure_1065_);
v___x_1070_ = lean_apply_4(v_toBind_1066_, lean_box(0), lean_box(0), v___x_1067_, v___f_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__2(lean_object* v_toPure_1071_, lean_object* v_toBind_1072_, lean_object* v___x_1073_, lean_object* v_act_1074_, lean_object* v_start_1075_){
_start:
{
lean_object* v___f_1076_; lean_object* v___x_1077_; 
lean_inc(v_toBind_1072_);
v___f_1076_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1076_, 0, v_start_1075_);
lean_closure_set(v___f_1076_, 1, v_toPure_1071_);
lean_closure_set(v___f_1076_, 2, v_toBind_1072_);
lean_closure_set(v___f_1076_, 3, v___x_1073_);
v___x_1077_ = lean_apply_4(v_toBind_1072_, lean_box(0), lean_box(0), v_act_1074_, v___f_1076_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__3(lean_object* v_start_1078_, lean_object* v_a_1079_, lean_object* v_toPure_1080_, lean_object* v_stop_1081_){
_start:
{
double v___x_1082_; double v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1082_ = lean_float_of_nat(v_start_1078_);
v___x_1083_ = lean_float_of_nat(v_stop_1081_);
v___x_1084_ = lean_box_float(v___x_1082_);
v___x_1085_ = lean_box_float(v___x_1083_);
v___x_1086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1084_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1087_, 0, v_a_1079_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = lean_apply_2(v_toPure_1080_, lean_box(0), v___x_1087_);
return v___x_1088_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__4(lean_object* v_start_1089_, lean_object* v_toPure_1090_, lean_object* v_toBind_1091_, lean_object* v___x_1092_, lean_object* v_a_1093_){
_start:
{
lean_object* v___f_1094_; lean_object* v___x_1095_; 
v___f_1094_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__3), 4, 3);
lean_closure_set(v___f_1094_, 0, v_start_1089_);
lean_closure_set(v___f_1094_, 1, v_a_1093_);
lean_closure_set(v___f_1094_, 2, v_toPure_1090_);
v___x_1095_ = lean_apply_4(v_toBind_1091_, lean_box(0), lean_box(0), v___x_1092_, v___f_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__5(lean_object* v_toPure_1096_, lean_object* v_toBind_1097_, lean_object* v___x_1098_, lean_object* v_act_1099_, lean_object* v_start_1100_){
_start:
{
lean_object* v___f_1101_; lean_object* v___x_1102_; 
lean_inc(v_toBind_1097_);
v___f_1101_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1101_, 0, v_start_1100_);
lean_closure_set(v___f_1101_, 1, v_toPure_1096_);
lean_closure_set(v___f_1101_, 2, v_toBind_1097_);
lean_closure_set(v___f_1101_, 3, v___x_1098_);
v___x_1102_ = lean_apply_4(v_toBind_1097_, lean_box(0), lean_box(0), v_act_1099_, v___f_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg(lean_object* v_inst_1105_, lean_object* v_inst_1106_, lean_object* v_opts_1107_, lean_object* v_act_1108_){
_start:
{
lean_object* v___x_1109_; lean_object* v_toApplicative_1110_; lean_object* v_toBind_1111_; lean_object* v_toPure_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; uint8_t v___x_1115_; 
v___x_1109_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1110_ = lean_ctor_get(v_inst_1105_, 0);
lean_inc_ref(v_toApplicative_1110_);
v_toBind_1111_ = lean_ctor_get(v_inst_1105_, 1);
lean_inc(v_toBind_1111_);
lean_dec_ref(v_inst_1105_);
v_toPure_1112_ = lean_ctor_get(v_toApplicative_1110_, 1);
lean_inc(v_toPure_1112_);
lean_dec_ref(v_toApplicative_1110_);
v___x_1113_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1114_ = l_Lean_Option_get___redArg(v___x_1109_, v_opts_1107_, v___x_1113_);
v___x_1115_ = lean_unbox(v___x_1114_);
lean_dec(v___x_1114_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___f_1118_; lean_object* v___x_1119_; 
v___x_1116_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0));
v___x_1117_ = lean_apply_2(v_inst_1106_, lean_box(0), v___x_1116_);
lean_inc(v___x_1117_);
lean_inc(v_toBind_1111_);
v___f_1118_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1118_, 0, v_toPure_1112_);
lean_closure_set(v___f_1118_, 1, v_toBind_1111_);
lean_closure_set(v___f_1118_, 2, v___x_1117_);
lean_closure_set(v___f_1118_, 3, v_act_1108_);
v___x_1119_ = lean_apply_4(v_toBind_1111_, lean_box(0), lean_box(0), v___x_1117_, v___f_1118_);
return v___x_1119_;
}
else
{
lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___f_1122_; lean_object* v___x_1123_; 
v___x_1120_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1));
v___x_1121_ = lean_apply_2(v_inst_1106_, lean_box(0), v___x_1120_);
lean_inc(v___x_1121_);
lean_inc(v_toBind_1111_);
v___f_1122_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1122_, 0, v_toPure_1112_);
lean_closure_set(v___f_1122_, 1, v_toBind_1111_);
lean_closure_set(v___f_1122_, 2, v___x_1121_);
lean_closure_set(v___f_1122_, 3, v_act_1108_);
v___x_1123_ = lean_apply_4(v_toBind_1111_, lean_box(0), lean_box(0), v___x_1121_, v___f_1122_);
return v___x_1123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___boxed(lean_object* v_inst_1124_, lean_object* v_inst_1125_, lean_object* v_opts_1126_, lean_object* v_act_1127_){
_start:
{
lean_object* v_res_1128_; 
v_res_1128_ = l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg(v_inst_1124_, v_inst_1125_, v_opts_1126_, v_act_1127_);
lean_dec_ref(v_opts_1126_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop(lean_object* v_00_u03b1_1129_, lean_object* v_m_1130_, lean_object* v_inst_1131_, lean_object* v_inst_1132_, lean_object* v_opts_1133_, lean_object* v_act_1134_){
_start:
{
lean_object* v___x_1135_; lean_object* v_toApplicative_1136_; lean_object* v_toBind_1137_; lean_object* v_toPure_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; uint8_t v___x_1141_; 
v___x_1135_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1136_ = lean_ctor_get(v_inst_1131_, 0);
lean_inc_ref(v_toApplicative_1136_);
v_toBind_1137_ = lean_ctor_get(v_inst_1131_, 1);
lean_inc(v_toBind_1137_);
lean_dec_ref(v_inst_1131_);
v_toPure_1138_ = lean_ctor_get(v_toApplicative_1136_, 1);
lean_inc(v_toPure_1138_);
lean_dec_ref(v_toApplicative_1136_);
v___x_1139_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1140_ = l_Lean_Option_get___redArg(v___x_1135_, v_opts_1133_, v___x_1139_);
v___x_1141_ = lean_unbox(v___x_1140_);
lean_dec(v___x_1140_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___f_1144_; lean_object* v___x_1145_; 
v___x_1142_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0));
v___x_1143_ = lean_apply_2(v_inst_1132_, lean_box(0), v___x_1142_);
lean_inc(v___x_1143_);
lean_inc(v_toBind_1137_);
v___f_1144_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1144_, 0, v_toPure_1138_);
lean_closure_set(v___f_1144_, 1, v_toBind_1137_);
lean_closure_set(v___f_1144_, 2, v___x_1143_);
lean_closure_set(v___f_1144_, 3, v_act_1134_);
v___x_1145_ = lean_apply_4(v_toBind_1137_, lean_box(0), lean_box(0), v___x_1143_, v___f_1144_);
return v___x_1145_;
}
else
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___f_1148_; lean_object* v___x_1149_; 
v___x_1146_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1));
v___x_1147_ = lean_apply_2(v_inst_1132_, lean_box(0), v___x_1146_);
lean_inc(v___x_1147_);
lean_inc(v_toBind_1137_);
v___f_1148_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1148_, 0, v_toPure_1138_);
lean_closure_set(v___f_1148_, 1, v_toBind_1137_);
lean_closure_set(v___f_1148_, 2, v___x_1147_);
lean_closure_set(v___f_1148_, 3, v_act_1134_);
v___x_1149_ = lean_apply_4(v_toBind_1137_, lean_box(0), lean_box(0), v___x_1147_, v___f_1148_);
return v___x_1149_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withStartStop___boxed(lean_object* v_00_u03b1_1150_, lean_object* v_m_1151_, lean_object* v_inst_1152_, lean_object* v_inst_1153_, lean_object* v_opts_1154_, lean_object* v_act_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l___private_Lean_Util_Trace_0__Lean_withStartStop(v_00_u03b1_1150_, v_m_1151_, v_inst_1152_, v_inst_1153_, v_opts_1154_, v_act_1155_);
lean_dec_ref(v_opts_1154_);
return v_res_1156_;
}
}
static double _init_l_Lean_trace_profiler_threshold_unitAdjusted___closed__0(void){
_start:
{
lean_object* v___x_1157_; double v___x_1158_; 
v___x_1157_ = lean_unsigned_to_nat(1000u);
v___x_1158_ = lean_float_of_nat(v___x_1157_);
return v___x_1158_;
}
}
LEAN_EXPORT double l_Lean_trace_profiler_threshold_unitAdjusted(lean_object* v_o_1159_){
_start:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; 
v___x_1160_ = l_Lean_KVMap_instValueBool;
v___x_1161_ = l_Lean_KVMap_instValueNat;
v___x_1162_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1163_ = l_Lean_Option_get___redArg(v___x_1160_, v_o_1159_, v___x_1162_);
v___x_1164_ = lean_unbox(v___x_1163_);
lean_dec(v___x_1163_);
if (v___x_1164_ == 0)
{
lean_object* v___x_1165_; lean_object* v___x_1166_; double v___x_1167_; double v___x_1168_; double v___x_1169_; 
v___x_1165_ = l_Lean_trace_profiler_threshold;
v___x_1166_ = l_Lean_Option_get___redArg(v___x_1161_, v_o_1159_, v___x_1165_);
v___x_1167_ = lean_float_of_nat(v___x_1166_);
v___x_1168_ = lean_float_once(&l_Lean_trace_profiler_threshold_unitAdjusted___closed__0, &l_Lean_trace_profiler_threshold_unitAdjusted___closed__0_once, _init_l_Lean_trace_profiler_threshold_unitAdjusted___closed__0);
v___x_1169_ = lean_float_div(v___x_1167_, v___x_1168_);
return v___x_1169_;
}
else
{
lean_object* v___x_1170_; lean_object* v___x_1171_; double v___x_1172_; 
v___x_1170_ = l_Lean_trace_profiler_threshold;
v___x_1171_ = l_Lean_Option_get___redArg(v___x_1161_, v_o_1159_, v___x_1170_);
v___x_1172_ = lean_float_of_nat(v___x_1171_);
return v___x_1172_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_trace_profiler_threshold_unitAdjusted___boxed(lean_object* v_o_1173_){
_start:
{
double v_res_1174_; lean_object* v_r_1175_; 
v_res_1174_ = l_Lean_trace_profiler_threshold_unitAdjusted(v_o_1173_);
lean_dec_ref(v_o_1173_);
v_r_1175_ = lean_box_float(v_res_1174_);
return v_r_1175_;
}
}
static lean_object* _init_l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0(void){
_start:
{
lean_object* v___x_1176_; 
v___x_1176_ = l_instMonadExceptOfEIO___redArg();
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO___redArg(){
_start:
{
lean_object* v___x_1178_; 
v___x_1178_ = lean_obj_once(&l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0, &l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0_once, _init_l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO___redArg___boxed(lean_object* v___dummy_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l_Lean_instMonadAlwaysExceptEIO___redArg();
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptEIO(lean_object* v_00_u03b5_1181_){
_start:
{
lean_object* v___x_1182_; 
v___x_1182_ = lean_obj_once(&l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0, &l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0_once, _init_l_Lean_instMonadAlwaysExceptEIO___redArg___closed__0);
return v___x_1182_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateT___redArg(lean_object* v_inst_1183_, lean_object* v_always_1184_){
_start:
{
lean_object* v___f_1185_; lean_object* v___f_1186_; lean_object* v___x_1187_; 
lean_inc_ref(v_always_1184_);
v___f_1185_ = lean_alloc_closure((void*)(l_StateT_instMonadExceptOf___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1185_, 0, v_always_1184_);
lean_closure_set(v___f_1185_, 1, v_inst_1183_);
v___f_1186_ = lean_alloc_closure((void*)(l_StateT_instMonadExceptOf___redArg___lam__3), 5, 1);
lean_closure_set(v___f_1186_, 0, v_always_1184_);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v___f_1185_);
lean_ctor_set(v___x_1187_, 1, v___f_1186_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateT(lean_object* v_m_1188_, lean_object* v_inst_1189_, lean_object* v_00_u03b5_1190_, lean_object* v_00_u03c3_1191_, lean_object* v_always_1192_){
_start:
{
lean_object* v___x_1193_; 
v___x_1193_ = l_Lean_instMonadAlwaysExceptStateT___redArg(v_inst_1189_, v_always_1192_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(lean_object* v_always_1194_){
_start:
{
lean_object* v___f_1195_; lean_object* v___f_1196_; lean_object* v___x_1197_; 
lean_inc_ref(v_always_1194_);
v___f_1195_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1195_, 0, v_always_1194_);
v___f_1196_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1196_, 0, v_always_1194_);
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v___f_1195_);
lean_ctor_set(v___x_1197_, 1, v___f_1196_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptStateRefT_x27(lean_object* v_m_1198_, lean_object* v_00_u03b5_1199_, lean_object* v_00_u03c9_1200_, lean_object* v_00_u03c3_1201_, lean_object* v_always_1202_){
_start:
{
lean_object* v___x_1203_; 
v___x_1203_ = l_Lean_instMonadAlwaysExceptStateRefT_x27___redArg(v_always_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptReaderT___redArg(lean_object* v_always_1204_){
_start:
{
lean_object* v___f_1205_; lean_object* v___f_1206_; lean_object* v___x_1207_; 
lean_inc_ref(v_always_1204_);
v___f_1205_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1205_, 0, v_always_1204_);
v___f_1206_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1206_, 0, v_always_1204_);
v___x_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___f_1205_);
lean_ctor_set(v___x_1207_, 1, v___f_1206_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptReaderT(lean_object* v_m_1208_, lean_object* v_00_u03b5_1209_, lean_object* v_00_u03c1_1210_, lean_object* v_always_1211_){
_start:
{
lean_object* v___x_1212_; 
v___x_1212_ = l_Lean_instMonadAlwaysExceptReaderT___redArg(v_always_1211_);
return v___x_1212_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptMonadCacheT___redArg(lean_object* v_always_1213_, lean_object* v_inst_1214_, lean_object* v_inst_1215_, lean_object* v_inst_1216_){
_start:
{
lean_object* v___x_1217_; 
v___x_1217_ = l_Lean_MonadCacheT_instMonadExceptOf___redArg(v_inst_1214_, v_inst_1215_, v_inst_1216_, v_always_1213_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadAlwaysExceptMonadCacheT(lean_object* v_00_u03b1_1218_, lean_object* v_m_1219_, lean_object* v_00_u03b5_1220_, lean_object* v_00_u03c9_1221_, lean_object* v_00_u03b2_1222_, lean_object* v_always_1223_, lean_object* v_inst_1224_, lean_object* v_inst_1225_, lean_object* v_inst_1226_){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = l_Lean_MonadCacheT_instMonadExceptOf___redArg(v_inst_1224_, v_inst_1225_, v_inst_1226_, v_always_1223_);
return v___x_1227_;
}
}
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultBool___redArg___lam__0(lean_object* v_x_1234_){
_start:
{
if (lean_obj_tag(v_x_1234_) == 0)
{
uint8_t v___x_1235_; 
v___x_1235_ = 2;
return v___x_1235_;
}
else
{
lean_object* v_a_1236_; uint8_t v___x_1237_; 
v_a_1236_ = lean_ctor_get(v_x_1234_, 0);
v___x_1237_ = lean_unbox(v_a_1236_);
if (v___x_1237_ == 0)
{
uint8_t v___x_1238_; 
v___x_1238_ = 1;
return v___x_1238_;
}
else
{
uint8_t v___x_1239_; 
v___x_1239_ = 0;
return v___x_1239_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg___lam__0___boxed(lean_object* v_x_1240_){
_start:
{
uint8_t v_res_1241_; lean_object* v_r_1242_; 
v_res_1241_ = l_Lean_instExceptToTraceResultBool___redArg___lam__0(v_x_1240_);
lean_dec_ref(v_x_1240_);
v_r_1242_ = lean_box(v_res_1241_);
return v_r_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg(){
_start:
{
lean_object* v___f_1245_; 
v___f_1245_ = ((lean_object*)(l_Lean_instExceptToTraceResultBool___redArg___closed__0));
return v___f_1245_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool___redArg___boxed(lean_object* v___dummy_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Lean_instExceptToTraceResultBool___redArg();
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultBool(lean_object* v_00_u03b5_1248_){
_start:
{
lean_object* v___f_1249_; 
v___f_1249_ = ((lean_object*)(l_Lean_instExceptToTraceResultBool___redArg___closed__0));
return v___f_1249_;
}
}
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultOption___redArg___lam__0(lean_object* v_x_1250_){
_start:
{
if (lean_obj_tag(v_x_1250_) == 0)
{
uint8_t v___x_1251_; 
v___x_1251_ = 2;
return v___x_1251_;
}
else
{
lean_object* v_a_1252_; 
v_a_1252_ = lean_ctor_get(v_x_1250_, 0);
if (lean_obj_tag(v_a_1252_) == 0)
{
uint8_t v___x_1253_; 
v___x_1253_ = 1;
return v___x_1253_;
}
else
{
uint8_t v___x_1254_; 
v___x_1254_ = 0;
return v___x_1254_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg___lam__0___boxed(lean_object* v_x_1255_){
_start:
{
uint8_t v_res_1256_; lean_object* v_r_1257_; 
v_res_1256_ = l_Lean_instExceptToTraceResultOption___redArg___lam__0(v_x_1255_);
lean_dec_ref(v_x_1255_);
v_r_1257_ = lean_box(v_res_1256_);
return v_r_1257_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg(){
_start:
{
lean_object* v___f_1260_; 
v___f_1260_ = ((lean_object*)(l_Lean_instExceptToTraceResultOption___redArg___closed__0));
return v___f_1260_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption___redArg___boxed(lean_object* v___dummy_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l_Lean_instExceptToTraceResultOption___redArg();
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultOption(lean_object* v_00_u03b1_1263_, lean_object* v_00_u03b5_1264_){
_start:
{
lean_object* v___f_1265_; 
v___f_1265_ = ((lean_object*)(l_Lean_instExceptToTraceResultOption___redArg___closed__0));
return v___f_1265_;
}
}
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResultExpr___redArg___lam__0(lean_object* v_x_1266_){
_start:
{
if (lean_obj_tag(v_x_1266_) == 0)
{
uint8_t v___x_1267_; 
v___x_1267_ = 2;
return v___x_1267_;
}
else
{
lean_object* v_a_1268_; uint8_t v___x_1269_; 
v_a_1268_ = lean_ctor_get(v_x_1266_, 0);
v___x_1269_ = l_Lean_Expr_hasSyntheticSorry(v_a_1268_);
if (v___x_1269_ == 0)
{
uint8_t v___x_1270_; 
v___x_1270_ = 0;
return v___x_1270_;
}
else
{
uint8_t v___x_1271_; 
v___x_1271_ = 1;
return v___x_1271_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg___lam__0___boxed(lean_object* v_x_1272_){
_start:
{
uint8_t v_res_1273_; lean_object* v_r_1274_; 
v_res_1273_ = l_Lean_instExceptToTraceResultExpr___redArg___lam__0(v_x_1272_);
lean_dec_ref(v_x_1272_);
v_r_1274_ = lean_box(v_res_1273_);
return v_r_1274_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg(){
_start:
{
lean_object* v___f_1277_; 
v___f_1277_ = ((lean_object*)(l_Lean_instExceptToTraceResultExpr___redArg___closed__0));
return v___f_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr___redArg___boxed(lean_object* v___dummy_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_instExceptToTraceResultExpr___redArg();
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResultExpr(lean_object* v_00_u03b5_1280_){
_start:
{
lean_object* v___f_1281_; 
v___f_1281_ = ((lean_object*)(l_Lean_instExceptToTraceResultExpr___redArg___closed__0));
return v___f_1281_;
}
}
LEAN_EXPORT uint8_t l_Lean_instExceptToTraceResult___redArg___lam__0(lean_object* v_x_1282_){
_start:
{
if (lean_obj_tag(v_x_1282_) == 0)
{
uint8_t v___x_1283_; 
v___x_1283_ = 2;
return v___x_1283_;
}
else
{
uint8_t v___x_1284_; 
v___x_1284_ = 0;
return v___x_1284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg___lam__0___boxed(lean_object* v_x_1285_){
_start:
{
uint8_t v_res_1286_; lean_object* v_r_1287_; 
v_res_1286_ = l_Lean_instExceptToTraceResult___redArg___lam__0(v_x_1285_);
lean_dec_ref(v_x_1285_);
v_r_1287_ = lean_box(v_res_1286_);
return v_r_1287_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg(){
_start:
{
lean_object* v___f_1290_; 
v___f_1290_ = ((lean_object*)(l_Lean_instExceptToTraceResult___redArg___closed__0));
return v___f_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult___redArg___boxed(lean_object* v___dummy_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l_Lean_instExceptToTraceResult___redArg();
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l_Lean_instExceptToTraceResult(lean_object* v_00_u03b1_1293_, lean_object* v_00_u03b5_1294_){
_start:
{
lean_object* v___f_1295_; 
v___f_1295_ = ((lean_object*)(l_Lean_instExceptToTraceResult___redArg___closed__0));
return v___f_1295_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___redArg(lean_object* v_inst_1296_, lean_object* v_e_1297_){
_start:
{
lean_object* v___x_1298_; uint8_t v___x_1299_; 
v___x_1298_ = lean_apply_1(v_inst_1296_, v_e_1297_);
v___x_1299_ = lean_unbox(v___x_1298_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___redArg___boxed(lean_object* v_inst_1300_, lean_object* v_e_1301_){
_start:
{
uint8_t v_res_1302_; lean_object* v_r_1303_; 
v_res_1302_ = l_Lean_Except_toTraceResult___redArg(v_inst_1300_, v_e_1301_);
v_r_1303_ = lean_box(v_res_1302_);
return v_r_1303_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult(lean_object* v_00_u03b1_1304_, lean_object* v_00_u03b5_1305_, lean_object* v_inst_1306_, lean_object* v_e_1307_){
_start:
{
lean_object* v___x_1308_; uint8_t v___x_1309_; 
v___x_1308_ = lean_apply_1(v_inst_1306_, v_e_1307_);
v___x_1309_ = lean_unbox(v___x_1308_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___boxed(lean_object* v_00_u03b1_1310_, lean_object* v_00_u03b5_1311_, lean_object* v_inst_1312_, lean_object* v_e_1313_){
_start:
{
uint8_t v_res_1314_; lean_object* v_r_1315_; 
v_res_1314_ = l_Lean_Except_toTraceResult(v_00_u03b1_1310_, v_00_u03b5_1311_, v_inst_1312_, v_e_1313_);
v_r_1315_ = lean_box(v_res_1314_);
return v_r_1315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__0(lean_object* v_oldTraces_1316_, lean_object* v_s_1317_){
_start:
{
uint64_t v_tid_1318_; lean_object* v_traces_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1327_; 
v_tid_1318_ = lean_ctor_get_uint64(v_s_1317_, sizeof(void*)*1);
v_traces_1319_ = lean_ctor_get(v_s_1317_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v_s_1317_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1321_ = v_s_1317_;
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_traces_1319_);
lean_dec(v_s_1317_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1327_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1323_; lean_object* v___x_1325_; 
v___x_1323_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_1316_, v_traces_1319_);
lean_dec_ref(v_traces_1319_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v___x_1323_);
v___x_1325_ = v___x_1321_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v___x_1323_);
lean_ctor_set_uint64(v_reuseFailAlloc_1326_, sizeof(void*)*1, v_tid_1318_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__0));
v___x_1330_ = l_Lean_stringToMessageData(v___x_1329_);
return v___x_1330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1(lean_object* v_toPure_1331_, lean_object* v_x_1332_){
_start:
{
lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1333_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___closed__1);
v___x_1334_ = lean_apply_2(v_toPure_1331_, lean_box(0), v___x_1333_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___boxed(lean_object* v_toPure_1335_, lean_object* v_x_1336_){
_start:
{
lean_object* v_res_1337_; 
v_res_1337_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1(v_toPure_1335_, v_x_1336_);
lean_dec(v_x_1336_);
return v_res_1337_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__2(lean_object* v_inst_1338_, lean_object* v___x_1339_, lean_object* v_fst_1340_, lean_object* v_____r_1341_){
_start:
{
lean_object* v___x_1342_; 
v___x_1342_ = l_MonadExcept_ofExcept___redArg(v_inst_1338_, v___x_1339_, v_fst_1340_);
return v___x_1342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4(lean_object* v_inst_1343_, lean_object* v_inst_1344_, lean_object* v_inst_1345_, lean_object* v_inst_1346_, lean_object* v_oldTraces_1347_, lean_object* v_ref_1348_, lean_object* v_toBind_1349_, lean_object* v___f_1350_, lean_object* v_inst_1351_, lean_object* v_fst_1352_, lean_object* v_cls_1353_, uint8_t v_collapsed_1354_, lean_object* v_tag_1355_, lean_object* v___x_1356_, double v_fst_1357_, double v_snd_1358_, lean_object* v_m_1359_){
_start:
{
lean_object* v_data_1361_; lean_object* v_result_1364_; lean_object* v___x_1365_; double v___x_1366_; lean_object* v_data_1367_; uint8_t v___x_1368_; 
v_result_1364_ = lean_apply_1(v_inst_1351_, v_fst_1352_);
v___x_1365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1365_, 0, v_result_1364_);
v___x_1366_ = lean_float_once(&l_Lean_addTrace___redArg___lam__0___closed__0, &l_Lean_addTrace___redArg___lam__0___closed__0_once, _init_l_Lean_addTrace___redArg___lam__0___closed__0);
lean_inc_ref(v_tag_1355_);
lean_inc_ref(v___x_1365_);
lean_inc(v_cls_1353_);
v_data_1367_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_1367_, 0, v_cls_1353_);
lean_ctor_set(v_data_1367_, 1, v___x_1365_);
lean_ctor_set(v_data_1367_, 2, v_tag_1355_);
lean_ctor_set_float(v_data_1367_, sizeof(void*)*3, v___x_1366_);
lean_ctor_set_float(v_data_1367_, sizeof(void*)*3 + 8, v___x_1366_);
lean_ctor_set_uint8(v_data_1367_, sizeof(void*)*3 + 16, v_collapsed_1354_);
v___x_1368_ = lean_unbox(v___x_1356_);
if (v___x_1368_ == 0)
{
lean_dec_ref_known(v___x_1365_, 1);
lean_dec_ref(v_tag_1355_);
lean_dec(v_cls_1353_);
v_data_1361_ = v_data_1367_;
goto v___jp_1360_;
}
else
{
lean_object* v_data_1369_; 
lean_dec_ref_known(v_data_1367_, 3);
v_data_1369_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_1369_, 0, v_cls_1353_);
lean_ctor_set(v_data_1369_, 1, v___x_1365_);
lean_ctor_set(v_data_1369_, 2, v_tag_1355_);
lean_ctor_set_float(v_data_1369_, sizeof(void*)*3, v_fst_1357_);
lean_ctor_set_float(v_data_1369_, sizeof(void*)*3 + 8, v_snd_1358_);
lean_ctor_set_uint8(v_data_1369_, sizeof(void*)*3 + 16, v_collapsed_1354_);
v_data_1361_ = v_data_1369_;
goto v___jp_1360_;
}
v___jp_1360_:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; 
v___x_1362_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg(v_inst_1343_, v_inst_1344_, v_inst_1345_, v_inst_1346_, v_oldTraces_1347_, v_data_1361_, v_ref_1348_, v_m_1359_);
v___x_1363_ = lean_apply_4(v_toBind_1349_, lean_box(0), lean_box(0), v___x_1362_, v___f_1350_);
return v___x_1363_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4___boxed(lean_object** _args){
lean_object* v_inst_1370_ = _args[0];
lean_object* v_inst_1371_ = _args[1];
lean_object* v_inst_1372_ = _args[2];
lean_object* v_inst_1373_ = _args[3];
lean_object* v_oldTraces_1374_ = _args[4];
lean_object* v_ref_1375_ = _args[5];
lean_object* v_toBind_1376_ = _args[6];
lean_object* v___f_1377_ = _args[7];
lean_object* v_inst_1378_ = _args[8];
lean_object* v_fst_1379_ = _args[9];
lean_object* v_cls_1380_ = _args[10];
lean_object* v_collapsed_1381_ = _args[11];
lean_object* v_tag_1382_ = _args[12];
lean_object* v___x_1383_ = _args[13];
lean_object* v_fst_1384_ = _args[14];
lean_object* v_snd_1385_ = _args[15];
lean_object* v_m_1386_ = _args[16];
_start:
{
uint8_t v_collapsed_boxed_1387_; double v_fst_453__boxed_1388_; double v_snd_454__boxed_1389_; lean_object* v_res_1390_; 
v_collapsed_boxed_1387_ = lean_unbox(v_collapsed_1381_);
v_fst_453__boxed_1388_ = lean_unbox_float(v_fst_1384_);
lean_dec_ref(v_fst_1384_);
v_snd_454__boxed_1389_ = lean_unbox_float(v_snd_1385_);
lean_dec_ref(v_snd_1385_);
v_res_1390_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4(v_inst_1370_, v_inst_1371_, v_inst_1372_, v_inst_1373_, v_oldTraces_1374_, v_ref_1375_, v_toBind_1376_, v___f_1377_, v_inst_1378_, v_fst_1379_, v_cls_1380_, v_collapsed_boxed_1387_, v_tag_1382_, v___x_1383_, v_fst_453__boxed_1388_, v_snd_454__boxed_1389_, v_m_1386_);
lean_dec(v___x_1383_);
return v_res_1390_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3(lean_object* v_always_1391_, lean_object* v_inst_1392_, lean_object* v_inst_1393_, lean_object* v_inst_1394_, lean_object* v_inst_1395_, lean_object* v_oldTraces_1396_, lean_object* v_toBind_1397_, lean_object* v___f_1398_, lean_object* v_inst_1399_, lean_object* v_fst_1400_, lean_object* v_cls_1401_, uint8_t v_collapsed_1402_, lean_object* v_tag_1403_, lean_object* v___x_1404_, double v_fst_1405_, double v_snd_1406_, lean_object* v_msg_1407_, lean_object* v___f_1408_, lean_object* v_ref_1409_){
_start:
{
lean_object* v_tryCatch_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___f_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v_tryCatch_1410_ = lean_ctor_get(v_always_1391_, 1);
lean_inc(v_tryCatch_1410_);
lean_dec_ref(v_always_1391_);
v___x_1411_ = lean_box(v_collapsed_1402_);
v___x_1412_ = lean_box_float(v_fst_1405_);
v___x_1413_ = lean_box_float(v_snd_1406_);
lean_inc_ref(v_fst_1400_);
lean_inc(v_toBind_1397_);
v___f_1414_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__4___boxed), 17, 16);
lean_closure_set(v___f_1414_, 0, v_inst_1392_);
lean_closure_set(v___f_1414_, 1, v_inst_1393_);
lean_closure_set(v___f_1414_, 2, v_inst_1394_);
lean_closure_set(v___f_1414_, 3, v_inst_1395_);
lean_closure_set(v___f_1414_, 4, v_oldTraces_1396_);
lean_closure_set(v___f_1414_, 5, v_ref_1409_);
lean_closure_set(v___f_1414_, 6, v_toBind_1397_);
lean_closure_set(v___f_1414_, 7, v___f_1398_);
lean_closure_set(v___f_1414_, 8, v_inst_1399_);
lean_closure_set(v___f_1414_, 9, v_fst_1400_);
lean_closure_set(v___f_1414_, 10, v_cls_1401_);
lean_closure_set(v___f_1414_, 11, v___x_1411_);
lean_closure_set(v___f_1414_, 12, v_tag_1403_);
lean_closure_set(v___f_1414_, 13, v___x_1404_);
lean_closure_set(v___f_1414_, 14, v___x_1412_);
lean_closure_set(v___f_1414_, 15, v___x_1413_);
v___x_1415_ = lean_apply_1(v_msg_1407_, v_fst_1400_);
v___x_1416_ = lean_apply_3(v_tryCatch_1410_, lean_box(0), v___x_1415_, v___f_1408_);
v___x_1417_ = lean_apply_4(v_toBind_1397_, lean_box(0), lean_box(0), v___x_1416_, v___f_1414_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3___boxed(lean_object** _args){
lean_object* v_always_1418_ = _args[0];
lean_object* v_inst_1419_ = _args[1];
lean_object* v_inst_1420_ = _args[2];
lean_object* v_inst_1421_ = _args[3];
lean_object* v_inst_1422_ = _args[4];
lean_object* v_oldTraces_1423_ = _args[5];
lean_object* v_toBind_1424_ = _args[6];
lean_object* v___f_1425_ = _args[7];
lean_object* v_inst_1426_ = _args[8];
lean_object* v_fst_1427_ = _args[9];
lean_object* v_cls_1428_ = _args[10];
lean_object* v_collapsed_1429_ = _args[11];
lean_object* v_tag_1430_ = _args[12];
lean_object* v___x_1431_ = _args[13];
lean_object* v_fst_1432_ = _args[14];
lean_object* v_snd_1433_ = _args[15];
lean_object* v_msg_1434_ = _args[16];
lean_object* v___f_1435_ = _args[17];
lean_object* v_ref_1436_ = _args[18];
_start:
{
uint8_t v_collapsed_boxed_1437_; double v_fst_496__boxed_1438_; double v_snd_497__boxed_1439_; lean_object* v_res_1440_; 
v_collapsed_boxed_1437_ = lean_unbox(v_collapsed_1429_);
v_fst_496__boxed_1438_ = lean_unbox_float(v_fst_1432_);
lean_dec_ref(v_fst_1432_);
v_snd_497__boxed_1439_ = lean_unbox_float(v_snd_1433_);
lean_dec_ref(v_snd_1433_);
v_res_1440_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3(v_always_1418_, v_inst_1419_, v_inst_1420_, v_inst_1421_, v_inst_1422_, v_oldTraces_1423_, v_toBind_1424_, v___f_1425_, v_inst_1426_, v_fst_1427_, v_cls_1428_, v_collapsed_boxed_1437_, v_tag_1430_, v___x_1431_, v_fst_496__boxed_1438_, v_snd_497__boxed_1439_, v_msg_1434_, v___f_1435_, v_ref_1436_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(lean_object* v_inst_1441_, lean_object* v_inst_1442_, lean_object* v_inst_1443_, lean_object* v_inst_1444_, lean_object* v_always_1445_, lean_object* v_inst_1446_, lean_object* v_cls_1447_, uint8_t v_collapsed_1448_, lean_object* v_tag_1449_, lean_object* v_opts_1450_, uint8_t v_clsEnabled_1451_, lean_object* v_oldTraces_1452_, lean_object* v_msg_1453_, lean_object* v_resStartStop_1454_){
_start:
{
lean_object* v___x_1455_; lean_object* v_toApplicative_1456_; lean_object* v_toBind_1457_; lean_object* v___x_1458_; lean_object* v_snd_1459_; lean_object* v_toPure_1460_; lean_object* v_fst_1461_; lean_object* v_fst_1462_; lean_object* v_snd_1463_; lean_object* v___f_1464_; lean_object* v___f_1465_; lean_object* v___f_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___f_1470_; uint8_t v___y_1475_; uint8_t v___x_1479_; 
v___x_1455_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1456_ = lean_ctor_get(v_inst_1441_, 0);
v_toBind_1457_ = lean_ctor_get(v_inst_1441_, 1);
lean_inc_n(v_toBind_1457_, 2);
lean_inc_ref(v_always_1445_);
v___x_1458_ = l_instMonadExceptOfMonadExceptOf___redArg(v_always_1445_);
v_snd_1459_ = lean_ctor_get(v_resStartStop_1454_, 1);
lean_inc(v_snd_1459_);
v_toPure_1460_ = lean_ctor_get(v_toApplicative_1456_, 1);
v_fst_1461_ = lean_ctor_get(v_resStartStop_1454_, 0);
lean_inc_n(v_fst_1461_, 2);
lean_dec_ref(v_resStartStop_1454_);
v_fst_1462_ = lean_ctor_get(v_snd_1459_, 0);
lean_inc_n(v_fst_1462_, 2);
v_snd_1463_ = lean_ctor_get(v_snd_1459_, 1);
lean_inc_n(v_snd_1463_, 2);
lean_dec(v_snd_1459_);
lean_inc_ref(v_oldTraces_1452_);
v___f_1464_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1464_, 0, v_oldTraces_1452_);
lean_inc(v_toPure_1460_);
v___f_1465_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1465_, 0, v_toPure_1460_);
lean_inc_ref(v_inst_1441_);
v___f_1466_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1466_, 0, v_inst_1441_);
lean_closure_set(v___f_1466_, 1, v___x_1458_);
lean_closure_set(v___f_1466_, 2, v_fst_1461_);
v___x_1467_ = l_Lean_trace_profiler;
v___x_1468_ = l_Lean_Option_get___redArg(v___x_1455_, v_opts_1450_, v___x_1467_);
v___x_1469_ = lean_box(v_collapsed_1448_);
lean_inc(v___x_1468_);
lean_inc_ref(v___f_1466_);
lean_inc_ref(v_inst_1443_);
lean_inc_ref(v_inst_1442_);
v___f_1470_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__3___boxed), 19, 18);
lean_closure_set(v___f_1470_, 0, v_always_1445_);
lean_closure_set(v___f_1470_, 1, v_inst_1441_);
lean_closure_set(v___f_1470_, 2, v_inst_1442_);
lean_closure_set(v___f_1470_, 3, v_inst_1443_);
lean_closure_set(v___f_1470_, 4, v_inst_1444_);
lean_closure_set(v___f_1470_, 5, v_oldTraces_1452_);
lean_closure_set(v___f_1470_, 6, v_toBind_1457_);
lean_closure_set(v___f_1470_, 7, v___f_1466_);
lean_closure_set(v___f_1470_, 8, v_inst_1446_);
lean_closure_set(v___f_1470_, 9, v_fst_1461_);
lean_closure_set(v___f_1470_, 10, v_cls_1447_);
lean_closure_set(v___f_1470_, 11, v___x_1469_);
lean_closure_set(v___f_1470_, 12, v_tag_1449_);
lean_closure_set(v___f_1470_, 13, v___x_1468_);
lean_closure_set(v___f_1470_, 14, v_fst_1462_);
lean_closure_set(v___f_1470_, 15, v_snd_1463_);
lean_closure_set(v___f_1470_, 16, v_msg_1453_);
lean_closure_set(v___f_1470_, 17, v___f_1465_);
v___x_1479_ = lean_unbox(v___x_1468_);
if (v___x_1479_ == 0)
{
uint8_t v___x_1480_; 
lean_dec(v_snd_1463_);
lean_dec(v_fst_1462_);
v___x_1480_ = lean_unbox(v___x_1468_);
lean_dec(v___x_1468_);
v___y_1475_ = v___x_1480_;
goto v___jp_1474_;
}
else
{
double v___y_1482_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
lean_dec(v___x_1468_);
v___x_1487_ = l_Lean_KVMap_instValueNat;
v___x_1488_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1489_ = l_Lean_Option_get___redArg(v___x_1455_, v_opts_1450_, v___x_1488_);
v___x_1490_ = lean_unbox(v___x_1489_);
lean_dec(v___x_1489_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; lean_object* v___x_1492_; double v___x_1493_; double v___x_1494_; double v___x_1495_; 
v___x_1491_ = l_Lean_trace_profiler_threshold;
v___x_1492_ = l_Lean_Option_get___redArg(v___x_1487_, v_opts_1450_, v___x_1491_);
v___x_1493_ = lean_float_of_nat(v___x_1492_);
v___x_1494_ = lean_float_once(&l_Lean_trace_profiler_threshold_unitAdjusted___closed__0, &l_Lean_trace_profiler_threshold_unitAdjusted___closed__0_once, _init_l_Lean_trace_profiler_threshold_unitAdjusted___closed__0);
v___x_1495_ = lean_float_div(v___x_1493_, v___x_1494_);
v___y_1482_ = v___x_1495_;
goto v___jp_1481_;
}
else
{
lean_object* v___x_1496_; lean_object* v___x_1497_; double v___x_1498_; 
v___x_1496_ = l_Lean_trace_profiler_threshold;
v___x_1497_ = l_Lean_Option_get___redArg(v___x_1487_, v_opts_1450_, v___x_1496_);
v___x_1498_ = lean_float_of_nat(v___x_1497_);
v___y_1482_ = v___x_1498_;
goto v___jp_1481_;
}
v___jp_1481_:
{
double v___x_1483_; double v___x_1484_; double v___x_1485_; uint8_t v___x_1486_; 
v___x_1483_ = lean_unbox_float(v_snd_1463_);
lean_dec(v_snd_1463_);
v___x_1484_ = lean_unbox_float(v_fst_1462_);
lean_dec(v_fst_1462_);
v___x_1485_ = lean_float_sub(v___x_1483_, v___x_1484_);
v___x_1486_ = lean_float_decLt(v___y_1482_, v___x_1485_);
v___y_1475_ = v___x_1486_;
goto v___jp_1474_;
}
}
v___jp_1471_:
{
lean_object* v_getRef_1472_; lean_object* v___x_1473_; 
v_getRef_1472_ = lean_ctor_get(v_inst_1443_, 0);
lean_inc(v_getRef_1472_);
lean_dec_ref(v_inst_1443_);
v___x_1473_ = lean_apply_4(v_toBind_1457_, lean_box(0), lean_box(0), v_getRef_1472_, v___f_1470_);
return v___x_1473_;
}
v___jp_1474_:
{
if (v_clsEnabled_1451_ == 0)
{
if (v___y_1475_ == 0)
{
lean_object* v_modifyTraceState_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; 
lean_dec_ref(v___f_1470_);
lean_dec_ref(v_inst_1443_);
v_modifyTraceState_1476_ = lean_ctor_get(v_inst_1442_, 0);
lean_inc(v_modifyTraceState_1476_);
lean_dec_ref(v_inst_1442_);
v___x_1477_ = lean_apply_1(v_modifyTraceState_1476_, v___f_1464_);
v___x_1478_ = lean_apply_4(v_toBind_1457_, lean_box(0), lean_box(0), v___x_1477_, v___f_1466_);
return v___x_1478_;
}
else
{
lean_dec_ref(v___f_1466_);
lean_dec_ref(v___f_1464_);
lean_dec_ref(v_inst_1442_);
goto v___jp_1471_;
}
}
else
{
lean_dec_ref(v___f_1466_);
lean_dec_ref(v___f_1464_);
lean_dec_ref(v_inst_1442_);
goto v___jp_1471_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___boxed(lean_object* v_inst_1499_, lean_object* v_inst_1500_, lean_object* v_inst_1501_, lean_object* v_inst_1502_, lean_object* v_always_1503_, lean_object* v_inst_1504_, lean_object* v_cls_1505_, lean_object* v_collapsed_1506_, lean_object* v_tag_1507_, lean_object* v_opts_1508_, lean_object* v_clsEnabled_1509_, lean_object* v_oldTraces_1510_, lean_object* v_msg_1511_, lean_object* v_resStartStop_1512_){
_start:
{
uint8_t v_collapsed_boxed_1513_; uint8_t v_clsEnabled_boxed_1514_; lean_object* v_res_1515_; 
v_collapsed_boxed_1513_ = lean_unbox(v_collapsed_1506_);
v_clsEnabled_boxed_1514_ = lean_unbox(v_clsEnabled_1509_);
v_res_1515_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(v_inst_1499_, v_inst_1500_, v_inst_1501_, v_inst_1502_, v_always_1503_, v_inst_1504_, v_cls_1505_, v_collapsed_boxed_1513_, v_tag_1507_, v_opts_1508_, v_clsEnabled_boxed_1514_, v_oldTraces_1510_, v_msg_1511_, v_resStartStop_1512_);
lean_dec_ref(v_opts_1508_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(lean_object* v_00_u03b1_1516_, lean_object* v_m_1517_, lean_object* v_inst_1518_, lean_object* v_inst_1519_, lean_object* v_inst_1520_, lean_object* v_inst_1521_, lean_object* v_00_u03b5_1522_, lean_object* v_always_1523_, lean_object* v_inst_1524_, lean_object* v_cls_1525_, uint8_t v_collapsed_1526_, lean_object* v_tag_1527_, lean_object* v_opts_1528_, uint8_t v_clsEnabled_1529_, lean_object* v_oldTraces_1530_, lean_object* v_msg_1531_, lean_object* v_resStartStop_1532_){
_start:
{
lean_object* v___x_1533_; 
v___x_1533_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(v_inst_1518_, v_inst_1519_, v_inst_1520_, v_inst_1521_, v_always_1523_, v_inst_1524_, v_cls_1525_, v_collapsed_1526_, v_tag_1527_, v_opts_1528_, v_clsEnabled_1529_, v_oldTraces_1530_, v_msg_1531_, v_resStartStop_1532_);
return v___x_1533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___boxed(lean_object** _args){
lean_object* v_00_u03b1_1534_ = _args[0];
lean_object* v_m_1535_ = _args[1];
lean_object* v_inst_1536_ = _args[2];
lean_object* v_inst_1537_ = _args[3];
lean_object* v_inst_1538_ = _args[4];
lean_object* v_inst_1539_ = _args[5];
lean_object* v_00_u03b5_1540_ = _args[6];
lean_object* v_always_1541_ = _args[7];
lean_object* v_inst_1542_ = _args[8];
lean_object* v_cls_1543_ = _args[9];
lean_object* v_collapsed_1544_ = _args[10];
lean_object* v_tag_1545_ = _args[11];
lean_object* v_opts_1546_ = _args[12];
lean_object* v_clsEnabled_1547_ = _args[13];
lean_object* v_oldTraces_1548_ = _args[14];
lean_object* v_msg_1549_ = _args[15];
lean_object* v_resStartStop_1550_ = _args[16];
_start:
{
uint8_t v_collapsed_boxed_1551_; uint8_t v_clsEnabled_boxed_1552_; lean_object* v_res_1553_; 
v_collapsed_boxed_1551_ = lean_unbox(v_collapsed_1544_);
v_clsEnabled_boxed_1552_ = lean_unbox(v_clsEnabled_1547_);
v_res_1553_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback(v_00_u03b1_1534_, v_m_1535_, v_inst_1536_, v_inst_1537_, v_inst_1538_, v_inst_1539_, v_00_u03b5_1540_, v_always_1541_, v_inst_1542_, v_cls_1543_, v_collapsed_boxed_1551_, v_tag_1545_, v_opts_1546_, v_clsEnabled_boxed_1552_, v_oldTraces_1548_, v_msg_1549_, v_resStartStop_1550_);
lean_dec_ref(v_opts_1546_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__0(lean_object* v_inst_1554_, lean_object* v_inst_1555_, lean_object* v_inst_1556_, lean_object* v_inst_1557_, lean_object* v_always_1558_, lean_object* v_inst_1559_, lean_object* v_cls_1560_, uint8_t v_collapsed_1561_, lean_object* v_tag_1562_, lean_object* v_opts_1563_, uint8_t v_clsEnabled_1564_, lean_object* v_oldTraces_1565_, lean_object* v_msg_1566_, lean_object* v_resStartStop_1567_){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(v_inst_1554_, v_inst_1555_, v_inst_1556_, v_inst_1557_, v_always_1558_, v_inst_1559_, v_cls_1560_, v_collapsed_1561_, v_tag_1562_, v_opts_1563_, v_clsEnabled_1564_, v_oldTraces_1565_, v_msg_1566_, v_resStartStop_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__0___boxed(lean_object* v_inst_1569_, lean_object* v_inst_1570_, lean_object* v_inst_1571_, lean_object* v_inst_1572_, lean_object* v_always_1573_, lean_object* v_inst_1574_, lean_object* v_cls_1575_, lean_object* v_collapsed_1576_, lean_object* v_tag_1577_, lean_object* v_opts_1578_, lean_object* v_clsEnabled_1579_, lean_object* v_oldTraces_1580_, lean_object* v_msg_1581_, lean_object* v_resStartStop_1582_){
_start:
{
uint8_t v_collapsed_boxed_1583_; uint8_t v_clsEnabled_boxed_1584_; lean_object* v_res_1585_; 
v_collapsed_boxed_1583_ = lean_unbox(v_collapsed_1576_);
v_clsEnabled_boxed_1584_ = lean_unbox(v_clsEnabled_1579_);
v_res_1585_ = l_Lean_withTraceNode___redArg___lam__0(v_inst_1569_, v_inst_1570_, v_inst_1571_, v_inst_1572_, v_always_1573_, v_inst_1574_, v_cls_1575_, v_collapsed_boxed_1583_, v_tag_1577_, v_opts_1578_, v_clsEnabled_boxed_1584_, v_oldTraces_1580_, v_msg_1581_, v_resStartStop_1582_);
lean_dec_ref(v_opts_1578_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__1(lean_object* v_toPure_1586_, lean_object* v_ex_1587_){
_start:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1588_, 0, v_ex_1587_);
v___x_1589_ = lean_apply_2(v_toPure_1586_, lean_box(0), v___x_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__2(lean_object* v_toPure_1590_, lean_object* v_a_1591_){
_start:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1592_, 0, v_a_1591_);
v___x_1593_ = lean_apply_2(v_toPure_1590_, lean_box(0), v___x_1592_);
return v___x_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__3(lean_object* v_start_1594_, lean_object* v_a_1595_, lean_object* v_toPure_1596_, lean_object* v_stop_1597_){
_start:
{
double v___x_1598_; double v___x_1599_; double v___x_1600_; double v___x_1601_; double v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1598_ = lean_float_of_nat(v_start_1594_);
v___x_1599_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0, &l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0);
v___x_1600_ = lean_float_div(v___x_1598_, v___x_1599_);
v___x_1601_ = lean_float_of_nat(v_stop_1597_);
v___x_1602_ = lean_float_div(v___x_1601_, v___x_1599_);
v___x_1603_ = lean_box_float(v___x_1600_);
v___x_1604_ = lean_box_float(v___x_1602_);
v___x_1605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1605_, 0, v___x_1603_);
lean_ctor_set(v___x_1605_, 1, v___x_1604_);
v___x_1606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1606_, 0, v_a_1595_);
lean_ctor_set(v___x_1606_, 1, v___x_1605_);
v___x_1607_ = lean_apply_2(v_toPure_1596_, lean_box(0), v___x_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__4(lean_object* v_start_1608_, lean_object* v_toPure_1609_, lean_object* v_toBind_1610_, lean_object* v___x_1611_, lean_object* v_a_1612_){
_start:
{
lean_object* v___f_1613_; lean_object* v___x_1614_; 
v___f_1613_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__3), 4, 3);
lean_closure_set(v___f_1613_, 0, v_start_1608_);
lean_closure_set(v___f_1613_, 1, v_a_1612_);
lean_closure_set(v___f_1613_, 2, v_toPure_1609_);
v___x_1614_ = lean_apply_4(v_toBind_1610_, lean_box(0), lean_box(0), v___x_1611_, v___f_1613_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__5(lean_object* v_toPure_1615_, lean_object* v_toBind_1616_, lean_object* v___x_1617_, lean_object* v___x_1618_, lean_object* v_start_1619_){
_start:
{
lean_object* v___f_1620_; lean_object* v___x_1621_; 
lean_inc(v_toBind_1616_);
v___f_1620_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1620_, 0, v_start_1619_);
lean_closure_set(v___f_1620_, 1, v_toPure_1615_);
lean_closure_set(v___f_1620_, 2, v_toBind_1616_);
lean_closure_set(v___f_1620_, 3, v___x_1617_);
v___x_1621_ = lean_apply_4(v_toBind_1616_, lean_box(0), lean_box(0), v___x_1618_, v___f_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__6(lean_object* v_start_1622_, lean_object* v_a_1623_, lean_object* v_toPure_1624_, lean_object* v_stop_1625_){
_start:
{
double v___x_1626_; double v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v___x_1626_ = lean_float_of_nat(v_start_1622_);
v___x_1627_ = lean_float_of_nat(v_stop_1625_);
v___x_1628_ = lean_box_float(v___x_1626_);
v___x_1629_ = lean_box_float(v___x_1627_);
v___x_1630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1630_, 0, v___x_1628_);
lean_ctor_set(v___x_1630_, 1, v___x_1629_);
v___x_1631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1631_, 0, v_a_1623_);
lean_ctor_set(v___x_1631_, 1, v___x_1630_);
v___x_1632_ = lean_apply_2(v_toPure_1624_, lean_box(0), v___x_1631_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__7(lean_object* v_start_1633_, lean_object* v_toPure_1634_, lean_object* v_toBind_1635_, lean_object* v___x_1636_, lean_object* v_a_1637_){
_start:
{
lean_object* v___f_1638_; lean_object* v___x_1639_; 
v___f_1638_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__6), 4, 3);
lean_closure_set(v___f_1638_, 0, v_start_1633_);
lean_closure_set(v___f_1638_, 1, v_a_1637_);
lean_closure_set(v___f_1638_, 2, v_toPure_1634_);
v___x_1639_ = lean_apply_4(v_toBind_1635_, lean_box(0), lean_box(0), v___x_1636_, v___f_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__8(lean_object* v_toPure_1640_, lean_object* v_toBind_1641_, lean_object* v___x_1642_, lean_object* v___x_1643_, lean_object* v_start_1644_){
_start:
{
lean_object* v___f_1645_; lean_object* v___x_1646_; 
lean_inc(v_toBind_1641_);
v___f_1645_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__7), 5, 4);
lean_closure_set(v___f_1645_, 0, v_start_1644_);
lean_closure_set(v___f_1645_, 1, v_toPure_1640_);
lean_closure_set(v___f_1645_, 2, v_toBind_1641_);
lean_closure_set(v___f_1645_, 3, v___x_1642_);
v___x_1646_ = lean_apply_4(v_toBind_1641_, lean_box(0), lean_box(0), v___x_1643_, v___f_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__9(lean_object* v_always_1647_, lean_object* v_inst_1648_, lean_object* v_inst_1649_, lean_object* v_inst_1650_, lean_object* v_inst_1651_, lean_object* v_inst_1652_, lean_object* v_cls_1653_, uint8_t v_collapsed_1654_, lean_object* v_tag_1655_, lean_object* v_opts_1656_, uint8_t v_clsEnabled_1657_, lean_object* v_msg_1658_, lean_object* v_toPure_1659_, lean_object* v_toBind_1660_, lean_object* v_k_1661_, lean_object* v___x_1662_, lean_object* v_inst_1663_, lean_object* v_oldTraces_1664_){
_start:
{
lean_object* v_tryCatch_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___f_1668_; lean_object* v___f_1669_; lean_object* v___f_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
v_tryCatch_1665_ = lean_ctor_get(v_always_1647_, 1);
lean_inc(v_tryCatch_1665_);
v___x_1666_ = lean_box(v_collapsed_1654_);
v___x_1667_ = lean_box(v_clsEnabled_1657_);
lean_inc_ref(v_opts_1656_);
v___f_1668_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_1668_, 0, v_inst_1648_);
lean_closure_set(v___f_1668_, 1, v_inst_1649_);
lean_closure_set(v___f_1668_, 2, v_inst_1650_);
lean_closure_set(v___f_1668_, 3, v_inst_1651_);
lean_closure_set(v___f_1668_, 4, v_always_1647_);
lean_closure_set(v___f_1668_, 5, v_inst_1652_);
lean_closure_set(v___f_1668_, 6, v_cls_1653_);
lean_closure_set(v___f_1668_, 7, v___x_1666_);
lean_closure_set(v___f_1668_, 8, v_tag_1655_);
lean_closure_set(v___f_1668_, 9, v_opts_1656_);
lean_closure_set(v___f_1668_, 10, v___x_1667_);
lean_closure_set(v___f_1668_, 11, v_oldTraces_1664_);
lean_closure_set(v___f_1668_, 12, v_msg_1658_);
lean_inc_n(v_toPure_1659_, 2);
v___f_1669_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1669_, 0, v_toPure_1659_);
v___f_1670_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1670_, 0, v_toPure_1659_);
lean_inc(v_toBind_1660_);
v___x_1671_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v_k_1661_, v___f_1670_);
v___x_1672_ = lean_apply_3(v_tryCatch_1665_, lean_box(0), v___x_1671_, v___f_1669_);
v___x_1673_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1674_ = l_Lean_Option_get___redArg(v___x_1662_, v_opts_1656_, v___x_1673_);
lean_dec_ref(v_opts_1656_);
v___x_1675_ = lean_unbox(v___x_1674_);
lean_dec(v___x_1674_);
if (v___x_1675_ == 0)
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___f_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1676_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0));
v___x_1677_ = lean_apply_2(v_inst_1663_, lean_box(0), v___x_1676_);
lean_inc(v___x_1677_);
lean_inc_n(v_toBind_1660_, 2);
v___f_1678_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1678_, 0, v_toPure_1659_);
lean_closure_set(v___f_1678_, 1, v_toBind_1660_);
lean_closure_set(v___f_1678_, 2, v___x_1677_);
lean_closure_set(v___f_1678_, 3, v___x_1672_);
v___x_1679_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v___x_1677_, v___f_1678_);
v___x_1680_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v___x_1679_, v___f_1668_);
return v___x_1680_;
}
else
{
lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___f_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1681_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1));
v___x_1682_ = lean_apply_2(v_inst_1663_, lean_box(0), v___x_1681_);
lean_inc(v___x_1682_);
lean_inc_n(v_toBind_1660_, 2);
v___f_1683_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__8), 5, 4);
lean_closure_set(v___f_1683_, 0, v_toPure_1659_);
lean_closure_set(v___f_1683_, 1, v_toBind_1660_);
lean_closure_set(v___f_1683_, 2, v___x_1682_);
lean_closure_set(v___f_1683_, 3, v___x_1672_);
v___x_1684_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v___x_1682_, v___f_1683_);
v___x_1685_ = lean_apply_4(v_toBind_1660_, lean_box(0), lean_box(0), v___x_1684_, v___f_1668_);
return v___x_1685_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_always_1686_ = _args[0];
lean_object* v_inst_1687_ = _args[1];
lean_object* v_inst_1688_ = _args[2];
lean_object* v_inst_1689_ = _args[3];
lean_object* v_inst_1690_ = _args[4];
lean_object* v_inst_1691_ = _args[5];
lean_object* v_cls_1692_ = _args[6];
lean_object* v_collapsed_1693_ = _args[7];
lean_object* v_tag_1694_ = _args[8];
lean_object* v_opts_1695_ = _args[9];
lean_object* v_clsEnabled_1696_ = _args[10];
lean_object* v_msg_1697_ = _args[11];
lean_object* v_toPure_1698_ = _args[12];
lean_object* v_toBind_1699_ = _args[13];
lean_object* v_k_1700_ = _args[14];
lean_object* v___x_1701_ = _args[15];
lean_object* v_inst_1702_ = _args[16];
lean_object* v_oldTraces_1703_ = _args[17];
_start:
{
uint8_t v_collapsed_boxed_1704_; uint8_t v_clsEnabled_boxed_1705_; lean_object* v_res_1706_; 
v_collapsed_boxed_1704_ = lean_unbox(v_collapsed_1693_);
v_clsEnabled_boxed_1705_ = lean_unbox(v_clsEnabled_1696_);
v_res_1706_ = l_Lean_withTraceNode___redArg___lam__9(v_always_1686_, v_inst_1687_, v_inst_1688_, v_inst_1689_, v_inst_1690_, v_inst_1691_, v_cls_1692_, v_collapsed_boxed_1704_, v_tag_1694_, v_opts_1695_, v_clsEnabled_boxed_1705_, v_msg_1697_, v_toPure_1698_, v_toBind_1699_, v_k_1700_, v___x_1701_, v_inst_1702_, v_oldTraces_1703_);
return v_res_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__10(lean_object* v_always_1707_, lean_object* v_inst_1708_, lean_object* v_inst_1709_, lean_object* v_inst_1710_, lean_object* v_inst_1711_, lean_object* v_inst_1712_, lean_object* v_cls_1713_, uint8_t v_collapsed_1714_, lean_object* v_tag_1715_, lean_object* v_opts_1716_, lean_object* v_msg_1717_, lean_object* v_toPure_1718_, lean_object* v_toBind_1719_, lean_object* v_k_1720_, lean_object* v___x_1721_, lean_object* v_inst_1722_, uint8_t v_clsEnabled_1723_){
_start:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___f_1726_; 
v___x_1724_ = lean_box(v_collapsed_1714_);
v___x_1725_ = lean_box(v_clsEnabled_1723_);
lean_inc_ref(v___x_1721_);
lean_inc(v_k_1720_);
lean_inc(v_toBind_1719_);
lean_inc_ref(v_opts_1716_);
lean_inc_ref(v_inst_1709_);
lean_inc_ref(v_inst_1708_);
v___f_1726_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__9___boxed), 18, 17);
lean_closure_set(v___f_1726_, 0, v_always_1707_);
lean_closure_set(v___f_1726_, 1, v_inst_1708_);
lean_closure_set(v___f_1726_, 2, v_inst_1709_);
lean_closure_set(v___f_1726_, 3, v_inst_1710_);
lean_closure_set(v___f_1726_, 4, v_inst_1711_);
lean_closure_set(v___f_1726_, 5, v_inst_1712_);
lean_closure_set(v___f_1726_, 6, v_cls_1713_);
lean_closure_set(v___f_1726_, 7, v___x_1724_);
lean_closure_set(v___f_1726_, 8, v_tag_1715_);
lean_closure_set(v___f_1726_, 9, v_opts_1716_);
lean_closure_set(v___f_1726_, 10, v___x_1725_);
lean_closure_set(v___f_1726_, 11, v_msg_1717_);
lean_closure_set(v___f_1726_, 12, v_toPure_1718_);
lean_closure_set(v___f_1726_, 13, v_toBind_1719_);
lean_closure_set(v___f_1726_, 14, v_k_1720_);
lean_closure_set(v___f_1726_, 15, v___x_1721_);
lean_closure_set(v___f_1726_, 16, v_inst_1722_);
if (v_clsEnabled_1723_ == 0)
{
lean_object* v___x_1730_; lean_object* v___x_1731_; uint8_t v___x_1732_; 
v___x_1730_ = l_Lean_trace_profiler;
v___x_1731_ = l_Lean_Option_get___redArg(v___x_1721_, v_opts_1716_, v___x_1730_);
lean_dec_ref(v_opts_1716_);
v___x_1732_ = lean_unbox(v___x_1731_);
lean_dec(v___x_1731_);
if (v___x_1732_ == 0)
{
lean_dec_ref(v___f_1726_);
lean_dec(v_toBind_1719_);
lean_dec_ref(v_inst_1709_);
lean_dec_ref(v_inst_1708_);
return v_k_1720_;
}
else
{
lean_dec(v_k_1720_);
goto v___jp_1727_;
}
}
else
{
lean_dec_ref(v___x_1721_);
lean_dec(v_k_1720_);
lean_dec_ref(v_opts_1716_);
goto v___jp_1727_;
}
v___jp_1727_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1728_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(v_inst_1708_, v_inst_1709_);
v___x_1729_ = lean_apply_4(v_toBind_1719_, lean_box(0), lean_box(0), v___x_1728_, v___f_1726_);
return v___x_1729_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__10___boxed(lean_object** _args){
lean_object* v_always_1733_ = _args[0];
lean_object* v_inst_1734_ = _args[1];
lean_object* v_inst_1735_ = _args[2];
lean_object* v_inst_1736_ = _args[3];
lean_object* v_inst_1737_ = _args[4];
lean_object* v_inst_1738_ = _args[5];
lean_object* v_cls_1739_ = _args[6];
lean_object* v_collapsed_1740_ = _args[7];
lean_object* v_tag_1741_ = _args[8];
lean_object* v_opts_1742_ = _args[9];
lean_object* v_msg_1743_ = _args[10];
lean_object* v_toPure_1744_ = _args[11];
lean_object* v_toBind_1745_ = _args[12];
lean_object* v_k_1746_ = _args[13];
lean_object* v___x_1747_ = _args[14];
lean_object* v_inst_1748_ = _args[15];
lean_object* v_clsEnabled_1749_ = _args[16];
_start:
{
uint8_t v_collapsed_boxed_1750_; uint8_t v_clsEnabled_boxed_1751_; lean_object* v_res_1752_; 
v_collapsed_boxed_1750_ = lean_unbox(v_collapsed_1740_);
v_clsEnabled_boxed_1751_ = lean_unbox(v_clsEnabled_1749_);
v_res_1752_ = l_Lean_withTraceNode___redArg___lam__10(v_always_1733_, v_inst_1734_, v_inst_1735_, v_inst_1736_, v_inst_1737_, v_inst_1738_, v_cls_1739_, v_collapsed_boxed_1750_, v_tag_1741_, v_opts_1742_, v_msg_1743_, v_toPure_1744_, v_toBind_1745_, v_k_1746_, v___x_1747_, v_inst_1748_, v_clsEnabled_boxed_1751_);
return v_res_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__12(lean_object* v_toPure_1753_, lean_object* v_cls_1754_, lean_object* v_toBind_1755_, lean_object* v_getOptionsUnrestricted_1756_, lean_object* v_____do__lift_1757_){
_start:
{
lean_object* v___f_1758_; lean_object* v___x_1759_; 
v___f_1758_ = lean_alloc_closure((void*)(l_Lean_isTracingEnabledFor___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1758_, 0, v_toPure_1753_);
lean_closure_set(v___f_1758_, 1, v_cls_1754_);
lean_closure_set(v___f_1758_, 2, v_____do__lift_1757_);
v___x_1759_ = lean_apply_4(v_toBind_1755_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_1756_, v___f_1758_);
return v___x_1759_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__11(lean_object* v_k_1760_, lean_object* v_inst_1761_, lean_object* v_toApplicative_1762_, lean_object* v_always_1763_, lean_object* v_inst_1764_, lean_object* v_inst_1765_, lean_object* v_inst_1766_, lean_object* v_inst_1767_, lean_object* v_cls_1768_, uint8_t v_collapsed_1769_, lean_object* v_tag_1770_, lean_object* v_msg_1771_, lean_object* v_toBind_1772_, lean_object* v___x_1773_, lean_object* v_inst_1774_, lean_object* v_getOptionsUnrestricted_1775_, lean_object* v_opts_1776_){
_start:
{
uint8_t v_hasTrace_1777_; 
v_hasTrace_1777_ = lean_ctor_get_uint8(v_opts_1776_, sizeof(void*)*1);
if (v_hasTrace_1777_ == 0)
{
lean_dec_ref(v_opts_1776_);
lean_dec(v_getOptionsUnrestricted_1775_);
lean_dec(v_inst_1774_);
lean_dec_ref(v___x_1773_);
lean_dec(v_toBind_1772_);
lean_dec(v_msg_1771_);
lean_dec_ref(v_tag_1770_);
lean_dec(v_cls_1768_);
lean_dec_ref(v_inst_1767_);
lean_dec(v_inst_1766_);
lean_dec_ref(v_inst_1765_);
lean_dec_ref(v_inst_1764_);
lean_dec_ref(v_always_1763_);
lean_dec_ref(v_toApplicative_1762_);
lean_dec_ref(v_inst_1761_);
return v_k_1760_;
}
else
{
lean_object* v_getInheritedTraceOptions_1778_; lean_object* v_toPure_1779_; lean_object* v___x_1780_; lean_object* v___f_1781_; lean_object* v___f_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; 
v_getInheritedTraceOptions_1778_ = lean_ctor_get(v_inst_1761_, 2);
lean_inc(v_getInheritedTraceOptions_1778_);
v_toPure_1779_ = lean_ctor_get(v_toApplicative_1762_, 1);
lean_inc_n(v_toPure_1779_, 2);
lean_dec_ref(v_toApplicative_1762_);
v___x_1780_ = lean_box(v_collapsed_1769_);
lean_inc_n(v_toBind_1772_, 3);
lean_inc(v_cls_1768_);
v___f_1781_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__10___boxed), 17, 16);
lean_closure_set(v___f_1781_, 0, v_always_1763_);
lean_closure_set(v___f_1781_, 1, v_inst_1764_);
lean_closure_set(v___f_1781_, 2, v_inst_1761_);
lean_closure_set(v___f_1781_, 3, v_inst_1765_);
lean_closure_set(v___f_1781_, 4, v_inst_1766_);
lean_closure_set(v___f_1781_, 5, v_inst_1767_);
lean_closure_set(v___f_1781_, 6, v_cls_1768_);
lean_closure_set(v___f_1781_, 7, v___x_1780_);
lean_closure_set(v___f_1781_, 8, v_tag_1770_);
lean_closure_set(v___f_1781_, 9, v_opts_1776_);
lean_closure_set(v___f_1781_, 10, v_msg_1771_);
lean_closure_set(v___f_1781_, 11, v_toPure_1779_);
lean_closure_set(v___f_1781_, 12, v_toBind_1772_);
lean_closure_set(v___f_1781_, 13, v_k_1760_);
lean_closure_set(v___f_1781_, 14, v___x_1773_);
lean_closure_set(v___f_1781_, 15, v_inst_1774_);
v___f_1782_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__12), 5, 4);
lean_closure_set(v___f_1782_, 0, v_toPure_1779_);
lean_closure_set(v___f_1782_, 1, v_cls_1768_);
lean_closure_set(v___f_1782_, 2, v_toBind_1772_);
lean_closure_set(v___f_1782_, 3, v_getOptionsUnrestricted_1775_);
v___x_1783_ = lean_apply_4(v_toBind_1772_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_1778_, v___f_1782_);
v___x_1784_ = lean_apply_4(v_toBind_1772_, lean_box(0), lean_box(0), v___x_1783_, v___f_1781_);
return v___x_1784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___lam__11___boxed(lean_object** _args){
lean_object* v_k_1785_ = _args[0];
lean_object* v_inst_1786_ = _args[1];
lean_object* v_toApplicative_1787_ = _args[2];
lean_object* v_always_1788_ = _args[3];
lean_object* v_inst_1789_ = _args[4];
lean_object* v_inst_1790_ = _args[5];
lean_object* v_inst_1791_ = _args[6];
lean_object* v_inst_1792_ = _args[7];
lean_object* v_cls_1793_ = _args[8];
lean_object* v_collapsed_1794_ = _args[9];
lean_object* v_tag_1795_ = _args[10];
lean_object* v_msg_1796_ = _args[11];
lean_object* v_toBind_1797_ = _args[12];
lean_object* v___x_1798_ = _args[13];
lean_object* v_inst_1799_ = _args[14];
lean_object* v_getOptionsUnrestricted_1800_ = _args[15];
lean_object* v_opts_1801_ = _args[16];
_start:
{
uint8_t v_collapsed_boxed_1802_; lean_object* v_res_1803_; 
v_collapsed_boxed_1802_ = lean_unbox(v_collapsed_1794_);
v_res_1803_ = l_Lean_withTraceNode___redArg___lam__11(v_k_1785_, v_inst_1786_, v_toApplicative_1787_, v_always_1788_, v_inst_1789_, v_inst_1790_, v_inst_1791_, v_inst_1792_, v_cls_1793_, v_collapsed_boxed_1802_, v_tag_1795_, v_msg_1796_, v_toBind_1797_, v___x_1798_, v_inst_1799_, v_getOptionsUnrestricted_1800_, v_opts_1801_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg(lean_object* v_inst_1804_, lean_object* v_inst_1805_, lean_object* v_inst_1806_, lean_object* v_inst_1807_, lean_object* v_inst_1808_, lean_object* v_always_1809_, lean_object* v_inst_1810_, lean_object* v_inst_1811_, lean_object* v_cls_1812_, lean_object* v_msg_1813_, lean_object* v_k_1814_, uint8_t v_collapsed_1815_, lean_object* v_tag_1816_){
_start:
{
lean_object* v___x_1817_; lean_object* v_toApplicative_1818_; lean_object* v_toBind_1819_; lean_object* v_getOptionsUnrestricted_1820_; lean_object* v___x_1821_; lean_object* v___f_1822_; lean_object* v___x_1823_; 
v___x_1817_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1818_ = lean_ctor_get(v_inst_1804_, 0);
lean_inc_ref(v_toApplicative_1818_);
v_toBind_1819_ = lean_ctor_get(v_inst_1804_, 1);
lean_inc_n(v_toBind_1819_, 2);
v_getOptionsUnrestricted_1820_ = lean_ctor_get(v_inst_1808_, 1);
lean_inc_n(v_getOptionsUnrestricted_1820_, 2);
lean_dec_ref(v_inst_1808_);
v___x_1821_ = lean_box(v_collapsed_1815_);
v___f_1822_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__11___boxed), 17, 16);
lean_closure_set(v___f_1822_, 0, v_k_1814_);
lean_closure_set(v___f_1822_, 1, v_inst_1805_);
lean_closure_set(v___f_1822_, 2, v_toApplicative_1818_);
lean_closure_set(v___f_1822_, 3, v_always_1809_);
lean_closure_set(v___f_1822_, 4, v_inst_1804_);
lean_closure_set(v___f_1822_, 5, v_inst_1806_);
lean_closure_set(v___f_1822_, 6, v_inst_1807_);
lean_closure_set(v___f_1822_, 7, v_inst_1811_);
lean_closure_set(v___f_1822_, 8, v_cls_1812_);
lean_closure_set(v___f_1822_, 9, v___x_1821_);
lean_closure_set(v___f_1822_, 10, v_tag_1816_);
lean_closure_set(v___f_1822_, 11, v_msg_1813_);
lean_closure_set(v___f_1822_, 12, v_toBind_1819_);
lean_closure_set(v___f_1822_, 13, v___x_1817_);
lean_closure_set(v___f_1822_, 14, v_inst_1810_);
lean_closure_set(v___f_1822_, 15, v_getOptionsUnrestricted_1820_);
v___x_1823_ = lean_apply_4(v_toBind_1819_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_1820_, v___f_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___redArg___boxed(lean_object* v_inst_1824_, lean_object* v_inst_1825_, lean_object* v_inst_1826_, lean_object* v_inst_1827_, lean_object* v_inst_1828_, lean_object* v_always_1829_, lean_object* v_inst_1830_, lean_object* v_inst_1831_, lean_object* v_cls_1832_, lean_object* v_msg_1833_, lean_object* v_k_1834_, lean_object* v_collapsed_1835_, lean_object* v_tag_1836_){
_start:
{
uint8_t v_collapsed_boxed_1837_; lean_object* v_res_1838_; 
v_collapsed_boxed_1837_ = lean_unbox(v_collapsed_1835_);
v_res_1838_ = l_Lean_withTraceNode___redArg(v_inst_1824_, v_inst_1825_, v_inst_1826_, v_inst_1827_, v_inst_1828_, v_always_1829_, v_inst_1830_, v_inst_1831_, v_cls_1832_, v_msg_1833_, v_k_1834_, v_collapsed_boxed_1837_, v_tag_1836_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode(lean_object* v_00_u03b1_1839_, lean_object* v_m_1840_, lean_object* v_inst_1841_, lean_object* v_inst_1842_, lean_object* v_inst_1843_, lean_object* v_inst_1844_, lean_object* v_inst_1845_, lean_object* v_00_u03b5_1846_, lean_object* v_always_1847_, lean_object* v_inst_1848_, lean_object* v_inst_1849_, lean_object* v_cls_1850_, lean_object* v_msg_1851_, lean_object* v_k_1852_, uint8_t v_collapsed_1853_, lean_object* v_tag_1854_){
_start:
{
lean_object* v___x_1855_; lean_object* v_toApplicative_1856_; lean_object* v_toBind_1857_; lean_object* v_getOptionsUnrestricted_1858_; lean_object* v___x_1859_; lean_object* v___f_1860_; lean_object* v___x_1861_; 
v___x_1855_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1856_ = lean_ctor_get(v_inst_1841_, 0);
lean_inc_ref(v_toApplicative_1856_);
v_toBind_1857_ = lean_ctor_get(v_inst_1841_, 1);
lean_inc_n(v_toBind_1857_, 2);
v_getOptionsUnrestricted_1858_ = lean_ctor_get(v_inst_1845_, 1);
lean_inc_n(v_getOptionsUnrestricted_1858_, 2);
lean_dec_ref(v_inst_1845_);
v___x_1859_ = lean_box(v_collapsed_1853_);
v___f_1860_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__11___boxed), 17, 16);
lean_closure_set(v___f_1860_, 0, v_k_1852_);
lean_closure_set(v___f_1860_, 1, v_inst_1842_);
lean_closure_set(v___f_1860_, 2, v_toApplicative_1856_);
lean_closure_set(v___f_1860_, 3, v_always_1847_);
lean_closure_set(v___f_1860_, 4, v_inst_1841_);
lean_closure_set(v___f_1860_, 5, v_inst_1843_);
lean_closure_set(v___f_1860_, 6, v_inst_1844_);
lean_closure_set(v___f_1860_, 7, v_inst_1849_);
lean_closure_set(v___f_1860_, 8, v_cls_1850_);
lean_closure_set(v___f_1860_, 9, v___x_1859_);
lean_closure_set(v___f_1860_, 10, v_tag_1854_);
lean_closure_set(v___f_1860_, 11, v_msg_1851_);
lean_closure_set(v___f_1860_, 12, v_toBind_1857_);
lean_closure_set(v___f_1860_, 13, v___x_1855_);
lean_closure_set(v___f_1860_, 14, v_inst_1848_);
lean_closure_set(v___f_1860_, 15, v_getOptionsUnrestricted_1858_);
v___x_1861_ = lean_apply_4(v_toBind_1857_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_1858_, v___f_1860_);
return v___x_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode___boxed(lean_object* v_00_u03b1_1862_, lean_object* v_m_1863_, lean_object* v_inst_1864_, lean_object* v_inst_1865_, lean_object* v_inst_1866_, lean_object* v_inst_1867_, lean_object* v_inst_1868_, lean_object* v_00_u03b5_1869_, lean_object* v_always_1870_, lean_object* v_inst_1871_, lean_object* v_inst_1872_, lean_object* v_cls_1873_, lean_object* v_msg_1874_, lean_object* v_k_1875_, lean_object* v_collapsed_1876_, lean_object* v_tag_1877_){
_start:
{
uint8_t v_collapsed_boxed_1878_; lean_object* v_res_1879_; 
v_collapsed_boxed_1878_ = lean_unbox(v_collapsed_1876_);
v_res_1879_ = l_Lean_withTraceNode(v_00_u03b1_1862_, v_m_1863_, v_inst_1864_, v_inst_1865_, v_inst_1866_, v_inst_1867_, v_inst_1868_, v_00_u03b5_1869_, v_always_1870_, v_inst_1871_, v_inst_1872_, v_cls_1873_, v_msg_1874_, v_k_1875_, v_collapsed_boxed_1878_, v_tag_1877_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__0(lean_object* v_self_1880_){
_start:
{
lean_object* v_fst_1881_; 
v_fst_1881_ = lean_ctor_get(v_self_1880_, 0);
lean_inc(v_fst_1881_);
return v_fst_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__0___boxed(lean_object* v_self_1882_){
_start:
{
lean_object* v_res_1883_; 
v_res_1883_ = l_Lean_withTraceNode_x27___redArg___lam__0(v_self_1882_);
lean_dec_ref(v_self_1882_);
return v_res_1883_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__1(lean_object* v_toPure_1884_, lean_object* v_a_1885_){
_start:
{
lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1886_, 0, v_a_1885_);
v___x_1887_ = lean_apply_2(v_toPure_1884_, lean_box(0), v___x_1886_);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__2(lean_object* v_toPure_1888_, lean_object* v_ex_1889_){
_start:
{
lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___x_1890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1890_, 0, v_ex_1889_);
v___x_1891_ = lean_apply_2(v_toPure_1888_, lean_box(0), v___x_1890_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__3(lean_object* v_toPure_1892_, lean_object* v_x_1893_){
_start:
{
if (lean_obj_tag(v_x_1893_) == 0)
{
lean_object* v_a_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; 
v_a_1894_ = lean_ctor_get(v_x_1893_, 0);
lean_inc(v_a_1894_);
lean_dec_ref_known(v_x_1893_, 1);
v___x_1895_ = l_Lean_Exception_toMessageData(v_a_1894_);
v___x_1896_ = lean_apply_2(v_toPure_1892_, lean_box(0), v___x_1895_);
return v___x_1896_;
}
else
{
lean_object* v_a_1897_; lean_object* v_snd_1898_; lean_object* v___x_1899_; 
v_a_1897_ = lean_ctor_get(v_x_1893_, 0);
lean_inc(v_a_1897_);
lean_dec_ref_known(v_x_1893_, 1);
v_snd_1898_ = lean_ctor_get(v_a_1897_, 1);
lean_inc(v_snd_1898_);
lean_dec(v_a_1897_);
v___x_1899_ = lean_apply_2(v_toPure_1892_, lean_box(0), v_snd_1898_);
return v___x_1899_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__6(lean_object* v_inst_1900_, lean_object* v_inst_1901_, lean_object* v_inst_1902_, lean_object* v_inst_1903_, lean_object* v_inst_1904_, lean_object* v___f_1905_, lean_object* v_cls_1906_, uint8_t v_collapsed_1907_, lean_object* v_tag_1908_, lean_object* v_opts_1909_, uint8_t v_clsEnabled_1910_, lean_object* v_oldTraces_1911_, lean_object* v_msg_1912_, lean_object* v_resStartStop_1913_){
_start:
{
lean_object* v___x_1914_; 
v___x_1914_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg(v_inst_1900_, v_inst_1901_, v_inst_1902_, v_inst_1903_, v_inst_1904_, v___f_1905_, v_cls_1906_, v_collapsed_1907_, v_tag_1908_, v_opts_1909_, v_clsEnabled_1910_, v_oldTraces_1911_, v_msg_1912_, v_resStartStop_1913_);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__6___boxed(lean_object* v_inst_1915_, lean_object* v_inst_1916_, lean_object* v_inst_1917_, lean_object* v_inst_1918_, lean_object* v_inst_1919_, lean_object* v___f_1920_, lean_object* v_cls_1921_, lean_object* v_collapsed_1922_, lean_object* v_tag_1923_, lean_object* v_opts_1924_, lean_object* v_clsEnabled_1925_, lean_object* v_oldTraces_1926_, lean_object* v_msg_1927_, lean_object* v_resStartStop_1928_){
_start:
{
uint8_t v_collapsed_boxed_1929_; uint8_t v_clsEnabled_boxed_1930_; lean_object* v_res_1931_; 
v_collapsed_boxed_1929_ = lean_unbox(v_collapsed_1922_);
v_clsEnabled_boxed_1930_ = lean_unbox(v_clsEnabled_1925_);
v_res_1931_ = l_Lean_withTraceNode_x27___redArg___lam__6(v_inst_1915_, v_inst_1916_, v_inst_1917_, v_inst_1918_, v_inst_1919_, v___f_1920_, v_cls_1921_, v_collapsed_boxed_1929_, v_tag_1923_, v_opts_1924_, v_clsEnabled_boxed_1930_, v_oldTraces_1926_, v_msg_1927_, v_resStartStop_1928_);
lean_dec_ref(v_opts_1924_);
return v_res_1931_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__4(lean_object* v_start_1932_, lean_object* v_a_1933_, lean_object* v_toPure_1934_, lean_object* v_stop_1935_){
_start:
{
double v___x_1936_; double v___x_1937_; double v___x_1938_; double v___x_1939_; double v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; 
v___x_1936_ = lean_float_of_nat(v_start_1932_);
v___x_1937_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0, &l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___lam__0___closed__0);
v___x_1938_ = lean_float_div(v___x_1936_, v___x_1937_);
v___x_1939_ = lean_float_of_nat(v_stop_1935_);
v___x_1940_ = lean_float_div(v___x_1939_, v___x_1937_);
v___x_1941_ = lean_box_float(v___x_1938_);
v___x_1942_ = lean_box_float(v___x_1940_);
v___x_1943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1943_, 0, v___x_1941_);
lean_ctor_set(v___x_1943_, 1, v___x_1942_);
v___x_1944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1944_, 0, v_a_1933_);
lean_ctor_set(v___x_1944_, 1, v___x_1943_);
v___x_1945_ = lean_apply_2(v_toPure_1934_, lean_box(0), v___x_1944_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__5(lean_object* v_start_1946_, lean_object* v_toPure_1947_, lean_object* v_toBind_1948_, lean_object* v___x_1949_, lean_object* v_a_1950_){
_start:
{
lean_object* v___f_1951_; lean_object* v___x_1952_; 
v___f_1951_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1951_, 0, v_start_1946_);
lean_closure_set(v___f_1951_, 1, v_a_1950_);
lean_closure_set(v___f_1951_, 2, v_toPure_1947_);
v___x_1952_ = lean_apply_4(v_toBind_1948_, lean_box(0), lean_box(0), v___x_1949_, v___f_1951_);
return v___x_1952_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__7(lean_object* v_toPure_1953_, lean_object* v_toBind_1954_, lean_object* v___x_1955_, lean_object* v___x_1956_, lean_object* v_start_1957_){
_start:
{
lean_object* v___f_1958_; lean_object* v___x_1959_; 
lean_inc(v_toBind_1954_);
v___f_1958_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__5), 5, 4);
lean_closure_set(v___f_1958_, 0, v_start_1957_);
lean_closure_set(v___f_1958_, 1, v_toPure_1953_);
lean_closure_set(v___f_1958_, 2, v_toBind_1954_);
lean_closure_set(v___f_1958_, 3, v___x_1955_);
v___x_1959_ = lean_apply_4(v_toBind_1954_, lean_box(0), lean_box(0), v___x_1956_, v___f_1958_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__8(lean_object* v_start_1960_, lean_object* v_a_1961_, lean_object* v_toPure_1962_, lean_object* v_stop_1963_){
_start:
{
double v___x_1964_; double v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
v___x_1964_ = lean_float_of_nat(v_start_1960_);
v___x_1965_ = lean_float_of_nat(v_stop_1963_);
v___x_1966_ = lean_box_float(v___x_1964_);
v___x_1967_ = lean_box_float(v___x_1965_);
v___x_1968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1966_);
lean_ctor_set(v___x_1968_, 1, v___x_1967_);
v___x_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1969_, 0, v_a_1961_);
lean_ctor_set(v___x_1969_, 1, v___x_1968_);
v___x_1970_ = lean_apply_2(v_toPure_1962_, lean_box(0), v___x_1969_);
return v___x_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__9(lean_object* v_start_1971_, lean_object* v_toPure_1972_, lean_object* v_toBind_1973_, lean_object* v___x_1974_, lean_object* v_a_1975_){
_start:
{
lean_object* v___f_1976_; lean_object* v___x_1977_; 
v___f_1976_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__8), 4, 3);
lean_closure_set(v___f_1976_, 0, v_start_1971_);
lean_closure_set(v___f_1976_, 1, v_a_1975_);
lean_closure_set(v___f_1976_, 2, v_toPure_1972_);
v___x_1977_ = lean_apply_4(v_toBind_1973_, lean_box(0), lean_box(0), v___x_1974_, v___f_1976_);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__10(lean_object* v_toPure_1978_, lean_object* v_toBind_1979_, lean_object* v___x_1980_, lean_object* v___x_1981_, lean_object* v_start_1982_){
_start:
{
lean_object* v___f_1983_; lean_object* v___x_1984_; 
lean_inc(v_toBind_1979_);
v___f_1983_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__9), 5, 4);
lean_closure_set(v___f_1983_, 0, v_start_1982_);
lean_closure_set(v___f_1983_, 1, v_toPure_1978_);
lean_closure_set(v___f_1983_, 2, v_toBind_1979_);
lean_closure_set(v___f_1983_, 3, v___x_1980_);
v___x_1984_ = lean_apply_4(v_toBind_1979_, lean_box(0), lean_box(0), v___x_1981_, v___f_1983_);
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__11(lean_object* v_inst_1985_, lean_object* v_inst_1986_, lean_object* v_inst_1987_, lean_object* v_inst_1988_, lean_object* v_inst_1989_, lean_object* v___f_1990_, lean_object* v_cls_1991_, uint8_t v_collapsed_1992_, lean_object* v_tag_1993_, lean_object* v_opts_1994_, uint8_t v_clsEnabled_1995_, lean_object* v_msg_1996_, lean_object* v_toBind_1997_, lean_object* v_k_1998_, lean_object* v___f_1999_, lean_object* v___f_2000_, lean_object* v___x_2001_, lean_object* v_inst_2002_, lean_object* v_toPure_2003_, lean_object* v_oldTraces_2004_){
_start:
{
lean_object* v_tryCatch_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___f_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; uint8_t v___x_2013_; 
v_tryCatch_2005_ = lean_ctor_get(v_inst_1985_, 1);
lean_inc(v_tryCatch_2005_);
v___x_2006_ = lean_box(v_collapsed_1992_);
v___x_2007_ = lean_box(v_clsEnabled_1995_);
lean_inc_ref(v_opts_1994_);
v___f_2008_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__6___boxed), 14, 13);
lean_closure_set(v___f_2008_, 0, v_inst_1986_);
lean_closure_set(v___f_2008_, 1, v_inst_1987_);
lean_closure_set(v___f_2008_, 2, v_inst_1988_);
lean_closure_set(v___f_2008_, 3, v_inst_1989_);
lean_closure_set(v___f_2008_, 4, v_inst_1985_);
lean_closure_set(v___f_2008_, 5, v___f_1990_);
lean_closure_set(v___f_2008_, 6, v_cls_1991_);
lean_closure_set(v___f_2008_, 7, v___x_2006_);
lean_closure_set(v___f_2008_, 8, v_tag_1993_);
lean_closure_set(v___f_2008_, 9, v_opts_1994_);
lean_closure_set(v___f_2008_, 10, v___x_2007_);
lean_closure_set(v___f_2008_, 11, v_oldTraces_2004_);
lean_closure_set(v___f_2008_, 12, v_msg_1996_);
lean_inc(v_toBind_1997_);
v___x_2009_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v_k_1998_, v___f_1999_);
v___x_2010_ = lean_apply_3(v_tryCatch_2005_, lean_box(0), v___x_2009_, v___f_2000_);
v___x_2011_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2012_ = l_Lean_Option_get___redArg(v___x_2001_, v_opts_1994_, v___x_2011_);
lean_dec_ref(v_opts_1994_);
v___x_2013_ = lean_unbox(v___x_2012_);
lean_dec(v___x_2012_);
if (v___x_2013_ == 0)
{
lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2014_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0));
v___x_2015_ = lean_apply_2(v_inst_2002_, lean_box(0), v___x_2014_);
lean_inc(v___x_2015_);
lean_inc_n(v_toBind_1997_, 2);
v___f_2016_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__7), 5, 4);
lean_closure_set(v___f_2016_, 0, v_toPure_2003_);
lean_closure_set(v___f_2016_, 1, v_toBind_1997_);
lean_closure_set(v___f_2016_, 2, v___x_2015_);
lean_closure_set(v___f_2016_, 3, v___x_2010_);
v___x_2017_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v___x_2015_, v___f_2016_);
v___x_2018_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v___x_2017_, v___f_2008_);
return v___x_2018_;
}
else
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___f_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2019_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1));
v___x_2020_ = lean_apply_2(v_inst_2002_, lean_box(0), v___x_2019_);
lean_inc(v___x_2020_);
lean_inc_n(v_toBind_1997_, 2);
v___f_2021_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__10), 5, 4);
lean_closure_set(v___f_2021_, 0, v_toPure_2003_);
lean_closure_set(v___f_2021_, 1, v_toBind_1997_);
lean_closure_set(v___f_2021_, 2, v___x_2020_);
lean_closure_set(v___f_2021_, 3, v___x_2010_);
v___x_2022_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v___x_2020_, v___f_2021_);
v___x_2023_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v___x_2022_, v___f_2008_);
return v___x_2023_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__11___boxed(lean_object** _args){
lean_object* v_inst_2024_ = _args[0];
lean_object* v_inst_2025_ = _args[1];
lean_object* v_inst_2026_ = _args[2];
lean_object* v_inst_2027_ = _args[3];
lean_object* v_inst_2028_ = _args[4];
lean_object* v___f_2029_ = _args[5];
lean_object* v_cls_2030_ = _args[6];
lean_object* v_collapsed_2031_ = _args[7];
lean_object* v_tag_2032_ = _args[8];
lean_object* v_opts_2033_ = _args[9];
lean_object* v_clsEnabled_2034_ = _args[10];
lean_object* v_msg_2035_ = _args[11];
lean_object* v_toBind_2036_ = _args[12];
lean_object* v_k_2037_ = _args[13];
lean_object* v___f_2038_ = _args[14];
lean_object* v___f_2039_ = _args[15];
lean_object* v___x_2040_ = _args[16];
lean_object* v_inst_2041_ = _args[17];
lean_object* v_toPure_2042_ = _args[18];
lean_object* v_oldTraces_2043_ = _args[19];
_start:
{
uint8_t v_collapsed_boxed_2044_; uint8_t v_clsEnabled_boxed_2045_; lean_object* v_res_2046_; 
v_collapsed_boxed_2044_ = lean_unbox(v_collapsed_2031_);
v_clsEnabled_boxed_2045_ = lean_unbox(v_clsEnabled_2034_);
v_res_2046_ = l_Lean_withTraceNode_x27___redArg___lam__11(v_inst_2024_, v_inst_2025_, v_inst_2026_, v_inst_2027_, v_inst_2028_, v___f_2029_, v_cls_2030_, v_collapsed_boxed_2044_, v_tag_2032_, v_opts_2033_, v_clsEnabled_boxed_2045_, v_msg_2035_, v_toBind_2036_, v_k_2037_, v___f_2038_, v___f_2039_, v___x_2040_, v_inst_2041_, v_toPure_2042_, v_oldTraces_2043_);
return v_res_2046_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__12(lean_object* v_inst_2047_, lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_inst_2051_, lean_object* v___f_2052_, lean_object* v_cls_2053_, uint8_t v_collapsed_2054_, lean_object* v_tag_2055_, lean_object* v_opts_2056_, lean_object* v_msg_2057_, lean_object* v_toBind_2058_, lean_object* v_k_2059_, lean_object* v___f_2060_, lean_object* v___f_2061_, lean_object* v___x_2062_, lean_object* v_inst_2063_, lean_object* v_toPure_2064_, uint8_t v_clsEnabled_2065_){
_start:
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___f_2068_; 
v___x_2066_ = lean_box(v_collapsed_2054_);
v___x_2067_ = lean_box(v_clsEnabled_2065_);
lean_inc_ref(v___x_2062_);
lean_inc(v_k_2059_);
lean_inc(v_toBind_2058_);
lean_inc_ref(v_opts_2056_);
lean_inc_ref(v_inst_2049_);
lean_inc_ref(v_inst_2048_);
v___f_2068_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__11___boxed), 20, 19);
lean_closure_set(v___f_2068_, 0, v_inst_2047_);
lean_closure_set(v___f_2068_, 1, v_inst_2048_);
lean_closure_set(v___f_2068_, 2, v_inst_2049_);
lean_closure_set(v___f_2068_, 3, v_inst_2050_);
lean_closure_set(v___f_2068_, 4, v_inst_2051_);
lean_closure_set(v___f_2068_, 5, v___f_2052_);
lean_closure_set(v___f_2068_, 6, v_cls_2053_);
lean_closure_set(v___f_2068_, 7, v___x_2066_);
lean_closure_set(v___f_2068_, 8, v_tag_2055_);
lean_closure_set(v___f_2068_, 9, v_opts_2056_);
lean_closure_set(v___f_2068_, 10, v___x_2067_);
lean_closure_set(v___f_2068_, 11, v_msg_2057_);
lean_closure_set(v___f_2068_, 12, v_toBind_2058_);
lean_closure_set(v___f_2068_, 13, v_k_2059_);
lean_closure_set(v___f_2068_, 14, v___f_2060_);
lean_closure_set(v___f_2068_, 15, v___f_2061_);
lean_closure_set(v___f_2068_, 16, v___x_2062_);
lean_closure_set(v___f_2068_, 17, v_inst_2063_);
lean_closure_set(v___f_2068_, 18, v_toPure_2064_);
if (v_clsEnabled_2065_ == 0)
{
lean_object* v___x_2072_; lean_object* v___x_2073_; uint8_t v___x_2074_; 
v___x_2072_ = l_Lean_trace_profiler;
v___x_2073_ = l_Lean_Option_get___redArg(v___x_2062_, v_opts_2056_, v___x_2072_);
lean_dec_ref(v_opts_2056_);
v___x_2074_ = lean_unbox(v___x_2073_);
lean_dec(v___x_2073_);
if (v___x_2074_ == 0)
{
lean_dec_ref(v___f_2068_);
lean_dec(v_toBind_2058_);
lean_dec_ref(v_inst_2049_);
lean_dec_ref(v_inst_2048_);
return v_k_2059_;
}
else
{
lean_dec(v_k_2059_);
goto v___jp_2069_;
}
}
else
{
lean_dec_ref(v___x_2062_);
lean_dec(v_k_2059_);
lean_dec_ref(v_opts_2056_);
goto v___jp_2069_;
}
v___jp_2069_:
{
lean_object* v___x_2070_; lean_object* v___x_2071_; 
v___x_2070_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(v_inst_2048_, v_inst_2049_);
v___x_2071_ = lean_apply_4(v_toBind_2058_, lean_box(0), lean_box(0), v___x_2070_, v___f_2068_);
return v___x_2071_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__12___boxed(lean_object** _args){
lean_object* v_inst_2075_ = _args[0];
lean_object* v_inst_2076_ = _args[1];
lean_object* v_inst_2077_ = _args[2];
lean_object* v_inst_2078_ = _args[3];
lean_object* v_inst_2079_ = _args[4];
lean_object* v___f_2080_ = _args[5];
lean_object* v_cls_2081_ = _args[6];
lean_object* v_collapsed_2082_ = _args[7];
lean_object* v_tag_2083_ = _args[8];
lean_object* v_opts_2084_ = _args[9];
lean_object* v_msg_2085_ = _args[10];
lean_object* v_toBind_2086_ = _args[11];
lean_object* v_k_2087_ = _args[12];
lean_object* v___f_2088_ = _args[13];
lean_object* v___f_2089_ = _args[14];
lean_object* v___x_2090_ = _args[15];
lean_object* v_inst_2091_ = _args[16];
lean_object* v_toPure_2092_ = _args[17];
lean_object* v_clsEnabled_2093_ = _args[18];
_start:
{
uint8_t v_collapsed_boxed_2094_; uint8_t v_clsEnabled_boxed_2095_; lean_object* v_res_2096_; 
v_collapsed_boxed_2094_ = lean_unbox(v_collapsed_2082_);
v_clsEnabled_boxed_2095_ = lean_unbox(v_clsEnabled_2093_);
v_res_2096_ = l_Lean_withTraceNode_x27___redArg___lam__12(v_inst_2075_, v_inst_2076_, v_inst_2077_, v_inst_2078_, v_inst_2079_, v___f_2080_, v_cls_2081_, v_collapsed_boxed_2094_, v_tag_2083_, v_opts_2084_, v_msg_2085_, v_toBind_2086_, v_k_2087_, v___f_2088_, v___f_2089_, v___x_2090_, v_inst_2091_, v_toPure_2092_, v_clsEnabled_boxed_2095_);
return v_res_2096_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__13(lean_object* v_k_2097_, lean_object* v_inst_2098_, lean_object* v_inst_2099_, lean_object* v_inst_2100_, lean_object* v_inst_2101_, lean_object* v_inst_2102_, lean_object* v___f_2103_, lean_object* v_cls_2104_, uint8_t v_collapsed_2105_, lean_object* v_tag_2106_, lean_object* v_msg_2107_, lean_object* v_toBind_2108_, lean_object* v___f_2109_, lean_object* v___f_2110_, lean_object* v___x_2111_, lean_object* v_inst_2112_, lean_object* v_toPure_2113_, lean_object* v___f_2114_, lean_object* v_opts_2115_){
_start:
{
uint8_t v_hasTrace_2116_; 
v_hasTrace_2116_ = lean_ctor_get_uint8(v_opts_2115_, sizeof(void*)*1);
if (v_hasTrace_2116_ == 0)
{
lean_dec_ref(v_opts_2115_);
lean_dec(v___f_2114_);
lean_dec(v_toPure_2113_);
lean_dec(v_inst_2112_);
lean_dec_ref(v___x_2111_);
lean_dec(v___f_2110_);
lean_dec(v___f_2109_);
lean_dec(v_toBind_2108_);
lean_dec(v_msg_2107_);
lean_dec_ref(v_tag_2106_);
lean_dec(v_cls_2104_);
lean_dec_ref(v___f_2103_);
lean_dec(v_inst_2102_);
lean_dec_ref(v_inst_2101_);
lean_dec_ref(v_inst_2100_);
lean_dec_ref(v_inst_2099_);
lean_dec_ref(v_inst_2098_);
return v_k_2097_;
}
else
{
lean_object* v_getInheritedTraceOptions_2117_; lean_object* v___x_2118_; lean_object* v___f_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; 
v_getInheritedTraceOptions_2117_ = lean_ctor_get(v_inst_2098_, 2);
lean_inc(v_getInheritedTraceOptions_2117_);
v___x_2118_ = lean_box(v_collapsed_2105_);
lean_inc_n(v_toBind_2108_, 2);
v___f_2119_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__12___boxed), 19, 18);
lean_closure_set(v___f_2119_, 0, v_inst_2099_);
lean_closure_set(v___f_2119_, 1, v_inst_2100_);
lean_closure_set(v___f_2119_, 2, v_inst_2098_);
lean_closure_set(v___f_2119_, 3, v_inst_2101_);
lean_closure_set(v___f_2119_, 4, v_inst_2102_);
lean_closure_set(v___f_2119_, 5, v___f_2103_);
lean_closure_set(v___f_2119_, 6, v_cls_2104_);
lean_closure_set(v___f_2119_, 7, v___x_2118_);
lean_closure_set(v___f_2119_, 8, v_tag_2106_);
lean_closure_set(v___f_2119_, 9, v_opts_2115_);
lean_closure_set(v___f_2119_, 10, v_msg_2107_);
lean_closure_set(v___f_2119_, 11, v_toBind_2108_);
lean_closure_set(v___f_2119_, 12, v_k_2097_);
lean_closure_set(v___f_2119_, 13, v___f_2109_);
lean_closure_set(v___f_2119_, 14, v___f_2110_);
lean_closure_set(v___f_2119_, 15, v___x_2111_);
lean_closure_set(v___f_2119_, 16, v_inst_2112_);
lean_closure_set(v___f_2119_, 17, v_toPure_2113_);
v___x_2120_ = lean_apply_4(v_toBind_2108_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_2117_, v___f_2114_);
v___x_2121_ = lean_apply_4(v_toBind_2108_, lean_box(0), lean_box(0), v___x_2120_, v___f_2119_);
return v___x_2121_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___lam__13___boxed(lean_object** _args){
lean_object* v_k_2122_ = _args[0];
lean_object* v_inst_2123_ = _args[1];
lean_object* v_inst_2124_ = _args[2];
lean_object* v_inst_2125_ = _args[3];
lean_object* v_inst_2126_ = _args[4];
lean_object* v_inst_2127_ = _args[5];
lean_object* v___f_2128_ = _args[6];
lean_object* v_cls_2129_ = _args[7];
lean_object* v_collapsed_2130_ = _args[8];
lean_object* v_tag_2131_ = _args[9];
lean_object* v_msg_2132_ = _args[10];
lean_object* v_toBind_2133_ = _args[11];
lean_object* v___f_2134_ = _args[12];
lean_object* v___f_2135_ = _args[13];
lean_object* v___x_2136_ = _args[14];
lean_object* v_inst_2137_ = _args[15];
lean_object* v_toPure_2138_ = _args[16];
lean_object* v___f_2139_ = _args[17];
lean_object* v_opts_2140_ = _args[18];
_start:
{
uint8_t v_collapsed_boxed_2141_; lean_object* v_res_2142_; 
v_collapsed_boxed_2141_ = lean_unbox(v_collapsed_2130_);
v_res_2142_ = l_Lean_withTraceNode_x27___redArg___lam__13(v_k_2122_, v_inst_2123_, v_inst_2124_, v_inst_2125_, v_inst_2126_, v_inst_2127_, v___f_2128_, v_cls_2129_, v_collapsed_boxed_2141_, v_tag_2131_, v_msg_2132_, v_toBind_2133_, v___f_2134_, v___f_2135_, v___x_2136_, v_inst_2137_, v_toPure_2138_, v___f_2139_, v_opts_2140_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg(lean_object* v_inst_2144_, lean_object* v_inst_2145_, lean_object* v_inst_2146_, lean_object* v_inst_2147_, lean_object* v_inst_2148_, lean_object* v_inst_2149_, lean_object* v_inst_2150_, lean_object* v_cls_2151_, lean_object* v_k_2152_, uint8_t v_collapsed_2153_, lean_object* v_tag_2154_){
_start:
{
lean_object* v_toApplicative_2155_; lean_object* v_toFunctor_2156_; lean_object* v_toBind_2157_; lean_object* v_toPure_2158_; lean_object* v_map_2159_; lean_object* v___x_2160_; lean_object* v_getOptionsUnrestricted_2161_; lean_object* v___f_2162_; lean_object* v___f_2163_; lean_object* v___f_2164_; lean_object* v_msg_2165_; lean_object* v___f_2166_; lean_object* v___f_2167_; lean_object* v___x_2168_; lean_object* v___f_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; 
v_toApplicative_2155_ = lean_ctor_get(v_inst_2144_, 0);
v_toFunctor_2156_ = lean_ctor_get(v_toApplicative_2155_, 0);
v_toBind_2157_ = lean_ctor_get(v_inst_2144_, 1);
lean_inc_n(v_toBind_2157_, 3);
v_toPure_2158_ = lean_ctor_get(v_toApplicative_2155_, 1);
lean_inc_n(v_toPure_2158_, 5);
v_map_2159_ = lean_ctor_get(v_toFunctor_2156_, 0);
lean_inc(v_map_2159_);
v___x_2160_ = l_Lean_KVMap_instValueBool;
v_getOptionsUnrestricted_2161_ = lean_ctor_get(v_inst_2148_, 1);
lean_inc_n(v_getOptionsUnrestricted_2161_, 2);
lean_dec_ref(v_inst_2148_);
v___f_2162_ = ((lean_object*)(l_Lean_withTraceNode_x27___redArg___closed__0));
v___f_2163_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2163_, 0, v_toPure_2158_);
v___f_2164_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2164_, 0, v_toPure_2158_);
v_msg_2165_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__3), 2, 1);
lean_closure_set(v_msg_2165_, 0, v_toPure_2158_);
v___f_2166_ = ((lean_object*)(l_Lean_instExceptToTraceResult___redArg___closed__0));
lean_inc(v_cls_2151_);
v___f_2167_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__12), 5, 4);
lean_closure_set(v___f_2167_, 0, v_toPure_2158_);
lean_closure_set(v___f_2167_, 1, v_cls_2151_);
lean_closure_set(v___f_2167_, 2, v_toBind_2157_);
lean_closure_set(v___f_2167_, 3, v_getOptionsUnrestricted_2161_);
v___x_2168_ = lean_box(v_collapsed_2153_);
v___f_2169_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__13___boxed), 19, 18);
lean_closure_set(v___f_2169_, 0, v_k_2152_);
lean_closure_set(v___f_2169_, 1, v_inst_2145_);
lean_closure_set(v___f_2169_, 2, v_inst_2149_);
lean_closure_set(v___f_2169_, 3, v_inst_2144_);
lean_closure_set(v___f_2169_, 4, v_inst_2146_);
lean_closure_set(v___f_2169_, 5, v_inst_2147_);
lean_closure_set(v___f_2169_, 6, v___f_2166_);
lean_closure_set(v___f_2169_, 7, v_cls_2151_);
lean_closure_set(v___f_2169_, 8, v___x_2168_);
lean_closure_set(v___f_2169_, 9, v_tag_2154_);
lean_closure_set(v___f_2169_, 10, v_msg_2165_);
lean_closure_set(v___f_2169_, 11, v_toBind_2157_);
lean_closure_set(v___f_2169_, 12, v___f_2163_);
lean_closure_set(v___f_2169_, 13, v___f_2164_);
lean_closure_set(v___f_2169_, 14, v___x_2160_);
lean_closure_set(v___f_2169_, 15, v_inst_2150_);
lean_closure_set(v___f_2169_, 16, v_toPure_2158_);
lean_closure_set(v___f_2169_, 17, v___f_2167_);
v___x_2170_ = lean_apply_4(v_toBind_2157_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_2161_, v___f_2169_);
v___x_2171_ = lean_apply_4(v_map_2159_, lean_box(0), lean_box(0), v___f_2162_, v___x_2170_);
return v___x_2171_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___redArg___boxed(lean_object* v_inst_2172_, lean_object* v_inst_2173_, lean_object* v_inst_2174_, lean_object* v_inst_2175_, lean_object* v_inst_2176_, lean_object* v_inst_2177_, lean_object* v_inst_2178_, lean_object* v_cls_2179_, lean_object* v_k_2180_, lean_object* v_collapsed_2181_, lean_object* v_tag_2182_){
_start:
{
uint8_t v_collapsed_boxed_2183_; lean_object* v_res_2184_; 
v_collapsed_boxed_2183_ = lean_unbox(v_collapsed_2181_);
v_res_2184_ = l_Lean_withTraceNode_x27___redArg(v_inst_2172_, v_inst_2173_, v_inst_2174_, v_inst_2175_, v_inst_2176_, v_inst_2177_, v_inst_2178_, v_cls_2179_, v_k_2180_, v_collapsed_boxed_2183_, v_tag_2182_);
return v_res_2184_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27(lean_object* v_00_u03b1_2185_, lean_object* v_m_2186_, lean_object* v_inst_2187_, lean_object* v_inst_2188_, lean_object* v_inst_2189_, lean_object* v_inst_2190_, lean_object* v_inst_2191_, lean_object* v_inst_2192_, lean_object* v_inst_2193_, lean_object* v_cls_2194_, lean_object* v_k_2195_, uint8_t v_collapsed_2196_, lean_object* v_tag_2197_){
_start:
{
lean_object* v_toApplicative_2198_; lean_object* v_toFunctor_2199_; lean_object* v_toBind_2200_; lean_object* v_toPure_2201_; lean_object* v_map_2202_; lean_object* v___x_2203_; lean_object* v_getOptionsUnrestricted_2204_; lean_object* v___f_2205_; lean_object* v___f_2206_; lean_object* v___f_2207_; lean_object* v_msg_2208_; lean_object* v___f_2209_; lean_object* v___f_2210_; lean_object* v___x_2211_; lean_object* v___f_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v_toApplicative_2198_ = lean_ctor_get(v_inst_2187_, 0);
v_toFunctor_2199_ = lean_ctor_get(v_toApplicative_2198_, 0);
v_toBind_2200_ = lean_ctor_get(v_inst_2187_, 1);
lean_inc_n(v_toBind_2200_, 3);
v_toPure_2201_ = lean_ctor_get(v_toApplicative_2198_, 1);
lean_inc_n(v_toPure_2201_, 5);
v_map_2202_ = lean_ctor_get(v_toFunctor_2199_, 0);
lean_inc(v_map_2202_);
v___x_2203_ = l_Lean_KVMap_instValueBool;
v_getOptionsUnrestricted_2204_ = lean_ctor_get(v_inst_2191_, 1);
lean_inc_n(v_getOptionsUnrestricted_2204_, 2);
lean_dec_ref(v_inst_2191_);
v___f_2205_ = ((lean_object*)(l_Lean_withTraceNode_x27___redArg___closed__0));
v___f_2206_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2206_, 0, v_toPure_2201_);
v___f_2207_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2207_, 0, v_toPure_2201_);
v_msg_2208_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__3), 2, 1);
lean_closure_set(v_msg_2208_, 0, v_toPure_2201_);
v___f_2209_ = ((lean_object*)(l_Lean_instExceptToTraceResult___redArg___closed__0));
lean_inc(v_cls_2194_);
v___f_2210_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__12), 5, 4);
lean_closure_set(v___f_2210_, 0, v_toPure_2201_);
lean_closure_set(v___f_2210_, 1, v_cls_2194_);
lean_closure_set(v___f_2210_, 2, v_toBind_2200_);
lean_closure_set(v___f_2210_, 3, v_getOptionsUnrestricted_2204_);
v___x_2211_ = lean_box(v_collapsed_2196_);
v___f_2212_ = lean_alloc_closure((void*)(l_Lean_withTraceNode_x27___redArg___lam__13___boxed), 19, 18);
lean_closure_set(v___f_2212_, 0, v_k_2195_);
lean_closure_set(v___f_2212_, 1, v_inst_2188_);
lean_closure_set(v___f_2212_, 2, v_inst_2192_);
lean_closure_set(v___f_2212_, 3, v_inst_2187_);
lean_closure_set(v___f_2212_, 4, v_inst_2189_);
lean_closure_set(v___f_2212_, 5, v_inst_2190_);
lean_closure_set(v___f_2212_, 6, v___f_2209_);
lean_closure_set(v___f_2212_, 7, v_cls_2194_);
lean_closure_set(v___f_2212_, 8, v___x_2211_);
lean_closure_set(v___f_2212_, 9, v_tag_2197_);
lean_closure_set(v___f_2212_, 10, v_msg_2208_);
lean_closure_set(v___f_2212_, 11, v_toBind_2200_);
lean_closure_set(v___f_2212_, 12, v___f_2206_);
lean_closure_set(v___f_2212_, 13, v___f_2207_);
lean_closure_set(v___f_2212_, 14, v___x_2203_);
lean_closure_set(v___f_2212_, 15, v_inst_2193_);
lean_closure_set(v___f_2212_, 16, v_toPure_2201_);
lean_closure_set(v___f_2212_, 17, v___f_2210_);
v___x_2213_ = lean_apply_4(v_toBind_2200_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_2204_, v___f_2212_);
v___x_2214_ = lean_apply_4(v_map_2202_, lean_box(0), lean_box(0), v___f_2205_, v___x_2213_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNode_x27___boxed(lean_object* v_00_u03b1_2215_, lean_object* v_m_2216_, lean_object* v_inst_2217_, lean_object* v_inst_2218_, lean_object* v_inst_2219_, lean_object* v_inst_2220_, lean_object* v_inst_2221_, lean_object* v_inst_2222_, lean_object* v_inst_2223_, lean_object* v_cls_2224_, lean_object* v_k_2225_, lean_object* v_collapsed_2226_, lean_object* v_tag_2227_){
_start:
{
uint8_t v_collapsed_boxed_2228_; lean_object* v_res_2229_; 
v_collapsed_boxed_2228_ = lean_unbox(v_collapsed_2226_);
v_res_2229_ = l_Lean_withTraceNode_x27(v_00_u03b1_2215_, v_m_2216_, v_inst_2217_, v_inst_2218_, v_inst_2219_, v_inst_2220_, v_inst_2221_, v_inst_2222_, v_inst_2223_, v_cls_2224_, v_k_2225_, v_collapsed_boxed_2228_, v_tag_2227_);
return v_res_2229_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__4(void){
_start:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2238_ = ((lean_object*)(l_Lean_registerTraceClass___auto__1___closed__3));
v___x_2239_ = l_Lean_mkAtom(v___x_2238_);
return v___x_2239_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__5(void){
_start:
{
lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2240_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__4, &l_Lean_registerTraceClass___auto__1___closed__4_once, _init_l_Lean_registerTraceClass___auto__1___closed__4);
v___x_2241_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_2242_ = lean_array_push(v___x_2241_, v___x_2240_);
return v___x_2242_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__6(void){
_start:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2243_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__5, &l_Lean_registerTraceClass___auto__1___closed__5_once, _init_l_Lean_registerTraceClass___auto__1___closed__5);
v___x_2244_ = ((lean_object*)(l_Lean_registerTraceClass___auto__1___closed__2));
v___x_2245_ = lean_box(2);
v___x_2246_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
lean_ctor_set(v___x_2246_, 1, v___x_2244_);
lean_ctor_set(v___x_2246_, 2, v___x_2243_);
return v___x_2246_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__7(void){
_start:
{
lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; 
v___x_2247_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__6, &l_Lean_registerTraceClass___auto__1___closed__6_once, _init_l_Lean_registerTraceClass___auto__1___closed__6);
v___x_2248_ = lean_obj_once(&l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13, &l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13_once, _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__13);
v___x_2249_ = lean_array_push(v___x_2248_, v___x_2247_);
return v___x_2249_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__8(void){
_start:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2250_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__7, &l_Lean_registerTraceClass___auto__1___closed__7_once, _init_l_Lean_registerTraceClass___auto__1___closed__7);
v___x_2251_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__11));
v___x_2252_ = lean_box(2);
v___x_2253_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2253_, 0, v___x_2252_);
lean_ctor_set(v___x_2253_, 1, v___x_2251_);
lean_ctor_set(v___x_2253_, 2, v___x_2250_);
return v___x_2253_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__9(void){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2254_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__8, &l_Lean_registerTraceClass___auto__1___closed__8_once, _init_l_Lean_registerTraceClass___auto__1___closed__8);
v___x_2255_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_2256_ = lean_array_push(v___x_2255_, v___x_2254_);
return v___x_2256_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__10(void){
_start:
{
lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___x_2257_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__9, &l_Lean_registerTraceClass___auto__1___closed__9_once, _init_l_Lean_registerTraceClass___auto__1___closed__9);
v___x_2258_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9));
v___x_2259_ = lean_box(2);
v___x_2260_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2260_, 0, v___x_2259_);
lean_ctor_set(v___x_2260_, 1, v___x_2258_);
lean_ctor_set(v___x_2260_, 2, v___x_2257_);
return v___x_2260_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__11(void){
_start:
{
lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2261_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__10, &l_Lean_registerTraceClass___auto__1___closed__10_once, _init_l_Lean_registerTraceClass___auto__1___closed__10);
v___x_2262_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_2263_ = lean_array_push(v___x_2262_, v___x_2261_);
return v___x_2263_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__12(void){
_start:
{
lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2264_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__11, &l_Lean_registerTraceClass___auto__1___closed__11_once, _init_l_Lean_registerTraceClass___auto__1___closed__11);
v___x_2265_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__7));
v___x_2266_ = lean_box(2);
v___x_2267_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2267_, 0, v___x_2266_);
lean_ctor_set(v___x_2267_, 1, v___x_2265_);
lean_ctor_set(v___x_2267_, 2, v___x_2264_);
return v___x_2267_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__13(void){
_start:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2268_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__12, &l_Lean_registerTraceClass___auto__1___closed__12_once, _init_l_Lean_registerTraceClass___auto__1___closed__12);
v___x_2269_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__5));
v___x_2270_ = lean_array_push(v___x_2269_, v___x_2268_);
return v___x_2270_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1___closed__14(void){
_start:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2271_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__13, &l_Lean_registerTraceClass___auto__1___closed__13_once, _init_l_Lean_registerTraceClass___auto__1___closed__13);
v___x_2272_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__4));
v___x_2273_ = lean_box(2);
v___x_2274_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2273_);
lean_ctor_set(v___x_2274_, 1, v___x_2272_);
lean_ctor_set(v___x_2274_, 2, v___x_2271_);
return v___x_2274_;
}
}
static lean_object* _init_l_Lean_registerTraceClass___auto__1(void){
_start:
{
lean_object* v___x_2275_; 
v___x_2275_ = lean_obj_once(&l_Lean_registerTraceClass___auto__1___closed__14, &l_Lean_registerTraceClass___auto__1___closed__14_once, _init_l_Lean_registerTraceClass___auto__1___closed__14);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_2276_, lean_object* v_x_2277_){
_start:
{
if (lean_obj_tag(v_x_2277_) == 0)
{
return v_x_2276_;
}
else
{
lean_object* v_key_2278_; lean_object* v_value_2279_; lean_object* v_tail_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2306_; 
v_key_2278_ = lean_ctor_get(v_x_2277_, 0);
v_value_2279_ = lean_ctor_get(v_x_2277_, 1);
v_tail_2280_ = lean_ctor_get(v_x_2277_, 2);
v_isSharedCheck_2306_ = !lean_is_exclusive(v_x_2277_);
if (v_isSharedCheck_2306_ == 0)
{
v___x_2282_ = v_x_2277_;
v_isShared_2283_ = v_isSharedCheck_2306_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_tail_2280_);
lean_inc(v_value_2279_);
lean_inc(v_key_2278_);
lean_dec(v_x_2277_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2306_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2284_; uint64_t v___y_2286_; 
v___x_2284_ = lean_array_get_size(v_x_2276_);
if (lean_obj_tag(v_key_2278_) == 0)
{
uint64_t v___x_2304_; 
v___x_2304_ = 1723ULL;
v___y_2286_ = v___x_2304_;
goto v___jp_2285_;
}
else
{
uint64_t v_hash_2305_; 
v_hash_2305_ = lean_ctor_get_uint64(v_key_2278_, sizeof(void*)*2);
v___y_2286_ = v_hash_2305_;
goto v___jp_2285_;
}
v___jp_2285_:
{
uint64_t v___x_2287_; uint64_t v___x_2288_; uint64_t v_fold_2289_; uint64_t v___x_2290_; uint64_t v___x_2291_; uint64_t v___x_2292_; size_t v___x_2293_; size_t v___x_2294_; size_t v___x_2295_; size_t v___x_2296_; size_t v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2300_; 
v___x_2287_ = 32ULL;
v___x_2288_ = lean_uint64_shift_right(v___y_2286_, v___x_2287_);
v_fold_2289_ = lean_uint64_xor(v___y_2286_, v___x_2288_);
v___x_2290_ = 16ULL;
v___x_2291_ = lean_uint64_shift_right(v_fold_2289_, v___x_2290_);
v___x_2292_ = lean_uint64_xor(v_fold_2289_, v___x_2291_);
v___x_2293_ = lean_uint64_to_usize(v___x_2292_);
v___x_2294_ = lean_usize_of_nat(v___x_2284_);
v___x_2295_ = ((size_t)1ULL);
v___x_2296_ = lean_usize_sub(v___x_2294_, v___x_2295_);
v___x_2297_ = lean_usize_land(v___x_2293_, v___x_2296_);
v___x_2298_ = lean_array_uget_borrowed(v_x_2276_, v___x_2297_);
lean_inc(v___x_2298_);
if (v_isShared_2283_ == 0)
{
lean_ctor_set(v___x_2282_, 2, v___x_2298_);
v___x_2300_ = v___x_2282_;
goto v_reusejp_2299_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_key_2278_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_value_2279_);
lean_ctor_set(v_reuseFailAlloc_2303_, 2, v___x_2298_);
v___x_2300_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2299_;
}
v_reusejp_2299_:
{
lean_object* v___x_2301_; 
v___x_2301_ = lean_array_uset(v_x_2276_, v___x_2297_, v___x_2300_);
v_x_2276_ = v___x_2301_;
v_x_2277_ = v_tail_2280_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize(size_t v_i_2307_, lean_object* v_source_2308_, lean_object* v_target_2309_){
_start:
{
size_t v___x_2310_; uint8_t v___x_2311_; 
v___x_2310_ = lean_array_size(v_source_2308_);
v___x_2311_ = lean_usize_dec_lt(v_i_2307_, v___x_2310_);
if (v___x_2311_ == 0)
{
lean_dec_ref(v_source_2308_);
return v_target_2309_;
}
else
{
lean_object* v_es_2312_; lean_object* v___x_2313_; lean_object* v_source_2314_; lean_object* v_target_2315_; size_t v___x_2316_; size_t v___x_2317_; 
v_es_2312_ = lean_array_uget(v_source_2308_, v_i_2307_);
v___x_2313_ = lean_box(0);
v_source_2314_ = lean_array_uset(v_source_2308_, v_i_2307_, v___x_2313_);
v_target_2315_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2___redArg(v_target_2309_, v_es_2312_);
v___x_2316_ = ((size_t)1ULL);
v___x_2317_ = lean_usize_add(v_i_2307_, v___x_2316_);
v_i_2307_ = v___x_2317_;
v_source_2308_ = v_source_2314_;
v_target_2309_ = v_target_2315_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg(lean_object* v_i_2319_, lean_object* v_source_2320_, lean_object* v_target_2321_){
_start:
{
uint8_t v___x_2322_; 
v___x_2322_ = lean_is_scalar(v_i_2319_);
if (v___x_2322_ == 0)
{
lean_object* v___x_2323_; uint8_t v___x_2324_; 
v___x_2323_ = lean_array_get_size(v_source_2320_);
v___x_2324_ = lean_nat_dec_lt(v_i_2319_, v___x_2323_);
if (v___x_2324_ == 0)
{
lean_dec_ref(v_source_2320_);
lean_dec(v_i_2319_);
return v_target_2321_;
}
else
{
lean_object* v_es_2325_; lean_object* v___x_2326_; lean_object* v_source_2327_; lean_object* v_target_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v_es_2325_ = lean_array_fget(v_source_2320_, v_i_2319_);
v___x_2326_ = lean_box(0);
v_source_2327_ = lean_array_fset(v_source_2320_, v_i_2319_, v___x_2326_);
v_target_2328_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2___redArg(v_target_2321_, v_es_2325_);
v___x_2329_ = lean_unsigned_to_nat(1u);
v___x_2330_ = lean_nat_add(v_i_2319_, v___x_2329_);
lean_dec(v_i_2319_);
v_i_2319_ = v___x_2330_;
v_source_2320_ = v_source_2327_;
v_target_2321_ = v_target_2328_;
goto _start;
}
}
else
{
size_t v___x_2332_; lean_object* v___x_2333_; 
v___x_2332_ = lean_usize_of_nat(v_i_2319_);
lean_dec(v_i_2319_);
v___x_2333_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize(v___x_2332_, v_source_2320_, v_target_2321_);
return v___x_2333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_i_2334_, lean_object* v_source_2335_, lean_object* v_target_2336_){
_start:
{
size_t v_i_boxed_2337_; lean_object* v_res_2338_; 
v_i_boxed_2337_ = lean_unbox_usize(v_i_2334_);
lean_dec(v_i_2334_);
v_res_2338_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg___usize(v_i_boxed_2337_, v_source_2335_, v_target_2336_);
return v_res_2338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0___redArg(lean_object* v_data_2339_){
_start:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v_nbuckets_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
v___x_2340_ = lean_array_get_size(v_data_2339_);
v___x_2341_ = lean_unsigned_to_nat(2u);
v_nbuckets_2342_ = lean_nat_mul(v___x_2340_, v___x_2341_);
v___x_2343_ = lean_unsigned_to_nat(0u);
v___x_2344_ = lean_box(0);
v___x_2345_ = lean_mk_array(v_nbuckets_2342_, v___x_2344_);
v___x_2346_ = lean_array_propagate_mark(v_data_2339_, v___x_2345_);
v___x_2347_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg(v___x_2343_, v_data_2339_, v___x_2346_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0___redArg(lean_object* v_m_2348_, lean_object* v_a_2349_, lean_object* v_b_2350_){
_start:
{
lean_object* v_size_2351_; lean_object* v_buckets_2352_; lean_object* v___x_2353_; uint64_t v___y_2355_; 
v_size_2351_ = lean_ctor_get(v_m_2348_, 0);
v_buckets_2352_ = lean_ctor_get(v_m_2348_, 1);
v___x_2353_ = lean_array_get_size(v_buckets_2352_);
if (lean_obj_tag(v_a_2349_) == 0)
{
uint64_t v___x_2392_; 
v___x_2392_ = 1723ULL;
v___y_2355_ = v___x_2392_;
goto v___jp_2354_;
}
else
{
uint64_t v_hash_2393_; 
v_hash_2393_ = lean_ctor_get_uint64(v_a_2349_, sizeof(void*)*2);
v___y_2355_ = v_hash_2393_;
goto v___jp_2354_;
}
v___jp_2354_:
{
uint64_t v___x_2356_; uint64_t v___x_2357_; uint64_t v_fold_2358_; uint64_t v___x_2359_; uint64_t v___x_2360_; uint64_t v___x_2361_; size_t v___x_2362_; size_t v___x_2363_; size_t v___x_2364_; size_t v___x_2365_; size_t v___x_2366_; lean_object* v_bkt_2367_; uint8_t v___x_2368_; 
v___x_2356_ = 32ULL;
v___x_2357_ = lean_uint64_shift_right(v___y_2355_, v___x_2356_);
v_fold_2358_ = lean_uint64_xor(v___y_2355_, v___x_2357_);
v___x_2359_ = 16ULL;
v___x_2360_ = lean_uint64_shift_right(v_fold_2358_, v___x_2359_);
v___x_2361_ = lean_uint64_xor(v_fold_2358_, v___x_2360_);
v___x_2362_ = lean_uint64_to_usize(v___x_2361_);
v___x_2363_ = lean_usize_of_nat(v___x_2353_);
v___x_2364_ = ((size_t)1ULL);
v___x_2365_ = lean_usize_sub(v___x_2363_, v___x_2364_);
v___x_2366_ = lean_usize_land(v___x_2362_, v___x_2365_);
v_bkt_2367_ = lean_array_uget_borrowed(v_buckets_2352_, v___x_2366_);
v___x_2368_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Util_Trace_0__Lean_checkTraceOption_go_spec__0_spec__0___redArg(v_a_2349_, v_bkt_2367_);
if (v___x_2368_ == 0)
{
lean_object* v___x_2370_; uint8_t v_isShared_2371_; uint8_t v_isSharedCheck_2389_; 
lean_inc_ref(v_buckets_2352_);
lean_inc(v_size_2351_);
v_isSharedCheck_2389_ = !lean_is_exclusive(v_m_2348_);
if (v_isSharedCheck_2389_ == 0)
{
lean_object* v_unused_2390_; lean_object* v_unused_2391_; 
v_unused_2390_ = lean_ctor_get(v_m_2348_, 1);
lean_dec(v_unused_2390_);
v_unused_2391_ = lean_ctor_get(v_m_2348_, 0);
lean_dec(v_unused_2391_);
v___x_2370_ = v_m_2348_;
v_isShared_2371_ = v_isSharedCheck_2389_;
goto v_resetjp_2369_;
}
else
{
lean_dec(v_m_2348_);
v___x_2370_ = lean_box(0);
v_isShared_2371_ = v_isSharedCheck_2389_;
goto v_resetjp_2369_;
}
v_resetjp_2369_:
{
lean_object* v___x_2372_; lean_object* v_size_x27_2373_; lean_object* v___x_2374_; lean_object* v_buckets_x27_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; uint8_t v___x_2381_; 
v___x_2372_ = lean_unsigned_to_nat(1u);
v_size_x27_2373_ = lean_nat_add(v_size_2351_, v___x_2372_);
lean_dec(v_size_2351_);
lean_inc(v_bkt_2367_);
v___x_2374_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2374_, 0, v_a_2349_);
lean_ctor_set(v___x_2374_, 1, v_b_2350_);
lean_ctor_set(v___x_2374_, 2, v_bkt_2367_);
v_buckets_x27_2375_ = lean_array_uset(v_buckets_2352_, v___x_2366_, v___x_2374_);
v___x_2376_ = lean_unsigned_to_nat(4u);
v___x_2377_ = lean_nat_mul(v_size_x27_2373_, v___x_2376_);
v___x_2378_ = lean_unsigned_to_nat(3u);
v___x_2379_ = lean_nat_div(v___x_2377_, v___x_2378_);
lean_dec(v___x_2377_);
v___x_2380_ = lean_array_get_size(v_buckets_x27_2375_);
v___x_2381_ = lean_nat_dec_le(v___x_2379_, v___x_2380_);
lean_dec(v___x_2379_);
if (v___x_2381_ == 0)
{
lean_object* v_val_2382_; lean_object* v___x_2384_; 
v_val_2382_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0___redArg(v_buckets_x27_2375_);
if (v_isShared_2371_ == 0)
{
lean_ctor_set(v___x_2370_, 1, v_val_2382_);
lean_ctor_set(v___x_2370_, 0, v_size_x27_2373_);
v___x_2384_ = v___x_2370_;
goto v_reusejp_2383_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_size_x27_2373_);
lean_ctor_set(v_reuseFailAlloc_2385_, 1, v_val_2382_);
v___x_2384_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2383_;
}
v_reusejp_2383_:
{
return v___x_2384_;
}
}
else
{
lean_object* v___x_2387_; 
if (v_isShared_2371_ == 0)
{
lean_ctor_set(v___x_2370_, 1, v_buckets_x27_2375_);
lean_ctor_set(v___x_2370_, 0, v_size_x27_2373_);
v___x_2387_ = v___x_2370_;
goto v_reusejp_2386_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_size_x27_2373_);
lean_ctor_set(v_reuseFailAlloc_2388_, 1, v_buckets_x27_2375_);
v___x_2387_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2386_;
}
v_reusejp_2386_:
{
return v___x_2387_;
}
}
}
}
else
{
lean_dec(v_b_2350_);
lean_dec(v_a_2349_);
return v_m_2348_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTraceClass(lean_object* v_traceClassName_2397_, uint8_t v_inherited_2398_, lean_object* v_ref_2399_){
_start:
{
lean_object* v___x_2401_; lean_object* v_optionName_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; 
v___x_2401_ = ((lean_object*)(l_Lean_checkTraceOption___closed__1));
v_optionName_2402_ = l_Lean_Name_append(v___x_2401_, v_traceClassName_2397_);
v___x_2403_ = ((lean_object*)(l_Lean_registerTraceClass___closed__0));
v___x_2404_ = ((lean_object*)(l_Lean_registerTraceClass___closed__1));
v___x_2405_ = lean_box(0);
lean_inc_n(v_optionName_2402_, 2);
v___x_2406_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2406_, 0, v_optionName_2402_);
lean_ctor_set(v___x_2406_, 1, v_ref_2399_);
lean_ctor_set(v___x_2406_, 2, v___x_2403_);
lean_ctor_set(v___x_2406_, 3, v___x_2404_);
lean_ctor_set(v___x_2406_, 4, v___x_2405_);
v___x_2407_ = lean_register_option(v_optionName_2402_, v___x_2406_);
if (lean_obj_tag(v___x_2407_) == 0)
{
lean_object* v___x_2409_; uint8_t v_isShared_2410_; uint8_t v_isSharedCheck_2423_; 
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2407_);
if (v_isSharedCheck_2423_ == 0)
{
lean_object* v_unused_2424_; 
v_unused_2424_ = lean_ctor_get(v___x_2407_, 0);
lean_dec(v_unused_2424_);
v___x_2409_ = v___x_2407_;
v_isShared_2410_ = v_isSharedCheck_2423_;
goto v_resetjp_2408_;
}
else
{
lean_dec(v___x_2407_);
v___x_2409_ = lean_box(0);
v_isShared_2410_ = v_isSharedCheck_2423_;
goto v_resetjp_2408_;
}
v_resetjp_2408_:
{
if (v_inherited_2398_ == 0)
{
lean_object* v___x_2411_; lean_object* v___x_2413_; 
lean_dec(v_optionName_2402_);
v___x_2411_ = lean_box(0);
if (v_isShared_2410_ == 0)
{
lean_ctor_set(v___x_2409_, 0, v___x_2411_);
v___x_2413_ = v___x_2409_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2411_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
else
{
lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2421_; 
v___x_2415_ = l_Lean_inheritedTraceOptions;
v___x_2416_ = lean_st_ref_take(v___x_2415_);
v___x_2417_ = lean_box(0);
v___x_2418_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0___redArg(v___x_2416_, v_optionName_2402_, v___x_2417_);
v___x_2419_ = lean_st_ref_put(v___x_2415_, v___x_2418_);
if (v_isShared_2410_ == 0)
{
lean_ctor_set(v___x_2409_, 0, v___x_2419_);
v___x_2421_ = v___x_2409_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v___x_2419_);
v___x_2421_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
return v___x_2421_;
}
}
}
}
else
{
lean_dec(v_optionName_2402_);
return v___x_2407_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTraceClass___boxed(lean_object* v_traceClassName_2425_, lean_object* v_inherited_2426_, lean_object* v_ref_2427_, lean_object* v_a_2428_){
_start:
{
uint8_t v_inherited_boxed_2429_; lean_object* v_res_2430_; 
v_inherited_boxed_2429_ = lean_unbox(v_inherited_2426_);
v_res_2430_ = l_Lean_registerTraceClass(v_traceClassName_2425_, v_inherited_boxed_2429_, v_ref_2427_);
return v_res_2430_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0(lean_object* v_00_u03b2_2431_, lean_object* v_m_2432_, lean_object* v_a_2433_, lean_object* v_b_2434_){
_start:
{
lean_object* v___x_2435_; 
v___x_2435_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0___redArg(v_m_2432_, v_a_2433_, v_b_2434_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0(lean_object* v_00_u03b2_2436_, lean_object* v_data_2437_){
_start:
{
lean_object* v___x_2438_; 
v___x_2438_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0___redArg(v_data_2437_);
return v___x_2438_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2439_, lean_object* v_i_2440_, lean_object* v_source_2441_, lean_object* v_target_2442_){
_start:
{
lean_object* v___x_2443_; 
v___x_2443_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1___redArg(v_i_2440_, v_source_2441_, v_target_2442_);
return v___x_2443_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2444_, lean_object* v_x_2445_, lean_object* v_x_2446_){
_start:
{
lean_object* v___x_2447_; 
v___x_2447_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_registerTraceClass_spec__0_spec__0_spec__1_spec__2___redArg(v_x_2445_, v_x_2446_);
return v___x_2447_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8(void){
_start:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
v___x_2457_ = ((lean_object*)(l_Lean_addTrace___redArg___lam__0___closed__1));
v___x_2458_ = l_String_toRawSubstring_x27(v___x_2457_);
return v___x_2458_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14(void){
_start:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; 
v___x_2464_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__13));
v___x_2465_ = l_String_toRawSubstring_x27(v___x_2464_);
return v___x_2465_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19(void){
_start:
{
lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___x_2470_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__18));
v___x_2471_ = l_String_toRawSubstring_x27(v___x_2470_);
return v___x_2471_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31(void){
_start:
{
lean_object* v___x_2499_; 
v___x_2499_ = l_Array_mkArray0___redArg();
return v___x_2499_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41(void){
_start:
{
lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2525_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__40));
v___x_2526_ = l_String_toRawSubstring_x27(v___x_2525_);
return v___x_2526_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58(void){
_start:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2561_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__57));
v___x_2562_ = l_String_toRawSubstring_x27(v___x_2561_);
return v___x_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro(lean_object* v_id_2584_, lean_object* v_s_2585_, lean_object* v_a_2586_, lean_object* v_a_2587_){
_start:
{
lean_object* v___y_2589_; lean_object* v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2596_; lean_object* v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___y_2605_; lean_object* v___y_2606_; lean_object* v___y_2607_; lean_object* v___y_2608_; lean_object* v___y_2609_; lean_object* v___y_2610_; lean_object* v___y_2611_; lean_object* v___y_2612_; lean_object* v_msg_2685_; lean_object* v_quotContext_2686_; lean_object* v_currMacroScope_2687_; lean_object* v_ref_2688_; lean_object* v___y_2689_; lean_object* v___x_2735_; lean_object* v___x_2736_; uint8_t v___x_2737_; 
lean_inc(v_s_2585_);
v___x_2735_ = l_Lean_Syntax_getKind(v_s_2585_);
v___x_2736_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__49));
v___x_2737_ = lean_name_eq(v___x_2735_, v___x_2736_);
lean_dec(v___x_2735_);
if (v___x_2737_ == 0)
{
lean_object* v_quotContext_2738_; lean_object* v_currMacroScope_2739_; lean_object* v_ref_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; 
v_quotContext_2738_ = lean_ctor_get(v_a_2586_, 1);
v_currMacroScope_2739_ = lean_ctor_get(v_a_2586_, 2);
v_ref_2740_ = lean_ctor_get(v_a_2586_, 5);
v___x_2741_ = l_Lean_SourceInfo_fromRef(v_ref_2740_, v___x_2737_);
v___x_2742_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__51));
v___x_2743_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__52));
v___x_2744_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__5));
lean_inc_n(v___x_2741_, 8);
v___x_2745_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2741_);
lean_ctor_set(v___x_2745_, 1, v___x_2744_);
v___x_2746_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__7));
v___x_2747_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8);
v___x_2748_ = lean_box(0);
lean_inc_n(v_currMacroScope_2739_, 3);
lean_inc_n(v_quotContext_2738_, 3);
v___x_2749_ = l_Lean_addMacroScope(v_quotContext_2738_, v___x_2748_, v_currMacroScope_2739_);
v___x_2750_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__55));
v___x_2751_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2751_, 0, v___x_2741_);
lean_ctor_set(v___x_2751_, 1, v___x_2747_);
lean_ctor_set(v___x_2751_, 2, v___x_2749_);
lean_ctor_set(v___x_2751_, 3, v___x_2750_);
v___x_2752_ = l_Lean_Syntax_node1(v___x_2741_, v___x_2746_, v___x_2751_);
v___x_2753_ = l_Lean_Syntax_node2(v___x_2741_, v___x_2743_, v___x_2745_, v___x_2752_);
v___x_2754_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__56));
v___x_2755_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2741_);
lean_ctor_set(v___x_2755_, 1, v___x_2754_);
v___x_2756_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9));
v___x_2757_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__58);
v___x_2758_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__59));
v___x_2759_ = l_Lean_addMacroScope(v_quotContext_2738_, v___x_2758_, v_currMacroScope_2739_);
v___x_2760_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__64));
v___x_2761_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2741_);
lean_ctor_set(v___x_2761_, 1, v___x_2757_);
lean_ctor_set(v___x_2761_, 2, v___x_2759_);
lean_ctor_set(v___x_2761_, 3, v___x_2760_);
v___x_2762_ = l_Lean_Syntax_node1(v___x_2741_, v___x_2756_, v___x_2761_);
v___x_2763_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__16));
v___x_2764_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2741_);
lean_ctor_set(v___x_2764_, 1, v___x_2763_);
v___x_2765_ = l_Lean_Syntax_node5(v___x_2741_, v___x_2742_, v___x_2753_, v_s_2585_, v___x_2755_, v___x_2762_, v___x_2764_);
v_msg_2685_ = v___x_2765_;
v_quotContext_2686_ = v_quotContext_2738_;
v_currMacroScope_2687_ = v_currMacroScope_2739_;
v_ref_2688_ = v_ref_2740_;
v___y_2689_ = v_a_2587_;
goto v___jp_2684_;
}
else
{
lean_object* v_quotContext_2766_; lean_object* v_currMacroScope_2767_; lean_object* v_ref_2768_; uint8_t v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v_quotContext_2766_ = lean_ctor_get(v_a_2586_, 1);
v_currMacroScope_2767_ = lean_ctor_get(v_a_2586_, 2);
v_ref_2768_ = lean_ctor_get(v_a_2586_, 5);
v___x_2769_ = 0;
v___x_2770_ = l_Lean_SourceInfo_fromRef(v_ref_2768_, v___x_2769_);
v___x_2771_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__66));
v___x_2772_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__67));
lean_inc(v___x_2770_);
v___x_2773_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2773_, 0, v___x_2770_);
lean_ctor_set(v___x_2773_, 1, v___x_2772_);
v___x_2774_ = l_Lean_Syntax_node2(v___x_2770_, v___x_2771_, v___x_2773_, v_s_2585_);
lean_inc(v_currMacroScope_2767_);
lean_inc(v_quotContext_2766_);
v_msg_2685_ = v___x_2774_;
v_quotContext_2686_ = v_quotContext_2766_;
v_currMacroScope_2687_ = v_currMacroScope_2767_;
v_ref_2688_ = v_ref_2768_;
v___y_2689_ = v_a_2587_;
goto v___jp_2684_;
}
v___jp_2588_:
{
lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; 
lean_inc_n(v___y_2591_, 8);
lean_inc(v___y_2589_);
lean_inc_n(v___y_2601_, 30);
v___x_2613_ = l_Lean_Syntax_node5(v___y_2601_, v___y_2589_, v___y_2594_, v___y_2591_, v___y_2591_, v___y_2600_, v___y_2612_);
lean_inc(v___y_2608_);
v___x_2614_ = l_Lean_Syntax_node1(v___y_2601_, v___y_2608_, v___x_2613_);
lean_inc(v___y_2602_);
v___x_2615_ = l_Lean_Syntax_node4(v___y_2601_, v___y_2602_, v___y_2610_, v___y_2591_, v___y_2603_, v___x_2614_);
lean_inc_n(v___y_2598_, 3);
v___x_2616_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2598_, v___x_2615_, v___y_2591_);
v___x_2617_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__0));
lean_inc_ref_n(v___y_2611_, 7);
lean_inc_ref_n(v___y_2595_, 7);
lean_inc_ref_n(v___y_2599_, 10);
v___x_2618_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2617_);
v___x_2619_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__1));
v___x_2620_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2620_, 0, v___y_2601_);
lean_ctor_set(v___x_2620_, 1, v___x_2619_);
v___x_2621_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__2));
v___x_2622_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2621_);
v___x_2623_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__3));
v___x_2624_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2623_);
v___x_2625_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__4));
v___x_2626_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2625_);
v___x_2627_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__5));
v___x_2628_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2628_, 0, v___y_2601_);
lean_ctor_set(v___x_2628_, 1, v___x_2627_);
v___x_2629_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__7));
v___x_2630_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__8);
v___x_2631_ = lean_box(0);
lean_inc_n(v___y_2604_, 2);
lean_inc_n(v___y_2605_, 2);
v___x_2632_ = l_Lean_addMacroScope(v___y_2605_, v___x_2631_, v___y_2604_);
v___x_2633_ = l_Lean_Name_mkStr1(v___y_2599_);
v___x_2634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2634_, 0, v___x_2633_);
lean_inc_n(v___y_2607_, 2);
v___x_2635_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2634_);
lean_ctor_set(v___x_2635_, 1, v___y_2607_);
v___x_2636_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2636_, 0, v___y_2601_);
lean_ctor_set(v___x_2636_, 1, v___x_2630_);
lean_ctor_set(v___x_2636_, 2, v___x_2632_);
lean_ctor_set(v___x_2636_, 3, v___x_2635_);
v___x_2637_ = l_Lean_Syntax_node1(v___y_2601_, v___x_2629_, v___x_2636_);
v___x_2638_ = l_Lean_Syntax_node2(v___y_2601_, v___x_2626_, v___x_2628_, v___x_2637_);
v___x_2639_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__9));
v___x_2640_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2639_);
v___x_2641_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__10));
v___x_2642_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2642_, 0, v___y_2601_);
lean_ctor_set(v___x_2642_, 1, v___x_2641_);
v___x_2643_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__11));
v___x_2644_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2643_);
v___x_2645_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__12));
v___x_2646_ = l_Lean_Name_mkStr4(v___y_2599_, v___y_2595_, v___y_2611_, v___x_2645_);
v___x_2647_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__14);
v___x_2648_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__15));
v___x_2649_ = l_Lean_Name_mkStr2(v___y_2599_, v___x_2648_);
lean_inc(v___x_2649_);
v___x_2650_ = l_Lean_addMacroScope(v___y_2605_, v___x_2649_, v___y_2604_);
v___x_2651_ = lean_box(0);
v___x_2652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2649_);
lean_ctor_set(v___x_2652_, 1, v___x_2651_);
v___x_2653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2652_);
lean_ctor_set(v___x_2653_, 1, v___y_2607_);
v___x_2654_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2654_, 0, v___y_2601_);
lean_ctor_set(v___x_2654_, 1, v___x_2647_);
lean_ctor_set(v___x_2654_, 2, v___x_2650_);
lean_ctor_set(v___x_2654_, 3, v___x_2653_);
lean_inc(v___y_2606_);
lean_inc_n(v___y_2590_, 4);
v___x_2655_ = l_Lean_Syntax_node1(v___y_2601_, v___y_2590_, v___y_2606_);
lean_inc(v___x_2646_);
v___x_2656_ = l_Lean_Syntax_node2(v___y_2601_, v___x_2646_, v___x_2654_, v___x_2655_);
lean_inc(v___x_2644_);
v___x_2657_ = l_Lean_Syntax_node1(v___y_2601_, v___x_2644_, v___x_2656_);
v___x_2658_ = l_Lean_Syntax_node2(v___y_2601_, v___x_2640_, v___x_2642_, v___x_2657_);
v___x_2659_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__16));
v___x_2660_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2660_, 0, v___y_2601_);
lean_ctor_set(v___x_2660_, 1, v___x_2659_);
v___x_2661_ = l_Lean_Syntax_node3(v___y_2601_, v___x_2624_, v___x_2638_, v___x_2658_, v___x_2660_);
v___x_2662_ = l_Lean_Syntax_node2(v___y_2601_, v___x_2622_, v___y_2591_, v___x_2661_);
v___x_2663_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__17));
v___x_2664_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2664_, 0, v___y_2601_);
lean_ctor_set(v___x_2664_, 1, v___x_2663_);
v___x_2665_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__19);
v___x_2666_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__20));
v___x_2667_ = l_Lean_Name_mkStr2(v___y_2599_, v___x_2666_);
lean_inc(v___x_2667_);
v___x_2668_ = l_Lean_addMacroScope(v___y_2605_, v___x_2667_, v___y_2604_);
v___x_2669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2667_);
lean_ctor_set(v___x_2669_, 1, v___x_2651_);
v___x_2670_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2670_, 0, v___x_2669_);
lean_ctor_set(v___x_2670_, 1, v___y_2607_);
v___x_2671_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2671_, 0, v___y_2601_);
lean_ctor_set(v___x_2671_, 1, v___x_2665_);
lean_ctor_set(v___x_2671_, 2, v___x_2668_);
lean_ctor_set(v___x_2671_, 3, v___x_2670_);
v___x_2672_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2590_, v___y_2606_, v___y_2593_);
v___x_2673_ = l_Lean_Syntax_node2(v___y_2601_, v___x_2646_, v___x_2671_, v___x_2672_);
v___x_2674_ = l_Lean_Syntax_node1(v___y_2601_, v___x_2644_, v___x_2673_);
v___x_2675_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2598_, v___x_2674_, v___y_2591_);
v___x_2676_ = l_Lean_Syntax_node1(v___y_2601_, v___y_2590_, v___x_2675_);
lean_inc_n(v___y_2597_, 2);
v___x_2677_ = l_Lean_Syntax_node1(v___y_2601_, v___y_2597_, v___x_2676_);
v___x_2678_ = l_Lean_Syntax_node6(v___y_2601_, v___x_2618_, v___x_2620_, v___x_2662_, v___x_2664_, v___x_2677_, v___y_2591_, v___y_2591_);
v___x_2679_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2598_, v___x_2678_, v___y_2591_);
v___x_2680_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2590_, v___x_2616_, v___x_2679_);
v___x_2681_ = l_Lean_Syntax_node1(v___y_2601_, v___y_2597_, v___x_2680_);
lean_inc(v___y_2592_);
v___x_2682_ = l_Lean_Syntax_node2(v___y_2601_, v___y_2592_, v___y_2596_, v___x_2681_);
v___x_2683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2683_, 0, v___x_2682_);
lean_ctor_set(v___x_2683_, 1, v___y_2609_);
return v___x_2683_;
}
v___jp_2684_:
{
uint8_t v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
v___x_2690_ = 0;
v___x_2691_ = l_Lean_SourceInfo_fromRef(v_ref_2688_, v___x_2690_);
v___x_2692_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__0));
v___x_2693_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__1));
v___x_2694_ = ((lean_object*)(l_Lean_registerTraceClass___auto__1___closed__0));
v___x_2695_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__22));
v___x_2696_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__23));
lean_inc_n(v___x_2691_, 7);
v___x_2697_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2697_, 0, v___x_2691_);
lean_ctor_set(v___x_2697_, 1, v___x_2696_);
v___x_2698_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__25));
v___x_2699_ = ((lean_object*)(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam___closed__9));
v___x_2700_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__27));
v___x_2701_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__29));
v___x_2702_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__30));
v___x_2703_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2703_, 0, v___x_2691_);
lean_ctor_set(v___x_2703_, 1, v___x_2702_);
v___x_2704_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__31);
v___x_2705_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2705_, 0, v___x_2691_);
lean_ctor_set(v___x_2705_, 1, v___x_2699_);
lean_ctor_set(v___x_2705_, 2, v___x_2704_);
v___x_2706_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__33));
lean_inc_ref(v___x_2705_);
v___x_2707_ = l_Lean_Syntax_node1(v___x_2691_, v___x_2706_, v___x_2705_);
v___x_2708_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__35));
v___x_2709_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__37));
v___x_2710_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__39));
v___x_2711_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41, &l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41_once, _init_l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__41);
v___x_2712_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__42));
lean_inc(v_currMacroScope_2687_);
lean_inc(v_quotContext_2686_);
v___x_2713_ = l_Lean_addMacroScope(v_quotContext_2686_, v___x_2712_, v_currMacroScope_2687_);
v___x_2714_ = lean_box(0);
v___x_2715_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2715_, 0, v___x_2691_);
lean_ctor_set(v___x_2715_, 1, v___x_2711_);
lean_ctor_set(v___x_2715_, 2, v___x_2713_);
lean_ctor_set(v___x_2715_, 3, v___x_2714_);
lean_inc_ref(v___x_2715_);
v___x_2716_ = l_Lean_Syntax_node1(v___x_2691_, v___x_2710_, v___x_2715_);
v___x_2717_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__43));
v___x_2718_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2691_);
lean_ctor_set(v___x_2718_, 1, v___x_2717_);
v___x_2719_ = l_Lean_Syntax_getId(v_id_2584_);
v___x_2720_ = l_Lean_Name_eraseMacroScopes(v___x_2719_);
lean_dec(v___x_2719_);
lean_inc(v___x_2720_);
v___x_2721_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_2714_, v___x_2720_);
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v___x_2722_; 
v___x_2722_ = l_Lean_quoteNameMk(v___x_2720_);
v___y_2589_ = v___x_2709_;
v___y_2590_ = v___x_2699_;
v___y_2591_ = v___x_2705_;
v___y_2592_ = v___x_2695_;
v___y_2593_ = v_msg_2685_;
v___y_2594_ = v___x_2716_;
v___y_2595_ = v___x_2693_;
v___y_2596_ = v___x_2697_;
v___y_2597_ = v___x_2698_;
v___y_2598_ = v___x_2700_;
v___y_2599_ = v___x_2692_;
v___y_2600_ = v___x_2718_;
v___y_2601_ = v___x_2691_;
v___y_2602_ = v___x_2701_;
v___y_2603_ = v___x_2707_;
v___y_2604_ = v_currMacroScope_2687_;
v___y_2605_ = v_quotContext_2686_;
v___y_2606_ = v___x_2715_;
v___y_2607_ = v___x_2714_;
v___y_2608_ = v___x_2708_;
v___y_2609_ = v___y_2689_;
v___y_2610_ = v___x_2703_;
v___y_2611_ = v___x_2694_;
v___y_2612_ = v___x_2722_;
goto v___jp_2588_;
}
else
{
lean_object* v_val_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
lean_dec(v___x_2720_);
v_val_2723_ = lean_ctor_get(v___x_2721_, 0);
lean_inc(v_val_2723_);
lean_dec_ref_known(v___x_2721_, 1);
v___x_2724_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__45));
v___x_2725_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__46));
v___x_2726_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___closed__47));
v___x_2727_ = lean_string_intercalate(v___x_2726_, v_val_2723_);
v___x_2728_ = lean_string_append(v___x_2725_, v___x_2727_);
lean_dec_ref(v___x_2727_);
v___x_2729_ = lean_box(2);
v___x_2730_ = l_Lean_Syntax_mkNameLit(v___x_2728_, v___x_2729_);
v___x_2731_ = lean_unsigned_to_nat(1u);
v___x_2732_ = lean_mk_empty_array_with_capacity(v___x_2731_);
v___x_2733_ = lean_array_push(v___x_2732_, v___x_2730_);
v___x_2734_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2729_);
lean_ctor_set(v___x_2734_, 1, v___x_2724_);
lean_ctor_set(v___x_2734_, 2, v___x_2733_);
v___y_2589_ = v___x_2709_;
v___y_2590_ = v___x_2699_;
v___y_2591_ = v___x_2705_;
v___y_2592_ = v___x_2695_;
v___y_2593_ = v_msg_2685_;
v___y_2594_ = v___x_2716_;
v___y_2595_ = v___x_2693_;
v___y_2596_ = v___x_2697_;
v___y_2597_ = v___x_2698_;
v___y_2598_ = v___x_2700_;
v___y_2599_ = v___x_2692_;
v___y_2600_ = v___x_2718_;
v___y_2601_ = v___x_2691_;
v___y_2602_ = v___x_2701_;
v___y_2603_ = v___x_2707_;
v___y_2604_ = v_currMacroScope_2687_;
v___y_2605_ = v_quotContext_2686_;
v___y_2606_ = v___x_2715_;
v___y_2607_ = v___x_2714_;
v___y_2608_ = v___x_2708_;
v___y_2609_ = v___y_2689_;
v___y_2610_ = v___x_2703_;
v___y_2611_ = v___x_2694_;
v___y_2612_ = v___x_2734_;
goto v___jp_2588_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_expandTraceMacro___boxed(lean_object* v_id_2775_, lean_object* v_s_2776_, lean_object* v_a_2777_, lean_object* v_a_2778_){
_start:
{
lean_object* v_res_2779_; 
v_res_2779_ = l___private_Lean_Util_Trace_0__Lean_expandTraceMacro(v_id_2775_, v_s_2776_, v_a_2777_, v_a_2778_);
lean_dec_ref(v_a_2777_);
lean_dec(v_id_2775_);
return v_res_2779_;
}
}
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Util__Trace______macroRules__Lean__doElemTrace_x5b___x5d______1(lean_object* v_x_2834_, lean_object* v_a_2835_, lean_object* v_a_2836_){
_start:
{
lean_object* v___x_2837_; uint8_t v___x_2838_; 
v___x_2837_ = ((lean_object*)(l_Lean_doElemTrace_x5b___x5d_____00__closed__1));
lean_inc(v_x_2834_);
v___x_2838_ = l_Lean_Syntax_isOfKind(v_x_2834_, v___x_2837_);
if (v___x_2838_ == 0)
{
lean_object* v___x_2839_; lean_object* v___x_2840_; 
lean_dec(v_x_2834_);
v___x_2839_ = lean_box(1);
v___x_2840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2840_, 0, v___x_2839_);
lean_ctor_set(v___x_2840_, 1, v_a_2836_);
return v___x_2840_;
}
else
{
lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v_a_2846_; lean_object* v_a_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2854_; 
v___x_2841_ = lean_unsigned_to_nat(1u);
v___x_2842_ = l_Lean_Syntax_getArg(v_x_2834_, v___x_2841_);
v___x_2843_ = lean_unsigned_to_nat(3u);
v___x_2844_ = l_Lean_Syntax_getArg(v_x_2834_, v___x_2843_);
lean_dec(v_x_2834_);
v___x_2845_ = l___private_Lean_Util_Trace_0__Lean_expandTraceMacro(v___x_2842_, v___x_2844_, v_a_2835_, v_a_2836_);
lean_dec(v___x_2842_);
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
v_a_2847_ = lean_ctor_get(v___x_2845_, 1);
v_isSharedCheck_2854_ = !lean_is_exclusive(v___x_2845_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2849_ = v___x_2845_;
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_a_2847_);
lean_inc(v_a_2846_);
lean_dec(v___x_2845_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2854_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2852_; 
if (v_isShared_2850_ == 0)
{
v___x_2852_ = v___x_2849_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2853_; 
v_reuseFailAlloc_2853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2853_, 0, v_a_2846_);
lean_ctor_set(v_reuseFailAlloc_2853_, 1, v_a_2847_);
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
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Util__Trace______macroRules__Lean__doElemTrace_x5b___x5d______1___boxed(lean_object* v_x_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_){
_start:
{
lean_object* v_res_2858_; 
v_res_2858_ = l_Lean___aux__Lean__Util__Trace______macroRules__Lean__doElemTrace_x5b___x5d______1(v_x_2855_, v_a_2856_, v_a_2857_);
lean_dec_ref(v_a_2856_);
return v_res_2858_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg(lean_object* v_inst_2859_, lean_object* v_inst_2860_, lean_object* v_inst_2861_, lean_object* v_inst_2862_, lean_object* v_always_2863_, lean_object* v_inst_2864_, lean_object* v_cls_2865_, uint8_t v_collapsed_2866_, lean_object* v_tag_2867_, lean_object* v_opts_2868_, uint8_t v_clsEnabled_2869_, lean_object* v_oldTraces_2870_, lean_object* v_ref_2871_, lean_object* v_msg_2872_, lean_object* v_resStartStop_2873_){
_start:
{
lean_object* v___x_2874_; lean_object* v_toBind_2875_; lean_object* v___x_2876_; lean_object* v_snd_2877_; lean_object* v_fst_2878_; lean_object* v_fst_2879_; lean_object* v_snd_2880_; lean_object* v___f_2881_; lean_object* v___f_2882_; lean_object* v_data_2884_; lean_object* v___x_2887_; lean_object* v___x_2888_; uint8_t v___y_2899_; uint8_t v___x_2903_; 
v___x_2874_ = l_Lean_KVMap_instValueBool;
v_toBind_2875_ = lean_ctor_get(v_inst_2859_, 1);
lean_inc(v_toBind_2875_);
v___x_2876_ = l_instMonadExceptOfMonadExceptOf___redArg(v_always_2863_);
v_snd_2877_ = lean_ctor_get(v_resStartStop_2873_, 1);
lean_inc(v_snd_2877_);
v_fst_2878_ = lean_ctor_get(v_resStartStop_2873_, 0);
lean_inc_n(v_fst_2878_, 2);
lean_dec_ref(v_resStartStop_2873_);
v_fst_2879_ = lean_ctor_get(v_snd_2877_, 0);
lean_inc(v_fst_2879_);
v_snd_2880_ = lean_ctor_get(v_snd_2877_, 1);
lean_inc(v_snd_2880_);
lean_dec(v_snd_2877_);
lean_inc_ref(v_oldTraces_2870_);
v___f_2881_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2881_, 0, v_oldTraces_2870_);
lean_inc_ref(v_inst_2859_);
v___f_2882_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2882_, 0, v_inst_2859_);
lean_closure_set(v___f_2882_, 1, v___x_2876_);
lean_closure_set(v___f_2882_, 2, v_fst_2878_);
v___x_2887_ = l_Lean_trace_profiler;
v___x_2888_ = l_Lean_Option_get___redArg(v___x_2874_, v_opts_2868_, v___x_2887_);
v___x_2903_ = lean_unbox(v___x_2888_);
if (v___x_2903_ == 0)
{
uint8_t v___x_2904_; 
v___x_2904_ = lean_unbox(v___x_2888_);
v___y_2899_ = v___x_2904_;
goto v___jp_2898_;
}
else
{
double v___y_2906_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; uint8_t v___x_2914_; 
v___x_2911_ = l_Lean_KVMap_instValueNat;
v___x_2912_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2913_ = l_Lean_Option_get___redArg(v___x_2874_, v_opts_2868_, v___x_2912_);
v___x_2914_ = lean_unbox(v___x_2913_);
lean_dec(v___x_2913_);
if (v___x_2914_ == 0)
{
lean_object* v___x_2915_; lean_object* v___x_2916_; double v___x_2917_; double v___x_2918_; double v___x_2919_; 
v___x_2915_ = l_Lean_trace_profiler_threshold;
v___x_2916_ = l_Lean_Option_get___redArg(v___x_2911_, v_opts_2868_, v___x_2915_);
v___x_2917_ = lean_float_of_nat(v___x_2916_);
v___x_2918_ = lean_float_once(&l_Lean_trace_profiler_threshold_unitAdjusted___closed__0, &l_Lean_trace_profiler_threshold_unitAdjusted___closed__0_once, _init_l_Lean_trace_profiler_threshold_unitAdjusted___closed__0);
v___x_2919_ = lean_float_div(v___x_2917_, v___x_2918_);
v___y_2906_ = v___x_2919_;
goto v___jp_2905_;
}
else
{
lean_object* v___x_2920_; lean_object* v___x_2921_; double v___x_2922_; 
v___x_2920_ = l_Lean_trace_profiler_threshold;
v___x_2921_ = l_Lean_Option_get___redArg(v___x_2911_, v_opts_2868_, v___x_2920_);
v___x_2922_ = lean_float_of_nat(v___x_2921_);
v___y_2906_ = v___x_2922_;
goto v___jp_2905_;
}
v___jp_2905_:
{
double v___x_2907_; double v___x_2908_; double v___x_2909_; uint8_t v___x_2910_; 
v___x_2907_ = lean_unbox_float(v_snd_2880_);
v___x_2908_ = lean_unbox_float(v_fst_2879_);
v___x_2909_ = lean_float_sub(v___x_2907_, v___x_2908_);
v___x_2910_ = lean_float_decLt(v___y_2906_, v___x_2909_);
v___y_2899_ = v___x_2910_;
goto v___jp_2898_;
}
}
v___jp_2883_:
{
lean_object* v___x_2885_; lean_object* v___x_2886_; 
v___x_2885_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg(v_inst_2859_, v_inst_2860_, v_inst_2861_, v_inst_2862_, v_oldTraces_2870_, v_data_2884_, v_ref_2871_, v_msg_2872_);
v___x_2886_ = lean_apply_4(v_toBind_2875_, lean_box(0), lean_box(0), v___x_2885_, v___f_2882_);
return v___x_2886_;
}
v___jp_2889_:
{
lean_object* v_result_2890_; lean_object* v___x_2891_; double v___x_2892_; lean_object* v_data_2893_; uint8_t v___x_2894_; 
v_result_2890_ = lean_apply_1(v_inst_2864_, v_fst_2878_);
v___x_2891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2891_, 0, v_result_2890_);
v___x_2892_ = lean_float_once(&l_Lean_addTrace___redArg___lam__0___closed__0, &l_Lean_addTrace___redArg___lam__0___closed__0_once, _init_l_Lean_addTrace___redArg___lam__0___closed__0);
lean_inc_ref(v_tag_2867_);
lean_inc_ref(v___x_2891_);
lean_inc(v_cls_2865_);
v_data_2893_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2893_, 0, v_cls_2865_);
lean_ctor_set(v_data_2893_, 1, v___x_2891_);
lean_ctor_set(v_data_2893_, 2, v_tag_2867_);
lean_ctor_set_float(v_data_2893_, sizeof(void*)*3, v___x_2892_);
lean_ctor_set_float(v_data_2893_, sizeof(void*)*3 + 8, v___x_2892_);
lean_ctor_set_uint8(v_data_2893_, sizeof(void*)*3 + 16, v_collapsed_2866_);
v___x_2894_ = lean_unbox(v___x_2888_);
lean_dec(v___x_2888_);
if (v___x_2894_ == 0)
{
lean_dec_ref_known(v___x_2891_, 1);
lean_dec(v_snd_2880_);
lean_dec(v_fst_2879_);
lean_dec_ref(v_tag_2867_);
lean_dec(v_cls_2865_);
v_data_2884_ = v_data_2893_;
goto v___jp_2883_;
}
else
{
lean_object* v_data_2895_; double v___x_2896_; double v___x_2897_; 
lean_dec_ref_known(v_data_2893_, 3);
v_data_2895_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2895_, 0, v_cls_2865_);
lean_ctor_set(v_data_2895_, 1, v___x_2891_);
lean_ctor_set(v_data_2895_, 2, v_tag_2867_);
v___x_2896_ = lean_unbox_float(v_fst_2879_);
lean_dec(v_fst_2879_);
lean_ctor_set_float(v_data_2895_, sizeof(void*)*3, v___x_2896_);
v___x_2897_ = lean_unbox_float(v_snd_2880_);
lean_dec(v_snd_2880_);
lean_ctor_set_float(v_data_2895_, sizeof(void*)*3 + 8, v___x_2897_);
lean_ctor_set_uint8(v_data_2895_, sizeof(void*)*3 + 16, v_collapsed_2866_);
v_data_2884_ = v_data_2895_;
goto v___jp_2883_;
}
}
v___jp_2898_:
{
if (v_clsEnabled_2869_ == 0)
{
if (v___y_2899_ == 0)
{
lean_object* v_modifyTraceState_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; 
lean_dec(v___x_2888_);
lean_dec(v_snd_2880_);
lean_dec(v_fst_2879_);
lean_dec(v_fst_2878_);
lean_dec_ref(v_msg_2872_);
lean_dec(v_ref_2871_);
lean_dec_ref(v_oldTraces_2870_);
lean_dec_ref(v_tag_2867_);
lean_dec(v_cls_2865_);
lean_dec_ref(v_inst_2864_);
lean_dec(v_inst_2862_);
lean_dec_ref(v_inst_2861_);
lean_dec_ref(v_inst_2859_);
v_modifyTraceState_2900_ = lean_ctor_get(v_inst_2860_, 0);
lean_inc(v_modifyTraceState_2900_);
lean_dec_ref(v_inst_2860_);
v___x_2901_ = lean_apply_1(v_modifyTraceState_2900_, v___f_2881_);
v___x_2902_ = lean_apply_4(v_toBind_2875_, lean_box(0), lean_box(0), v___x_2901_, v___f_2882_);
return v___x_2902_;
}
else
{
lean_dec_ref(v___f_2881_);
goto v___jp_2889_;
}
}
else
{
lean_dec_ref(v___f_2881_);
goto v___jp_2889_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg___boxed(lean_object* v_inst_2923_, lean_object* v_inst_2924_, lean_object* v_inst_2925_, lean_object* v_inst_2926_, lean_object* v_always_2927_, lean_object* v_inst_2928_, lean_object* v_cls_2929_, lean_object* v_collapsed_2930_, lean_object* v_tag_2931_, lean_object* v_opts_2932_, lean_object* v_clsEnabled_2933_, lean_object* v_oldTraces_2934_, lean_object* v_ref_2935_, lean_object* v_msg_2936_, lean_object* v_resStartStop_2937_){
_start:
{
uint8_t v_collapsed_boxed_2938_; uint8_t v_clsEnabled_boxed_2939_; lean_object* v_res_2940_; 
v_collapsed_boxed_2938_ = lean_unbox(v_collapsed_2930_);
v_clsEnabled_boxed_2939_ = lean_unbox(v_clsEnabled_2933_);
v_res_2940_ = l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg(v_inst_2923_, v_inst_2924_, v_inst_2925_, v_inst_2926_, v_always_2927_, v_inst_2928_, v_cls_2929_, v_collapsed_boxed_2938_, v_tag_2931_, v_opts_2932_, v_clsEnabled_boxed_2939_, v_oldTraces_2934_, v_ref_2935_, v_msg_2936_, v_resStartStop_2937_);
lean_dec_ref(v_opts_2932_);
return v_res_2940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback(lean_object* v_00_u03b1_2941_, lean_object* v_m_2942_, lean_object* v_inst_2943_, lean_object* v_inst_2944_, lean_object* v_00_u03b5_2945_, lean_object* v_inst_2946_, lean_object* v_inst_2947_, lean_object* v_always_2948_, lean_object* v_inst_2949_, lean_object* v_cls_2950_, uint8_t v_collapsed_2951_, lean_object* v_tag_2952_, lean_object* v_opts_2953_, uint8_t v_clsEnabled_2954_, lean_object* v_oldTraces_2955_, lean_object* v_ref_2956_, lean_object* v_msg_2957_, lean_object* v_resStartStop_2958_){
_start:
{
lean_object* v___x_2959_; 
v___x_2959_ = l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg(v_inst_2943_, v_inst_2944_, v_inst_2946_, v_inst_2947_, v_always_2948_, v_inst_2949_, v_cls_2950_, v_collapsed_2951_, v_tag_2952_, v_opts_2953_, v_clsEnabled_2954_, v_oldTraces_2955_, v_ref_2956_, v_msg_2957_, v_resStartStop_2958_);
return v___x_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___boxed(lean_object** _args){
lean_object* v_00_u03b1_2960_ = _args[0];
lean_object* v_m_2961_ = _args[1];
lean_object* v_inst_2962_ = _args[2];
lean_object* v_inst_2963_ = _args[3];
lean_object* v_00_u03b5_2964_ = _args[4];
lean_object* v_inst_2965_ = _args[5];
lean_object* v_inst_2966_ = _args[6];
lean_object* v_always_2967_ = _args[7];
lean_object* v_inst_2968_ = _args[8];
lean_object* v_cls_2969_ = _args[9];
lean_object* v_collapsed_2970_ = _args[10];
lean_object* v_tag_2971_ = _args[11];
lean_object* v_opts_2972_ = _args[12];
lean_object* v_clsEnabled_2973_ = _args[13];
lean_object* v_oldTraces_2974_ = _args[14];
lean_object* v_ref_2975_ = _args[15];
lean_object* v_msg_2976_ = _args[16];
lean_object* v_resStartStop_2977_ = _args[17];
_start:
{
uint8_t v_collapsed_boxed_2978_; uint8_t v_clsEnabled_boxed_2979_; lean_object* v_res_2980_; 
v_collapsed_boxed_2978_ = lean_unbox(v_collapsed_2970_);
v_clsEnabled_boxed_2979_ = lean_unbox(v_clsEnabled_2973_);
v_res_2980_ = l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback(v_00_u03b1_2960_, v_m_2961_, v_inst_2962_, v_inst_2963_, v_00_u03b5_2964_, v_inst_2965_, v_inst_2966_, v_always_2967_, v_inst_2968_, v_cls_2969_, v_collapsed_boxed_2978_, v_tag_2971_, v_opts_2972_, v_clsEnabled_boxed_2979_, v_oldTraces_2974_, v_ref_2975_, v_msg_2976_, v_resStartStop_2977_);
lean_dec_ref(v_opts_2972_);
return v_res_2980_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__0(lean_object* v_inst_2981_, lean_object* v_____do__lift_2982_){
_start:
{
lean_object* v___x_2983_; 
v___x_2983_ = lean_apply_1(v_inst_2981_, v_____do__lift_2982_);
return v___x_2983_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__1(lean_object* v_inst_2984_, lean_object* v_inst_2985_, lean_object* v_inst_2986_, lean_object* v_inst_2987_, lean_object* v_always_2988_, lean_object* v_inst_2989_, lean_object* v_cls_2990_, uint8_t v_collapsed_2991_, lean_object* v_tag_2992_, lean_object* v_opts_2993_, uint8_t v_clsEnabled_2994_, lean_object* v_oldTraces_2995_, lean_object* v_ref_2996_, lean_object* v_msg_2997_, lean_object* v_resStartStop_2998_){
_start:
{
lean_object* v___x_2999_; 
v___x_2999_ = l___private_Lean_Util_Trace_0__Lean_withTraceNodeBefore_postCallback___redArg(v_inst_2984_, v_inst_2985_, v_inst_2986_, v_inst_2987_, v_always_2988_, v_inst_2989_, v_cls_2990_, v_collapsed_2991_, v_tag_2992_, v_opts_2993_, v_clsEnabled_2994_, v_oldTraces_2995_, v_ref_2996_, v_msg_2997_, v_resStartStop_2998_);
return v___x_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__1___boxed(lean_object* v_inst_3000_, lean_object* v_inst_3001_, lean_object* v_inst_3002_, lean_object* v_inst_3003_, lean_object* v_always_3004_, lean_object* v_inst_3005_, lean_object* v_cls_3006_, lean_object* v_collapsed_3007_, lean_object* v_tag_3008_, lean_object* v_opts_3009_, lean_object* v_clsEnabled_3010_, lean_object* v_oldTraces_3011_, lean_object* v_ref_3012_, lean_object* v_msg_3013_, lean_object* v_resStartStop_3014_){
_start:
{
uint8_t v_collapsed_boxed_3015_; uint8_t v_clsEnabled_boxed_3016_; lean_object* v_res_3017_; 
v_collapsed_boxed_3015_ = lean_unbox(v_collapsed_3007_);
v_clsEnabled_boxed_3016_ = lean_unbox(v_clsEnabled_3010_);
v_res_3017_ = l_Lean_withTraceNodeBefore___redArg___lam__1(v_inst_3000_, v_inst_3001_, v_inst_3002_, v_inst_3003_, v_always_3004_, v_inst_3005_, v_cls_3006_, v_collapsed_boxed_3015_, v_tag_3008_, v_opts_3009_, v_clsEnabled_boxed_3016_, v_oldTraces_3011_, v_ref_3012_, v_msg_3013_, v_resStartStop_3014_);
lean_dec_ref(v_opts_3009_);
return v_res_3017_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__10(lean_object* v_always_3018_, lean_object* v_inst_3019_, lean_object* v_inst_3020_, lean_object* v_inst_3021_, lean_object* v_inst_3022_, lean_object* v_inst_3023_, lean_object* v_cls_3024_, uint8_t v_collapsed_3025_, lean_object* v_tag_3026_, lean_object* v_opts_3027_, uint8_t v_clsEnabled_3028_, lean_object* v_oldTraces_3029_, lean_object* v_ref_3030_, lean_object* v_toPure_3031_, lean_object* v_toBind_3032_, lean_object* v_k_3033_, lean_object* v___x_3034_, lean_object* v_inst_3035_, lean_object* v_msg_3036_){
_start:
{
lean_object* v_tryCatch_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___f_3040_; lean_object* v___f_3041_; lean_object* v___f_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; uint8_t v___x_3047_; 
v_tryCatch_3037_ = lean_ctor_get(v_always_3018_, 1);
lean_inc(v_tryCatch_3037_);
v___x_3038_ = lean_box(v_collapsed_3025_);
v___x_3039_ = lean_box(v_clsEnabled_3028_);
lean_inc_ref(v_opts_3027_);
v___f_3040_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__1___boxed), 15, 14);
lean_closure_set(v___f_3040_, 0, v_inst_3019_);
lean_closure_set(v___f_3040_, 1, v_inst_3020_);
lean_closure_set(v___f_3040_, 2, v_inst_3021_);
lean_closure_set(v___f_3040_, 3, v_inst_3022_);
lean_closure_set(v___f_3040_, 4, v_always_3018_);
lean_closure_set(v___f_3040_, 5, v_inst_3023_);
lean_closure_set(v___f_3040_, 6, v_cls_3024_);
lean_closure_set(v___f_3040_, 7, v___x_3038_);
lean_closure_set(v___f_3040_, 8, v_tag_3026_);
lean_closure_set(v___f_3040_, 9, v_opts_3027_);
lean_closure_set(v___f_3040_, 10, v___x_3039_);
lean_closure_set(v___f_3040_, 11, v_oldTraces_3029_);
lean_closure_set(v___f_3040_, 12, v_ref_3030_);
lean_closure_set(v___f_3040_, 13, v_msg_3036_);
lean_inc_n(v_toPure_3031_, 2);
v___f_3041_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3041_, 0, v_toPure_3031_);
v___f_3042_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3042_, 0, v_toPure_3031_);
lean_inc(v_toBind_3032_);
v___x_3043_ = lean_apply_4(v_toBind_3032_, lean_box(0), lean_box(0), v_k_3033_, v___f_3042_);
v___x_3044_ = lean_apply_3(v_tryCatch_3037_, lean_box(0), v___x_3043_, v___f_3041_);
v___x_3045_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3046_ = l_Lean_Option_get___redArg(v___x_3034_, v_opts_3027_, v___x_3045_);
lean_dec_ref(v_opts_3027_);
v___x_3047_ = lean_unbox(v___x_3046_);
lean_dec(v___x_3046_);
if (v___x_3047_ == 0)
{
lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___f_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v___x_3048_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__0));
v___x_3049_ = lean_apply_2(v_inst_3035_, lean_box(0), v___x_3048_);
lean_inc(v___x_3049_);
lean_inc_n(v_toBind_3032_, 2);
v___f_3050_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__5), 5, 4);
lean_closure_set(v___f_3050_, 0, v_toPure_3031_);
lean_closure_set(v___f_3050_, 1, v_toBind_3032_);
lean_closure_set(v___f_3050_, 2, v___x_3049_);
lean_closure_set(v___f_3050_, 3, v___x_3044_);
v___x_3051_ = lean_apply_4(v_toBind_3032_, lean_box(0), lean_box(0), v___x_3049_, v___f_3050_);
v___x_3052_ = lean_apply_4(v_toBind_3032_, lean_box(0), lean_box(0), v___x_3051_, v___f_3040_);
return v___x_3052_;
}
else
{
lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___f_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; 
v___x_3053_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withStartStop___redArg___closed__1));
v___x_3054_ = lean_apply_2(v_inst_3035_, lean_box(0), v___x_3053_);
lean_inc(v___x_3054_);
lean_inc_n(v_toBind_3032_, 2);
v___f_3055_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__8), 5, 4);
lean_closure_set(v___f_3055_, 0, v_toPure_3031_);
lean_closure_set(v___f_3055_, 1, v_toBind_3032_);
lean_closure_set(v___f_3055_, 2, v___x_3054_);
lean_closure_set(v___f_3055_, 3, v___x_3044_);
v___x_3056_ = lean_apply_4(v_toBind_3032_, lean_box(0), lean_box(0), v___x_3054_, v___f_3055_);
v___x_3057_ = lean_apply_4(v_toBind_3032_, lean_box(0), lean_box(0), v___x_3056_, v___f_3040_);
return v___x_3057_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__10___boxed(lean_object** _args){
lean_object* v_always_3058_ = _args[0];
lean_object* v_inst_3059_ = _args[1];
lean_object* v_inst_3060_ = _args[2];
lean_object* v_inst_3061_ = _args[3];
lean_object* v_inst_3062_ = _args[4];
lean_object* v_inst_3063_ = _args[5];
lean_object* v_cls_3064_ = _args[6];
lean_object* v_collapsed_3065_ = _args[7];
lean_object* v_tag_3066_ = _args[8];
lean_object* v_opts_3067_ = _args[9];
lean_object* v_clsEnabled_3068_ = _args[10];
lean_object* v_oldTraces_3069_ = _args[11];
lean_object* v_ref_3070_ = _args[12];
lean_object* v_toPure_3071_ = _args[13];
lean_object* v_toBind_3072_ = _args[14];
lean_object* v_k_3073_ = _args[15];
lean_object* v___x_3074_ = _args[16];
lean_object* v_inst_3075_ = _args[17];
lean_object* v_msg_3076_ = _args[18];
_start:
{
uint8_t v_collapsed_boxed_3077_; uint8_t v_clsEnabled_boxed_3078_; lean_object* v_res_3079_; 
v_collapsed_boxed_3077_ = lean_unbox(v_collapsed_3065_);
v_clsEnabled_boxed_3078_ = lean_unbox(v_clsEnabled_3068_);
v_res_3079_ = l_Lean_withTraceNodeBefore___redArg___lam__10(v_always_3058_, v_inst_3059_, v_inst_3060_, v_inst_3061_, v_inst_3062_, v_inst_3063_, v_cls_3064_, v_collapsed_boxed_3077_, v_tag_3066_, v_opts_3067_, v_clsEnabled_boxed_3078_, v_oldTraces_3069_, v_ref_3070_, v_toPure_3071_, v_toBind_3072_, v_k_3073_, v___x_3074_, v_inst_3075_, v_msg_3076_);
return v_res_3079_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__3(lean_object* v_always_3080_, lean_object* v_inst_3081_, lean_object* v_inst_3082_, lean_object* v_inst_3083_, lean_object* v_inst_3084_, lean_object* v_inst_3085_, lean_object* v_cls_3086_, uint8_t v_collapsed_3087_, lean_object* v_tag_3088_, lean_object* v_opts_3089_, uint8_t v_clsEnabled_3090_, lean_object* v_oldTraces_3091_, lean_object* v_toPure_3092_, lean_object* v_toBind_3093_, lean_object* v_k_3094_, lean_object* v___x_3095_, lean_object* v_inst_3096_, lean_object* v_msg_3097_, lean_object* v___f_3098_, lean_object* v_withRef_3099_, lean_object* v_getRef_3100_, lean_object* v_ref_3101_){
_start:
{
lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___f_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___f_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3102_ = lean_box(v_collapsed_3087_);
v___x_3103_ = lean_box(v_clsEnabled_3090_);
lean_inc_n(v_toBind_3093_, 3);
lean_inc(v_ref_3101_);
v___f_3104_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__10___boxed), 19, 18);
lean_closure_set(v___f_3104_, 0, v_always_3080_);
lean_closure_set(v___f_3104_, 1, v_inst_3081_);
lean_closure_set(v___f_3104_, 2, v_inst_3082_);
lean_closure_set(v___f_3104_, 3, v_inst_3083_);
lean_closure_set(v___f_3104_, 4, v_inst_3084_);
lean_closure_set(v___f_3104_, 5, v_inst_3085_);
lean_closure_set(v___f_3104_, 6, v_cls_3086_);
lean_closure_set(v___f_3104_, 7, v___x_3102_);
lean_closure_set(v___f_3104_, 8, v_tag_3088_);
lean_closure_set(v___f_3104_, 9, v_opts_3089_);
lean_closure_set(v___f_3104_, 10, v___x_3103_);
lean_closure_set(v___f_3104_, 11, v_oldTraces_3091_);
lean_closure_set(v___f_3104_, 12, v_ref_3101_);
lean_closure_set(v___f_3104_, 13, v_toPure_3092_);
lean_closure_set(v___f_3104_, 14, v_toBind_3093_);
lean_closure_set(v___f_3104_, 15, v_k_3094_);
lean_closure_set(v___f_3104_, 16, v___x_3095_);
lean_closure_set(v___f_3104_, 17, v_inst_3096_);
v___x_3105_ = lean_box(0);
v___x_3106_ = lean_apply_1(v_msg_3097_, v___x_3105_);
v___x_3107_ = lean_apply_4(v_toBind_3093_, lean_box(0), lean_box(0), v___x_3106_, v___f_3098_);
v___f_3108_ = lean_alloc_closure((void*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__4___boxed), 4, 3);
lean_closure_set(v___f_3108_, 0, v_ref_3101_);
lean_closure_set(v___f_3108_, 1, v_withRef_3099_);
lean_closure_set(v___f_3108_, 2, v___x_3107_);
v___x_3109_ = lean_apply_4(v_toBind_3093_, lean_box(0), lean_box(0), v_getRef_3100_, v___f_3108_);
v___x_3110_ = lean_apply_4(v_toBind_3093_, lean_box(0), lean_box(0), v___x_3109_, v___f_3104_);
return v___x_3110_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__3___boxed(lean_object** _args){
lean_object* v_always_3111_ = _args[0];
lean_object* v_inst_3112_ = _args[1];
lean_object* v_inst_3113_ = _args[2];
lean_object* v_inst_3114_ = _args[3];
lean_object* v_inst_3115_ = _args[4];
lean_object* v_inst_3116_ = _args[5];
lean_object* v_cls_3117_ = _args[6];
lean_object* v_collapsed_3118_ = _args[7];
lean_object* v_tag_3119_ = _args[8];
lean_object* v_opts_3120_ = _args[9];
lean_object* v_clsEnabled_3121_ = _args[10];
lean_object* v_oldTraces_3122_ = _args[11];
lean_object* v_toPure_3123_ = _args[12];
lean_object* v_toBind_3124_ = _args[13];
lean_object* v_k_3125_ = _args[14];
lean_object* v___x_3126_ = _args[15];
lean_object* v_inst_3127_ = _args[16];
lean_object* v_msg_3128_ = _args[17];
lean_object* v___f_3129_ = _args[18];
lean_object* v_withRef_3130_ = _args[19];
lean_object* v_getRef_3131_ = _args[20];
lean_object* v_ref_3132_ = _args[21];
_start:
{
uint8_t v_collapsed_boxed_3133_; uint8_t v_clsEnabled_boxed_3134_; lean_object* v_res_3135_; 
v_collapsed_boxed_3133_ = lean_unbox(v_collapsed_3118_);
v_clsEnabled_boxed_3134_ = lean_unbox(v_clsEnabled_3121_);
v_res_3135_ = l_Lean_withTraceNodeBefore___redArg___lam__3(v_always_3111_, v_inst_3112_, v_inst_3113_, v_inst_3114_, v_inst_3115_, v_inst_3116_, v_cls_3117_, v_collapsed_boxed_3133_, v_tag_3119_, v_opts_3120_, v_clsEnabled_boxed_3134_, v_oldTraces_3122_, v_toPure_3123_, v_toBind_3124_, v_k_3125_, v___x_3126_, v_inst_3127_, v_msg_3128_, v___f_3129_, v_withRef_3130_, v_getRef_3131_, v_ref_3132_);
return v_res_3135_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__2(lean_object* v_inst_3136_, lean_object* v_always_3137_, lean_object* v_inst_3138_, lean_object* v_inst_3139_, lean_object* v_inst_3140_, lean_object* v_inst_3141_, lean_object* v_cls_3142_, uint8_t v_collapsed_3143_, lean_object* v_tag_3144_, lean_object* v_opts_3145_, uint8_t v_clsEnabled_3146_, lean_object* v_toPure_3147_, lean_object* v_toBind_3148_, lean_object* v_k_3149_, lean_object* v___x_3150_, lean_object* v_inst_3151_, lean_object* v_msg_3152_, lean_object* v___f_3153_, lean_object* v_oldTraces_3154_){
_start:
{
lean_object* v_getRef_3155_; lean_object* v_withRef_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___f_3159_; lean_object* v___x_3160_; 
v_getRef_3155_ = lean_ctor_get(v_inst_3136_, 0);
lean_inc_n(v_getRef_3155_, 2);
v_withRef_3156_ = lean_ctor_get(v_inst_3136_, 1);
lean_inc(v_withRef_3156_);
v___x_3157_ = lean_box(v_collapsed_3143_);
v___x_3158_ = lean_box(v_clsEnabled_3146_);
lean_inc(v_toBind_3148_);
v___f_3159_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__3___boxed), 22, 21);
lean_closure_set(v___f_3159_, 0, v_always_3137_);
lean_closure_set(v___f_3159_, 1, v_inst_3138_);
lean_closure_set(v___f_3159_, 2, v_inst_3139_);
lean_closure_set(v___f_3159_, 3, v_inst_3136_);
lean_closure_set(v___f_3159_, 4, v_inst_3140_);
lean_closure_set(v___f_3159_, 5, v_inst_3141_);
lean_closure_set(v___f_3159_, 6, v_cls_3142_);
lean_closure_set(v___f_3159_, 7, v___x_3157_);
lean_closure_set(v___f_3159_, 8, v_tag_3144_);
lean_closure_set(v___f_3159_, 9, v_opts_3145_);
lean_closure_set(v___f_3159_, 10, v___x_3158_);
lean_closure_set(v___f_3159_, 11, v_oldTraces_3154_);
lean_closure_set(v___f_3159_, 12, v_toPure_3147_);
lean_closure_set(v___f_3159_, 13, v_toBind_3148_);
lean_closure_set(v___f_3159_, 14, v_k_3149_);
lean_closure_set(v___f_3159_, 15, v___x_3150_);
lean_closure_set(v___f_3159_, 16, v_inst_3151_);
lean_closure_set(v___f_3159_, 17, v_msg_3152_);
lean_closure_set(v___f_3159_, 18, v___f_3153_);
lean_closure_set(v___f_3159_, 19, v_withRef_3156_);
lean_closure_set(v___f_3159_, 20, v_getRef_3155_);
v___x_3160_ = lean_apply_4(v_toBind_3148_, lean_box(0), lean_box(0), v_getRef_3155_, v___f_3159_);
return v___x_3160_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__2___boxed(lean_object** _args){
lean_object* v_inst_3161_ = _args[0];
lean_object* v_always_3162_ = _args[1];
lean_object* v_inst_3163_ = _args[2];
lean_object* v_inst_3164_ = _args[3];
lean_object* v_inst_3165_ = _args[4];
lean_object* v_inst_3166_ = _args[5];
lean_object* v_cls_3167_ = _args[6];
lean_object* v_collapsed_3168_ = _args[7];
lean_object* v_tag_3169_ = _args[8];
lean_object* v_opts_3170_ = _args[9];
lean_object* v_clsEnabled_3171_ = _args[10];
lean_object* v_toPure_3172_ = _args[11];
lean_object* v_toBind_3173_ = _args[12];
lean_object* v_k_3174_ = _args[13];
lean_object* v___x_3175_ = _args[14];
lean_object* v_inst_3176_ = _args[15];
lean_object* v_msg_3177_ = _args[16];
lean_object* v___f_3178_ = _args[17];
lean_object* v_oldTraces_3179_ = _args[18];
_start:
{
uint8_t v_collapsed_boxed_3180_; uint8_t v_clsEnabled_boxed_3181_; lean_object* v_res_3182_; 
v_collapsed_boxed_3180_ = lean_unbox(v_collapsed_3168_);
v_clsEnabled_boxed_3181_ = lean_unbox(v_clsEnabled_3171_);
v_res_3182_ = l_Lean_withTraceNodeBefore___redArg___lam__2(v_inst_3161_, v_always_3162_, v_inst_3163_, v_inst_3164_, v_inst_3165_, v_inst_3166_, v_cls_3167_, v_collapsed_boxed_3180_, v_tag_3169_, v_opts_3170_, v_clsEnabled_boxed_3181_, v_toPure_3172_, v_toBind_3173_, v_k_3174_, v___x_3175_, v_inst_3176_, v_msg_3177_, v___f_3178_, v_oldTraces_3179_);
return v_res_3182_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__4(lean_object* v_inst_3183_, lean_object* v_always_3184_, lean_object* v_inst_3185_, lean_object* v_inst_3186_, lean_object* v_inst_3187_, lean_object* v_inst_3188_, lean_object* v_cls_3189_, uint8_t v_collapsed_3190_, lean_object* v_tag_3191_, lean_object* v_opts_3192_, lean_object* v_toPure_3193_, lean_object* v_toBind_3194_, lean_object* v_k_3195_, lean_object* v___x_3196_, lean_object* v_inst_3197_, lean_object* v_msg_3198_, lean_object* v___f_3199_, uint8_t v_clsEnabled_3200_){
_start:
{
lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___f_3203_; 
v___x_3201_ = lean_box(v_collapsed_3190_);
v___x_3202_ = lean_box(v_clsEnabled_3200_);
lean_inc_ref(v___x_3196_);
lean_inc(v_k_3195_);
lean_inc(v_toBind_3194_);
lean_inc_ref(v_opts_3192_);
lean_inc_ref(v_inst_3186_);
lean_inc_ref(v_inst_3185_);
v___f_3203_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__2___boxed), 19, 18);
lean_closure_set(v___f_3203_, 0, v_inst_3183_);
lean_closure_set(v___f_3203_, 1, v_always_3184_);
lean_closure_set(v___f_3203_, 2, v_inst_3185_);
lean_closure_set(v___f_3203_, 3, v_inst_3186_);
lean_closure_set(v___f_3203_, 4, v_inst_3187_);
lean_closure_set(v___f_3203_, 5, v_inst_3188_);
lean_closure_set(v___f_3203_, 6, v_cls_3189_);
lean_closure_set(v___f_3203_, 7, v___x_3201_);
lean_closure_set(v___f_3203_, 8, v_tag_3191_);
lean_closure_set(v___f_3203_, 9, v_opts_3192_);
lean_closure_set(v___f_3203_, 10, v___x_3202_);
lean_closure_set(v___f_3203_, 11, v_toPure_3193_);
lean_closure_set(v___f_3203_, 12, v_toBind_3194_);
lean_closure_set(v___f_3203_, 13, v_k_3195_);
lean_closure_set(v___f_3203_, 14, v___x_3196_);
lean_closure_set(v___f_3203_, 15, v_inst_3197_);
lean_closure_set(v___f_3203_, 16, v_msg_3198_);
lean_closure_set(v___f_3203_, 17, v___f_3199_);
if (v_clsEnabled_3200_ == 0)
{
lean_object* v___x_3207_; lean_object* v___x_3208_; uint8_t v___x_3209_; 
v___x_3207_ = l_Lean_trace_profiler;
v___x_3208_ = l_Lean_Option_get___redArg(v___x_3196_, v_opts_3192_, v___x_3207_);
lean_dec_ref(v_opts_3192_);
v___x_3209_ = lean_unbox(v___x_3208_);
lean_dec(v___x_3208_);
if (v___x_3209_ == 0)
{
lean_dec_ref(v___f_3203_);
lean_dec(v_toBind_3194_);
lean_dec_ref(v_inst_3186_);
lean_dec_ref(v_inst_3185_);
return v_k_3195_;
}
else
{
lean_dec(v_k_3195_);
goto v___jp_3204_;
}
}
else
{
lean_dec_ref(v___x_3196_);
lean_dec(v_k_3195_);
lean_dec_ref(v_opts_3192_);
goto v___jp_3204_;
}
v___jp_3204_:
{
lean_object* v___x_3205_; lean_object* v___x_3206_; 
v___x_3205_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(v_inst_3185_, v_inst_3186_);
v___x_3206_ = lean_apply_4(v_toBind_3194_, lean_box(0), lean_box(0), v___x_3205_, v___f_3203_);
return v___x_3206_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__4___boxed(lean_object** _args){
lean_object* v_inst_3210_ = _args[0];
lean_object* v_always_3211_ = _args[1];
lean_object* v_inst_3212_ = _args[2];
lean_object* v_inst_3213_ = _args[3];
lean_object* v_inst_3214_ = _args[4];
lean_object* v_inst_3215_ = _args[5];
lean_object* v_cls_3216_ = _args[6];
lean_object* v_collapsed_3217_ = _args[7];
lean_object* v_tag_3218_ = _args[8];
lean_object* v_opts_3219_ = _args[9];
lean_object* v_toPure_3220_ = _args[10];
lean_object* v_toBind_3221_ = _args[11];
lean_object* v_k_3222_ = _args[12];
lean_object* v___x_3223_ = _args[13];
lean_object* v_inst_3224_ = _args[14];
lean_object* v_msg_3225_ = _args[15];
lean_object* v___f_3226_ = _args[16];
lean_object* v_clsEnabled_3227_ = _args[17];
_start:
{
uint8_t v_collapsed_boxed_3228_; uint8_t v_clsEnabled_boxed_3229_; lean_object* v_res_3230_; 
v_collapsed_boxed_3228_ = lean_unbox(v_collapsed_3217_);
v_clsEnabled_boxed_3229_ = lean_unbox(v_clsEnabled_3227_);
v_res_3230_ = l_Lean_withTraceNodeBefore___redArg___lam__4(v_inst_3210_, v_always_3211_, v_inst_3212_, v_inst_3213_, v_inst_3214_, v_inst_3215_, v_cls_3216_, v_collapsed_boxed_3228_, v_tag_3218_, v_opts_3219_, v_toPure_3220_, v_toBind_3221_, v_k_3222_, v___x_3223_, v_inst_3224_, v_msg_3225_, v___f_3226_, v_clsEnabled_boxed_3229_);
return v_res_3230_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__7(lean_object* v_k_3231_, lean_object* v_inst_3232_, lean_object* v_toApplicative_3233_, lean_object* v_inst_3234_, lean_object* v_always_3235_, lean_object* v_inst_3236_, lean_object* v_inst_3237_, lean_object* v_inst_3238_, lean_object* v_cls_3239_, uint8_t v_collapsed_3240_, lean_object* v_tag_3241_, lean_object* v_toBind_3242_, lean_object* v___x_3243_, lean_object* v_inst_3244_, lean_object* v_msg_3245_, lean_object* v___f_3246_, lean_object* v_getOptionsUnrestricted_3247_, lean_object* v_opts_3248_){
_start:
{
uint8_t v_hasTrace_3249_; 
v_hasTrace_3249_ = lean_ctor_get_uint8(v_opts_3248_, sizeof(void*)*1);
if (v_hasTrace_3249_ == 0)
{
lean_dec_ref(v_opts_3248_);
lean_dec(v_getOptionsUnrestricted_3247_);
lean_dec(v___f_3246_);
lean_dec(v_msg_3245_);
lean_dec(v_inst_3244_);
lean_dec_ref(v___x_3243_);
lean_dec(v_toBind_3242_);
lean_dec_ref(v_tag_3241_);
lean_dec(v_cls_3239_);
lean_dec_ref(v_inst_3238_);
lean_dec(v_inst_3237_);
lean_dec_ref(v_inst_3236_);
lean_dec_ref(v_always_3235_);
lean_dec_ref(v_inst_3234_);
lean_dec_ref(v_toApplicative_3233_);
lean_dec_ref(v_inst_3232_);
return v_k_3231_;
}
else
{
lean_object* v_getInheritedTraceOptions_3250_; lean_object* v_toPure_3251_; lean_object* v___x_3252_; lean_object* v___f_3253_; lean_object* v___f_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; 
v_getInheritedTraceOptions_3250_ = lean_ctor_get(v_inst_3232_, 2);
lean_inc(v_getInheritedTraceOptions_3250_);
v_toPure_3251_ = lean_ctor_get(v_toApplicative_3233_, 1);
lean_inc_n(v_toPure_3251_, 2);
lean_dec_ref(v_toApplicative_3233_);
v___x_3252_ = lean_box(v_collapsed_3240_);
lean_inc_n(v_toBind_3242_, 3);
lean_inc(v_cls_3239_);
v___f_3253_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__4___boxed), 18, 17);
lean_closure_set(v___f_3253_, 0, v_inst_3234_);
lean_closure_set(v___f_3253_, 1, v_always_3235_);
lean_closure_set(v___f_3253_, 2, v_inst_3236_);
lean_closure_set(v___f_3253_, 3, v_inst_3232_);
lean_closure_set(v___f_3253_, 4, v_inst_3237_);
lean_closure_set(v___f_3253_, 5, v_inst_3238_);
lean_closure_set(v___f_3253_, 6, v_cls_3239_);
lean_closure_set(v___f_3253_, 7, v___x_3252_);
lean_closure_set(v___f_3253_, 8, v_tag_3241_);
lean_closure_set(v___f_3253_, 9, v_opts_3248_);
lean_closure_set(v___f_3253_, 10, v_toPure_3251_);
lean_closure_set(v___f_3253_, 11, v_toBind_3242_);
lean_closure_set(v___f_3253_, 12, v_k_3231_);
lean_closure_set(v___f_3253_, 13, v___x_3243_);
lean_closure_set(v___f_3253_, 14, v_inst_3244_);
lean_closure_set(v___f_3253_, 15, v_msg_3245_);
lean_closure_set(v___f_3253_, 16, v___f_3246_);
v___f_3254_ = lean_alloc_closure((void*)(l_Lean_withTraceNode___redArg___lam__12), 5, 4);
lean_closure_set(v___f_3254_, 0, v_toPure_3251_);
lean_closure_set(v___f_3254_, 1, v_cls_3239_);
lean_closure_set(v___f_3254_, 2, v_toBind_3242_);
lean_closure_set(v___f_3254_, 3, v_getOptionsUnrestricted_3247_);
v___x_3255_ = lean_apply_4(v_toBind_3242_, lean_box(0), lean_box(0), v_getInheritedTraceOptions_3250_, v___f_3254_);
v___x_3256_ = lean_apply_4(v_toBind_3242_, lean_box(0), lean_box(0), v___x_3255_, v___f_3253_);
return v___x_3256_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___lam__7___boxed(lean_object** _args){
lean_object* v_k_3257_ = _args[0];
lean_object* v_inst_3258_ = _args[1];
lean_object* v_toApplicative_3259_ = _args[2];
lean_object* v_inst_3260_ = _args[3];
lean_object* v_always_3261_ = _args[4];
lean_object* v_inst_3262_ = _args[5];
lean_object* v_inst_3263_ = _args[6];
lean_object* v_inst_3264_ = _args[7];
lean_object* v_cls_3265_ = _args[8];
lean_object* v_collapsed_3266_ = _args[9];
lean_object* v_tag_3267_ = _args[10];
lean_object* v_toBind_3268_ = _args[11];
lean_object* v___x_3269_ = _args[12];
lean_object* v_inst_3270_ = _args[13];
lean_object* v_msg_3271_ = _args[14];
lean_object* v___f_3272_ = _args[15];
lean_object* v_getOptionsUnrestricted_3273_ = _args[16];
lean_object* v_opts_3274_ = _args[17];
_start:
{
uint8_t v_collapsed_boxed_3275_; lean_object* v_res_3276_; 
v_collapsed_boxed_3275_ = lean_unbox(v_collapsed_3266_);
v_res_3276_ = l_Lean_withTraceNodeBefore___redArg___lam__7(v_k_3257_, v_inst_3258_, v_toApplicative_3259_, v_inst_3260_, v_always_3261_, v_inst_3262_, v_inst_3263_, v_inst_3264_, v_cls_3265_, v_collapsed_boxed_3275_, v_tag_3267_, v_toBind_3268_, v___x_3269_, v_inst_3270_, v_msg_3271_, v___f_3272_, v_getOptionsUnrestricted_3273_, v_opts_3274_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg(lean_object* v_inst_3277_, lean_object* v_inst_3278_, lean_object* v_inst_3279_, lean_object* v_inst_3280_, lean_object* v_inst_3281_, lean_object* v_always_3282_, lean_object* v_inst_3283_, lean_object* v_inst_3284_, lean_object* v_cls_3285_, lean_object* v_msg_3286_, lean_object* v_k_3287_, uint8_t v_collapsed_3288_, lean_object* v_tag_3289_){
_start:
{
lean_object* v___x_3290_; lean_object* v_toApplicative_3291_; lean_object* v_toBind_3292_; lean_object* v_getOptionsUnrestricted_3293_; lean_object* v___f_3294_; lean_object* v___x_3295_; lean_object* v___f_3296_; lean_object* v___x_3297_; 
v___x_3290_ = l_Lean_KVMap_instValueBool;
v_toApplicative_3291_ = lean_ctor_get(v_inst_3277_, 0);
lean_inc_ref(v_toApplicative_3291_);
v_toBind_3292_ = lean_ctor_get(v_inst_3277_, 1);
lean_inc_n(v_toBind_3292_, 2);
v_getOptionsUnrestricted_3293_ = lean_ctor_get(v_inst_3281_, 1);
lean_inc_n(v_getOptionsUnrestricted_3293_, 2);
lean_dec_ref(v_inst_3281_);
lean_inc(v_inst_3280_);
v___f_3294_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3294_, 0, v_inst_3280_);
v___x_3295_ = lean_box(v_collapsed_3288_);
v___f_3296_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__7___boxed), 18, 17);
lean_closure_set(v___f_3296_, 0, v_k_3287_);
lean_closure_set(v___f_3296_, 1, v_inst_3278_);
lean_closure_set(v___f_3296_, 2, v_toApplicative_3291_);
lean_closure_set(v___f_3296_, 3, v_inst_3279_);
lean_closure_set(v___f_3296_, 4, v_always_3282_);
lean_closure_set(v___f_3296_, 5, v_inst_3277_);
lean_closure_set(v___f_3296_, 6, v_inst_3280_);
lean_closure_set(v___f_3296_, 7, v_inst_3284_);
lean_closure_set(v___f_3296_, 8, v_cls_3285_);
lean_closure_set(v___f_3296_, 9, v___x_3295_);
lean_closure_set(v___f_3296_, 10, v_tag_3289_);
lean_closure_set(v___f_3296_, 11, v_toBind_3292_);
lean_closure_set(v___f_3296_, 12, v___x_3290_);
lean_closure_set(v___f_3296_, 13, v_inst_3283_);
lean_closure_set(v___f_3296_, 14, v_msg_3286_);
lean_closure_set(v___f_3296_, 15, v___f_3294_);
lean_closure_set(v___f_3296_, 16, v_getOptionsUnrestricted_3293_);
v___x_3297_ = lean_apply_4(v_toBind_3292_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_3293_, v___f_3296_);
return v___x_3297_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___redArg___boxed(lean_object* v_inst_3298_, lean_object* v_inst_3299_, lean_object* v_inst_3300_, lean_object* v_inst_3301_, lean_object* v_inst_3302_, lean_object* v_always_3303_, lean_object* v_inst_3304_, lean_object* v_inst_3305_, lean_object* v_cls_3306_, lean_object* v_msg_3307_, lean_object* v_k_3308_, lean_object* v_collapsed_3309_, lean_object* v_tag_3310_){
_start:
{
uint8_t v_collapsed_boxed_3311_; lean_object* v_res_3312_; 
v_collapsed_boxed_3311_ = lean_unbox(v_collapsed_3309_);
v_res_3312_ = l_Lean_withTraceNodeBefore___redArg(v_inst_3298_, v_inst_3299_, v_inst_3300_, v_inst_3301_, v_inst_3302_, v_always_3303_, v_inst_3304_, v_inst_3305_, v_cls_3306_, v_msg_3307_, v_k_3308_, v_collapsed_boxed_3311_, v_tag_3310_);
return v_res_3312_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore(lean_object* v_00_u03b1_3313_, lean_object* v_m_3314_, lean_object* v_inst_3315_, lean_object* v_inst_3316_, lean_object* v_00_u03b5_3317_, lean_object* v_inst_3318_, lean_object* v_inst_3319_, lean_object* v_inst_3320_, lean_object* v_always_3321_, lean_object* v_inst_3322_, lean_object* v_inst_3323_, lean_object* v_cls_3324_, lean_object* v_msg_3325_, lean_object* v_k_3326_, uint8_t v_collapsed_3327_, lean_object* v_tag_3328_){
_start:
{
lean_object* v___x_3329_; lean_object* v_toApplicative_3330_; lean_object* v_toBind_3331_; lean_object* v_getOptionsUnrestricted_3332_; lean_object* v___f_3333_; lean_object* v___x_3334_; lean_object* v___f_3335_; lean_object* v___x_3336_; 
v___x_3329_ = l_Lean_KVMap_instValueBool;
v_toApplicative_3330_ = lean_ctor_get(v_inst_3315_, 0);
lean_inc_ref(v_toApplicative_3330_);
v_toBind_3331_ = lean_ctor_get(v_inst_3315_, 1);
lean_inc_n(v_toBind_3331_, 2);
v_getOptionsUnrestricted_3332_ = lean_ctor_get(v_inst_3320_, 1);
lean_inc_n(v_getOptionsUnrestricted_3332_, 2);
lean_dec_ref(v_inst_3320_);
lean_inc(v_inst_3319_);
v___f_3333_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3333_, 0, v_inst_3319_);
v___x_3334_ = lean_box(v_collapsed_3327_);
v___f_3335_ = lean_alloc_closure((void*)(l_Lean_withTraceNodeBefore___redArg___lam__7___boxed), 18, 17);
lean_closure_set(v___f_3335_, 0, v_k_3326_);
lean_closure_set(v___f_3335_, 1, v_inst_3316_);
lean_closure_set(v___f_3335_, 2, v_toApplicative_3330_);
lean_closure_set(v___f_3335_, 3, v_inst_3318_);
lean_closure_set(v___f_3335_, 4, v_always_3321_);
lean_closure_set(v___f_3335_, 5, v_inst_3315_);
lean_closure_set(v___f_3335_, 6, v_inst_3319_);
lean_closure_set(v___f_3335_, 7, v_inst_3323_);
lean_closure_set(v___f_3335_, 8, v_cls_3324_);
lean_closure_set(v___f_3335_, 9, v___x_3334_);
lean_closure_set(v___f_3335_, 10, v_tag_3328_);
lean_closure_set(v___f_3335_, 11, v_toBind_3331_);
lean_closure_set(v___f_3335_, 12, v___x_3329_);
lean_closure_set(v___f_3335_, 13, v_inst_3322_);
lean_closure_set(v___f_3335_, 14, v_msg_3325_);
lean_closure_set(v___f_3335_, 15, v___f_3333_);
lean_closure_set(v___f_3335_, 16, v_getOptionsUnrestricted_3332_);
v___x_3336_ = lean_apply_4(v_toBind_3331_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_3332_, v___f_3335_);
return v___x_3336_;
}
}
LEAN_EXPORT lean_object* l_Lean_withTraceNodeBefore___boxed(lean_object* v_00_u03b1_3337_, lean_object* v_m_3338_, lean_object* v_inst_3339_, lean_object* v_inst_3340_, lean_object* v_00_u03b5_3341_, lean_object* v_inst_3342_, lean_object* v_inst_3343_, lean_object* v_inst_3344_, lean_object* v_always_3345_, lean_object* v_inst_3346_, lean_object* v_inst_3347_, lean_object* v_cls_3348_, lean_object* v_msg_3349_, lean_object* v_k_3350_, lean_object* v_collapsed_3351_, lean_object* v_tag_3352_){
_start:
{
uint8_t v_collapsed_boxed_3353_; lean_object* v_res_3354_; 
v_collapsed_boxed_3353_ = lean_unbox(v_collapsed_3351_);
v_res_3354_ = l_Lean_withTraceNodeBefore(v_00_u03b1_3337_, v_m_3338_, v_inst_3339_, v_inst_3340_, v_00_u03b5_3341_, v_inst_3342_, v_inst_3343_, v_inst_3344_, v_always_3345_, v_inst_3346_, v_inst_3347_, v_cls_3348_, v_msg_3349_, v_k_3350_, v_collapsed_boxed_3353_, v_tag_3352_);
return v_res_3354_;
}
}
LEAN_EXPORT uint8_t l_Lean_addTraceAsMessages___redArg___lam__0(lean_object* v_x_3355_, lean_object* v_x_3356_){
_start:
{
lean_object* v_fst_3357_; lean_object* v_fst_3358_; lean_object* v_fst_3359_; lean_object* v_fst_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; uint8_t v___x_3363_; 
v_fst_3357_ = lean_ctor_get(v_x_3355_, 0);
v_fst_3358_ = lean_ctor_get(v_x_3356_, 0);
v_fst_3359_ = lean_ctor_get(v_fst_3357_, 0);
v_fst_3360_ = lean_ctor_get(v_fst_3358_, 0);
v___x_3361_ = lean_unsigned_to_nat(1u);
v___x_3362_ = lean_nat_add(v_fst_3359_, v___x_3361_);
v___x_3363_ = lean_nat_dec_le(v___x_3362_, v_fst_3360_);
lean_dec(v___x_3362_);
return v___x_3363_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__0___boxed(lean_object* v_x_3364_, lean_object* v_x_3365_){
_start:
{
uint8_t v_res_3366_; lean_object* v_r_3367_; 
v_res_3366_ = l_Lean_addTraceAsMessages___redArg___lam__0(v_x_3364_, v_x_3365_);
lean_dec_ref(v_x_3365_);
lean_dec_ref(v_x_3364_);
v_r_3367_ = lean_box(v_res_3366_);
return v_r_3367_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__1(lean_object* v_x1_3368_, lean_object* v_x2_3369_, lean_object* v_x3_3370_){
_start:
{
lean_object* v___x_3371_; lean_object* v___x_3372_; 
v___x_3371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3371_, 0, v_x2_3369_);
lean_ctor_set(v___x_3371_, 1, v_x3_3370_);
v___x_3372_ = lean_array_push(v_x1_3368_, v___x_3371_);
return v___x_3372_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__4(lean_object* v_____do__lift_3373_, lean_object* v___x_3374_, lean_object* v_fst_3375_, lean_object* v_snd_3376_, lean_object* v_logMessage_3377_, lean_object* v_toBind_3378_, lean_object* v___f_3379_, lean_object* v_____do__lift_3380_){
_start:
{
uint8_t v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; 
v___x_3381_ = 0;
v___x_3382_ = l_Lean_Elab_mkMessageCore(v_____do__lift_3373_, v_____do__lift_3380_, v___x_3374_, v___x_3381_, v_fst_3375_, v_snd_3376_);
v___x_3383_ = lean_apply_1(v_logMessage_3377_, v___x_3382_);
v___x_3384_ = lean_apply_4(v_toBind_3378_, lean_box(0), lean_box(0), v___x_3383_, v___f_3379_);
return v___x_3384_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__4___boxed(lean_object* v_____do__lift_3385_, lean_object* v___x_3386_, lean_object* v_fst_3387_, lean_object* v_snd_3388_, lean_object* v_logMessage_3389_, lean_object* v_toBind_3390_, lean_object* v___f_3391_, lean_object* v_____do__lift_3392_){
_start:
{
lean_object* v_res_3393_; 
v_res_3393_ = l_Lean_addTraceAsMessages___redArg___lam__4(v_____do__lift_3385_, v___x_3386_, v_fst_3387_, v_snd_3388_, v_logMessage_3389_, v_toBind_3390_, v___f_3391_, v_____do__lift_3392_);
lean_dec(v_snd_3388_);
lean_dec(v_fst_3387_);
return v_res_3393_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__2(lean_object* v___x_3394_, lean_object* v_fst_3395_, lean_object* v_snd_3396_, lean_object* v_logMessage_3397_, lean_object* v_toBind_3398_, lean_object* v___f_3399_, lean_object* v_toMonadFileMap_3400_, lean_object* v_____do__lift_3401_){
_start:
{
lean_object* v___f_3402_; lean_object* v___x_3403_; 
lean_inc(v_toBind_3398_);
v___f_3402_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__4___boxed), 8, 7);
lean_closure_set(v___f_3402_, 0, v_____do__lift_3401_);
lean_closure_set(v___f_3402_, 1, v___x_3394_);
lean_closure_set(v___f_3402_, 2, v_fst_3395_);
lean_closure_set(v___f_3402_, 3, v_snd_3396_);
lean_closure_set(v___f_3402_, 4, v_logMessage_3397_);
lean_closure_set(v___f_3402_, 5, v_toBind_3398_);
lean_closure_set(v___f_3402_, 6, v___f_3399_);
v___x_3403_ = lean_apply_4(v_toBind_3398_, lean_box(0), lean_box(0), v_toMonadFileMap_3400_, v___f_3402_);
return v___x_3403_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__3(lean_object* v___x_3404_, uint8_t v___x_3405_, lean_object* v_logMessage_3406_, lean_object* v_toBind_3407_, lean_object* v___f_3408_, lean_object* v_toMonadFileMap_3409_, lean_object* v_getFileName_3410_, lean_object* v_a_3411_, lean_object* v_x_3412_, lean_object* v___y_3413_){
_start:
{
lean_object* v_fst_3414_; lean_object* v_snd_3415_; lean_object* v_fst_3416_; lean_object* v_snd_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3434_; 
v_fst_3414_ = lean_ctor_get(v_a_3411_, 0);
lean_inc(v_fst_3414_);
v_snd_3415_ = lean_ctor_get(v_a_3411_, 1);
lean_inc(v_snd_3415_);
lean_dec_ref(v_a_3411_);
v_fst_3416_ = lean_ctor_get(v_fst_3414_, 0);
v_snd_3417_ = lean_ctor_get(v_fst_3414_, 1);
v_isSharedCheck_3434_ = !lean_is_exclusive(v_fst_3414_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3419_ = v_fst_3414_;
v_isShared_3420_ = v_isSharedCheck_3434_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_snd_3417_);
lean_inc(v_fst_3416_);
lean_dec(v_fst_3414_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3434_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; double v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3430_; 
v___x_3421_ = ((lean_object*)(l_Lean_checkTraceOption___closed__1));
v___x_3422_ = lean_box(0);
v___x_3423_ = lean_box(0);
v___x_3424_ = lean_float_of_nat(v___x_3404_);
v___x_3425_ = ((lean_object*)(l_Lean_addTrace___redArg___lam__0___closed__1));
v___x_3426_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3426_, 0, v___x_3422_);
lean_ctor_set(v___x_3426_, 1, v___x_3423_);
lean_ctor_set(v___x_3426_, 2, v___x_3425_);
lean_ctor_set_float(v___x_3426_, sizeof(void*)*3, v___x_3424_);
lean_ctor_set_float(v___x_3426_, sizeof(void*)*3 + 8, v___x_3424_);
lean_ctor_set_uint8(v___x_3426_, sizeof(void*)*3 + 16, v___x_3405_);
v___x_3427_ = l_Lean_MessageData_nil;
v___x_3428_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3428_, 0, v___x_3426_);
lean_ctor_set(v___x_3428_, 1, v___x_3427_);
lean_ctor_set(v___x_3428_, 2, v_snd_3415_);
if (v_isShared_3420_ == 0)
{
lean_ctor_set_tag(v___x_3419_, 8);
lean_ctor_set(v___x_3419_, 1, v___x_3428_);
lean_ctor_set(v___x_3419_, 0, v___x_3421_);
v___x_3430_ = v___x_3419_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v___x_3421_);
lean_ctor_set(v_reuseFailAlloc_3433_, 1, v___x_3428_);
v___x_3430_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
lean_object* v___f_3431_; lean_object* v___x_3432_; 
lean_inc(v_toBind_3407_);
v___f_3431_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__2), 8, 7);
lean_closure_set(v___f_3431_, 0, v___x_3430_);
lean_closure_set(v___f_3431_, 1, v_fst_3416_);
lean_closure_set(v___f_3431_, 2, v_snd_3417_);
lean_closure_set(v___f_3431_, 3, v_logMessage_3406_);
lean_closure_set(v___f_3431_, 4, v_toBind_3407_);
lean_closure_set(v___f_3431_, 5, v___f_3408_);
lean_closure_set(v___f_3431_, 6, v_toMonadFileMap_3409_);
v___x_3432_ = lean_apply_4(v_toBind_3407_, lean_box(0), lean_box(0), v_getFileName_3410_, v___f_3431_);
return v___x_3432_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__3___boxed(lean_object* v___x_3435_, lean_object* v___x_3436_, lean_object* v_logMessage_3437_, lean_object* v_toBind_3438_, lean_object* v___f_3439_, lean_object* v_toMonadFileMap_3440_, lean_object* v_getFileName_3441_, lean_object* v_a_3442_, lean_object* v_x_3443_, lean_object* v___y_3444_){
_start:
{
uint8_t v___x_909__boxed_3445_; lean_object* v_res_3446_; 
v___x_909__boxed_3445_ = lean_unbox(v___x_3436_);
v_res_3446_ = l_Lean_addTraceAsMessages___redArg___lam__3(v___x_3435_, v___x_909__boxed_3445_, v_logMessage_3437_, v_toBind_3438_, v___f_3439_, v_toMonadFileMap_3440_, v_getFileName_3441_, v_a_3442_, v_x_3443_, v___y_3444_);
return v_res_3446_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__5(lean_object* v___x_3447_, lean_object* v___f_3448_, lean_object* v___f_3449_, lean_object* v___f_3450_, lean_object* v___f_3451_, lean_object* v___f_3452_, lean_object* v___f_3453_, lean_object* v_acc_3454_, lean_object* v_l_3455_){
_start:
{
lean_object* v___x_3456_; 
v___x_3456_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_3447_, v___f_3448_, v___f_3449_, v___f_3450_, v___f_3451_, v___f_3452_, v___f_3453_, v_acc_3454_, v_l_3455_);
return v___x_3456_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__6(lean_object* v_toPure_3457_, uint8_t v___x_3458_, lean_object* v_logMessage_3459_, lean_object* v_toBind_3460_, lean_object* v_toMonadFileMap_3461_, lean_object* v_getFileName_3462_, lean_object* v_inst_3463_, lean_object* v___f_3464_, lean_object* v___f_3465_, lean_object* v___f_3466_, lean_object* v_____s_3467_){
_start:
{
lean_object* v_size_3468_; lean_object* v_buckets_3469_; lean_object* v___y_3471_; lean_object* v___y_3472_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3484_; lean_object* v___y_3485_; lean_object* v___y_3486_; lean_object* v___y_3489_; lean_object* v___y_3490_; lean_object* v___y_3491_; lean_object* v___y_3492_; lean_object* v___y_3493_; lean_object* v___y_3496_; lean_object* v___x_3503_; lean_object* v___f_3504_; lean_object* v___f_3505_; lean_object* v___f_3506_; lean_object* v___f_3507_; lean_object* v___f_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; uint8_t v___x_3513_; 
v_size_3468_ = lean_ctor_get(v_____s_3467_, 0);
lean_inc(v_size_3468_);
v_buckets_3469_ = lean_ctor_get(v_____s_3467_, 1);
lean_inc_ref(v_buckets_3469_);
lean_dec_ref(v_____s_3467_);
v___x_3503_ = lean_mk_empty_array_with_capacity(v_size_3468_);
lean_dec(v_size_3468_);
v___f_3504_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__2));
v___f_3505_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__3));
v___f_3506_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__4));
v___f_3507_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__5));
v___f_3508_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__6));
v___x_3509_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__7));
v___x_3510_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_addTraceNode___redArg___lam__3___closed__9));
v___x_3511_ = lean_unsigned_to_nat(0u);
v___x_3512_ = lean_array_get_size(v_buckets_3469_);
v___x_3513_ = lean_nat_dec_lt(v___x_3511_, v___x_3512_);
if (v___x_3513_ == 0)
{
lean_dec_ref(v_buckets_3469_);
lean_dec_ref(v___f_3466_);
v___y_3496_ = v___x_3503_;
goto v___jp_3495_;
}
else
{
lean_object* v___f_3514_; size_t v___x_3515_; size_t v___x_3516_; lean_object* v___x_3517_; 
v___f_3514_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__5), 9, 7);
lean_closure_set(v___f_3514_, 0, v___x_3509_);
lean_closure_set(v___f_3514_, 1, v___f_3504_);
lean_closure_set(v___f_3514_, 2, v___f_3505_);
lean_closure_set(v___f_3514_, 3, v___f_3506_);
lean_closure_set(v___f_3514_, 4, v___f_3507_);
lean_closure_set(v___f_3514_, 5, v___f_3508_);
lean_closure_set(v___f_3514_, 6, v___f_3466_);
v___x_3515_ = ((size_t)0ULL);
v___x_3516_ = lean_usize_of_nat(v___x_3512_);
v___x_3517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3510_, v___f_3514_, v_buckets_3469_, v___x_3515_, v___x_3516_, v___x_3503_);
v___y_3496_ = v___x_3517_;
goto v___jp_3495_;
}
v___jp_3470_:
{
lean_object* v___x_3473_; lean_object* v___f_3474_; lean_object* v___x_3475_; lean_object* v___f_3476_; size_t v_sz_3477_; size_t v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; 
v___x_3473_ = lean_box(0);
v___f_3474_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3474_, 0, v___x_3473_);
lean_closure_set(v___f_3474_, 1, v_toPure_3457_);
v___x_3475_ = lean_box(v___x_3458_);
lean_inc(v_toBind_3460_);
v___f_3476_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__3___boxed), 10, 7);
lean_closure_set(v___f_3476_, 0, v___y_3471_);
lean_closure_set(v___f_3476_, 1, v___x_3475_);
lean_closure_set(v___f_3476_, 2, v_logMessage_3459_);
lean_closure_set(v___f_3476_, 3, v_toBind_3460_);
lean_closure_set(v___f_3476_, 4, v___f_3474_);
lean_closure_set(v___f_3476_, 5, v_toMonadFileMap_3461_);
lean_closure_set(v___f_3476_, 6, v_getFileName_3462_);
v_sz_3477_ = lean_array_size(v___y_3472_);
v___x_3478_ = ((size_t)0ULL);
v___x_3479_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_3463_, v___y_3472_, v___f_3476_, v_sz_3477_, v___x_3478_, v___x_3473_);
v___x_3480_ = lean_apply_4(v_toBind_3460_, lean_box(0), lean_box(0), v___x_3479_, v___f_3464_);
return v___x_3480_;
}
v___jp_3481_:
{
lean_object* v___x_3487_; 
v___x_3487_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_3465_, v___y_3484_, v___y_3483_, v___y_3485_, v___y_3486_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_3486_);
lean_dec(v___y_3484_);
v___y_3471_ = v___y_3482_;
v___y_3472_ = v___x_3487_;
goto v___jp_3470_;
}
v___jp_3488_:
{
uint8_t v___x_3494_; 
v___x_3494_ = lean_nat_dec_le(v___y_3493_, v___y_3492_);
if (v___x_3494_ == 0)
{
lean_dec(v___y_3492_);
lean_inc(v___y_3493_);
v___y_3482_ = v___y_3489_;
v___y_3483_ = v___y_3491_;
v___y_3484_ = v___y_3490_;
v___y_3485_ = v___y_3493_;
v___y_3486_ = v___y_3493_;
goto v___jp_3481_;
}
else
{
v___y_3482_ = v___y_3489_;
v___y_3483_ = v___y_3491_;
v___y_3484_ = v___y_3490_;
v___y_3485_ = v___y_3493_;
v___y_3486_ = v___y_3492_;
goto v___jp_3481_;
}
}
v___jp_3495_:
{
lean_object* v___x_3497_; lean_object* v___x_3498_; uint8_t v___x_3499_; 
v___x_3497_ = lean_unsigned_to_nat(0u);
v___x_3498_ = lean_array_get_size(v___y_3496_);
v___x_3499_ = lean_nat_dec_eq(v___x_3498_, v___x_3497_);
if (v___x_3499_ == 0)
{
lean_object* v___x_3500_; lean_object* v___x_3501_; uint8_t v___x_3502_; 
v___x_3500_ = lean_unsigned_to_nat(1u);
v___x_3501_ = lean_nat_sub(v___x_3498_, v___x_3500_);
v___x_3502_ = lean_nat_dec_le(v___x_3497_, v___x_3501_);
if (v___x_3502_ == 0)
{
lean_inc(v___x_3501_);
v___y_3489_ = v___x_3497_;
v___y_3490_ = v___x_3498_;
v___y_3491_ = v___y_3496_;
v___y_3492_ = v___x_3501_;
v___y_3493_ = v___x_3501_;
goto v___jp_3488_;
}
else
{
v___y_3489_ = v___x_3497_;
v___y_3490_ = v___x_3498_;
v___y_3491_ = v___y_3496_;
v___y_3492_ = v___x_3501_;
v___y_3493_ = v___x_3497_;
goto v___jp_3488_;
}
}
else
{
lean_dec_ref(v___f_3465_);
v___y_3471_ = v___x_3497_;
v___y_3472_ = v___y_3496_;
goto v___jp_3470_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__6___boxed(lean_object* v_toPure_3518_, lean_object* v___x_3519_, lean_object* v_logMessage_3520_, lean_object* v_toBind_3521_, lean_object* v_toMonadFileMap_3522_, lean_object* v_getFileName_3523_, lean_object* v_inst_3524_, lean_object* v___f_3525_, lean_object* v___f_3526_, lean_object* v___f_3527_, lean_object* v_____s_3528_){
_start:
{
uint8_t v___x_1004__boxed_3529_; lean_object* v_res_3530_; 
v___x_1004__boxed_3529_ = lean_unbox(v___x_3519_);
v_res_3530_ = l_Lean_addTraceAsMessages___redArg___lam__6(v_toPure_3518_, v___x_1004__boxed_3529_, v_logMessage_3520_, v_toBind_3521_, v_toMonadFileMap_3522_, v_getFileName_3523_, v_inst_3524_, v___f_3525_, v___f_3526_, v___f_3527_, v_____s_3528_);
return v_res_3530_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__7(lean_object* v_traceElem_3531_, lean_object* v___f_3532_, lean_object* v___f_3533_, lean_object* v_____s_3534_, lean_object* v_toPure_3535_, uint8_t v___x_3536_, lean_object* v_____do__lift_3537_){
_start:
{
lean_object* v_ref_3538_; lean_object* v_msg_3539_; lean_object* v___x_3541_; uint8_t v_isShared_3542_; uint8_t v_isSharedCheck_3563_; 
v_ref_3538_ = lean_ctor_get(v_traceElem_3531_, 0);
v_msg_3539_ = lean_ctor_get(v_traceElem_3531_, 1);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_traceElem_3531_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3541_ = v_traceElem_3531_;
v_isShared_3542_ = v_isSharedCheck_3563_;
goto v_resetjp_3540_;
}
else
{
lean_inc(v_msg_3539_);
lean_inc(v_ref_3538_);
lean_dec(v_traceElem_3531_);
v___x_3541_ = lean_box(0);
v_isShared_3542_ = v_isSharedCheck_3563_;
goto v_resetjp_3540_;
}
v_resetjp_3540_:
{
lean_object* v___y_3544_; lean_object* v___y_3545_; lean_object* v_ref_3555_; lean_object* v___y_3557_; lean_object* v___x_3560_; 
v_ref_3555_ = l_Lean_replaceRef(v_ref_3538_, v_____do__lift_3537_);
lean_dec(v_ref_3538_);
v___x_3560_ = l_Lean_Syntax_getPos_x3f(v_ref_3555_, v___x_3536_);
if (lean_obj_tag(v___x_3560_) == 0)
{
lean_object* v___x_3561_; 
v___x_3561_ = lean_unsigned_to_nat(0u);
v___y_3557_ = v___x_3561_;
goto v___jp_3556_;
}
else
{
lean_object* v_val_3562_; 
v_val_3562_ = lean_ctor_get(v___x_3560_, 0);
lean_inc(v_val_3562_);
lean_dec_ref_known(v___x_3560_, 1);
v___y_3557_ = v_val_3562_;
goto v___jp_3556_;
}
v___jp_3543_:
{
lean_object* v___x_3547_; 
if (v_isShared_3542_ == 0)
{
lean_ctor_set(v___x_3541_, 1, v___y_3545_);
lean_ctor_set(v___x_3541_, 0, v___y_3544_);
v___x_3547_ = v___x_3541_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3554_; 
v_reuseFailAlloc_3554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3554_, 0, v___y_3544_);
lean_ctor_set(v_reuseFailAlloc_3554_, 1, v___y_3545_);
v___x_3547_ = v_reuseFailAlloc_3554_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v_pos2traces_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; 
v___x_3548_ = ((lean_object*)(l_Lean_addTrace___redArg___lam__0___closed__2));
lean_inc_ref(v___x_3547_);
lean_inc_ref(v___f_3533_);
lean_inc_ref(v___f_3532_);
v___x_3549_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v___f_3532_, v___f_3533_, v_____s_3534_, v___x_3547_, v___x_3548_);
v___x_3550_ = lean_array_push(v___x_3549_, v_msg_3539_);
v_pos2traces_3551_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_3532_, v___f_3533_, v_____s_3534_, v___x_3547_, v___x_3550_);
v___x_3552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3552_, 0, v_pos2traces_3551_);
v___x_3553_ = lean_apply_2(v_toPure_3535_, lean_box(0), v___x_3552_);
return v___x_3553_;
}
}
v___jp_3556_:
{
lean_object* v___x_3558_; 
v___x_3558_ = l_Lean_Syntax_getTailPos_x3f(v_ref_3555_, v___x_3536_);
lean_dec(v_ref_3555_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_inc(v___y_3557_);
v___y_3544_ = v___y_3557_;
v___y_3545_ = v___y_3557_;
goto v___jp_3543_;
}
else
{
lean_object* v_val_3559_; 
v_val_3559_ = lean_ctor_get(v___x_3558_, 0);
lean_inc(v_val_3559_);
lean_dec_ref_known(v___x_3558_, 1);
v___y_3544_ = v___y_3557_;
v___y_3545_ = v_val_3559_;
goto v___jp_3543_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__7___boxed(lean_object* v_traceElem_3564_, lean_object* v___f_3565_, lean_object* v___f_3566_, lean_object* v_____s_3567_, lean_object* v_toPure_3568_, lean_object* v___x_3569_, lean_object* v_____do__lift_3570_){
_start:
{
uint8_t v___x_1124__boxed_3571_; lean_object* v_res_3572_; 
v___x_1124__boxed_3571_ = lean_unbox(v___x_3569_);
v_res_3572_ = l_Lean_addTraceAsMessages___redArg___lam__7(v_traceElem_3564_, v___f_3565_, v___f_3566_, v_____s_3567_, v_toPure_3568_, v___x_1124__boxed_3571_, v_____do__lift_3570_);
lean_dec(v_____do__lift_3570_);
return v_res_3572_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__8(lean_object* v_inst_3573_, lean_object* v___f_3574_, lean_object* v___f_3575_, lean_object* v_toPure_3576_, uint8_t v___x_3577_, lean_object* v_toBind_3578_, lean_object* v_traceElem_3579_, lean_object* v_____s_3580_){
_start:
{
lean_object* v_getRef_3581_; lean_object* v___x_3582_; lean_object* v___f_3583_; lean_object* v___x_3584_; 
v_getRef_3581_ = lean_ctor_get(v_inst_3573_, 0);
lean_inc(v_getRef_3581_);
lean_dec_ref(v_inst_3573_);
v___x_3582_ = lean_box(v___x_3577_);
v___f_3583_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__7___boxed), 7, 6);
lean_closure_set(v___f_3583_, 0, v_traceElem_3579_);
lean_closure_set(v___f_3583_, 1, v___f_3574_);
lean_closure_set(v___f_3583_, 2, v___f_3575_);
lean_closure_set(v___f_3583_, 3, v_____s_3580_);
lean_closure_set(v___f_3583_, 4, v_toPure_3576_);
lean_closure_set(v___f_3583_, 5, v___x_3582_);
v___x_3584_ = lean_apply_4(v_toBind_3578_, lean_box(0), lean_box(0), v_getRef_3581_, v___f_3583_);
return v___x_3584_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__8___boxed(lean_object* v_inst_3585_, lean_object* v___f_3586_, lean_object* v___f_3587_, lean_object* v_toPure_3588_, lean_object* v___x_3589_, lean_object* v_toBind_3590_, lean_object* v_traceElem_3591_, lean_object* v_____s_3592_){
_start:
{
uint8_t v___x_1184__boxed_3593_; lean_object* v_res_3594_; 
v___x_1184__boxed_3593_ = lean_unbox(v___x_3589_);
v_res_3594_ = l_Lean_addTraceAsMessages___redArg___lam__8(v_inst_3585_, v___f_3586_, v___f_3587_, v_toPure_3588_, v___x_1184__boxed_3593_, v_toBind_3590_, v_traceElem_3591_, v_____s_3592_);
return v_res_3594_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__0(void){
_start:
{
lean_object* v___x_3595_; lean_object* v___f_3596_; 
v___x_3595_ = lean_alloc_closure((void*)(l_instDecidableEqRaw___boxed), 2, 0);
v___f_3596_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3596_, 0, v___x_3595_);
return v___f_3596_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__1(void){
_start:
{
lean_object* v___f_3597_; lean_object* v___f_3598_; 
v___f_3597_ = lean_obj_once(&l_Lean_addTraceAsMessages___redArg___lam__9___closed__0, &l_Lean_addTraceAsMessages___redArg___lam__9___closed__0_once, _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__0);
v___f_3598_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3598_, 0, v___f_3597_);
lean_closure_set(v___f_3598_, 1, v___f_3597_);
return v___f_3598_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__2(void){
_start:
{
lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; 
v___x_3599_ = lean_box(0);
v___x_3600_ = lean_unsigned_to_nat(16u);
v___x_3601_ = lean_mk_array(v___x_3600_, v___x_3599_);
return v___x_3601_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__3(void){
_start:
{
lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v_pos2traces_3604_; 
v___x_3602_ = lean_obj_once(&l_Lean_addTraceAsMessages___redArg___lam__9___closed__2, &l_Lean_addTraceAsMessages___redArg___lam__9___closed__2_once, _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__2);
v___x_3603_ = lean_unsigned_to_nat(0u);
v_pos2traces_3604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_pos2traces_3604_, 0, v___x_3603_);
lean_ctor_set(v_pos2traces_3604_, 1, v___x_3602_);
return v_pos2traces_3604_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__9(lean_object* v_inst_3605_, lean_object* v___f_3606_, lean_object* v_toPure_3607_, lean_object* v_toBind_3608_, lean_object* v_inst_3609_, lean_object* v___f_3610_, lean_object* v_traces_3611_){
_start:
{
uint8_t v___x_3612_; 
v___x_3612_ = l_Lean_PersistentArray_isEmpty___redArg(v_traces_3611_);
if (v___x_3612_ == 0)
{
lean_object* v___f_3613_; lean_object* v___x_3614_; lean_object* v___f_3615_; lean_object* v_pos2traces_3616_; lean_object* v___x_3617_; lean_object* v___x_3618_; 
v___f_3613_ = lean_obj_once(&l_Lean_addTraceAsMessages___redArg___lam__9___closed__1, &l_Lean_addTraceAsMessages___redArg___lam__9___closed__1_once, _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__1);
v___x_3614_ = lean_box(v___x_3612_);
lean_inc(v_toBind_3608_);
v___f_3615_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__8___boxed), 8, 6);
lean_closure_set(v___f_3615_, 0, v_inst_3605_);
lean_closure_set(v___f_3615_, 1, v___f_3613_);
lean_closure_set(v___f_3615_, 2, v___f_3606_);
lean_closure_set(v___f_3615_, 3, v_toPure_3607_);
lean_closure_set(v___f_3615_, 4, v___x_3614_);
lean_closure_set(v___f_3615_, 5, v_toBind_3608_);
v_pos2traces_3616_ = lean_obj_once(&l_Lean_addTraceAsMessages___redArg___lam__9___closed__3, &l_Lean_addTraceAsMessages___redArg___lam__9___closed__3_once, _init_l_Lean_addTraceAsMessages___redArg___lam__9___closed__3);
v___x_3617_ = l_Lean_PersistentArray_forIn___redArg(v_inst_3609_, v_traces_3611_, v_pos2traces_3616_, v___f_3615_);
v___x_3618_ = lean_apply_4(v_toBind_3608_, lean_box(0), lean_box(0), v___x_3617_, v___f_3610_);
return v___x_3618_;
}
else
{
lean_object* v___x_3619_; lean_object* v___x_3620_; 
lean_dec(v___f_3610_);
lean_dec_ref(v_inst_3609_);
lean_dec(v_toBind_3608_);
lean_dec_ref(v___f_3606_);
lean_dec_ref(v_inst_3605_);
v___x_3619_ = lean_box(0);
v___x_3620_ = lean_apply_2(v_toPure_3607_, lean_box(0), v___x_3619_);
return v___x_3620_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__9___boxed(lean_object* v_inst_3621_, lean_object* v___f_3622_, lean_object* v_toPure_3623_, lean_object* v_toBind_3624_, lean_object* v_inst_3625_, lean_object* v___f_3626_, lean_object* v_traces_3627_){
_start:
{
lean_object* v_res_3628_; 
v_res_3628_ = l_Lean_addTraceAsMessages___redArg___lam__9(v_inst_3621_, v___f_3622_, v_toPure_3623_, v_toBind_3624_, v_inst_3625_, v___f_3626_, v_traces_3627_);
lean_dec_ref(v_traces_3627_);
return v_res_3628_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__10(lean_object* v_toPure_3629_, lean_object* v_logMessage_3630_, lean_object* v_toBind_3631_, lean_object* v_toMonadFileMap_3632_, lean_object* v_getFileName_3633_, lean_object* v_inst_3634_, lean_object* v___f_3635_, lean_object* v___f_3636_, lean_object* v___f_3637_, lean_object* v_inst_3638_, lean_object* v___f_3639_, lean_object* v_inst_3640_, lean_object* v_____do__lift_3641_){
_start:
{
lean_object* v___x_3645_; lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; 
v___x_3645_ = l_Lean_KVMap_instValueBool;
v___x_3646_ = l_Lean_KVMap_instValueString;
v___x_3647_ = l_Lean_trace_profiler_output;
v___x_3648_ = l_Lean_Option_get_x3f___redArg(v___x_3646_, v_____do__lift_3641_, v___x_3647_);
if (lean_obj_tag(v___x_3648_) == 0)
{
lean_object* v___x_3649_; lean_object* v___x_3650_; uint8_t v___x_3651_; 
v___x_3649_ = l_Lean_trace_profiler_serve;
v___x_3650_ = l_Lean_Option_get___redArg(v___x_3645_, v_____do__lift_3641_, v___x_3649_);
v___x_3651_ = lean_unbox(v___x_3650_);
lean_dec(v___x_3650_);
if (v___x_3651_ == 0)
{
uint8_t v___x_3652_; lean_object* v___x_3653_; lean_object* v___f_3654_; lean_object* v___f_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; 
v___x_3652_ = 1;
v___x_3653_ = lean_box(v___x_3652_);
lean_inc_ref_n(v_inst_3634_, 2);
lean_inc_n(v_toBind_3631_, 2);
lean_inc(v_toPure_3629_);
v___f_3654_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__6___boxed), 11, 10);
lean_closure_set(v___f_3654_, 0, v_toPure_3629_);
lean_closure_set(v___f_3654_, 1, v___x_3653_);
lean_closure_set(v___f_3654_, 2, v_logMessage_3630_);
lean_closure_set(v___f_3654_, 3, v_toBind_3631_);
lean_closure_set(v___f_3654_, 4, v_toMonadFileMap_3632_);
lean_closure_set(v___f_3654_, 5, v_getFileName_3633_);
lean_closure_set(v___f_3654_, 6, v_inst_3634_);
lean_closure_set(v___f_3654_, 7, v___f_3635_);
lean_closure_set(v___f_3654_, 8, v___f_3636_);
lean_closure_set(v___f_3654_, 9, v___f_3637_);
v___f_3655_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__9___boxed), 7, 6);
lean_closure_set(v___f_3655_, 0, v_inst_3638_);
lean_closure_set(v___f_3655_, 1, v___f_3639_);
lean_closure_set(v___f_3655_, 2, v_toPure_3629_);
lean_closure_set(v___f_3655_, 3, v_toBind_3631_);
lean_closure_set(v___f_3655_, 4, v_inst_3634_);
lean_closure_set(v___f_3655_, 5, v___f_3654_);
v___x_3656_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___redArg(v_inst_3634_, v_inst_3640_);
v___x_3657_ = lean_apply_4(v_toBind_3631_, lean_box(0), lean_box(0), v___x_3656_, v___f_3655_);
return v___x_3657_;
}
else
{
lean_dec_ref(v_inst_3640_);
lean_dec_ref(v___f_3639_);
lean_dec_ref(v_inst_3638_);
lean_dec_ref(v___f_3637_);
lean_dec_ref(v___f_3636_);
lean_dec(v___f_3635_);
lean_dec_ref(v_inst_3634_);
lean_dec(v_getFileName_3633_);
lean_dec(v_toMonadFileMap_3632_);
lean_dec(v_toBind_3631_);
lean_dec(v_logMessage_3630_);
goto v___jp_3642_;
}
}
else
{
lean_dec_ref_known(v___x_3648_, 1);
lean_dec_ref(v_inst_3640_);
lean_dec_ref(v___f_3639_);
lean_dec_ref(v_inst_3638_);
lean_dec_ref(v___f_3637_);
lean_dec_ref(v___f_3636_);
lean_dec(v___f_3635_);
lean_dec_ref(v_inst_3634_);
lean_dec(v_getFileName_3633_);
lean_dec(v_toMonadFileMap_3632_);
lean_dec(v_toBind_3631_);
lean_dec(v_logMessage_3630_);
goto v___jp_3642_;
}
v___jp_3642_:
{
lean_object* v___x_3643_; lean_object* v___x_3644_; 
v___x_3643_ = lean_box(0);
v___x_3644_ = lean_apply_2(v_toPure_3629_, lean_box(0), v___x_3643_);
return v___x_3644_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg___lam__10___boxed(lean_object* v_toPure_3658_, lean_object* v_logMessage_3659_, lean_object* v_toBind_3660_, lean_object* v_toMonadFileMap_3661_, lean_object* v_getFileName_3662_, lean_object* v_inst_3663_, lean_object* v___f_3664_, lean_object* v___f_3665_, lean_object* v___f_3666_, lean_object* v_inst_3667_, lean_object* v___f_3668_, lean_object* v_inst_3669_, lean_object* v_____do__lift_3670_){
_start:
{
lean_object* v_res_3671_; 
v_res_3671_ = l_Lean_addTraceAsMessages___redArg___lam__10(v_toPure_3658_, v_logMessage_3659_, v_toBind_3660_, v_toMonadFileMap_3661_, v_getFileName_3662_, v_inst_3663_, v___f_3664_, v___f_3665_, v___f_3666_, v_inst_3667_, v___f_3668_, v_inst_3669_, v_____do__lift_3670_);
lean_dec_ref(v_____do__lift_3670_);
return v_res_3671_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___redArg(lean_object* v_inst_3677_, lean_object* v_inst_3678_, lean_object* v_inst_3679_, lean_object* v_inst_3680_, lean_object* v_inst_3681_){
_start:
{
lean_object* v___f_3682_; lean_object* v_toApplicative_3683_; lean_object* v_toBind_3684_; lean_object* v_getOptionsUnrestricted_3685_; lean_object* v_toPure_3686_; lean_object* v_toMonadFileMap_3687_; lean_object* v_getFileName_3688_; lean_object* v_logMessage_3689_; lean_object* v___f_3690_; lean_object* v___f_3691_; lean_object* v___f_3692_; lean_object* v___f_3693_; lean_object* v___x_3694_; 
v___f_3682_ = ((lean_object*)(l_Lean_addTraceAsMessages___redArg___closed__1));
v_toApplicative_3683_ = lean_ctor_get(v_inst_3678_, 0);
v_toBind_3684_ = lean_ctor_get(v_inst_3678_, 1);
lean_inc_n(v_toBind_3684_, 2);
v_getOptionsUnrestricted_3685_ = lean_ctor_get(v_inst_3677_, 1);
lean_inc(v_getOptionsUnrestricted_3685_);
lean_dec_ref(v_inst_3677_);
v_toPure_3686_ = lean_ctor_get(v_toApplicative_3683_, 1);
lean_inc_n(v_toPure_3686_, 2);
v_toMonadFileMap_3687_ = lean_ctor_get(v_inst_3680_, 0);
lean_inc(v_toMonadFileMap_3687_);
v_getFileName_3688_ = lean_ctor_get(v_inst_3680_, 2);
lean_inc(v_getFileName_3688_);
v_logMessage_3689_ = lean_ctor_get(v_inst_3680_, 4);
lean_inc(v_logMessage_3689_);
lean_dec_ref(v_inst_3680_);
v___f_3690_ = ((lean_object*)(l_Lean_addTraceAsMessages___redArg___closed__2));
v___f_3691_ = ((lean_object*)(l_Lean_addTraceAsMessages___redArg___closed__3));
v___f_3692_ = lean_alloc_closure((void*)(l_Lean_printTraces___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3692_, 0, v_toPure_3686_);
v___f_3693_ = lean_alloc_closure((void*)(l_Lean_addTraceAsMessages___redArg___lam__10___boxed), 13, 12);
lean_closure_set(v___f_3693_, 0, v_toPure_3686_);
lean_closure_set(v___f_3693_, 1, v_logMessage_3689_);
lean_closure_set(v___f_3693_, 2, v_toBind_3684_);
lean_closure_set(v___f_3693_, 3, v_toMonadFileMap_3687_);
lean_closure_set(v___f_3693_, 4, v_getFileName_3688_);
lean_closure_set(v___f_3693_, 5, v_inst_3678_);
lean_closure_set(v___f_3693_, 6, v___f_3692_);
lean_closure_set(v___f_3693_, 7, v___f_3690_);
lean_closure_set(v___f_3693_, 8, v___f_3691_);
lean_closure_set(v___f_3693_, 9, v_inst_3679_);
lean_closure_set(v___f_3693_, 10, v___f_3682_);
lean_closure_set(v___f_3693_, 11, v_inst_3681_);
v___x_3694_ = lean_apply_4(v_toBind_3684_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_3685_, v___f_3693_);
return v___x_3694_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages(lean_object* v_m_3695_, lean_object* v_inst_3696_, lean_object* v_inst_3697_, lean_object* v_inst_3698_, lean_object* v_inst_3699_, lean_object* v_inst_3700_){
_start:
{
lean_object* v___x_3701_; 
v___x_3701_ = l_Lean_addTraceAsMessages___redArg(v_inst_3696_, v_inst_3697_, v_inst_3698_, v_inst_3699_, v_inst_3700_);
return v___x_3701_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; 
v___x_3743_ = lean_unsigned_to_nat(2826257906u);
v___x_3744_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__17_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_));
v___x_3745_ = l_Lean_Name_num___override(v___x_3744_, v___x_3743_);
return v___x_3745_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; 
v___x_3747_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__19_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_));
v___x_3748_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__18_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_);
v___x_3749_ = l_Lean_Name_str___override(v___x_3748_, v___x_3747_);
return v___x_3749_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v___x_3751_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__21_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_));
v___x_3752_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__20_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_);
v___x_3753_ = l_Lean_Name_str___override(v___x_3752_, v___x_3751_);
return v___x_3753_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; 
v___x_3754_ = lean_unsigned_to_nat(2u);
v___x_3755_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__22_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_);
v___x_3756_ = l_Lean_Name_num___override(v___x_3755_, v___x_3754_);
return v___x_3756_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3758_; uint8_t v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; 
v___x_3758_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_initFn___closed__1_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_));
v___x_3759_ = 0;
v___x_3760_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_, &l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2__once, _init_l___private_Lean_Util_Trace_0__Lean_initFn___closed__23_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_);
v___x_3761_ = l_Lean_registerTraceClass(v___x_3758_, v___x_3759_, v___x_3760_);
return v___x_3761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2____boxed(lean_object* v_a_3762_){
_start:
{
lean_object* v_res_3763_; 
v_res_3763_ = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_();
return v_res_3763_;
}
}
lean_object* runtime_initialize_Lean_Elab_Exception(uint8_t builtin);
lean_object* runtime_initialize_Lean_Log(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_Trace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedTraceElem_default = _init_l_Lean_instInhabitedTraceElem_default();
lean_mark_persistent(l_Lean_instInhabitedTraceElem_default);
l_Lean_instInhabitedTraceElem = _init_l_Lean_instInhabitedTraceElem();
lean_mark_persistent(l_Lean_instInhabitedTraceElem);
l_Lean_instInhabitedTraceState_default = _init_l_Lean_instInhabitedTraceState_default();
lean_mark_persistent(l_Lean_instInhabitedTraceState_default);
l_Lean_instInhabitedTraceState = _init_l_Lean_instInhabitedTraceState();
lean_mark_persistent(l_Lean_instInhabitedTraceState);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3842689300____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_inheritedTraceOptions = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_inheritedTraceOptions);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1728529786____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2834694386____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler_threshold = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler_threshold);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_3737982518____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler_useHeartbeats = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler_useHeartbeats);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_545552135____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler_output = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler_output);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_1925802394____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler_serve = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler_serve);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_4169215340____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trace_profiler_output_pp = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trace_profiler_output_pp);
lean_dec_ref(res);
res = l___private_Lean_Util_Trace_0__Lean_initFn_00___x40_Lean_Util_Trace_2826257906____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_Trace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_MonadTrace_getInheritedTraceOptions___autoParam = _init_l_Lean_MonadTrace_getInheritedTraceOptions___autoParam();
lean_mark_persistent(l_Lean_MonadTrace_getInheritedTraceOptions___autoParam);
l_Lean_registerTraceClass___auto__1 = _init_l_Lean_registerTraceClass___auto__1();
lean_mark_persistent(l_Lean_registerTraceClass___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Exception(uint8_t builtin);
lean_object* initialize_Lean_Log(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_Trace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_Trace(builtin);
}
#ifdef __cplusplus
}
#endif
