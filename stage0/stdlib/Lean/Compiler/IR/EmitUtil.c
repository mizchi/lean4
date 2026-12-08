// Lean compiler output
// Module: Lean.Compiler.IR.EmitUtil
// Imports: public import Lean.Compiler.InitAttr public import Lean.Compiler.IR.CompilerM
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_IR_instHashableJoinPointId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_IR_instBEqVarId_beq(lean_object*, lean_object*);
uint64_t l_Lean_IR_instHashableVarId_hash(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_instHashableJoinPointId_hash___boxed(lean_object*);
uint8_t l_Lean_IR_instBEqJoinPointId_beq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_instBEqIRPhases_beq(uint8_t, uint8_t);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Lean_IR_Alt_body(lean_object*);
uint8_t l_Lean_IR_FnBody_isTerminal(lean_object*);
lean_object* l_Lean_IR_FnBody_body(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_get_init_fn_name_for(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
lean_object* l_Lean_IR_instBEqJoinPointId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_instBEqVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_IR_instHashableVarId_hash___boxed(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_isTailCallTo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_isTailCallTo___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_usesModuleFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_usesModuleFrom___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0 = (const lean_object*)&l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_IR_collectUsedDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_IR_collectUsedDecls___closed__0 = (const lean_object*)&l_Lean_IR_collectUsedDecls___closed__0_value;
static lean_once_cell_t l_Lean_IR_collectUsedDecls___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_collectUsedDecls___closed__1;
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectMaps_collectVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instBEqVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectVar___closed__0 = (const lean_object*)&l_Lean_IR_CollectMaps_collectVar___closed__0_value;
static const lean_closure_object l_Lean_IR_CollectMaps_collectVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instHashableVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectVar___closed__1 = (const lean_object*)&l_Lean_IR_CollectMaps_collectVar___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectMaps_collectJP___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instBEqJoinPointId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectJP___closed__0 = (const lean_object*)&l_Lean_IR_CollectMaps_collectJP___closed__0_value;
static const lean_closure_object l_Lean_IR_CollectMaps_collectJP___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instHashableJoinPointId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectJP___closed__1 = (const lean_object*)&l_Lean_IR_CollectMaps_collectJP___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectJP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectFnBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectDecl(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__0;
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__1;
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__2;
LEAN_EXPORT lean_object* l_Lean_IR_mkVarJPMaps(lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_isTailCallTo(lean_object* v_g_1_, lean_object* v_b_2_){
_start:
{
if (lean_obj_tag(v_b_2_) == 0)
{
lean_object* v_e_3_; 
v_e_3_ = lean_ctor_get(v_b_2_, 2);
if (lean_obj_tag(v_e_3_) == 6)
{
lean_object* v_b_4_; 
v_b_4_ = lean_ctor_get(v_b_2_, 3);
if (lean_obj_tag(v_b_4_) == 10)
{
lean_object* v_x_5_; 
v_x_5_ = lean_ctor_get(v_b_4_, 0);
if (lean_obj_tag(v_x_5_) == 0)
{
lean_object* v_x_6_; lean_object* v_c_7_; lean_object* v_id_8_; uint8_t v___x_9_; 
v_x_6_ = lean_ctor_get(v_b_2_, 0);
v_c_7_ = lean_ctor_get(v_e_3_, 0);
v_id_8_ = lean_ctor_get(v_x_5_, 0);
v___x_9_ = l_Lean_IR_instBEqVarId_beq(v_x_6_, v_id_8_);
if (v___x_9_ == 0)
{
return v___x_9_;
}
else
{
uint8_t v___x_10_; 
v___x_10_ = lean_name_eq(v_c_7_, v_g_1_);
return v___x_10_;
}
}
else
{
uint8_t v___x_11_; 
v___x_11_ = 0;
return v___x_11_;
}
}
else
{
uint8_t v___x_12_; 
v___x_12_ = 0;
return v___x_12_;
}
}
else
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
}
else
{
uint8_t v___x_14_; 
v___x_14_ = 0;
return v___x_14_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_isTailCallTo___boxed(lean_object* v_g_15_, lean_object* v_b_16_){
_start:
{
uint8_t v_res_17_; lean_object* v_r_18_; 
v_res_17_ = l_Lean_IR_isTailCallTo(v_g_15_, v_b_16_);
lean_dec(v_b_16_);
lean_dec(v_g_15_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0(lean_object* v_modulePrefix_19_, lean_object* v_as_20_, size_t v_i_21_, size_t v_stop_22_){
_start:
{
uint8_t v___x_23_; 
v___x_23_ = lean_usize_dec_eq(v_i_21_, v_stop_22_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; lean_object* v_toImport_25_; uint8_t v_irPhases_26_; uint8_t v___x_31_; uint8_t v___x_32_; 
v___x_24_ = lean_array_uget_borrowed(v_as_20_, v_i_21_);
v_toImport_25_ = lean_ctor_get(v___x_24_, 0);
v_irPhases_26_ = lean_ctor_get_uint8(v___x_24_, sizeof(void*)*1);
v___x_31_ = 1;
v___x_32_ = l_Lean_instBEqIRPhases_beq(v_irPhases_26_, v___x_31_);
if (v___x_32_ == 0)
{
lean_object* v_module_33_; uint8_t v___x_34_; 
v_module_33_ = lean_ctor_get(v_toImport_25_, 0);
v___x_34_ = l_Lean_Name_isPrefixOf(v_modulePrefix_19_, v_module_33_);
if (v___x_34_ == 0)
{
goto v___jp_27_;
}
else
{
return v___x_34_;
}
}
else
{
goto v___jp_27_;
}
v___jp_27_:
{
size_t v___x_28_; size_t v___x_29_; 
v___x_28_ = ((size_t)1ULL);
v___x_29_ = lean_usize_add(v_i_21_, v___x_28_);
v_i_21_ = v___x_29_;
goto _start;
}
}
else
{
uint8_t v___x_35_; 
v___x_35_ = 0;
return v___x_35_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0___boxed(lean_object* v_modulePrefix_36_, lean_object* v_as_37_, lean_object* v_i_38_, lean_object* v_stop_39_){
_start:
{
size_t v_i_boxed_40_; size_t v_stop_boxed_41_; uint8_t v_res_42_; lean_object* v_r_43_; 
v_i_boxed_40_ = lean_unbox_usize(v_i_38_);
lean_dec(v_i_38_);
v_stop_boxed_41_ = lean_unbox_usize(v_stop_39_);
lean_dec(v_stop_39_);
v_res_42_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0(v_modulePrefix_36_, v_as_37_, v_i_boxed_40_, v_stop_boxed_41_);
lean_dec_ref(v_as_37_);
lean_dec(v_modulePrefix_36_);
v_r_43_ = lean_box(v_res_42_);
return v_r_43_;
}
}
LEAN_EXPORT uint8_t l_Lean_IR_usesModuleFrom(lean_object* v_env_44_, lean_object* v_modulePrefix_45_){
_start:
{
lean_object* v___x_46_; lean_object* v_modules_47_; lean_object* v___x_48_; lean_object* v___x_49_; uint8_t v___x_50_; 
v___x_46_ = l_Lean_Environment_header(v_env_44_);
v_modules_47_ = lean_ctor_get(v___x_46_, 3);
lean_inc_ref(v_modules_47_);
lean_dec_ref(v___x_46_);
v___x_48_ = lean_unsigned_to_nat(0u);
v___x_49_ = lean_array_get_size(v_modules_47_);
v___x_50_ = lean_nat_dec_lt(v___x_48_, v___x_49_);
if (v___x_50_ == 0)
{
if (v___x_50_ == 0)
{
lean_dec_ref(v_modules_47_);
return v___x_50_;
}
else
{
if (v___x_50_ == 0)
{
lean_dec_ref(v_modules_47_);
return v___x_50_;
}
else
{
size_t v___x_51_; size_t v___x_52_; uint8_t v___x_53_; 
v___x_51_ = ((size_t)0ULL);
v___x_52_ = lean_usize_of_nat(v___x_49_);
v___x_53_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0(v_modulePrefix_45_, v_modules_47_, v___x_51_, v___x_52_);
lean_dec_ref(v_modules_47_);
return v___x_53_;
}
}
}
else
{
size_t v___x_54_; size_t v___x_55_; uint8_t v___x_56_; 
v___x_54_ = ((size_t)0ULL);
v___x_55_ = lean_usize_of_nat(v___x_49_);
v___x_56_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_usesModuleFrom_spec__0(v_modulePrefix_45_, v_modules_47_, v___x_54_, v___x_55_);
lean_dec_ref(v_modules_47_);
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_usesModuleFrom___boxed(lean_object* v_env_57_, lean_object* v_modulePrefix_58_){
_start:
{
uint8_t v_res_59_; lean_object* v_r_60_; 
v_res_59_ = l_Lean_IR_usesModuleFrom(v_env_57_, v_modulePrefix_58_);
lean_dec(v_modulePrefix_58_);
lean_dec_ref(v_env_57_);
v_r_60_ = lean_box(v_res_59_);
return v_r_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg(lean_object* v_f_62_, lean_object* v_a_63_){
_start:
{
lean_object* v_set_64_; lean_object* v_order_65_; lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; 
v_set_64_ = lean_ctor_get(v_a_63_, 0);
v_order_65_ = lean_ctor_get(v_a_63_, 1);
v___x_66_ = lean_box(0);
v___x_67_ = ((lean_object*)(l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0));
lean_inc(v_set_64_);
lean_inc(v_f_62_);
v___x_68_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v___x_67_, v_f_62_, v_set_64_);
if (v___x_68_ == 0)
{
lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_78_; 
lean_inc_ref(v_order_65_);
lean_inc(v_set_64_);
v_isSharedCheck_78_ = !lean_is_exclusive(v_a_63_);
if (v_isSharedCheck_78_ == 0)
{
lean_object* v_unused_79_; lean_object* v_unused_80_; 
v_unused_79_ = lean_ctor_get(v_a_63_, 1);
lean_dec(v_unused_79_);
v_unused_80_ = lean_ctor_get(v_a_63_, 0);
lean_dec(v_unused_80_);
v___x_70_ = v_a_63_;
v_isShared_71_ = v_isSharedCheck_78_;
goto v_resetjp_69_;
}
else
{
lean_dec(v_a_63_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_78_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_75_; 
lean_inc(v_f_62_);
v___x_72_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_67_, v_f_62_, v___x_66_, v_set_64_);
v___x_73_ = lean_array_push(v_order_65_, v_f_62_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 1, v___x_73_);
lean_ctor_set(v___x_70_, 0, v___x_72_);
v___x_75_ = v___x_70_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v___x_72_);
lean_ctor_set(v_reuseFailAlloc_77_, 1, v___x_73_);
v___x_75_ = v_reuseFailAlloc_77_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
lean_object* v___x_76_; 
v___x_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_66_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
return v___x_76_;
}
}
}
else
{
lean_object* v___x_81_; 
lean_dec(v_f_62_);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_66_);
lean_ctor_set(v___x_81_, 1, v_a_63_);
return v___x_81_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect(lean_object* v_f_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v_set_85_; lean_object* v_order_86_; lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; 
v_set_85_ = lean_ctor_get(v_a_84_, 0);
v_order_86_ = lean_ctor_get(v_a_84_, 1);
v___x_87_ = lean_box(0);
v___x_88_ = ((lean_object*)(l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0));
lean_inc(v_set_85_);
lean_inc(v_f_82_);
v___x_89_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v___x_88_, v_f_82_, v_set_85_);
if (v___x_89_ == 0)
{
lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_99_; 
lean_inc_ref(v_order_86_);
lean_inc(v_set_85_);
v_isSharedCheck_99_ = !lean_is_exclusive(v_a_84_);
if (v_isSharedCheck_99_ == 0)
{
lean_object* v_unused_100_; lean_object* v_unused_101_; 
v_unused_100_ = lean_ctor_get(v_a_84_, 1);
lean_dec(v_unused_100_);
v_unused_101_ = lean_ctor_get(v_a_84_, 0);
lean_dec(v_unused_101_);
v___x_91_ = v_a_84_;
v_isShared_92_ = v_isSharedCheck_99_;
goto v_resetjp_90_;
}
else
{
lean_dec(v_a_84_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_99_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
lean_inc(v_f_82_);
v___x_93_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_88_, v_f_82_, v___x_87_, v_set_85_);
v___x_94_ = lean_array_push(v_order_86_, v_f_82_);
if (v_isShared_92_ == 0)
{
lean_ctor_set(v___x_91_, 1, v___x_94_);
lean_ctor_set(v___x_91_, 0, v___x_93_);
v___x_96_ = v___x_91_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___x_93_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v___x_94_);
v___x_96_ = v_reuseFailAlloc_98_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; 
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_87_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
return v___x_97_;
}
}
}
else
{
lean_object* v___x_102_; 
lean_dec(v_f_82_);
v___x_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_87_);
lean_ctor_set(v___x_102_, 1, v_a_84_);
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___boxed(lean_object* v_f_103_, lean_object* v_a_104_, lean_object* v_a_105_){
_start:
{
lean_object* v_res_106_; 
v_res_106_ = l_Lean_IR_CollectUsedDecls_collect(v_f_103_, v_a_104_, v_a_105_);
lean_dec_ref(v_a_104_);
return v_res_106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(lean_object* v_k_107_, lean_object* v_v_108_, lean_object* v_t_109_){
_start:
{
if (lean_obj_tag(v_t_109_) == 0)
{
lean_object* v_size_110_; lean_object* v_k_111_; lean_object* v_v_112_; lean_object* v_l_113_; lean_object* v_r_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_394_; 
v_size_110_ = lean_ctor_get(v_t_109_, 0);
v_k_111_ = lean_ctor_get(v_t_109_, 1);
v_v_112_ = lean_ctor_get(v_t_109_, 2);
v_l_113_ = lean_ctor_get(v_t_109_, 3);
v_r_114_ = lean_ctor_get(v_t_109_, 4);
v_isSharedCheck_394_ = !lean_is_exclusive(v_t_109_);
if (v_isSharedCheck_394_ == 0)
{
v___x_116_ = v_t_109_;
v_isShared_117_ = v_isSharedCheck_394_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_r_114_);
lean_inc(v_l_113_);
lean_inc(v_v_112_);
lean_inc(v_k_111_);
lean_inc(v_size_110_);
lean_dec(v_t_109_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_394_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
uint8_t v___x_118_; 
v___x_118_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_107_, v_k_111_);
switch(v___x_118_)
{
case 0:
{
lean_object* v_impl_119_; lean_object* v___x_120_; 
lean_dec(v_size_110_);
v_impl_119_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_107_, v_v_108_, v_l_113_);
v___x_120_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_114_) == 0)
{
lean_object* v_size_121_; lean_object* v_size_122_; lean_object* v_k_123_; lean_object* v_v_124_; lean_object* v_l_125_; lean_object* v_r_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v_size_121_ = lean_ctor_get(v_r_114_, 0);
v_size_122_ = lean_ctor_get(v_impl_119_, 0);
v_k_123_ = lean_ctor_get(v_impl_119_, 1);
v_v_124_ = lean_ctor_get(v_impl_119_, 2);
v_l_125_ = lean_ctor_get(v_impl_119_, 3);
v_r_126_ = lean_ctor_get(v_impl_119_, 4);
lean_inc(v_r_126_);
v___x_127_ = lean_unsigned_to_nat(3u);
v___x_128_ = lean_nat_mul(v___x_127_, v_size_121_);
v___x_129_ = lean_nat_dec_lt(v___x_128_, v_size_122_);
lean_dec(v___x_128_);
if (v___x_129_ == 0)
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_133_; 
lean_dec(v_r_126_);
v___x_130_ = lean_nat_add(v___x_120_, v_size_122_);
v___x_131_ = lean_nat_add(v___x_130_, v_size_121_);
lean_dec(v___x_130_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 3, v_impl_119_);
lean_ctor_set(v___x_116_, 0, v___x_131_);
v___x_133_ = v___x_116_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v___x_131_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_134_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_134_, 3, v_impl_119_);
lean_ctor_set(v_reuseFailAlloc_134_, 4, v_r_114_);
v___x_133_ = v_reuseFailAlloc_134_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
return v___x_133_;
}
}
else
{
lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_200_; 
lean_inc(v_l_125_);
lean_inc(v_v_124_);
lean_inc(v_k_123_);
lean_inc(v_size_122_);
v_isSharedCheck_200_ = !lean_is_exclusive(v_impl_119_);
if (v_isSharedCheck_200_ == 0)
{
lean_object* v_unused_201_; lean_object* v_unused_202_; lean_object* v_unused_203_; lean_object* v_unused_204_; lean_object* v_unused_205_; 
v_unused_201_ = lean_ctor_get(v_impl_119_, 4);
lean_dec(v_unused_201_);
v_unused_202_ = lean_ctor_get(v_impl_119_, 3);
lean_dec(v_unused_202_);
v_unused_203_ = lean_ctor_get(v_impl_119_, 2);
lean_dec(v_unused_203_);
v_unused_204_ = lean_ctor_get(v_impl_119_, 1);
lean_dec(v_unused_204_);
v_unused_205_ = lean_ctor_get(v_impl_119_, 0);
lean_dec(v_unused_205_);
v___x_136_ = v_impl_119_;
v_isShared_137_ = v_isSharedCheck_200_;
goto v_resetjp_135_;
}
else
{
lean_dec(v_impl_119_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_200_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v_size_138_; lean_object* v_size_139_; lean_object* v_k_140_; lean_object* v_v_141_; lean_object* v_l_142_; lean_object* v_r_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; 
v_size_138_ = lean_ctor_get(v_l_125_, 0);
v_size_139_ = lean_ctor_get(v_r_126_, 0);
v_k_140_ = lean_ctor_get(v_r_126_, 1);
v_v_141_ = lean_ctor_get(v_r_126_, 2);
v_l_142_ = lean_ctor_get(v_r_126_, 3);
v_r_143_ = lean_ctor_get(v_r_126_, 4);
v___x_144_ = lean_unsigned_to_nat(2u);
v___x_145_ = lean_nat_mul(v___x_144_, v_size_138_);
v___x_146_ = lean_nat_dec_lt(v_size_139_, v___x_145_);
lean_dec(v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_175_; 
lean_inc(v_r_143_);
lean_inc(v_l_142_);
lean_inc(v_v_141_);
lean_inc(v_k_140_);
v_isSharedCheck_175_ = !lean_is_exclusive(v_r_126_);
if (v_isSharedCheck_175_ == 0)
{
lean_object* v_unused_176_; lean_object* v_unused_177_; lean_object* v_unused_178_; lean_object* v_unused_179_; lean_object* v_unused_180_; 
v_unused_176_ = lean_ctor_get(v_r_126_, 4);
lean_dec(v_unused_176_);
v_unused_177_ = lean_ctor_get(v_r_126_, 3);
lean_dec(v_unused_177_);
v_unused_178_ = lean_ctor_get(v_r_126_, 2);
lean_dec(v_unused_178_);
v_unused_179_ = lean_ctor_get(v_r_126_, 1);
lean_dec(v_unused_179_);
v_unused_180_ = lean_ctor_get(v_r_126_, 0);
lean_dec(v_unused_180_);
v___x_148_ = v_r_126_;
v_isShared_149_ = v_isSharedCheck_175_;
goto v_resetjp_147_;
}
else
{
lean_dec(v_r_126_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_175_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___y_153_; lean_object* v___y_154_; lean_object* v___y_155_; lean_object* v___x_163_; lean_object* v___y_165_; 
v___x_150_ = lean_nat_add(v___x_120_, v_size_122_);
lean_dec(v_size_122_);
v___x_151_ = lean_nat_add(v___x_150_, v_size_121_);
lean_dec(v___x_150_);
v___x_163_ = lean_nat_add(v___x_120_, v_size_138_);
if (lean_obj_tag(v_l_142_) == 0)
{
lean_object* v_size_173_; 
v_size_173_ = lean_ctor_get(v_l_142_, 0);
lean_inc(v_size_173_);
v___y_165_ = v_size_173_;
goto v___jp_164_;
}
else
{
lean_object* v___x_174_; 
v___x_174_ = lean_unsigned_to_nat(0u);
v___y_165_ = v___x_174_;
goto v___jp_164_;
}
v___jp_152_:
{
lean_object* v___x_156_; lean_object* v___x_158_; 
v___x_156_ = lean_nat_add(v___y_154_, v___y_155_);
lean_dec(v___y_155_);
lean_dec(v___y_154_);
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 4, v_r_114_);
lean_ctor_set(v___x_148_, 3, v_r_143_);
lean_ctor_set(v___x_148_, 2, v_v_112_);
lean_ctor_set(v___x_148_, 1, v_k_111_);
lean_ctor_set(v___x_148_, 0, v___x_156_);
v___x_158_ = v___x_148_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_156_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_162_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_162_, 3, v_r_143_);
lean_ctor_set(v_reuseFailAlloc_162_, 4, v_r_114_);
v___x_158_ = v_reuseFailAlloc_162_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
lean_object* v___x_160_; 
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 4, v___x_158_);
lean_ctor_set(v___x_136_, 3, v___y_153_);
lean_ctor_set(v___x_136_, 2, v_v_141_);
lean_ctor_set(v___x_136_, 1, v_k_140_);
lean_ctor_set(v___x_136_, 0, v___x_151_);
v___x_160_ = v___x_136_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_161_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_161_, 3, v___y_153_);
lean_ctor_set(v_reuseFailAlloc_161_, 4, v___x_158_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
return v___x_160_;
}
}
}
v___jp_164_:
{
lean_object* v___x_166_; lean_object* v___x_168_; 
v___x_166_ = lean_nat_add(v___x_163_, v___y_165_);
lean_dec(v___y_165_);
lean_dec(v___x_163_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_l_142_);
lean_ctor_set(v___x_116_, 3, v_l_125_);
lean_ctor_set(v___x_116_, 2, v_v_124_);
lean_ctor_set(v___x_116_, 1, v_k_123_);
lean_ctor_set(v___x_116_, 0, v___x_166_);
v___x_168_ = v___x_116_;
goto v_reusejp_167_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v___x_166_);
lean_ctor_set(v_reuseFailAlloc_172_, 1, v_k_123_);
lean_ctor_set(v_reuseFailAlloc_172_, 2, v_v_124_);
lean_ctor_set(v_reuseFailAlloc_172_, 3, v_l_125_);
lean_ctor_set(v_reuseFailAlloc_172_, 4, v_l_142_);
v___x_168_ = v_reuseFailAlloc_172_;
goto v_reusejp_167_;
}
v_reusejp_167_:
{
lean_object* v___x_169_; 
v___x_169_ = lean_nat_add(v___x_120_, v_size_121_);
if (lean_obj_tag(v_r_143_) == 0)
{
lean_object* v_size_170_; 
v_size_170_ = lean_ctor_get(v_r_143_, 0);
lean_inc(v_size_170_);
v___y_153_ = v___x_168_;
v___y_154_ = v___x_169_;
v___y_155_ = v_size_170_;
goto v___jp_152_;
}
else
{
lean_object* v___x_171_; 
v___x_171_ = lean_unsigned_to_nat(0u);
v___y_153_ = v___x_168_;
v___y_154_ = v___x_169_;
v___y_155_ = v___x_171_;
goto v___jp_152_;
}
}
}
}
}
else
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_186_; 
lean_del_object(v___x_116_);
v___x_181_ = lean_nat_add(v___x_120_, v_size_122_);
lean_dec(v_size_122_);
v___x_182_ = lean_nat_add(v___x_181_, v_size_121_);
lean_dec(v___x_181_);
v___x_183_ = lean_nat_add(v___x_120_, v_size_121_);
v___x_184_ = lean_nat_add(v___x_183_, v_size_139_);
lean_dec(v___x_183_);
lean_inc_ref(v_r_114_);
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 4, v_r_114_);
lean_ctor_set(v___x_136_, 3, v_r_126_);
lean_ctor_set(v___x_136_, 2, v_v_112_);
lean_ctor_set(v___x_136_, 1, v_k_111_);
lean_ctor_set(v___x_136_, 0, v___x_184_);
v___x_186_ = v___x_136_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v___x_184_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_199_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_199_, 3, v_r_126_);
lean_ctor_set(v_reuseFailAlloc_199_, 4, v_r_114_);
v___x_186_ = v_reuseFailAlloc_199_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_193_; 
v_isSharedCheck_193_ = !lean_is_exclusive(v_r_114_);
if (v_isSharedCheck_193_ == 0)
{
lean_object* v_unused_194_; lean_object* v_unused_195_; lean_object* v_unused_196_; lean_object* v_unused_197_; lean_object* v_unused_198_; 
v_unused_194_ = lean_ctor_get(v_r_114_, 4);
lean_dec(v_unused_194_);
v_unused_195_ = lean_ctor_get(v_r_114_, 3);
lean_dec(v_unused_195_);
v_unused_196_ = lean_ctor_get(v_r_114_, 2);
lean_dec(v_unused_196_);
v_unused_197_ = lean_ctor_get(v_r_114_, 1);
lean_dec(v_unused_197_);
v_unused_198_ = lean_ctor_get(v_r_114_, 0);
lean_dec(v_unused_198_);
v___x_188_ = v_r_114_;
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
else
{
lean_dec(v_r_114_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_191_; 
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 4, v___x_186_);
lean_ctor_set(v___x_188_, 3, v_l_125_);
lean_ctor_set(v___x_188_, 2, v_v_124_);
lean_ctor_set(v___x_188_, 1, v_k_123_);
lean_ctor_set(v___x_188_, 0, v___x_182_);
v___x_191_ = v___x_188_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_182_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v_k_123_);
lean_ctor_set(v_reuseFailAlloc_192_, 2, v_v_124_);
lean_ctor_set(v_reuseFailAlloc_192_, 3, v_l_125_);
lean_ctor_set(v_reuseFailAlloc_192_, 4, v___x_186_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_206_; 
v_l_206_ = lean_ctor_get(v_impl_119_, 3);
if (lean_obj_tag(v_l_206_) == 0)
{
lean_object* v_r_207_; lean_object* v_k_208_; lean_object* v_v_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_220_; 
lean_inc_ref(v_l_206_);
v_r_207_ = lean_ctor_get(v_impl_119_, 4);
v_k_208_ = lean_ctor_get(v_impl_119_, 1);
v_v_209_ = lean_ctor_get(v_impl_119_, 2);
v_isSharedCheck_220_ = !lean_is_exclusive(v_impl_119_);
if (v_isSharedCheck_220_ == 0)
{
lean_object* v_unused_221_; lean_object* v_unused_222_; 
v_unused_221_ = lean_ctor_get(v_impl_119_, 3);
lean_dec(v_unused_221_);
v_unused_222_ = lean_ctor_get(v_impl_119_, 0);
lean_dec(v_unused_222_);
v___x_211_ = v_impl_119_;
v_isShared_212_ = v_isSharedCheck_220_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_r_207_);
lean_inc(v_v_209_);
lean_inc(v_k_208_);
lean_dec(v_impl_119_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_220_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_213_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_207_);
if (v_isShared_212_ == 0)
{
lean_ctor_set(v___x_211_, 3, v_r_207_);
lean_ctor_set(v___x_211_, 2, v_v_112_);
lean_ctor_set(v___x_211_, 1, v_k_111_);
lean_ctor_set(v___x_211_, 0, v___x_120_);
v___x_215_ = v___x_211_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_120_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_219_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_219_, 3, v_r_207_);
lean_ctor_set(v_reuseFailAlloc_219_, 4, v_r_207_);
v___x_215_ = v_reuseFailAlloc_219_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
lean_object* v___x_217_; 
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v___x_215_);
lean_ctor_set(v___x_116_, 3, v_l_206_);
lean_ctor_set(v___x_116_, 2, v_v_209_);
lean_ctor_set(v___x_116_, 1, v_k_208_);
lean_ctor_set(v___x_116_, 0, v___x_213_);
v___x_217_ = v___x_116_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v___x_213_);
lean_ctor_set(v_reuseFailAlloc_218_, 1, v_k_208_);
lean_ctor_set(v_reuseFailAlloc_218_, 2, v_v_209_);
lean_ctor_set(v_reuseFailAlloc_218_, 3, v_l_206_);
lean_ctor_set(v_reuseFailAlloc_218_, 4, v___x_215_);
v___x_217_ = v_reuseFailAlloc_218_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
return v___x_217_;
}
}
}
}
else
{
lean_object* v_r_223_; 
v_r_223_ = lean_ctor_get(v_impl_119_, 4);
lean_inc(v_r_223_);
if (lean_obj_tag(v_r_223_) == 0)
{
lean_object* v_k_224_; lean_object* v_v_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_248_; 
lean_inc(v_l_206_);
v_k_224_ = lean_ctor_get(v_impl_119_, 1);
v_v_225_ = lean_ctor_get(v_impl_119_, 2);
v_isSharedCheck_248_ = !lean_is_exclusive(v_impl_119_);
if (v_isSharedCheck_248_ == 0)
{
lean_object* v_unused_249_; lean_object* v_unused_250_; lean_object* v_unused_251_; 
v_unused_249_ = lean_ctor_get(v_impl_119_, 4);
lean_dec(v_unused_249_);
v_unused_250_ = lean_ctor_get(v_impl_119_, 3);
lean_dec(v_unused_250_);
v_unused_251_ = lean_ctor_get(v_impl_119_, 0);
lean_dec(v_unused_251_);
v___x_227_ = v_impl_119_;
v_isShared_228_ = v_isSharedCheck_248_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_v_225_);
lean_inc(v_k_224_);
lean_dec(v_impl_119_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_248_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v_k_229_; lean_object* v_v_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_244_; 
v_k_229_ = lean_ctor_get(v_r_223_, 1);
v_v_230_ = lean_ctor_get(v_r_223_, 2);
v_isSharedCheck_244_ = !lean_is_exclusive(v_r_223_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; lean_object* v_unused_246_; lean_object* v_unused_247_; 
v_unused_245_ = lean_ctor_get(v_r_223_, 4);
lean_dec(v_unused_245_);
v_unused_246_ = lean_ctor_get(v_r_223_, 3);
lean_dec(v_unused_246_);
v_unused_247_ = lean_ctor_get(v_r_223_, 0);
lean_dec(v_unused_247_);
v___x_232_ = v_r_223_;
v_isShared_233_ = v_isSharedCheck_244_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_v_230_);
lean_inc(v_k_229_);
lean_dec(v_r_223_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_244_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
lean_object* v___x_234_; lean_object* v___x_236_; 
v___x_234_ = lean_unsigned_to_nat(3u);
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 4, v_l_206_);
lean_ctor_set(v___x_232_, 3, v_l_206_);
lean_ctor_set(v___x_232_, 2, v_v_225_);
lean_ctor_set(v___x_232_, 1, v_k_224_);
lean_ctor_set(v___x_232_, 0, v___x_120_);
v___x_236_ = v___x_232_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v___x_120_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_k_224_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_v_225_);
lean_ctor_set(v_reuseFailAlloc_243_, 3, v_l_206_);
lean_ctor_set(v_reuseFailAlloc_243_, 4, v_l_206_);
v___x_236_ = v_reuseFailAlloc_243_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
lean_object* v___x_238_; 
if (v_isShared_228_ == 0)
{
lean_ctor_set(v___x_227_, 4, v_l_206_);
lean_ctor_set(v___x_227_, 2, v_v_112_);
lean_ctor_set(v___x_227_, 1, v_k_111_);
lean_ctor_set(v___x_227_, 0, v___x_120_);
v___x_238_ = v___x_227_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_120_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_242_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_242_, 3, v_l_206_);
lean_ctor_set(v_reuseFailAlloc_242_, 4, v_l_206_);
v___x_238_ = v_reuseFailAlloc_242_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
lean_object* v___x_240_; 
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v___x_238_);
lean_ctor_set(v___x_116_, 3, v___x_236_);
lean_ctor_set(v___x_116_, 2, v_v_230_);
lean_ctor_set(v___x_116_, 1, v_k_229_);
lean_ctor_set(v___x_116_, 0, v___x_234_);
v___x_240_ = v___x_116_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v___x_234_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v_k_229_);
lean_ctor_set(v_reuseFailAlloc_241_, 2, v_v_230_);
lean_ctor_set(v_reuseFailAlloc_241_, 3, v___x_236_);
lean_ctor_set(v_reuseFailAlloc_241_, 4, v___x_238_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
}
}
else
{
lean_object* v___x_252_; lean_object* v___x_254_; 
v___x_252_ = lean_unsigned_to_nat(2u);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_r_223_);
lean_ctor_set(v___x_116_, 3, v_impl_119_);
lean_ctor_set(v___x_116_, 0, v___x_252_);
v___x_254_ = v___x_116_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_255_, 3, v_impl_119_);
lean_ctor_set(v_reuseFailAlloc_255_, 4, v_r_223_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
case 1:
{
lean_object* v___x_257_; 
lean_dec(v_v_112_);
lean_dec(v_k_111_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 2, v_v_108_);
lean_ctor_set(v___x_116_, 1, v_k_107_);
v___x_257_ = v___x_116_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v_size_110_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v_k_107_);
lean_ctor_set(v_reuseFailAlloc_258_, 2, v_v_108_);
lean_ctor_set(v_reuseFailAlloc_258_, 3, v_l_113_);
lean_ctor_set(v_reuseFailAlloc_258_, 4, v_r_114_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
default: 
{
lean_object* v_impl_259_; lean_object* v___x_260_; 
lean_dec(v_size_110_);
v_impl_259_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_107_, v_v_108_, v_r_114_);
v___x_260_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_113_) == 0)
{
lean_object* v_size_261_; lean_object* v_size_262_; lean_object* v_k_263_; lean_object* v_v_264_; lean_object* v_l_265_; lean_object* v_r_266_; lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; 
v_size_261_ = lean_ctor_get(v_l_113_, 0);
v_size_262_ = lean_ctor_get(v_impl_259_, 0);
v_k_263_ = lean_ctor_get(v_impl_259_, 1);
v_v_264_ = lean_ctor_get(v_impl_259_, 2);
v_l_265_ = lean_ctor_get(v_impl_259_, 3);
lean_inc(v_l_265_);
v_r_266_ = lean_ctor_get(v_impl_259_, 4);
v___x_267_ = lean_unsigned_to_nat(3u);
v___x_268_ = lean_nat_mul(v___x_267_, v_size_261_);
v___x_269_ = lean_nat_dec_lt(v___x_268_, v_size_262_);
lean_dec(v___x_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_273_; 
lean_dec(v_l_265_);
v___x_270_ = lean_nat_add(v___x_260_, v_size_261_);
v___x_271_ = lean_nat_add(v___x_270_, v_size_262_);
lean_dec(v___x_270_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_impl_259_);
lean_ctor_set(v___x_116_, 0, v___x_271_);
v___x_273_ = v___x_116_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v___x_271_);
lean_ctor_set(v_reuseFailAlloc_274_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_274_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_274_, 3, v_l_113_);
lean_ctor_set(v_reuseFailAlloc_274_, 4, v_impl_259_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
else
{
lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_338_; 
lean_inc(v_r_266_);
lean_inc(v_v_264_);
lean_inc(v_k_263_);
lean_inc(v_size_262_);
v_isSharedCheck_338_ = !lean_is_exclusive(v_impl_259_);
if (v_isSharedCheck_338_ == 0)
{
lean_object* v_unused_339_; lean_object* v_unused_340_; lean_object* v_unused_341_; lean_object* v_unused_342_; lean_object* v_unused_343_; 
v_unused_339_ = lean_ctor_get(v_impl_259_, 4);
lean_dec(v_unused_339_);
v_unused_340_ = lean_ctor_get(v_impl_259_, 3);
lean_dec(v_unused_340_);
v_unused_341_ = lean_ctor_get(v_impl_259_, 2);
lean_dec(v_unused_341_);
v_unused_342_ = lean_ctor_get(v_impl_259_, 1);
lean_dec(v_unused_342_);
v_unused_343_ = lean_ctor_get(v_impl_259_, 0);
lean_dec(v_unused_343_);
v___x_276_ = v_impl_259_;
v_isShared_277_ = v_isSharedCheck_338_;
goto v_resetjp_275_;
}
else
{
lean_dec(v_impl_259_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_338_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v_size_278_; lean_object* v_k_279_; lean_object* v_v_280_; lean_object* v_l_281_; lean_object* v_r_282_; lean_object* v_size_283_; lean_object* v___x_284_; lean_object* v___x_285_; uint8_t v___x_286_; 
v_size_278_ = lean_ctor_get(v_l_265_, 0);
v_k_279_ = lean_ctor_get(v_l_265_, 1);
v_v_280_ = lean_ctor_get(v_l_265_, 2);
v_l_281_ = lean_ctor_get(v_l_265_, 3);
v_r_282_ = lean_ctor_get(v_l_265_, 4);
v_size_283_ = lean_ctor_get(v_r_266_, 0);
v___x_284_ = lean_unsigned_to_nat(2u);
v___x_285_ = lean_nat_mul(v___x_284_, v_size_283_);
v___x_286_ = lean_nat_dec_lt(v_size_278_, v___x_285_);
lean_dec(v___x_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_288_; uint8_t v_isShared_289_; uint8_t v_isSharedCheck_314_; 
lean_inc(v_r_282_);
lean_inc(v_l_281_);
lean_inc(v_v_280_);
lean_inc(v_k_279_);
v_isSharedCheck_314_ = !lean_is_exclusive(v_l_265_);
if (v_isSharedCheck_314_ == 0)
{
lean_object* v_unused_315_; lean_object* v_unused_316_; lean_object* v_unused_317_; lean_object* v_unused_318_; lean_object* v_unused_319_; 
v_unused_315_ = lean_ctor_get(v_l_265_, 4);
lean_dec(v_unused_315_);
v_unused_316_ = lean_ctor_get(v_l_265_, 3);
lean_dec(v_unused_316_);
v_unused_317_ = lean_ctor_get(v_l_265_, 2);
lean_dec(v_unused_317_);
v_unused_318_ = lean_ctor_get(v_l_265_, 1);
lean_dec(v_unused_318_);
v_unused_319_ = lean_ctor_get(v_l_265_, 0);
lean_dec(v_unused_319_);
v___x_288_ = v_l_265_;
v_isShared_289_ = v_isSharedCheck_314_;
goto v_resetjp_287_;
}
else
{
lean_dec(v_l_265_);
v___x_288_ = lean_box(0);
v_isShared_289_ = v_isSharedCheck_314_;
goto v_resetjp_287_;
}
v_resetjp_287_:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___y_293_; lean_object* v___y_294_; lean_object* v___y_295_; lean_object* v___y_304_; 
v___x_290_ = lean_nat_add(v___x_260_, v_size_261_);
v___x_291_ = lean_nat_add(v___x_290_, v_size_262_);
lean_dec(v_size_262_);
if (lean_obj_tag(v_l_281_) == 0)
{
lean_object* v_size_312_; 
v_size_312_ = lean_ctor_get(v_l_281_, 0);
lean_inc(v_size_312_);
v___y_304_ = v_size_312_;
goto v___jp_303_;
}
else
{
lean_object* v___x_313_; 
v___x_313_ = lean_unsigned_to_nat(0u);
v___y_304_ = v___x_313_;
goto v___jp_303_;
}
v___jp_292_:
{
lean_object* v___x_296_; lean_object* v___x_298_; 
v___x_296_ = lean_nat_add(v___y_294_, v___y_295_);
lean_dec(v___y_295_);
lean_dec(v___y_294_);
if (v_isShared_289_ == 0)
{
lean_ctor_set(v___x_288_, 4, v_r_266_);
lean_ctor_set(v___x_288_, 3, v_r_282_);
lean_ctor_set(v___x_288_, 2, v_v_264_);
lean_ctor_set(v___x_288_, 1, v_k_263_);
lean_ctor_set(v___x_288_, 0, v___x_296_);
v___x_298_ = v___x_288_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v___x_296_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_k_263_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_v_264_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v_r_282_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v_r_266_);
v___x_298_ = v_reuseFailAlloc_302_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
lean_object* v___x_300_; 
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 4, v___x_298_);
lean_ctor_set(v___x_276_, 3, v___y_293_);
lean_ctor_set(v___x_276_, 2, v_v_280_);
lean_ctor_set(v___x_276_, 1, v_k_279_);
lean_ctor_set(v___x_276_, 0, v___x_291_);
v___x_300_ = v___x_276_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_291_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v_k_279_);
lean_ctor_set(v_reuseFailAlloc_301_, 2, v_v_280_);
lean_ctor_set(v_reuseFailAlloc_301_, 3, v___y_293_);
lean_ctor_set(v_reuseFailAlloc_301_, 4, v___x_298_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
}
v___jp_303_:
{
lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_305_ = lean_nat_add(v___x_290_, v___y_304_);
lean_dec(v___y_304_);
lean_dec(v___x_290_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_l_281_);
lean_ctor_set(v___x_116_, 0, v___x_305_);
v___x_307_ = v___x_116_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v___x_305_);
lean_ctor_set(v_reuseFailAlloc_311_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_311_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_311_, 3, v_l_113_);
lean_ctor_set(v_reuseFailAlloc_311_, 4, v_l_281_);
v___x_307_ = v_reuseFailAlloc_311_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
lean_object* v___x_308_; 
v___x_308_ = lean_nat_add(v___x_260_, v_size_283_);
if (lean_obj_tag(v_r_282_) == 0)
{
lean_object* v_size_309_; 
v_size_309_ = lean_ctor_get(v_r_282_, 0);
lean_inc(v_size_309_);
v___y_293_ = v___x_307_;
v___y_294_ = v___x_308_;
v___y_295_ = v_size_309_;
goto v___jp_292_;
}
else
{
lean_object* v___x_310_; 
v___x_310_ = lean_unsigned_to_nat(0u);
v___y_293_ = v___x_307_;
v___y_294_ = v___x_308_;
v___y_295_ = v___x_310_;
goto v___jp_292_;
}
}
}
}
}
else
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_324_; 
lean_del_object(v___x_116_);
v___x_320_ = lean_nat_add(v___x_260_, v_size_261_);
v___x_321_ = lean_nat_add(v___x_320_, v_size_262_);
lean_dec(v_size_262_);
v___x_322_ = lean_nat_add(v___x_320_, v_size_278_);
lean_dec(v___x_320_);
lean_inc_ref(v_l_113_);
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 4, v_l_265_);
lean_ctor_set(v___x_276_, 3, v_l_113_);
lean_ctor_set(v___x_276_, 2, v_v_112_);
lean_ctor_set(v___x_276_, 1, v_k_111_);
lean_ctor_set(v___x_276_, 0, v___x_322_);
v___x_324_ = v___x_276_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v___x_322_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_337_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_337_, 3, v_l_113_);
lean_ctor_set(v_reuseFailAlloc_337_, 4, v_l_265_);
v___x_324_ = v_reuseFailAlloc_337_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_331_; 
v_isSharedCheck_331_ = !lean_is_exclusive(v_l_113_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; lean_object* v_unused_333_; lean_object* v_unused_334_; lean_object* v_unused_335_; lean_object* v_unused_336_; 
v_unused_332_ = lean_ctor_get(v_l_113_, 4);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_l_113_, 3);
lean_dec(v_unused_333_);
v_unused_334_ = lean_ctor_get(v_l_113_, 2);
lean_dec(v_unused_334_);
v_unused_335_ = lean_ctor_get(v_l_113_, 1);
lean_dec(v_unused_335_);
v_unused_336_ = lean_ctor_get(v_l_113_, 0);
lean_dec(v_unused_336_);
v___x_326_ = v_l_113_;
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
else
{
lean_dec(v_l_113_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_329_; 
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 4, v_r_266_);
lean_ctor_set(v___x_326_, 3, v___x_324_);
lean_ctor_set(v___x_326_, 2, v_v_264_);
lean_ctor_set(v___x_326_, 1, v_k_263_);
lean_ctor_set(v___x_326_, 0, v___x_321_);
v___x_329_ = v___x_326_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_321_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v_k_263_);
lean_ctor_set(v_reuseFailAlloc_330_, 2, v_v_264_);
lean_ctor_set(v_reuseFailAlloc_330_, 3, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_330_, 4, v_r_266_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_344_; 
v_l_344_ = lean_ctor_get(v_impl_259_, 3);
lean_inc(v_l_344_);
if (lean_obj_tag(v_l_344_) == 0)
{
lean_object* v_r_345_; lean_object* v_k_346_; lean_object* v_v_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_370_; 
v_r_345_ = lean_ctor_get(v_impl_259_, 4);
v_k_346_ = lean_ctor_get(v_impl_259_, 1);
v_v_347_ = lean_ctor_get(v_impl_259_, 2);
v_isSharedCheck_370_ = !lean_is_exclusive(v_impl_259_);
if (v_isSharedCheck_370_ == 0)
{
lean_object* v_unused_371_; lean_object* v_unused_372_; 
v_unused_371_ = lean_ctor_get(v_impl_259_, 3);
lean_dec(v_unused_371_);
v_unused_372_ = lean_ctor_get(v_impl_259_, 0);
lean_dec(v_unused_372_);
v___x_349_ = v_impl_259_;
v_isShared_350_ = v_isSharedCheck_370_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_r_345_);
lean_inc(v_v_347_);
lean_inc(v_k_346_);
lean_dec(v_impl_259_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_370_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v_k_351_; lean_object* v_v_352_; lean_object* v___x_354_; uint8_t v_isShared_355_; uint8_t v_isSharedCheck_366_; 
v_k_351_ = lean_ctor_get(v_l_344_, 1);
v_v_352_ = lean_ctor_get(v_l_344_, 2);
v_isSharedCheck_366_ = !lean_is_exclusive(v_l_344_);
if (v_isSharedCheck_366_ == 0)
{
lean_object* v_unused_367_; lean_object* v_unused_368_; lean_object* v_unused_369_; 
v_unused_367_ = lean_ctor_get(v_l_344_, 4);
lean_dec(v_unused_367_);
v_unused_368_ = lean_ctor_get(v_l_344_, 3);
lean_dec(v_unused_368_);
v_unused_369_ = lean_ctor_get(v_l_344_, 0);
lean_dec(v_unused_369_);
v___x_354_ = v_l_344_;
v_isShared_355_ = v_isSharedCheck_366_;
goto v_resetjp_353_;
}
else
{
lean_inc(v_v_352_);
lean_inc(v_k_351_);
lean_dec(v_l_344_);
v___x_354_ = lean_box(0);
v_isShared_355_ = v_isSharedCheck_366_;
goto v_resetjp_353_;
}
v_resetjp_353_:
{
lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_356_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_345_, 2);
if (v_isShared_355_ == 0)
{
lean_ctor_set(v___x_354_, 4, v_r_345_);
lean_ctor_set(v___x_354_, 3, v_r_345_);
lean_ctor_set(v___x_354_, 2, v_v_112_);
lean_ctor_set(v___x_354_, 1, v_k_111_);
lean_ctor_set(v___x_354_, 0, v___x_260_);
v___x_358_ = v___x_354_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_365_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_365_, 3, v_r_345_);
lean_ctor_set(v_reuseFailAlloc_365_, 4, v_r_345_);
v___x_358_ = v_reuseFailAlloc_365_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
lean_object* v___x_360_; 
lean_inc(v_r_345_);
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 3, v_r_345_);
lean_ctor_set(v___x_349_, 0, v___x_260_);
v___x_360_ = v___x_349_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v_k_346_);
lean_ctor_set(v_reuseFailAlloc_364_, 2, v_v_347_);
lean_ctor_set(v_reuseFailAlloc_364_, 3, v_r_345_);
lean_ctor_set(v_reuseFailAlloc_364_, 4, v_r_345_);
v___x_360_ = v_reuseFailAlloc_364_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
lean_object* v___x_362_; 
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v___x_360_);
lean_ctor_set(v___x_116_, 3, v___x_358_);
lean_ctor_set(v___x_116_, 2, v_v_352_);
lean_ctor_set(v___x_116_, 1, v_k_351_);
lean_ctor_set(v___x_116_, 0, v___x_356_);
v___x_362_ = v___x_116_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v_k_351_);
lean_ctor_set(v_reuseFailAlloc_363_, 2, v_v_352_);
lean_ctor_set(v_reuseFailAlloc_363_, 3, v___x_358_);
lean_ctor_set(v_reuseFailAlloc_363_, 4, v___x_360_);
v___x_362_ = v_reuseFailAlloc_363_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
return v___x_362_;
}
}
}
}
}
}
else
{
lean_object* v_r_373_; 
v_r_373_ = lean_ctor_get(v_impl_259_, 4);
lean_inc(v_r_373_);
if (lean_obj_tag(v_r_373_) == 0)
{
lean_object* v_k_374_; lean_object* v_v_375_; lean_object* v___x_377_; uint8_t v_isShared_378_; uint8_t v_isSharedCheck_386_; 
v_k_374_ = lean_ctor_get(v_impl_259_, 1);
v_v_375_ = lean_ctor_get(v_impl_259_, 2);
v_isSharedCheck_386_ = !lean_is_exclusive(v_impl_259_);
if (v_isSharedCheck_386_ == 0)
{
lean_object* v_unused_387_; lean_object* v_unused_388_; lean_object* v_unused_389_; 
v_unused_387_ = lean_ctor_get(v_impl_259_, 4);
lean_dec(v_unused_387_);
v_unused_388_ = lean_ctor_get(v_impl_259_, 3);
lean_dec(v_unused_388_);
v_unused_389_ = lean_ctor_get(v_impl_259_, 0);
lean_dec(v_unused_389_);
v___x_377_ = v_impl_259_;
v_isShared_378_ = v_isSharedCheck_386_;
goto v_resetjp_376_;
}
else
{
lean_inc(v_v_375_);
lean_inc(v_k_374_);
lean_dec(v_impl_259_);
v___x_377_ = lean_box(0);
v_isShared_378_ = v_isSharedCheck_386_;
goto v_resetjp_376_;
}
v_resetjp_376_:
{
lean_object* v___x_379_; lean_object* v___x_381_; 
v___x_379_ = lean_unsigned_to_nat(3u);
if (v_isShared_378_ == 0)
{
lean_ctor_set(v___x_377_, 4, v_l_344_);
lean_ctor_set(v___x_377_, 2, v_v_112_);
lean_ctor_set(v___x_377_, 1, v_k_111_);
lean_ctor_set(v___x_377_, 0, v___x_260_);
v___x_381_ = v___x_377_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_385_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_385_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_385_, 3, v_l_344_);
lean_ctor_set(v_reuseFailAlloc_385_, 4, v_l_344_);
v___x_381_ = v_reuseFailAlloc_385_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
lean_object* v___x_383_; 
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_r_373_);
lean_ctor_set(v___x_116_, 3, v___x_381_);
lean_ctor_set(v___x_116_, 2, v_v_375_);
lean_ctor_set(v___x_116_, 1, v_k_374_);
lean_ctor_set(v___x_116_, 0, v___x_379_);
v___x_383_ = v___x_116_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v___x_379_);
lean_ctor_set(v_reuseFailAlloc_384_, 1, v_k_374_);
lean_ctor_set(v_reuseFailAlloc_384_, 2, v_v_375_);
lean_ctor_set(v_reuseFailAlloc_384_, 3, v___x_381_);
lean_ctor_set(v_reuseFailAlloc_384_, 4, v_r_373_);
v___x_383_ = v_reuseFailAlloc_384_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
return v___x_383_;
}
}
}
}
else
{
lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_390_ = lean_unsigned_to_nat(2u);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 4, v_impl_259_);
lean_ctor_set(v___x_116_, 3, v_r_373_);
lean_ctor_set(v___x_116_, 0, v___x_390_);
v___x_392_ = v___x_116_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v___x_390_);
lean_ctor_set(v_reuseFailAlloc_393_, 1, v_k_111_);
lean_ctor_set(v_reuseFailAlloc_393_, 2, v_v_112_);
lean_ctor_set(v_reuseFailAlloc_393_, 3, v_r_373_);
lean_ctor_set(v_reuseFailAlloc_393_, 4, v_impl_259_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
return v___x_392_;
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
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
lean_ctor_set(v___x_396_, 1, v_k_107_);
lean_ctor_set(v___x_396_, 2, v_v_108_);
lean_ctor_set(v___x_396_, 3, v_t_109_);
lean_ctor_set(v___x_396_, 4, v_t_109_);
return v___x_396_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(lean_object* v_k_397_, lean_object* v_t_398_){
_start:
{
if (lean_obj_tag(v_t_398_) == 0)
{
lean_object* v_k_399_; lean_object* v_l_400_; lean_object* v_r_401_; uint8_t v___x_402_; 
v_k_399_ = lean_ctor_get(v_t_398_, 1);
v_l_400_ = lean_ctor_get(v_t_398_, 3);
v_r_401_ = lean_ctor_get(v_t_398_, 4);
v___x_402_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_397_, v_k_399_);
switch(v___x_402_)
{
case 0:
{
v_t_398_ = v_l_400_;
goto _start;
}
case 1:
{
uint8_t v___x_404_; 
v___x_404_ = 1;
return v___x_404_;
}
default: 
{
v_t_398_ = v_r_401_;
goto _start;
}
}
}
else
{
uint8_t v___x_406_; 
v___x_406_ = 0;
return v___x_406_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg___boxed(lean_object* v_k_407_, lean_object* v_t_408_){
_start:
{
uint8_t v_res_409_; lean_object* v_r_410_; 
v_res_409_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_k_407_, v_t_408_);
lean_dec(v_t_408_);
lean_dec(v_k_407_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody(lean_object* v_x_411_, lean_object* v_a_412_, lean_object* v_a_413_){
_start:
{
switch(lean_obj_tag(v_x_411_))
{
case 0:
{
lean_object* v_e_414_; lean_object* v_b_415_; lean_object* v_f_417_; lean_object* v___y_418_; lean_object* v___y_419_; 
v_e_414_ = lean_ctor_get(v_x_411_, 2);
lean_inc_ref(v_e_414_);
v_b_415_ = lean_ctor_get(v_x_411_, 3);
lean_inc(v_b_415_);
lean_dec_ref_known(v_x_411_, 4);
switch(lean_obj_tag(v_e_414_))
{
case 6:
{
lean_object* v_c_437_; 
v_c_437_ = lean_ctor_get(v_e_414_, 0);
lean_inc(v_c_437_);
lean_dec_ref_known(v_e_414_, 2);
v_f_417_ = v_c_437_;
v___y_418_ = v_a_412_;
v___y_419_ = v_a_413_;
goto v___jp_416_;
}
case 7:
{
lean_object* v_c_438_; 
v_c_438_ = lean_ctor_get(v_e_414_, 0);
lean_inc(v_c_438_);
lean_dec_ref_known(v_e_414_, 2);
v_f_417_ = v_c_438_;
v___y_418_ = v_a_412_;
v___y_419_ = v_a_413_;
goto v___jp_416_;
}
default: 
{
lean_dec_ref(v_e_414_);
v_x_411_ = v_b_415_;
goto _start;
}
}
v___jp_416_:
{
lean_object* v_set_420_; lean_object* v_order_421_; uint8_t v___x_422_; 
v_set_420_ = lean_ctor_get(v___y_419_, 0);
v_order_421_ = lean_ctor_get(v___y_419_, 1);
v___x_422_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_f_417_, v_set_420_);
if (v___x_422_ == 0)
{
lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_433_; 
lean_inc_ref(v_order_421_);
lean_inc(v_set_420_);
v_isSharedCheck_433_ = !lean_is_exclusive(v___y_419_);
if (v_isSharedCheck_433_ == 0)
{
lean_object* v_unused_434_; lean_object* v_unused_435_; 
v_unused_434_ = lean_ctor_get(v___y_419_, 1);
lean_dec(v_unused_434_);
v_unused_435_ = lean_ctor_get(v___y_419_, 0);
lean_dec(v_unused_435_);
v___x_424_ = v___y_419_;
v_isShared_425_ = v_isSharedCheck_433_;
goto v_resetjp_423_;
}
else
{
lean_dec(v___y_419_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_433_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_430_; 
v___x_426_ = lean_box(0);
lean_inc(v_f_417_);
v___x_427_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_f_417_, v___x_426_, v_set_420_);
v___x_428_ = lean_array_push(v_order_421_, v_f_417_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 1, v___x_428_);
lean_ctor_set(v___x_424_, 0, v___x_427_);
v___x_430_ = v___x_424_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_432_; 
v_reuseFailAlloc_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_432_, 0, v___x_427_);
lean_ctor_set(v_reuseFailAlloc_432_, 1, v___x_428_);
v___x_430_ = v_reuseFailAlloc_432_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
v_x_411_ = v_b_415_;
v_a_412_ = v___y_418_;
v_a_413_ = v___x_430_;
goto _start;
}
}
}
else
{
lean_dec(v_f_417_);
v_x_411_ = v_b_415_;
v_a_412_ = v___y_418_;
v_a_413_ = v___y_419_;
goto _start;
}
}
}
case 1:
{
lean_object* v_v_440_; lean_object* v_b_441_; lean_object* v___x_442_; lean_object* v_snd_443_; 
v_v_440_ = lean_ctor_get(v_x_411_, 2);
lean_inc(v_v_440_);
v_b_441_ = lean_ctor_get(v_x_411_, 3);
lean_inc(v_b_441_);
lean_dec_ref_known(v_x_411_, 4);
v___x_442_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_v_440_, v_a_412_, v_a_413_);
v_snd_443_ = lean_ctor_get(v___x_442_, 1);
lean_inc(v_snd_443_);
lean_dec_ref(v___x_442_);
v_x_411_ = v_b_441_;
v_a_413_ = v_snd_443_;
goto _start;
}
case 9:
{
lean_object* v_cs_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; uint8_t v___x_449_; 
v_cs_445_ = lean_ctor_get(v_x_411_, 3);
lean_inc_ref(v_cs_445_);
lean_dec_ref_known(v_x_411_, 4);
v___x_446_ = lean_unsigned_to_nat(0u);
v___x_447_ = lean_array_get_size(v_cs_445_);
v___x_448_ = lean_box(0);
v___x_449_ = lean_nat_dec_lt(v___x_446_, v___x_447_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; 
lean_dec_ref(v_cs_445_);
v___x_450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_450_, 0, v___x_448_);
lean_ctor_set(v___x_450_, 1, v_a_413_);
return v___x_450_;
}
else
{
size_t v___x_451_; size_t v___x_452_; lean_object* v___x_453_; 
v___x_451_ = ((size_t)0ULL);
v___x_452_ = lean_usize_of_nat(v___x_447_);
v___x_453_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(v_cs_445_, v___x_451_, v___x_452_, v___x_448_, v_a_412_, v_a_413_);
lean_dec_ref(v_cs_445_);
return v___x_453_;
}
}
default: 
{
uint8_t v___x_454_; 
v___x_454_ = l_Lean_IR_FnBody_isTerminal(v_x_411_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
v___x_455_ = l_Lean_IR_FnBody_body(v_x_411_);
lean_dec(v_x_411_);
v_x_411_ = v___x_455_;
goto _start;
}
else
{
lean_object* v___x_457_; lean_object* v___x_458_; 
lean_dec(v_x_411_);
v___x_457_ = lean_box(0);
v___x_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
lean_ctor_set(v___x_458_, 1, v_a_413_);
return v___x_458_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(lean_object* v_as_459_, size_t v_i_460_, size_t v_stop_461_, lean_object* v_b_462_, lean_object* v___y_463_, lean_object* v___y_464_){
_start:
{
uint8_t v___x_465_; 
v___x_465_ = lean_usize_dec_eq(v_i_460_, v_stop_461_);
if (v___x_465_ == 0)
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v_fst_469_; lean_object* v_snd_470_; size_t v___x_471_; size_t v___x_472_; 
v___x_466_ = lean_array_uget_borrowed(v_as_459_, v_i_460_);
v___x_467_ = l_Lean_IR_Alt_body(v___x_466_);
v___x_468_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v___x_467_, v___y_463_, v___y_464_);
v_fst_469_ = lean_ctor_get(v___x_468_, 0);
lean_inc(v_fst_469_);
v_snd_470_ = lean_ctor_get(v___x_468_, 1);
lean_inc(v_snd_470_);
lean_dec_ref(v___x_468_);
v___x_471_ = ((size_t)1ULL);
v___x_472_ = lean_usize_add(v_i_460_, v___x_471_);
v_i_460_ = v___x_472_;
v_b_462_ = v_fst_469_;
v___y_464_ = v_snd_470_;
goto _start;
}
else
{
lean_object* v___x_474_; 
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v_b_462_);
lean_ctor_set(v___x_474_, 1, v___y_464_);
return v___x_474_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2___boxed(lean_object* v_as_475_, lean_object* v_i_476_, lean_object* v_stop_477_, lean_object* v_b_478_, lean_object* v___y_479_, lean_object* v___y_480_){
_start:
{
size_t v_i_boxed_481_; size_t v_stop_boxed_482_; lean_object* v_res_483_; 
v_i_boxed_481_ = lean_unbox_usize(v_i_476_);
lean_dec(v_i_476_);
v_stop_boxed_482_ = lean_unbox_usize(v_stop_477_);
lean_dec(v_stop_477_);
v_res_483_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(v_as_475_, v_i_boxed_481_, v_stop_boxed_482_, v_b_478_, v___y_479_, v___y_480_);
lean_dec_ref(v___y_479_);
lean_dec_ref(v_as_475_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody___boxed(lean_object* v_x_484_, lean_object* v_a_485_, lean_object* v_a_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_x_484_, v_a_485_, v_a_486_);
lean_dec_ref(v_a_485_);
return v_res_487_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(lean_object* v_00_u03b2_488_, lean_object* v_k_489_, lean_object* v_t_490_){
_start:
{
uint8_t v___x_491_; 
v___x_491_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_k_489_, v_t_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___boxed(lean_object* v_00_u03b2_492_, lean_object* v_k_493_, lean_object* v_t_494_){
_start:
{
uint8_t v_res_495_; lean_object* v_r_496_; 
v_res_495_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(v_00_u03b2_492_, v_k_493_, v_t_494_);
lean_dec(v_t_494_);
lean_dec(v_k_493_);
v_r_496_ = lean_box(v_res_495_);
return v_r_496_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1(lean_object* v_00_u03b2_497_, lean_object* v_k_498_, lean_object* v_v_499_, lean_object* v_t_500_, lean_object* v_hl_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_498_, v_v_499_, v_t_500_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl(lean_object* v_fn_503_, lean_object* v_a_504_, lean_object* v_a_505_){
_start:
{
lean_object* v___x_506_; 
lean_inc_ref(v_a_504_);
v___x_506_ = lean_get_init_fn_name_for(v_a_504_, v_fn_503_);
if (lean_obj_tag(v___x_506_) == 1)
{
lean_object* v_val_507_; lean_object* v_set_508_; lean_object* v_order_509_; lean_object* v___x_510_; uint8_t v___x_511_; 
v_val_507_ = lean_ctor_get(v___x_506_, 0);
lean_inc(v_val_507_);
lean_dec_ref_known(v___x_506_, 1);
v_set_508_ = lean_ctor_get(v_a_505_, 0);
v_order_509_ = lean_ctor_get(v_a_505_, 1);
v___x_510_ = lean_box(0);
v___x_511_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_val_507_, v_set_508_);
if (v___x_511_ == 0)
{
lean_object* v___x_513_; uint8_t v_isShared_514_; uint8_t v_isSharedCheck_521_; 
lean_inc_ref(v_order_509_);
lean_inc(v_set_508_);
v_isSharedCheck_521_ = !lean_is_exclusive(v_a_505_);
if (v_isSharedCheck_521_ == 0)
{
lean_object* v_unused_522_; lean_object* v_unused_523_; 
v_unused_522_ = lean_ctor_get(v_a_505_, 1);
lean_dec(v_unused_522_);
v_unused_523_ = lean_ctor_get(v_a_505_, 0);
lean_dec(v_unused_523_);
v___x_513_ = v_a_505_;
v_isShared_514_ = v_isSharedCheck_521_;
goto v_resetjp_512_;
}
else
{
lean_dec(v_a_505_);
v___x_513_ = lean_box(0);
v_isShared_514_ = v_isSharedCheck_521_;
goto v_resetjp_512_;
}
v_resetjp_512_:
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_518_; 
lean_inc(v_val_507_);
v___x_515_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_val_507_, v___x_510_, v_set_508_);
v___x_516_ = lean_array_push(v_order_509_, v_val_507_);
if (v_isShared_514_ == 0)
{
lean_ctor_set(v___x_513_, 1, v___x_516_);
lean_ctor_set(v___x_513_, 0, v___x_515_);
v___x_518_ = v___x_513_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_520_, 1, v___x_516_);
v___x_518_ = v_reuseFailAlloc_520_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
lean_object* v___x_519_; 
v___x_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_510_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
return v___x_519_;
}
}
}
else
{
lean_object* v___x_524_; 
lean_dec(v_val_507_);
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_510_);
lean_ctor_set(v___x_524_, 1, v_a_505_);
return v___x_524_;
}
}
else
{
lean_object* v___x_525_; lean_object* v___x_526_; 
lean_dec(v___x_506_);
v___x_525_ = lean_box(0);
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
lean_ctor_set(v___x_526_, 1, v_a_505_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl___boxed(lean_object* v_fn_527_, lean_object* v_a_528_, lean_object* v_a_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_fn_527_, v_a_528_, v_a_529_);
lean_dec_ref(v_a_528_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl(lean_object* v_x_531_, lean_object* v_a_532_, lean_object* v_a_533_){
_start:
{
if (lean_obj_tag(v_x_531_) == 0)
{
lean_object* v_f_534_; lean_object* v_body_535_; lean_object* v___x_536_; lean_object* v_snd_537_; lean_object* v___x_538_; 
v_f_534_ = lean_ctor_get(v_x_531_, 0);
lean_inc(v_f_534_);
v_body_535_ = lean_ctor_get(v_x_531_, 3);
lean_inc(v_body_535_);
lean_dec_ref_known(v_x_531_, 5);
v___x_536_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_f_534_, v_a_532_, v_a_533_);
v_snd_537_ = lean_ctor_get(v___x_536_, 1);
lean_inc(v_snd_537_);
lean_dec_ref(v___x_536_);
v___x_538_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_body_535_, v_a_532_, v_snd_537_);
return v___x_538_;
}
else
{
lean_object* v_f_539_; lean_object* v___x_540_; 
v_f_539_ = lean_ctor_get(v_x_531_, 0);
lean_inc(v_f_539_);
lean_dec_ref_known(v_x_531_, 4);
v___x_540_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_f_539_, v_a_532_, v_a_533_);
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl___boxed(lean_object* v_x_541_, lean_object* v_a_542_, lean_object* v_a_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = l_Lean_IR_CollectUsedDecls_collectDecl(v_x_541_, v_a_542_, v_a_543_);
lean_dec_ref(v_a_542_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(lean_object* v_as_545_, lean_object* v___y_546_, lean_object* v___y_547_){
_start:
{
if (lean_obj_tag(v_as_545_) == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_548_ = lean_box(0);
v___x_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
lean_ctor_set(v___x_549_, 1, v___y_547_);
return v___x_549_;
}
else
{
lean_object* v_head_550_; lean_object* v_tail_551_; lean_object* v___x_552_; lean_object* v_snd_553_; lean_object* v_set_554_; lean_object* v_order_555_; lean_object* v___x_556_; uint8_t v___x_557_; 
v_head_550_ = lean_ctor_get(v_as_545_, 0);
lean_inc_n(v_head_550_, 2);
v_tail_551_ = lean_ctor_get(v_as_545_, 1);
lean_inc(v_tail_551_);
lean_dec_ref_known(v_as_545_, 2);
v___x_552_ = l_Lean_IR_CollectUsedDecls_collectDecl(v_head_550_, v___y_546_, v___y_547_);
v_snd_553_ = lean_ctor_get(v___x_552_, 1);
lean_inc(v_snd_553_);
lean_dec_ref(v___x_552_);
v_set_554_ = lean_ctor_get(v_snd_553_, 0);
v_order_555_ = lean_ctor_get(v_snd_553_, 1);
v___x_556_ = l_Lean_IR_Decl_name(v_head_550_);
lean_dec(v_head_550_);
v___x_557_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v___x_556_, v_set_554_);
if (v___x_557_ == 0)
{
lean_object* v___x_559_; uint8_t v_isShared_560_; uint8_t v_isSharedCheck_568_; 
lean_inc_ref(v_order_555_);
lean_inc(v_set_554_);
v_isSharedCheck_568_ = !lean_is_exclusive(v_snd_553_);
if (v_isSharedCheck_568_ == 0)
{
lean_object* v_unused_569_; lean_object* v_unused_570_; 
v_unused_569_ = lean_ctor_get(v_snd_553_, 1);
lean_dec(v_unused_569_);
v_unused_570_ = lean_ctor_get(v_snd_553_, 0);
lean_dec(v_unused_570_);
v___x_559_ = v_snd_553_;
v_isShared_560_ = v_isSharedCheck_568_;
goto v_resetjp_558_;
}
else
{
lean_dec(v_snd_553_);
v___x_559_ = lean_box(0);
v_isShared_560_ = v_isSharedCheck_568_;
goto v_resetjp_558_;
}
v_resetjp_558_:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_561_ = lean_box(0);
lean_inc(v___x_556_);
v___x_562_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v___x_556_, v___x_561_, v_set_554_);
v___x_563_ = lean_array_push(v_order_555_, v___x_556_);
if (v_isShared_560_ == 0)
{
lean_ctor_set(v___x_559_, 1, v___x_563_);
lean_ctor_set(v___x_559_, 0, v___x_562_);
v___x_565_ = v___x_559_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_562_);
lean_ctor_set(v_reuseFailAlloc_567_, 1, v___x_563_);
v___x_565_ = v_reuseFailAlloc_567_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
v_as_545_ = v_tail_551_;
v___y_547_ = v___x_565_;
goto _start;
}
}
}
else
{
lean_dec(v___x_556_);
v_as_545_ = v_tail_551_;
v___y_547_ = v_snd_553_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0___boxed(lean_object* v_as_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_as_572_, v___y_573_, v___y_574_);
lean_dec_ref(v___y_573_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop(lean_object* v_decls_576_, lean_object* v_a_577_, lean_object* v_a_578_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_decls_576_, v_a_577_, v_a_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop___boxed(lean_object* v_decls_580_, lean_object* v_a_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Lean_IR_CollectUsedDecls_collectDeclLoop(v_decls_580_, v_a_581_, v_a_582_);
lean_dec_ref(v_a_581_);
return v_res_583_;
}
}
static lean_object* _init_l_Lean_IR_collectUsedDecls___closed__1(void){
_start:
{
lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_586_ = ((lean_object*)(l_Lean_IR_collectUsedDecls___closed__0));
v___x_587_ = l_Lean_NameSet_empty;
v___x_588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
lean_ctor_set(v___x_588_, 1, v___x_586_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls(lean_object* v_env_589_, lean_object* v_decls_590_){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v_snd_593_; lean_object* v_order_594_; 
v___x_591_ = lean_obj_once(&l_Lean_IR_collectUsedDecls___closed__1, &l_Lean_IR_collectUsedDecls___closed__1_once, _init_l_Lean_IR_collectUsedDecls___closed__1);
v___x_592_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_decls_590_, v_env_589_, v___x_591_);
v_snd_593_ = lean_ctor_get(v___x_592_, 1);
lean_inc(v_snd_593_);
lean_dec_ref(v___x_592_);
v_order_594_ = lean_ctor_get(v_snd_593_, 1);
lean_inc_ref(v_order_594_);
lean_dec(v_snd_593_);
return v_order_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls___boxed(lean_object* v_env_595_, lean_object* v_decls_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Lean_IR_collectUsedDecls(v_env_595_, v_decls_596_);
lean_dec_ref(v_env_595_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectVar(lean_object* v_x_600_, lean_object* v_t_601_, lean_object* v_x_602_){
_start:
{
lean_object* v_fst_603_; lean_object* v_snd_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_614_; 
v_fst_603_ = lean_ctor_get(v_x_602_, 0);
v_snd_604_ = lean_ctor_get(v_x_602_, 1);
v_isSharedCheck_614_ = !lean_is_exclusive(v_x_602_);
if (v_isSharedCheck_614_ == 0)
{
v___x_606_ = v_x_602_;
v_isShared_607_ = v_isSharedCheck_614_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_snd_604_);
lean_inc(v_fst_603_);
lean_dec(v_x_602_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_614_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_612_; 
v___x_608_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectVar___closed__0));
v___x_609_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectVar___closed__1));
v___x_610_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_608_, v___x_609_, v_fst_603_, v_x_600_, v_t_601_);
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 0, v___x_610_);
v___x_612_ = v___x_606_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_610_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_snd_604_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_615_, lean_object* v_x_616_){
_start:
{
if (lean_obj_tag(v_x_616_) == 0)
{
return v_x_615_;
}
else
{
lean_object* v_key_617_; lean_object* v_value_618_; lean_object* v_tail_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_642_; 
v_key_617_ = lean_ctor_get(v_x_616_, 0);
v_value_618_ = lean_ctor_get(v_x_616_, 1);
v_tail_619_ = lean_ctor_get(v_x_616_, 2);
v_isSharedCheck_642_ = !lean_is_exclusive(v_x_616_);
if (v_isSharedCheck_642_ == 0)
{
v___x_621_ = v_x_616_;
v_isShared_622_ = v_isSharedCheck_642_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_tail_619_);
lean_inc(v_value_618_);
lean_inc(v_key_617_);
lean_dec(v_x_616_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_642_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; uint64_t v___x_624_; uint64_t v___x_625_; uint64_t v___x_626_; uint64_t v_fold_627_; uint64_t v___x_628_; uint64_t v___x_629_; uint64_t v___x_630_; size_t v___x_631_; size_t v___x_632_; size_t v___x_633_; size_t v___x_634_; size_t v___x_635_; lean_object* v___x_636_; lean_object* v___x_638_; 
v___x_623_ = lean_array_get_size(v_x_615_);
v___x_624_ = l_Lean_IR_instHashableVarId_hash(v_key_617_);
v___x_625_ = 32ULL;
v___x_626_ = lean_uint64_shift_right(v___x_624_, v___x_625_);
v_fold_627_ = lean_uint64_xor(v___x_624_, v___x_626_);
v___x_628_ = 16ULL;
v___x_629_ = lean_uint64_shift_right(v_fold_627_, v___x_628_);
v___x_630_ = lean_uint64_xor(v_fold_627_, v___x_629_);
v___x_631_ = lean_uint64_to_usize(v___x_630_);
v___x_632_ = lean_usize_of_nat(v___x_623_);
v___x_633_ = ((size_t)1ULL);
v___x_634_ = lean_usize_sub(v___x_632_, v___x_633_);
v___x_635_ = lean_usize_land(v___x_631_, v___x_634_);
v___x_636_ = lean_array_uget_borrowed(v_x_615_, v___x_635_);
lean_inc(v___x_636_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 2, v___x_636_);
v___x_638_ = v___x_621_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_key_617_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_value_618_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v___x_636_);
v___x_638_ = v_reuseFailAlloc_641_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_639_; 
v___x_639_ = lean_array_uset(v_x_615_, v___x_635_, v___x_638_);
v_x_615_ = v___x_639_;
v_x_616_ = v_tail_619_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_643_, lean_object* v_source_644_, lean_object* v_target_645_){
_start:
{
size_t v___x_646_; uint8_t v___x_647_; 
v___x_646_ = lean_array_size(v_source_644_);
v___x_647_ = lean_usize_dec_lt(v_i_643_, v___x_646_);
if (v___x_647_ == 0)
{
lean_dec_ref(v_source_644_);
return v_target_645_;
}
else
{
lean_object* v_es_648_; lean_object* v___x_649_; lean_object* v_source_650_; lean_object* v_target_651_; size_t v___x_652_; size_t v___x_653_; 
v_es_648_ = lean_array_uget(v_source_644_, v_i_643_);
v___x_649_ = lean_box(0);
v_source_650_ = lean_array_uset(v_source_644_, v_i_643_, v___x_649_);
v_target_651_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(v_target_645_, v_es_648_);
v___x_652_ = ((size_t)1ULL);
v___x_653_ = lean_usize_add(v_i_643_, v___x_652_);
v_i_643_ = v___x_653_;
v_source_644_ = v_source_650_;
v_target_645_ = v_target_651_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(lean_object* v_i_655_, lean_object* v_source_656_, lean_object* v_target_657_){
_start:
{
uint8_t v___x_658_; 
v___x_658_ = lean_is_scalar(v_i_655_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; uint8_t v___x_660_; 
v___x_659_ = lean_array_get_size(v_source_656_);
v___x_660_ = lean_nat_dec_lt(v_i_655_, v___x_659_);
if (v___x_660_ == 0)
{
lean_dec_ref(v_source_656_);
lean_dec(v_i_655_);
return v_target_657_;
}
else
{
lean_object* v_es_661_; lean_object* v___x_662_; lean_object* v_source_663_; lean_object* v_target_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_es_661_ = lean_array_fget(v_source_656_, v_i_655_);
v___x_662_ = lean_box(0);
v_source_663_ = lean_array_fset(v_source_656_, v_i_655_, v___x_662_);
v_target_664_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(v_target_657_, v_es_661_);
v___x_665_ = lean_unsigned_to_nat(1u);
v___x_666_ = lean_nat_add(v_i_655_, v___x_665_);
lean_dec(v_i_655_);
v_i_655_ = v___x_666_;
v_source_656_ = v_source_663_;
v_target_657_ = v_target_664_;
goto _start;
}
}
else
{
size_t v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_usize_of_nat(v_i_655_);
lean_dec(v_i_655_);
v___x_669_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize(v___x_668_, v_source_656_, v_target_657_);
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_670_, lean_object* v_source_671_, lean_object* v_target_672_){
_start:
{
size_t v_i_boxed_673_; lean_object* v_res_674_; 
v_i_boxed_673_ = lean_unbox_usize(v_i_670_);
lean_dec(v_i_670_);
v_res_674_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_673_, v_source_671_, v_target_672_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(lean_object* v_data_675_){
_start:
{
lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v_nbuckets_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_676_ = lean_array_get_size(v_data_675_);
v___x_677_ = lean_unsigned_to_nat(2u);
v_nbuckets_678_ = lean_nat_mul(v___x_676_, v___x_677_);
v___x_679_ = lean_unsigned_to_nat(0u);
v___x_680_ = lean_box(0);
v___x_681_ = lean_mk_array(v_nbuckets_678_, v___x_680_);
v___x_682_ = lean_array_propagate_mark(v_data_675_, v___x_681_);
v___x_683_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(v___x_679_, v_data_675_, v___x_682_);
return v___x_683_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(lean_object* v_a_684_, lean_object* v_x_685_){
_start:
{
if (lean_obj_tag(v_x_685_) == 0)
{
uint8_t v___x_686_; 
v___x_686_ = 0;
return v___x_686_;
}
else
{
lean_object* v_key_687_; lean_object* v_tail_688_; uint8_t v___x_689_; 
v_key_687_ = lean_ctor_get(v_x_685_, 0);
v_tail_688_ = lean_ctor_get(v_x_685_, 2);
v___x_689_ = l_Lean_IR_instBEqVarId_beq(v_key_687_, v_a_684_);
if (v___x_689_ == 0)
{
v_x_685_ = v_tail_688_;
goto _start;
}
else
{
return v___x_689_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg___boxed(lean_object* v_a_691_, lean_object* v_x_692_){
_start:
{
uint8_t v_res_693_; lean_object* v_r_694_; 
v_res_693_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_691_, v_x_692_);
lean_dec(v_x_692_);
lean_dec(v_a_691_);
v_r_694_ = lean_box(v_res_693_);
return v_r_694_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(lean_object* v_a_695_, lean_object* v_b_696_, lean_object* v_x_697_){
_start:
{
if (lean_obj_tag(v_x_697_) == 0)
{
lean_dec(v_b_696_);
lean_dec(v_a_695_);
return v_x_697_;
}
else
{
lean_object* v_key_698_; lean_object* v_value_699_; lean_object* v_tail_700_; lean_object* v___x_702_; uint8_t v_isShared_703_; uint8_t v_isSharedCheck_712_; 
v_key_698_ = lean_ctor_get(v_x_697_, 0);
v_value_699_ = lean_ctor_get(v_x_697_, 1);
v_tail_700_ = lean_ctor_get(v_x_697_, 2);
v_isSharedCheck_712_ = !lean_is_exclusive(v_x_697_);
if (v_isSharedCheck_712_ == 0)
{
v___x_702_ = v_x_697_;
v_isShared_703_ = v_isSharedCheck_712_;
goto v_resetjp_701_;
}
else
{
lean_inc(v_tail_700_);
lean_inc(v_value_699_);
lean_inc(v_key_698_);
lean_dec(v_x_697_);
v___x_702_ = lean_box(0);
v_isShared_703_ = v_isSharedCheck_712_;
goto v_resetjp_701_;
}
v_resetjp_701_:
{
uint8_t v___x_704_; 
v___x_704_ = l_Lean_IR_instBEqVarId_beq(v_key_698_, v_a_695_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; lean_object* v___x_707_; 
v___x_705_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_695_, v_b_696_, v_tail_700_);
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 2, v___x_705_);
v___x_707_ = v___x_702_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_key_698_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_value_699_);
lean_ctor_set(v_reuseFailAlloc_708_, 2, v___x_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
else
{
lean_object* v___x_710_; 
lean_dec(v_value_699_);
lean_dec(v_key_698_);
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 1, v_b_696_);
lean_ctor_set(v___x_702_, 0, v_a_695_);
v___x_710_ = v___x_702_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_695_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_b_696_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v_tail_700_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(lean_object* v_m_713_, lean_object* v_a_714_, lean_object* v_b_715_){
_start:
{
lean_object* v_size_716_; lean_object* v_buckets_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_760_; 
v_size_716_ = lean_ctor_get(v_m_713_, 0);
v_buckets_717_ = lean_ctor_get(v_m_713_, 1);
v_isSharedCheck_760_ = !lean_is_exclusive(v_m_713_);
if (v_isSharedCheck_760_ == 0)
{
v___x_719_ = v_m_713_;
v_isShared_720_ = v_isSharedCheck_760_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_buckets_717_);
lean_inc(v_size_716_);
lean_dec(v_m_713_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_760_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_721_; uint64_t v___x_722_; uint64_t v___x_723_; uint64_t v___x_724_; uint64_t v_fold_725_; uint64_t v___x_726_; uint64_t v___x_727_; uint64_t v___x_728_; size_t v___x_729_; size_t v___x_730_; size_t v___x_731_; size_t v___x_732_; size_t v___x_733_; lean_object* v_bkt_734_; uint8_t v___x_735_; 
v___x_721_ = lean_array_get_size(v_buckets_717_);
v___x_722_ = l_Lean_IR_instHashableVarId_hash(v_a_714_);
v___x_723_ = 32ULL;
v___x_724_ = lean_uint64_shift_right(v___x_722_, v___x_723_);
v_fold_725_ = lean_uint64_xor(v___x_722_, v___x_724_);
v___x_726_ = 16ULL;
v___x_727_ = lean_uint64_shift_right(v_fold_725_, v___x_726_);
v___x_728_ = lean_uint64_xor(v_fold_725_, v___x_727_);
v___x_729_ = lean_uint64_to_usize(v___x_728_);
v___x_730_ = lean_usize_of_nat(v___x_721_);
v___x_731_ = ((size_t)1ULL);
v___x_732_ = lean_usize_sub(v___x_730_, v___x_731_);
v___x_733_ = lean_usize_land(v___x_729_, v___x_732_);
v_bkt_734_ = lean_array_uget_borrowed(v_buckets_717_, v___x_733_);
v___x_735_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_714_, v_bkt_734_);
if (v___x_735_ == 0)
{
lean_object* v___x_736_; lean_object* v_size_x27_737_; lean_object* v___x_738_; lean_object* v_buckets_x27_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_736_ = lean_unsigned_to_nat(1u);
v_size_x27_737_ = lean_nat_add(v_size_716_, v___x_736_);
lean_dec(v_size_716_);
lean_inc(v_bkt_734_);
v___x_738_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_738_, 0, v_a_714_);
lean_ctor_set(v___x_738_, 1, v_b_715_);
lean_ctor_set(v___x_738_, 2, v_bkt_734_);
v_buckets_x27_739_ = lean_array_uset(v_buckets_717_, v___x_733_, v___x_738_);
v___x_740_ = lean_unsigned_to_nat(4u);
v___x_741_ = lean_nat_mul(v_size_x27_737_, v___x_740_);
v___x_742_ = lean_unsigned_to_nat(3u);
v___x_743_ = lean_nat_div(v___x_741_, v___x_742_);
lean_dec(v___x_741_);
v___x_744_ = lean_array_get_size(v_buckets_x27_739_);
v___x_745_ = lean_nat_dec_le(v___x_743_, v___x_744_);
lean_dec(v___x_743_);
if (v___x_745_ == 0)
{
lean_object* v_val_746_; lean_object* v___x_748_; 
v_val_746_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(v_buckets_x27_739_);
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 1, v_val_746_);
lean_ctor_set(v___x_719_, 0, v_size_x27_737_);
v___x_748_ = v___x_719_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_size_x27_737_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_val_746_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
else
{
lean_object* v___x_751_; 
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 1, v_buckets_x27_739_);
lean_ctor_set(v___x_719_, 0, v_size_x27_737_);
v___x_751_ = v___x_719_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v_size_x27_737_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_buckets_x27_739_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
else
{
lean_object* v___x_753_; lean_object* v_buckets_x27_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_758_; 
lean_inc(v_bkt_734_);
v___x_753_ = lean_box(0);
v_buckets_x27_754_ = lean_array_uset(v_buckets_717_, v___x_733_, v___x_753_);
v___x_755_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_714_, v_b_715_, v_bkt_734_);
v___x_756_ = lean_array_uset(v_buckets_x27_754_, v___x_733_, v___x_755_);
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 1, v___x_756_);
v___x_758_ = v___x_719_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_size_716_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v___x_756_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat(lean_object* v_as_761_, size_t v_i_762_, size_t v_stop_763_, lean_object* v_fst_764_, lean_object* v_snd_765_){
_start:
{
uint8_t v___x_766_; 
v___x_766_ = lean_usize_dec_eq(v_i_762_, v_stop_763_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; lean_object* v_x_768_; lean_object* v_ty_769_; lean_object* v___x_770_; size_t v___x_771_; size_t v___x_772_; 
v___x_767_ = lean_array_uget_borrowed(v_as_761_, v_i_762_);
v_x_768_ = lean_ctor_get(v___x_767_, 0);
v_ty_769_ = lean_ctor_get(v___x_767_, 1);
lean_inc(v_ty_769_);
lean_inc(v_x_768_);
v___x_770_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_fst_764_, v_x_768_, v_ty_769_);
v___x_771_ = ((size_t)1ULL);
v___x_772_ = lean_usize_add(v_i_762_, v___x_771_);
v_i_762_ = v___x_772_;
v_fst_764_ = v___x_770_;
goto _start;
}
else
{
lean_object* v___s_774_; 
v___s_774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_774_, 0, v_fst_764_);
lean_ctor_set(v___s_774_, 1, v_snd_765_);
return v___s_774_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat___boxed(lean_object* v_as_775_, lean_object* v_i_776_, lean_object* v_stop_777_, lean_object* v_fst_778_, lean_object* v_snd_779_){
_start:
{
size_t v_i_boxed_780_; size_t v_stop_boxed_781_; lean_object* v_res_782_; 
v_i_boxed_780_ = lean_unbox_usize(v_i_776_);
lean_dec(v_i_776_);
v_stop_boxed_781_ = lean_unbox_usize(v_stop_777_);
lean_dec(v_stop_777_);
v_res_782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat(v_as_775_, v_i_boxed_780_, v_stop_boxed_781_, v_fst_778_, v_snd_779_);
lean_dec_ref(v_as_775_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams(lean_object* v_ps_783_, lean_object* v_s_784_){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; uint8_t v___x_787_; 
v___x_785_ = lean_unsigned_to_nat(0u);
v___x_786_ = lean_array_get_size(v_ps_783_);
v___x_787_ = lean_nat_dec_lt(v___x_785_, v___x_786_);
if (v___x_787_ == 0)
{
return v_s_784_;
}
else
{
lean_object* v___f_788_; lean_object* v___f_789_; size_t v___x_790_; size_t v___x_791_; lean_object* v___x_792_; 
v___f_788_ = lean_ctor_get(v_s_784_, 0);
lean_inc(v___f_788_);
v___f_789_ = lean_ctor_get(v_s_784_, 1);
lean_inc(v___f_789_);
lean_dec_ref(v_s_784_);
v___x_790_ = ((size_t)0ULL);
v___x_791_ = lean_usize_of_nat(v___x_786_);
v___x_792_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat(v_ps_783_, v___x_790_, v___x_791_, v___f_788_, v___f_789_);
return v___x_792_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams___boxed(lean_object* v_ps_793_, lean_object* v_s_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l_Lean_IR_CollectMaps_collectParams(v_ps_793_, v_s_794_);
lean_dec_ref(v_ps_793_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0(lean_object* v_00_u03b2_796_, lean_object* v_m_797_, lean_object* v_a_798_, lean_object* v_b_799_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_m_797_, v_a_798_, v_b_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(lean_object* v_as_801_, size_t v_i_802_, size_t v_stop_803_, lean_object* v_b_804_){
_start:
{
lean_object* v___f_805_; lean_object* v___f_806_; lean_object* v___x_807_; 
v___f_805_ = lean_ctor_get(v_b_804_, 0);
lean_inc(v___f_805_);
v___f_806_ = lean_ctor_get(v_b_804_, 1);
lean_inc(v___f_806_);
lean_dec_ref(v_b_804_);
v___x_807_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___flat(v_as_801_, v_i_802_, v_stop_803_, v___f_805_, v___f_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___boxed(lean_object* v_as_808_, lean_object* v_i_809_, lean_object* v_stop_810_, lean_object* v_b_811_){
_start:
{
size_t v_i_boxed_812_; size_t v_stop_boxed_813_; lean_object* v_res_814_; 
v_i_boxed_812_ = lean_unbox_usize(v_i_809_);
lean_dec(v_i_809_);
v_stop_boxed_813_ = lean_unbox_usize(v_stop_810_);
lean_dec(v_stop_810_);
v_res_814_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(v_as_808_, v_i_boxed_812_, v_stop_boxed_813_, v_b_811_);
lean_dec_ref(v_as_808_);
return v_res_814_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(lean_object* v_00_u03b2_815_, lean_object* v_a_816_, lean_object* v_x_817_){
_start:
{
uint8_t v___x_818_; 
v___x_818_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_816_, v_x_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___boxed(lean_object* v_00_u03b2_819_, lean_object* v_a_820_, lean_object* v_x_821_){
_start:
{
uint8_t v_res_822_; lean_object* v_r_823_; 
v_res_822_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(v_00_u03b2_819_, v_a_820_, v_x_821_);
lean_dec(v_x_821_);
lean_dec(v_a_820_);
v_r_823_ = lean_box(v_res_822_);
return v_r_823_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1(lean_object* v_00_u03b2_824_, lean_object* v_data_825_){
_start:
{
lean_object* v___x_826_; 
v___x_826_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(v_data_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2(lean_object* v_00_u03b2_827_, lean_object* v_a_828_, lean_object* v_b_829_, lean_object* v_x_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_828_, v_b_829_, v_x_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_832_, lean_object* v_i_833_, lean_object* v_source_834_, lean_object* v_target_835_){
_start:
{
lean_object* v___x_836_; 
v___x_836_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(v_i_833_, v_source_834_, v_target_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_837_, lean_object* v_x_838_, lean_object* v_x_839_){
_start:
{
lean_object* v___x_840_; 
v___x_840_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(v_x_838_, v_x_839_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectJP(lean_object* v_j_843_, lean_object* v_xs_844_, lean_object* v_x_845_){
_start:
{
lean_object* v_fst_846_; lean_object* v_snd_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_857_; 
v_fst_846_ = lean_ctor_get(v_x_845_, 0);
v_snd_847_ = lean_ctor_get(v_x_845_, 1);
v_isSharedCheck_857_ = !lean_is_exclusive(v_x_845_);
if (v_isSharedCheck_857_ == 0)
{
v___x_849_ = v_x_845_;
v_isShared_850_ = v_isSharedCheck_857_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_snd_847_);
lean_inc(v_fst_846_);
lean_dec(v_x_845_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_857_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_855_; 
v___x_851_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectJP___closed__0));
v___x_852_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectJP___closed__1));
v___x_853_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_851_, v___x_852_, v_snd_847_, v_j_843_, v_xs_844_);
if (v_isShared_850_ == 0)
{
lean_ctor_set(v___x_849_, 1, v___x_853_);
v___x_855_ = v___x_849_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_fst_846_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v___x_853_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(lean_object* v_a_858_, lean_object* v_x_859_){
_start:
{
if (lean_obj_tag(v_x_859_) == 0)
{
uint8_t v___x_860_; 
v___x_860_ = 0;
return v___x_860_;
}
else
{
lean_object* v_key_861_; lean_object* v_tail_862_; uint8_t v___x_863_; 
v_key_861_ = lean_ctor_get(v_x_859_, 0);
v_tail_862_ = lean_ctor_get(v_x_859_, 2);
v___x_863_ = l_Lean_IR_instBEqJoinPointId_beq(v_key_861_, v_a_858_);
if (v___x_863_ == 0)
{
v_x_859_ = v_tail_862_;
goto _start;
}
else
{
return v___x_863_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg___boxed(lean_object* v_a_865_, lean_object* v_x_866_){
_start:
{
uint8_t v_res_867_; lean_object* v_r_868_; 
v_res_867_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_865_, v_x_866_);
lean_dec(v_x_866_);
lean_dec(v_a_865_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_869_, lean_object* v_x_870_){
_start:
{
if (lean_obj_tag(v_x_870_) == 0)
{
return v_x_869_;
}
else
{
lean_object* v_key_871_; lean_object* v_value_872_; lean_object* v_tail_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_896_; 
v_key_871_ = lean_ctor_get(v_x_870_, 0);
v_value_872_ = lean_ctor_get(v_x_870_, 1);
v_tail_873_ = lean_ctor_get(v_x_870_, 2);
v_isSharedCheck_896_ = !lean_is_exclusive(v_x_870_);
if (v_isSharedCheck_896_ == 0)
{
v___x_875_ = v_x_870_;
v_isShared_876_ = v_isSharedCheck_896_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_tail_873_);
lean_inc(v_value_872_);
lean_inc(v_key_871_);
lean_dec(v_x_870_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_896_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_877_; uint64_t v___x_878_; uint64_t v___x_879_; uint64_t v___x_880_; uint64_t v_fold_881_; uint64_t v___x_882_; uint64_t v___x_883_; uint64_t v___x_884_; size_t v___x_885_; size_t v___x_886_; size_t v___x_887_; size_t v___x_888_; size_t v___x_889_; lean_object* v___x_890_; lean_object* v___x_892_; 
v___x_877_ = lean_array_get_size(v_x_869_);
v___x_878_ = l_Lean_IR_instHashableJoinPointId_hash(v_key_871_);
v___x_879_ = 32ULL;
v___x_880_ = lean_uint64_shift_right(v___x_878_, v___x_879_);
v_fold_881_ = lean_uint64_xor(v___x_878_, v___x_880_);
v___x_882_ = 16ULL;
v___x_883_ = lean_uint64_shift_right(v_fold_881_, v___x_882_);
v___x_884_ = lean_uint64_xor(v_fold_881_, v___x_883_);
v___x_885_ = lean_uint64_to_usize(v___x_884_);
v___x_886_ = lean_usize_of_nat(v___x_877_);
v___x_887_ = ((size_t)1ULL);
v___x_888_ = lean_usize_sub(v___x_886_, v___x_887_);
v___x_889_ = lean_usize_land(v___x_885_, v___x_888_);
v___x_890_ = lean_array_uget_borrowed(v_x_869_, v___x_889_);
lean_inc(v___x_890_);
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 2, v___x_890_);
v___x_892_ = v___x_875_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v_key_871_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v_value_872_);
lean_ctor_set(v_reuseFailAlloc_895_, 2, v___x_890_);
v___x_892_ = v_reuseFailAlloc_895_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
lean_object* v___x_893_; 
v___x_893_ = lean_array_uset(v_x_869_, v___x_889_, v___x_892_);
v_x_869_ = v___x_893_;
v_x_870_ = v_tail_873_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_897_, lean_object* v_source_898_, lean_object* v_target_899_){
_start:
{
size_t v___x_900_; uint8_t v___x_901_; 
v___x_900_ = lean_array_size(v_source_898_);
v___x_901_ = lean_usize_dec_lt(v_i_897_, v___x_900_);
if (v___x_901_ == 0)
{
lean_dec_ref(v_source_898_);
return v_target_899_;
}
else
{
lean_object* v_es_902_; lean_object* v___x_903_; lean_object* v_source_904_; lean_object* v_target_905_; size_t v___x_906_; size_t v___x_907_; 
v_es_902_ = lean_array_uget(v_source_898_, v_i_897_);
v___x_903_ = lean_box(0);
v_source_904_ = lean_array_uset(v_source_898_, v_i_897_, v___x_903_);
v_target_905_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(v_target_899_, v_es_902_);
v___x_906_ = ((size_t)1ULL);
v___x_907_ = lean_usize_add(v_i_897_, v___x_906_);
v_i_897_ = v___x_907_;
v_source_898_ = v_source_904_;
v_target_899_ = v_target_905_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(lean_object* v_i_909_, lean_object* v_source_910_, lean_object* v_target_911_){
_start:
{
uint8_t v___x_912_; 
v___x_912_ = lean_is_scalar(v_i_909_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; uint8_t v___x_914_; 
v___x_913_ = lean_array_get_size(v_source_910_);
v___x_914_ = lean_nat_dec_lt(v_i_909_, v___x_913_);
if (v___x_914_ == 0)
{
lean_dec_ref(v_source_910_);
lean_dec(v_i_909_);
return v_target_911_;
}
else
{
lean_object* v_es_915_; lean_object* v___x_916_; lean_object* v_source_917_; lean_object* v_target_918_; lean_object* v___x_919_; lean_object* v___x_920_; 
v_es_915_ = lean_array_fget(v_source_910_, v_i_909_);
v___x_916_ = lean_box(0);
v_source_917_ = lean_array_fset(v_source_910_, v_i_909_, v___x_916_);
v_target_918_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(v_target_911_, v_es_915_);
v___x_919_ = lean_unsigned_to_nat(1u);
v___x_920_ = lean_nat_add(v_i_909_, v___x_919_);
lean_dec(v_i_909_);
v_i_909_ = v___x_920_;
v_source_910_ = v_source_917_;
v_target_911_ = v_target_918_;
goto _start;
}
}
else
{
size_t v___x_922_; lean_object* v___x_923_; 
v___x_922_ = lean_usize_of_nat(v_i_909_);
lean_dec(v_i_909_);
v___x_923_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize(v___x_922_, v_source_910_, v_target_911_);
return v___x_923_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_924_, lean_object* v_source_925_, lean_object* v_target_926_){
_start:
{
size_t v_i_boxed_927_; lean_object* v_res_928_; 
v_i_boxed_927_ = lean_unbox_usize(v_i_924_);
lean_dec(v_i_924_);
v_res_928_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_927_, v_source_925_, v_target_926_);
return v_res_928_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(lean_object* v_data_929_){
_start:
{
lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v_nbuckets_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; 
v___x_930_ = lean_array_get_size(v_data_929_);
v___x_931_ = lean_unsigned_to_nat(2u);
v_nbuckets_932_ = lean_nat_mul(v___x_930_, v___x_931_);
v___x_933_ = lean_unsigned_to_nat(0u);
v___x_934_ = lean_box(0);
v___x_935_ = lean_mk_array(v_nbuckets_932_, v___x_934_);
v___x_936_ = lean_array_propagate_mark(v_data_929_, v___x_935_);
v___x_937_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(v___x_933_, v_data_929_, v___x_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(lean_object* v_a_938_, lean_object* v_b_939_, lean_object* v_x_940_){
_start:
{
if (lean_obj_tag(v_x_940_) == 0)
{
lean_dec(v_b_939_);
lean_dec(v_a_938_);
return v_x_940_;
}
else
{
lean_object* v_key_941_; lean_object* v_value_942_; lean_object* v_tail_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_955_; 
v_key_941_ = lean_ctor_get(v_x_940_, 0);
v_value_942_ = lean_ctor_get(v_x_940_, 1);
v_tail_943_ = lean_ctor_get(v_x_940_, 2);
v_isSharedCheck_955_ = !lean_is_exclusive(v_x_940_);
if (v_isSharedCheck_955_ == 0)
{
v___x_945_ = v_x_940_;
v_isShared_946_ = v_isSharedCheck_955_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_tail_943_);
lean_inc(v_value_942_);
lean_inc(v_key_941_);
lean_dec(v_x_940_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_955_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
uint8_t v___x_947_; 
v___x_947_ = l_Lean_IR_instBEqJoinPointId_beq(v_key_941_, v_a_938_);
if (v___x_947_ == 0)
{
lean_object* v___x_948_; lean_object* v___x_950_; 
v___x_948_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_938_, v_b_939_, v_tail_943_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 2, v___x_948_);
v___x_950_ = v___x_945_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_key_941_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v_value_942_);
lean_ctor_set(v_reuseFailAlloc_951_, 2, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
else
{
lean_object* v___x_953_; 
lean_dec(v_value_942_);
lean_dec(v_key_941_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 1, v_b_939_);
lean_ctor_set(v___x_945_, 0, v_a_938_);
v___x_953_ = v___x_945_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_a_938_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_b_939_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_tail_943_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(lean_object* v_m_956_, lean_object* v_a_957_, lean_object* v_b_958_){
_start:
{
lean_object* v_size_959_; lean_object* v_buckets_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_1003_; 
v_size_959_ = lean_ctor_get(v_m_956_, 0);
v_buckets_960_ = lean_ctor_get(v_m_956_, 1);
v_isSharedCheck_1003_ = !lean_is_exclusive(v_m_956_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_962_ = v_m_956_;
v_isShared_963_ = v_isSharedCheck_1003_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_buckets_960_);
lean_inc(v_size_959_);
lean_dec(v_m_956_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_1003_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; uint64_t v___x_965_; uint64_t v___x_966_; uint64_t v___x_967_; uint64_t v_fold_968_; uint64_t v___x_969_; uint64_t v___x_970_; uint64_t v___x_971_; size_t v___x_972_; size_t v___x_973_; size_t v___x_974_; size_t v___x_975_; size_t v___x_976_; lean_object* v_bkt_977_; uint8_t v___x_978_; 
v___x_964_ = lean_array_get_size(v_buckets_960_);
v___x_965_ = l_Lean_IR_instHashableJoinPointId_hash(v_a_957_);
v___x_966_ = 32ULL;
v___x_967_ = lean_uint64_shift_right(v___x_965_, v___x_966_);
v_fold_968_ = lean_uint64_xor(v___x_965_, v___x_967_);
v___x_969_ = 16ULL;
v___x_970_ = lean_uint64_shift_right(v_fold_968_, v___x_969_);
v___x_971_ = lean_uint64_xor(v_fold_968_, v___x_970_);
v___x_972_ = lean_uint64_to_usize(v___x_971_);
v___x_973_ = lean_usize_of_nat(v___x_964_);
v___x_974_ = ((size_t)1ULL);
v___x_975_ = lean_usize_sub(v___x_973_, v___x_974_);
v___x_976_ = lean_usize_land(v___x_972_, v___x_975_);
v_bkt_977_ = lean_array_uget_borrowed(v_buckets_960_, v___x_976_);
v___x_978_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_957_, v_bkt_977_);
if (v___x_978_ == 0)
{
lean_object* v___x_979_; lean_object* v_size_x27_980_; lean_object* v___x_981_; lean_object* v_buckets_x27_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; uint8_t v___x_988_; 
v___x_979_ = lean_unsigned_to_nat(1u);
v_size_x27_980_ = lean_nat_add(v_size_959_, v___x_979_);
lean_dec(v_size_959_);
lean_inc(v_bkt_977_);
v___x_981_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_981_, 0, v_a_957_);
lean_ctor_set(v___x_981_, 1, v_b_958_);
lean_ctor_set(v___x_981_, 2, v_bkt_977_);
v_buckets_x27_982_ = lean_array_uset(v_buckets_960_, v___x_976_, v___x_981_);
v___x_983_ = lean_unsigned_to_nat(4u);
v___x_984_ = lean_nat_mul(v_size_x27_980_, v___x_983_);
v___x_985_ = lean_unsigned_to_nat(3u);
v___x_986_ = lean_nat_div(v___x_984_, v___x_985_);
lean_dec(v___x_984_);
v___x_987_ = lean_array_get_size(v_buckets_x27_982_);
v___x_988_ = lean_nat_dec_le(v___x_986_, v___x_987_);
lean_dec(v___x_986_);
if (v___x_988_ == 0)
{
lean_object* v_val_989_; lean_object* v___x_991_; 
v_val_989_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(v_buckets_x27_982_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 1, v_val_989_);
lean_ctor_set(v___x_962_, 0, v_size_x27_980_);
v___x_991_ = v___x_962_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v_size_x27_980_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v_val_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
else
{
lean_object* v___x_994_; 
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 1, v_buckets_x27_982_);
lean_ctor_set(v___x_962_, 0, v_size_x27_980_);
v___x_994_ = v___x_962_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v_size_x27_980_);
lean_ctor_set(v_reuseFailAlloc_995_, 1, v_buckets_x27_982_);
v___x_994_ = v_reuseFailAlloc_995_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
return v___x_994_;
}
}
}
else
{
lean_object* v___x_996_; lean_object* v_buckets_x27_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1001_; 
lean_inc(v_bkt_977_);
v___x_996_ = lean_box(0);
v_buckets_x27_997_ = lean_array_uset(v_buckets_960_, v___x_976_, v___x_996_);
v___x_998_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_957_, v_b_958_, v_bkt_977_);
v___x_999_ = lean_array_uset(v_buckets_x27_997_, v___x_976_, v___x_998_);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 1, v___x_999_);
v___x_1001_ = v___x_962_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_size_959_);
lean_ctor_set(v_reuseFailAlloc_1002_, 1, v___x_999_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
return v___x_1001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectFnBody(lean_object* v_x_1004_, lean_object* v_a_1005_){
_start:
{
switch(lean_obj_tag(v_x_1004_))
{
case 0:
{
lean_object* v_x_1006_; lean_object* v_ty_1007_; lean_object* v_b_1008_; lean_object* v___x_1009_; lean_object* v_fst_1010_; lean_object* v_snd_1011_; lean_object* v___x_1013_; uint8_t v_isShared_1014_; uint8_t v_isSharedCheck_1019_; 
v_x_1006_ = lean_ctor_get(v_x_1004_, 0);
lean_inc(v_x_1006_);
v_ty_1007_ = lean_ctor_get(v_x_1004_, 1);
lean_inc(v_ty_1007_);
v_b_1008_ = lean_ctor_get(v_x_1004_, 3);
lean_inc(v_b_1008_);
lean_dec_ref_known(v_x_1004_, 4);
v___x_1009_ = l_Lean_IR_CollectMaps_collectFnBody(v_b_1008_, v_a_1005_);
v_fst_1010_ = lean_ctor_get(v___x_1009_, 0);
v_snd_1011_ = lean_ctor_get(v___x_1009_, 1);
v_isSharedCheck_1019_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1019_ == 0)
{
v___x_1013_ = v___x_1009_;
v_isShared_1014_ = v_isSharedCheck_1019_;
goto v_resetjp_1012_;
}
else
{
lean_inc(v_snd_1011_);
lean_inc(v_fst_1010_);
lean_dec(v___x_1009_);
v___x_1013_ = lean_box(0);
v_isShared_1014_ = v_isSharedCheck_1019_;
goto v_resetjp_1012_;
}
v_resetjp_1012_:
{
lean_object* v___x_1015_; lean_object* v___x_1017_; 
v___x_1015_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_fst_1010_, v_x_1006_, v_ty_1007_);
if (v_isShared_1014_ == 0)
{
lean_ctor_set(v___x_1013_, 0, v___x_1015_);
v___x_1017_ = v___x_1013_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1015_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v_snd_1011_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
return v___x_1017_;
}
}
}
case 1:
{
lean_object* v_j_1020_; lean_object* v_xs_1021_; lean_object* v_v_1022_; lean_object* v_b_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v_fst_1027_; lean_object* v_snd_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1036_; 
v_j_1020_ = lean_ctor_get(v_x_1004_, 0);
lean_inc(v_j_1020_);
v_xs_1021_ = lean_ctor_get(v_x_1004_, 1);
lean_inc_ref(v_xs_1021_);
v_v_1022_ = lean_ctor_get(v_x_1004_, 2);
lean_inc(v_v_1022_);
v_b_1023_ = lean_ctor_get(v_x_1004_, 3);
lean_inc(v_b_1023_);
lean_dec_ref_known(v_x_1004_, 4);
v___x_1024_ = l_Lean_IR_CollectMaps_collectFnBody(v_b_1023_, v_a_1005_);
v___x_1025_ = l_Lean_IR_CollectMaps_collectFnBody(v_v_1022_, v___x_1024_);
v___x_1026_ = l_Lean_IR_CollectMaps_collectParams(v_xs_1021_, v___x_1025_);
v_fst_1027_ = lean_ctor_get(v___x_1026_, 0);
v_snd_1028_ = lean_ctor_get(v___x_1026_, 1);
v_isSharedCheck_1036_ = !lean_is_exclusive(v___x_1026_);
if (v_isSharedCheck_1036_ == 0)
{
v___x_1030_ = v___x_1026_;
v_isShared_1031_ = v_isSharedCheck_1036_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_snd_1028_);
lean_inc(v_fst_1027_);
lean_dec(v___x_1026_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1036_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1032_; lean_object* v___x_1034_; 
v___x_1032_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(v_snd_1028_, v_j_1020_, v_xs_1021_);
if (v_isShared_1031_ == 0)
{
lean_ctor_set(v___x_1030_, 1, v___x_1032_);
v___x_1034_ = v___x_1030_;
goto v_reusejp_1033_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v_fst_1027_);
lean_ctor_set(v_reuseFailAlloc_1035_, 1, v___x_1032_);
v___x_1034_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1033_;
}
v_reusejp_1033_:
{
return v___x_1034_;
}
}
}
case 9:
{
lean_object* v_cs_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; uint8_t v___x_1040_; 
v_cs_1037_ = lean_ctor_get(v_x_1004_, 3);
lean_inc_ref(v_cs_1037_);
lean_dec_ref_known(v_x_1004_, 4);
v___x_1038_ = lean_unsigned_to_nat(0u);
v___x_1039_ = lean_array_get_size(v_cs_1037_);
v___x_1040_ = lean_nat_dec_lt(v___x_1038_, v___x_1039_);
if (v___x_1040_ == 0)
{
lean_dec_ref(v_cs_1037_);
return v_a_1005_;
}
else
{
size_t v___x_1041_; size_t v___x_1042_; lean_object* v___x_1043_; 
v___x_1041_ = ((size_t)0ULL);
v___x_1042_ = lean_usize_of_nat(v___x_1039_);
v___x_1043_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(v_cs_1037_, v___x_1041_, v___x_1042_, v_a_1005_);
lean_dec_ref(v_cs_1037_);
return v___x_1043_;
}
}
default: 
{
uint8_t v___x_1044_; 
v___x_1044_ = l_Lean_IR_FnBody_isTerminal(v_x_1004_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; 
v___x_1045_ = l_Lean_IR_FnBody_body(v_x_1004_);
lean_dec(v_x_1004_);
v_x_1004_ = v___x_1045_;
goto _start;
}
else
{
lean_dec(v_x_1004_);
return v_a_1005_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(lean_object* v_as_1047_, size_t v_i_1048_, size_t v_stop_1049_, lean_object* v_b_1050_){
_start:
{
uint8_t v___x_1051_; 
v___x_1051_ = lean_usize_dec_eq(v_i_1048_, v_stop_1049_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; size_t v___x_1055_; size_t v___x_1056_; 
v___x_1052_ = lean_array_uget_borrowed(v_as_1047_, v_i_1048_);
v___x_1053_ = l_Lean_IR_Alt_body(v___x_1052_);
v___x_1054_ = l_Lean_IR_CollectMaps_collectFnBody(v___x_1053_, v_b_1050_);
v___x_1055_ = ((size_t)1ULL);
v___x_1056_ = lean_usize_add(v_i_1048_, v___x_1055_);
v_i_1048_ = v___x_1056_;
v_b_1050_ = v___x_1054_;
goto _start;
}
else
{
return v_b_1050_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1___boxed(lean_object* v_as_1058_, lean_object* v_i_1059_, lean_object* v_stop_1060_, lean_object* v_b_1061_){
_start:
{
size_t v_i_boxed_1062_; size_t v_stop_boxed_1063_; lean_object* v_res_1064_; 
v_i_boxed_1062_ = lean_unbox_usize(v_i_1059_);
lean_dec(v_i_1059_);
v_stop_boxed_1063_ = lean_unbox_usize(v_stop_1060_);
lean_dec(v_stop_1060_);
v_res_1064_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(v_as_1058_, v_i_boxed_1062_, v_stop_boxed_1063_, v_b_1061_);
lean_dec_ref(v_as_1058_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0(lean_object* v_00_u03b2_1065_, lean_object* v_m_1066_, lean_object* v_a_1067_, lean_object* v_b_1068_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(v_m_1066_, v_a_1067_, v_b_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(lean_object* v_00_u03b2_1070_, lean_object* v_a_1071_, lean_object* v_x_1072_){
_start:
{
uint8_t v___x_1073_; 
v___x_1073_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_1071_, v_x_1072_);
return v___x_1073_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1074_, lean_object* v_a_1075_, lean_object* v_x_1076_){
_start:
{
uint8_t v_res_1077_; lean_object* v_r_1078_; 
v_res_1077_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(v_00_u03b2_1074_, v_a_1075_, v_x_1076_);
lean_dec(v_x_1076_);
lean_dec(v_a_1075_);
v_r_1078_ = lean_box(v_res_1077_);
return v_r_1078_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1(lean_object* v_00_u03b2_1079_, lean_object* v_data_1080_){
_start:
{
lean_object* v___x_1081_; 
v___x_1081_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(v_data_1080_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2(lean_object* v_00_u03b2_1082_, lean_object* v_a_1083_, lean_object* v_b_1084_, lean_object* v_x_1085_){
_start:
{
lean_object* v___x_1086_; 
v___x_1086_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_1083_, v_b_1084_, v_x_1085_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1087_, lean_object* v_i_1088_, lean_object* v_source_1089_, lean_object* v_target_1090_){
_start:
{
lean_object* v___x_1091_; 
v___x_1091_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(v_i_1088_, v_source_1089_, v_target_1090_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_1092_, lean_object* v_x_1093_, lean_object* v_x_1094_){
_start:
{
lean_object* v___x_1095_; 
v___x_1095_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(v_x_1093_, v_x_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectDecl(lean_object* v_x_1096_, lean_object* v_a_1097_){
_start:
{
if (lean_obj_tag(v_x_1096_) == 0)
{
lean_object* v_xs_1098_; lean_object* v_body_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v_xs_1098_ = lean_ctor_get(v_x_1096_, 1);
lean_inc_ref(v_xs_1098_);
v_body_1099_ = lean_ctor_get(v_x_1096_, 3);
lean_inc(v_body_1099_);
lean_dec_ref_known(v_x_1096_, 5);
v___x_1100_ = l_Lean_IR_CollectMaps_collectFnBody(v_body_1099_, v_a_1097_);
v___x_1101_ = l_Lean_IR_CollectMaps_collectParams(v_xs_1098_, v___x_1100_);
lean_dec_ref(v_xs_1098_);
return v___x_1101_;
}
else
{
lean_dec_ref(v_x_1096_);
return v_a_1097_;
}
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__0(void){
_start:
{
lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1102_ = lean_box(0);
v___x_1103_ = lean_unsigned_to_nat(16u);
v___x_1104_ = lean_mk_array(v___x_1103_, v___x_1102_);
return v___x_1104_;
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__1(void){
_start:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1105_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__0, &l_Lean_IR_mkVarJPMaps___closed__0_once, _init_l_Lean_IR_mkVarJPMaps___closed__0);
v___x_1106_ = lean_unsigned_to_nat(0u);
v___x_1107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
lean_ctor_set(v___x_1107_, 1, v___x_1105_);
return v___x_1107_;
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__2(void){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__1, &l_Lean_IR_mkVarJPMaps___closed__1_once, _init_l_Lean_IR_mkVarJPMaps___closed__1);
v___x_1109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1109_, 0, v___x_1108_);
lean_ctor_set(v___x_1109_, 1, v___x_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_mkVarJPMaps(lean_object* v_d_1110_){
_start:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1111_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__2, &l_Lean_IR_mkVarJPMaps___closed__2_once, _init_l_Lean_IR_mkVarJPMaps___closed__2);
v___x_1112_ = l_Lean_IR_CollectMaps_collectDecl(v_d_1110_, v___x_1111_);
return v___x_1112_;
}
}
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_EmitUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_EmitUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_EmitUtil(builtin);
}
#ifdef __cplusplus
}
#endif
