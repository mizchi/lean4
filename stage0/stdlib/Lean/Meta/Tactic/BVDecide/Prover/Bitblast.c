// Lean compiler output
// Module: Lean.Meta.Tactic.BVDecide.Prover.Bitblast
// Imports: public import Lean.Meta.Tactic.BVDecide.Prover.Basic public import Lean.Meta.Tactic.BVDecide.TacticContext import Lean.Meta.Native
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
typedef struct lean_struct_o_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; uint8_t f4; } lean_struct_o_o_o_o_u8;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
double lean_float_div(double, double);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_IO_lazyPure___redArg(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lean_Expr_hasSyntheticSorry(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_addAndCompile(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadWithOptionsCoreM_reportViolation(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(uint8_t);
lean_object* lean_nat_land(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_io_get_num_heartbeats();
lean_object* l_Lean_Meta_nativeEqTrue(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkStrLit(lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_ReifyM_atomsAssignmentMap___redArg(lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_reconstructCounterExample(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_runExternal(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Tactic_BVDecide_LratCert_ofFile(lean_object*, uint8_t, lean_object*, lean_object*);
lean_struct_o_o_o_o_u8 l_Std_Tactic_BVDecide_BVLogicalExpr_bitblast___unboxed(lean_object*);
lean_object* l_Std_Tactic_BVDecide_instHashableBVBit_hash___boxed(lean_object*);
lean_object* l_Std_Tactic_BVDecide_instDecidableEqBVBit___boxed(lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_byte_array_push(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiler"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "extract_closed"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__3_value),LEAN_SCALAR_PTR_LITERAL(25, 100, 103, 244, 164, 70, 204, 201)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__4_value),LEAN_SCALAR_PTR_LITERAL(157, 223, 55, 216, 54, 195, 10, 164)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Compiling proof certificate term"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "Compiling and evaluating reflection proof term"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Compiling expr term"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sat"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2_value),LEAN_SCALAR_PTR_LITERAL(174, 199, 37, 233, 64, 174, 173, 134)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "BVDecide"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "BVLogicalExpr"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__8_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(77, 161, 28, 104, 237, 118, 82, 71)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7_value),LEAN_SCALAR_PTR_LITERAL(160, 152, 89, 246, 197, 180, 246, 240)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__8_value),LEAN_SCALAR_PTR_LITERAL(170, 137, 185, 0, 130, 201, 136, 210)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "bv_decide"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__13_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__13_value),LEAN_SCALAR_PTR_LITERAL(33, 50, 202, 5, 86, 233, 189, 240)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "unsat_of_verifyBVExpr_eq_true"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 119, .m_capacity = 119, .m_length = 118, .m_data = "Tactic `bv_decide` failed: The LRAT certificate could not be verified; evaluating the following term returned `false`:"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__16 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__16_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Reflect"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18_value;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "verifyBVExpr"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__19 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__19_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(77, 161, 28, 104, 237, 118, 82, 71)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7_value),LEAN_SCALAR_PTR_LITERAL(160, 152, 89, 246, 197, 180, 246, 240)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18_value),LEAN_SCALAR_PTR_LITERAL(32, 92, 17, 213, 68, 211, 219, 250)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value_aux_3),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__19_value),LEAN_SCALAR_PTR_LITERAL(98, 197, 94, 16, 136, 54, 174, 95)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(77, 161, 28, 104, 237, 118, 82, 71)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7_value),LEAN_SCALAR_PTR_LITERAL(160, 152, 89, 246, 197, 180, 246, 240)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18_value),LEAN_SCALAR_PTR_LITERAL(32, 92, 17, 213, 68, 211, 219, 250)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value_aux_3),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15_value),LEAN_SCALAR_PTR_LITERAL(39, 247, 82, 233, 7, 29, 35, 28)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24;
static const lean_string_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__25 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__25_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__25_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__26 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__26_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27;
static const lean_closure_object l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__28 = (const lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__28_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Obtaining external proof certificate"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Converting AIG to CNF"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Bitblasting BVLogicalExpr to AIG"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_u8 l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0___boxed(lean_object*);
static const lean_array_object l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___boxed(lean_object*);
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Preparing LRAT reflection term"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6___boxed(lean_object**);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " -> "};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " [label=\""};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "\", shape=box];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__3_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__4_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__5_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "\", shape=doublecircle];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__6_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 21, .m_data = " ∧\",shape=trapezium];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__7_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0;
static lean_once_cell_t l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Digraph AIG {"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7(lean_object*);
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___closed__0 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "SAT solver found a counter example."};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "SAT solver found a proof."};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__3 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__5 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__5_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "aig.gv"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__6 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13___boxed(lean_object**);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9___boxed(lean_object**);
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__0_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__1_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__2 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__2_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Tactic_BVDecide_instHashableBVBit_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__3 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__3_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bv"};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__4 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 174, 49, 251, 64, 24, 251, 1)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 95, 140, 15, 16, 100, 236, 219)}};
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__4_value),LEAN_SCALAR_PTR_LITERAL(139, 41, 106, 94, 234, 34, 111, 146)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5_value;
static lean_once_cell_t l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "AIG has "};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7_value;
static const lean_string_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " nodes."};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___boxed, .m_arity = 14, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__9 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(lean_object* v_opts_1_, lean_object* v_opt_2_){
_start:
{
lean_object* v_name_3_; lean_object* v_defValue_4_; lean_object* v_map_5_; lean_object* v___x_6_; 
v_name_3_ = lean_ctor_get(v_opt_2_, 0);
v_defValue_4_ = lean_ctor_get(v_opt_2_, 1);
v_map_5_ = lean_ctor_get(v_opts_1_, 0);
v___x_6_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_5_, v_name_3_);
if (lean_obj_tag(v___x_6_) == 0)
{
lean_inc(v_defValue_4_);
return v_defValue_4_;
}
else
{
lean_object* v_val_7_; 
v_val_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc(v_val_7_);
lean_dec_ref_known(v___x_6_, 1);
if (lean_obj_tag(v_val_7_) == 3)
{
lean_object* v_v_8_; 
v_v_8_ = lean_ctor_get(v_val_7_, 0);
lean_inc(v_v_8_);
lean_dec_ref_known(v_val_7_, 1);
return v_v_8_;
}
else
{
lean_dec(v_val_7_);
lean_inc(v_defValue_4_);
return v_defValue_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0___boxed(lean_object* v_opts_9_, lean_object* v_opt_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_9_, v_opt_10_);
lean_dec_ref(v_opt_10_);
lean_dec_ref(v_opts_9_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1(lean_object* v_o_15_, lean_object* v_k_16_, uint8_t v_v_17_){
_start:
{
lean_object* v_map_18_; uint8_t v_hasTrace_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_33_; 
v_map_18_ = lean_ctor_get(v_o_15_, 0);
v_hasTrace_19_ = lean_ctor_get_uint8(v_o_15_, sizeof(void*)*1);
v_isSharedCheck_33_ = !lean_is_exclusive(v_o_15_);
if (v_isSharedCheck_33_ == 0)
{
v___x_21_ = v_o_15_;
v_isShared_22_ = v_isSharedCheck_33_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_map_18_);
lean_dec(v_o_15_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_33_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_23_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_23_, 0, v_v_17_);
lean_inc(v_k_16_);
v___x_24_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_16_, v___x_23_, v_map_18_);
if (v_hasTrace_19_ == 0)
{
lean_object* v___x_25_; uint8_t v___x_26_; lean_object* v___x_28_; 
v___x_25_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
v___x_26_ = l_Lean_Name_isPrefixOf(v___x_25_, v_k_16_);
lean_dec(v_k_16_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 0, v___x_24_);
v___x_28_ = v___x_21_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v___x_24_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
lean_ctor_set_uint8(v___x_28_, sizeof(void*)*1, v___x_26_);
return v___x_28_;
}
}
else
{
lean_object* v___x_31_; 
lean_dec(v_k_16_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 0, v___x_24_);
v___x_31_ = v___x_21_;
goto v_reusejp_30_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v___x_24_);
lean_ctor_set_uint8(v_reuseFailAlloc_32_, sizeof(void*)*1, v_hasTrace_19_);
v___x_31_ = v_reuseFailAlloc_32_;
goto v_reusejp_30_;
}
v_reusejp_30_:
{
return v___x_31_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___boxed(lean_object* v_o_34_, lean_object* v_k_35_, lean_object* v_v_36_){
_start:
{
uint8_t v_v_boxed_37_; lean_object* v_res_38_; 
v_v_boxed_37_ = lean_unbox(v_v_36_);
v_res_38_ = l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1(v_o_34_, v_k_35_, v_v_boxed_37_);
return v_res_38_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0(void){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_39_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1(void){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__0);
v___x_41_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_41_, 0, v___x_40_);
return v___x_41_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__1);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(lean_object* v_name_49_, lean_object* v_value_50_, lean_object* v_type_51_, lean_object* v_a_52_, lean_object* v_a_53_){
_start:
{
lean_object* v_toCold_55_; lean_object* v_currRecDepth_56_; lean_object* v_ref_57_; uint8_t v_suppressElabErrors_58_; uint8_t v_checkDeprecated_59_; uint8_t v_isRecordingDeps_60_; lean_object* v_fileName_61_; lean_object* v_fileMap_62_; lean_object* v_options_63_; lean_object* v_currNamespace_64_; lean_object* v_openDecls_65_; lean_object* v_initHeartbeats_66_; lean_object* v_maxHeartbeats_67_; lean_object* v_quotContext_68_; lean_object* v_currMacroScope_69_; lean_object* v_cancelTk_x3f_70_; lean_object* v_inheritedTraceOptions_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; uint8_t v___x_79_; uint8_t v___x_80_; uint16_t v___y_82_; lean_object* v___y_83_; lean_object* v_fileName_84_; lean_object* v_fileMap_85_; lean_object* v_currNamespace_86_; lean_object* v_openDecls_87_; lean_object* v_initHeartbeats_88_; lean_object* v_maxHeartbeats_89_; lean_object* v_quotContext_90_; lean_object* v_currMacroScope_91_; lean_object* v_cancelTk_x3f_92_; lean_object* v_inheritedTraceOptions_93_; lean_object* v_currRecDepth_94_; lean_object* v_ref_95_; uint8_t v_suppressElabErrors_96_; uint8_t v_checkDeprecated_97_; uint8_t v_isRecordingDeps_98_; lean_object* v___y_99_; uint16_t v___y_106_; lean_object* v___y_107_; uint8_t v___y_108_; lean_object* v___y_131_; 
v_toCold_55_ = lean_ctor_get(v_a_52_, 0);
v_currRecDepth_56_ = lean_ctor_get(v_a_52_, 1);
v_ref_57_ = lean_ctor_get(v_a_52_, 2);
v_suppressElabErrors_58_ = lean_ctor_get_uint8(v_a_52_, sizeof(void*)*3 + 2);
v_checkDeprecated_59_ = lean_ctor_get_uint8(v_a_52_, sizeof(void*)*3 + 3);
v_isRecordingDeps_60_ = lean_ctor_get_uint8(v_a_52_, sizeof(void*)*3 + 4);
v_fileName_61_ = lean_ctor_get(v_toCold_55_, 0);
v_fileMap_62_ = lean_ctor_get(v_toCold_55_, 1);
v_options_63_ = lean_ctor_get(v_toCold_55_, 2);
v_currNamespace_64_ = lean_ctor_get(v_toCold_55_, 4);
v_openDecls_65_ = lean_ctor_get(v_toCold_55_, 5);
v_initHeartbeats_66_ = lean_ctor_get(v_toCold_55_, 6);
v_maxHeartbeats_67_ = lean_ctor_get(v_toCold_55_, 7);
v_quotContext_68_ = lean_ctor_get(v_toCold_55_, 8);
v_currMacroScope_69_ = lean_ctor_get(v_toCold_55_, 9);
v_cancelTk_x3f_70_ = lean_ctor_get(v_toCold_55_, 10);
v_inheritedTraceOptions_71_ = lean_ctor_get(v_toCold_55_, 11);
v___x_72_ = lean_box(0);
lean_inc(v_name_49_);
v___x_73_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_73_, 0, v_name_49_);
lean_ctor_set(v___x_73_, 1, v___x_72_);
lean_ctor_set(v___x_73_, 2, v_type_51_);
v___x_74_ = lean_box(1);
v___x_75_ = 1;
v___x_76_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_76_, 0, v_name_49_);
lean_ctor_set(v___x_76_, 1, v___x_72_);
v___x_77_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_77_, 0, v___x_73_);
lean_ctor_set(v___x_77_, 1, v_value_50_);
lean_ctor_set(v___x_77_, 2, v___x_74_);
lean_ctor_set(v___x_77_, 3, v___x_76_);
lean_ctor_set_uint8(v___x_77_, sizeof(void*)*4, v___x_75_);
v___x_78_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
v___x_79_ = 1;
v___x_80_ = 0;
if (v_isRecordingDeps_60_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_140_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__5));
lean_inc_ref(v_options_63_);
v___x_141_ = l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1(v_options_63_, v___x_140_, v_isRecordingDeps_60_);
v___y_131_ = v___x_141_;
goto v___jp_130_;
}
else
{
lean_object* v___x_142_; 
lean_inc_ref(v_options_63_);
v___x_142_ = l_Lean_Core_instMonadWithOptionsCoreM_reportViolation(v_options_63_);
v___y_131_ = v___x_142_;
goto v___jp_130_;
}
v___jp_81_:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_100_ = l_Lean_maxRecDepth;
v___x_101_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v___y_83_, v___x_100_);
v___x_102_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_102_, 0, v_fileName_84_);
lean_ctor_set(v___x_102_, 1, v_fileMap_85_);
lean_ctor_set(v___x_102_, 2, v___y_83_);
lean_ctor_set(v___x_102_, 3, v___x_101_);
lean_ctor_set(v___x_102_, 4, v_currNamespace_86_);
lean_ctor_set(v___x_102_, 5, v_openDecls_87_);
lean_ctor_set(v___x_102_, 6, v_initHeartbeats_88_);
lean_ctor_set(v___x_102_, 7, v_maxHeartbeats_89_);
lean_ctor_set(v___x_102_, 8, v_quotContext_90_);
lean_ctor_set(v___x_102_, 9, v_currMacroScope_91_);
lean_ctor_set(v___x_102_, 10, v_cancelTk_x3f_92_);
lean_ctor_set(v___x_102_, 11, v_inheritedTraceOptions_93_);
lean_inc(v_ref_95_);
lean_inc(v_currRecDepth_94_);
v___x_103_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_103_, 0, v___x_102_);
lean_ctor_set(v___x_103_, 1, v_currRecDepth_94_);
lean_ctor_set(v___x_103_, 2, v_ref_95_);
lean_ctor_set_uint16(v___x_103_, sizeof(void*)*3, v___y_82_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*3 + 2, v_suppressElabErrors_96_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*3 + 3, v_checkDeprecated_97_);
lean_ctor_set_uint8(v___x_103_, sizeof(void*)*3 + 4, v_isRecordingDeps_98_);
v___x_104_ = l_Lean_addAndCompile(v___x_78_, v___x_79_, v___x_80_, v___x_103_, v___y_99_);
lean_dec_ref_known(v___x_103_, 3);
return v___x_104_;
}
v___jp_105_:
{
lean_object* v___x_109_; lean_object* v_env_110_; lean_object* v_nextMacroScope_111_; lean_object* v_ngen_112_; lean_object* v_auxDeclNGen_113_; lean_object* v_traceState_114_; lean_object* v_recordedDeps_115_; lean_object* v_messages_116_; lean_object* v_infoState_117_; lean_object* v_snapshotTasks_118_; lean_object* v___x_120_; uint8_t v_isShared_121_; uint8_t v_isSharedCheck_128_; 
v___x_109_ = lean_st_ref_take(v_a_53_);
v_env_110_ = lean_ctor_get(v___x_109_, 0);
v_nextMacroScope_111_ = lean_ctor_get(v___x_109_, 1);
v_ngen_112_ = lean_ctor_get(v___x_109_, 2);
v_auxDeclNGen_113_ = lean_ctor_get(v___x_109_, 3);
v_traceState_114_ = lean_ctor_get(v___x_109_, 4);
v_recordedDeps_115_ = lean_ctor_get(v___x_109_, 6);
v_messages_116_ = lean_ctor_get(v___x_109_, 7);
v_infoState_117_ = lean_ctor_get(v___x_109_, 8);
v_snapshotTasks_118_ = lean_ctor_get(v___x_109_, 9);
v_isSharedCheck_128_ = !lean_is_exclusive(v___x_109_);
if (v_isSharedCheck_128_ == 0)
{
lean_object* v_unused_129_; 
v_unused_129_ = lean_ctor_get(v___x_109_, 5);
lean_dec(v_unused_129_);
v___x_120_ = v___x_109_;
v_isShared_121_ = v_isSharedCheck_128_;
goto v_resetjp_119_;
}
else
{
lean_inc(v_snapshotTasks_118_);
lean_inc(v_infoState_117_);
lean_inc(v_messages_116_);
lean_inc(v_recordedDeps_115_);
lean_inc(v_traceState_114_);
lean_inc(v_auxDeclNGen_113_);
lean_inc(v_ngen_112_);
lean_inc(v_nextMacroScope_111_);
lean_inc(v_env_110_);
lean_dec(v___x_109_);
v___x_120_ = lean_box(0);
v_isShared_121_ = v_isSharedCheck_128_;
goto v_resetjp_119_;
}
v_resetjp_119_:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_125_; 
v___x_122_ = l_Lean_Kernel_enableDiag(v_env_110_, v___y_108_);
v___x_123_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___closed__2);
if (v_isShared_121_ == 0)
{
lean_ctor_set(v___x_120_, 5, v___x_123_);
lean_ctor_set(v___x_120_, 0, v___x_122_);
v___x_125_ = v___x_120_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_122_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_nextMacroScope_111_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_ngen_112_);
lean_ctor_set(v_reuseFailAlloc_127_, 3, v_auxDeclNGen_113_);
lean_ctor_set(v_reuseFailAlloc_127_, 4, v_traceState_114_);
lean_ctor_set(v_reuseFailAlloc_127_, 5, v___x_123_);
lean_ctor_set(v_reuseFailAlloc_127_, 6, v_recordedDeps_115_);
lean_ctor_set(v_reuseFailAlloc_127_, 7, v_messages_116_);
lean_ctor_set(v_reuseFailAlloc_127_, 8, v_infoState_117_);
lean_ctor_set(v_reuseFailAlloc_127_, 9, v_snapshotTasks_118_);
v___x_125_ = v_reuseFailAlloc_127_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
lean_object* v___x_126_; 
v___x_126_ = lean_st_ref_put(v_a_53_, v___x_125_);
lean_inc_ref(v_inheritedTraceOptions_71_);
lean_inc(v_cancelTk_x3f_70_);
lean_inc(v_currMacroScope_69_);
lean_inc(v_quotContext_68_);
lean_inc(v_maxHeartbeats_67_);
lean_inc(v_initHeartbeats_66_);
lean_inc(v_openDecls_65_);
lean_inc(v_currNamespace_64_);
lean_inc_ref(v_fileMap_62_);
lean_inc_ref(v_fileName_61_);
v___y_82_ = v___y_106_;
v___y_83_ = v___y_107_;
v_fileName_84_ = v_fileName_61_;
v_fileMap_85_ = v_fileMap_62_;
v_currNamespace_86_ = v_currNamespace_64_;
v_openDecls_87_ = v_openDecls_65_;
v_initHeartbeats_88_ = v_initHeartbeats_66_;
v_maxHeartbeats_89_ = v_maxHeartbeats_67_;
v_quotContext_90_ = v_quotContext_68_;
v_currMacroScope_91_ = v_currMacroScope_69_;
v_cancelTk_x3f_92_ = v_cancelTk_x3f_70_;
v_inheritedTraceOptions_93_ = v_inheritedTraceOptions_71_;
v_currRecDepth_94_ = v_currRecDepth_56_;
v_ref_95_ = v_ref_57_;
v_suppressElabErrors_96_ = v_suppressElabErrors_58_;
v_checkDeprecated_97_ = v_checkDeprecated_59_;
v_isRecordingDeps_98_ = v_isRecordingDeps_60_;
v___y_99_ = v_a_53_;
goto v___jp_81_;
}
}
}
v___jp_130_:
{
uint16_t v___x_132_; lean_object* v___x_133_; lean_object* v_env_134_; uint8_t v___x_135_; uint16_t v___x_136_; uint16_t v___x_137_; uint16_t v___x_138_; uint8_t v___x_139_; 
v___x_132_ = l_Lean_OptionFlags_ofOptions(v___y_131_);
v___x_133_ = lean_st_ref_get(v_a_53_);
v_env_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc_ref(v_env_134_);
lean_dec(v___x_133_);
v___x_135_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_134_);
lean_dec_ref(v_env_134_);
v___x_136_ = 512;
v___x_137_ = lean_uint16_land(v___x_132_, v___x_136_);
v___x_138_ = 0;
v___x_139_ = lean_uint16_dec_eq(v___x_137_, v___x_138_);
if (v___x_139_ == 0)
{
if (v___x_135_ == 0)
{
v___y_106_ = v___x_132_;
v___y_107_ = v___y_131_;
v___y_108_ = v___x_79_;
goto v___jp_105_;
}
else
{
lean_inc_ref(v_inheritedTraceOptions_71_);
lean_inc(v_cancelTk_x3f_70_);
lean_inc(v_currMacroScope_69_);
lean_inc(v_quotContext_68_);
lean_inc(v_maxHeartbeats_67_);
lean_inc(v_initHeartbeats_66_);
lean_inc(v_openDecls_65_);
lean_inc(v_currNamespace_64_);
lean_inc_ref(v_fileMap_62_);
lean_inc_ref(v_fileName_61_);
v___y_82_ = v___x_132_;
v___y_83_ = v___y_131_;
v_fileName_84_ = v_fileName_61_;
v_fileMap_85_ = v_fileMap_62_;
v_currNamespace_86_ = v_currNamespace_64_;
v_openDecls_87_ = v_openDecls_65_;
v_initHeartbeats_88_ = v_initHeartbeats_66_;
v_maxHeartbeats_89_ = v_maxHeartbeats_67_;
v_quotContext_90_ = v_quotContext_68_;
v_currMacroScope_91_ = v_currMacroScope_69_;
v_cancelTk_x3f_92_ = v_cancelTk_x3f_70_;
v_inheritedTraceOptions_93_ = v_inheritedTraceOptions_71_;
v_currRecDepth_94_ = v_currRecDepth_56_;
v_ref_95_ = v_ref_57_;
v_suppressElabErrors_96_ = v_suppressElabErrors_58_;
v_checkDeprecated_97_ = v_checkDeprecated_59_;
v_isRecordingDeps_98_ = v_isRecordingDeps_60_;
v___y_99_ = v_a_53_;
goto v___jp_81_;
}
}
else
{
if (v___x_135_ == 0)
{
lean_inc_ref(v_inheritedTraceOptions_71_);
lean_inc(v_cancelTk_x3f_70_);
lean_inc(v_currMacroScope_69_);
lean_inc(v_quotContext_68_);
lean_inc(v_maxHeartbeats_67_);
lean_inc(v_initHeartbeats_66_);
lean_inc(v_openDecls_65_);
lean_inc(v_currNamespace_64_);
lean_inc_ref(v_fileMap_62_);
lean_inc_ref(v_fileName_61_);
v___y_82_ = v___x_132_;
v___y_83_ = v___y_131_;
v_fileName_84_ = v_fileName_61_;
v_fileMap_85_ = v_fileMap_62_;
v_currNamespace_86_ = v_currNamespace_64_;
v_openDecls_87_ = v_openDecls_65_;
v_initHeartbeats_88_ = v_initHeartbeats_66_;
v_maxHeartbeats_89_ = v_maxHeartbeats_67_;
v_quotContext_90_ = v_quotContext_68_;
v_currMacroScope_91_ = v_currMacroScope_69_;
v_cancelTk_x3f_92_ = v_cancelTk_x3f_70_;
v_inheritedTraceOptions_93_ = v_inheritedTraceOptions_71_;
v_currRecDepth_94_ = v_currRecDepth_56_;
v_ref_95_ = v_ref_57_;
v_suppressElabErrors_96_ = v_suppressElabErrors_58_;
v_checkDeprecated_97_ = v_checkDeprecated_59_;
v_isRecordingDeps_98_ = v_isRecordingDeps_60_;
v___y_99_ = v_a_53_;
goto v___jp_81_;
}
else
{
v___y_106_ = v___x_132_;
v___y_107_ = v___y_131_;
v___y_108_ = v___x_80_;
goto v___jp_105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl___boxed(lean_object* v_name_143_, lean_object* v_value_144_, lean_object* v_type_145_, lean_object* v_a_146_, lean_object* v_a_147_, lean_object* v_a_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_name_143_, v_value_144_, v_type_145_, v_a_146_, v_a_147_);
lean_dec(v_a_147_);
lean_dec_ref(v_a_146_);
return v_res_149_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_150_ = lean_unsigned_to_nat(32u);
v___x_151_ = lean_mk_empty_array_with_capacity(v___x_150_);
v___x_152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
return v___x_152_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1(void){
_start:
{
size_t v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_153_ = ((size_t)5ULL);
v___x_154_ = lean_unsigned_to_nat(0u);
v___x_155_ = lean_unsigned_to_nat(32u);
v___x_156_ = lean_mk_empty_array_with_capacity(v___x_155_);
v___x_157_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__0);
v___x_158_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set(v___x_158_, 1, v___x_156_);
lean_ctor_set(v___x_158_, 2, v___x_154_);
lean_ctor_set(v___x_158_, 3, v___x_154_);
lean_ctor_set_usize(v___x_158_, 4, v___x_153_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(lean_object* v___y_159_){
_start:
{
lean_object* v___x_161_; lean_object* v_traceState_162_; lean_object* v_traces_163_; lean_object* v___x_164_; lean_object* v_traceState_165_; lean_object* v_env_166_; lean_object* v_nextMacroScope_167_; lean_object* v_ngen_168_; lean_object* v_auxDeclNGen_169_; lean_object* v_cache_170_; lean_object* v_recordedDeps_171_; lean_object* v_messages_172_; lean_object* v_infoState_173_; lean_object* v_snapshotTasks_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_193_; 
v___x_161_ = lean_st_ref_get(v___y_159_);
v_traceState_162_ = lean_ctor_get(v___x_161_, 4);
lean_inc_ref(v_traceState_162_);
lean_dec(v___x_161_);
v_traces_163_ = lean_ctor_get(v_traceState_162_, 0);
lean_inc_ref(v_traces_163_);
lean_dec_ref(v_traceState_162_);
v___x_164_ = lean_st_ref_take(v___y_159_);
v_traceState_165_ = lean_ctor_get(v___x_164_, 4);
v_env_166_ = lean_ctor_get(v___x_164_, 0);
v_nextMacroScope_167_ = lean_ctor_get(v___x_164_, 1);
v_ngen_168_ = lean_ctor_get(v___x_164_, 2);
v_auxDeclNGen_169_ = lean_ctor_get(v___x_164_, 3);
v_cache_170_ = lean_ctor_get(v___x_164_, 5);
v_recordedDeps_171_ = lean_ctor_get(v___x_164_, 6);
v_messages_172_ = lean_ctor_get(v___x_164_, 7);
v_infoState_173_ = lean_ctor_get(v___x_164_, 8);
v_snapshotTasks_174_ = lean_ctor_get(v___x_164_, 9);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_164_);
if (v_isSharedCheck_193_ == 0)
{
v___x_176_ = v___x_164_;
v_isShared_177_ = v_isSharedCheck_193_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_snapshotTasks_174_);
lean_inc(v_infoState_173_);
lean_inc(v_messages_172_);
lean_inc(v_recordedDeps_171_);
lean_inc(v_cache_170_);
lean_inc(v_traceState_165_);
lean_inc(v_auxDeclNGen_169_);
lean_inc(v_ngen_168_);
lean_inc(v_nextMacroScope_167_);
lean_inc(v_env_166_);
lean_dec(v___x_164_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_193_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
uint64_t v_tid_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_191_; 
v_tid_178_ = lean_ctor_get_uint64(v_traceState_165_, sizeof(void*)*1);
v_isSharedCheck_191_ = !lean_is_exclusive(v_traceState_165_);
if (v_isSharedCheck_191_ == 0)
{
lean_object* v_unused_192_; 
v_unused_192_ = lean_ctor_get(v_traceState_165_, 0);
lean_dec(v_unused_192_);
v___x_180_ = v_traceState_165_;
v_isShared_181_ = v_isSharedCheck_191_;
goto v_resetjp_179_;
}
else
{
lean_dec(v_traceState_165_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_191_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_182_; lean_object* v___x_184_; 
v___x_182_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1);
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 0, v___x_182_);
v___x_184_ = v___x_180_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_182_);
lean_ctor_set_uint64(v_reuseFailAlloc_190_, sizeof(void*)*1, v_tid_178_);
v___x_184_ = v_reuseFailAlloc_190_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
lean_object* v___x_186_; 
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 4, v___x_184_);
v___x_186_ = v___x_176_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v_env_166_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v_nextMacroScope_167_);
lean_ctor_set(v_reuseFailAlloc_189_, 2, v_ngen_168_);
lean_ctor_set(v_reuseFailAlloc_189_, 3, v_auxDeclNGen_169_);
lean_ctor_set(v_reuseFailAlloc_189_, 4, v___x_184_);
lean_ctor_set(v_reuseFailAlloc_189_, 5, v_cache_170_);
lean_ctor_set(v_reuseFailAlloc_189_, 6, v_recordedDeps_171_);
lean_ctor_set(v_reuseFailAlloc_189_, 7, v_messages_172_);
lean_ctor_set(v_reuseFailAlloc_189_, 8, v_infoState_173_);
lean_ctor_set(v_reuseFailAlloc_189_, 9, v_snapshotTasks_174_);
v___x_186_ = v_reuseFailAlloc_189_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_187_ = lean_st_ref_put(v___y_159_, v___x_186_);
v___x_188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_188_, 0, v_traces_163_);
return v___x_188_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___boxed(lean_object* v___y_194_, lean_object* v___y_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(v___y_194_);
lean_dec(v___y_194_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0(lean_object* v___y_197_, lean_object* v___y_198_, lean_object* v___y_199_, lean_object* v___y_200_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(v___y_200_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___boxed(lean_object* v___y_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0(v___y_203_, v___y_204_, v___y_205_, v___y_206_);
lean_dec(v___y_206_);
lean_dec_ref(v___y_205_);
lean_dec(v___y_204_);
lean_dec_ref(v___y_203_);
return v_res_208_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(lean_object* v_opts_209_, lean_object* v_opt_210_){
_start:
{
lean_object* v_name_211_; lean_object* v_defValue_212_; lean_object* v_map_213_; lean_object* v___x_214_; 
v_name_211_ = lean_ctor_get(v_opt_210_, 0);
v_defValue_212_ = lean_ctor_get(v_opt_210_, 1);
v_map_213_ = lean_ctor_get(v_opts_209_, 0);
v___x_214_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_213_, v_name_211_);
if (lean_obj_tag(v___x_214_) == 0)
{
uint8_t v___x_215_; 
v___x_215_ = lean_unbox(v_defValue_212_);
return v___x_215_;
}
else
{
lean_object* v_val_216_; 
v_val_216_ = lean_ctor_get(v___x_214_, 0);
lean_inc(v_val_216_);
lean_dec_ref_known(v___x_214_, 1);
if (lean_obj_tag(v_val_216_) == 1)
{
uint8_t v_v_217_; 
v_v_217_ = lean_ctor_get_uint8(v_val_216_, 0);
lean_dec_ref_known(v_val_216_, 0);
return v_v_217_;
}
else
{
uint8_t v___x_218_; 
lean_dec(v_val_216_);
v___x_218_ = lean_unbox(v_defValue_212_);
return v___x_218_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1___boxed(lean_object* v_opts_219_, lean_object* v_opt_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_219_, v_opt_220_);
lean_dec_ref(v_opt_220_);
lean_dec_ref(v_opts_219_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2(void){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__1));
v___x_227_ = l_Lean_MessageData_ofFormat(v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0(lean_object* v_x_228_, lean_object* v___y_229_, lean_object* v___y_230_, lean_object* v___y_231_, lean_object* v___y_232_){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___closed__2);
v___x_235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0___boxed(lean_object* v_x_236_, lean_object* v___y_237_, lean_object* v___y_238_, lean_object* v___y_239_, lean_object* v___y_240_, lean_object* v___y_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__0(v_x_236_, v___y_237_, v___y_238_, v___y_239_, v___y_240_);
lean_dec(v___y_240_);
lean_dec_ref(v___y_239_);
lean_dec(v___y_238_);
lean_dec_ref(v___y_237_);
lean_dec_ref(v_x_236_);
return v_res_242_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2(void){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_246_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__1));
v___x_247_ = l_Lean_MessageData_ofFormat(v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1(lean_object* v_x_248_, lean_object* v___y_249_, lean_object* v___y_250_, lean_object* v___y_251_, lean_object* v___y_252_){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___closed__2);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1___boxed(lean_object* v_x_256_, lean_object* v___y_257_, lean_object* v___y_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__1(v_x_256_, v___y_257_, v___y_258_, v___y_259_, v___y_260_);
lean_dec(v___y_260_);
lean_dec_ref(v___y_259_);
lean_dec(v___y_258_);
lean_dec_ref(v___y_257_);
lean_dec_ref(v_x_256_);
return v_res_262_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2(void){
_start:
{
lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_266_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__1));
v___x_267_ = l_Lean_MessageData_ofFormat(v___x_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2(lean_object* v_x_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_){
_start:
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___closed__2);
v___x_275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_275_, 0, v___x_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2___boxed(lean_object* v_x_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___lam__2(v_x_276_, v___y_277_, v___y_278_, v___y_279_, v___y_280_);
lean_dec(v___y_280_);
lean_dec_ref(v___y_279_);
lean_dec(v___y_278_);
lean_dec_ref(v___y_277_);
lean_dec_ref(v_x_276_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(lean_object* v_x_283_){
_start:
{
if (lean_obj_tag(v_x_283_) == 0)
{
lean_object* v_a_285_; lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_292_; 
v_a_285_ = lean_ctor_get(v_x_283_, 0);
v_isSharedCheck_292_ = !lean_is_exclusive(v_x_283_);
if (v_isSharedCheck_292_ == 0)
{
v___x_287_ = v_x_283_;
v_isShared_288_ = v_isSharedCheck_292_;
goto v_resetjp_286_;
}
else
{
lean_inc(v_a_285_);
lean_dec(v_x_283_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_292_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
lean_object* v___x_290_; 
if (v_isShared_288_ == 0)
{
lean_ctor_set_tag(v___x_287_, 1);
v___x_290_ = v___x_287_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v_a_285_);
v___x_290_ = v_reuseFailAlloc_291_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
return v___x_290_;
}
}
}
else
{
lean_object* v_a_293_; lean_object* v___x_295_; uint8_t v_isShared_296_; uint8_t v_isSharedCheck_300_; 
v_a_293_ = lean_ctor_get(v_x_283_, 0);
v_isSharedCheck_300_ = !lean_is_exclusive(v_x_283_);
if (v_isSharedCheck_300_ == 0)
{
v___x_295_ = v_x_283_;
v_isShared_296_ = v_isSharedCheck_300_;
goto v_resetjp_294_;
}
else
{
lean_inc(v_a_293_);
lean_dec(v_x_283_);
v___x_295_ = lean_box(0);
v_isShared_296_ = v_isSharedCheck_300_;
goto v_resetjp_294_;
}
v_resetjp_294_:
{
lean_object* v___x_298_; 
if (v_isShared_296_ == 0)
{
lean_ctor_set_tag(v___x_295_, 0);
v___x_298_ = v___x_295_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v_a_293_);
v___x_298_ = v_reuseFailAlloc_299_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
return v___x_298_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg___boxed(lean_object* v_x_301_, lean_object* v___y_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_x_301_);
return v_res_303_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8(lean_object* v_e_304_){
_start:
{
if (lean_obj_tag(v_e_304_) == 0)
{
uint8_t v___x_305_; 
v___x_305_ = 2;
return v___x_305_;
}
else
{
uint8_t v___x_306_; 
v___x_306_ = 0;
return v___x_306_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8___boxed(lean_object* v_e_307_){
_start:
{
uint8_t v_res_308_; lean_object* v_r_309_; 
v_res_308_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8(v_e_307_);
lean_dec_ref(v_e_307_);
v_r_309_ = lean_box(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(size_t v_sz_310_, size_t v_i_311_, lean_object* v_bs_312_){
_start:
{
uint8_t v___x_313_; 
v___x_313_ = lean_usize_dec_lt(v_i_311_, v_sz_310_);
if (v___x_313_ == 0)
{
return v_bs_312_;
}
else
{
lean_object* v_v_314_; lean_object* v_msg_315_; lean_object* v___x_316_; lean_object* v_bs_x27_317_; size_t v___x_318_; size_t v___x_319_; lean_object* v___x_320_; 
v_v_314_ = lean_array_uget_borrowed(v_bs_312_, v_i_311_);
v_msg_315_ = lean_ctor_get(v_v_314_, 1);
lean_inc_ref(v_msg_315_);
v___x_316_ = lean_unsigned_to_nat(0u);
v_bs_x27_317_ = lean_array_uset(v_bs_312_, v_i_311_, v___x_316_);
v___x_318_ = ((size_t)1ULL);
v___x_319_ = lean_usize_add(v_i_311_, v___x_318_);
v___x_320_ = lean_array_uset(v_bs_x27_317_, v_i_311_, v_msg_315_);
v_i_311_ = v___x_319_;
v_bs_312_ = v___x_320_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3___boxed(lean_object* v_sz_322_, lean_object* v_i_323_, lean_object* v_bs_324_){
_start:
{
size_t v_sz_boxed_325_; size_t v_i_boxed_326_; lean_object* v_res_327_; 
v_sz_boxed_325_ = lean_unbox_usize(v_sz_322_);
lean_dec(v_sz_322_);
v_i_boxed_326_ = lean_unbox_usize(v_i_323_);
lean_dec(v_i_323_);
v_res_327_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(v_sz_boxed_325_, v_i_boxed_326_, v_bs_324_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(lean_object* v_msgData_328_, lean_object* v___y_329_, lean_object* v___y_330_, lean_object* v___y_331_, lean_object* v___y_332_){
_start:
{
lean_object* v___x_334_; lean_object* v_env_335_; uint8_t v___x_336_; lean_object* v_env_337_; lean_object* v___x_338_; lean_object* v_toCold_339_; lean_object* v_mctx_340_; lean_object* v_lctx_341_; lean_object* v_options_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_334_ = lean_st_ref_get(v___y_332_);
v_env_335_ = lean_ctor_get(v___x_334_, 0);
lean_inc_ref(v_env_335_);
lean_dec(v___x_334_);
v___x_336_ = 0;
v_env_337_ = l_Lean_Environment_setRecordingDeps(v_env_335_, v___x_336_);
v___x_338_ = lean_st_ref_get(v___y_330_);
v_toCold_339_ = lean_ctor_get(v___y_331_, 0);
v_mctx_340_ = lean_ctor_get(v___x_338_, 0);
lean_inc_ref(v_mctx_340_);
lean_dec(v___x_338_);
v_lctx_341_ = lean_ctor_get(v___y_329_, 2);
v_options_342_ = lean_ctor_get(v_toCold_339_, 2);
lean_inc_ref(v_options_342_);
lean_inc_ref(v_lctx_341_);
v___x_343_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_343_, 0, v_env_337_);
lean_ctor_set(v___x_343_, 1, v_mctx_340_);
lean_ctor_set(v___x_343_, 2, v_lctx_341_);
lean_ctor_set(v___x_343_, 3, v_options_342_);
v___x_344_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v_msgData_328_);
v___x_345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6___boxed(lean_object* v_msgData_346_, lean_object* v___y_347_, lean_object* v___y_348_, lean_object* v___y_349_, lean_object* v___y_350_, lean_object* v___y_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msgData_346_, v___y_347_, v___y_348_, v___y_349_, v___y_350_);
lean_dec(v___y_350_);
lean_dec_ref(v___y_349_);
lean_dec(v___y_348_);
lean_dec_ref(v___y_347_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2(lean_object* v_oldTraces_353_, lean_object* v_data_354_, lean_object* v_ref_355_, lean_object* v_msg_356_, lean_object* v___y_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_){
_start:
{
lean_object* v_toCold_362_; lean_object* v_currRecDepth_363_; lean_object* v_ref_364_; uint16_t v_optionFlags_365_; uint8_t v_suppressElabErrors_366_; uint8_t v_checkDeprecated_367_; uint8_t v_isRecordingDeps_368_; lean_object* v_ref_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v_traceState_372_; lean_object* v_traces_373_; lean_object* v___x_374_; size_t v_sz_375_; size_t v___x_376_; lean_object* v___x_377_; lean_object* v_msg_378_; lean_object* v___x_379_; lean_object* v_a_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_418_; 
v_toCold_362_ = lean_ctor_get(v___y_359_, 0);
v_currRecDepth_363_ = lean_ctor_get(v___y_359_, 1);
v_ref_364_ = lean_ctor_get(v___y_359_, 2);
v_optionFlags_365_ = lean_ctor_get_uint16(v___y_359_, sizeof(void*)*3);
v_suppressElabErrors_366_ = lean_ctor_get_uint8(v___y_359_, sizeof(void*)*3 + 2);
v_checkDeprecated_367_ = lean_ctor_get_uint8(v___y_359_, sizeof(void*)*3 + 3);
v_isRecordingDeps_368_ = lean_ctor_get_uint8(v___y_359_, sizeof(void*)*3 + 4);
v_ref_369_ = l_Lean_replaceRef(v_ref_355_, v_ref_364_);
lean_inc(v_currRecDepth_363_);
lean_inc_ref(v_toCold_362_);
v___x_370_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_370_, 0, v_toCold_362_);
lean_ctor_set(v___x_370_, 1, v_currRecDepth_363_);
lean_ctor_set(v___x_370_, 2, v_ref_369_);
lean_ctor_set_uint16(v___x_370_, sizeof(void*)*3, v_optionFlags_365_);
lean_ctor_set_uint8(v___x_370_, sizeof(void*)*3 + 2, v_suppressElabErrors_366_);
lean_ctor_set_uint8(v___x_370_, sizeof(void*)*3 + 3, v_checkDeprecated_367_);
lean_ctor_set_uint8(v___x_370_, sizeof(void*)*3 + 4, v_isRecordingDeps_368_);
v___x_371_ = lean_st_ref_get(v___y_360_);
v_traceState_372_ = lean_ctor_get(v___x_371_, 4);
lean_inc_ref(v_traceState_372_);
lean_dec(v___x_371_);
v_traces_373_ = lean_ctor_get(v_traceState_372_, 0);
lean_inc_ref(v_traces_373_);
lean_dec_ref(v_traceState_372_);
v___x_374_ = l_Lean_PersistentArray_toArray___redArg(v_traces_373_);
lean_dec_ref(v_traces_373_);
v_sz_375_ = lean_array_size(v___x_374_);
v___x_376_ = ((size_t)0ULL);
v___x_377_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(v_sz_375_, v___x_376_, v___x_374_);
v_msg_378_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_378_, 0, v_data_354_);
lean_ctor_set(v_msg_378_, 1, v_msg_356_);
lean_ctor_set(v_msg_378_, 2, v___x_377_);
v___x_379_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msg_378_, v___y_357_, v___y_358_, v___x_370_, v___y_360_);
lean_dec_ref_known(v___x_370_, 3);
v_a_380_ = lean_ctor_get(v___x_379_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_379_);
if (v_isSharedCheck_418_ == 0)
{
v___x_382_ = v___x_379_;
v_isShared_383_ = v_isSharedCheck_418_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_a_380_);
lean_dec(v___x_379_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_418_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; lean_object* v_traceState_385_; lean_object* v_env_386_; lean_object* v_nextMacroScope_387_; lean_object* v_ngen_388_; lean_object* v_auxDeclNGen_389_; lean_object* v_cache_390_; lean_object* v_recordedDeps_391_; lean_object* v_messages_392_; lean_object* v_infoState_393_; lean_object* v_snapshotTasks_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_417_; 
v___x_384_ = lean_st_ref_take(v___y_360_);
v_traceState_385_ = lean_ctor_get(v___x_384_, 4);
v_env_386_ = lean_ctor_get(v___x_384_, 0);
v_nextMacroScope_387_ = lean_ctor_get(v___x_384_, 1);
v_ngen_388_ = lean_ctor_get(v___x_384_, 2);
v_auxDeclNGen_389_ = lean_ctor_get(v___x_384_, 3);
v_cache_390_ = lean_ctor_get(v___x_384_, 5);
v_recordedDeps_391_ = lean_ctor_get(v___x_384_, 6);
v_messages_392_ = lean_ctor_get(v___x_384_, 7);
v_infoState_393_ = lean_ctor_get(v___x_384_, 8);
v_snapshotTasks_394_ = lean_ctor_get(v___x_384_, 9);
v_isSharedCheck_417_ = !lean_is_exclusive(v___x_384_);
if (v_isSharedCheck_417_ == 0)
{
v___x_396_ = v___x_384_;
v_isShared_397_ = v_isSharedCheck_417_;
goto v_resetjp_395_;
}
else
{
lean_inc(v_snapshotTasks_394_);
lean_inc(v_infoState_393_);
lean_inc(v_messages_392_);
lean_inc(v_recordedDeps_391_);
lean_inc(v_cache_390_);
lean_inc(v_traceState_385_);
lean_inc(v_auxDeclNGen_389_);
lean_inc(v_ngen_388_);
lean_inc(v_nextMacroScope_387_);
lean_inc(v_env_386_);
lean_dec(v___x_384_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_417_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
uint64_t v_tid_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_415_; 
v_tid_398_ = lean_ctor_get_uint64(v_traceState_385_, sizeof(void*)*1);
v_isSharedCheck_415_ = !lean_is_exclusive(v_traceState_385_);
if (v_isSharedCheck_415_ == 0)
{
lean_object* v_unused_416_; 
v_unused_416_ = lean_ctor_get(v_traceState_385_, 0);
lean_dec(v_unused_416_);
v___x_400_ = v_traceState_385_;
v_isShared_401_ = v_isSharedCheck_415_;
goto v_resetjp_399_;
}
else
{
lean_dec(v_traceState_385_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_415_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_406_; 
v___x_402_ = lean_box(0);
v___x_403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_403_, 0, v_ref_355_);
lean_ctor_set(v___x_403_, 1, v_a_380_);
v___x_404_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_353_, v___x_403_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_404_);
v___x_406_ = v___x_400_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v___x_404_);
lean_ctor_set_uint64(v_reuseFailAlloc_414_, sizeof(void*)*1, v_tid_398_);
v___x_406_ = v_reuseFailAlloc_414_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
lean_object* v___x_408_; 
if (v_isShared_397_ == 0)
{
lean_ctor_set(v___x_396_, 4, v___x_406_);
v___x_408_ = v___x_396_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_env_386_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_nextMacroScope_387_);
lean_ctor_set(v_reuseFailAlloc_413_, 2, v_ngen_388_);
lean_ctor_set(v_reuseFailAlloc_413_, 3, v_auxDeclNGen_389_);
lean_ctor_set(v_reuseFailAlloc_413_, 4, v___x_406_);
lean_ctor_set(v_reuseFailAlloc_413_, 5, v_cache_390_);
lean_ctor_set(v_reuseFailAlloc_413_, 6, v_recordedDeps_391_);
lean_ctor_set(v_reuseFailAlloc_413_, 7, v_messages_392_);
lean_ctor_set(v_reuseFailAlloc_413_, 8, v_infoState_393_);
lean_ctor_set(v_reuseFailAlloc_413_, 9, v_snapshotTasks_394_);
v___x_408_ = v_reuseFailAlloc_413_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
lean_object* v___x_409_; lean_object* v___x_411_; 
v___x_409_ = lean_st_ref_put(v___y_360_, v___x_408_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v___x_402_);
v___x_411_ = v___x_382_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_402_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
return v___x_411_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2___boxed(lean_object* v_oldTraces_419_, lean_object* v_data_420_, lean_object* v_ref_421_, lean_object* v_msg_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2(v_oldTraces_419_, v_data_420_, v_ref_421_, v_msg_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_);
lean_dec(v___y_426_);
lean_dec_ref(v___y_425_);
lean_dec(v___y_424_);
lean_dec_ref(v___y_423_);
return v_res_428_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0(void){
_start:
{
lean_object* v___x_429_; double v___x_430_; 
v___x_429_ = lean_unsigned_to_nat(0u);
v___x_430_ = lean_float_of_nat(v___x_429_);
return v___x_430_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2(void){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_432_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__1));
v___x_433_ = l_Lean_stringToMessageData(v___x_432_);
return v___x_433_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3(void){
_start:
{
lean_object* v___x_434_; double v___x_435_; 
v___x_434_ = lean_unsigned_to_nat(1000u);
v___x_435_ = lean_float_of_nat(v___x_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(lean_object* v_cls_436_, uint8_t v_collapsed_437_, lean_object* v_tag_438_, lean_object* v_opts_439_, uint8_t v_clsEnabled_440_, lean_object* v_oldTraces_441_, lean_object* v_msg_442_, lean_object* v_resStartStop_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_){
_start:
{
lean_object* v_snd_449_; lean_object* v_fst_450_; lean_object* v_fst_451_; lean_object* v_snd_452_; lean_object* v___y_454_; lean_object* v___y_455_; lean_object* v_data_456_; lean_object* v___x_459_; uint8_t v___x_460_; lean_object* v___y_462_; lean_object* v_a_463_; uint8_t v___y_478_; 
v_snd_449_ = lean_ctor_get(v_resStartStop_443_, 1);
lean_inc(v_snd_449_);
v_fst_450_ = lean_ctor_get(v_resStartStop_443_, 0);
lean_inc(v_fst_450_);
lean_dec_ref(v_resStartStop_443_);
v_fst_451_ = lean_ctor_get(v_snd_449_, 0);
lean_inc(v_fst_451_);
v_snd_452_ = lean_ctor_get(v_snd_449_, 1);
lean_inc(v_snd_452_);
lean_dec(v_snd_449_);
v___x_459_ = l_Lean_trace_profiler;
v___x_460_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_439_, v___x_459_);
if (v___x_460_ == 0)
{
v___y_478_ = v___x_460_;
goto v___jp_477_;
}
else
{
double v___y_510_; lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_515_ = l_Lean_trace_profiler_useHeartbeats;
v___x_516_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_439_, v___x_515_);
if (v___x_516_ == 0)
{
lean_object* v___x_517_; lean_object* v___x_518_; double v___x_519_; double v___x_520_; double v___x_521_; 
v___x_517_ = l_Lean_trace_profiler_threshold;
v___x_518_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_439_, v___x_517_);
v___x_519_ = lean_float_of_nat(v___x_518_);
v___x_520_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_521_ = lean_float_div(v___x_519_, v___x_520_);
v___y_510_ = v___x_521_;
goto v___jp_509_;
}
else
{
lean_object* v___x_522_; lean_object* v___x_523_; double v___x_524_; 
v___x_522_ = l_Lean_trace_profiler_threshold;
v___x_523_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_439_, v___x_522_);
v___x_524_ = lean_float_of_nat(v___x_523_);
v___y_510_ = v___x_524_;
goto v___jp_509_;
}
v___jp_509_:
{
double v___x_511_; double v___x_512_; double v___x_513_; uint8_t v___x_514_; 
v___x_511_ = lean_unbox_float(v_snd_452_);
v___x_512_ = lean_unbox_float(v_fst_451_);
v___x_513_ = lean_float_sub(v___x_511_, v___x_512_);
v___x_514_ = lean_float_decLt(v___y_510_, v___x_513_);
v___y_478_ = v___x_514_;
goto v___jp_477_;
}
}
v___jp_453_:
{
lean_object* v___x_457_; 
lean_inc(v___y_455_);
v___x_457_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2(v_oldTraces_441_, v_data_456_, v___y_455_, v___y_454_, v___y_444_, v___y_445_, v___y_446_, v___y_447_);
if (lean_obj_tag(v___x_457_) == 0)
{
lean_object* v___x_458_; 
lean_dec_ref_known(v___x_457_, 1);
v___x_458_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_fst_450_);
return v___x_458_;
}
else
{
lean_dec(v_fst_450_);
return v___x_457_;
}
}
v___jp_461_:
{
uint8_t v_result_464_; lean_object* v___x_465_; lean_object* v___x_466_; double v___x_467_; lean_object* v_data_468_; 
v_result_464_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4_spec__8(v_fst_450_);
v___x_465_ = lean_box(v_result_464_);
v___x_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
v___x_467_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_438_);
lean_inc_ref(v___x_466_);
lean_inc(v_cls_436_);
v_data_468_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_468_, 0, v_cls_436_);
lean_ctor_set(v_data_468_, 1, v___x_466_);
lean_ctor_set(v_data_468_, 2, v_tag_438_);
lean_ctor_set_float(v_data_468_, sizeof(void*)*3, v___x_467_);
lean_ctor_set_float(v_data_468_, sizeof(void*)*3 + 8, v___x_467_);
lean_ctor_set_uint8(v_data_468_, sizeof(void*)*3 + 16, v_collapsed_437_);
if (v___x_460_ == 0)
{
lean_dec_ref_known(v___x_466_, 1);
lean_dec(v_snd_452_);
lean_dec(v_fst_451_);
lean_dec_ref(v_tag_438_);
lean_dec(v_cls_436_);
v___y_454_ = v_a_463_;
v___y_455_ = v___y_462_;
v_data_456_ = v_data_468_;
goto v___jp_453_;
}
else
{
lean_object* v_data_469_; double v___x_470_; double v___x_471_; 
lean_dec_ref_known(v_data_468_, 3);
v_data_469_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_469_, 0, v_cls_436_);
lean_ctor_set(v_data_469_, 1, v___x_466_);
lean_ctor_set(v_data_469_, 2, v_tag_438_);
v___x_470_ = lean_unbox_float(v_fst_451_);
lean_dec(v_fst_451_);
lean_ctor_set_float(v_data_469_, sizeof(void*)*3, v___x_470_);
v___x_471_ = lean_unbox_float(v_snd_452_);
lean_dec(v_snd_452_);
lean_ctor_set_float(v_data_469_, sizeof(void*)*3 + 8, v___x_471_);
lean_ctor_set_uint8(v_data_469_, sizeof(void*)*3 + 16, v_collapsed_437_);
v___y_454_ = v_a_463_;
v___y_455_ = v___y_462_;
v_data_456_ = v_data_469_;
goto v___jp_453_;
}
}
v___jp_472_:
{
lean_object* v_ref_473_; lean_object* v___x_474_; 
v_ref_473_ = lean_ctor_get(v___y_446_, 2);
lean_inc(v___y_447_);
lean_inc_ref(v___y_446_);
lean_inc(v___y_445_);
lean_inc_ref(v___y_444_);
lean_inc(v_fst_450_);
v___x_474_ = lean_apply_6(v_msg_442_, v_fst_450_, v___y_444_, v___y_445_, v___y_446_, v___y_447_, lean_box(0));
if (lean_obj_tag(v___x_474_) == 0)
{
lean_object* v_a_475_; 
v_a_475_ = lean_ctor_get(v___x_474_, 0);
lean_inc(v_a_475_);
lean_dec_ref_known(v___x_474_, 1);
v___y_462_ = v_ref_473_;
v_a_463_ = v_a_475_;
goto v___jp_461_;
}
else
{
lean_object* v___x_476_; 
lean_dec_ref_known(v___x_474_, 1);
v___x_476_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_462_ = v_ref_473_;
v_a_463_ = v___x_476_;
goto v___jp_461_;
}
}
v___jp_477_:
{
if (v_clsEnabled_440_ == 0)
{
if (v___y_478_ == 0)
{
lean_object* v___x_479_; lean_object* v_traceState_480_; lean_object* v_env_481_; lean_object* v_nextMacroScope_482_; lean_object* v_ngen_483_; lean_object* v_auxDeclNGen_484_; lean_object* v_cache_485_; lean_object* v_recordedDeps_486_; lean_object* v_messages_487_; lean_object* v_infoState_488_; lean_object* v_snapshotTasks_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_508_; 
lean_dec(v_snd_452_);
lean_dec(v_fst_451_);
lean_dec_ref(v_msg_442_);
lean_dec_ref(v_tag_438_);
lean_dec(v_cls_436_);
v___x_479_ = lean_st_ref_take(v___y_447_);
v_traceState_480_ = lean_ctor_get(v___x_479_, 4);
v_env_481_ = lean_ctor_get(v___x_479_, 0);
v_nextMacroScope_482_ = lean_ctor_get(v___x_479_, 1);
v_ngen_483_ = lean_ctor_get(v___x_479_, 2);
v_auxDeclNGen_484_ = lean_ctor_get(v___x_479_, 3);
v_cache_485_ = lean_ctor_get(v___x_479_, 5);
v_recordedDeps_486_ = lean_ctor_get(v___x_479_, 6);
v_messages_487_ = lean_ctor_get(v___x_479_, 7);
v_infoState_488_ = lean_ctor_get(v___x_479_, 8);
v_snapshotTasks_489_ = lean_ctor_get(v___x_479_, 9);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_508_ == 0)
{
v___x_491_ = v___x_479_;
v_isShared_492_ = v_isSharedCheck_508_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_snapshotTasks_489_);
lean_inc(v_infoState_488_);
lean_inc(v_messages_487_);
lean_inc(v_recordedDeps_486_);
lean_inc(v_cache_485_);
lean_inc(v_traceState_480_);
lean_inc(v_auxDeclNGen_484_);
lean_inc(v_ngen_483_);
lean_inc(v_nextMacroScope_482_);
lean_inc(v_env_481_);
lean_dec(v___x_479_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_508_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
uint64_t v_tid_493_; lean_object* v_traces_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_507_; 
v_tid_493_ = lean_ctor_get_uint64(v_traceState_480_, sizeof(void*)*1);
v_traces_494_ = lean_ctor_get(v_traceState_480_, 0);
v_isSharedCheck_507_ = !lean_is_exclusive(v_traceState_480_);
if (v_isSharedCheck_507_ == 0)
{
v___x_496_ = v_traceState_480_;
v_isShared_497_ = v_isSharedCheck_507_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_traces_494_);
lean_dec(v_traceState_480_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_507_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_500_; 
v___x_498_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_441_, v_traces_494_);
lean_dec_ref(v_traces_494_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 0, v___x_498_);
v___x_500_ = v___x_496_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_498_);
lean_ctor_set_uint64(v_reuseFailAlloc_506_, sizeof(void*)*1, v_tid_493_);
v___x_500_ = v_reuseFailAlloc_506_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
lean_object* v___x_502_; 
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 4, v___x_500_);
v___x_502_ = v___x_491_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_env_481_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_nextMacroScope_482_);
lean_ctor_set(v_reuseFailAlloc_505_, 2, v_ngen_483_);
lean_ctor_set(v_reuseFailAlloc_505_, 3, v_auxDeclNGen_484_);
lean_ctor_set(v_reuseFailAlloc_505_, 4, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_505_, 5, v_cache_485_);
lean_ctor_set(v_reuseFailAlloc_505_, 6, v_recordedDeps_486_);
lean_ctor_set(v_reuseFailAlloc_505_, 7, v_messages_487_);
lean_ctor_set(v_reuseFailAlloc_505_, 8, v_infoState_488_);
lean_ctor_set(v_reuseFailAlloc_505_, 9, v_snapshotTasks_489_);
v___x_502_ = v_reuseFailAlloc_505_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_503_ = lean_st_ref_put(v___y_447_, v___x_502_);
v___x_504_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_fst_450_);
return v___x_504_;
}
}
}
}
}
else
{
goto v___jp_472_;
}
}
else
{
goto v___jp_472_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___boxed(lean_object* v_cls_525_, lean_object* v_collapsed_526_, lean_object* v_tag_527_, lean_object* v_opts_528_, lean_object* v_clsEnabled_529_, lean_object* v_oldTraces_530_, lean_object* v_msg_531_, lean_object* v_resStartStop_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_){
_start:
{
uint8_t v_collapsed_boxed_538_; uint8_t v_clsEnabled_boxed_539_; lean_object* v_res_540_; 
v_collapsed_boxed_538_ = lean_unbox(v_collapsed_526_);
v_clsEnabled_boxed_539_ = lean_unbox(v_clsEnabled_529_);
v_res_540_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(v_cls_525_, v_collapsed_boxed_538_, v_tag_527_, v_opts_528_, v_clsEnabled_boxed_539_, v_oldTraces_530_, v_msg_531_, v_resStartStop_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_);
lean_dec(v___y_536_);
lean_dec_ref(v___y_535_);
lean_dec(v___y_534_);
lean_dec_ref(v___y_533_);
lean_dec_ref(v_opts_528_);
return v_res_540_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4(lean_object* v_e_541_){
_start:
{
if (lean_obj_tag(v_e_541_) == 0)
{
uint8_t v___x_542_; 
v___x_542_ = 2;
return v___x_542_;
}
else
{
lean_object* v_a_543_; uint8_t v___x_544_; 
v_a_543_ = lean_ctor_get(v_e_541_, 0);
v___x_544_ = l_Lean_Expr_hasSyntheticSorry(v_a_543_);
if (v___x_544_ == 0)
{
uint8_t v___x_545_; 
v___x_545_ = 0;
return v___x_545_;
}
else
{
uint8_t v___x_546_; 
v___x_546_ = 1;
return v___x_546_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4___boxed(lean_object* v_e_547_){
_start:
{
uint8_t v_res_548_; lean_object* v_r_549_; 
v_res_548_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4(v_e_547_);
lean_dec_ref(v_e_547_);
v_r_549_ = lean_box(v_res_548_);
return v_r_549_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2(lean_object* v_cls_550_, uint8_t v_collapsed_551_, lean_object* v_tag_552_, lean_object* v_opts_553_, uint8_t v_clsEnabled_554_, lean_object* v_oldTraces_555_, lean_object* v_msg_556_, lean_object* v_resStartStop_557_, lean_object* v___y_558_, lean_object* v___y_559_, lean_object* v___y_560_, lean_object* v___y_561_){
_start:
{
lean_object* v_snd_563_; lean_object* v_fst_564_; lean_object* v_fst_565_; lean_object* v_snd_566_; lean_object* v___y_568_; lean_object* v___y_569_; lean_object* v_data_570_; lean_object* v___x_581_; uint8_t v___x_582_; lean_object* v___y_584_; lean_object* v_a_585_; uint8_t v___y_600_; 
v_snd_563_ = lean_ctor_get(v_resStartStop_557_, 1);
lean_inc(v_snd_563_);
v_fst_564_ = lean_ctor_get(v_resStartStop_557_, 0);
lean_inc(v_fst_564_);
lean_dec_ref(v_resStartStop_557_);
v_fst_565_ = lean_ctor_get(v_snd_563_, 0);
lean_inc(v_fst_565_);
v_snd_566_ = lean_ctor_get(v_snd_563_, 1);
lean_inc(v_snd_566_);
lean_dec(v_snd_563_);
v___x_581_ = l_Lean_trace_profiler;
v___x_582_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_553_, v___x_581_);
if (v___x_582_ == 0)
{
v___y_600_ = v___x_582_;
goto v___jp_599_;
}
else
{
double v___y_632_; lean_object* v___x_637_; uint8_t v___x_638_; 
v___x_637_ = l_Lean_trace_profiler_useHeartbeats;
v___x_638_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_553_, v___x_637_);
if (v___x_638_ == 0)
{
lean_object* v___x_639_; lean_object* v___x_640_; double v___x_641_; double v___x_642_; double v___x_643_; 
v___x_639_ = l_Lean_trace_profiler_threshold;
v___x_640_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_553_, v___x_639_);
v___x_641_ = lean_float_of_nat(v___x_640_);
v___x_642_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_643_ = lean_float_div(v___x_641_, v___x_642_);
v___y_632_ = v___x_643_;
goto v___jp_631_;
}
else
{
lean_object* v___x_644_; lean_object* v___x_645_; double v___x_646_; 
v___x_644_ = l_Lean_trace_profiler_threshold;
v___x_645_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_553_, v___x_644_);
v___x_646_ = lean_float_of_nat(v___x_645_);
v___y_632_ = v___x_646_;
goto v___jp_631_;
}
v___jp_631_:
{
double v___x_633_; double v___x_634_; double v___x_635_; uint8_t v___x_636_; 
v___x_633_ = lean_unbox_float(v_snd_566_);
v___x_634_ = lean_unbox_float(v_fst_565_);
v___x_635_ = lean_float_sub(v___x_633_, v___x_634_);
v___x_636_ = lean_float_decLt(v___y_632_, v___x_635_);
v___y_600_ = v___x_636_;
goto v___jp_599_;
}
}
v___jp_567_:
{
lean_object* v___x_571_; 
lean_inc(v___y_569_);
v___x_571_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2(v_oldTraces_555_, v_data_570_, v___y_569_, v___y_568_, v___y_558_, v___y_559_, v___y_560_, v___y_561_);
if (lean_obj_tag(v___x_571_) == 0)
{
lean_object* v___x_572_; 
lean_dec_ref_known(v___x_571_, 1);
v___x_572_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_fst_564_);
return v___x_572_;
}
else
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_580_; 
lean_dec(v_fst_564_);
v_a_573_ = lean_ctor_get(v___x_571_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_571_);
if (v_isSharedCheck_580_ == 0)
{
v___x_575_ = v___x_571_;
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_571_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_578_; 
if (v_isShared_576_ == 0)
{
v___x_578_ = v___x_575_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_a_573_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
}
v___jp_583_:
{
uint8_t v_result_586_; lean_object* v___x_587_; lean_object* v___x_588_; double v___x_589_; lean_object* v_data_590_; 
v_result_586_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__4(v_fst_564_);
v___x_587_ = lean_box(v_result_586_);
v___x_588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
v___x_589_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_552_);
lean_inc_ref(v___x_588_);
lean_inc(v_cls_550_);
v_data_590_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_590_, 0, v_cls_550_);
lean_ctor_set(v_data_590_, 1, v___x_588_);
lean_ctor_set(v_data_590_, 2, v_tag_552_);
lean_ctor_set_float(v_data_590_, sizeof(void*)*3, v___x_589_);
lean_ctor_set_float(v_data_590_, sizeof(void*)*3 + 8, v___x_589_);
lean_ctor_set_uint8(v_data_590_, sizeof(void*)*3 + 16, v_collapsed_551_);
if (v___x_582_ == 0)
{
lean_dec_ref_known(v___x_588_, 1);
lean_dec(v_snd_566_);
lean_dec(v_fst_565_);
lean_dec_ref(v_tag_552_);
lean_dec(v_cls_550_);
v___y_568_ = v_a_585_;
v___y_569_ = v___y_584_;
v_data_570_ = v_data_590_;
goto v___jp_567_;
}
else
{
lean_object* v_data_591_; double v___x_592_; double v___x_593_; 
lean_dec_ref_known(v_data_590_, 3);
v_data_591_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_591_, 0, v_cls_550_);
lean_ctor_set(v_data_591_, 1, v___x_588_);
lean_ctor_set(v_data_591_, 2, v_tag_552_);
v___x_592_ = lean_unbox_float(v_fst_565_);
lean_dec(v_fst_565_);
lean_ctor_set_float(v_data_591_, sizeof(void*)*3, v___x_592_);
v___x_593_ = lean_unbox_float(v_snd_566_);
lean_dec(v_snd_566_);
lean_ctor_set_float(v_data_591_, sizeof(void*)*3 + 8, v___x_593_);
lean_ctor_set_uint8(v_data_591_, sizeof(void*)*3 + 16, v_collapsed_551_);
v___y_568_ = v_a_585_;
v___y_569_ = v___y_584_;
v_data_570_ = v_data_591_;
goto v___jp_567_;
}
}
v___jp_594_:
{
lean_object* v_ref_595_; lean_object* v___x_596_; 
v_ref_595_ = lean_ctor_get(v___y_560_, 2);
lean_inc(v___y_561_);
lean_inc_ref(v___y_560_);
lean_inc(v___y_559_);
lean_inc_ref(v___y_558_);
lean_inc(v_fst_564_);
v___x_596_ = lean_apply_6(v_msg_556_, v_fst_564_, v___y_558_, v___y_559_, v___y_560_, v___y_561_, lean_box(0));
if (lean_obj_tag(v___x_596_) == 0)
{
lean_object* v_a_597_; 
v_a_597_ = lean_ctor_get(v___x_596_, 0);
lean_inc(v_a_597_);
lean_dec_ref_known(v___x_596_, 1);
v___y_584_ = v_ref_595_;
v_a_585_ = v_a_597_;
goto v___jp_583_;
}
else
{
lean_object* v___x_598_; 
lean_dec_ref_known(v___x_596_, 1);
v___x_598_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_584_ = v_ref_595_;
v_a_585_ = v___x_598_;
goto v___jp_583_;
}
}
v___jp_599_:
{
if (v_clsEnabled_554_ == 0)
{
if (v___y_600_ == 0)
{
lean_object* v___x_601_; lean_object* v_traceState_602_; lean_object* v_env_603_; lean_object* v_nextMacroScope_604_; lean_object* v_ngen_605_; lean_object* v_auxDeclNGen_606_; lean_object* v_cache_607_; lean_object* v_recordedDeps_608_; lean_object* v_messages_609_; lean_object* v_infoState_610_; lean_object* v_snapshotTasks_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_630_; 
lean_dec(v_snd_566_);
lean_dec(v_fst_565_);
lean_dec_ref(v_msg_556_);
lean_dec_ref(v_tag_552_);
lean_dec(v_cls_550_);
v___x_601_ = lean_st_ref_take(v___y_561_);
v_traceState_602_ = lean_ctor_get(v___x_601_, 4);
v_env_603_ = lean_ctor_get(v___x_601_, 0);
v_nextMacroScope_604_ = lean_ctor_get(v___x_601_, 1);
v_ngen_605_ = lean_ctor_get(v___x_601_, 2);
v_auxDeclNGen_606_ = lean_ctor_get(v___x_601_, 3);
v_cache_607_ = lean_ctor_get(v___x_601_, 5);
v_recordedDeps_608_ = lean_ctor_get(v___x_601_, 6);
v_messages_609_ = lean_ctor_get(v___x_601_, 7);
v_infoState_610_ = lean_ctor_get(v___x_601_, 8);
v_snapshotTasks_611_ = lean_ctor_get(v___x_601_, 9);
v_isSharedCheck_630_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_630_ == 0)
{
v___x_613_ = v___x_601_;
v_isShared_614_ = v_isSharedCheck_630_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_snapshotTasks_611_);
lean_inc(v_infoState_610_);
lean_inc(v_messages_609_);
lean_inc(v_recordedDeps_608_);
lean_inc(v_cache_607_);
lean_inc(v_traceState_602_);
lean_inc(v_auxDeclNGen_606_);
lean_inc(v_ngen_605_);
lean_inc(v_nextMacroScope_604_);
lean_inc(v_env_603_);
lean_dec(v___x_601_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_630_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
uint64_t v_tid_615_; lean_object* v_traces_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_629_; 
v_tid_615_ = lean_ctor_get_uint64(v_traceState_602_, sizeof(void*)*1);
v_traces_616_ = lean_ctor_get(v_traceState_602_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v_traceState_602_);
if (v_isSharedCheck_629_ == 0)
{
v___x_618_ = v_traceState_602_;
v_isShared_619_ = v_isSharedCheck_629_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_traces_616_);
lean_dec(v_traceState_602_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_629_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_620_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_555_, v_traces_616_);
lean_dec_ref(v_traces_616_);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 0, v___x_620_);
v___x_622_ = v___x_618_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_620_);
lean_ctor_set_uint64(v_reuseFailAlloc_628_, sizeof(void*)*1, v_tid_615_);
v___x_622_ = v_reuseFailAlloc_628_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_624_; 
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 4, v___x_622_);
v___x_624_ = v___x_613_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_env_603_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_nextMacroScope_604_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_ngen_605_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v_auxDeclNGen_606_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_627_, 5, v_cache_607_);
lean_ctor_set(v_reuseFailAlloc_627_, 6, v_recordedDeps_608_);
lean_ctor_set(v_reuseFailAlloc_627_, 7, v_messages_609_);
lean_ctor_set(v_reuseFailAlloc_627_, 8, v_infoState_610_);
lean_ctor_set(v_reuseFailAlloc_627_, 9, v_snapshotTasks_611_);
v___x_624_ = v_reuseFailAlloc_627_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_st_ref_put(v___y_561_, v___x_624_);
v___x_626_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_fst_564_);
return v___x_626_;
}
}
}
}
}
else
{
goto v___jp_594_;
}
}
else
{
goto v___jp_594_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2___boxed(lean_object* v_cls_647_, lean_object* v_collapsed_648_, lean_object* v_tag_649_, lean_object* v_opts_650_, lean_object* v_clsEnabled_651_, lean_object* v_oldTraces_652_, lean_object* v_msg_653_, lean_object* v_resStartStop_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_){
_start:
{
uint8_t v_collapsed_boxed_660_; uint8_t v_clsEnabled_boxed_661_; lean_object* v_res_662_; 
v_collapsed_boxed_660_ = lean_unbox(v_collapsed_648_);
v_clsEnabled_boxed_661_ = lean_unbox(v_clsEnabled_651_);
v_res_662_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2(v_cls_647_, v_collapsed_boxed_660_, v_tag_649_, v_opts_650_, v_clsEnabled_boxed_661_, v_oldTraces_652_, v_msg_653_, v_resStartStop_654_, v___y_655_, v___y_656_, v___y_657_, v___y_658_);
lean_dec(v___y_658_);
lean_dec_ref(v___y_657_);
lean_dec(v___y_656_);
lean_dec_ref(v___y_655_);
lean_dec_ref(v_opts_650_);
return v_res_662_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(lean_object* v_msg_663_, lean_object* v___y_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_){
_start:
{
lean_object* v_ref_669_; lean_object* v___x_670_; lean_object* v_a_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_679_; 
v_ref_669_ = lean_ctor_get(v___y_666_, 2);
v___x_670_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msg_663_, v___y_664_, v___y_665_, v___y_666_, v___y_667_);
v_a_671_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_679_ == 0)
{
v___x_673_ = v___x_670_;
v_isShared_674_ = v_isSharedCheck_679_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_a_671_);
lean_dec(v___x_670_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_679_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v___x_675_; lean_object* v___x_677_; 
lean_inc(v_ref_669_);
v___x_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_675_, 0, v_ref_669_);
lean_ctor_set(v___x_675_, 1, v_a_671_);
if (v_isShared_674_ == 0)
{
lean_ctor_set_tag(v___x_673_, 1);
lean_ctor_set(v___x_673_, 0, v___x_675_);
v___x_677_ = v___x_673_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v___x_675_);
v___x_677_ = v_reuseFailAlloc_678_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
return v___x_677_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg___boxed(lean_object* v_msg_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v___y_684_, lean_object* v___y_685_){
_start:
{
lean_object* v_res_686_; 
v_res_686_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v_msg_680_, v___y_681_, v___y_682_, v___y_683_, v___y_684_);
lean_dec(v___y_684_);
lean_dec_ref(v___y_683_);
lean_dec(v___y_682_);
lean_dec_ref(v___y_681_);
return v_res_686_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10(void){
_start:
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_704_ = lean_box(0);
v___x_705_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__9));
v___x_706_ = l_Lean_mkConst(v___x_705_, v___x_704_);
return v___x_706_;
}
}
static double _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12(void){
_start:
{
lean_object* v___x_708_; double v___x_709_; 
v___x_708_ = lean_unsigned_to_nat(1000000000u);
v___x_709_ = lean_float_of_nat(v___x_708_);
return v___x_709_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17(void){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_715_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__16));
v___x_716_ = l_Lean_stringToMessageData(v___x_715_);
return v___x_716_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21(void){
_start:
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_725_ = lean_box(0);
v___x_726_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__20));
v___x_727_ = l_Lean_mkConst(v___x_726_, v___x_725_);
return v___x_727_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23(void){
_start:
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_734_ = lean_box(0);
v___x_735_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__22));
v___x_736_ = l_Lean_mkConst(v___x_735_, v___x_734_);
return v___x_736_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24(void){
_start:
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v___x_737_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3));
v___x_738_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
v___x_739_ = l_Lean_Name_append(v___x_738_, v___x_737_);
return v___x_739_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27(void){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_743_ = lean_box(0);
v___x_744_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__26));
v___x_745_ = l_Lean_mkConst(v___x_744_, v___x_743_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(lean_object* v_cert_747_, lean_object* v_ctx_748_, lean_object* v_reflectionResult_749_, lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_a_752_, lean_object* v_a_753_){
_start:
{
lean_object* v_satExpr_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_1131_; 
v_satExpr_755_ = lean_ctor_get(v_reflectionResult_749_, 0);
v_isSharedCheck_1131_ = !lean_is_exclusive(v_reflectionResult_749_);
if (v_isSharedCheck_1131_ == 0)
{
lean_object* v_unused_1132_; 
v_unused_1132_ = lean_ctor_get(v_reflectionResult_749_, 1);
lean_dec(v_unused_1132_);
v___x_757_ = v_reflectionResult_749_;
v_isShared_758_ = v_isSharedCheck_1131_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_satExpr_755_);
lean_dec(v_reflectionResult_749_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_1131_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v_toCold_759_; lean_object* v_options_760_; lean_object* v_exprDef_761_; lean_object* v_certDef_762_; lean_object* v_expr_763_; lean_object* v_ref_764_; lean_object* v_inheritedTraceOptions_765_; uint8_t v_hasTrace_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___f_769_; lean_object* v___f_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; lean_object* v___x_776_; lean_object* v___y_778_; lean_object* v___y_779_; lean_object* v___y_780_; uint8_t v___y_781_; lean_object* v_a_782_; lean_object* v___y_797_; lean_object* v___y_798_; lean_object* v___y_799_; uint8_t v___y_800_; lean_object* v_a_801_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; uint8_t v___y_807_; lean_object* v_a_808_; lean_object* v___y_811_; lean_object* v___y_812_; lean_object* v___y_813_; uint8_t v___y_814_; lean_object* v_a_815_; lean_object* v___y_825_; lean_object* v___y_826_; lean_object* v___y_827_; uint8_t v___y_828_; lean_object* v_a_829_; lean_object* v___y_832_; lean_object* v___y_833_; lean_object* v___y_834_; uint8_t v___y_835_; lean_object* v_a_836_; lean_object* v___y_839_; lean_object* v___y_840_; lean_object* v___y_841_; uint8_t v___y_842_; lean_object* v___y_843_; lean_object* v___y_844_; lean_object* v___y_845_; lean_object* v___y_892_; lean_object* v___y_963_; uint8_t v___y_964_; lean_object* v___y_965_; lean_object* v___y_966_; lean_object* v_a_967_; lean_object* v___y_980_; lean_object* v___y_981_; uint8_t v___y_982_; lean_object* v___y_983_; lean_object* v_a_984_; lean_object* v___y_994_; uint8_t v___y_995_; lean_object* v___y_996_; lean_object* v___y_997_; lean_object* v___y_1039_; 
v_toCold_759_ = lean_ctor_get(v_a_752_, 0);
v_options_760_ = lean_ctor_get(v_toCold_759_, 2);
v_exprDef_761_ = lean_ctor_get(v_ctx_748_, 0);
lean_inc(v_exprDef_761_);
v_certDef_762_ = lean_ctor_get(v_ctx_748_, 1);
lean_inc(v_certDef_762_);
lean_dec_ref(v_ctx_748_);
v_expr_763_ = lean_ctor_get(v_satExpr_755_, 2);
lean_inc_ref(v_expr_763_);
lean_dec_ref(v_satExpr_755_);
v_ref_764_ = lean_ctor_get(v_a_752_, 2);
v_inheritedTraceOptions_765_ = lean_ctor_get(v_toCold_759_, 11);
v_hasTrace_766_ = lean_ctor_get_uint8(v_options_760_, sizeof(void*)*1);
v___x_767_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1));
v___x_768_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3));
v___f_769_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__4));
v___f_770_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__5));
v___x_771_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__6));
v___x_772_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__7));
v___x_773_ = lean_box(0);
v___x_774_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__10);
v___x_775_ = 1;
v___x_776_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11));
if (v_hasTrace_766_ == 0)
{
lean_object* v___x_1056_; 
lean_inc(v_exprDef_761_);
v___x_1056_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_exprDef_761_, v_expr_763_, v___x_774_, v_a_752_, v_a_753_);
v___y_1039_ = v___x_1056_;
goto v___jp_1038_;
}
else
{
lean_object* v___f_1057_; lean_object* v___x_1058_; uint8_t v___x_1059_; lean_object* v___y_1061_; lean_object* v___y_1062_; lean_object* v_a_1063_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v_a_1078_; 
v___f_1057_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__28));
v___x_1058_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24);
v___x_1059_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_765_, v_options_760_, v___x_1058_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1128_ = l_Lean_trace_profiler;
v___x_1129_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_760_, v___x_1128_);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; 
lean_inc(v_exprDef_761_);
v___x_1130_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_exprDef_761_, v_expr_763_, v___x_774_, v_a_752_, v_a_753_);
v___y_1039_ = v___x_1130_;
goto v___jp_1038_;
}
else
{
goto v___jp_1087_;
}
}
else
{
goto v___jp_1087_;
}
v___jp_1060_:
{
lean_object* v___x_1064_; double v___x_1065_; double v___x_1066_; double v___x_1067_; double v___x_1068_; double v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1064_ = lean_io_mono_nanos_now();
v___x_1065_ = lean_float_of_nat(v___y_1061_);
v___x_1066_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_1067_ = lean_float_div(v___x_1065_, v___x_1066_);
v___x_1068_ = lean_float_of_nat(v___x_1064_);
v___x_1069_ = lean_float_div(v___x_1068_, v___x_1066_);
v___x_1070_ = lean_box_float(v___x_1067_);
v___x_1071_ = lean_box_float(v___x_1069_);
v___x_1072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1070_);
lean_ctor_set(v___x_1072_, 1, v___x_1071_);
v___x_1073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1073_, 0, v_a_1063_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(v___x_768_, v___x_775_, v___x_776_, v_options_760_, v___x_1059_, v___y_1062_, v___f_1057_, v___x_1073_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v___y_1039_ = v___x_1074_;
goto v___jp_1038_;
}
v___jp_1075_:
{
lean_object* v___x_1079_; double v___x_1080_; double v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1079_ = lean_io_get_num_heartbeats();
v___x_1080_ = lean_float_of_nat(v___y_1076_);
v___x_1081_ = lean_float_of_nat(v___x_1079_);
v___x_1082_ = lean_box_float(v___x_1080_);
v___x_1083_ = lean_box_float(v___x_1081_);
v___x_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1082_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
v___x_1085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1085_, 0, v_a_1078_);
lean_ctor_set(v___x_1085_, 1, v___x_1084_);
v___x_1086_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(v___x_768_, v___x_775_, v___x_776_, v_options_760_, v___x_1059_, v___y_1077_, v___f_1057_, v___x_1085_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v___y_1039_ = v___x_1086_;
goto v___jp_1038_;
}
v___jp_1087_:
{
lean_object* v___x_1088_; lean_object* v_a_1089_; lean_object* v___x_1090_; uint8_t v___x_1091_; 
v___x_1088_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(v_a_753_);
v_a_1089_ = lean_ctor_get(v___x_1088_, 0);
lean_inc(v_a_1089_);
lean_dec_ref(v___x_1088_);
v___x_1090_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1091_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_760_, v___x_1090_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_io_mono_nanos_now();
lean_inc(v_exprDef_761_);
v___x_1093_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_exprDef_761_, v_expr_763_, v___x_774_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1101_; 
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1096_ = v___x_1093_;
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_a_1094_);
lean_dec(v___x_1093_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___x_1099_; 
if (v_isShared_1097_ == 0)
{
lean_ctor_set_tag(v___x_1096_, 1);
v___x_1099_ = v___x_1096_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1094_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
v___y_1061_ = v___x_1092_;
v___y_1062_ = v_a_1089_;
v_a_1063_ = v___x_1099_;
goto v___jp_1060_;
}
}
}
else
{
lean_object* v_a_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1109_; 
v_a_1102_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1104_ = v___x_1093_;
v_isShared_1105_ = v_isSharedCheck_1109_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_a_1102_);
lean_dec(v___x_1093_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1109_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___x_1107_; 
if (v_isShared_1105_ == 0)
{
lean_ctor_set_tag(v___x_1104_, 0);
v___x_1107_ = v___x_1104_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_a_1102_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
v___y_1061_ = v___x_1092_;
v___y_1062_ = v_a_1089_;
v_a_1063_ = v___x_1107_;
goto v___jp_1060_;
}
}
}
}
else
{
lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1110_ = lean_io_get_num_heartbeats();
lean_inc(v_exprDef_761_);
v___x_1111_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_exprDef_761_, v_expr_763_, v___x_774_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_object* v_a_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1119_; 
v_a_1112_ = lean_ctor_get(v___x_1111_, 0);
v_isSharedCheck_1119_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1119_ == 0)
{
v___x_1114_ = v___x_1111_;
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_a_1112_);
lean_dec(v___x_1111_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v___x_1117_; 
if (v_isShared_1115_ == 0)
{
lean_ctor_set_tag(v___x_1114_, 1);
v___x_1117_ = v___x_1114_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v_a_1112_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
v___y_1076_ = v___x_1110_;
v___y_1077_ = v_a_1089_;
v_a_1078_ = v___x_1117_;
goto v___jp_1075_;
}
}
}
else
{
lean_object* v_a_1120_; lean_object* v___x_1122_; uint8_t v_isShared_1123_; uint8_t v_isSharedCheck_1127_; 
v_a_1120_ = lean_ctor_get(v___x_1111_, 0);
v_isSharedCheck_1127_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1122_ = v___x_1111_;
v_isShared_1123_ = v_isSharedCheck_1127_;
goto v_resetjp_1121_;
}
else
{
lean_inc(v_a_1120_);
lean_dec(v___x_1111_);
v___x_1122_ = lean_box(0);
v_isShared_1123_ = v_isSharedCheck_1127_;
goto v_resetjp_1121_;
}
v_resetjp_1121_:
{
lean_object* v___x_1125_; 
if (v_isShared_1123_ == 0)
{
lean_ctor_set_tag(v___x_1122_, 0);
v___x_1125_ = v___x_1122_;
goto v_reusejp_1124_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_a_1120_);
v___x_1125_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1124_;
}
v_reusejp_1124_:
{
v___y_1076_ = v___x_1110_;
v___y_1077_ = v_a_1089_;
v_a_1078_ = v___x_1125_;
goto v___jp_1075_;
}
}
}
}
}
}
v___jp_777_:
{
lean_object* v___x_783_; double v___x_784_; double v___x_785_; double v___x_786_; double v___x_787_; double v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_792_; 
v___x_783_ = lean_io_mono_nanos_now();
v___x_784_ = lean_float_of_nat(v___y_780_);
v___x_785_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_786_ = lean_float_div(v___x_784_, v___x_785_);
v___x_787_ = lean_float_of_nat(v___x_783_);
v___x_788_ = lean_float_div(v___x_787_, v___x_785_);
v___x_789_ = lean_box_float(v___x_786_);
v___x_790_ = lean_box_float(v___x_788_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 1, v___x_790_);
lean_ctor_set(v___x_757_, 0, v___x_789_);
v___x_792_ = v___x_757_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_789_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v___x_790_);
v___x_792_ = v_reuseFailAlloc_795_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
lean_object* v___x_793_; lean_object* v___x_794_; 
v___x_793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_793_, 0, v_a_782_);
lean_ctor_set(v___x_793_, 1, v___x_792_);
v___x_794_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2(v___x_768_, v___x_775_, v___x_776_, v___y_779_, v___y_781_, v___y_778_, v___f_770_, v___x_793_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
return v___x_794_;
}
}
v___jp_796_:
{
lean_object* v___x_802_; 
v___x_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_802_, 0, v_a_801_);
v___y_778_ = v___y_797_;
v___y_779_ = v___y_798_;
v___y_780_ = v___y_799_;
v___y_781_ = v___y_800_;
v_a_782_ = v___x_802_;
goto v___jp_777_;
}
v___jp_803_:
{
lean_object* v___x_809_; 
v___x_809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_809_, 0, v_a_808_);
v___y_778_ = v___y_804_;
v___y_779_ = v___y_805_;
v___y_780_ = v___y_806_;
v___y_781_ = v___y_807_;
v_a_782_ = v___x_809_;
goto v___jp_777_;
}
v___jp_810_:
{
lean_object* v___x_816_; double v___x_817_; double v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_816_ = lean_io_get_num_heartbeats();
v___x_817_ = lean_float_of_nat(v___y_813_);
v___x_818_ = lean_float_of_nat(v___x_816_);
v___x_819_ = lean_box_float(v___x_817_);
v___x_820_ = lean_box_float(v___x_818_);
v___x_821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_819_);
lean_ctor_set(v___x_821_, 1, v___x_820_);
v___x_822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_822_, 0, v_a_815_);
lean_ctor_set(v___x_822_, 1, v___x_821_);
v___x_823_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2(v___x_768_, v___x_775_, v___x_776_, v___y_812_, v___y_814_, v___y_811_, v___f_770_, v___x_822_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
return v___x_823_;
}
v___jp_824_:
{
lean_object* v___x_830_; 
v___x_830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_830_, 0, v_a_829_);
v___y_811_ = v___y_825_;
v___y_812_ = v___y_826_;
v___y_813_ = v___y_827_;
v___y_814_ = v___y_828_;
v_a_815_ = v___x_830_;
goto v___jp_810_;
}
v___jp_831_:
{
lean_object* v___x_837_; 
v___x_837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_837_, 0, v_a_836_);
v___y_811_ = v___y_832_;
v___y_812_ = v___y_833_;
v___y_813_ = v___y_834_;
v___y_814_ = v___y_835_;
v_a_815_ = v___x_837_;
goto v___jp_810_;
}
v___jp_838_:
{
lean_object* v___x_846_; lean_object* v_a_847_; lean_object* v___x_849_; uint8_t v_isShared_850_; uint8_t v_isSharedCheck_890_; 
v___x_846_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(v_a_753_);
v_a_847_ = lean_ctor_get(v___x_846_, 0);
v_isSharedCheck_890_ = !lean_is_exclusive(v___x_846_);
if (v_isSharedCheck_890_ == 0)
{
v___x_849_ = v___x_846_;
v_isShared_850_ = v_isSharedCheck_890_;
goto v_resetjp_848_;
}
else
{
lean_inc(v_a_847_);
lean_dec(v___x_846_);
v___x_849_ = lean_box(0);
v_isShared_850_ = v_isSharedCheck_890_;
goto v_resetjp_848_;
}
v_resetjp_848_:
{
lean_object* v___x_851_; uint8_t v___x_852_; 
v___x_851_ = l_Lean_trace_profiler_useHeartbeats;
v___x_852_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_841_, v___x_851_);
if (v___x_852_ == 0)
{
lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_856_; 
v___x_853_ = lean_io_mono_nanos_now();
v___x_854_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14));
lean_inc(v___y_844_);
if (v_isShared_850_ == 0)
{
lean_ctor_set_tag(v___x_849_, 1);
lean_ctor_set(v___x_849_, 0, v___y_844_);
v___x_856_ = v___x_849_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v___y_844_);
v___x_856_ = v_reuseFailAlloc_870_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
lean_object* v___x_857_; 
lean_inc_ref(v___y_845_);
v___x_857_ = l_Lean_Meta_nativeEqTrue(v___x_854_, v___y_845_, v___x_856_, v___x_852_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_857_) == 0)
{
lean_object* v_a_858_; 
v_a_858_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_a_858_);
lean_dec_ref_known(v___x_857_, 1);
if (lean_obj_tag(v_a_858_) == 0)
{
lean_object* v_prf_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
lean_dec_ref(v___y_845_);
v_prf_859_ = lean_ctor_get(v_a_858_, 0);
lean_inc_ref(v_prf_859_);
lean_dec_ref_known(v_a_858_, 1);
v___x_860_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15));
lean_inc_ref(v___y_843_);
v___x_861_ = l_Lean_Name_mkStr5(v___x_771_, v___x_767_, v___x_772_, v___y_843_, v___x_860_);
v___x_862_ = l_Lean_mkConst(v___x_861_, v___x_773_);
v___x_863_ = l_Lean_mkApp3(v___x_862_, v___y_840_, v___y_839_, v_prf_859_);
v___y_804_ = v_a_847_;
v___y_805_ = v___y_841_;
v___y_806_ = v___x_853_;
v___y_807_ = v___y_842_;
v_a_808_ = v___x_863_;
goto v___jp_803_;
}
else
{
lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v_a_868_; 
lean_dec_ref(v___y_840_);
lean_dec_ref(v___y_839_);
v___x_864_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17);
v___x_865_ = l_Lean_indentExpr(v___y_845_);
v___x_866_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_866_, 0, v___x_864_);
lean_ctor_set(v___x_866_, 1, v___x_865_);
v___x_867_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v___x_866_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v_a_868_ = lean_ctor_get(v___x_867_, 0);
lean_inc(v_a_868_);
lean_dec_ref(v___x_867_);
v___y_797_ = v_a_847_;
v___y_798_ = v___y_841_;
v___y_799_ = v___x_853_;
v___y_800_ = v___y_842_;
v_a_801_ = v_a_868_;
goto v___jp_796_;
}
}
else
{
lean_object* v_a_869_; 
lean_dec_ref(v___y_845_);
lean_dec_ref(v___y_840_);
lean_dec_ref(v___y_839_);
v_a_869_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_a_869_);
lean_dec_ref_known(v___x_857_, 1);
v___y_797_ = v_a_847_;
v___y_798_ = v___y_841_;
v___y_799_ = v___x_853_;
v___y_800_ = v___y_842_;
v_a_801_ = v_a_869_;
goto v___jp_796_;
}
}
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_874_; 
lean_del_object(v___x_757_);
v___x_871_ = lean_io_get_num_heartbeats();
v___x_872_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14));
lean_inc(v___y_844_);
if (v_isShared_850_ == 0)
{
lean_ctor_set_tag(v___x_849_, 1);
lean_ctor_set(v___x_849_, 0, v___y_844_);
v___x_874_ = v___x_849_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v___y_844_);
v___x_874_ = v_reuseFailAlloc_889_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
uint8_t v___x_875_; lean_object* v___x_876_; 
v___x_875_ = 0;
lean_inc_ref(v___y_845_);
v___x_876_ = l_Lean_Meta_nativeEqTrue(v___x_872_, v___y_845_, v___x_874_, v___x_875_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_876_) == 0)
{
lean_object* v_a_877_; 
v_a_877_ = lean_ctor_get(v___x_876_, 0);
lean_inc(v_a_877_);
lean_dec_ref_known(v___x_876_, 1);
if (lean_obj_tag(v_a_877_) == 0)
{
lean_object* v_prf_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
lean_dec_ref(v___y_845_);
v_prf_878_ = lean_ctor_get(v_a_877_, 0);
lean_inc_ref(v_prf_878_);
lean_dec_ref_known(v_a_877_, 1);
v___x_879_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__15));
lean_inc_ref(v___y_843_);
v___x_880_ = l_Lean_Name_mkStr5(v___x_771_, v___x_767_, v___x_772_, v___y_843_, v___x_879_);
v___x_881_ = l_Lean_mkConst(v___x_880_, v___x_773_);
v___x_882_ = l_Lean_mkApp3(v___x_881_, v___y_840_, v___y_839_, v_prf_878_);
v___y_832_ = v_a_847_;
v___y_833_ = v___y_841_;
v___y_834_ = v___x_871_;
v___y_835_ = v___y_842_;
v_a_836_ = v___x_882_;
goto v___jp_831_;
}
else
{
lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v_a_887_; 
lean_dec_ref(v___y_840_);
lean_dec_ref(v___y_839_);
v___x_883_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17);
v___x_884_ = l_Lean_indentExpr(v___y_845_);
v___x_885_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_885_, 0, v___x_883_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
v___x_886_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v___x_885_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v_a_887_ = lean_ctor_get(v___x_886_, 0);
lean_inc(v_a_887_);
lean_dec_ref(v___x_886_);
v___y_825_ = v_a_847_;
v___y_826_ = v___y_841_;
v___y_827_ = v___x_871_;
v___y_828_ = v___y_842_;
v_a_829_ = v_a_887_;
goto v___jp_824_;
}
}
else
{
lean_object* v_a_888_; 
lean_dec_ref(v___y_845_);
lean_dec_ref(v___y_840_);
lean_dec_ref(v___y_839_);
v_a_888_ = lean_ctor_get(v___x_876_, 0);
lean_inc(v_a_888_);
lean_dec_ref_known(v___x_876_, 1);
v___y_825_ = v_a_847_;
v___y_826_ = v___y_841_;
v___y_827_ = v___x_871_;
v___y_828_ = v___y_842_;
v_a_829_ = v_a_888_;
goto v___jp_824_;
}
}
}
}
}
v___jp_891_:
{
if (lean_obj_tag(v___y_892_) == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
lean_dec_ref_known(v___y_892_, 1);
v___x_893_ = l_Lean_mkConst(v_exprDef_761_, v___x_773_);
v___x_894_ = l_Lean_mkConst(v_certDef_762_, v___x_773_);
v___x_895_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__18));
v___x_896_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__21);
lean_inc_ref(v___x_894_);
lean_inc_ref(v___x_893_);
v___x_897_ = l_Lean_mkAppB(v___x_896_, v___x_893_, v___x_894_);
if (v_hasTrace_766_ == 0)
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
lean_del_object(v___x_757_);
v___x_898_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14));
lean_inc(v_ref_764_);
v___x_899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_899_, 0, v_ref_764_);
lean_inc_ref(v___x_897_);
v___x_900_ = l_Lean_Meta_nativeEqTrue(v___x_898_, v___x_897_, v___x_899_, v_hasTrace_766_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_915_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_915_ == 0)
{
v___x_903_ = v___x_900_;
v_isShared_904_ = v_isSharedCheck_915_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_a_901_);
lean_dec(v___x_900_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_915_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
if (lean_obj_tag(v_a_901_) == 0)
{
lean_object* v_prf_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_909_; 
lean_dec_ref(v___x_897_);
v_prf_905_ = lean_ctor_get(v_a_901_, 0);
lean_inc_ref(v_prf_905_);
lean_dec_ref_known(v_a_901_, 1);
v___x_906_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23);
v___x_907_ = l_Lean_mkApp3(v___x_906_, v___x_893_, v___x_894_, v_prf_905_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 0, v___x_907_);
v___x_909_ = v___x_903_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v___x_907_);
v___x_909_ = v_reuseFailAlloc_910_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
return v___x_909_;
}
}
else
{
lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
lean_del_object(v___x_903_);
lean_dec_ref(v___x_894_);
lean_dec_ref(v___x_893_);
v___x_911_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17);
v___x_912_ = l_Lean_indentExpr(v___x_897_);
v___x_913_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_913_, 0, v___x_911_);
lean_ctor_set(v___x_913_, 1, v___x_912_);
v___x_914_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v___x_913_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
return v___x_914_;
}
}
}
else
{
lean_object* v_a_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_923_; 
lean_dec_ref(v___x_897_);
lean_dec_ref(v___x_894_);
lean_dec_ref(v___x_893_);
v_a_916_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_923_ == 0)
{
v___x_918_ = v___x_900_;
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_a_916_);
lean_dec(v___x_900_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_921_; 
if (v_isShared_919_ == 0)
{
v___x_921_ = v___x_918_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_916_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
else
{
lean_object* v___x_924_; uint8_t v___x_925_; 
v___x_924_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24);
v___x_925_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_765_, v_options_760_, v___x_924_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_926_ = l_Lean_trace_profiler;
v___x_927_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_760_, v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; 
lean_del_object(v___x_757_);
v___x_928_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__14));
lean_inc(v_ref_764_);
v___x_929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_929_, 0, v_ref_764_);
lean_inc_ref(v___x_897_);
v___x_930_ = l_Lean_Meta_nativeEqTrue(v___x_928_, v___x_897_, v___x_929_, v___x_927_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_930_) == 0)
{
lean_object* v_a_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_945_; 
v_a_931_ = lean_ctor_get(v___x_930_, 0);
v_isSharedCheck_945_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_945_ == 0)
{
v___x_933_ = v___x_930_;
v_isShared_934_ = v_isSharedCheck_945_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_a_931_);
lean_dec(v___x_930_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_945_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
if (lean_obj_tag(v_a_931_) == 0)
{
lean_object* v_prf_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_939_; 
lean_dec_ref(v___x_897_);
v_prf_935_ = lean_ctor_get(v_a_931_, 0);
lean_inc_ref(v_prf_935_);
lean_dec_ref_known(v_a_931_, 1);
v___x_936_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__23);
v___x_937_ = l_Lean_mkApp3(v___x_936_, v___x_893_, v___x_894_, v_prf_935_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 0, v___x_937_);
v___x_939_ = v___x_933_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v___x_937_);
v___x_939_ = v_reuseFailAlloc_940_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
return v___x_939_;
}
}
else
{
lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
lean_del_object(v___x_933_);
lean_dec_ref(v___x_894_);
lean_dec_ref(v___x_893_);
v___x_941_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__17);
v___x_942_ = l_Lean_indentExpr(v___x_897_);
v___x_943_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_941_);
lean_ctor_set(v___x_943_, 1, v___x_942_);
v___x_944_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v___x_943_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
return v___x_944_;
}
}
}
else
{
lean_object* v_a_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_953_; 
lean_dec_ref(v___x_897_);
lean_dec_ref(v___x_894_);
lean_dec_ref(v___x_893_);
v_a_946_ = lean_ctor_get(v___x_930_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_953_ == 0)
{
v___x_948_ = v___x_930_;
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_a_946_);
lean_dec(v___x_930_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_951_; 
if (v_isShared_949_ == 0)
{
v___x_951_ = v___x_948_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_946_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
}
}
else
{
v___y_839_ = v___x_894_;
v___y_840_ = v___x_893_;
v___y_841_ = v_options_760_;
v___y_842_ = v___x_925_;
v___y_843_ = v___x_895_;
v___y_844_ = v_ref_764_;
v___y_845_ = v___x_897_;
goto v___jp_838_;
}
}
else
{
v___y_839_ = v___x_894_;
v___y_840_ = v___x_893_;
v___y_841_ = v_options_760_;
v___y_842_ = v___x_925_;
v___y_843_ = v___x_895_;
v___y_844_ = v_ref_764_;
v___y_845_ = v___x_897_;
goto v___jp_838_;
}
}
}
else
{
lean_object* v_a_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_961_; 
lean_dec(v_certDef_762_);
lean_dec(v_exprDef_761_);
lean_del_object(v___x_757_);
v_a_954_ = lean_ctor_get(v___y_892_, 0);
v_isSharedCheck_961_ = !lean_is_exclusive(v___y_892_);
if (v_isSharedCheck_961_ == 0)
{
v___x_956_ = v___y_892_;
v_isShared_957_ = v_isSharedCheck_961_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_a_954_);
lean_dec(v___y_892_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_961_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_959_; 
if (v_isShared_957_ == 0)
{
v___x_959_ = v___x_956_;
goto v_reusejp_958_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v_a_954_);
v___x_959_ = v_reuseFailAlloc_960_;
goto v_reusejp_958_;
}
v_reusejp_958_:
{
return v___x_959_;
}
}
}
}
v___jp_962_:
{
lean_object* v___x_968_; double v___x_969_; double v___x_970_; double v___x_971_; double v___x_972_; double v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_968_ = lean_io_mono_nanos_now();
v___x_969_ = lean_float_of_nat(v___y_966_);
v___x_970_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_971_ = lean_float_div(v___x_969_, v___x_970_);
v___x_972_ = lean_float_of_nat(v___x_968_);
v___x_973_ = lean_float_div(v___x_972_, v___x_970_);
v___x_974_ = lean_box_float(v___x_971_);
v___x_975_ = lean_box_float(v___x_973_);
v___x_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_974_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_977_, 0, v_a_967_);
lean_ctor_set(v___x_977_, 1, v___x_976_);
v___x_978_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(v___x_768_, v___x_775_, v___x_776_, v___y_963_, v___y_964_, v___y_965_, v___f_769_, v___x_977_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v___y_892_ = v___x_978_;
goto v___jp_891_;
}
v___jp_979_:
{
lean_object* v___x_985_; double v___x_986_; double v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_985_ = lean_io_get_num_heartbeats();
v___x_986_ = lean_float_of_nat(v___y_981_);
v___x_987_ = lean_float_of_nat(v___x_985_);
v___x_988_ = lean_box_float(v___x_986_);
v___x_989_ = lean_box_float(v___x_987_);
v___x_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_990_, 0, v___x_988_);
lean_ctor_set(v___x_990_, 1, v___x_989_);
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v_a_984_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___x_992_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4(v___x_768_, v___x_775_, v___x_776_, v___y_980_, v___y_982_, v___y_983_, v___f_769_, v___x_991_, v_a_750_, v_a_751_, v_a_752_, v_a_753_);
v___y_892_ = v___x_992_;
goto v___jp_891_;
}
v___jp_993_:
{
lean_object* v___x_998_; lean_object* v_a_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; 
v___x_998_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg(v_a_753_);
v_a_999_ = lean_ctor_get(v___x_998_, 0);
lean_inc(v_a_999_);
lean_dec_ref(v___x_998_);
v___x_1000_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1001_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_994_, v___x_1000_);
if (v___x_1001_ == 0)
{
lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1002_ = lean_io_mono_nanos_now();
lean_inc(v_certDef_762_);
v___x_1003_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_certDef_762_, v___y_996_, v___y_997_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_1003_) == 0)
{
lean_object* v_a_1004_; lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1011_; 
v_a_1004_ = lean_ctor_get(v___x_1003_, 0);
v_isSharedCheck_1011_ = !lean_is_exclusive(v___x_1003_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_1006_ = v___x_1003_;
v_isShared_1007_ = v_isSharedCheck_1011_;
goto v_resetjp_1005_;
}
else
{
lean_inc(v_a_1004_);
lean_dec(v___x_1003_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1011_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
lean_object* v___x_1009_; 
if (v_isShared_1007_ == 0)
{
lean_ctor_set_tag(v___x_1006_, 1);
v___x_1009_ = v___x_1006_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v_a_1004_);
v___x_1009_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
v___y_963_ = v___y_994_;
v___y_964_ = v___y_995_;
v___y_965_ = v_a_999_;
v___y_966_ = v___x_1002_;
v_a_967_ = v___x_1009_;
goto v___jp_962_;
}
}
}
else
{
lean_object* v_a_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1019_; 
v_a_1012_ = lean_ctor_get(v___x_1003_, 0);
v_isSharedCheck_1019_ = !lean_is_exclusive(v___x_1003_);
if (v_isSharedCheck_1019_ == 0)
{
v___x_1014_ = v___x_1003_;
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_a_1012_);
lean_dec(v___x_1003_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v___x_1017_; 
if (v_isShared_1015_ == 0)
{
lean_ctor_set_tag(v___x_1014_, 0);
v___x_1017_ = v___x_1014_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v_a_1012_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
v___y_963_ = v___y_994_;
v___y_964_ = v___y_995_;
v___y_965_ = v_a_999_;
v___y_966_ = v___x_1002_;
v_a_967_ = v___x_1017_;
goto v___jp_962_;
}
}
}
}
else
{
lean_object* v___x_1020_; lean_object* v___x_1021_; 
v___x_1020_ = lean_io_get_num_heartbeats();
lean_inc(v_certDef_762_);
v___x_1021_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_certDef_762_, v___y_996_, v___y_997_, v_a_752_, v_a_753_);
if (lean_obj_tag(v___x_1021_) == 0)
{
lean_object* v_a_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1029_; 
v_a_1022_ = lean_ctor_get(v___x_1021_, 0);
v_isSharedCheck_1029_ = !lean_is_exclusive(v___x_1021_);
if (v_isSharedCheck_1029_ == 0)
{
v___x_1024_ = v___x_1021_;
v_isShared_1025_ = v_isSharedCheck_1029_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_a_1022_);
lean_dec(v___x_1021_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1029_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1027_; 
if (v_isShared_1025_ == 0)
{
lean_ctor_set_tag(v___x_1024_, 1);
v___x_1027_ = v___x_1024_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1028_; 
v_reuseFailAlloc_1028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1028_, 0, v_a_1022_);
v___x_1027_ = v_reuseFailAlloc_1028_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
v___y_980_ = v___y_994_;
v___y_981_ = v___x_1020_;
v___y_982_ = v___y_995_;
v___y_983_ = v_a_999_;
v_a_984_ = v___x_1027_;
goto v___jp_979_;
}
}
}
else
{
lean_object* v_a_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1037_; 
v_a_1030_ = lean_ctor_get(v___x_1021_, 0);
v_isSharedCheck_1037_ = !lean_is_exclusive(v___x_1021_);
if (v_isSharedCheck_1037_ == 0)
{
v___x_1032_ = v___x_1021_;
v_isShared_1033_ = v_isSharedCheck_1037_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_a_1030_);
lean_dec(v___x_1021_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1037_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v___x_1035_; 
if (v_isShared_1033_ == 0)
{
lean_ctor_set_tag(v___x_1032_, 0);
v___x_1035_ = v___x_1032_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v_a_1030_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
v___y_980_ = v___y_994_;
v___y_981_ = v___x_1020_;
v___y_982_ = v___y_995_;
v___y_983_ = v_a_999_;
v_a_984_ = v___x_1035_;
goto v___jp_979_;
}
}
}
}
}
v___jp_1038_:
{
if (lean_obj_tag(v___y_1039_) == 0)
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
lean_dec_ref_known(v___y_1039_, 1);
v___x_1040_ = l_Lean_mkStrLit(v_cert_747_);
v___x_1041_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__27);
if (v_hasTrace_766_ == 0)
{
lean_object* v___x_1042_; 
lean_inc(v_certDef_762_);
v___x_1042_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_certDef_762_, v___x_1040_, v___x_1041_, v_a_752_, v_a_753_);
v___y_892_ = v___x_1042_;
goto v___jp_891_;
}
else
{
lean_object* v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24);
v___x_1044_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_765_, v_options_760_, v___x_1043_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = l_Lean_trace_profiler;
v___x_1046_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_760_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1047_; 
lean_inc(v_certDef_762_);
v___x_1047_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl(v_certDef_762_, v___x_1040_, v___x_1041_, v_a_752_, v_a_753_);
v___y_892_ = v___x_1047_;
goto v___jp_891_;
}
else
{
v___y_994_ = v_options_760_;
v___y_995_ = v___x_1044_;
v___y_996_ = v___x_1040_;
v___y_997_ = v___x_1041_;
goto v___jp_993_;
}
}
else
{
v___y_994_ = v_options_760_;
v___y_995_ = v___x_1044_;
v___y_996_ = v___x_1040_;
v___y_997_ = v___x_1041_;
goto v___jp_993_;
}
}
}
else
{
lean_object* v_a_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1055_; 
lean_dec(v_certDef_762_);
lean_dec(v_exprDef_761_);
lean_del_object(v___x_757_);
lean_dec_ref(v_cert_747_);
v_a_1048_ = lean_ctor_get(v___y_1039_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___y_1039_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1050_ = v___y_1039_;
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_a_1048_);
lean_dec(v___y_1039_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1053_; 
if (v_isShared_1051_ == 0)
{
v___x_1053_ = v___x_1050_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_a_1048_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___boxed(lean_object* v_cert_1133_, lean_object* v_ctx_1134_, lean_object* v_reflectionResult_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_, lean_object* v_a_1140_){
_start:
{
lean_object* v_res_1141_; 
v_res_1141_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v_cert_1133_, v_ctx_1134_, v_reflectionResult_1135_, v_a_1136_, v_a_1137_, v_a_1138_, v_a_1139_);
lean_dec(v_a_1139_);
lean_dec_ref(v_a_1138_);
lean_dec(v_a_1137_);
lean_dec_ref(v_a_1136_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3(lean_object* v_00_u03b1_1142_, lean_object* v_x_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___redArg(v_x_1143_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3___boxed(lean_object* v_00_u03b1_1150_, lean_object* v_x_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_){
_start:
{
lean_object* v_res_1157_; 
v_res_1157_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__3(v_00_u03b1_1150_, v_x_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
lean_dec(v___y_1155_);
lean_dec_ref(v___y_1154_);
lean_dec(v___y_1153_);
lean_dec_ref(v___y_1152_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3(lean_object* v_00_u03b1_1158_, lean_object* v_msg_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_){
_start:
{
lean_object* v___x_1165_; 
v___x_1165_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___redArg(v_msg_1159_, v___y_1160_, v___y_1161_, v___y_1162_, v___y_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3___boxed(lean_object* v_00_u03b1_1166_, lean_object* v_msg_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3(v_00_u03b1_1166_, v_msg_1167_, v___y_1168_, v___y_1169_, v___y_1170_, v___y_1171_);
lean_dec(v___y_1171_);
lean_dec_ref(v___y_1170_);
lean_dec(v___y_1169_);
lean_dec_ref(v___y_1168_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(lean_object* v___y_1174_){
_start:
{
lean_object* v___x_1176_; lean_object* v_traceState_1177_; lean_object* v_traces_1178_; lean_object* v___x_1179_; lean_object* v_traceState_1180_; lean_object* v_env_1181_; lean_object* v_nextMacroScope_1182_; lean_object* v_ngen_1183_; lean_object* v_auxDeclNGen_1184_; lean_object* v_cache_1185_; lean_object* v_recordedDeps_1186_; lean_object* v_messages_1187_; lean_object* v_infoState_1188_; lean_object* v_snapshotTasks_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1210_; 
v___x_1176_ = lean_st_ref_get(v___y_1174_);
v_traceState_1177_ = lean_ctor_get(v___x_1176_, 4);
lean_inc_ref(v_traceState_1177_);
lean_dec(v___x_1176_);
v_traces_1178_ = lean_ctor_get(v_traceState_1177_, 0);
lean_inc_ref(v_traces_1178_);
lean_dec_ref(v_traceState_1177_);
v___x_1179_ = lean_st_ref_take(v___y_1174_);
v_traceState_1180_ = lean_ctor_get(v___x_1179_, 4);
v_env_1181_ = lean_ctor_get(v___x_1179_, 0);
v_nextMacroScope_1182_ = lean_ctor_get(v___x_1179_, 1);
v_ngen_1183_ = lean_ctor_get(v___x_1179_, 2);
v_auxDeclNGen_1184_ = lean_ctor_get(v___x_1179_, 3);
v_cache_1185_ = lean_ctor_get(v___x_1179_, 5);
v_recordedDeps_1186_ = lean_ctor_get(v___x_1179_, 6);
v_messages_1187_ = lean_ctor_get(v___x_1179_, 7);
v_infoState_1188_ = lean_ctor_get(v___x_1179_, 8);
v_snapshotTasks_1189_ = lean_ctor_get(v___x_1179_, 9);
v_isSharedCheck_1210_ = !lean_is_exclusive(v___x_1179_);
if (v_isSharedCheck_1210_ == 0)
{
v___x_1191_ = v___x_1179_;
v_isShared_1192_ = v_isSharedCheck_1210_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_snapshotTasks_1189_);
lean_inc(v_infoState_1188_);
lean_inc(v_messages_1187_);
lean_inc(v_recordedDeps_1186_);
lean_inc(v_cache_1185_);
lean_inc(v_traceState_1180_);
lean_inc(v_auxDeclNGen_1184_);
lean_inc(v_ngen_1183_);
lean_inc(v_nextMacroScope_1182_);
lean_inc(v_env_1181_);
lean_dec(v___x_1179_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1210_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
uint64_t v_tid_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1208_; 
v_tid_1193_ = lean_ctor_get_uint64(v_traceState_1180_, sizeof(void*)*1);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_traceState_1180_);
if (v_isSharedCheck_1208_ == 0)
{
lean_object* v_unused_1209_; 
v_unused_1209_ = lean_ctor_get(v_traceState_1180_, 0);
lean_dec(v_unused_1209_);
v___x_1195_ = v_traceState_1180_;
v_isShared_1196_ = v_isSharedCheck_1208_;
goto v_resetjp_1194_;
}
else
{
lean_dec(v_traceState_1180_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1208_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1201_; 
v___x_1197_ = lean_unsigned_to_nat(32u);
v___x_1198_ = lean_mk_empty_array_with_capacity(v___x_1197_);
lean_dec_ref(v___x_1198_);
v___x_1199_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1);
if (v_isShared_1196_ == 0)
{
lean_ctor_set(v___x_1195_, 0, v___x_1199_);
v___x_1201_ = v___x_1195_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v___x_1199_);
lean_ctor_set_uint64(v_reuseFailAlloc_1207_, sizeof(void*)*1, v_tid_1193_);
v___x_1201_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
lean_object* v___x_1203_; 
if (v_isShared_1192_ == 0)
{
lean_ctor_set(v___x_1191_, 4, v___x_1201_);
v___x_1203_ = v___x_1191_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_env_1181_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_nextMacroScope_1182_);
lean_ctor_set(v_reuseFailAlloc_1206_, 2, v_ngen_1183_);
lean_ctor_set(v_reuseFailAlloc_1206_, 3, v_auxDeclNGen_1184_);
lean_ctor_set(v_reuseFailAlloc_1206_, 4, v___x_1201_);
lean_ctor_set(v_reuseFailAlloc_1206_, 5, v_cache_1185_);
lean_ctor_set(v_reuseFailAlloc_1206_, 6, v_recordedDeps_1186_);
lean_ctor_set(v_reuseFailAlloc_1206_, 7, v_messages_1187_);
lean_ctor_set(v_reuseFailAlloc_1206_, 8, v_infoState_1188_);
lean_ctor_set(v_reuseFailAlloc_1206_, 9, v_snapshotTasks_1189_);
v___x_1203_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_st_ref_put(v___y_1174_, v___x_1203_);
v___x_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1205_, 0, v_traces_1178_);
return v___x_1205_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg___boxed(lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
lean_object* v_res_1213_; 
v_res_1213_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_1211_);
lean_dec(v___y_1211_);
return v_res_1213_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4(lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_1225_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___boxed(lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
lean_object* v_res_1241_; 
v_res_1241_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4(v___y_1228_, v___y_1229_, v___y_1230_, v___y_1231_, v___y_1232_, v___y_1233_, v___y_1234_, v___y_1235_, v___y_1236_, v___y_1237_, v___y_1238_, v___y_1239_);
lean_dec(v___y_1239_);
lean_dec_ref(v___y_1238_);
lean_dec(v___y_1237_);
lean_dec_ref(v___y_1236_);
lean_dec(v___y_1235_);
lean_dec_ref(v___y_1234_);
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
lean_dec_ref(v___y_1229_);
lean_dec(v___y_1228_);
return v_res_1241_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__1));
v___x_1246_ = l_Lean_MessageData_ofFormat(v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0(lean_object* v_x_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1261_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___closed__2);
v___x_1262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1261_);
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0___boxed(lean_object* v_x_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
lean_object* v_res_1277_; 
v_res_1277_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__0(v_x_1263_, v___y_1264_, v___y_1265_, v___y_1266_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_);
lean_dec(v___y_1275_);
lean_dec_ref(v___y_1274_);
lean_dec(v___y_1273_);
lean_dec_ref(v___y_1272_);
lean_dec(v___y_1271_);
lean_dec_ref(v___y_1270_);
lean_dec(v___y_1269_);
lean_dec_ref(v___y_1268_);
lean_dec(v___y_1267_);
lean_dec(v___y_1266_);
lean_dec_ref(v___y_1265_);
lean_dec(v___y_1264_);
lean_dec_ref(v_x_1263_);
return v_res_1277_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2(void){
_start:
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1281_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__1));
v___x_1282_ = l_Lean_MessageData_ofFormat(v___x_1281_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1(lean_object* v_x_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___closed__2);
v___x_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1___boxed(lean_object* v_x_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__1(v_x_1299_, v___y_1300_, v___y_1301_, v___y_1302_, v___y_1303_, v___y_1304_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_, v___y_1309_, v___y_1310_, v___y_1311_);
lean_dec(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec(v___y_1309_);
lean_dec_ref(v___y_1308_);
lean_dec(v___y_1307_);
lean_dec_ref(v___y_1306_);
lean_dec(v___y_1305_);
lean_dec_ref(v___y_1304_);
lean_dec(v___y_1303_);
lean_dec(v___y_1302_);
lean_dec_ref(v___y_1301_);
lean_dec(v___y_1300_);
lean_dec_ref(v_x_1299_);
return v_res_1313_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2(void){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__1));
v___x_1318_ = l_Lean_MessageData_ofFormat(v___x_1317_);
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2(lean_object* v_x_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_){
_start:
{
lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1333_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___closed__2);
v___x_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2___boxed(lean_object* v_x_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__2(v_x_1335_, v___y_1336_, v___y_1337_, v___y_1338_, v___y_1339_, v___y_1340_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_, v___y_1345_, v___y_1346_, v___y_1347_);
lean_dec(v___y_1347_);
lean_dec_ref(v___y_1346_);
lean_dec(v___y_1345_);
lean_dec_ref(v___y_1344_);
lean_dec(v___y_1343_);
lean_dec_ref(v___y_1342_);
lean_dec(v___y_1341_);
lean_dec_ref(v___y_1340_);
lean_dec(v___y_1339_);
lean_dec(v___y_1338_);
lean_dec_ref(v___y_1337_);
lean_dec(v___y_1336_);
lean_dec_ref(v_x_1335_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_u8 l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed(lean_object* v_bvExpr_1350_, lean_object* v_x_1351_){
_start:
{
lean_struct_o_o_o_o_u8 v___x_1352_; 
v___x_1352_ = l_Std_Tactic_BVDecide_BVLogicalExpr_bitblast___unboxed(v_bvExpr_1350_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3(lean_object* v_bvExpr_1353_, lean_object* v_x_1354_){
_start:
{
lean_struct_o_o_o_o_u8 v___r_1355_; lean_object* v___f_1356_; lean_object* v___f_1357_; lean_object* v___f_1358_; lean_object* v___y_1359_; lean_object* v___y_1360_; lean_object* v___f_1361_; uint8_t v___f_1362_; lean_object* v___f_1363_; lean_object* v___f_1364_; lean_object* v___f_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; 
v___r_1355_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed(v_bvExpr_1353_, v_x_1354_);
v___f_1356_ = v___r_1355_.f0;
v___f_1357_ = v___r_1355_.f1;
v___f_1358_ = v___r_1355_.f2;
lean_inc_ref(v___f_1358_);
lean_inc(v___f_1357_);
v___y_1359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1359_, 0, v___f_1357_);
lean_ctor_set(v___y_1359_, 1, v___f_1358_);
lean_inc_ref(v___f_1356_);
v___y_1360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1360_, 0, v___f_1356_);
lean_ctor_set(v___y_1360_, 1, v___y_1359_);
v___f_1361_ = v___r_1355_.f3;
v___f_1362_ = v___r_1355_.f4;
v___f_1363_ = v___r_1355_.f0;
lean_dec_ref(v___f_1363_);
v___f_1364_ = v___r_1355_.f1;
lean_dec(v___f_1364_);
v___f_1365_ = v___r_1355_.f2;
lean_dec_ref(v___f_1365_);
v___y_1366_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_1366_, 0, v___f_1361_);
lean_ctor_set_uint8(v___y_1366_, sizeof(void*)*1, v___f_1362_);
v___y_1367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1367_, 0, v___y_1360_);
lean_ctor_set(v___y_1367_, 1, v___y_1366_);
return v___y_1367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed___boxed(lean_object* v_bvExpr_1368_, lean_object* v_x_1369_){
_start:
{
lean_struct_o_o_o_o_u8 v_res_1370_; lean_object* v_r_1371_; 
v_res_1370_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3___unboxed(v_bvExpr_1368_, v_x_1369_);
v_r_1371_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_1371_, 0, v_res_1370_.f0);
lean_ctor_set(v_r_1371_, 1, v_res_1370_.f1);
lean_ctor_set(v_r_1371_, 2, v_res_1370_.f2);
lean_ctor_set(v_r_1371_, 3, v_res_1370_.f3);
lean_ctor_set(v_r_1371_, 4, lean_box(v_res_1370_.f4));
return v_r_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4(lean_object* v___f_1372_, lean_object* v___y_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_){
_start:
{
lean_object* v_ref_1385_; lean_object* v___x_1386_; 
v_ref_1385_ = lean_ctor_get(v___y_1382_, 2);
v___x_1386_ = l_IO_lazyPure___redArg(v___f_1372_);
if (lean_obj_tag(v___x_1386_) == 0)
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1394_; 
v_a_1387_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1394_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1389_ = v___x_1386_;
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_a_1387_);
lean_dec(v___x_1386_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1392_; 
if (v_isShared_1390_ == 0)
{
v___x_1392_ = v___x_1389_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_a_1387_);
v___x_1392_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
return v___x_1392_;
}
}
}
else
{
lean_object* v_a_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1406_; 
v_a_1395_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1406_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1406_ == 0)
{
v___x_1397_ = v___x_1386_;
v_isShared_1398_ = v_isSharedCheck_1406_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_a_1395_);
lean_dec(v___x_1386_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1406_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1404_; 
v___x_1399_ = lean_io_error_to_string(v_a_1395_);
v___x_1400_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
v___x_1401_ = l_Lean_MessageData_ofFormat(v___x_1400_);
lean_inc(v_ref_1385_);
v___x_1402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1402_, 0, v_ref_1385_);
lean_ctor_set(v___x_1402_, 1, v___x_1401_);
if (v_isShared_1398_ == 0)
{
lean_ctor_set(v___x_1397_, 0, v___x_1402_);
v___x_1404_ = v___x_1397_;
goto v_reusejp_1403_;
}
else
{
lean_object* v_reuseFailAlloc_1405_; 
v_reuseFailAlloc_1405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1405_, 0, v___x_1402_);
v___x_1404_ = v_reuseFailAlloc_1405_;
goto v_reusejp_1403_;
}
v_reusejp_1403_:
{
return v___x_1404_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4___boxed(lean_object* v___f_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4(v___f_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_);
lean_dec(v___y_1418_);
lean_dec_ref(v___y_1417_);
lean_dec(v___y_1416_);
lean_dec_ref(v___y_1415_);
lean_dec(v___y_1414_);
lean_dec_ref(v___y_1413_);
lean_dec(v___y_1412_);
lean_dec_ref(v___y_1411_);
lean_dec(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(lean_object* v_x_1421_){
_start:
{
if (lean_obj_tag(v_x_1421_) == 0)
{
lean_object* v_a_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1430_; 
v_a_1423_ = lean_ctor_get(v_x_1421_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v_x_1421_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1425_ = v_x_1421_;
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_a_1423_);
lean_dec(v_x_1421_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1428_; 
if (v_isShared_1426_ == 0)
{
lean_ctor_set_tag(v___x_1425_, 1);
v___x_1428_ = v___x_1425_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_a_1423_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
else
{
lean_object* v_a_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1438_; 
v_a_1431_ = lean_ctor_get(v_x_1421_, 0);
v_isSharedCheck_1438_ = !lean_is_exclusive(v_x_1421_);
if (v_isSharedCheck_1438_ == 0)
{
v___x_1433_ = v_x_1421_;
v_isShared_1434_ = v_isSharedCheck_1438_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_a_1431_);
lean_dec(v_x_1421_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1438_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1436_; 
if (v_isShared_1434_ == 0)
{
lean_ctor_set_tag(v___x_1433_, 0);
v___x_1436_ = v___x_1433_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v_a_1431_);
v___x_1436_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
return v___x_1436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg___boxed(lean_object* v_x_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_x_1439_);
return v_res_1441_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19(lean_object* v_e_1442_){
_start:
{
if (lean_obj_tag(v_e_1442_) == 0)
{
uint8_t v___x_1443_; 
v___x_1443_ = 2;
return v___x_1443_;
}
else
{
uint8_t v___x_1444_; 
v___x_1444_ = 0;
return v___x_1444_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19___boxed(lean_object* v_e_1445_){
_start:
{
uint8_t v_res_1446_; lean_object* v_r_1447_; 
v_res_1446_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19(v_e_1445_);
lean_dec_ref(v_e_1445_);
v_r_1447_ = lean_box(v_res_1446_);
return v_r_1447_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(lean_object* v_oldTraces_1448_, lean_object* v_data_1449_, lean_object* v_ref_1450_, lean_object* v_msg_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_){
_start:
{
lean_object* v_toCold_1457_; lean_object* v_currRecDepth_1458_; lean_object* v_ref_1459_; uint16_t v_optionFlags_1460_; uint8_t v_suppressElabErrors_1461_; uint8_t v_checkDeprecated_1462_; uint8_t v_isRecordingDeps_1463_; lean_object* v_ref_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v_traceState_1467_; lean_object* v_traces_1468_; lean_object* v___x_1469_; size_t v_sz_1470_; size_t v___x_1471_; lean_object* v___x_1472_; lean_object* v_msg_1473_; lean_object* v___x_1474_; lean_object* v_a_1475_; lean_object* v___x_1477_; uint8_t v_isShared_1478_; uint8_t v_isSharedCheck_1513_; 
v_toCold_1457_ = lean_ctor_get(v___y_1454_, 0);
v_currRecDepth_1458_ = lean_ctor_get(v___y_1454_, 1);
v_ref_1459_ = lean_ctor_get(v___y_1454_, 2);
v_optionFlags_1460_ = lean_ctor_get_uint16(v___y_1454_, sizeof(void*)*3);
v_suppressElabErrors_1461_ = lean_ctor_get_uint8(v___y_1454_, sizeof(void*)*3 + 2);
v_checkDeprecated_1462_ = lean_ctor_get_uint8(v___y_1454_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1463_ = lean_ctor_get_uint8(v___y_1454_, sizeof(void*)*3 + 4);
v_ref_1464_ = l_Lean_replaceRef(v_ref_1450_, v_ref_1459_);
lean_inc(v_currRecDepth_1458_);
lean_inc_ref(v_toCold_1457_);
v___x_1465_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1465_, 0, v_toCold_1457_);
lean_ctor_set(v___x_1465_, 1, v_currRecDepth_1458_);
lean_ctor_set(v___x_1465_, 2, v_ref_1464_);
lean_ctor_set_uint16(v___x_1465_, sizeof(void*)*3, v_optionFlags_1460_);
lean_ctor_set_uint8(v___x_1465_, sizeof(void*)*3 + 2, v_suppressElabErrors_1461_);
lean_ctor_set_uint8(v___x_1465_, sizeof(void*)*3 + 3, v_checkDeprecated_1462_);
lean_ctor_set_uint8(v___x_1465_, sizeof(void*)*3 + 4, v_isRecordingDeps_1463_);
v___x_1466_ = lean_st_ref_get(v___y_1455_);
v_traceState_1467_ = lean_ctor_get(v___x_1466_, 4);
lean_inc_ref(v_traceState_1467_);
lean_dec(v___x_1466_);
v_traces_1468_ = lean_ctor_get(v_traceState_1467_, 0);
lean_inc_ref(v_traces_1468_);
lean_dec_ref(v_traceState_1467_);
v___x_1469_ = l_Lean_PersistentArray_toArray___redArg(v_traces_1468_);
lean_dec_ref(v_traces_1468_);
v_sz_1470_ = lean_array_size(v___x_1469_);
v___x_1471_ = ((size_t)0ULL);
v___x_1472_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(v_sz_1470_, v___x_1471_, v___x_1469_);
v_msg_1473_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_1473_, 0, v_data_1449_);
lean_ctor_set(v_msg_1473_, 1, v_msg_1451_);
lean_ctor_set(v_msg_1473_, 2, v___x_1472_);
v___x_1474_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msg_1473_, v___y_1452_, v___y_1453_, v___x_1465_, v___y_1455_);
lean_dec_ref_known(v___x_1465_, 3);
v_a_1475_ = lean_ctor_get(v___x_1474_, 0);
v_isSharedCheck_1513_ = !lean_is_exclusive(v___x_1474_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1477_ = v___x_1474_;
v_isShared_1478_ = v_isSharedCheck_1513_;
goto v_resetjp_1476_;
}
else
{
lean_inc(v_a_1475_);
lean_dec(v___x_1474_);
v___x_1477_ = lean_box(0);
v_isShared_1478_ = v_isSharedCheck_1513_;
goto v_resetjp_1476_;
}
v_resetjp_1476_:
{
lean_object* v___x_1479_; lean_object* v_traceState_1480_; lean_object* v_env_1481_; lean_object* v_nextMacroScope_1482_; lean_object* v_ngen_1483_; lean_object* v_auxDeclNGen_1484_; lean_object* v_cache_1485_; lean_object* v_recordedDeps_1486_; lean_object* v_messages_1487_; lean_object* v_infoState_1488_; lean_object* v_snapshotTasks_1489_; lean_object* v___x_1491_; uint8_t v_isShared_1492_; uint8_t v_isSharedCheck_1512_; 
v___x_1479_ = lean_st_ref_take(v___y_1455_);
v_traceState_1480_ = lean_ctor_get(v___x_1479_, 4);
v_env_1481_ = lean_ctor_get(v___x_1479_, 0);
v_nextMacroScope_1482_ = lean_ctor_get(v___x_1479_, 1);
v_ngen_1483_ = lean_ctor_get(v___x_1479_, 2);
v_auxDeclNGen_1484_ = lean_ctor_get(v___x_1479_, 3);
v_cache_1485_ = lean_ctor_get(v___x_1479_, 5);
v_recordedDeps_1486_ = lean_ctor_get(v___x_1479_, 6);
v_messages_1487_ = lean_ctor_get(v___x_1479_, 7);
v_infoState_1488_ = lean_ctor_get(v___x_1479_, 8);
v_snapshotTasks_1489_ = lean_ctor_get(v___x_1479_, 9);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1479_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1491_ = v___x_1479_;
v_isShared_1492_ = v_isSharedCheck_1512_;
goto v_resetjp_1490_;
}
else
{
lean_inc(v_snapshotTasks_1489_);
lean_inc(v_infoState_1488_);
lean_inc(v_messages_1487_);
lean_inc(v_recordedDeps_1486_);
lean_inc(v_cache_1485_);
lean_inc(v_traceState_1480_);
lean_inc(v_auxDeclNGen_1484_);
lean_inc(v_ngen_1483_);
lean_inc(v_nextMacroScope_1482_);
lean_inc(v_env_1481_);
lean_dec(v___x_1479_);
v___x_1491_ = lean_box(0);
v_isShared_1492_ = v_isSharedCheck_1512_;
goto v_resetjp_1490_;
}
v_resetjp_1490_:
{
uint64_t v_tid_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1510_; 
v_tid_1493_ = lean_ctor_get_uint64(v_traceState_1480_, sizeof(void*)*1);
v_isSharedCheck_1510_ = !lean_is_exclusive(v_traceState_1480_);
if (v_isSharedCheck_1510_ == 0)
{
lean_object* v_unused_1511_; 
v_unused_1511_ = lean_ctor_get(v_traceState_1480_, 0);
lean_dec(v_unused_1511_);
v___x_1495_ = v_traceState_1480_;
v_isShared_1496_ = v_isSharedCheck_1510_;
goto v_resetjp_1494_;
}
else
{
lean_dec(v_traceState_1480_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1510_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1501_; 
v___x_1497_ = lean_box(0);
v___x_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1498_, 0, v_ref_1450_);
lean_ctor_set(v___x_1498_, 1, v_a_1475_);
v___x_1499_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_1448_, v___x_1498_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v___x_1499_);
v___x_1501_ = v___x_1495_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v___x_1499_);
lean_ctor_set_uint64(v_reuseFailAlloc_1509_, sizeof(void*)*1, v_tid_1493_);
v___x_1501_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
lean_object* v___x_1503_; 
if (v_isShared_1492_ == 0)
{
lean_ctor_set(v___x_1491_, 4, v___x_1501_);
v___x_1503_ = v___x_1491_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_env_1481_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v_nextMacroScope_1482_);
lean_ctor_set(v_reuseFailAlloc_1508_, 2, v_ngen_1483_);
lean_ctor_set(v_reuseFailAlloc_1508_, 3, v_auxDeclNGen_1484_);
lean_ctor_set(v_reuseFailAlloc_1508_, 4, v___x_1501_);
lean_ctor_set(v_reuseFailAlloc_1508_, 5, v_cache_1485_);
lean_ctor_set(v_reuseFailAlloc_1508_, 6, v_recordedDeps_1486_);
lean_ctor_set(v_reuseFailAlloc_1508_, 7, v_messages_1487_);
lean_ctor_set(v_reuseFailAlloc_1508_, 8, v_infoState_1488_);
lean_ctor_set(v_reuseFailAlloc_1508_, 9, v_snapshotTasks_1489_);
v___x_1503_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
lean_object* v___x_1504_; lean_object* v___x_1506_; 
v___x_1504_ = lean_st_ref_put(v___y_1455_, v___x_1503_);
if (v_isShared_1478_ == 0)
{
lean_ctor_set(v___x_1477_, 0, v___x_1497_);
v___x_1506_ = v___x_1477_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v___x_1497_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg___boxed(lean_object* v_oldTraces_1514_, lean_object* v_data_1515_, lean_object* v_ref_1516_, lean_object* v_msg_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_1514_, v_data_1515_, v_ref_1516_, v_msg_1517_, v___y_1518_, v___y_1519_, v___y_1520_, v___y_1521_);
lean_dec(v___y_1521_);
lean_dec_ref(v___y_1520_);
lean_dec(v___y_1519_);
lean_dec_ref(v___y_1518_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(lean_object* v_cls_1524_, uint8_t v_collapsed_1525_, lean_object* v_tag_1526_, lean_object* v_opts_1527_, uint8_t v_clsEnabled_1528_, lean_object* v_oldTraces_1529_, lean_object* v_msg_1530_, lean_object* v_resStartStop_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_){
_start:
{
lean_object* v_snd_1545_; lean_object* v_fst_1546_; lean_object* v_fst_1547_; lean_object* v_snd_1548_; lean_object* v___y_1550_; lean_object* v___y_1551_; lean_object* v_data_1552_; lean_object* v___x_1563_; uint8_t v___x_1564_; lean_object* v___y_1566_; lean_object* v_a_1567_; uint8_t v___y_1582_; 
v_snd_1545_ = lean_ctor_get(v_resStartStop_1531_, 1);
lean_inc(v_snd_1545_);
v_fst_1546_ = lean_ctor_get(v_resStartStop_1531_, 0);
lean_inc(v_fst_1546_);
lean_dec_ref(v_resStartStop_1531_);
v_fst_1547_ = lean_ctor_get(v_snd_1545_, 0);
lean_inc(v_fst_1547_);
v_snd_1548_ = lean_ctor_get(v_snd_1545_, 1);
lean_inc(v_snd_1548_);
lean_dec(v_snd_1545_);
v___x_1563_ = l_Lean_trace_profiler;
v___x_1564_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_1527_, v___x_1563_);
if (v___x_1564_ == 0)
{
v___y_1582_ = v___x_1564_;
goto v___jp_1581_;
}
else
{
double v___y_1614_; lean_object* v___x_1619_; uint8_t v___x_1620_; 
v___x_1619_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1620_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_1527_, v___x_1619_);
if (v___x_1620_ == 0)
{
lean_object* v___x_1621_; lean_object* v___x_1622_; double v___x_1623_; double v___x_1624_; double v___x_1625_; 
v___x_1621_ = l_Lean_trace_profiler_threshold;
v___x_1622_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_1527_, v___x_1621_);
v___x_1623_ = lean_float_of_nat(v___x_1622_);
v___x_1624_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_1625_ = lean_float_div(v___x_1623_, v___x_1624_);
v___y_1614_ = v___x_1625_;
goto v___jp_1613_;
}
else
{
lean_object* v___x_1626_; lean_object* v___x_1627_; double v___x_1628_; 
v___x_1626_ = l_Lean_trace_profiler_threshold;
v___x_1627_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_1527_, v___x_1626_);
v___x_1628_ = lean_float_of_nat(v___x_1627_);
v___y_1614_ = v___x_1628_;
goto v___jp_1613_;
}
v___jp_1613_:
{
double v___x_1615_; double v___x_1616_; double v___x_1617_; uint8_t v___x_1618_; 
v___x_1615_ = lean_unbox_float(v_snd_1548_);
v___x_1616_ = lean_unbox_float(v_fst_1547_);
v___x_1617_ = lean_float_sub(v___x_1615_, v___x_1616_);
v___x_1618_ = lean_float_decLt(v___y_1614_, v___x_1617_);
v___y_1582_ = v___x_1618_;
goto v___jp_1581_;
}
}
v___jp_1549_:
{
lean_object* v___x_1553_; 
lean_inc(v___y_1551_);
v___x_1553_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_1529_, v_data_1552_, v___y_1551_, v___y_1550_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v___x_1554_; 
lean_dec_ref_known(v___x_1553_, 1);
v___x_1554_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_1546_);
return v___x_1554_;
}
else
{
lean_object* v_a_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
lean_dec(v_fst_1546_);
v_a_1555_ = lean_ctor_get(v___x_1553_, 0);
v_isSharedCheck_1562_ = !lean_is_exclusive(v___x_1553_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1557_ = v___x_1553_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_a_1555_);
lean_dec(v___x_1553_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_a_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
}
v___jp_1565_:
{
uint8_t v_result_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; double v___x_1571_; lean_object* v_data_1572_; 
v_result_1568_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8_spec__19(v_fst_1546_);
v___x_1569_ = lean_box(v_result_1568_);
v___x_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1570_, 0, v___x_1569_);
v___x_1571_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_1526_);
lean_inc_ref(v___x_1570_);
lean_inc(v_cls_1524_);
v_data_1572_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_1572_, 0, v_cls_1524_);
lean_ctor_set(v_data_1572_, 1, v___x_1570_);
lean_ctor_set(v_data_1572_, 2, v_tag_1526_);
lean_ctor_set_float(v_data_1572_, sizeof(void*)*3, v___x_1571_);
lean_ctor_set_float(v_data_1572_, sizeof(void*)*3 + 8, v___x_1571_);
lean_ctor_set_uint8(v_data_1572_, sizeof(void*)*3 + 16, v_collapsed_1525_);
if (v___x_1564_ == 0)
{
lean_dec_ref_known(v___x_1570_, 1);
lean_dec(v_snd_1548_);
lean_dec(v_fst_1547_);
lean_dec_ref(v_tag_1526_);
lean_dec(v_cls_1524_);
v___y_1550_ = v_a_1567_;
v___y_1551_ = v___y_1566_;
v_data_1552_ = v_data_1572_;
goto v___jp_1549_;
}
else
{
lean_object* v_data_1573_; double v___x_1574_; double v___x_1575_; 
lean_dec_ref_known(v_data_1572_, 3);
v_data_1573_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_1573_, 0, v_cls_1524_);
lean_ctor_set(v_data_1573_, 1, v___x_1570_);
lean_ctor_set(v_data_1573_, 2, v_tag_1526_);
v___x_1574_ = lean_unbox_float(v_fst_1547_);
lean_dec(v_fst_1547_);
lean_ctor_set_float(v_data_1573_, sizeof(void*)*3, v___x_1574_);
v___x_1575_ = lean_unbox_float(v_snd_1548_);
lean_dec(v_snd_1548_);
lean_ctor_set_float(v_data_1573_, sizeof(void*)*3 + 8, v___x_1575_);
lean_ctor_set_uint8(v_data_1573_, sizeof(void*)*3 + 16, v_collapsed_1525_);
v___y_1550_ = v_a_1567_;
v___y_1551_ = v___y_1566_;
v_data_1552_ = v_data_1573_;
goto v___jp_1549_;
}
}
v___jp_1576_:
{
lean_object* v_ref_1577_; lean_object* v___x_1578_; 
v_ref_1577_ = lean_ctor_get(v___y_1542_, 2);
lean_inc(v___y_1543_);
lean_inc_ref(v___y_1542_);
lean_inc(v___y_1541_);
lean_inc_ref(v___y_1540_);
lean_inc(v___y_1539_);
lean_inc_ref(v___y_1538_);
lean_inc(v___y_1537_);
lean_inc_ref(v___y_1536_);
lean_inc(v___y_1535_);
lean_inc(v___y_1534_);
lean_inc_ref(v___y_1533_);
lean_inc(v___y_1532_);
lean_inc(v_fst_1546_);
v___x_1578_ = lean_apply_14(v_msg_1530_, v_fst_1546_, v___y_1532_, v___y_1533_, v___y_1534_, v___y_1535_, v___y_1536_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_, lean_box(0));
if (lean_obj_tag(v___x_1578_) == 0)
{
lean_object* v_a_1579_; 
v_a_1579_ = lean_ctor_get(v___x_1578_, 0);
lean_inc(v_a_1579_);
lean_dec_ref_known(v___x_1578_, 1);
v___y_1566_ = v_ref_1577_;
v_a_1567_ = v_a_1579_;
goto v___jp_1565_;
}
else
{
lean_object* v___x_1580_; 
lean_dec_ref_known(v___x_1578_, 1);
v___x_1580_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_1566_ = v_ref_1577_;
v_a_1567_ = v___x_1580_;
goto v___jp_1565_;
}
}
v___jp_1581_:
{
if (v_clsEnabled_1528_ == 0)
{
if (v___y_1582_ == 0)
{
lean_object* v___x_1583_; lean_object* v_traceState_1584_; lean_object* v_env_1585_; lean_object* v_nextMacroScope_1586_; lean_object* v_ngen_1587_; lean_object* v_auxDeclNGen_1588_; lean_object* v_cache_1589_; lean_object* v_recordedDeps_1590_; lean_object* v_messages_1591_; lean_object* v_infoState_1592_; lean_object* v_snapshotTasks_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1612_; 
lean_dec(v_snd_1548_);
lean_dec(v_fst_1547_);
lean_dec_ref(v_msg_1530_);
lean_dec_ref(v_tag_1526_);
lean_dec(v_cls_1524_);
v___x_1583_ = lean_st_ref_take(v___y_1543_);
v_traceState_1584_ = lean_ctor_get(v___x_1583_, 4);
v_env_1585_ = lean_ctor_get(v___x_1583_, 0);
v_nextMacroScope_1586_ = lean_ctor_get(v___x_1583_, 1);
v_ngen_1587_ = lean_ctor_get(v___x_1583_, 2);
v_auxDeclNGen_1588_ = lean_ctor_get(v___x_1583_, 3);
v_cache_1589_ = lean_ctor_get(v___x_1583_, 5);
v_recordedDeps_1590_ = lean_ctor_get(v___x_1583_, 6);
v_messages_1591_ = lean_ctor_get(v___x_1583_, 7);
v_infoState_1592_ = lean_ctor_get(v___x_1583_, 8);
v_snapshotTasks_1593_ = lean_ctor_get(v___x_1583_, 9);
v_isSharedCheck_1612_ = !lean_is_exclusive(v___x_1583_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1595_ = v___x_1583_;
v_isShared_1596_ = v_isSharedCheck_1612_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_snapshotTasks_1593_);
lean_inc(v_infoState_1592_);
lean_inc(v_messages_1591_);
lean_inc(v_recordedDeps_1590_);
lean_inc(v_cache_1589_);
lean_inc(v_traceState_1584_);
lean_inc(v_auxDeclNGen_1588_);
lean_inc(v_ngen_1587_);
lean_inc(v_nextMacroScope_1586_);
lean_inc(v_env_1585_);
lean_dec(v___x_1583_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1612_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
uint64_t v_tid_1597_; lean_object* v_traces_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1611_; 
v_tid_1597_ = lean_ctor_get_uint64(v_traceState_1584_, sizeof(void*)*1);
v_traces_1598_ = lean_ctor_get(v_traceState_1584_, 0);
v_isSharedCheck_1611_ = !lean_is_exclusive(v_traceState_1584_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1600_ = v_traceState_1584_;
v_isShared_1601_ = v_isSharedCheck_1611_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_traces_1598_);
lean_dec(v_traceState_1584_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1611_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; lean_object* v___x_1604_; 
v___x_1602_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_1529_, v_traces_1598_);
lean_dec_ref(v_traces_1598_);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 0, v___x_1602_);
v___x_1604_ = v___x_1600_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v___x_1602_);
lean_ctor_set_uint64(v_reuseFailAlloc_1610_, sizeof(void*)*1, v_tid_1597_);
v___x_1604_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1606_; 
if (v_isShared_1596_ == 0)
{
lean_ctor_set(v___x_1595_, 4, v___x_1604_);
v___x_1606_ = v___x_1595_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_env_1585_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v_nextMacroScope_1586_);
lean_ctor_set(v_reuseFailAlloc_1609_, 2, v_ngen_1587_);
lean_ctor_set(v_reuseFailAlloc_1609_, 3, v_auxDeclNGen_1588_);
lean_ctor_set(v_reuseFailAlloc_1609_, 4, v___x_1604_);
lean_ctor_set(v_reuseFailAlloc_1609_, 5, v_cache_1589_);
lean_ctor_set(v_reuseFailAlloc_1609_, 6, v_recordedDeps_1590_);
lean_ctor_set(v_reuseFailAlloc_1609_, 7, v_messages_1591_);
lean_ctor_set(v_reuseFailAlloc_1609_, 8, v_infoState_1592_);
lean_ctor_set(v_reuseFailAlloc_1609_, 9, v_snapshotTasks_1593_);
v___x_1606_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1607_ = lean_st_ref_put(v___y_1543_, v___x_1606_);
v___x_1608_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_1546_);
return v___x_1608_;
}
}
}
}
}
else
{
goto v___jp_1576_;
}
}
else
{
goto v___jp_1576_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8___boxed(lean_object** _args){
lean_object* v_cls_1629_ = _args[0];
lean_object* v_collapsed_1630_ = _args[1];
lean_object* v_tag_1631_ = _args[2];
lean_object* v_opts_1632_ = _args[3];
lean_object* v_clsEnabled_1633_ = _args[4];
lean_object* v_oldTraces_1634_ = _args[5];
lean_object* v_msg_1635_ = _args[6];
lean_object* v_resStartStop_1636_ = _args[7];
lean_object* v___y_1637_ = _args[8];
lean_object* v___y_1638_ = _args[9];
lean_object* v___y_1639_ = _args[10];
lean_object* v___y_1640_ = _args[11];
lean_object* v___y_1641_ = _args[12];
lean_object* v___y_1642_ = _args[13];
lean_object* v___y_1643_ = _args[14];
lean_object* v___y_1644_ = _args[15];
lean_object* v___y_1645_ = _args[16];
lean_object* v___y_1646_ = _args[17];
lean_object* v___y_1647_ = _args[18];
lean_object* v___y_1648_ = _args[19];
lean_object* v___y_1649_ = _args[20];
_start:
{
uint8_t v_collapsed_boxed_1650_; uint8_t v_clsEnabled_boxed_1651_; lean_object* v_res_1652_; 
v_collapsed_boxed_1650_ = lean_unbox(v_collapsed_1630_);
v_clsEnabled_boxed_1651_ = lean_unbox(v_clsEnabled_1633_);
v_res_1652_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(v_cls_1629_, v_collapsed_boxed_1650_, v_tag_1631_, v_opts_1632_, v_clsEnabled_boxed_1651_, v_oldTraces_1634_, v_msg_1635_, v_resStartStop_1636_, v___y_1637_, v___y_1638_, v___y_1639_, v___y_1640_, v___y_1641_, v___y_1642_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_, v___y_1648_);
lean_dec(v___y_1648_);
lean_dec_ref(v___y_1647_);
lean_dec(v___y_1646_);
lean_dec_ref(v___y_1645_);
lean_dec(v___y_1644_);
lean_dec_ref(v___y_1643_);
lean_dec(v___y_1642_);
lean_dec_ref(v___y_1641_);
lean_dec(v___y_1640_);
lean_dec(v___y_1639_);
lean_dec_ref(v___y_1638_);
lean_dec(v___y_1637_);
lean_dec_ref(v_opts_1632_);
return v_res_1652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5(lean_object* v___f_1653_, lean_object* v_cls_1654_, uint8_t v___x_1655_, lean_object* v___x_1656_, lean_object* v___f_1657_, lean_object* v___f_1658_, lean_object* v_opts_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
uint8_t v_hasTrace_1673_; 
v_hasTrace_1673_ = lean_ctor_get_uint8(v_opts_1659_, sizeof(void*)*1);
if (v_hasTrace_1673_ == 0)
{
lean_object* v___x_1674_; 
lean_dec_ref(v___f_1658_);
lean_dec_ref(v___f_1657_);
lean_dec_ref(v___x_1656_);
lean_dec(v_cls_1654_);
lean_inc(v___y_1671_);
lean_inc_ref(v___y_1670_);
lean_inc(v___y_1669_);
lean_inc_ref(v___y_1668_);
lean_inc(v___y_1667_);
lean_inc_ref(v___y_1666_);
lean_inc(v___y_1665_);
lean_inc_ref(v___y_1664_);
lean_inc(v___y_1663_);
lean_inc(v___y_1662_);
lean_inc_ref(v___y_1661_);
v___x_1674_ = lean_apply_12(v___f_1653_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, lean_box(0));
return v___x_1674_;
}
else
{
lean_object* v_toCold_1675_; lean_object* v_options_1676_; lean_object* v_ref_1677_; lean_object* v_inheritedTraceOptions_1678_; uint8_t v_hasTrace_1679_; lean_object* v___y_1681_; lean_object* v___y_1682_; uint8_t v___y_1683_; lean_object* v_a_1684_; lean_object* v___y_1694_; lean_object* v___y_1695_; uint8_t v___y_1696_; lean_object* v_a_1697_; uint8_t v___y_1710_; uint8_t v_a_1768_; 
v_toCold_1675_ = lean_ctor_get(v___y_1670_, 0);
v_options_1676_ = lean_ctor_get(v_toCold_1675_, 2);
v_ref_1677_ = lean_ctor_get(v___y_1670_, 2);
v_inheritedTraceOptions_1678_ = lean_ctor_get(v_toCold_1675_, 11);
v_hasTrace_1679_ = lean_ctor_get_uint8(v_options_1676_, sizeof(void*)*1);
if (v_hasTrace_1679_ == 0)
{
v_a_1768_ = v_hasTrace_1679_;
goto v___jp_1767_;
}
else
{
lean_object* v___x_1772_; lean_object* v___x_1773_; uint8_t v___x_1774_; 
v___x_1772_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v_cls_1654_);
v___x_1773_ = l_Lean_Name_append(v___x_1772_, v_cls_1654_);
v___x_1774_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1678_, v_options_1676_, v___x_1773_);
lean_dec(v___x_1773_);
if (v___x_1774_ == 0)
{
v_a_1768_ = v___x_1774_;
goto v___jp_1767_;
}
else
{
lean_dec_ref(v___f_1653_);
v___y_1710_ = v___x_1774_;
goto v___jp_1709_;
}
}
v___jp_1680_:
{
lean_object* v___x_1685_; double v___x_1686_; double v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; 
v___x_1685_ = lean_io_get_num_heartbeats();
v___x_1686_ = lean_float_of_nat(v___y_1682_);
v___x_1687_ = lean_float_of_nat(v___x_1685_);
v___x_1688_ = lean_box_float(v___x_1686_);
v___x_1689_ = lean_box_float(v___x_1687_);
v___x_1690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1690_, 0, v___x_1688_);
lean_ctor_set(v___x_1690_, 1, v___x_1689_);
v___x_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1691_, 0, v_a_1684_);
lean_ctor_set(v___x_1691_, 1, v___x_1690_);
v___x_1692_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(v_cls_1654_, v___x_1655_, v___x_1656_, v_opts_1659_, v___y_1683_, v___y_1681_, v___f_1657_, v___x_1691_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
return v___x_1692_;
}
v___jp_1693_:
{
lean_object* v___x_1698_; double v___x_1699_; double v___x_1700_; double v___x_1701_; double v___x_1702_; double v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1698_ = lean_io_mono_nanos_now();
v___x_1699_ = lean_float_of_nat(v___y_1695_);
v___x_1700_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_1701_ = lean_float_div(v___x_1699_, v___x_1700_);
v___x_1702_ = lean_float_of_nat(v___x_1698_);
v___x_1703_ = lean_float_div(v___x_1702_, v___x_1700_);
v___x_1704_ = lean_box_float(v___x_1701_);
v___x_1705_ = lean_box_float(v___x_1703_);
v___x_1706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1706_, 0, v___x_1704_);
lean_ctor_set(v___x_1706_, 1, v___x_1705_);
v___x_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1707_, 0, v_a_1697_);
lean_ctor_set(v___x_1707_, 1, v___x_1706_);
v___x_1708_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(v_cls_1654_, v___x_1655_, v___x_1656_, v_opts_1659_, v___y_1696_, v___y_1694_, v___f_1657_, v___x_1707_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
return v___x_1708_;
}
v___jp_1709_:
{
lean_object* v___x_1711_; lean_object* v_a_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1766_; 
v___x_1711_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_1671_);
v_a_1712_ = lean_ctor_get(v___x_1711_, 0);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1711_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1714_ = v___x_1711_;
v_isShared_1715_ = v_isSharedCheck_1766_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_a_1712_);
lean_dec(v___x_1711_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1766_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v___x_1716_; uint8_t v___x_1717_; 
v___x_1716_ = l_Lean_trace_profiler_useHeartbeats;
v___x_1717_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_1659_, v___x_1716_);
if (v___x_1717_ == 0)
{
lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1718_ = lean_io_mono_nanos_now();
v___x_1719_ = l_IO_lazyPure___redArg(v___f_1658_);
if (lean_obj_tag(v___x_1719_) == 0)
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
lean_del_object(v___x_1714_);
v_a_1720_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1719_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 1);
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
v___y_1694_ = v_a_1712_;
v___y_1695_ = v___x_1718_;
v___y_1696_ = v___y_1710_;
v_a_1697_ = v___x_1725_;
goto v___jp_1693_;
}
}
}
else
{
lean_object* v_a_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1741_; 
v_a_1728_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1741_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1741_ == 0)
{
v___x_1730_ = v___x_1719_;
v_isShared_1731_ = v_isSharedCheck_1741_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_a_1728_);
lean_dec(v___x_1719_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1741_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1732_; lean_object* v___x_1734_; 
v___x_1732_ = lean_io_error_to_string(v_a_1728_);
if (v_isShared_1731_ == 0)
{
lean_ctor_set_tag(v___x_1730_, 3);
lean_ctor_set(v___x_1730_, 0, v___x_1732_);
v___x_1734_ = v___x_1730_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v___x_1732_);
v___x_1734_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1738_; 
v___x_1735_ = l_Lean_MessageData_ofFormat(v___x_1734_);
lean_inc(v_ref_1677_);
v___x_1736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1736_, 0, v_ref_1677_);
lean_ctor_set(v___x_1736_, 1, v___x_1735_);
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 0, v___x_1736_);
v___x_1738_ = v___x_1714_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v___x_1736_);
v___x_1738_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
v___y_1694_ = v_a_1712_;
v___y_1695_ = v___x_1718_;
v___y_1696_ = v___y_1710_;
v_a_1697_ = v___x_1738_;
goto v___jp_1693_;
}
}
}
}
}
else
{
lean_object* v___x_1742_; lean_object* v___x_1743_; 
v___x_1742_ = lean_io_get_num_heartbeats();
v___x_1743_ = l_IO_lazyPure___redArg(v___f_1658_);
if (lean_obj_tag(v___x_1743_) == 0)
{
lean_object* v_a_1744_; lean_object* v___x_1746_; uint8_t v_isShared_1747_; uint8_t v_isSharedCheck_1751_; 
lean_del_object(v___x_1714_);
v_a_1744_ = lean_ctor_get(v___x_1743_, 0);
v_isSharedCheck_1751_ = !lean_is_exclusive(v___x_1743_);
if (v_isSharedCheck_1751_ == 0)
{
v___x_1746_ = v___x_1743_;
v_isShared_1747_ = v_isSharedCheck_1751_;
goto v_resetjp_1745_;
}
else
{
lean_inc(v_a_1744_);
lean_dec(v___x_1743_);
v___x_1746_ = lean_box(0);
v_isShared_1747_ = v_isSharedCheck_1751_;
goto v_resetjp_1745_;
}
v_resetjp_1745_:
{
lean_object* v___x_1749_; 
if (v_isShared_1747_ == 0)
{
lean_ctor_set_tag(v___x_1746_, 1);
v___x_1749_ = v___x_1746_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v_a_1744_);
v___x_1749_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
v___y_1681_ = v_a_1712_;
v___y_1682_ = v___x_1742_;
v___y_1683_ = v___y_1710_;
v_a_1684_ = v___x_1749_;
goto v___jp_1680_;
}
}
}
else
{
lean_object* v_a_1752_; lean_object* v___x_1754_; uint8_t v_isShared_1755_; uint8_t v_isSharedCheck_1765_; 
v_a_1752_ = lean_ctor_get(v___x_1743_, 0);
v_isSharedCheck_1765_ = !lean_is_exclusive(v___x_1743_);
if (v_isSharedCheck_1765_ == 0)
{
v___x_1754_ = v___x_1743_;
v_isShared_1755_ = v_isSharedCheck_1765_;
goto v_resetjp_1753_;
}
else
{
lean_inc(v_a_1752_);
lean_dec(v___x_1743_);
v___x_1754_ = lean_box(0);
v_isShared_1755_ = v_isSharedCheck_1765_;
goto v_resetjp_1753_;
}
v_resetjp_1753_:
{
lean_object* v___x_1756_; lean_object* v___x_1758_; 
v___x_1756_ = lean_io_error_to_string(v_a_1752_);
if (v_isShared_1755_ == 0)
{
lean_ctor_set_tag(v___x_1754_, 3);
lean_ctor_set(v___x_1754_, 0, v___x_1756_);
v___x_1758_ = v___x_1754_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v___x_1756_);
v___x_1758_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1762_; 
v___x_1759_ = l_Lean_MessageData_ofFormat(v___x_1758_);
lean_inc(v_ref_1677_);
v___x_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1760_, 0, v_ref_1677_);
lean_ctor_set(v___x_1760_, 1, v___x_1759_);
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 0, v___x_1760_);
v___x_1762_ = v___x_1714_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v___x_1760_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
v___y_1681_ = v_a_1712_;
v___y_1682_ = v___x_1742_;
v___y_1683_ = v___y_1710_;
v_a_1684_ = v___x_1762_;
goto v___jp_1680_;
}
}
}
}
}
}
}
v___jp_1767_:
{
lean_object* v___x_1769_; uint8_t v___x_1770_; 
v___x_1769_ = l_Lean_trace_profiler;
v___x_1770_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_1659_, v___x_1769_);
if (v___x_1770_ == 0)
{
lean_object* v___x_1771_; 
lean_dec_ref(v___f_1658_);
lean_dec_ref(v___f_1657_);
lean_dec_ref(v___x_1656_);
lean_dec(v_cls_1654_);
lean_inc(v___y_1671_);
lean_inc_ref(v___y_1670_);
lean_inc(v___y_1669_);
lean_inc_ref(v___y_1668_);
lean_inc(v___y_1667_);
lean_inc_ref(v___y_1666_);
lean_inc(v___y_1665_);
lean_inc_ref(v___y_1664_);
lean_inc(v___y_1663_);
lean_inc(v___y_1662_);
lean_inc_ref(v___y_1661_);
v___x_1771_ = lean_apply_12(v___f_1653_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, lean_box(0));
return v___x_1771_;
}
else
{
lean_dec_ref(v___f_1653_);
v___y_1710_ = v_a_1768_;
goto v___jp_1709_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5___boxed(lean_object** _args){
lean_object* v___f_1775_ = _args[0];
lean_object* v_cls_1776_ = _args[1];
lean_object* v___x_1777_ = _args[2];
lean_object* v___x_1778_ = _args[3];
lean_object* v___f_1779_ = _args[4];
lean_object* v___f_1780_ = _args[5];
lean_object* v_opts_1781_ = _args[6];
lean_object* v___y_1782_ = _args[7];
lean_object* v___y_1783_ = _args[8];
lean_object* v___y_1784_ = _args[9];
lean_object* v___y_1785_ = _args[10];
lean_object* v___y_1786_ = _args[11];
lean_object* v___y_1787_ = _args[12];
lean_object* v___y_1788_ = _args[13];
lean_object* v___y_1789_ = _args[14];
lean_object* v___y_1790_ = _args[15];
lean_object* v___y_1791_ = _args[16];
lean_object* v___y_1792_ = _args[17];
lean_object* v___y_1793_ = _args[18];
lean_object* v___y_1794_ = _args[19];
_start:
{
uint8_t v___x_652997__boxed_1795_; lean_object* v_res_1796_; 
v___x_652997__boxed_1795_ = lean_unbox(v___x_1777_);
v_res_1796_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5(v___f_1775_, v_cls_1776_, v___x_652997__boxed_1795_, v___x_1778_, v___f_1779_, v___f_1780_, v_opts_1781_, v___y_1782_, v___y_1783_, v___y_1784_, v___y_1785_, v___y_1786_, v___y_1787_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_, v___y_1792_, v___y_1793_);
lean_dec(v___y_1793_);
lean_dec_ref(v___y_1792_);
lean_dec(v___y_1791_);
lean_dec_ref(v___y_1790_);
lean_dec(v___y_1789_);
lean_dec_ref(v___y_1788_);
lean_dec(v___y_1787_);
lean_dec_ref(v___y_1786_);
lean_dec(v___y_1785_);
lean_dec(v___y_1784_);
lean_dec_ref(v___y_1783_);
lean_dec(v___y_1782_);
lean_dec_ref(v_opts_1781_);
return v_res_1796_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0(lean_object* v_aig_1797_){
_start:
{
lean_object* v_decls_1798_; lean_object* v___x_1799_; uint8_t v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v_decls_1798_ = lean_ctor_get(v_aig_1797_, 0);
v___x_1799_ = lean_array_get_size(v_decls_1798_);
v___x_1800_ = 0;
v___x_1801_ = lean_box(v___x_1800_);
v___x_1802_ = lean_mk_array(v___x_1799_, v___x_1801_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0___boxed(lean_object* v_aig_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0(v_aig_1803_);
lean_dec_ref(v_aig_1803_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0(lean_object* v_aig_1807_){
_start:
{
lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; 
v___x_1808_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___closed__0));
v___x_1809_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___at___00Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0_spec__0(v_aig_1807_);
v___x_1810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1810_, 0, v___x_1808_);
lean_ctor_set(v___x_1810_, 1, v___x_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0___boxed(lean_object* v_aig_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0(v_aig_1811_);
lean_dec_ref(v_aig_1811_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6(lean_object* v_aig_1815_, lean_object* v___x_1816_, lean_object* v_entry_1817_, lean_object* v_ref_1818_, lean_object* v_x_1819_){
_start:
{
lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v_state_1822_; lean_object* v_cnf_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1843_; 
v___x_1820_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_instDecidableEqBVBit___boxed), 2, 0);
v___x_1821_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0(v_aig_1815_);
v_state_1822_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v___x_1816_, v___x_1820_, v_entry_1817_, v___x_1821_);
lean_dec_ref(v___x_1820_);
v_cnf_1823_ = lean_ctor_get(v_state_1822_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v_state_1822_);
if (v_isSharedCheck_1843_ == 0)
{
lean_object* v_unused_1844_; 
v_unused_1844_ = lean_ctor_get(v_state_1822_, 1);
lean_dec(v_unused_1844_);
v___x_1825_ = v_state_1822_;
v_isShared_1826_ = v_isSharedCheck_1843_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_cnf_1823_);
lean_dec(v_state_1822_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1843_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v_gate_1827_; uint8_t v_invert_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___y_1832_; uint8_t v___y_1833_; 
v_gate_1827_ = lean_ctor_get(v_ref_1818_, 0);
lean_inc(v_gate_1827_);
v_invert_1828_ = lean_ctor_get_uint8(v_ref_1818_, sizeof(void*)*1);
lean_dec_ref(v_ref_1818_);
v___x_1829_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___closed__0));
v___x_1830_ = l_ByteArray_empty;
if (v_invert_1828_ == 0)
{
lean_object* v___x_1839_; uint8_t v___x_1840_; 
v___x_1839_ = lean_array_push(v___x_1829_, v_gate_1827_);
v___x_1840_ = 1;
v___y_1832_ = v___x_1839_;
v___y_1833_ = v___x_1840_;
goto v___jp_1831_;
}
else
{
lean_object* v___x_1841_; uint8_t v___x_1842_; 
v___x_1841_ = lean_array_push(v___x_1829_, v_gate_1827_);
v___x_1842_ = 0;
v___y_1832_ = v___x_1841_;
v___y_1833_ = v___x_1842_;
goto v___jp_1831_;
}
v___jp_1831_:
{
lean_object* v___x_1834_; lean_object* v___x_1836_; 
v___x_1834_ = lean_byte_array_push(v___x_1830_, v___y_1833_);
if (v_isShared_1826_ == 0)
{
lean_ctor_set(v___x_1825_, 1, v___x_1834_);
lean_ctor_set(v___x_1825_, 0, v___y_1832_);
v___x_1836_ = v___x_1825_;
goto v_reusejp_1835_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v___y_1832_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v___x_1834_);
v___x_1836_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1835_;
}
v_reusejp_1835_:
{
lean_object* v___x_1837_; 
v___x_1837_ = lean_array_push(v_cnf_1823_, v___x_1836_);
return v___x_1837_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___boxed(lean_object* v_aig_1845_, lean_object* v___x_1846_, lean_object* v_entry_1847_, lean_object* v_ref_1848_, lean_object* v_x_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6(v_aig_1845_, v___x_1846_, v_entry_1847_, v_ref_1848_, v_x_1849_);
lean_dec_ref(v___x_1846_);
lean_dec_ref(v_aig_1845_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7(lean_object* v___f_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_){
_start:
{
lean_object* v_ref_1864_; lean_object* v___x_1865_; 
v_ref_1864_ = lean_ctor_get(v___y_1861_, 2);
v___x_1865_ = l_IO_lazyPure___redArg(v___f_1851_);
if (lean_obj_tag(v___x_1865_) == 0)
{
lean_object* v_a_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1873_; 
v_a_1866_ = lean_ctor_get(v___x_1865_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1865_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1868_ = v___x_1865_;
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_a_1866_);
lean_dec(v___x_1865_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1873_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1871_; 
if (v_isShared_1869_ == 0)
{
v___x_1871_ = v___x_1868_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_a_1866_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1885_; 
v_a_1874_ = lean_ctor_get(v___x_1865_, 0);
v_isSharedCheck_1885_ = !lean_is_exclusive(v___x_1865_);
if (v_isSharedCheck_1885_ == 0)
{
v___x_1876_ = v___x_1865_;
v_isShared_1877_ = v_isSharedCheck_1885_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1865_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1885_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1883_; 
v___x_1878_ = lean_io_error_to_string(v_a_1874_);
v___x_1879_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
v___x_1880_ = l_Lean_MessageData_ofFormat(v___x_1879_);
lean_inc(v_ref_1864_);
v___x_1881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1881_, 0, v_ref_1864_);
lean_ctor_set(v___x_1881_, 1, v___x_1880_);
if (v_isShared_1877_ == 0)
{
lean_ctor_set(v___x_1876_, 0, v___x_1881_);
v___x_1883_ = v___x_1876_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1884_; 
v_reuseFailAlloc_1884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1884_, 0, v___x_1881_);
v___x_1883_ = v_reuseFailAlloc_1884_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
return v___x_1883_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7___boxed(lean_object* v___f_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___y_1894_, lean_object* v___y_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7(v___f_1886_, v___y_1887_, v___y_1888_, v___y_1889_, v___y_1890_, v___y_1891_, v___y_1892_, v___y_1893_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_);
lean_dec(v___y_1897_);
lean_dec_ref(v___y_1896_);
lean_dec(v___y_1895_);
lean_dec_ref(v___y_1894_);
lean_dec(v___y_1893_);
lean_dec_ref(v___y_1892_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v___y_1887_);
return v_res_1899_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2(void){
_start:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
v___x_1903_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__1));
v___x_1904_ = l_Lean_MessageData_ofFormat(v___x_1903_);
return v___x_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12(lean_object* v_x_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_){
_start:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1919_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2);
v___x_1920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1920_, 0, v___x_1919_);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___boxed(lean_object* v_x_1921_, lean_object* v___y_1922_, lean_object* v___y_1923_, lean_object* v___y_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_, lean_object* v___y_1930_, lean_object* v___y_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_, lean_object* v___y_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12(v_x_1921_, v___y_1922_, v___y_1923_, v___y_1924_, v___y_1925_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_, v___y_1930_, v___y_1931_, v___y_1932_, v___y_1933_);
lean_dec(v___y_1933_);
lean_dec_ref(v___y_1932_);
lean_dec(v___y_1931_);
lean_dec_ref(v___y_1930_);
lean_dec(v___y_1929_);
lean_dec_ref(v___y_1928_);
lean_dec(v___y_1927_);
lean_dec_ref(v___y_1926_);
lean_dec(v___y_1925_);
lean_dec(v___y_1924_);
lean_dec_ref(v___y_1923_);
lean_dec(v___y_1922_);
lean_dec_ref(v_x_1921_);
return v_res_1935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8(lean_object* v_aig_1936_, lean_object* v___x_1937_, lean_object* v_a_1938_, lean_object* v_ref_1939_, lean_object* v_x_1940_){
_start:
{
lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v_state_1943_; lean_object* v_cnf_1944_; lean_object* v___x_1946_; uint8_t v_isShared_1947_; uint8_t v_isSharedCheck_1964_; 
v___x_1941_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_instDecidableEqBVBit___boxed), 2, 0);
v___x_1942_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__0(v_aig_1936_);
v_state_1943_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v___x_1937_, v___x_1941_, v_a_1938_, v___x_1942_);
lean_dec_ref(v___x_1941_);
v_cnf_1944_ = lean_ctor_get(v_state_1943_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_state_1943_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; 
v_unused_1965_ = lean_ctor_get(v_state_1943_, 1);
lean_dec(v_unused_1965_);
v___x_1946_ = v_state_1943_;
v_isShared_1947_ = v_isSharedCheck_1964_;
goto v_resetjp_1945_;
}
else
{
lean_inc(v_cnf_1944_);
lean_dec(v_state_1943_);
v___x_1946_ = lean_box(0);
v_isShared_1947_ = v_isSharedCheck_1964_;
goto v_resetjp_1945_;
}
v_resetjp_1945_:
{
lean_object* v_gate_1948_; uint8_t v_invert_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___y_1953_; uint8_t v___y_1954_; 
v_gate_1948_ = lean_ctor_get(v_ref_1939_, 0);
lean_inc(v_gate_1948_);
v_invert_1949_ = lean_ctor_get_uint8(v_ref_1939_, sizeof(void*)*1);
lean_dec_ref(v_ref_1939_);
v___x_1950_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___closed__0));
v___x_1951_ = l_ByteArray_empty;
if (v_invert_1949_ == 0)
{
lean_object* v___x_1960_; uint8_t v___x_1961_; 
v___x_1960_ = lean_array_push(v___x_1950_, v_gate_1948_);
v___x_1961_ = 1;
v___y_1953_ = v___x_1960_;
v___y_1954_ = v___x_1961_;
goto v___jp_1952_;
}
else
{
lean_object* v___x_1962_; uint8_t v___x_1963_; 
v___x_1962_ = lean_array_push(v___x_1950_, v_gate_1948_);
v___x_1963_ = 0;
v___y_1953_ = v___x_1962_;
v___y_1954_ = v___x_1963_;
goto v___jp_1952_;
}
v___jp_1952_:
{
lean_object* v___x_1955_; lean_object* v___x_1957_; 
v___x_1955_ = lean_byte_array_push(v___x_1951_, v___y_1954_);
if (v_isShared_1947_ == 0)
{
lean_ctor_set(v___x_1946_, 1, v___x_1955_);
lean_ctor_set(v___x_1946_, 0, v___y_1953_);
v___x_1957_ = v___x_1946_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v___y_1953_);
lean_ctor_set(v_reuseFailAlloc_1959_, 1, v___x_1955_);
v___x_1957_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
lean_object* v___x_1958_; 
v___x_1958_ = lean_array_push(v_cnf_1944_, v___x_1957_);
return v___x_1958_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8___boxed(lean_object* v_aig_1966_, lean_object* v___x_1967_, lean_object* v_a_1968_, lean_object* v_ref_1969_, lean_object* v_x_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8(v_aig_1966_, v___x_1967_, v_a_1968_, v_ref_1969_, v_x_1970_);
lean_dec_ref(v___x_1967_);
lean_dec_ref(v_aig_1966_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2(lean_object* v_as_1972_, size_t v_i_1973_, size_t v_stop_1974_, lean_object* v_b_1975_){
_start:
{
uint8_t v___x_1976_; 
v___x_1976_ = lean_usize_dec_eq(v_i_1973_, v_stop_1974_);
if (v___x_1976_ == 0)
{
lean_object* v___x_1977_; lean_object* v_snd_1978_; lean_object* v_fst_1979_; lean_object* v_fst_1980_; lean_object* v_snd_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1995_; 
v___x_1977_ = lean_array_uget_borrowed(v_as_1972_, v_i_1973_);
v_snd_1978_ = lean_ctor_get(v___x_1977_, 1);
lean_inc(v_snd_1978_);
v_fst_1979_ = lean_ctor_get(v___x_1977_, 0);
v_fst_1980_ = lean_ctor_get(v_snd_1978_, 0);
v_snd_1981_ = lean_ctor_get(v_snd_1978_, 1);
v_isSharedCheck_1995_ = !lean_is_exclusive(v_snd_1978_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1983_ = v_snd_1978_;
v_isShared_1984_ = v_isSharedCheck_1995_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_snd_1981_);
lean_inc(v_fst_1980_);
lean_dec(v_snd_1978_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1995_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___y_1986_; uint8_t v___x_1990_; 
v___x_1990_ = lean_unbox(v_fst_1980_);
lean_dec(v_fst_1980_);
if (v___x_1990_ == 0)
{
lean_object* v___x_1992_; 
lean_inc(v_fst_1979_);
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 0, v_fst_1979_);
v___x_1992_ = v___x_1983_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v_fst_1979_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v_snd_1981_);
v___x_1992_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
lean_object* v___x_1993_; 
v___x_1993_ = lean_array_push(v_b_1975_, v___x_1992_);
v___y_1986_ = v___x_1993_;
goto v___jp_1985_;
}
}
else
{
lean_del_object(v___x_1983_);
lean_dec(v_snd_1981_);
v___y_1986_ = v_b_1975_;
goto v___jp_1985_;
}
v___jp_1985_:
{
size_t v___x_1987_; size_t v___x_1988_; 
v___x_1987_ = ((size_t)1ULL);
v___x_1988_ = lean_usize_add(v_i_1973_, v___x_1987_);
v_i_1973_ = v___x_1988_;
v_b_1975_ = v___y_1986_;
goto _start;
}
}
}
else
{
return v_b_1975_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2___boxed(lean_object* v_as_1996_, lean_object* v_i_1997_, lean_object* v_stop_1998_, lean_object* v_b_1999_){
_start:
{
size_t v_i_boxed_2000_; size_t v_stop_boxed_2001_; lean_object* v_res_2002_; 
v_i_boxed_2000_ = lean_unbox_usize(v_i_1997_);
lean_dec(v_i_1997_);
v_stop_boxed_2001_ = lean_unbox_usize(v_stop_1998_);
lean_dec(v_stop_1998_);
v_res_2002_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2(v_as_1996_, v_i_boxed_2000_, v_stop_boxed_2001_, v_b_1999_);
lean_dec_ref(v_as_1996_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(lean_object* v_as_2005_, lean_object* v_start_2006_, lean_object* v_stop_2007_){
_start:
{
lean_object* v___x_2008_; uint8_t v___x_2009_; 
v___x_2008_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___closed__0));
v___x_2009_ = lean_nat_dec_lt(v_start_2006_, v_stop_2007_);
if (v___x_2009_ == 0)
{
return v___x_2008_;
}
else
{
lean_object* v___x_2010_; uint8_t v___x_2011_; 
v___x_2010_ = lean_array_get_size(v_as_2005_);
v___x_2011_ = lean_nat_dec_le(v_stop_2007_, v___x_2010_);
if (v___x_2011_ == 0)
{
uint8_t v___x_2012_; 
v___x_2012_ = lean_nat_dec_lt(v_start_2006_, v___x_2010_);
if (v___x_2012_ == 0)
{
return v___x_2008_;
}
else
{
size_t v___x_2013_; size_t v___x_2014_; lean_object* v___x_2015_; 
v___x_2013_ = lean_usize_of_nat(v_start_2006_);
v___x_2014_ = lean_usize_of_nat(v___x_2010_);
v___x_2015_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2(v_as_2005_, v___x_2013_, v___x_2014_, v___x_2008_);
return v___x_2015_;
}
}
else
{
size_t v___x_2016_; size_t v___x_2017_; lean_object* v___x_2018_; 
v___x_2016_ = lean_usize_of_nat(v_start_2006_);
v___x_2017_ = lean_usize_of_nat(v_stop_2007_);
v___x_2018_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1_spec__2(v_as_2005_, v___x_2016_, v___x_2017_, v___x_2008_);
return v___x_2018_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1___boxed(lean_object* v_as_2019_, lean_object* v_start_2020_, lean_object* v_stop_2021_){
_start:
{
lean_object* v_res_2022_; 
v_res_2022_ = l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(v_as_2019_, v_start_2020_, v_stop_2021_);
lean_dec(v_stop_2021_);
lean_dec(v_start_2020_);
lean_dec_ref(v_as_2019_);
return v_res_2022_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12(lean_object* v_e_2023_){
_start:
{
if (lean_obj_tag(v_e_2023_) == 0)
{
uint8_t v___x_2024_; 
v___x_2024_ = 2;
return v___x_2024_;
}
else
{
uint8_t v___x_2025_; 
v___x_2025_ = 0;
return v___x_2025_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12___boxed(lean_object* v_e_2026_){
_start:
{
uint8_t v_res_2027_; lean_object* v_r_2028_; 
v_res_2027_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12(v_e_2026_);
lean_dec_ref(v_e_2026_);
v_r_2028_ = lean_box(v_res_2027_);
return v_r_2028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(lean_object* v_cls_2029_, uint8_t v_collapsed_2030_, lean_object* v_tag_2031_, lean_object* v_opts_2032_, uint8_t v_clsEnabled_2033_, lean_object* v_oldTraces_2034_, lean_object* v_msg_2035_, lean_object* v_resStartStop_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_, lean_object* v___y_2040_, lean_object* v___y_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_){
_start:
{
lean_object* v_snd_2050_; lean_object* v_fst_2051_; lean_object* v_fst_2052_; lean_object* v_snd_2053_; lean_object* v___y_2055_; lean_object* v___y_2056_; lean_object* v_data_2057_; lean_object* v___x_2068_; uint8_t v___x_2069_; lean_object* v___y_2071_; lean_object* v_a_2072_; uint8_t v___y_2087_; 
v_snd_2050_ = lean_ctor_get(v_resStartStop_2036_, 1);
lean_inc(v_snd_2050_);
v_fst_2051_ = lean_ctor_get(v_resStartStop_2036_, 0);
lean_inc(v_fst_2051_);
lean_dec_ref(v_resStartStop_2036_);
v_fst_2052_ = lean_ctor_get(v_snd_2050_, 0);
lean_inc(v_fst_2052_);
v_snd_2053_ = lean_ctor_get(v_snd_2050_, 1);
lean_inc(v_snd_2053_);
lean_dec(v_snd_2050_);
v___x_2068_ = l_Lean_trace_profiler;
v___x_2069_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_2032_, v___x_2068_);
if (v___x_2069_ == 0)
{
v___y_2087_ = v___x_2069_;
goto v___jp_2086_;
}
else
{
double v___y_2119_; lean_object* v___x_2124_; uint8_t v___x_2125_; 
v___x_2124_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2125_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_2032_, v___x_2124_);
if (v___x_2125_ == 0)
{
lean_object* v___x_2126_; lean_object* v___x_2127_; double v___x_2128_; double v___x_2129_; double v___x_2130_; 
v___x_2126_ = l_Lean_trace_profiler_threshold;
v___x_2127_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_2032_, v___x_2126_);
v___x_2128_ = lean_float_of_nat(v___x_2127_);
v___x_2129_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_2130_ = lean_float_div(v___x_2128_, v___x_2129_);
v___y_2119_ = v___x_2130_;
goto v___jp_2118_;
}
else
{
lean_object* v___x_2131_; lean_object* v___x_2132_; double v___x_2133_; 
v___x_2131_ = l_Lean_trace_profiler_threshold;
v___x_2132_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_2032_, v___x_2131_);
v___x_2133_ = lean_float_of_nat(v___x_2132_);
v___y_2119_ = v___x_2133_;
goto v___jp_2118_;
}
v___jp_2118_:
{
double v___x_2120_; double v___x_2121_; double v___x_2122_; uint8_t v___x_2123_; 
v___x_2120_ = lean_unbox_float(v_snd_2053_);
v___x_2121_ = lean_unbox_float(v_fst_2052_);
v___x_2122_ = lean_float_sub(v___x_2120_, v___x_2121_);
v___x_2123_ = lean_float_decLt(v___y_2119_, v___x_2122_);
v___y_2087_ = v___x_2123_;
goto v___jp_2086_;
}
}
v___jp_2054_:
{
lean_object* v___x_2058_; 
lean_inc(v___y_2056_);
v___x_2058_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_2034_, v_data_2057_, v___y_2056_, v___y_2055_, v___y_2045_, v___y_2046_, v___y_2047_, v___y_2048_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_object* v___x_2059_; 
lean_dec_ref_known(v___x_2058_, 1);
v___x_2059_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_2051_);
return v___x_2059_;
}
else
{
lean_object* v_a_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2067_; 
lean_dec(v_fst_2051_);
v_a_2060_ = lean_ctor_get(v___x_2058_, 0);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2058_);
if (v_isSharedCheck_2067_ == 0)
{
v___x_2062_ = v___x_2058_;
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_a_2060_);
lean_dec(v___x_2058_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v___x_2065_; 
if (v_isShared_2063_ == 0)
{
v___x_2065_ = v___x_2062_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v_a_2060_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
v___jp_2070_:
{
uint8_t v_result_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; double v___x_2076_; lean_object* v_data_2077_; 
v_result_2073_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6_spec__12(v_fst_2051_);
v___x_2074_ = lean_box(v_result_2073_);
v___x_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2074_);
v___x_2076_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_2031_);
lean_inc_ref(v___x_2075_);
lean_inc(v_cls_2029_);
v_data_2077_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2077_, 0, v_cls_2029_);
lean_ctor_set(v_data_2077_, 1, v___x_2075_);
lean_ctor_set(v_data_2077_, 2, v_tag_2031_);
lean_ctor_set_float(v_data_2077_, sizeof(void*)*3, v___x_2076_);
lean_ctor_set_float(v_data_2077_, sizeof(void*)*3 + 8, v___x_2076_);
lean_ctor_set_uint8(v_data_2077_, sizeof(void*)*3 + 16, v_collapsed_2030_);
if (v___x_2069_ == 0)
{
lean_dec_ref_known(v___x_2075_, 1);
lean_dec(v_snd_2053_);
lean_dec(v_fst_2052_);
lean_dec_ref(v_tag_2031_);
lean_dec(v_cls_2029_);
v___y_2055_ = v_a_2072_;
v___y_2056_ = v___y_2071_;
v_data_2057_ = v_data_2077_;
goto v___jp_2054_;
}
else
{
lean_object* v_data_2078_; double v___x_2079_; double v___x_2080_; 
lean_dec_ref_known(v_data_2077_, 3);
v_data_2078_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2078_, 0, v_cls_2029_);
lean_ctor_set(v_data_2078_, 1, v___x_2075_);
lean_ctor_set(v_data_2078_, 2, v_tag_2031_);
v___x_2079_ = lean_unbox_float(v_fst_2052_);
lean_dec(v_fst_2052_);
lean_ctor_set_float(v_data_2078_, sizeof(void*)*3, v___x_2079_);
v___x_2080_ = lean_unbox_float(v_snd_2053_);
lean_dec(v_snd_2053_);
lean_ctor_set_float(v_data_2078_, sizeof(void*)*3 + 8, v___x_2080_);
lean_ctor_set_uint8(v_data_2078_, sizeof(void*)*3 + 16, v_collapsed_2030_);
v___y_2055_ = v_a_2072_;
v___y_2056_ = v___y_2071_;
v_data_2057_ = v_data_2078_;
goto v___jp_2054_;
}
}
v___jp_2081_:
{
lean_object* v_ref_2082_; lean_object* v___x_2083_; 
v_ref_2082_ = lean_ctor_get(v___y_2047_, 2);
lean_inc(v___y_2048_);
lean_inc_ref(v___y_2047_);
lean_inc(v___y_2046_);
lean_inc_ref(v___y_2045_);
lean_inc(v___y_2044_);
lean_inc_ref(v___y_2043_);
lean_inc(v___y_2042_);
lean_inc_ref(v___y_2041_);
lean_inc(v___y_2040_);
lean_inc(v___y_2039_);
lean_inc_ref(v___y_2038_);
lean_inc(v___y_2037_);
lean_inc(v_fst_2051_);
v___x_2083_ = lean_apply_14(v_msg_2035_, v_fst_2051_, v___y_2037_, v___y_2038_, v___y_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_, v___y_2048_, lean_box(0));
if (lean_obj_tag(v___x_2083_) == 0)
{
lean_object* v_a_2084_; 
v_a_2084_ = lean_ctor_get(v___x_2083_, 0);
lean_inc(v_a_2084_);
lean_dec_ref_known(v___x_2083_, 1);
v___y_2071_ = v_ref_2082_;
v_a_2072_ = v_a_2084_;
goto v___jp_2070_;
}
else
{
lean_object* v___x_2085_; 
lean_dec_ref_known(v___x_2083_, 1);
v___x_2085_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_2071_ = v_ref_2082_;
v_a_2072_ = v___x_2085_;
goto v___jp_2070_;
}
}
v___jp_2086_:
{
if (v_clsEnabled_2033_ == 0)
{
if (v___y_2087_ == 0)
{
lean_object* v___x_2088_; lean_object* v_traceState_2089_; lean_object* v_env_2090_; lean_object* v_nextMacroScope_2091_; lean_object* v_ngen_2092_; lean_object* v_auxDeclNGen_2093_; lean_object* v_cache_2094_; lean_object* v_recordedDeps_2095_; lean_object* v_messages_2096_; lean_object* v_infoState_2097_; lean_object* v_snapshotTasks_2098_; lean_object* v___x_2100_; uint8_t v_isShared_2101_; uint8_t v_isSharedCheck_2117_; 
lean_dec(v_snd_2053_);
lean_dec(v_fst_2052_);
lean_dec_ref(v_msg_2035_);
lean_dec_ref(v_tag_2031_);
lean_dec(v_cls_2029_);
v___x_2088_ = lean_st_ref_take(v___y_2048_);
v_traceState_2089_ = lean_ctor_get(v___x_2088_, 4);
v_env_2090_ = lean_ctor_get(v___x_2088_, 0);
v_nextMacroScope_2091_ = lean_ctor_get(v___x_2088_, 1);
v_ngen_2092_ = lean_ctor_get(v___x_2088_, 2);
v_auxDeclNGen_2093_ = lean_ctor_get(v___x_2088_, 3);
v_cache_2094_ = lean_ctor_get(v___x_2088_, 5);
v_recordedDeps_2095_ = lean_ctor_get(v___x_2088_, 6);
v_messages_2096_ = lean_ctor_get(v___x_2088_, 7);
v_infoState_2097_ = lean_ctor_get(v___x_2088_, 8);
v_snapshotTasks_2098_ = lean_ctor_get(v___x_2088_, 9);
v_isSharedCheck_2117_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2100_ = v___x_2088_;
v_isShared_2101_ = v_isSharedCheck_2117_;
goto v_resetjp_2099_;
}
else
{
lean_inc(v_snapshotTasks_2098_);
lean_inc(v_infoState_2097_);
lean_inc(v_messages_2096_);
lean_inc(v_recordedDeps_2095_);
lean_inc(v_cache_2094_);
lean_inc(v_traceState_2089_);
lean_inc(v_auxDeclNGen_2093_);
lean_inc(v_ngen_2092_);
lean_inc(v_nextMacroScope_2091_);
lean_inc(v_env_2090_);
lean_dec(v___x_2088_);
v___x_2100_ = lean_box(0);
v_isShared_2101_ = v_isSharedCheck_2117_;
goto v_resetjp_2099_;
}
v_resetjp_2099_:
{
uint64_t v_tid_2102_; lean_object* v_traces_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2116_; 
v_tid_2102_ = lean_ctor_get_uint64(v_traceState_2089_, sizeof(void*)*1);
v_traces_2103_ = lean_ctor_get(v_traceState_2089_, 0);
v_isSharedCheck_2116_ = !lean_is_exclusive(v_traceState_2089_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2105_ = v_traceState_2089_;
v_isShared_2106_ = v_isSharedCheck_2116_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_traces_2103_);
lean_dec(v_traceState_2089_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2116_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2107_; lean_object* v___x_2109_; 
v___x_2107_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_2034_, v_traces_2103_);
lean_dec_ref(v_traces_2103_);
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 0, v___x_2107_);
v___x_2109_ = v___x_2105_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v___x_2107_);
lean_ctor_set_uint64(v_reuseFailAlloc_2115_, sizeof(void*)*1, v_tid_2102_);
v___x_2109_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2111_; 
if (v_isShared_2101_ == 0)
{
lean_ctor_set(v___x_2100_, 4, v___x_2109_);
v___x_2111_ = v___x_2100_;
goto v_reusejp_2110_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v_env_2090_);
lean_ctor_set(v_reuseFailAlloc_2114_, 1, v_nextMacroScope_2091_);
lean_ctor_set(v_reuseFailAlloc_2114_, 2, v_ngen_2092_);
lean_ctor_set(v_reuseFailAlloc_2114_, 3, v_auxDeclNGen_2093_);
lean_ctor_set(v_reuseFailAlloc_2114_, 4, v___x_2109_);
lean_ctor_set(v_reuseFailAlloc_2114_, 5, v_cache_2094_);
lean_ctor_set(v_reuseFailAlloc_2114_, 6, v_recordedDeps_2095_);
lean_ctor_set(v_reuseFailAlloc_2114_, 7, v_messages_2096_);
lean_ctor_set(v_reuseFailAlloc_2114_, 8, v_infoState_2097_);
lean_ctor_set(v_reuseFailAlloc_2114_, 9, v_snapshotTasks_2098_);
v___x_2111_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2110_;
}
v_reusejp_2110_:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2112_ = lean_st_ref_put(v___y_2048_, v___x_2111_);
v___x_2113_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_2051_);
return v___x_2113_;
}
}
}
}
}
else
{
goto v___jp_2081_;
}
}
else
{
goto v___jp_2081_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6___boxed(lean_object** _args){
lean_object* v_cls_2134_ = _args[0];
lean_object* v_collapsed_2135_ = _args[1];
lean_object* v_tag_2136_ = _args[2];
lean_object* v_opts_2137_ = _args[3];
lean_object* v_clsEnabled_2138_ = _args[4];
lean_object* v_oldTraces_2139_ = _args[5];
lean_object* v_msg_2140_ = _args[6];
lean_object* v_resStartStop_2141_ = _args[7];
lean_object* v___y_2142_ = _args[8];
lean_object* v___y_2143_ = _args[9];
lean_object* v___y_2144_ = _args[10];
lean_object* v___y_2145_ = _args[11];
lean_object* v___y_2146_ = _args[12];
lean_object* v___y_2147_ = _args[13];
lean_object* v___y_2148_ = _args[14];
lean_object* v___y_2149_ = _args[15];
lean_object* v___y_2150_ = _args[16];
lean_object* v___y_2151_ = _args[17];
lean_object* v___y_2152_ = _args[18];
lean_object* v___y_2153_ = _args[19];
lean_object* v___y_2154_ = _args[20];
_start:
{
uint8_t v_collapsed_boxed_2155_; uint8_t v_clsEnabled_boxed_2156_; lean_object* v_res_2157_; 
v_collapsed_boxed_2155_ = lean_unbox(v_collapsed_2135_);
v_clsEnabled_boxed_2156_ = lean_unbox(v_clsEnabled_2138_);
v_res_2157_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v_cls_2134_, v_collapsed_boxed_2155_, v_tag_2136_, v_opts_2137_, v_clsEnabled_boxed_2156_, v_oldTraces_2139_, v_msg_2140_, v_resStartStop_2141_, v___y_2142_, v___y_2143_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_, v___y_2153_);
lean_dec(v___y_2153_);
lean_dec_ref(v___y_2152_);
lean_dec(v___y_2151_);
lean_dec_ref(v___y_2150_);
lean_dec(v___y_2149_);
lean_dec_ref(v___y_2148_);
lean_dec(v___y_2147_);
lean_dec_ref(v___y_2146_);
lean_dec(v___y_2145_);
lean_dec(v___y_2144_);
lean_dec_ref(v___y_2143_);
lean_dec(v___y_2142_);
lean_dec_ref(v_opts_2137_);
return v_res_2157_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(lean_object* v_a_2158_, lean_object* v_x_2159_){
_start:
{
if (lean_obj_tag(v_x_2159_) == 0)
{
uint8_t v___x_2160_; 
v___x_2160_ = 0;
return v___x_2160_;
}
else
{
lean_object* v_key_2161_; lean_object* v_tail_2162_; uint8_t v___x_2163_; 
v_key_2161_ = lean_ctor_get(v_x_2159_, 0);
v_tail_2162_ = lean_ctor_get(v_x_2159_, 2);
v___x_2163_ = lean_nat_dec_eq(v_key_2161_, v_a_2158_);
if (v___x_2163_ == 0)
{
v_x_2159_ = v_tail_2162_;
goto _start;
}
else
{
return v___x_2163_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg___boxed(lean_object* v_a_2165_, lean_object* v_x_2166_){
_start:
{
uint8_t v_res_2167_; lean_object* v_r_2168_; 
v_res_2167_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(v_a_2165_, v_x_2166_);
lean_dec(v_x_2166_);
lean_dec(v_a_2165_);
v_r_2168_ = lean_box(v_res_2167_);
return v_r_2168_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg(lean_object* v___x_2169_, lean_object* v_m_2170_, lean_object* v_a_2171_){
_start:
{
lean_object* v_buckets_2172_; lean_object* v___x_2173_; uint64_t v___x_2174_; uint64_t v___x_2175_; uint64_t v___x_2176_; uint64_t v_fold_2177_; uint64_t v___x_2178_; uint64_t v___x_2179_; uint64_t v___x_2180_; size_t v___x_2181_; size_t v___x_2182_; size_t v___x_2183_; size_t v___x_2184_; size_t v___x_2185_; lean_object* v___x_2186_; uint8_t v___x_2187_; 
v_buckets_2172_ = lean_ctor_get(v_m_2170_, 1);
v___x_2173_ = lean_array_get_size(v_buckets_2172_);
v___x_2174_ = lean_uint64_of_nat(v_a_2171_);
v___x_2175_ = 32ULL;
v___x_2176_ = lean_uint64_shift_right(v___x_2174_, v___x_2175_);
v_fold_2177_ = lean_uint64_xor(v___x_2174_, v___x_2176_);
v___x_2178_ = 16ULL;
v___x_2179_ = lean_uint64_shift_right(v_fold_2177_, v___x_2178_);
v___x_2180_ = lean_uint64_xor(v_fold_2177_, v___x_2179_);
v___x_2181_ = lean_uint64_to_usize(v___x_2180_);
v___x_2182_ = lean_usize_of_nat(v___x_2173_);
v___x_2183_ = ((size_t)1ULL);
v___x_2184_ = lean_usize_sub(v___x_2182_, v___x_2183_);
v___x_2185_ = lean_usize_land(v___x_2181_, v___x_2184_);
v___x_2186_ = lean_array_uget_borrowed(v_buckets_2172_, v___x_2185_);
v___x_2187_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(v_a_2171_, v___x_2186_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg___boxed(lean_object* v___x_2188_, lean_object* v_m_2189_, lean_object* v_a_2190_){
_start:
{
uint8_t v_res_2191_; lean_object* v_r_2192_; 
v_res_2191_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg(v___x_2188_, v_m_2189_, v_a_2190_);
lean_dec(v_a_2190_);
lean_dec_ref(v_m_2189_);
lean_dec(v___x_2188_);
v_r_2192_ = lean_box(v_res_2191_);
return v_r_2192_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31___redArg(lean_object* v_x_2193_, lean_object* v_x_2194_){
_start:
{
if (lean_obj_tag(v_x_2194_) == 0)
{
return v_x_2193_;
}
else
{
lean_object* v_key_2195_; lean_object* v_value_2196_; lean_object* v_tail_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2220_; 
v_key_2195_ = lean_ctor_get(v_x_2194_, 0);
v_value_2196_ = lean_ctor_get(v_x_2194_, 1);
v_tail_2197_ = lean_ctor_get(v_x_2194_, 2);
v_isSharedCheck_2220_ = !lean_is_exclusive(v_x_2194_);
if (v_isSharedCheck_2220_ == 0)
{
v___x_2199_ = v_x_2194_;
v_isShared_2200_ = v_isSharedCheck_2220_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_tail_2197_);
lean_inc(v_value_2196_);
lean_inc(v_key_2195_);
lean_dec(v_x_2194_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2220_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2201_; uint64_t v___x_2202_; uint64_t v___x_2203_; uint64_t v___x_2204_; uint64_t v_fold_2205_; uint64_t v___x_2206_; uint64_t v___x_2207_; uint64_t v___x_2208_; size_t v___x_2209_; size_t v___x_2210_; size_t v___x_2211_; size_t v___x_2212_; size_t v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2216_; 
v___x_2201_ = lean_array_get_size(v_x_2193_);
v___x_2202_ = lean_uint64_of_nat(v_key_2195_);
v___x_2203_ = 32ULL;
v___x_2204_ = lean_uint64_shift_right(v___x_2202_, v___x_2203_);
v_fold_2205_ = lean_uint64_xor(v___x_2202_, v___x_2204_);
v___x_2206_ = 16ULL;
v___x_2207_ = lean_uint64_shift_right(v_fold_2205_, v___x_2206_);
v___x_2208_ = lean_uint64_xor(v_fold_2205_, v___x_2207_);
v___x_2209_ = lean_uint64_to_usize(v___x_2208_);
v___x_2210_ = lean_usize_of_nat(v___x_2201_);
v___x_2211_ = ((size_t)1ULL);
v___x_2212_ = lean_usize_sub(v___x_2210_, v___x_2211_);
v___x_2213_ = lean_usize_land(v___x_2209_, v___x_2212_);
v___x_2214_ = lean_array_uget_borrowed(v_x_2193_, v___x_2213_);
lean_inc(v___x_2214_);
if (v_isShared_2200_ == 0)
{
lean_ctor_set(v___x_2199_, 2, v___x_2214_);
v___x_2216_ = v___x_2199_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2219_; 
v_reuseFailAlloc_2219_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2219_, 0, v_key_2195_);
lean_ctor_set(v_reuseFailAlloc_2219_, 1, v_value_2196_);
lean_ctor_set(v_reuseFailAlloc_2219_, 2, v___x_2214_);
v___x_2216_ = v_reuseFailAlloc_2219_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
lean_object* v___x_2217_; 
v___x_2217_ = lean_array_uset(v_x_2193_, v___x_2213_, v___x_2216_);
v_x_2193_ = v___x_2217_;
v_x_2194_ = v_tail_2197_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize(size_t v_i_2221_, lean_object* v_source_2222_, lean_object* v_target_2223_){
_start:
{
size_t v___x_2224_; uint8_t v___x_2225_; 
v___x_2224_ = lean_array_size(v_source_2222_);
v___x_2225_ = lean_usize_dec_lt(v_i_2221_, v___x_2224_);
if (v___x_2225_ == 0)
{
lean_dec_ref(v_source_2222_);
return v_target_2223_;
}
else
{
lean_object* v_es_2226_; lean_object* v___x_2227_; lean_object* v_source_2228_; lean_object* v_target_2229_; size_t v___x_2230_; size_t v___x_2231_; 
v_es_2226_ = lean_array_uget(v_source_2222_, v_i_2221_);
v___x_2227_ = lean_box(0);
v_source_2228_ = lean_array_uset(v_source_2222_, v_i_2221_, v___x_2227_);
v_target_2229_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31___redArg(v_target_2223_, v_es_2226_);
v___x_2230_ = ((size_t)1ULL);
v___x_2231_ = lean_usize_add(v_i_2221_, v___x_2230_);
v_i_2221_ = v___x_2231_;
v_source_2222_ = v_source_2228_;
v_target_2223_ = v_target_2229_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg(lean_object* v_i_2233_, lean_object* v_source_2234_, lean_object* v_target_2235_){
_start:
{
uint8_t v___x_2236_; 
v___x_2236_ = lean_is_scalar(v_i_2233_);
if (v___x_2236_ == 0)
{
lean_object* v___x_2237_; uint8_t v___x_2238_; 
v___x_2237_ = lean_array_get_size(v_source_2234_);
v___x_2238_ = lean_nat_dec_lt(v_i_2233_, v___x_2237_);
if (v___x_2238_ == 0)
{
lean_dec_ref(v_source_2234_);
lean_dec(v_i_2233_);
return v_target_2235_;
}
else
{
lean_object* v_es_2239_; lean_object* v___x_2240_; lean_object* v_source_2241_; lean_object* v_target_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; 
v_es_2239_ = lean_array_fget(v_source_2234_, v_i_2233_);
v___x_2240_ = lean_box(0);
v_source_2241_ = lean_array_fset(v_source_2234_, v_i_2233_, v___x_2240_);
v_target_2242_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31___redArg(v_target_2235_, v_es_2239_);
v___x_2243_ = lean_unsigned_to_nat(1u);
v___x_2244_ = lean_nat_add(v_i_2233_, v___x_2243_);
lean_dec(v_i_2233_);
v_i_2233_ = v___x_2244_;
v_source_2234_ = v_source_2241_;
v_target_2235_ = v_target_2242_;
goto _start;
}
}
else
{
size_t v___x_2246_; lean_object* v___x_2247_; 
v___x_2246_ = lean_usize_of_nat(v_i_2233_);
lean_dec(v_i_2233_);
v___x_2247_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize(v___x_2246_, v_source_2234_, v_target_2235_);
return v___x_2247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize___boxed(lean_object* v_i_2248_, lean_object* v_source_2249_, lean_object* v_target_2250_){
_start:
{
size_t v_i_boxed_2251_; lean_object* v_res_2252_; 
v_i_boxed_2251_ = lean_unbox_usize(v_i_2248_);
lean_dec(v_i_2248_);
v_res_2252_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg___usize(v_i_boxed_2251_, v_source_2249_, v_target_2250_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg(lean_object* v___x_2253_, lean_object* v_data_2254_){
_start:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v_nbuckets_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; 
v___x_2255_ = lean_array_get_size(v_data_2254_);
v___x_2256_ = lean_unsigned_to_nat(2u);
v_nbuckets_2257_ = lean_nat_mul(v___x_2255_, v___x_2256_);
v___x_2258_ = lean_unsigned_to_nat(0u);
v___x_2259_ = lean_box(0);
v___x_2260_ = lean_mk_array(v_nbuckets_2257_, v___x_2259_);
v___x_2261_ = lean_array_propagate_mark(v_data_2254_, v___x_2260_);
v___x_2262_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg(v___x_2258_, v_data_2254_, v___x_2261_);
return v___x_2262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg___boxed(lean_object* v___x_2263_, lean_object* v_data_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg(v___x_2263_, v_data_2264_);
lean_dec(v___x_2263_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg(lean_object* v___x_2266_, lean_object* v_m_2267_, lean_object* v_a_2268_, lean_object* v_b_2269_){
_start:
{
lean_object* v_size_2270_; lean_object* v_buckets_2271_; lean_object* v___x_2272_; uint64_t v___x_2273_; uint64_t v___x_2274_; uint64_t v___x_2275_; uint64_t v_fold_2276_; uint64_t v___x_2277_; uint64_t v___x_2278_; uint64_t v___x_2279_; size_t v___x_2280_; size_t v___x_2281_; size_t v___x_2282_; size_t v___x_2283_; size_t v___x_2284_; lean_object* v_bkt_2285_; uint8_t v___x_2286_; 
v_size_2270_ = lean_ctor_get(v_m_2267_, 0);
v_buckets_2271_ = lean_ctor_get(v_m_2267_, 1);
v___x_2272_ = lean_array_get_size(v_buckets_2271_);
v___x_2273_ = lean_uint64_of_nat(v_a_2268_);
v___x_2274_ = 32ULL;
v___x_2275_ = lean_uint64_shift_right(v___x_2273_, v___x_2274_);
v_fold_2276_ = lean_uint64_xor(v___x_2273_, v___x_2275_);
v___x_2277_ = 16ULL;
v___x_2278_ = lean_uint64_shift_right(v_fold_2276_, v___x_2277_);
v___x_2279_ = lean_uint64_xor(v_fold_2276_, v___x_2278_);
v___x_2280_ = lean_uint64_to_usize(v___x_2279_);
v___x_2281_ = lean_usize_of_nat(v___x_2272_);
v___x_2282_ = ((size_t)1ULL);
v___x_2283_ = lean_usize_sub(v___x_2281_, v___x_2282_);
v___x_2284_ = lean_usize_land(v___x_2280_, v___x_2283_);
v_bkt_2285_ = lean_array_uget_borrowed(v_buckets_2271_, v___x_2284_);
v___x_2286_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(v_a_2268_, v_bkt_2285_);
if (v___x_2286_ == 0)
{
lean_object* v___x_2288_; uint8_t v_isShared_2289_; uint8_t v_isSharedCheck_2307_; 
lean_inc_ref(v_buckets_2271_);
lean_inc(v_size_2270_);
v_isSharedCheck_2307_ = !lean_is_exclusive(v_m_2267_);
if (v_isSharedCheck_2307_ == 0)
{
lean_object* v_unused_2308_; lean_object* v_unused_2309_; 
v_unused_2308_ = lean_ctor_get(v_m_2267_, 1);
lean_dec(v_unused_2308_);
v_unused_2309_ = lean_ctor_get(v_m_2267_, 0);
lean_dec(v_unused_2309_);
v___x_2288_ = v_m_2267_;
v_isShared_2289_ = v_isSharedCheck_2307_;
goto v_resetjp_2287_;
}
else
{
lean_dec(v_m_2267_);
v___x_2288_ = lean_box(0);
v_isShared_2289_ = v_isSharedCheck_2307_;
goto v_resetjp_2287_;
}
v_resetjp_2287_:
{
lean_object* v___x_2290_; lean_object* v_size_x27_2291_; lean_object* v___x_2292_; lean_object* v_buckets_x27_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; uint8_t v___x_2299_; 
v___x_2290_ = lean_unsigned_to_nat(1u);
v_size_x27_2291_ = lean_nat_add(v_size_2270_, v___x_2290_);
lean_dec(v_size_2270_);
lean_inc(v_bkt_2285_);
v___x_2292_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2292_, 0, v_a_2268_);
lean_ctor_set(v___x_2292_, 1, v_b_2269_);
lean_ctor_set(v___x_2292_, 2, v_bkt_2285_);
v_buckets_x27_2293_ = lean_array_uset(v_buckets_2271_, v___x_2284_, v___x_2292_);
v___x_2294_ = lean_unsigned_to_nat(4u);
v___x_2295_ = lean_nat_mul(v_size_x27_2291_, v___x_2294_);
v___x_2296_ = lean_unsigned_to_nat(3u);
v___x_2297_ = lean_nat_div(v___x_2295_, v___x_2296_);
lean_dec(v___x_2295_);
v___x_2298_ = lean_array_get_size(v_buckets_x27_2293_);
v___x_2299_ = lean_nat_dec_le(v___x_2297_, v___x_2298_);
lean_dec(v___x_2297_);
if (v___x_2299_ == 0)
{
lean_object* v_val_2300_; lean_object* v___x_2302_; 
v_val_2300_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg(v___x_2266_, v_buckets_x27_2293_);
if (v_isShared_2289_ == 0)
{
lean_ctor_set(v___x_2288_, 1, v_val_2300_);
lean_ctor_set(v___x_2288_, 0, v_size_x27_2291_);
v___x_2302_ = v___x_2288_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_size_x27_2291_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_val_2300_);
v___x_2302_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
return v___x_2302_;
}
}
else
{
lean_object* v___x_2305_; 
if (v_isShared_2289_ == 0)
{
lean_ctor_set(v___x_2288_, 1, v_buckets_x27_2293_);
lean_ctor_set(v___x_2288_, 0, v_size_x27_2291_);
v___x_2305_ = v___x_2288_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v_size_x27_2291_);
lean_ctor_set(v_reuseFailAlloc_2306_, 1, v_buckets_x27_2293_);
v___x_2305_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
return v___x_2305_;
}
}
}
}
else
{
lean_dec(v_b_2269_);
lean_dec(v_a_2268_);
return v_m_2267_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg___boxed(lean_object* v___x_2310_, lean_object* v_m_2311_, lean_object* v_a_2312_, lean_object* v_b_2313_){
_start:
{
lean_object* v_res_2314_; 
v_res_2314_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg(v___x_2310_, v_m_2311_, v_a_2312_, v_b_2313_);
lean_dec(v___x_2310_);
return v_res_2314_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(lean_object* v_acc_2318_, lean_object* v_decls_2319_, lean_object* v_idx_2320_, lean_object* v_a_2321_){
_start:
{
lean_object* v___x_2322_; uint8_t v___x_2323_; 
v___x_2322_ = lean_array_get_size(v_decls_2319_);
v___x_2323_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg(v___x_2322_, v_a_2321_, v_idx_2320_);
if (v___x_2323_ == 0)
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v___x_2324_ = lean_box(0);
lean_inc(v_idx_2320_);
v___x_2325_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg(v___x_2322_, v_a_2321_, v_idx_2320_, v___x_2324_);
v___x_2326_ = lean_array_fget_borrowed(v_decls_2319_, v_idx_2320_);
if (lean_obj_tag(v___x_2326_) == 2)
{
lean_object* v_l_2327_; lean_object* v_r_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; uint8_t v___y_2332_; lean_object* v___y_2333_; uint8_t v___y_2334_; uint8_t v___y_2358_; lean_object* v___x_2364_; lean_object* v___x_2365_; uint8_t v___x_2366_; 
v_l_2327_ = lean_ctor_get(v___x_2326_, 0);
v_r_2328_ = lean_ctor_get(v___x_2326_, 1);
v___x_2329_ = lean_unsigned_to_nat(1u);
v___x_2330_ = lean_nat_shiftr(v_l_2327_, v___x_2329_);
v___x_2364_ = lean_nat_land(v___x_2329_, v_l_2327_);
v___x_2365_ = lean_unsigned_to_nat(0u);
v___x_2366_ = lean_nat_dec_eq(v___x_2364_, v___x_2365_);
lean_dec(v___x_2364_);
if (v___x_2366_ == 0)
{
uint8_t v___x_2367_; 
v___x_2367_ = 1;
v___y_2358_ = v___x_2367_;
goto v___jp_2357_;
}
else
{
v___y_2358_ = v___x_2323_;
goto v___jp_2357_;
}
v___jp_2331_:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v_fst_2354_; lean_object* v_snd_2355_; 
v___x_2335_ = l_Nat_reprFast(v_idx_2320_);
v___x_2336_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__0));
lean_inc_ref(v___x_2335_);
v___x_2337_ = lean_string_append(v___x_2335_, v___x_2336_);
lean_inc(v___x_2330_);
v___x_2338_ = l_Nat_reprFast(v___x_2330_);
v___x_2339_ = lean_string_append(v___x_2337_, v___x_2338_);
lean_dec_ref(v___x_2338_);
v___x_2340_ = l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(v___y_2332_);
v___x_2341_ = lean_string_append(v___x_2339_, v___x_2340_);
lean_dec_ref(v___x_2340_);
v___x_2342_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__1));
v___x_2343_ = lean_string_append(v___x_2341_, v___x_2342_);
v___x_2344_ = lean_string_append(v___x_2343_, v___x_2335_);
lean_dec_ref(v___x_2335_);
v___x_2345_ = lean_string_append(v___x_2344_, v___x_2336_);
lean_inc(v___y_2333_);
v___x_2346_ = l_Nat_reprFast(v___y_2333_);
v___x_2347_ = lean_string_append(v___x_2345_, v___x_2346_);
lean_dec_ref(v___x_2346_);
v___x_2348_ = l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(v___y_2334_);
v___x_2349_ = lean_string_append(v___x_2347_, v___x_2348_);
lean_dec_ref(v___x_2348_);
v___x_2350_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___closed__2));
v___x_2351_ = lean_string_append(v___x_2349_, v___x_2350_);
v___x_2352_ = lean_string_append(v_acc_2318_, v___x_2351_);
lean_dec_ref(v___x_2351_);
v___x_2353_ = l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(v___x_2352_, v_decls_2319_, v___x_2330_, v___x_2325_);
v_fst_2354_ = lean_ctor_get(v___x_2353_, 0);
lean_inc(v_fst_2354_);
v_snd_2355_ = lean_ctor_get(v___x_2353_, 1);
lean_inc(v_snd_2355_);
lean_dec_ref(v___x_2353_);
v_acc_2318_ = v_fst_2354_;
v_idx_2320_ = v___y_2333_;
v_a_2321_ = v_snd_2355_;
goto _start;
}
v___jp_2357_:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; uint8_t v___x_2362_; 
v___x_2359_ = lean_nat_shiftr(v_r_2328_, v___x_2329_);
v___x_2360_ = lean_nat_land(v___x_2329_, v_r_2328_);
v___x_2361_ = lean_unsigned_to_nat(0u);
v___x_2362_ = lean_nat_dec_eq(v___x_2360_, v___x_2361_);
lean_dec(v___x_2360_);
if (v___x_2362_ == 0)
{
uint8_t v___x_2363_; 
v___x_2363_ = 1;
v___y_2332_ = v___y_2358_;
v___y_2333_ = v___x_2359_;
v___y_2334_ = v___x_2363_;
goto v___jp_2331_;
}
else
{
v___y_2332_ = v___y_2358_;
v___y_2333_ = v___x_2359_;
v___y_2334_ = v___x_2323_;
goto v___jp_2331_;
}
}
}
else
{
lean_object* v___x_2368_; 
lean_dec(v_idx_2320_);
v___x_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2368_, 0, v_acc_2318_);
lean_ctor_set(v___x_2368_, 1, v___x_2325_);
return v___x_2368_;
}
}
else
{
lean_object* v___x_2369_; 
lean_dec(v_idx_2320_);
v___x_2369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2369_, 0, v_acc_2318_);
lean_ctor_set(v___x_2369_, 1, v_a_2321_);
return v___x_2369_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg___boxed(lean_object* v_acc_2370_, lean_object* v_decls_2371_, lean_object* v_idx_2372_, lean_object* v_a_2373_){
_start:
{
lean_object* v_res_2374_; 
v_res_2374_ = l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(v_acc_2370_, v_decls_2371_, v_idx_2372_, v_a_2373_);
lean_dec_ref(v_decls_2371_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14(lean_object* v_decls_2383_, lean_object* v_idx_2384_){
_start:
{
lean_object* v___x_2385_; 
v___x_2385_ = lean_array_fget_borrowed(v_decls_2383_, v_idx_2384_);
switch(lean_obj_tag(v___x_2385_))
{
case 0:
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v___x_2386_ = l_Nat_reprFast(v_idx_2384_);
v___x_2387_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0));
v___x_2388_ = lean_string_append(v___x_2386_, v___x_2387_);
v___x_2389_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__1));
v___x_2390_ = lean_string_append(v___x_2388_, v___x_2389_);
v___x_2391_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__2));
v___x_2392_ = lean_string_append(v___x_2390_, v___x_2391_);
return v___x_2392_;
}
case 1:
{
lean_object* v_idx_2393_; lean_object* v_var_2394_; lean_object* v_idx_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
v_idx_2393_ = lean_ctor_get(v___x_2385_, 0);
v_var_2394_ = lean_ctor_get(v_idx_2393_, 0);
v_idx_2395_ = lean_ctor_get(v_idx_2393_, 2);
v___x_2396_ = l_Nat_reprFast(v_idx_2384_);
v___x_2397_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0));
v___x_2398_ = lean_string_append(v___x_2396_, v___x_2397_);
v___x_2399_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__3));
lean_inc(v_var_2394_);
v___x_2400_ = l_Nat_reprFast(v_var_2394_);
v___x_2401_ = lean_string_append(v___x_2399_, v___x_2400_);
lean_dec_ref(v___x_2400_);
v___x_2402_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__4));
v___x_2403_ = lean_string_append(v___x_2401_, v___x_2402_);
lean_inc(v_idx_2395_);
v___x_2404_ = l_Nat_reprFast(v_idx_2395_);
v___x_2405_ = lean_string_append(v___x_2403_, v___x_2404_);
lean_dec_ref(v___x_2404_);
v___x_2406_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__5));
v___x_2407_ = lean_string_append(v___x_2405_, v___x_2406_);
v___x_2408_ = lean_string_append(v___x_2398_, v___x_2407_);
lean_dec_ref(v___x_2407_);
v___x_2409_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__6));
v___x_2410_ = lean_string_append(v___x_2408_, v___x_2409_);
return v___x_2410_;
}
default: 
{
lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___x_2411_ = l_Nat_reprFast(v_idx_2384_);
v___x_2412_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__0));
lean_inc_ref(v___x_2411_);
v___x_2413_ = lean_string_append(v___x_2411_, v___x_2412_);
v___x_2414_ = lean_string_append(v___x_2413_, v___x_2411_);
lean_dec_ref(v___x_2411_);
v___x_2415_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___closed__7));
v___x_2416_ = lean_string_append(v___x_2414_, v___x_2415_);
return v___x_2416_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14___boxed(lean_object* v_decls_2417_, lean_object* v_idx_2418_){
_start:
{
lean_object* v_res_2419_; 
v_res_2419_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14(v_decls_2417_, v_idx_2418_);
lean_dec_ref(v_decls_2417_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16(lean_object* v_decls_2420_, lean_object* v_x_2421_, lean_object* v_x_2422_){
_start:
{
if (lean_obj_tag(v_x_2422_) == 0)
{
return v_x_2421_;
}
else
{
lean_object* v_key_2423_; lean_object* v_tail_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; 
v_key_2423_ = lean_ctor_get(v_x_2422_, 0);
lean_inc(v_key_2423_);
v_tail_2424_ = lean_ctor_get(v_x_2422_, 2);
lean_inc(v_tail_2424_);
lean_dec_ref_known(v_x_2422_, 3);
v___x_2425_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__14(v_decls_2420_, v_key_2423_);
v___x_2426_ = lean_string_append(v_x_2421_, v___x_2425_);
lean_dec_ref(v___x_2425_);
v_x_2421_ = v___x_2426_;
v_x_2422_ = v_tail_2424_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16___boxed(lean_object* v_decls_2428_, lean_object* v_x_2429_, lean_object* v_x_2430_){
_start:
{
lean_object* v_res_2431_; 
v_res_2431_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16(v_decls_2428_, v_x_2429_, v_x_2430_);
lean_dec_ref(v_decls_2428_);
return v_res_2431_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17(lean_object* v_decls_2432_, lean_object* v_as_2433_, size_t v_i_2434_, size_t v_stop_2435_, lean_object* v_b_2436_){
_start:
{
uint8_t v___x_2437_; 
v___x_2437_ = lean_usize_dec_eq(v_i_2434_, v_stop_2435_);
if (v___x_2437_ == 0)
{
lean_object* v___x_2438_; lean_object* v___x_2439_; size_t v___x_2440_; size_t v___x_2441_; 
v___x_2438_ = lean_array_uget_borrowed(v_as_2433_, v_i_2434_);
lean_inc(v___x_2438_);
v___x_2439_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__16(v_decls_2432_, v_b_2436_, v___x_2438_);
v___x_2440_ = ((size_t)1ULL);
v___x_2441_ = lean_usize_add(v_i_2434_, v___x_2440_);
v_i_2434_ = v___x_2441_;
v_b_2436_ = v___x_2439_;
goto _start;
}
else
{
return v_b_2436_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17___boxed(lean_object* v_decls_2443_, lean_object* v_as_2444_, lean_object* v_i_2445_, lean_object* v_stop_2446_, lean_object* v_b_2447_){
_start:
{
size_t v_i_boxed_2448_; size_t v_stop_boxed_2449_; lean_object* v_res_2450_; 
v_i_boxed_2448_ = lean_unbox_usize(v_i_2445_);
lean_dec(v_i_2445_);
v_stop_boxed_2449_ = lean_unbox_usize(v_stop_2446_);
lean_dec(v_stop_2446_);
v_res_2450_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17(v_decls_2443_, v_as_2444_, v_i_boxed_2448_, v_stop_boxed_2449_, v_b_2447_);
lean_dec_ref(v_as_2444_);
lean_dec_ref(v_decls_2443_);
return v_res_2450_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0(void){
_start:
{
lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; 
v___x_2451_ = lean_box(0);
v___x_2452_ = lean_unsigned_to_nat(16u);
v___x_2453_ = lean_mk_array(v___x_2452_, v___x_2451_);
return v___x_2453_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1(void){
_start:
{
lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; 
v___x_2454_ = lean_obj_once(&l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0, &l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0_once, _init_l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__0);
v___x_2455_ = lean_unsigned_to_nat(0u);
v___x_2456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2456_, 0, v___x_2455_);
lean_ctor_set(v___x_2456_, 1, v___x_2454_);
return v___x_2456_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7(lean_object* v_entry_2459_){
_start:
{
lean_object* v_aig_2460_; lean_object* v_ref_2461_; lean_object* v_decls_2462_; lean_object* v_gate_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v_snd_2468_; lean_object* v_fst_2469_; lean_object* v_buckets_2470_; lean_object* v___y_2472_; lean_object* v___x_2478_; uint8_t v___x_2479_; 
v_aig_2460_ = lean_ctor_get(v_entry_2459_, 0);
lean_inc_ref(v_aig_2460_);
v_ref_2461_ = lean_ctor_get(v_entry_2459_, 1);
lean_inc_ref(v_ref_2461_);
lean_dec_ref(v_entry_2459_);
v_decls_2462_ = lean_ctor_get(v_aig_2460_, 0);
lean_inc_ref(v_decls_2462_);
lean_dec_ref(v_aig_2460_);
v_gate_2463_ = lean_ctor_get(v_ref_2461_, 0);
lean_inc(v_gate_2463_);
lean_dec_ref(v_ref_2461_);
v___x_2464_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11));
v___x_2465_ = lean_unsigned_to_nat(0u);
v___x_2466_ = lean_obj_once(&l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1, &l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1_once, _init_l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__1);
v___x_2467_ = l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(v___x_2464_, v_decls_2462_, v_gate_2463_, v___x_2466_);
v_snd_2468_ = lean_ctor_get(v___x_2467_, 1);
lean_inc(v_snd_2468_);
v_fst_2469_ = lean_ctor_get(v___x_2467_, 0);
lean_inc(v_fst_2469_);
lean_dec_ref(v___x_2467_);
v_buckets_2470_ = lean_ctor_get(v_snd_2468_, 1);
lean_inc_ref(v_buckets_2470_);
lean_dec(v_snd_2468_);
v___x_2478_ = lean_array_get_size(v_buckets_2470_);
v___x_2479_ = lean_nat_dec_lt(v___x_2465_, v___x_2478_);
if (v___x_2479_ == 0)
{
lean_dec_ref(v_buckets_2470_);
lean_dec_ref(v_decls_2462_);
v___y_2472_ = v___x_2464_;
goto v___jp_2471_;
}
else
{
size_t v___x_2480_; size_t v___x_2481_; lean_object* v___x_2482_; 
v___x_2480_ = ((size_t)0ULL);
v___x_2481_ = lean_usize_of_nat(v___x_2478_);
v___x_2482_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__17(v_decls_2462_, v_buckets_2470_, v___x_2480_, v___x_2481_, v___x_2464_);
lean_dec_ref(v_buckets_2470_);
lean_dec_ref(v_decls_2462_);
v___y_2472_ = v___x_2482_;
goto v___jp_2471_;
}
v___jp_2471_:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___x_2473_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__2));
v___x_2474_ = lean_string_append(v___x_2473_, v___y_2472_);
lean_dec_ref(v___y_2472_);
v___x_2475_ = lean_string_append(v___x_2474_, v_fst_2469_);
lean_dec(v_fst_2469_);
v___x_2476_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7___closed__3));
v___x_2477_ = lean_string_append(v___x_2475_, v___x_2476_);
return v___x_2477_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(lean_object* v_cls_2485_, lean_object* v_msg_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_){
_start:
{
lean_object* v_ref_2492_; lean_object* v___x_2493_; lean_object* v_a_2494_; lean_object* v___x_2496_; uint8_t v_isShared_2497_; uint8_t v_isSharedCheck_2539_; 
v_ref_2492_ = lean_ctor_get(v___y_2489_, 2);
v___x_2493_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msg_2486_, v___y_2487_, v___y_2488_, v___y_2489_, v___y_2490_);
v_a_2494_ = lean_ctor_get(v___x_2493_, 0);
v_isSharedCheck_2539_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2539_ == 0)
{
v___x_2496_ = v___x_2493_;
v_isShared_2497_ = v_isSharedCheck_2539_;
goto v_resetjp_2495_;
}
else
{
lean_inc(v_a_2494_);
lean_dec(v___x_2493_);
v___x_2496_ = lean_box(0);
v_isShared_2497_ = v_isSharedCheck_2539_;
goto v_resetjp_2495_;
}
v_resetjp_2495_:
{
lean_object* v___x_2498_; lean_object* v_traceState_2499_; lean_object* v_env_2500_; lean_object* v_nextMacroScope_2501_; lean_object* v_ngen_2502_; lean_object* v_auxDeclNGen_2503_; lean_object* v_cache_2504_; lean_object* v_recordedDeps_2505_; lean_object* v_messages_2506_; lean_object* v_infoState_2507_; lean_object* v_snapshotTasks_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2538_; 
v___x_2498_ = lean_st_ref_take(v___y_2490_);
v_traceState_2499_ = lean_ctor_get(v___x_2498_, 4);
v_env_2500_ = lean_ctor_get(v___x_2498_, 0);
v_nextMacroScope_2501_ = lean_ctor_get(v___x_2498_, 1);
v_ngen_2502_ = lean_ctor_get(v___x_2498_, 2);
v_auxDeclNGen_2503_ = lean_ctor_get(v___x_2498_, 3);
v_cache_2504_ = lean_ctor_get(v___x_2498_, 5);
v_recordedDeps_2505_ = lean_ctor_get(v___x_2498_, 6);
v_messages_2506_ = lean_ctor_get(v___x_2498_, 7);
v_infoState_2507_ = lean_ctor_get(v___x_2498_, 8);
v_snapshotTasks_2508_ = lean_ctor_get(v___x_2498_, 9);
v_isSharedCheck_2538_ = !lean_is_exclusive(v___x_2498_);
if (v_isSharedCheck_2538_ == 0)
{
v___x_2510_ = v___x_2498_;
v_isShared_2511_ = v_isSharedCheck_2538_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_snapshotTasks_2508_);
lean_inc(v_infoState_2507_);
lean_inc(v_messages_2506_);
lean_inc(v_recordedDeps_2505_);
lean_inc(v_cache_2504_);
lean_inc(v_traceState_2499_);
lean_inc(v_auxDeclNGen_2503_);
lean_inc(v_ngen_2502_);
lean_inc(v_nextMacroScope_2501_);
lean_inc(v_env_2500_);
lean_dec(v___x_2498_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2538_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
uint64_t v_tid_2512_; lean_object* v_traces_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2537_; 
v_tid_2512_ = lean_ctor_get_uint64(v_traceState_2499_, sizeof(void*)*1);
v_traces_2513_ = lean_ctor_get(v_traceState_2499_, 0);
v_isSharedCheck_2537_ = !lean_is_exclusive(v_traceState_2499_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2515_ = v_traceState_2499_;
v_isShared_2516_ = v_isSharedCheck_2537_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_traces_2513_);
lean_dec(v_traceState_2499_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2537_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
lean_object* v___x_2517_; lean_object* v___x_2518_; double v___x_2519_; uint8_t v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2528_; 
v___x_2517_ = lean_box(0);
v___x_2518_ = lean_box(0);
v___x_2519_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
v___x_2520_ = 0;
v___x_2521_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11));
v___x_2522_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2522_, 0, v_cls_2485_);
lean_ctor_set(v___x_2522_, 1, v___x_2518_);
lean_ctor_set(v___x_2522_, 2, v___x_2521_);
lean_ctor_set_float(v___x_2522_, sizeof(void*)*3, v___x_2519_);
lean_ctor_set_float(v___x_2522_, sizeof(void*)*3 + 8, v___x_2519_);
lean_ctor_set_uint8(v___x_2522_, sizeof(void*)*3 + 16, v___x_2520_);
v___x_2523_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___closed__0));
v___x_2524_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2524_, 0, v___x_2522_);
lean_ctor_set(v___x_2524_, 1, v_a_2494_);
lean_ctor_set(v___x_2524_, 2, v___x_2523_);
lean_inc(v_ref_2492_);
v___x_2525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2525_, 0, v_ref_2492_);
lean_ctor_set(v___x_2525_, 1, v___x_2524_);
v___x_2526_ = l_Lean_PersistentArray_push___redArg(v_traces_2513_, v___x_2525_);
if (v_isShared_2516_ == 0)
{
lean_ctor_set(v___x_2515_, 0, v___x_2526_);
v___x_2528_ = v___x_2515_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v___x_2526_);
lean_ctor_set_uint64(v_reuseFailAlloc_2536_, sizeof(void*)*1, v_tid_2512_);
v___x_2528_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
lean_object* v___x_2530_; 
if (v_isShared_2511_ == 0)
{
lean_ctor_set(v___x_2510_, 4, v___x_2528_);
v___x_2530_ = v___x_2510_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v_env_2500_);
lean_ctor_set(v_reuseFailAlloc_2535_, 1, v_nextMacroScope_2501_);
lean_ctor_set(v_reuseFailAlloc_2535_, 2, v_ngen_2502_);
lean_ctor_set(v_reuseFailAlloc_2535_, 3, v_auxDeclNGen_2503_);
lean_ctor_set(v_reuseFailAlloc_2535_, 4, v___x_2528_);
lean_ctor_set(v_reuseFailAlloc_2535_, 5, v_cache_2504_);
lean_ctor_set(v_reuseFailAlloc_2535_, 6, v_recordedDeps_2505_);
lean_ctor_set(v_reuseFailAlloc_2535_, 7, v_messages_2506_);
lean_ctor_set(v_reuseFailAlloc_2535_, 8, v_infoState_2507_);
lean_ctor_set(v_reuseFailAlloc_2535_, 9, v_snapshotTasks_2508_);
v___x_2530_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
lean_object* v___x_2531_; lean_object* v___x_2533_; 
v___x_2531_ = lean_st_ref_put(v___y_2490_, v___x_2530_);
if (v_isShared_2497_ == 0)
{
lean_ctor_set(v___x_2496_, 0, v___x_2517_);
v___x_2533_ = v___x_2496_;
goto v_reusejp_2532_;
}
else
{
lean_object* v_reuseFailAlloc_2534_; 
v_reuseFailAlloc_2534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2534_, 0, v___x_2517_);
v___x_2533_ = v_reuseFailAlloc_2534_;
goto v_reusejp_2532_;
}
v_reusejp_2532_:
{
return v___x_2533_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg___boxed(lean_object* v_cls_2540_, lean_object* v_msg_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_, lean_object* v___y_2544_, lean_object* v___y_2545_, lean_object* v___y_2546_){
_start:
{
lean_object* v_res_2547_; 
v_res_2547_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v_cls_2540_, v_msg_2541_, v___y_2542_, v___y_2543_, v___y_2544_, v___y_2545_);
lean_dec(v___y_2545_);
lean_dec_ref(v___y_2544_);
lean_dec(v___y_2543_);
lean_dec_ref(v___y_2542_);
return v_res_2547_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10(lean_object* v_e_2548_){
_start:
{
if (lean_obj_tag(v_e_2548_) == 0)
{
uint8_t v___x_2549_; 
v___x_2549_ = 2;
return v___x_2549_;
}
else
{
uint8_t v___x_2550_; 
v___x_2550_ = 0;
return v___x_2550_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10___boxed(lean_object* v_e_2551_){
_start:
{
uint8_t v_res_2552_; lean_object* v_r_2553_; 
v_res_2552_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10(v_e_2551_);
lean_dec_ref(v_e_2551_);
v_r_2553_ = lean_box(v_res_2552_);
return v_r_2553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(lean_object* v_cls_2554_, uint8_t v_collapsed_2555_, lean_object* v_tag_2556_, lean_object* v_opts_2557_, uint8_t v_clsEnabled_2558_, lean_object* v_oldTraces_2559_, lean_object* v_msg_2560_, lean_object* v_resStartStop_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_){
_start:
{
lean_object* v_snd_2575_; lean_object* v_fst_2576_; lean_object* v_fst_2577_; lean_object* v_snd_2578_; lean_object* v___y_2580_; lean_object* v___y_2581_; lean_object* v_data_2582_; lean_object* v___x_2593_; uint8_t v___x_2594_; lean_object* v___y_2596_; lean_object* v_a_2597_; uint8_t v___y_2612_; 
v_snd_2575_ = lean_ctor_get(v_resStartStop_2561_, 1);
lean_inc(v_snd_2575_);
v_fst_2576_ = lean_ctor_get(v_resStartStop_2561_, 0);
lean_inc(v_fst_2576_);
lean_dec_ref(v_resStartStop_2561_);
v_fst_2577_ = lean_ctor_get(v_snd_2575_, 0);
lean_inc(v_fst_2577_);
v_snd_2578_ = lean_ctor_get(v_snd_2575_, 1);
lean_inc(v_snd_2578_);
lean_dec(v_snd_2575_);
v___x_2593_ = l_Lean_trace_profiler;
v___x_2594_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_2557_, v___x_2593_);
if (v___x_2594_ == 0)
{
v___y_2612_ = v___x_2594_;
goto v___jp_2611_;
}
else
{
double v___y_2644_; lean_object* v___x_2649_; uint8_t v___x_2650_; 
v___x_2649_ = l_Lean_trace_profiler_useHeartbeats;
v___x_2650_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_2557_, v___x_2649_);
if (v___x_2650_ == 0)
{
lean_object* v___x_2651_; lean_object* v___x_2652_; double v___x_2653_; double v___x_2654_; double v___x_2655_; 
v___x_2651_ = l_Lean_trace_profiler_threshold;
v___x_2652_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_2557_, v___x_2651_);
v___x_2653_ = lean_float_of_nat(v___x_2652_);
v___x_2654_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_2655_ = lean_float_div(v___x_2653_, v___x_2654_);
v___y_2644_ = v___x_2655_;
goto v___jp_2643_;
}
else
{
lean_object* v___x_2656_; lean_object* v___x_2657_; double v___x_2658_; 
v___x_2656_ = l_Lean_trace_profiler_threshold;
v___x_2657_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_2557_, v___x_2656_);
v___x_2658_ = lean_float_of_nat(v___x_2657_);
v___y_2644_ = v___x_2658_;
goto v___jp_2643_;
}
v___jp_2643_:
{
double v___x_2645_; double v___x_2646_; double v___x_2647_; uint8_t v___x_2648_; 
v___x_2645_ = lean_unbox_float(v_snd_2578_);
v___x_2646_ = lean_unbox_float(v_fst_2577_);
v___x_2647_ = lean_float_sub(v___x_2645_, v___x_2646_);
v___x_2648_ = lean_float_decLt(v___y_2644_, v___x_2647_);
v___y_2612_ = v___x_2648_;
goto v___jp_2611_;
}
}
v___jp_2579_:
{
lean_object* v___x_2583_; 
lean_inc(v___y_2580_);
v___x_2583_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_2559_, v_data_2582_, v___y_2580_, v___y_2581_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_);
if (lean_obj_tag(v___x_2583_) == 0)
{
lean_object* v___x_2584_; 
lean_dec_ref_known(v___x_2583_, 1);
v___x_2584_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_2576_);
return v___x_2584_;
}
else
{
lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
lean_dec(v_fst_2576_);
v_a_2585_ = lean_ctor_get(v___x_2583_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2583_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2587_ = v___x_2583_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_dec(v___x_2583_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_a_2585_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
return v___x_2590_;
}
}
}
}
v___jp_2595_:
{
uint8_t v_result_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; double v___x_2601_; lean_object* v_data_2602_; 
v_result_2598_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__10(v_fst_2576_);
v___x_2599_ = lean_box(v_result_2598_);
v___x_2600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2600_, 0, v___x_2599_);
v___x_2601_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_2556_);
lean_inc_ref(v___x_2600_);
lean_inc(v_cls_2554_);
v_data_2602_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2602_, 0, v_cls_2554_);
lean_ctor_set(v_data_2602_, 1, v___x_2600_);
lean_ctor_set(v_data_2602_, 2, v_tag_2556_);
lean_ctor_set_float(v_data_2602_, sizeof(void*)*3, v___x_2601_);
lean_ctor_set_float(v_data_2602_, sizeof(void*)*3 + 8, v___x_2601_);
lean_ctor_set_uint8(v_data_2602_, sizeof(void*)*3 + 16, v_collapsed_2555_);
if (v___x_2594_ == 0)
{
lean_dec_ref_known(v___x_2600_, 1);
lean_dec(v_snd_2578_);
lean_dec(v_fst_2577_);
lean_dec_ref(v_tag_2556_);
lean_dec(v_cls_2554_);
v___y_2580_ = v___y_2596_;
v___y_2581_ = v_a_2597_;
v_data_2582_ = v_data_2602_;
goto v___jp_2579_;
}
else
{
lean_object* v_data_2603_; double v___x_2604_; double v___x_2605_; 
lean_dec_ref_known(v_data_2602_, 3);
v_data_2603_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_2603_, 0, v_cls_2554_);
lean_ctor_set(v_data_2603_, 1, v___x_2600_);
lean_ctor_set(v_data_2603_, 2, v_tag_2556_);
v___x_2604_ = lean_unbox_float(v_fst_2577_);
lean_dec(v_fst_2577_);
lean_ctor_set_float(v_data_2603_, sizeof(void*)*3, v___x_2604_);
v___x_2605_ = lean_unbox_float(v_snd_2578_);
lean_dec(v_snd_2578_);
lean_ctor_set_float(v_data_2603_, sizeof(void*)*3 + 8, v___x_2605_);
lean_ctor_set_uint8(v_data_2603_, sizeof(void*)*3 + 16, v_collapsed_2555_);
v___y_2580_ = v___y_2596_;
v___y_2581_ = v_a_2597_;
v_data_2582_ = v_data_2603_;
goto v___jp_2579_;
}
}
v___jp_2606_:
{
lean_object* v_ref_2607_; lean_object* v___x_2608_; 
v_ref_2607_ = lean_ctor_get(v___y_2572_, 2);
lean_inc(v___y_2573_);
lean_inc_ref(v___y_2572_);
lean_inc(v___y_2571_);
lean_inc_ref(v___y_2570_);
lean_inc(v___y_2569_);
lean_inc_ref(v___y_2568_);
lean_inc(v___y_2567_);
lean_inc_ref(v___y_2566_);
lean_inc(v___y_2565_);
lean_inc(v___y_2564_);
lean_inc_ref(v___y_2563_);
lean_inc(v___y_2562_);
lean_inc(v_fst_2576_);
v___x_2608_ = lean_apply_14(v_msg_2560_, v_fst_2576_, v___y_2562_, v___y_2563_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, lean_box(0));
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v_a_2609_; 
v_a_2609_ = lean_ctor_get(v___x_2608_, 0);
lean_inc(v_a_2609_);
lean_dec_ref_known(v___x_2608_, 1);
v___y_2596_ = v_ref_2607_;
v_a_2597_ = v_a_2609_;
goto v___jp_2595_;
}
else
{
lean_object* v___x_2610_; 
lean_dec_ref_known(v___x_2608_, 1);
v___x_2610_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_2596_ = v_ref_2607_;
v_a_2597_ = v___x_2610_;
goto v___jp_2595_;
}
}
v___jp_2611_:
{
if (v_clsEnabled_2558_ == 0)
{
if (v___y_2612_ == 0)
{
lean_object* v___x_2613_; lean_object* v_traceState_2614_; lean_object* v_env_2615_; lean_object* v_nextMacroScope_2616_; lean_object* v_ngen_2617_; lean_object* v_auxDeclNGen_2618_; lean_object* v_cache_2619_; lean_object* v_recordedDeps_2620_; lean_object* v_messages_2621_; lean_object* v_infoState_2622_; lean_object* v_snapshotTasks_2623_; lean_object* v___x_2625_; uint8_t v_isShared_2626_; uint8_t v_isSharedCheck_2642_; 
lean_dec(v_snd_2578_);
lean_dec(v_fst_2577_);
lean_dec_ref(v_msg_2560_);
lean_dec_ref(v_tag_2556_);
lean_dec(v_cls_2554_);
v___x_2613_ = lean_st_ref_take(v___y_2573_);
v_traceState_2614_ = lean_ctor_get(v___x_2613_, 4);
v_env_2615_ = lean_ctor_get(v___x_2613_, 0);
v_nextMacroScope_2616_ = lean_ctor_get(v___x_2613_, 1);
v_ngen_2617_ = lean_ctor_get(v___x_2613_, 2);
v_auxDeclNGen_2618_ = lean_ctor_get(v___x_2613_, 3);
v_cache_2619_ = lean_ctor_get(v___x_2613_, 5);
v_recordedDeps_2620_ = lean_ctor_get(v___x_2613_, 6);
v_messages_2621_ = lean_ctor_get(v___x_2613_, 7);
v_infoState_2622_ = lean_ctor_get(v___x_2613_, 8);
v_snapshotTasks_2623_ = lean_ctor_get(v___x_2613_, 9);
v_isSharedCheck_2642_ = !lean_is_exclusive(v___x_2613_);
if (v_isSharedCheck_2642_ == 0)
{
v___x_2625_ = v___x_2613_;
v_isShared_2626_ = v_isSharedCheck_2642_;
goto v_resetjp_2624_;
}
else
{
lean_inc(v_snapshotTasks_2623_);
lean_inc(v_infoState_2622_);
lean_inc(v_messages_2621_);
lean_inc(v_recordedDeps_2620_);
lean_inc(v_cache_2619_);
lean_inc(v_traceState_2614_);
lean_inc(v_auxDeclNGen_2618_);
lean_inc(v_ngen_2617_);
lean_inc(v_nextMacroScope_2616_);
lean_inc(v_env_2615_);
lean_dec(v___x_2613_);
v___x_2625_ = lean_box(0);
v_isShared_2626_ = v_isSharedCheck_2642_;
goto v_resetjp_2624_;
}
v_resetjp_2624_:
{
uint64_t v_tid_2627_; lean_object* v_traces_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2641_; 
v_tid_2627_ = lean_ctor_get_uint64(v_traceState_2614_, sizeof(void*)*1);
v_traces_2628_ = lean_ctor_get(v_traceState_2614_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v_traceState_2614_);
if (v_isSharedCheck_2641_ == 0)
{
v___x_2630_ = v_traceState_2614_;
v_isShared_2631_ = v_isSharedCheck_2641_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_traces_2628_);
lean_dec(v_traceState_2614_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2641_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___x_2632_; lean_object* v___x_2634_; 
v___x_2632_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_2559_, v_traces_2628_);
lean_dec_ref(v_traces_2628_);
if (v_isShared_2631_ == 0)
{
lean_ctor_set(v___x_2630_, 0, v___x_2632_);
v___x_2634_ = v___x_2630_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v___x_2632_);
lean_ctor_set_uint64(v_reuseFailAlloc_2640_, sizeof(void*)*1, v_tid_2627_);
v___x_2634_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
lean_object* v___x_2636_; 
if (v_isShared_2626_ == 0)
{
lean_ctor_set(v___x_2625_, 4, v___x_2634_);
v___x_2636_ = v___x_2625_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2639_; 
v_reuseFailAlloc_2639_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2639_, 0, v_env_2615_);
lean_ctor_set(v_reuseFailAlloc_2639_, 1, v_nextMacroScope_2616_);
lean_ctor_set(v_reuseFailAlloc_2639_, 2, v_ngen_2617_);
lean_ctor_set(v_reuseFailAlloc_2639_, 3, v_auxDeclNGen_2618_);
lean_ctor_set(v_reuseFailAlloc_2639_, 4, v___x_2634_);
lean_ctor_set(v_reuseFailAlloc_2639_, 5, v_cache_2619_);
lean_ctor_set(v_reuseFailAlloc_2639_, 6, v_recordedDeps_2620_);
lean_ctor_set(v_reuseFailAlloc_2639_, 7, v_messages_2621_);
lean_ctor_set(v_reuseFailAlloc_2639_, 8, v_infoState_2622_);
lean_ctor_set(v_reuseFailAlloc_2639_, 9, v_snapshotTasks_2623_);
v___x_2636_ = v_reuseFailAlloc_2639_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2637_ = lean_st_ref_put(v___y_2573_, v___x_2636_);
v___x_2638_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_2576_);
return v___x_2638_;
}
}
}
}
}
else
{
goto v___jp_2606_;
}
}
else
{
goto v___jp_2606_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5___boxed(lean_object** _args){
lean_object* v_cls_2659_ = _args[0];
lean_object* v_collapsed_2660_ = _args[1];
lean_object* v_tag_2661_ = _args[2];
lean_object* v_opts_2662_ = _args[3];
lean_object* v_clsEnabled_2663_ = _args[4];
lean_object* v_oldTraces_2664_ = _args[5];
lean_object* v_msg_2665_ = _args[6];
lean_object* v_resStartStop_2666_ = _args[7];
lean_object* v___y_2667_ = _args[8];
lean_object* v___y_2668_ = _args[9];
lean_object* v___y_2669_ = _args[10];
lean_object* v___y_2670_ = _args[11];
lean_object* v___y_2671_ = _args[12];
lean_object* v___y_2672_ = _args[13];
lean_object* v___y_2673_ = _args[14];
lean_object* v___y_2674_ = _args[15];
lean_object* v___y_2675_ = _args[16];
lean_object* v___y_2676_ = _args[17];
lean_object* v___y_2677_ = _args[18];
lean_object* v___y_2678_ = _args[19];
lean_object* v___y_2679_ = _args[20];
_start:
{
uint8_t v_collapsed_boxed_2680_; uint8_t v_clsEnabled_boxed_2681_; lean_object* v_res_2682_; 
v_collapsed_boxed_2680_ = lean_unbox(v_collapsed_2660_);
v_clsEnabled_boxed_2681_ = lean_unbox(v_clsEnabled_2663_);
v_res_2682_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v_cls_2659_, v_collapsed_boxed_2680_, v_tag_2661_, v_opts_2662_, v_clsEnabled_boxed_2681_, v_oldTraces_2664_, v_msg_2665_, v_resStartStop_2666_, v___y_2667_, v___y_2668_, v___y_2669_, v___y_2670_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_);
lean_dec(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec(v___y_2676_);
lean_dec_ref(v___y_2675_);
lean_dec(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec(v___y_2670_);
lean_dec(v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec(v___y_2667_);
lean_dec_ref(v_opts_2662_);
return v_res_2682_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize(lean_object* v_x_2683_, size_t v_x_2684_, lean_object* v_x_2685_, lean_object* v_x_2686_){
_start:
{
lean_object* v_ks_2687_; lean_object* v_vs_2688_; lean_object* v___x_2690_; uint8_t v_isShared_2691_; uint8_t v_isSharedCheck_2712_; 
v_ks_2687_ = lean_ctor_get(v_x_2683_, 0);
v_vs_2688_ = lean_ctor_get(v_x_2683_, 1);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_x_2683_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2690_ = v_x_2683_;
v_isShared_2691_ = v_isSharedCheck_2712_;
goto v_resetjp_2689_;
}
else
{
lean_inc(v_vs_2688_);
lean_inc(v_ks_2687_);
lean_dec(v_x_2683_);
v___x_2690_ = lean_box(0);
v_isShared_2691_ = v_isSharedCheck_2712_;
goto v_resetjp_2689_;
}
v_resetjp_2689_:
{
size_t v___x_2692_; uint8_t v___x_2693_; 
v___x_2692_ = lean_array_size(v_ks_2687_);
v___x_2693_ = lean_usize_dec_lt(v_x_2684_, v___x_2692_);
if (v___x_2693_ == 0)
{
lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2697_; 
v___x_2694_ = lean_array_push(v_ks_2687_, v_x_2685_);
v___x_2695_ = lean_array_push(v_vs_2688_, v_x_2686_);
if (v_isShared_2691_ == 0)
{
lean_ctor_set(v___x_2690_, 1, v___x_2695_);
lean_ctor_set(v___x_2690_, 0, v___x_2694_);
v___x_2697_ = v___x_2690_;
goto v_reusejp_2696_;
}
else
{
lean_object* v_reuseFailAlloc_2698_; 
v_reuseFailAlloc_2698_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2698_, 0, v___x_2694_);
lean_ctor_set(v_reuseFailAlloc_2698_, 1, v___x_2695_);
v___x_2697_ = v_reuseFailAlloc_2698_;
goto v_reusejp_2696_;
}
v_reusejp_2696_:
{
return v___x_2697_;
}
}
else
{
lean_object* v_k_x27_2699_; uint8_t v___x_2700_; 
v_k_x27_2699_ = lean_array_uget_borrowed(v_ks_2687_, v_x_2684_);
v___x_2700_ = l_Lean_instBEqMVarId_beq(v_x_2685_, v_k_x27_2699_);
if (v___x_2700_ == 0)
{
lean_object* v___x_2702_; 
if (v_isShared_2691_ == 0)
{
v___x_2702_ = v___x_2690_;
goto v_reusejp_2701_;
}
else
{
lean_object* v_reuseFailAlloc_2706_; 
v_reuseFailAlloc_2706_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2706_, 0, v_ks_2687_);
lean_ctor_set(v_reuseFailAlloc_2706_, 1, v_vs_2688_);
v___x_2702_ = v_reuseFailAlloc_2706_;
goto v_reusejp_2701_;
}
v_reusejp_2701_:
{
size_t v___x_2703_; size_t v___x_2704_; 
v___x_2703_ = ((size_t)1ULL);
v___x_2704_ = lean_usize_add(v_x_2684_, v___x_2703_);
v_x_2683_ = v___x_2702_;
v_x_2684_ = v___x_2704_;
goto _start;
}
}
else
{
lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2710_; 
v___x_2707_ = lean_array_uset(v_ks_2687_, v_x_2684_, v_x_2685_);
v___x_2708_ = lean_array_uset(v_vs_2688_, v_x_2684_, v_x_2686_);
if (v_isShared_2691_ == 0)
{
lean_ctor_set(v___x_2690_, 1, v___x_2708_);
lean_ctor_set(v___x_2690_, 0, v___x_2707_);
v___x_2710_ = v___x_2690_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v___x_2707_);
lean_ctor_set(v_reuseFailAlloc_2711_, 1, v___x_2708_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg(lean_object* v_x_2713_, lean_object* v_x_2714_, lean_object* v_x_2715_, lean_object* v_x_2716_){
_start:
{
uint8_t v___x_2717_; 
v___x_2717_ = lean_is_scalar(v_x_2714_);
if (v___x_2717_ == 0)
{
lean_object* v_ks_2718_; lean_object* v_vs_2719_; lean_object* v___x_2721_; uint8_t v_isShared_2722_; uint8_t v_isSharedCheck_2743_; 
v_ks_2718_ = lean_ctor_get(v_x_2713_, 0);
v_vs_2719_ = lean_ctor_get(v_x_2713_, 1);
v_isSharedCheck_2743_ = !lean_is_exclusive(v_x_2713_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2721_ = v_x_2713_;
v_isShared_2722_ = v_isSharedCheck_2743_;
goto v_resetjp_2720_;
}
else
{
lean_inc(v_vs_2719_);
lean_inc(v_ks_2718_);
lean_dec(v_x_2713_);
v___x_2721_ = lean_box(0);
v_isShared_2722_ = v_isSharedCheck_2743_;
goto v_resetjp_2720_;
}
v_resetjp_2720_:
{
lean_object* v___x_2723_; uint8_t v___x_2724_; 
v___x_2723_ = lean_array_get_size(v_ks_2718_);
v___x_2724_ = lean_nat_dec_lt(v_x_2714_, v___x_2723_);
if (v___x_2724_ == 0)
{
lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2728_; 
lean_dec(v_x_2714_);
v___x_2725_ = lean_array_push(v_ks_2718_, v_x_2715_);
v___x_2726_ = lean_array_push(v_vs_2719_, v_x_2716_);
if (v_isShared_2722_ == 0)
{
lean_ctor_set(v___x_2721_, 1, v___x_2726_);
lean_ctor_set(v___x_2721_, 0, v___x_2725_);
v___x_2728_ = v___x_2721_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v___x_2725_);
lean_ctor_set(v_reuseFailAlloc_2729_, 1, v___x_2726_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
else
{
lean_object* v_k_x27_2730_; uint8_t v___x_2731_; 
v_k_x27_2730_ = lean_array_fget_borrowed(v_ks_2718_, v_x_2714_);
v___x_2731_ = l_Lean_instBEqMVarId_beq(v_x_2715_, v_k_x27_2730_);
if (v___x_2731_ == 0)
{
lean_object* v___x_2733_; 
if (v_isShared_2722_ == 0)
{
v___x_2733_ = v___x_2721_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2737_; 
v_reuseFailAlloc_2737_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2737_, 0, v_ks_2718_);
lean_ctor_set(v_reuseFailAlloc_2737_, 1, v_vs_2719_);
v___x_2733_ = v_reuseFailAlloc_2737_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
lean_object* v___x_2734_; lean_object* v___x_2735_; 
v___x_2734_ = lean_unsigned_to_nat(1u);
v___x_2735_ = lean_nat_add(v_x_2714_, v___x_2734_);
lean_dec(v_x_2714_);
v_x_2713_ = v___x_2733_;
v_x_2714_ = v___x_2735_;
goto _start;
}
}
else
{
lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2741_; 
v___x_2738_ = lean_array_fset(v_ks_2718_, v_x_2714_, v_x_2715_);
v___x_2739_ = lean_array_fset(v_vs_2719_, v_x_2714_, v_x_2716_);
lean_dec(v_x_2714_);
if (v_isShared_2722_ == 0)
{
lean_ctor_set(v___x_2721_, 1, v___x_2739_);
lean_ctor_set(v___x_2721_, 0, v___x_2738_);
v___x_2741_ = v___x_2721_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2738_);
lean_ctor_set(v_reuseFailAlloc_2742_, 1, v___x_2739_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
}
}
}
else
{
size_t v___x_2744_; lean_object* v___x_2745_; 
v___x_2744_ = lean_usize_of_nat(v_x_2714_);
lean_dec(v_x_2714_);
v___x_2745_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize(v_x_2713_, v___x_2744_, v_x_2715_, v_x_2716_);
return v___x_2745_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize___boxed(lean_object* v_x_2746_, lean_object* v_x_2747_, lean_object* v_x_2748_, lean_object* v_x_2749_){
_start:
{
size_t v_x_654652__boxed_2750_; lean_object* v_res_2751_; 
v_x_654652__boxed_2750_ = lean_unbox_usize(v_x_2747_);
lean_dec(v_x_2747_);
v_res_2751_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg___usize(v_x_2746_, v_x_654652__boxed_2750_, v_x_2748_, v_x_2749_);
return v_res_2751_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19___redArg(lean_object* v_n_2752_, lean_object* v_k_2753_, lean_object* v_v_2754_){
_start:
{
lean_object* v___x_2755_; lean_object* v___x_2756_; 
v___x_2755_ = lean_unsigned_to_nat(0u);
v___x_2756_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg(v_n_2752_, v___x_2755_, v_k_2753_, v_v_2754_);
return v___x_2756_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0(void){
_start:
{
lean_object* v___x_2757_; 
v___x_2757_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg(size_t v_depth_2758_, lean_object* v_keys_2759_, lean_object* v_vals_2760_, lean_object* v_i_2761_, lean_object* v_entries_2762_){
_start:
{
uint8_t v___x_2763_; 
v___x_2763_ = lean_is_scalar(v_i_2761_);
if (v___x_2763_ == 0)
{
lean_object* v___x_2764_; uint8_t v___x_2765_; 
v___x_2764_ = lean_array_get_size(v_keys_2759_);
v___x_2765_ = lean_nat_dec_lt(v_i_2761_, v___x_2764_);
if (v___x_2765_ == 0)
{
lean_dec(v_i_2761_);
return v_entries_2762_;
}
else
{
lean_object* v_k_2766_; lean_object* v_v_2767_; uint64_t v___x_2768_; size_t v_h_2769_; size_t v___x_2770_; lean_object* v___x_2771_; size_t v___x_2772_; size_t v___x_2773_; size_t v___x_2774_; size_t v_h_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; 
v_k_2766_ = lean_array_fget_borrowed(v_keys_2759_, v_i_2761_);
v_v_2767_ = lean_array_fget_borrowed(v_vals_2760_, v_i_2761_);
v___x_2768_ = l_Lean_instHashableMVarId_hash(v_k_2766_);
v_h_2769_ = lean_uint64_to_usize(v___x_2768_);
v___x_2770_ = ((size_t)5ULL);
v___x_2771_ = lean_unsigned_to_nat(1u);
v___x_2772_ = ((size_t)1ULL);
v___x_2773_ = lean_usize_sub(v_depth_2758_, v___x_2772_);
v___x_2774_ = lean_usize_mul(v___x_2770_, v___x_2773_);
v_h_2775_ = lean_usize_shift_right(v_h_2769_, v___x_2774_);
v___x_2776_ = lean_nat_add(v_i_2761_, v___x_2771_);
lean_dec(v_i_2761_);
lean_inc(v_v_2767_);
lean_inc(v_k_2766_);
v___x_2777_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_entries_2762_, v_h_2775_, v_depth_2758_, v_k_2766_, v_v_2767_);
v_i_2761_ = v___x_2776_;
v_entries_2762_ = v___x_2777_;
goto _start;
}
}
else
{
size_t v___x_2779_; lean_object* v___x_2780_; 
v___x_2779_ = lean_usize_of_nat(v_i_2761_);
lean_dec(v_i_2761_);
v___x_2780_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize(v_depth_2758_, v_keys_2759_, v_vals_2760_, v___x_2779_, v_entries_2762_);
return v___x_2780_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(lean_object* v_x_2781_, size_t v_x_2782_, size_t v_x_2783_, lean_object* v_x_2784_, lean_object* v_x_2785_){
_start:
{
if (lean_obj_tag(v_x_2781_) == 0)
{
lean_object* v_es_2786_; size_t v___x_2787_; size_t v___x_2788_; lean_object* v_j_2789_; lean_object* v___x_2790_; uint8_t v___x_2791_; 
v_es_2786_ = lean_ctor_get(v_x_2781_, 0);
v___x_2787_ = ((size_t)31ULL);
v___x_2788_ = lean_usize_land(v_x_2782_, v___x_2787_);
v_j_2789_ = lean_usize_to_nat(v___x_2788_);
v___x_2790_ = lean_array_get_size(v_es_2786_);
v___x_2791_ = lean_nat_dec_lt(v_j_2789_, v___x_2790_);
lean_dec(v_j_2789_);
if (v___x_2791_ == 0)
{
lean_dec(v_x_2785_);
lean_dec(v_x_2784_);
return v_x_2781_;
}
else
{
lean_object* v___x_2793_; uint8_t v_isShared_2794_; uint8_t v_isSharedCheck_2830_; 
lean_inc_ref(v_es_2786_);
v_isSharedCheck_2830_ = !lean_is_exclusive(v_x_2781_);
if (v_isSharedCheck_2830_ == 0)
{
lean_object* v_unused_2831_; 
v_unused_2831_ = lean_ctor_get(v_x_2781_, 0);
lean_dec(v_unused_2831_);
v___x_2793_ = v_x_2781_;
v_isShared_2794_ = v_isSharedCheck_2830_;
goto v_resetjp_2792_;
}
else
{
lean_dec(v_x_2781_);
v___x_2793_ = lean_box(0);
v_isShared_2794_ = v_isSharedCheck_2830_;
goto v_resetjp_2792_;
}
v_resetjp_2792_:
{
lean_object* v_v_2795_; lean_object* v___x_2796_; lean_object* v_xs_x27_2797_; lean_object* v___y_2799_; 
v_v_2795_ = lean_array_uget(v_es_2786_, v___x_2788_);
v___x_2796_ = lean_box(0);
v_xs_x27_2797_ = lean_array_uset(v_es_2786_, v___x_2788_, v___x_2796_);
switch(lean_obj_tag(v_v_2795_))
{
case 0:
{
lean_object* v_key_2804_; lean_object* v_val_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2815_; 
v_key_2804_ = lean_ctor_get(v_v_2795_, 0);
v_val_2805_ = lean_ctor_get(v_v_2795_, 1);
v_isSharedCheck_2815_ = !lean_is_exclusive(v_v_2795_);
if (v_isSharedCheck_2815_ == 0)
{
v___x_2807_ = v_v_2795_;
v_isShared_2808_ = v_isSharedCheck_2815_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_val_2805_);
lean_inc(v_key_2804_);
lean_dec(v_v_2795_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2815_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
uint8_t v___x_2809_; 
v___x_2809_ = l_Lean_instBEqMVarId_beq(v_x_2784_, v_key_2804_);
if (v___x_2809_ == 0)
{
lean_object* v___x_2810_; lean_object* v___x_2811_; 
lean_del_object(v___x_2807_);
v___x_2810_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2804_, v_val_2805_, v_x_2784_, v_x_2785_);
v___x_2811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2811_, 0, v___x_2810_);
v___y_2799_ = v___x_2811_;
goto v___jp_2798_;
}
else
{
lean_object* v___x_2813_; 
lean_dec(v_val_2805_);
lean_dec(v_key_2804_);
if (v_isShared_2808_ == 0)
{
lean_ctor_set(v___x_2807_, 1, v_x_2785_);
lean_ctor_set(v___x_2807_, 0, v_x_2784_);
v___x_2813_ = v___x_2807_;
goto v_reusejp_2812_;
}
else
{
lean_object* v_reuseFailAlloc_2814_; 
v_reuseFailAlloc_2814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2814_, 0, v_x_2784_);
lean_ctor_set(v_reuseFailAlloc_2814_, 1, v_x_2785_);
v___x_2813_ = v_reuseFailAlloc_2814_;
goto v_reusejp_2812_;
}
v_reusejp_2812_:
{
v___y_2799_ = v___x_2813_;
goto v___jp_2798_;
}
}
}
}
case 1:
{
lean_object* v_node_2816_; lean_object* v___x_2818_; uint8_t v_isShared_2819_; uint8_t v_isSharedCheck_2828_; 
v_node_2816_ = lean_ctor_get(v_v_2795_, 0);
v_isSharedCheck_2828_ = !lean_is_exclusive(v_v_2795_);
if (v_isSharedCheck_2828_ == 0)
{
v___x_2818_ = v_v_2795_;
v_isShared_2819_ = v_isSharedCheck_2828_;
goto v_resetjp_2817_;
}
else
{
lean_inc(v_node_2816_);
lean_dec(v_v_2795_);
v___x_2818_ = lean_box(0);
v_isShared_2819_ = v_isSharedCheck_2828_;
goto v_resetjp_2817_;
}
v_resetjp_2817_:
{
size_t v___x_2820_; size_t v___x_2821_; size_t v___x_2822_; size_t v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2826_; 
v___x_2820_ = ((size_t)5ULL);
v___x_2821_ = lean_usize_shift_right(v_x_2782_, v___x_2820_);
v___x_2822_ = ((size_t)1ULL);
v___x_2823_ = lean_usize_add(v_x_2783_, v___x_2822_);
v___x_2824_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_node_2816_, v___x_2821_, v___x_2823_, v_x_2784_, v_x_2785_);
if (v_isShared_2819_ == 0)
{
lean_ctor_set(v___x_2818_, 0, v___x_2824_);
v___x_2826_ = v___x_2818_;
goto v_reusejp_2825_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v___x_2824_);
v___x_2826_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2825_;
}
v_reusejp_2825_:
{
v___y_2799_ = v___x_2826_;
goto v___jp_2798_;
}
}
}
default: 
{
lean_object* v___x_2829_; 
v___x_2829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2829_, 0, v_x_2784_);
lean_ctor_set(v___x_2829_, 1, v_x_2785_);
v___y_2799_ = v___x_2829_;
goto v___jp_2798_;
}
}
v___jp_2798_:
{
lean_object* v___x_2800_; lean_object* v___x_2802_; 
v___x_2800_ = lean_array_uset(v_xs_x27_2797_, v___x_2788_, v___y_2799_);
if (v_isShared_2794_ == 0)
{
lean_ctor_set(v___x_2793_, 0, v___x_2800_);
v___x_2802_ = v___x_2793_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2803_; 
v_reuseFailAlloc_2803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2803_, 0, v___x_2800_);
v___x_2802_ = v_reuseFailAlloc_2803_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
return v___x_2802_;
}
}
}
}
}
else
{
lean_object* v_ks_2832_; lean_object* v_vs_2833_; lean_object* v___x_2835_; uint8_t v_isShared_2836_; uint8_t v_isSharedCheck_2851_; 
v_ks_2832_ = lean_ctor_get(v_x_2781_, 0);
v_vs_2833_ = lean_ctor_get(v_x_2781_, 1);
v_isSharedCheck_2851_ = !lean_is_exclusive(v_x_2781_);
if (v_isSharedCheck_2851_ == 0)
{
v___x_2835_ = v_x_2781_;
v_isShared_2836_ = v_isSharedCheck_2851_;
goto v_resetjp_2834_;
}
else
{
lean_inc(v_vs_2833_);
lean_inc(v_ks_2832_);
lean_dec(v_x_2781_);
v___x_2835_ = lean_box(0);
v_isShared_2836_ = v_isSharedCheck_2851_;
goto v_resetjp_2834_;
}
v_resetjp_2834_:
{
lean_object* v___x_2838_; 
if (v_isShared_2836_ == 0)
{
v___x_2838_ = v___x_2835_;
goto v_reusejp_2837_;
}
else
{
lean_object* v_reuseFailAlloc_2850_; 
v_reuseFailAlloc_2850_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2850_, 0, v_ks_2832_);
lean_ctor_set(v_reuseFailAlloc_2850_, 1, v_vs_2833_);
v___x_2838_ = v_reuseFailAlloc_2850_;
goto v_reusejp_2837_;
}
v_reusejp_2837_:
{
lean_object* v_newNode_2839_; size_t v___x_2840_; uint8_t v___x_2841_; 
v_newNode_2839_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19___redArg(v___x_2838_, v_x_2784_, v_x_2785_);
v___x_2840_ = ((size_t)7ULL);
v___x_2841_ = lean_usize_dec_le(v___x_2840_, v_x_2783_);
if (v___x_2841_ == 0)
{
lean_object* v___x_2842_; lean_object* v___x_2843_; uint8_t v___x_2844_; 
v___x_2842_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2839_);
v___x_2843_ = lean_unsigned_to_nat(4u);
v___x_2844_ = lean_nat_dec_lt(v___x_2842_, v___x_2843_);
lean_dec(v___x_2842_);
if (v___x_2844_ == 0)
{
lean_object* v_ks_2845_; lean_object* v_vs_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
v_ks_2845_ = lean_ctor_get(v_newNode_2839_, 0);
lean_inc_ref(v_ks_2845_);
v_vs_2846_ = lean_ctor_get(v_newNode_2839_, 1);
lean_inc_ref(v_vs_2846_);
lean_dec_ref(v_newNode_2839_);
v___x_2847_ = lean_unsigned_to_nat(0u);
v___x_2848_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___closed__0);
v___x_2849_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg(v_x_2783_, v_ks_2845_, v_vs_2846_, v___x_2847_, v___x_2848_);
lean_dec_ref(v_vs_2846_);
lean_dec_ref(v_ks_2845_);
return v___x_2849_;
}
else
{
return v_newNode_2839_;
}
}
else
{
return v_newNode_2839_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize(size_t v_depth_2852_, lean_object* v_keys_2853_, lean_object* v_vals_2854_, size_t v_i_2855_, lean_object* v_entries_2856_){
_start:
{
size_t v___x_2857_; uint8_t v___x_2858_; 
v___x_2857_ = lean_array_size(v_keys_2853_);
v___x_2858_ = lean_usize_dec_lt(v_i_2855_, v___x_2857_);
if (v___x_2858_ == 0)
{
return v_entries_2856_;
}
else
{
lean_object* v_k_2859_; lean_object* v_v_2860_; uint64_t v___x_2861_; size_t v_h_2862_; size_t v___x_2863_; size_t v___x_2864_; size_t v___x_2865_; size_t v___x_2866_; size_t v_h_2867_; lean_object* v___x_2868_; size_t v___x_2869_; 
v_k_2859_ = lean_array_uget_borrowed(v_keys_2853_, v_i_2855_);
v_v_2860_ = lean_array_uget_borrowed(v_vals_2854_, v_i_2855_);
v___x_2861_ = l_Lean_instHashableMVarId_hash(v_k_2859_);
v_h_2862_ = lean_uint64_to_usize(v___x_2861_);
v___x_2863_ = ((size_t)5ULL);
v___x_2864_ = ((size_t)1ULL);
v___x_2865_ = lean_usize_sub(v_depth_2852_, v___x_2864_);
v___x_2866_ = lean_usize_mul(v___x_2863_, v___x_2865_);
v_h_2867_ = lean_usize_shift_right(v_h_2862_, v___x_2866_);
lean_inc(v_v_2860_);
lean_inc(v_k_2859_);
v___x_2868_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_entries_2856_, v_h_2867_, v_depth_2852_, v_k_2859_, v_v_2860_);
v___x_2869_ = lean_usize_add(v_i_2855_, v___x_2864_);
v_i_2855_ = v___x_2869_;
v_entries_2856_ = v___x_2868_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize___boxed(lean_object* v_depth_2871_, lean_object* v_keys_2872_, lean_object* v_vals_2873_, lean_object* v_i_2874_, lean_object* v_entries_2875_){
_start:
{
size_t v_depth_boxed_2876_; size_t v_i_boxed_2877_; lean_object* v_res_2878_; 
v_depth_boxed_2876_ = lean_unbox_usize(v_depth_2871_);
lean_dec(v_depth_2871_);
v_i_boxed_2877_ = lean_unbox_usize(v_i_2874_);
lean_dec(v_i_2874_);
v_res_2878_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___usize(v_depth_boxed_2876_, v_keys_2872_, v_vals_2873_, v_i_boxed_2877_, v_entries_2875_);
lean_dec_ref(v_vals_2873_);
lean_dec_ref(v_keys_2872_);
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg___boxed(lean_object* v_depth_2879_, lean_object* v_keys_2880_, lean_object* v_vals_2881_, lean_object* v_i_2882_, lean_object* v_entries_2883_){
_start:
{
size_t v_depth_boxed_2884_; lean_object* v_res_2885_; 
v_depth_boxed_2884_ = lean_unbox_usize(v_depth_2879_);
lean_dec(v_depth_2879_);
v_res_2885_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg(v_depth_boxed_2884_, v_keys_2880_, v_vals_2881_, v_i_2882_, v_entries_2883_);
lean_dec_ref(v_vals_2881_);
lean_dec_ref(v_keys_2880_);
return v_res_2885_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg___boxed(lean_object* v_x_2886_, lean_object* v_x_2887_, lean_object* v_x_2888_, lean_object* v_x_2889_, lean_object* v_x_2890_){
_start:
{
size_t v_x_654839__boxed_2891_; size_t v_x_654840__boxed_2892_; lean_object* v_res_2893_; 
v_x_654839__boxed_2891_ = lean_unbox_usize(v_x_2887_);
lean_dec(v_x_2887_);
v_x_654840__boxed_2892_ = lean_unbox_usize(v_x_2888_);
lean_dec(v_x_2888_);
v_res_2893_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_x_2886_, v_x_654839__boxed_2891_, v_x_654840__boxed_2892_, v_x_2889_, v_x_2890_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5___redArg(lean_object* v_x_2894_, lean_object* v_x_2895_, lean_object* v_x_2896_){
_start:
{
uint64_t v___x_2897_; size_t v___x_2898_; size_t v___x_2899_; lean_object* v___x_2900_; 
v___x_2897_ = l_Lean_instHashableMVarId_hash(v_x_2895_);
v___x_2898_ = lean_uint64_to_usize(v___x_2897_);
v___x_2899_ = ((size_t)1ULL);
v___x_2900_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_x_2894_, v___x_2898_, v___x_2899_, v_x_2895_, v_x_2896_);
return v___x_2900_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(lean_object* v_mvarId_2901_, lean_object* v_val_2902_, lean_object* v___y_2903_){
_start:
{
lean_object* v___x_2905_; lean_object* v_mctx_2906_; lean_object* v_cache_2907_; lean_object* v_zetaDeltaFVarIds_2908_; lean_object* v_postponed_2909_; lean_object* v_diag_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2939_; 
v___x_2905_ = lean_st_ref_take(v___y_2903_);
v_mctx_2906_ = lean_ctor_get(v___x_2905_, 0);
v_cache_2907_ = lean_ctor_get(v___x_2905_, 1);
v_zetaDeltaFVarIds_2908_ = lean_ctor_get(v___x_2905_, 2);
v_postponed_2909_ = lean_ctor_get(v___x_2905_, 3);
v_diag_2910_ = lean_ctor_get(v___x_2905_, 4);
v_isSharedCheck_2939_ = !lean_is_exclusive(v___x_2905_);
if (v_isSharedCheck_2939_ == 0)
{
v___x_2912_ = v___x_2905_;
v_isShared_2913_ = v_isSharedCheck_2939_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_diag_2910_);
lean_inc(v_postponed_2909_);
lean_inc(v_zetaDeltaFVarIds_2908_);
lean_inc(v_cache_2907_);
lean_inc(v_mctx_2906_);
lean_dec(v___x_2905_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2939_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v_depth_2914_; lean_object* v_levelAssignDepth_2915_; lean_object* v_lmvarCounter_2916_; lean_object* v_mvarCounter_2917_; lean_object* v_lDecls_2918_; lean_object* v_decls_2919_; lean_object* v_userNames_2920_; lean_object* v_lAssignment_2921_; lean_object* v_eAssignment_2922_; lean_object* v_dAssignment_2923_; lean_object* v_instanceTypedMVars_2924_; lean_object* v___x_2926_; uint8_t v_isShared_2927_; uint8_t v_isSharedCheck_2938_; 
v_depth_2914_ = lean_ctor_get(v_mctx_2906_, 0);
v_levelAssignDepth_2915_ = lean_ctor_get(v_mctx_2906_, 1);
v_lmvarCounter_2916_ = lean_ctor_get(v_mctx_2906_, 2);
v_mvarCounter_2917_ = lean_ctor_get(v_mctx_2906_, 3);
v_lDecls_2918_ = lean_ctor_get(v_mctx_2906_, 4);
v_decls_2919_ = lean_ctor_get(v_mctx_2906_, 5);
v_userNames_2920_ = lean_ctor_get(v_mctx_2906_, 6);
v_lAssignment_2921_ = lean_ctor_get(v_mctx_2906_, 7);
v_eAssignment_2922_ = lean_ctor_get(v_mctx_2906_, 8);
v_dAssignment_2923_ = lean_ctor_get(v_mctx_2906_, 9);
v_instanceTypedMVars_2924_ = lean_ctor_get(v_mctx_2906_, 10);
v_isSharedCheck_2938_ = !lean_is_exclusive(v_mctx_2906_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2926_ = v_mctx_2906_;
v_isShared_2927_ = v_isSharedCheck_2938_;
goto v_resetjp_2925_;
}
else
{
lean_inc(v_instanceTypedMVars_2924_);
lean_inc(v_dAssignment_2923_);
lean_inc(v_eAssignment_2922_);
lean_inc(v_lAssignment_2921_);
lean_inc(v_userNames_2920_);
lean_inc(v_decls_2919_);
lean_inc(v_lDecls_2918_);
lean_inc(v_mvarCounter_2917_);
lean_inc(v_lmvarCounter_2916_);
lean_inc(v_levelAssignDepth_2915_);
lean_inc(v_depth_2914_);
lean_dec(v_mctx_2906_);
v___x_2926_ = lean_box(0);
v_isShared_2927_ = v_isSharedCheck_2938_;
goto v_resetjp_2925_;
}
v_resetjp_2925_:
{
lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2931_; 
v___x_2928_ = lean_box(0);
v___x_2929_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5___redArg(v_eAssignment_2922_, v_mvarId_2901_, v_val_2902_);
if (v_isShared_2927_ == 0)
{
lean_ctor_set(v___x_2926_, 8, v___x_2929_);
v___x_2931_ = v___x_2926_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2937_; 
v_reuseFailAlloc_2937_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2937_, 0, v_depth_2914_);
lean_ctor_set(v_reuseFailAlloc_2937_, 1, v_levelAssignDepth_2915_);
lean_ctor_set(v_reuseFailAlloc_2937_, 2, v_lmvarCounter_2916_);
lean_ctor_set(v_reuseFailAlloc_2937_, 3, v_mvarCounter_2917_);
lean_ctor_set(v_reuseFailAlloc_2937_, 4, v_lDecls_2918_);
lean_ctor_set(v_reuseFailAlloc_2937_, 5, v_decls_2919_);
lean_ctor_set(v_reuseFailAlloc_2937_, 6, v_userNames_2920_);
lean_ctor_set(v_reuseFailAlloc_2937_, 7, v_lAssignment_2921_);
lean_ctor_set(v_reuseFailAlloc_2937_, 8, v___x_2929_);
lean_ctor_set(v_reuseFailAlloc_2937_, 9, v_dAssignment_2923_);
lean_ctor_set(v_reuseFailAlloc_2937_, 10, v_instanceTypedMVars_2924_);
v___x_2931_ = v_reuseFailAlloc_2937_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
lean_object* v___x_2933_; 
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 0, v___x_2931_);
v___x_2933_ = v___x_2912_;
goto v_reusejp_2932_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v___x_2931_);
lean_ctor_set(v_reuseFailAlloc_2936_, 1, v_cache_2907_);
lean_ctor_set(v_reuseFailAlloc_2936_, 2, v_zetaDeltaFVarIds_2908_);
lean_ctor_set(v_reuseFailAlloc_2936_, 3, v_postponed_2909_);
lean_ctor_set(v_reuseFailAlloc_2936_, 4, v_diag_2910_);
v___x_2933_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2932_;
}
v_reusejp_2932_:
{
lean_object* v___x_2934_; lean_object* v___x_2935_; 
v___x_2934_ = lean_st_ref_put(v___y_2903_, v___x_2933_);
v___x_2935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2935_, 0, v___x_2928_);
return v___x_2935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg___boxed(lean_object* v_mvarId_2940_, lean_object* v_val_2941_, lean_object* v___y_2942_, lean_object* v___y_2943_){
_start:
{
lean_object* v_res_2944_; 
v_res_2944_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(v_mvarId_2940_, v_val_2941_, v___y_2942_);
lean_dec(v___y_2942_);
return v_res_2944_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2(void){
_start:
{
lean_object* v___x_2948_; lean_object* v___x_2949_; 
v___x_2948_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__1));
v___x_2949_ = l_Lean_stringToMessageData(v___x_2948_);
return v___x_2949_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4(void){
_start:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2951_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__3));
v___x_2952_ = l_Lean_stringToMessageData(v___x_2951_);
return v___x_2952_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7(void){
_start:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; 
v___x_2955_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__6));
v___x_2956_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__5));
v___x_2957_ = l_System_FilePath_join(v___x_2956_, v___x_2955_);
return v___x_2957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10(lean_object* v_ctx_2958_, lean_object* v_aig_2959_, lean_object* v_goal_2960_, lean_object* v_unusedHypotheses_2961_, lean_object* v_reflectionResult_2962_, lean_object* v_satExpr_2963_, uint8_t v___x_2964_, lean_object* v___x_2965_, lean_object* v___f_2966_, lean_object* v___x_2967_, lean_object* v___f_2968_, lean_object* v___f_2969_, lean_object* v___x_2970_, lean_object* v___x_2971_, lean_object* v___f_2972_, lean_object* v_a_2973_, lean_object* v_____r_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_){
_start:
{
lean_object* v_config_2988_; lean_object* v_solver_2989_; lean_object* v_lratPath_2990_; lean_object* v_timeout_2991_; uint8_t v_trimProofs_2992_; uint8_t v_binaryProofs_2993_; uint8_t v_graphviz_2994_; uint8_t v_solverMode_2995_; lean_object* v___y_2997_; lean_object* v___y_2998_; lean_object* v___y_2999_; lean_object* v___y_3000_; lean_object* v___y_3001_; lean_object* v___y_3002_; lean_object* v___y_3003_; lean_object* v___y_3004_; lean_object* v___y_3005_; lean_object* v___y_3006_; lean_object* v___y_3007_; lean_object* v___y_3008_; lean_object* v___y_3040_; lean_object* v___y_3041_; lean_object* v___y_3067_; lean_object* v___y_3068_; lean_object* v___y_3069_; lean_object* v___y_3070_; lean_object* v___y_3071_; lean_object* v___y_3072_; lean_object* v___y_3073_; lean_object* v___y_3074_; lean_object* v___y_3075_; lean_object* v___y_3076_; lean_object* v___y_3077_; lean_object* v___y_3078_; lean_object* v___y_3079_; lean_object* v___y_3128_; lean_object* v___y_3129_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3133_; lean_object* v___y_3134_; lean_object* v___y_3135_; uint8_t v___y_3136_; lean_object* v___y_3137_; lean_object* v___y_3138_; lean_object* v___y_3139_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v___y_3142_; lean_object* v___y_3143_; lean_object* v___y_3144_; lean_object* v_a_3145_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; uint8_t v___y_3163_; lean_object* v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3171_; lean_object* v_a_3172_; lean_object* v___y_3185_; lean_object* v___y_3186_; lean_object* v___y_3187_; uint8_t v___y_3188_; lean_object* v___y_3189_; lean_object* v___y_3190_; uint8_t v___y_3191_; lean_object* v___y_3192_; lean_object* v___y_3193_; lean_object* v___y_3194_; lean_object* v___y_3195_; uint8_t v___y_3196_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; uint8_t v___y_3206_; lean_object* v___y_3247_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3283_; lean_object* v___y_3284_; lean_object* v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; uint8_t v___y_3288_; lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3293_; lean_object* v___y_3294_; lean_object* v___y_3295_; lean_object* v___y_3296_; lean_object* v___y_3297_; lean_object* v___y_3298_; lean_object* v___y_3299_; lean_object* v_a_3300_; lean_object* v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; uint8_t v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v_a_3330_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; uint8_t v___y_3344_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v___y_3414_; lean_object* v___y_3415_; lean_object* v___y_3416_; lean_object* v___y_3417_; lean_object* v___y_3418_; lean_object* v___y_3419_; lean_object* v___y_3420_; lean_object* v___y_3421_; lean_object* v___y_3422_; lean_object* v_toCold_3423_; lean_object* v_ref_3424_; lean_object* v___y_3425_; 
v_config_2988_ = lean_ctor_get(v_ctx_2958_, 5);
v_solver_2989_ = lean_ctor_get(v_ctx_2958_, 3);
v_lratPath_2990_ = lean_ctor_get(v_ctx_2958_, 4);
v_timeout_2991_ = lean_ctor_get(v_config_2988_, 0);
v_trimProofs_2992_ = lean_ctor_get_uint8(v_config_2988_, sizeof(void*)*3);
v_binaryProofs_2993_ = lean_ctor_get_uint8(v_config_2988_, sizeof(void*)*3 + 1);
v_graphviz_2994_ = lean_ctor_get_uint8(v_config_2988_, sizeof(void*)*3 + 8);
v_solverMode_2995_ = lean_ctor_get_uint8(v_config_2988_, sizeof(void*)*3 + 10);
if (v_graphviz_2994_ == 0)
{
lean_object* v_toCold_3438_; lean_object* v_ref_3439_; 
lean_dec_ref(v_a_2973_);
v_toCold_3438_ = lean_ctor_get(v___y_2985_, 0);
v_ref_3439_ = lean_ctor_get(v___y_2985_, 2);
v___y_3412_ = v___y_2975_;
v___y_3413_ = v___y_2976_;
v___y_3414_ = v___y_2977_;
v___y_3415_ = v___y_2978_;
v___y_3416_ = v___y_2979_;
v___y_3417_ = v___y_2980_;
v___y_3418_ = v___y_2981_;
v___y_3419_ = v___y_2982_;
v___y_3420_ = v___y_2983_;
v___y_3421_ = v___y_2984_;
v___y_3422_ = v___y_2985_;
v_toCold_3423_ = v_toCold_3438_;
v_ref_3424_ = v_ref_3439_;
v___y_3425_ = v___y_2986_;
goto v___jp_3411_;
}
else
{
lean_object* v_toCold_3440_; lean_object* v_ref_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; 
v_toCold_3440_ = lean_ctor_get(v___y_2985_, 0);
v_ref_3441_ = lean_ctor_get(v___y_2985_, 2);
v___x_3442_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7);
v___x_3443_ = l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7(v_a_2973_);
v___x_3444_ = l_IO_FS_writeFile(v___x_3442_, v___x_3443_);
lean_dec_ref(v___x_3443_);
if (lean_obj_tag(v___x_3444_) == 0)
{
lean_dec_ref_known(v___x_3444_, 1);
v___y_3412_ = v___y_2975_;
v___y_3413_ = v___y_2976_;
v___y_3414_ = v___y_2977_;
v___y_3415_ = v___y_2978_;
v___y_3416_ = v___y_2979_;
v___y_3417_ = v___y_2980_;
v___y_3418_ = v___y_2981_;
v___y_3419_ = v___y_2982_;
v___y_3420_ = v___y_2983_;
v___y_3421_ = v___y_2984_;
v___y_3422_ = v___y_2985_;
v_toCold_3423_ = v_toCold_3440_;
v_ref_3424_ = v_ref_3441_;
v___y_3425_ = v___y_2986_;
goto v___jp_3411_;
}
else
{
lean_object* v_a_3445_; lean_object* v___x_3447_; uint8_t v_isShared_3448_; uint8_t v_isSharedCheck_3456_; 
lean_dec_ref(v___f_2972_);
lean_dec_ref(v___x_2971_);
lean_dec_ref(v___x_2970_);
lean_dec_ref(v___f_2969_);
lean_dec_ref(v___f_2968_);
lean_dec_ref(v___f_2966_);
lean_dec_ref(v___x_2965_);
lean_dec_ref(v_satExpr_2963_);
lean_dec_ref(v_reflectionResult_2962_);
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_aig_2959_);
lean_dec_ref(v_ctx_2958_);
v_a_3445_ = lean_ctor_get(v___x_3444_, 0);
v_isSharedCheck_3456_ = !lean_is_exclusive(v___x_3444_);
if (v_isSharedCheck_3456_ == 0)
{
v___x_3447_ = v___x_3444_;
v_isShared_3448_ = v_isSharedCheck_3456_;
goto v_resetjp_3446_;
}
else
{
lean_inc(v_a_3445_);
lean_dec(v___x_3444_);
v___x_3447_ = lean_box(0);
v_isShared_3448_ = v_isSharedCheck_3456_;
goto v_resetjp_3446_;
}
v_resetjp_3446_:
{
lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; lean_object* v___x_3454_; 
v___x_3449_ = lean_io_error_to_string(v_a_3445_);
v___x_3450_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3450_, 0, v___x_3449_);
v___x_3451_ = l_Lean_MessageData_ofFormat(v___x_3450_);
lean_inc(v_ref_3441_);
v___x_3452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3452_, 0, v_ref_3441_);
lean_ctor_set(v___x_3452_, 1, v___x_3451_);
if (v_isShared_3448_ == 0)
{
lean_ctor_set(v___x_3447_, 0, v___x_3452_);
v___x_3454_ = v___x_3447_;
goto v_reusejp_3453_;
}
else
{
lean_object* v_reuseFailAlloc_3455_; 
v_reuseFailAlloc_3455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3455_, 0, v___x_3452_);
v___x_3454_ = v_reuseFailAlloc_3455_;
goto v_reusejp_3453_;
}
v_reusejp_3453_:
{
return v___x_3454_;
}
}
}
}
v___jp_2996_:
{
lean_object* v___x_3009_; 
lean_inc_ref(v___y_2997_);
v___x_3009_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v___y_2997_, v_ctx_2958_, v_reflectionResult_2962_, v___y_3005_, v___y_3006_, v___y_3007_, v___y_3008_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3011_; 
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3010_);
lean_dec_ref_known(v___x_3009_, 1);
v___x_3011_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_2963_, v_a_3010_, v___y_2998_, v___y_2999_, v___y_3000_, v___y_3001_, v___y_3002_, v___y_3003_, v___y_3004_, v___y_3005_, v___y_3006_, v___y_3007_, v___y_3008_);
if (lean_obj_tag(v___x_3011_) == 0)
{
lean_object* v_a_3012_; lean_object* v___x_3013_; lean_object* v___x_3015_; uint8_t v_isShared_3016_; uint8_t v_isSharedCheck_3021_; 
v_a_3012_ = lean_ctor_get(v___x_3011_, 0);
lean_inc(v_a_3012_);
lean_dec_ref_known(v___x_3011_, 1);
v___x_3013_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(v_goal_2960_, v_a_3012_, v___y_3006_);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_3013_);
if (v_isSharedCheck_3021_ == 0)
{
lean_object* v_unused_3022_; 
v_unused_3022_ = lean_ctor_get(v___x_3013_, 0);
lean_dec(v_unused_3022_);
v___x_3015_ = v___x_3013_;
v_isShared_3016_ = v_isSharedCheck_3021_;
goto v_resetjp_3014_;
}
else
{
lean_dec(v___x_3013_);
v___x_3015_ = lean_box(0);
v_isShared_3016_ = v_isSharedCheck_3021_;
goto v_resetjp_3014_;
}
v_resetjp_3014_:
{
lean_object* v___x_3017_; lean_object* v___x_3019_; 
v___x_3017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3017_, 0, v___y_2997_);
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 0, v___x_3017_);
v___x_3019_ = v___x_3015_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3020_; 
v_reuseFailAlloc_3020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3020_, 0, v___x_3017_);
v___x_3019_ = v_reuseFailAlloc_3020_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
return v___x_3019_;
}
}
}
else
{
lean_object* v_a_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3030_; 
lean_dec_ref(v___y_2997_);
lean_dec(v_goal_2960_);
v_a_3023_ = lean_ctor_get(v___x_3011_, 0);
v_isSharedCheck_3030_ = !lean_is_exclusive(v___x_3011_);
if (v_isSharedCheck_3030_ == 0)
{
v___x_3025_ = v___x_3011_;
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_a_3023_);
lean_dec(v___x_3011_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3030_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v___x_3028_; 
if (v_isShared_3026_ == 0)
{
v___x_3028_ = v___x_3025_;
goto v_reusejp_3027_;
}
else
{
lean_object* v_reuseFailAlloc_3029_; 
v_reuseFailAlloc_3029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3029_, 0, v_a_3023_);
v___x_3028_ = v_reuseFailAlloc_3029_;
goto v_reusejp_3027_;
}
v_reusejp_3027_:
{
return v___x_3028_;
}
}
}
}
else
{
lean_object* v_a_3031_; lean_object* v___x_3033_; uint8_t v_isShared_3034_; uint8_t v_isSharedCheck_3038_; 
lean_dec_ref(v___y_2997_);
lean_dec_ref(v_satExpr_2963_);
lean_dec(v_goal_2960_);
v_a_3031_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3038_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3038_ == 0)
{
v___x_3033_ = v___x_3009_;
v_isShared_3034_ = v_isSharedCheck_3038_;
goto v_resetjp_3032_;
}
else
{
lean_inc(v_a_3031_);
lean_dec(v___x_3009_);
v___x_3033_ = lean_box(0);
v_isShared_3034_ = v_isSharedCheck_3038_;
goto v_resetjp_3032_;
}
v_resetjp_3032_:
{
lean_object* v___x_3036_; 
if (v_isShared_3034_ == 0)
{
v___x_3036_ = v___x_3033_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3037_; 
v_reuseFailAlloc_3037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3037_, 0, v_a_3031_);
v___x_3036_ = v_reuseFailAlloc_3037_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
return v___x_3036_;
}
}
}
}
v___jp_3039_:
{
lean_object* v___x_3042_; 
v___x_3042_ = l_Lean_Meta_Tactic_BVDecide_ReifyM_atomsAssignmentMap___redArg(v___y_3041_);
if (lean_obj_tag(v___x_3042_) == 0)
{
lean_object* v_a_3043_; lean_object* v___x_3045_; uint8_t v_isShared_3046_; uint8_t v_isSharedCheck_3057_; 
v_a_3043_ = lean_ctor_get(v___x_3042_, 0);
v_isSharedCheck_3057_ = !lean_is_exclusive(v___x_3042_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3045_ = v___x_3042_;
v_isShared_3046_ = v_isSharedCheck_3057_;
goto v_resetjp_3044_;
}
else
{
lean_inc(v_a_3043_);
lean_dec(v___x_3042_);
v___x_3045_ = lean_box(0);
v_isShared_3046_ = v_isSharedCheck_3057_;
goto v_resetjp_3044_;
}
v_resetjp_3044_:
{
lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3055_; 
v___x_3047_ = l_Lean_Meta_Tactic_BVDecide_reconstructCounterExample(v_aig_2959_, v___y_3040_, v_a_3043_);
lean_dec(v_a_3043_);
lean_dec_ref(v___y_3040_);
v___x_3048_ = lean_unsigned_to_nat(0u);
v___x_3049_ = lean_array_get_size(v___x_3047_);
v___x_3050_ = l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(v___x_3047_, v___x_3048_, v___x_3049_);
lean_dec_ref(v___x_3047_);
v___x_3051_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0));
v___x_3052_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3052_, 0, v_goal_2960_);
lean_ctor_set(v___x_3052_, 1, v_unusedHypotheses_2961_);
lean_ctor_set(v___x_3052_, 2, v___x_3050_);
lean_ctor_set(v___x_3052_, 3, v___x_3051_);
v___x_3053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3053_, 0, v___x_3052_);
if (v_isShared_3046_ == 0)
{
lean_ctor_set(v___x_3045_, 0, v___x_3053_);
v___x_3055_ = v___x_3045_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v___x_3053_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
return v___x_3055_;
}
}
}
else
{
lean_object* v_a_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3065_; 
lean_dec_ref(v___y_3040_);
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_aig_2959_);
v_a_3058_ = lean_ctor_get(v___x_3042_, 0);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___x_3042_);
if (v_isSharedCheck_3065_ == 0)
{
v___x_3060_ = v___x_3042_;
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_a_3058_);
lean_dec(v___x_3042_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3065_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
lean_object* v___x_3063_; 
if (v_isShared_3061_ == 0)
{
v___x_3063_ = v___x_3060_;
goto v_reusejp_3062_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v_a_3058_);
v___x_3063_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3062_;
}
v_reusejp_3062_:
{
return v___x_3063_;
}
}
}
}
v___jp_3066_:
{
if (lean_obj_tag(v___y_3079_) == 0)
{
lean_object* v_a_3080_; 
v_a_3080_ = lean_ctor_get(v___y_3079_, 0);
lean_inc(v_a_3080_);
lean_dec_ref_known(v___y_3079_, 1);
if (lean_obj_tag(v_a_3080_) == 0)
{
lean_object* v_toCold_3081_; lean_object* v_options_3082_; uint8_t v_hasTrace_3083_; 
lean_dec_ref(v_satExpr_2963_);
lean_dec_ref(v_reflectionResult_2962_);
lean_dec_ref(v_ctx_2958_);
v_toCold_3081_ = lean_ctor_get(v___y_3070_, 0);
v_options_3082_ = lean_ctor_get(v_toCold_3081_, 2);
v_hasTrace_3083_ = lean_ctor_get_uint8(v_options_3082_, sizeof(void*)*1);
if (v_hasTrace_3083_ == 0)
{
lean_object* v_a_3084_; 
lean_dec(v___y_3072_);
v_a_3084_ = lean_ctor_get(v_a_3080_, 0);
lean_inc(v_a_3084_);
lean_dec_ref_known(v_a_3080_, 1);
v___y_3040_ = v_a_3084_;
v___y_3041_ = v___y_3076_;
goto v___jp_3039_;
}
else
{
lean_object* v_a_3085_; lean_object* v_inheritedTraceOptions_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; uint8_t v___x_3089_; 
v_a_3085_ = lean_ctor_get(v_a_3080_, 0);
lean_inc(v_a_3085_);
lean_dec_ref_known(v_a_3080_, 1);
v_inheritedTraceOptions_3086_ = lean_ctor_get(v_toCold_3081_, 11);
v___x_3087_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3072_);
v___x_3088_ = l_Lean_Name_append(v___x_3087_, v___y_3072_);
v___x_3089_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3086_, v_options_3082_, v___x_3088_);
lean_dec(v___x_3088_);
if (v___x_3089_ == 0)
{
lean_dec(v___y_3072_);
v___y_3040_ = v_a_3085_;
v___y_3041_ = v___y_3076_;
goto v___jp_3039_;
}
else
{
lean_object* v___x_3090_; lean_object* v___x_3091_; 
v___x_3090_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2);
v___x_3091_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_3072_, v___x_3090_, v___y_3077_, v___y_3068_, v___y_3070_, v___y_3078_);
if (lean_obj_tag(v___x_3091_) == 0)
{
lean_dec_ref_known(v___x_3091_, 1);
v___y_3040_ = v_a_3085_;
v___y_3041_ = v___y_3076_;
goto v___jp_3039_;
}
else
{
lean_object* v_a_3092_; lean_object* v___x_3094_; uint8_t v_isShared_3095_; uint8_t v_isSharedCheck_3099_; 
lean_dec(v_a_3085_);
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_aig_2959_);
v_a_3092_ = lean_ctor_get(v___x_3091_, 0);
v_isSharedCheck_3099_ = !lean_is_exclusive(v___x_3091_);
if (v_isSharedCheck_3099_ == 0)
{
v___x_3094_ = v___x_3091_;
v_isShared_3095_ = v_isSharedCheck_3099_;
goto v_resetjp_3093_;
}
else
{
lean_inc(v_a_3092_);
lean_dec(v___x_3091_);
v___x_3094_ = lean_box(0);
v_isShared_3095_ = v_isSharedCheck_3099_;
goto v_resetjp_3093_;
}
v_resetjp_3093_:
{
lean_object* v___x_3097_; 
if (v_isShared_3095_ == 0)
{
v___x_3097_ = v___x_3094_;
goto v_reusejp_3096_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v_a_3092_);
v___x_3097_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3096_;
}
v_reusejp_3096_:
{
return v___x_3097_;
}
}
}
}
}
}
else
{
lean_object* v_toCold_3100_; lean_object* v_options_3101_; uint8_t v_hasTrace_3102_; 
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec_ref(v_aig_2959_);
v_toCold_3100_ = lean_ctor_get(v___y_3070_, 0);
v_options_3101_ = lean_ctor_get(v_toCold_3100_, 2);
v_hasTrace_3102_ = lean_ctor_get_uint8(v_options_3101_, sizeof(void*)*1);
if (v_hasTrace_3102_ == 0)
{
lean_object* v_a_3103_; 
lean_dec(v___y_3072_);
v_a_3103_ = lean_ctor_get(v_a_3080_, 0);
lean_inc(v_a_3103_);
lean_dec_ref_known(v_a_3080_, 1);
v___y_2997_ = v_a_3103_;
v___y_2998_ = v___y_3071_;
v___y_2999_ = v___y_3076_;
v___y_3000_ = v___y_3075_;
v___y_3001_ = v___y_3073_;
v___y_3002_ = v___y_3069_;
v___y_3003_ = v___y_3067_;
v___y_3004_ = v___y_3074_;
v___y_3005_ = v___y_3077_;
v___y_3006_ = v___y_3068_;
v___y_3007_ = v___y_3070_;
v___y_3008_ = v___y_3078_;
goto v___jp_2996_;
}
else
{
lean_object* v_a_3104_; lean_object* v_inheritedTraceOptions_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; uint8_t v___x_3108_; 
v_a_3104_ = lean_ctor_get(v_a_3080_, 0);
lean_inc(v_a_3104_);
lean_dec_ref_known(v_a_3080_, 1);
v_inheritedTraceOptions_3105_ = lean_ctor_get(v_toCold_3100_, 11);
v___x_3106_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3072_);
v___x_3107_ = l_Lean_Name_append(v___x_3106_, v___y_3072_);
v___x_3108_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3105_, v_options_3101_, v___x_3107_);
lean_dec(v___x_3107_);
if (v___x_3108_ == 0)
{
lean_dec(v___y_3072_);
v___y_2997_ = v_a_3104_;
v___y_2998_ = v___y_3071_;
v___y_2999_ = v___y_3076_;
v___y_3000_ = v___y_3075_;
v___y_3001_ = v___y_3073_;
v___y_3002_ = v___y_3069_;
v___y_3003_ = v___y_3067_;
v___y_3004_ = v___y_3074_;
v___y_3005_ = v___y_3077_;
v___y_3006_ = v___y_3068_;
v___y_3007_ = v___y_3070_;
v___y_3008_ = v___y_3078_;
goto v___jp_2996_;
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3109_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4);
v___x_3110_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_3072_, v___x_3109_, v___y_3077_, v___y_3068_, v___y_3070_, v___y_3078_);
if (lean_obj_tag(v___x_3110_) == 0)
{
lean_dec_ref_known(v___x_3110_, 1);
v___y_2997_ = v_a_3104_;
v___y_2998_ = v___y_3071_;
v___y_2999_ = v___y_3076_;
v___y_3000_ = v___y_3075_;
v___y_3001_ = v___y_3073_;
v___y_3002_ = v___y_3069_;
v___y_3003_ = v___y_3067_;
v___y_3004_ = v___y_3074_;
v___y_3005_ = v___y_3077_;
v___y_3006_ = v___y_3068_;
v___y_3007_ = v___y_3070_;
v___y_3008_ = v___y_3078_;
goto v___jp_2996_;
}
else
{
lean_object* v_a_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3118_; 
lean_dec(v_a_3104_);
lean_dec_ref(v_satExpr_2963_);
lean_dec_ref(v_reflectionResult_2962_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_ctx_2958_);
v_a_3111_ = lean_ctor_get(v___x_3110_, 0);
v_isSharedCheck_3118_ = !lean_is_exclusive(v___x_3110_);
if (v_isSharedCheck_3118_ == 0)
{
v___x_3113_ = v___x_3110_;
v_isShared_3114_ = v_isSharedCheck_3118_;
goto v_resetjp_3112_;
}
else
{
lean_inc(v_a_3111_);
lean_dec(v___x_3110_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3118_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
lean_object* v___x_3116_; 
if (v_isShared_3114_ == 0)
{
v___x_3116_ = v___x_3113_;
goto v_reusejp_3115_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v_a_3111_);
v___x_3116_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3115_;
}
v_reusejp_3115_:
{
return v___x_3116_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3119_; lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3126_; 
lean_dec(v___y_3072_);
lean_dec_ref(v_satExpr_2963_);
lean_dec_ref(v_reflectionResult_2962_);
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_aig_2959_);
lean_dec_ref(v_ctx_2958_);
v_a_3119_ = lean_ctor_get(v___y_3079_, 0);
v_isSharedCheck_3126_ = !lean_is_exclusive(v___y_3079_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3121_ = v___y_3079_;
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
else
{
lean_inc(v_a_3119_);
lean_dec(v___y_3079_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3126_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
lean_object* v___x_3124_; 
if (v_isShared_3122_ == 0)
{
v___x_3124_ = v___x_3121_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_a_3119_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
}
}
v___jp_3127_:
{
lean_object* v___x_3146_; double v___x_3147_; double v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; 
v___x_3146_ = lean_io_get_num_heartbeats();
v___x_3147_ = lean_float_of_nat(v___y_3143_);
v___x_3148_ = lean_float_of_nat(v___x_3146_);
v___x_3149_ = lean_box_float(v___x_3147_);
v___x_3150_ = lean_box_float(v___x_3148_);
v___x_3151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3149_);
lean_ctor_set(v___x_3151_, 1, v___x_3150_);
v___x_3152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3152_, 0, v_a_3145_);
lean_ctor_set(v___x_3152_, 1, v___x_3151_);
lean_inc(v___y_3135_);
v___x_3153_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_3135_, v___x_2964_, v___x_2965_, v___y_3128_, v___y_3136_, v___y_3141_, v___f_2966_, v___x_3152_, v___y_3134_, v___y_3133_, v___y_3140_, v___y_3139_, v___y_3137_, v___y_3131_, v___y_3129_, v___y_3138_, v___y_3142_, v___y_3130_, v___y_3132_, v___y_3144_);
v___y_3067_ = v___y_3129_;
v___y_3068_ = v___y_3130_;
v___y_3069_ = v___y_3131_;
v___y_3070_ = v___y_3132_;
v___y_3071_ = v___y_3133_;
v___y_3072_ = v___y_3135_;
v___y_3073_ = v___y_3137_;
v___y_3074_ = v___y_3138_;
v___y_3075_ = v___y_3139_;
v___y_3076_ = v___y_3140_;
v___y_3077_ = v___y_3142_;
v___y_3078_ = v___y_3144_;
v___y_3079_ = v___x_3153_;
goto v___jp_3066_;
}
v___jp_3154_:
{
lean_object* v___x_3173_; double v___x_3174_; double v___x_3175_; double v___x_3176_; double v___x_3177_; double v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; 
v___x_3173_ = lean_io_mono_nanos_now();
v___x_3174_ = lean_float_of_nat(v___y_3171_);
v___x_3175_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_3176_ = lean_float_div(v___x_3174_, v___x_3175_);
v___x_3177_ = lean_float_of_nat(v___x_3173_);
v___x_3178_ = lean_float_div(v___x_3177_, v___x_3175_);
v___x_3179_ = lean_box_float(v___x_3176_);
v___x_3180_ = lean_box_float(v___x_3178_);
v___x_3181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3179_);
lean_ctor_set(v___x_3181_, 1, v___x_3180_);
v___x_3182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3182_, 0, v_a_3172_);
lean_ctor_set(v___x_3182_, 1, v___x_3181_);
lean_inc(v___y_3162_);
v___x_3183_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_3162_, v___x_2964_, v___x_2965_, v___y_3155_, v___y_3163_, v___y_3168_, v___f_2966_, v___x_3182_, v___y_3161_, v___y_3160_, v___y_3167_, v___y_3166_, v___y_3164_, v___y_3158_, v___y_3156_, v___y_3165_, v___y_3169_, v___y_3157_, v___y_3159_, v___y_3170_);
v___y_3067_ = v___y_3156_;
v___y_3068_ = v___y_3157_;
v___y_3069_ = v___y_3158_;
v___y_3070_ = v___y_3159_;
v___y_3071_ = v___y_3160_;
v___y_3072_ = v___y_3162_;
v___y_3073_ = v___y_3164_;
v___y_3074_ = v___y_3165_;
v___y_3075_ = v___y_3166_;
v___y_3076_ = v___y_3167_;
v___y_3077_ = v___y_3169_;
v___y_3078_ = v___y_3170_;
v___y_3079_ = v___x_3183_;
goto v___jp_3066_;
}
v___jp_3184_:
{
lean_object* v___x_3207_; lean_object* v_a_3208_; uint8_t v___x_3209_; 
v___x_3207_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_3205_);
v_a_3208_ = lean_ctor_get(v___x_3207_, 0);
lean_inc(v_a_3208_);
lean_dec_ref(v___x_3207_);
v___x_3209_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_3186_, v___x_2967_);
if (v___x_3209_ == 0)
{
lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3210_ = lean_io_mono_nanos_now();
v___x_3211_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_3198_, v___y_3199_, v___y_3185_, v___y_3188_, v___y_3204_, v___y_3206_, v___y_3191_, v___y_3193_, v___y_3205_);
if (lean_obj_tag(v___x_3211_) == 0)
{
lean_object* v_a_3212_; lean_object* v___x_3214_; uint8_t v_isShared_3215_; uint8_t v_isSharedCheck_3219_; 
v_a_3212_ = lean_ctor_get(v___x_3211_, 0);
v_isSharedCheck_3219_ = !lean_is_exclusive(v___x_3211_);
if (v_isSharedCheck_3219_ == 0)
{
v___x_3214_ = v___x_3211_;
v_isShared_3215_ = v_isSharedCheck_3219_;
goto v_resetjp_3213_;
}
else
{
lean_inc(v_a_3212_);
lean_dec(v___x_3211_);
v___x_3214_ = lean_box(0);
v_isShared_3215_ = v_isSharedCheck_3219_;
goto v_resetjp_3213_;
}
v_resetjp_3213_:
{
lean_object* v___x_3217_; 
if (v_isShared_3215_ == 0)
{
lean_ctor_set_tag(v___x_3214_, 1);
v___x_3217_ = v___x_3214_;
goto v_reusejp_3216_;
}
else
{
lean_object* v_reuseFailAlloc_3218_; 
v_reuseFailAlloc_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3218_, 0, v_a_3212_);
v___x_3217_ = v_reuseFailAlloc_3218_;
goto v_reusejp_3216_;
}
v_reusejp_3216_:
{
v___y_3155_ = v___y_3186_;
v___y_3156_ = v___y_3187_;
v___y_3157_ = v___y_3189_;
v___y_3158_ = v___y_3190_;
v___y_3159_ = v___y_3193_;
v___y_3160_ = v___y_3192_;
v___y_3161_ = v___y_3194_;
v___y_3162_ = v___y_3195_;
v___y_3163_ = v___y_3196_;
v___y_3164_ = v___y_3197_;
v___y_3165_ = v___y_3200_;
v___y_3166_ = v___y_3201_;
v___y_3167_ = v___y_3202_;
v___y_3168_ = v_a_3208_;
v___y_3169_ = v___y_3203_;
v___y_3170_ = v___y_3205_;
v___y_3171_ = v___x_3210_;
v_a_3172_ = v___x_3217_;
goto v___jp_3154_;
}
}
}
else
{
lean_object* v_a_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3227_; 
v_a_3220_ = lean_ctor_get(v___x_3211_, 0);
v_isSharedCheck_3227_ = !lean_is_exclusive(v___x_3211_);
if (v_isSharedCheck_3227_ == 0)
{
v___x_3222_ = v___x_3211_;
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_a_3220_);
lean_dec(v___x_3211_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3225_; 
if (v_isShared_3223_ == 0)
{
lean_ctor_set_tag(v___x_3222_, 0);
v___x_3225_ = v___x_3222_;
goto v_reusejp_3224_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_a_3220_);
v___x_3225_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3224_;
}
v_reusejp_3224_:
{
v___y_3155_ = v___y_3186_;
v___y_3156_ = v___y_3187_;
v___y_3157_ = v___y_3189_;
v___y_3158_ = v___y_3190_;
v___y_3159_ = v___y_3193_;
v___y_3160_ = v___y_3192_;
v___y_3161_ = v___y_3194_;
v___y_3162_ = v___y_3195_;
v___y_3163_ = v___y_3196_;
v___y_3164_ = v___y_3197_;
v___y_3165_ = v___y_3200_;
v___y_3166_ = v___y_3201_;
v___y_3167_ = v___y_3202_;
v___y_3168_ = v_a_3208_;
v___y_3169_ = v___y_3203_;
v___y_3170_ = v___y_3205_;
v___y_3171_ = v___x_3210_;
v_a_3172_ = v___x_3225_;
goto v___jp_3154_;
}
}
}
}
else
{
lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3228_ = lean_io_get_num_heartbeats();
v___x_3229_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_3198_, v___y_3199_, v___y_3185_, v___y_3188_, v___y_3204_, v___y_3206_, v___y_3191_, v___y_3193_, v___y_3205_);
if (lean_obj_tag(v___x_3229_) == 0)
{
lean_object* v_a_3230_; lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3237_; 
v_a_3230_ = lean_ctor_get(v___x_3229_, 0);
v_isSharedCheck_3237_ = !lean_is_exclusive(v___x_3229_);
if (v_isSharedCheck_3237_ == 0)
{
v___x_3232_ = v___x_3229_;
v_isShared_3233_ = v_isSharedCheck_3237_;
goto v_resetjp_3231_;
}
else
{
lean_inc(v_a_3230_);
lean_dec(v___x_3229_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3237_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
lean_object* v___x_3235_; 
if (v_isShared_3233_ == 0)
{
lean_ctor_set_tag(v___x_3232_, 1);
v___x_3235_ = v___x_3232_;
goto v_reusejp_3234_;
}
else
{
lean_object* v_reuseFailAlloc_3236_; 
v_reuseFailAlloc_3236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3236_, 0, v_a_3230_);
v___x_3235_ = v_reuseFailAlloc_3236_;
goto v_reusejp_3234_;
}
v_reusejp_3234_:
{
v___y_3128_ = v___y_3186_;
v___y_3129_ = v___y_3187_;
v___y_3130_ = v___y_3189_;
v___y_3131_ = v___y_3190_;
v___y_3132_ = v___y_3193_;
v___y_3133_ = v___y_3192_;
v___y_3134_ = v___y_3194_;
v___y_3135_ = v___y_3195_;
v___y_3136_ = v___y_3196_;
v___y_3137_ = v___y_3197_;
v___y_3138_ = v___y_3200_;
v___y_3139_ = v___y_3201_;
v___y_3140_ = v___y_3202_;
v___y_3141_ = v_a_3208_;
v___y_3142_ = v___y_3203_;
v___y_3143_ = v___x_3228_;
v___y_3144_ = v___y_3205_;
v_a_3145_ = v___x_3235_;
goto v___jp_3127_;
}
}
}
else
{
lean_object* v_a_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3245_; 
v_a_3238_ = lean_ctor_get(v___x_3229_, 0);
v_isSharedCheck_3245_ = !lean_is_exclusive(v___x_3229_);
if (v_isSharedCheck_3245_ == 0)
{
v___x_3240_ = v___x_3229_;
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_a_3238_);
lean_dec(v___x_3229_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
lean_object* v___x_3243_; 
if (v_isShared_3241_ == 0)
{
lean_ctor_set_tag(v___x_3240_, 0);
v___x_3243_ = v___x_3240_;
goto v_reusejp_3242_;
}
else
{
lean_object* v_reuseFailAlloc_3244_; 
v_reuseFailAlloc_3244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3244_, 0, v_a_3238_);
v___x_3243_ = v_reuseFailAlloc_3244_;
goto v_reusejp_3242_;
}
v_reusejp_3242_:
{
v___y_3128_ = v___y_3186_;
v___y_3129_ = v___y_3187_;
v___y_3130_ = v___y_3189_;
v___y_3131_ = v___y_3190_;
v___y_3132_ = v___y_3193_;
v___y_3133_ = v___y_3192_;
v___y_3134_ = v___y_3194_;
v___y_3135_ = v___y_3195_;
v___y_3136_ = v___y_3196_;
v___y_3137_ = v___y_3197_;
v___y_3138_ = v___y_3200_;
v___y_3139_ = v___y_3201_;
v___y_3140_ = v___y_3202_;
v___y_3141_ = v_a_3208_;
v___y_3142_ = v___y_3203_;
v___y_3143_ = v___x_3228_;
v___y_3144_ = v___y_3205_;
v_a_3145_ = v___x_3243_;
goto v___jp_3127_;
}
}
}
}
}
v___jp_3246_:
{
if (lean_obj_tag(v___y_3260_) == 0)
{
lean_object* v_toCold_3261_; lean_object* v_options_3262_; uint8_t v_hasTrace_3263_; 
v_toCold_3261_ = lean_ctor_get(v___y_3250_, 0);
v_options_3262_ = lean_ctor_get(v_toCold_3261_, 2);
v_hasTrace_3263_ = lean_ctor_get_uint8(v_options_3262_, sizeof(void*)*1);
if (v_hasTrace_3263_ == 0)
{
lean_object* v_a_3264_; lean_object* v___x_3265_; 
lean_dec_ref(v___f_2966_);
lean_dec_ref(v___x_2965_);
v_a_3264_ = lean_ctor_get(v___y_3260_, 0);
lean_inc(v_a_3264_);
lean_dec_ref_known(v___y_3260_, 1);
lean_inc(v_timeout_2991_);
lean_inc_ref(v_lratPath_2990_);
lean_inc_ref(v_solver_2989_);
v___x_3265_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_3264_, v_solver_2989_, v_lratPath_2990_, v_trimProofs_2992_, v_timeout_2991_, v_binaryProofs_2993_, v_solverMode_2995_, v___y_3250_, v___y_3259_);
v___y_3067_ = v___y_3247_;
v___y_3068_ = v___y_3248_;
v___y_3069_ = v___y_3249_;
v___y_3070_ = v___y_3250_;
v___y_3071_ = v___y_3251_;
v___y_3072_ = v___y_3253_;
v___y_3073_ = v___y_3254_;
v___y_3074_ = v___y_3255_;
v___y_3075_ = v___y_3256_;
v___y_3076_ = v___y_3257_;
v___y_3077_ = v___y_3258_;
v___y_3078_ = v___y_3259_;
v___y_3079_ = v___x_3265_;
goto v___jp_3066_;
}
else
{
lean_object* v_a_3266_; lean_object* v_inheritedTraceOptions_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
v_a_3266_ = lean_ctor_get(v___y_3260_, 0);
lean_inc(v_a_3266_);
lean_dec_ref_known(v___y_3260_, 1);
v_inheritedTraceOptions_3267_ = lean_ctor_get(v_toCold_3261_, 11);
v___x_3268_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3253_);
v___x_3269_ = l_Lean_Name_append(v___x_3268_, v___y_3253_);
v___x_3270_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3267_, v_options_3262_, v___x_3269_);
lean_dec(v___x_3269_);
if (v___x_3270_ == 0)
{
lean_object* v___x_3271_; uint8_t v___x_3272_; 
v___x_3271_ = l_Lean_trace_profiler;
v___x_3272_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_3262_, v___x_3271_);
if (v___x_3272_ == 0)
{
lean_object* v___x_3273_; 
lean_dec_ref(v___f_2966_);
lean_dec_ref(v___x_2965_);
lean_inc(v_timeout_2991_);
lean_inc_ref(v_lratPath_2990_);
lean_inc_ref(v_solver_2989_);
v___x_3273_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_3266_, v_solver_2989_, v_lratPath_2990_, v_trimProofs_2992_, v_timeout_2991_, v_binaryProofs_2993_, v_solverMode_2995_, v___y_3250_, v___y_3259_);
v___y_3067_ = v___y_3247_;
v___y_3068_ = v___y_3248_;
v___y_3069_ = v___y_3249_;
v___y_3070_ = v___y_3250_;
v___y_3071_ = v___y_3251_;
v___y_3072_ = v___y_3253_;
v___y_3073_ = v___y_3254_;
v___y_3074_ = v___y_3255_;
v___y_3075_ = v___y_3256_;
v___y_3076_ = v___y_3257_;
v___y_3077_ = v___y_3258_;
v___y_3078_ = v___y_3259_;
v___y_3079_ = v___x_3273_;
goto v___jp_3066_;
}
else
{
lean_inc(v_timeout_2991_);
lean_inc_ref(v_solver_2989_);
lean_inc_ref(v_lratPath_2990_);
v___y_3185_ = v_lratPath_2990_;
v___y_3186_ = v_options_3262_;
v___y_3187_ = v___y_3247_;
v___y_3188_ = v_trimProofs_2992_;
v___y_3189_ = v___y_3248_;
v___y_3190_ = v___y_3249_;
v___y_3191_ = v_solverMode_2995_;
v___y_3192_ = v___y_3251_;
v___y_3193_ = v___y_3250_;
v___y_3194_ = v___y_3252_;
v___y_3195_ = v___y_3253_;
v___y_3196_ = v___x_3270_;
v___y_3197_ = v___y_3254_;
v___y_3198_ = v_a_3266_;
v___y_3199_ = v_solver_2989_;
v___y_3200_ = v___y_3255_;
v___y_3201_ = v___y_3256_;
v___y_3202_ = v___y_3257_;
v___y_3203_ = v___y_3258_;
v___y_3204_ = v_timeout_2991_;
v___y_3205_ = v___y_3259_;
v___y_3206_ = v_binaryProofs_2993_;
goto v___jp_3184_;
}
}
else
{
lean_inc(v_timeout_2991_);
lean_inc_ref(v_solver_2989_);
lean_inc_ref(v_lratPath_2990_);
v___y_3185_ = v_lratPath_2990_;
v___y_3186_ = v_options_3262_;
v___y_3187_ = v___y_3247_;
v___y_3188_ = v_trimProofs_2992_;
v___y_3189_ = v___y_3248_;
v___y_3190_ = v___y_3249_;
v___y_3191_ = v_solverMode_2995_;
v___y_3192_ = v___y_3251_;
v___y_3193_ = v___y_3250_;
v___y_3194_ = v___y_3252_;
v___y_3195_ = v___y_3253_;
v___y_3196_ = v___x_3270_;
v___y_3197_ = v___y_3254_;
v___y_3198_ = v_a_3266_;
v___y_3199_ = v_solver_2989_;
v___y_3200_ = v___y_3255_;
v___y_3201_ = v___y_3256_;
v___y_3202_ = v___y_3257_;
v___y_3203_ = v___y_3258_;
v___y_3204_ = v_timeout_2991_;
v___y_3205_ = v___y_3259_;
v___y_3206_ = v_binaryProofs_2993_;
goto v___jp_3184_;
}
}
}
else
{
lean_object* v_a_3274_; lean_object* v___x_3276_; uint8_t v_isShared_3277_; uint8_t v_isSharedCheck_3281_; 
lean_dec(v___y_3253_);
lean_dec_ref(v___f_2966_);
lean_dec_ref(v___x_2965_);
lean_dec_ref(v_satExpr_2963_);
lean_dec_ref(v_reflectionResult_2962_);
lean_dec_ref(v_unusedHypotheses_2961_);
lean_dec(v_goal_2960_);
lean_dec_ref(v_aig_2959_);
lean_dec_ref(v_ctx_2958_);
v_a_3274_ = lean_ctor_get(v___y_3260_, 0);
v_isSharedCheck_3281_ = !lean_is_exclusive(v___y_3260_);
if (v_isSharedCheck_3281_ == 0)
{
v___x_3276_ = v___y_3260_;
v_isShared_3277_ = v_isSharedCheck_3281_;
goto v_resetjp_3275_;
}
else
{
lean_inc(v_a_3274_);
lean_dec(v___y_3260_);
v___x_3276_ = lean_box(0);
v_isShared_3277_ = v_isSharedCheck_3281_;
goto v_resetjp_3275_;
}
v_resetjp_3275_:
{
lean_object* v___x_3279_; 
if (v_isShared_3277_ == 0)
{
v___x_3279_ = v___x_3276_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v_a_3274_);
v___x_3279_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
return v___x_3279_;
}
}
}
}
v___jp_3282_:
{
lean_object* v___x_3301_; double v___x_3302_; double v___x_3303_; double v___x_3304_; double v___x_3305_; double v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; 
v___x_3301_ = lean_io_mono_nanos_now();
v___x_3302_ = lean_float_of_nat(v___y_3287_);
v___x_3303_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_3304_ = lean_float_div(v___x_3302_, v___x_3303_);
v___x_3305_ = lean_float_of_nat(v___x_3301_);
v___x_3306_ = lean_float_div(v___x_3305_, v___x_3303_);
v___x_3307_ = lean_box_float(v___x_3304_);
v___x_3308_ = lean_box_float(v___x_3306_);
v___x_3309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3309_, 0, v___x_3307_);
lean_ctor_set(v___x_3309_, 1, v___x_3308_);
v___x_3310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3310_, 0, v_a_3300_);
lean_ctor_set(v___x_3310_, 1, v___x_3309_);
lean_inc_ref(v___x_2965_);
lean_inc(v___y_3291_);
v___x_3311_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_3291_, v___x_2964_, v___x_2965_, v___y_3294_, v___y_3288_, v___y_3292_, v___f_2968_, v___x_3310_, v___y_3290_, v___y_3289_, v___y_3297_, v___y_3296_, v___y_3293_, v___y_3285_, v___y_3283_, v___y_3295_, v___y_3298_, v___y_3284_, v___y_3286_, v___y_3299_);
v___y_3247_ = v___y_3283_;
v___y_3248_ = v___y_3284_;
v___y_3249_ = v___y_3285_;
v___y_3250_ = v___y_3286_;
v___y_3251_ = v___y_3289_;
v___y_3252_ = v___y_3290_;
v___y_3253_ = v___y_3291_;
v___y_3254_ = v___y_3293_;
v___y_3255_ = v___y_3295_;
v___y_3256_ = v___y_3296_;
v___y_3257_ = v___y_3297_;
v___y_3258_ = v___y_3298_;
v___y_3259_ = v___y_3299_;
v___y_3260_ = v___x_3311_;
goto v___jp_3246_;
}
v___jp_3312_:
{
lean_object* v___x_3331_; double v___x_3332_; double v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3331_ = lean_io_get_num_heartbeats();
v___x_3332_ = lean_float_of_nat(v___y_3322_);
v___x_3333_ = lean_float_of_nat(v___x_3331_);
v___x_3334_ = lean_box_float(v___x_3332_);
v___x_3335_ = lean_box_float(v___x_3333_);
v___x_3336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3334_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
v___x_3337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3337_, 0, v_a_3330_);
lean_ctor_set(v___x_3337_, 1, v___x_3336_);
lean_inc_ref(v___x_2965_);
lean_inc(v___y_3320_);
v___x_3338_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_3320_, v___x_2964_, v___x_2965_, v___y_3324_, v___y_3317_, v___y_3321_, v___f_2968_, v___x_3337_, v___y_3319_, v___y_3318_, v___y_3327_, v___y_3326_, v___y_3323_, v___y_3315_, v___y_3313_, v___y_3325_, v___y_3328_, v___y_3314_, v___y_3316_, v___y_3329_);
v___y_3247_ = v___y_3313_;
v___y_3248_ = v___y_3314_;
v___y_3249_ = v___y_3315_;
v___y_3250_ = v___y_3316_;
v___y_3251_ = v___y_3318_;
v___y_3252_ = v___y_3319_;
v___y_3253_ = v___y_3320_;
v___y_3254_ = v___y_3323_;
v___y_3255_ = v___y_3325_;
v___y_3256_ = v___y_3326_;
v___y_3257_ = v___y_3327_;
v___y_3258_ = v___y_3328_;
v___y_3259_ = v___y_3329_;
v___y_3260_ = v___x_3338_;
goto v___jp_3246_;
}
v___jp_3339_:
{
lean_object* v___x_3356_; lean_object* v_a_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3410_; 
v___x_3356_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_3355_);
v_a_3357_ = lean_ctor_get(v___x_3356_, 0);
v_isSharedCheck_3410_ = !lean_is_exclusive(v___x_3356_);
if (v_isSharedCheck_3410_ == 0)
{
v___x_3359_ = v___x_3356_;
v_isShared_3360_ = v_isSharedCheck_3410_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_a_3357_);
lean_dec(v___x_3356_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3410_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
uint8_t v___x_3361_; 
v___x_3361_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_3350_, v___x_2967_);
if (v___x_3361_ == 0)
{
lean_object* v___x_3362_; lean_object* v___x_3363_; 
v___x_3362_ = lean_io_mono_nanos_now();
v___x_3363_ = l_IO_lazyPure___redArg(v___f_2969_);
if (lean_obj_tag(v___x_3363_) == 0)
{
lean_object* v_a_3364_; lean_object* v___x_3366_; uint8_t v_isShared_3367_; uint8_t v_isSharedCheck_3371_; 
lean_del_object(v___x_3359_);
v_a_3364_ = lean_ctor_get(v___x_3363_, 0);
v_isSharedCheck_3371_ = !lean_is_exclusive(v___x_3363_);
if (v_isSharedCheck_3371_ == 0)
{
v___x_3366_ = v___x_3363_;
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
else
{
lean_inc(v_a_3364_);
lean_dec(v___x_3363_);
v___x_3366_ = lean_box(0);
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
v_resetjp_3365_:
{
lean_object* v___x_3369_; 
if (v_isShared_3367_ == 0)
{
lean_ctor_set_tag(v___x_3366_, 1);
v___x_3369_ = v___x_3366_;
goto v_reusejp_3368_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v_a_3364_);
v___x_3369_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3368_;
}
v_reusejp_3368_:
{
v___y_3283_ = v___y_3340_;
v___y_3284_ = v___y_3341_;
v___y_3285_ = v___y_3342_;
v___y_3286_ = v___y_3346_;
v___y_3287_ = v___x_3362_;
v___y_3288_ = v___y_3344_;
v___y_3289_ = v___y_3345_;
v___y_3290_ = v___y_3347_;
v___y_3291_ = v___y_3348_;
v___y_3292_ = v_a_3357_;
v___y_3293_ = v___y_3349_;
v___y_3294_ = v___y_3350_;
v___y_3295_ = v___y_3351_;
v___y_3296_ = v___y_3352_;
v___y_3297_ = v___y_3353_;
v___y_3298_ = v___y_3354_;
v___y_3299_ = v___y_3355_;
v_a_3300_ = v___x_3369_;
goto v___jp_3282_;
}
}
}
else
{
lean_object* v_a_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3385_; 
v_a_3372_ = lean_ctor_get(v___x_3363_, 0);
v_isSharedCheck_3385_ = !lean_is_exclusive(v___x_3363_);
if (v_isSharedCheck_3385_ == 0)
{
v___x_3374_ = v___x_3363_;
v_isShared_3375_ = v_isSharedCheck_3385_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_a_3372_);
lean_dec(v___x_3363_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3385_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v___x_3376_; lean_object* v___x_3378_; 
v___x_3376_ = lean_io_error_to_string(v_a_3372_);
if (v_isShared_3375_ == 0)
{
lean_ctor_set_tag(v___x_3374_, 3);
lean_ctor_set(v___x_3374_, 0, v___x_3376_);
v___x_3378_ = v___x_3374_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v___x_3376_);
v___x_3378_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3382_; 
v___x_3379_ = l_Lean_MessageData_ofFormat(v___x_3378_);
lean_inc(v___y_3343_);
v___x_3380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3380_, 0, v___y_3343_);
lean_ctor_set(v___x_3380_, 1, v___x_3379_);
if (v_isShared_3360_ == 0)
{
lean_ctor_set(v___x_3359_, 0, v___x_3380_);
v___x_3382_ = v___x_3359_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3380_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
v___y_3283_ = v___y_3340_;
v___y_3284_ = v___y_3341_;
v___y_3285_ = v___y_3342_;
v___y_3286_ = v___y_3346_;
v___y_3287_ = v___x_3362_;
v___y_3288_ = v___y_3344_;
v___y_3289_ = v___y_3345_;
v___y_3290_ = v___y_3347_;
v___y_3291_ = v___y_3348_;
v___y_3292_ = v_a_3357_;
v___y_3293_ = v___y_3349_;
v___y_3294_ = v___y_3350_;
v___y_3295_ = v___y_3351_;
v___y_3296_ = v___y_3352_;
v___y_3297_ = v___y_3353_;
v___y_3298_ = v___y_3354_;
v___y_3299_ = v___y_3355_;
v_a_3300_ = v___x_3382_;
goto v___jp_3282_;
}
}
}
}
}
else
{
lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3386_ = lean_io_get_num_heartbeats();
v___x_3387_ = l_IO_lazyPure___redArg(v___f_2969_);
if (lean_obj_tag(v___x_3387_) == 0)
{
lean_object* v_a_3388_; lean_object* v___x_3390_; uint8_t v_isShared_3391_; uint8_t v_isSharedCheck_3395_; 
lean_del_object(v___x_3359_);
v_a_3388_ = lean_ctor_get(v___x_3387_, 0);
v_isSharedCheck_3395_ = !lean_is_exclusive(v___x_3387_);
if (v_isSharedCheck_3395_ == 0)
{
v___x_3390_ = v___x_3387_;
v_isShared_3391_ = v_isSharedCheck_3395_;
goto v_resetjp_3389_;
}
else
{
lean_inc(v_a_3388_);
lean_dec(v___x_3387_);
v___x_3390_ = lean_box(0);
v_isShared_3391_ = v_isSharedCheck_3395_;
goto v_resetjp_3389_;
}
v_resetjp_3389_:
{
lean_object* v___x_3393_; 
if (v_isShared_3391_ == 0)
{
lean_ctor_set_tag(v___x_3390_, 1);
v___x_3393_ = v___x_3390_;
goto v_reusejp_3392_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v_a_3388_);
v___x_3393_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3392_;
}
v_reusejp_3392_:
{
v___y_3313_ = v___y_3340_;
v___y_3314_ = v___y_3341_;
v___y_3315_ = v___y_3342_;
v___y_3316_ = v___y_3346_;
v___y_3317_ = v___y_3344_;
v___y_3318_ = v___y_3345_;
v___y_3319_ = v___y_3347_;
v___y_3320_ = v___y_3348_;
v___y_3321_ = v_a_3357_;
v___y_3322_ = v___x_3386_;
v___y_3323_ = v___y_3349_;
v___y_3324_ = v___y_3350_;
v___y_3325_ = v___y_3351_;
v___y_3326_ = v___y_3352_;
v___y_3327_ = v___y_3353_;
v___y_3328_ = v___y_3354_;
v___y_3329_ = v___y_3355_;
v_a_3330_ = v___x_3393_;
goto v___jp_3312_;
}
}
}
else
{
lean_object* v_a_3396_; lean_object* v___x_3398_; uint8_t v_isShared_3399_; uint8_t v_isSharedCheck_3409_; 
v_a_3396_ = lean_ctor_get(v___x_3387_, 0);
v_isSharedCheck_3409_ = !lean_is_exclusive(v___x_3387_);
if (v_isSharedCheck_3409_ == 0)
{
v___x_3398_ = v___x_3387_;
v_isShared_3399_ = v_isSharedCheck_3409_;
goto v_resetjp_3397_;
}
else
{
lean_inc(v_a_3396_);
lean_dec(v___x_3387_);
v___x_3398_ = lean_box(0);
v_isShared_3399_ = v_isSharedCheck_3409_;
goto v_resetjp_3397_;
}
v_resetjp_3397_:
{
lean_object* v___x_3400_; lean_object* v___x_3402_; 
v___x_3400_ = lean_io_error_to_string(v_a_3396_);
if (v_isShared_3399_ == 0)
{
lean_ctor_set_tag(v___x_3398_, 3);
lean_ctor_set(v___x_3398_, 0, v___x_3400_);
v___x_3402_ = v___x_3398_;
goto v_reusejp_3401_;
}
else
{
lean_object* v_reuseFailAlloc_3408_; 
v_reuseFailAlloc_3408_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3408_, 0, v___x_3400_);
v___x_3402_ = v_reuseFailAlloc_3408_;
goto v_reusejp_3401_;
}
v_reusejp_3401_:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3406_; 
v___x_3403_ = l_Lean_MessageData_ofFormat(v___x_3402_);
lean_inc(v___y_3343_);
v___x_3404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3404_, 0, v___y_3343_);
lean_ctor_set(v___x_3404_, 1, v___x_3403_);
if (v_isShared_3360_ == 0)
{
lean_ctor_set(v___x_3359_, 0, v___x_3404_);
v___x_3406_ = v___x_3359_;
goto v_reusejp_3405_;
}
else
{
lean_object* v_reuseFailAlloc_3407_; 
v_reuseFailAlloc_3407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3407_, 0, v___x_3404_);
v___x_3406_ = v_reuseFailAlloc_3407_;
goto v_reusejp_3405_;
}
v_reusejp_3405_:
{
v___y_3313_ = v___y_3340_;
v___y_3314_ = v___y_3341_;
v___y_3315_ = v___y_3342_;
v___y_3316_ = v___y_3346_;
v___y_3317_ = v___y_3344_;
v___y_3318_ = v___y_3345_;
v___y_3319_ = v___y_3347_;
v___y_3320_ = v___y_3348_;
v___y_3321_ = v_a_3357_;
v___y_3322_ = v___x_3386_;
v___y_3323_ = v___y_3349_;
v___y_3324_ = v___y_3350_;
v___y_3325_ = v___y_3351_;
v___y_3326_ = v___y_3352_;
v___y_3327_ = v___y_3353_;
v___y_3328_ = v___y_3354_;
v___y_3329_ = v___y_3355_;
v_a_3330_ = v___x_3406_;
goto v___jp_3312_;
}
}
}
}
}
}
}
v___jp_3411_:
{
lean_object* v_options_3426_; lean_object* v_inheritedTraceOptions_3427_; uint8_t v_hasTrace_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v_options_3426_ = lean_ctor_get(v_toCold_3423_, 2);
v_inheritedTraceOptions_3427_ = lean_ctor_get(v_toCold_3423_, 11);
v_hasTrace_3428_ = lean_ctor_get_uint8(v_options_3426_, sizeof(void*)*1);
v___x_3429_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2));
v___x_3430_ = l_Lean_Name_mkStr3(v___x_2970_, v___x_2971_, v___x_3429_);
if (v_hasTrace_3428_ == 0)
{
lean_object* v___x_3431_; 
lean_dec_ref(v___f_2969_);
lean_dec_ref(v___f_2968_);
lean_inc(v___y_3425_);
lean_inc_ref(v___y_3422_);
lean_inc(v___y_3421_);
lean_inc_ref(v___y_3420_);
lean_inc(v___y_3419_);
lean_inc_ref(v___y_3418_);
lean_inc(v___y_3417_);
lean_inc_ref(v___y_3416_);
lean_inc(v___y_3415_);
lean_inc(v___y_3414_);
lean_inc_ref(v___y_3413_);
v___x_3431_ = lean_apply_12(v___f_2972_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_, v___y_3420_, v___y_3421_, v___y_3422_, v___y_3425_, lean_box(0));
v___y_3247_ = v___y_3418_;
v___y_3248_ = v___y_3421_;
v___y_3249_ = v___y_3417_;
v___y_3250_ = v___y_3422_;
v___y_3251_ = v___y_3413_;
v___y_3252_ = v___y_3412_;
v___y_3253_ = v___x_3430_;
v___y_3254_ = v___y_3416_;
v___y_3255_ = v___y_3419_;
v___y_3256_ = v___y_3415_;
v___y_3257_ = v___y_3414_;
v___y_3258_ = v___y_3420_;
v___y_3259_ = v___y_3425_;
v___y_3260_ = v___x_3431_;
goto v___jp_3246_;
}
else
{
lean_object* v___x_3432_; lean_object* v___x_3433_; uint8_t v___x_3434_; 
v___x_3432_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___x_3430_);
v___x_3433_ = l_Lean_Name_append(v___x_3432_, v___x_3430_);
v___x_3434_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3427_, v_options_3426_, v___x_3433_);
lean_dec(v___x_3433_);
if (v___x_3434_ == 0)
{
lean_object* v___x_3435_; uint8_t v___x_3436_; 
v___x_3435_ = l_Lean_trace_profiler;
v___x_3436_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_3426_, v___x_3435_);
if (v___x_3436_ == 0)
{
lean_object* v___x_3437_; 
lean_dec_ref(v___f_2969_);
lean_dec_ref(v___f_2968_);
lean_inc(v___y_3425_);
lean_inc_ref(v___y_3422_);
lean_inc(v___y_3421_);
lean_inc_ref(v___y_3420_);
lean_inc(v___y_3419_);
lean_inc_ref(v___y_3418_);
lean_inc(v___y_3417_);
lean_inc_ref(v___y_3416_);
lean_inc(v___y_3415_);
lean_inc(v___y_3414_);
lean_inc_ref(v___y_3413_);
v___x_3437_ = lean_apply_12(v___f_2972_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_, v___y_3420_, v___y_3421_, v___y_3422_, v___y_3425_, lean_box(0));
v___y_3247_ = v___y_3418_;
v___y_3248_ = v___y_3421_;
v___y_3249_ = v___y_3417_;
v___y_3250_ = v___y_3422_;
v___y_3251_ = v___y_3413_;
v___y_3252_ = v___y_3412_;
v___y_3253_ = v___x_3430_;
v___y_3254_ = v___y_3416_;
v___y_3255_ = v___y_3419_;
v___y_3256_ = v___y_3415_;
v___y_3257_ = v___y_3414_;
v___y_3258_ = v___y_3420_;
v___y_3259_ = v___y_3425_;
v___y_3260_ = v___x_3437_;
goto v___jp_3246_;
}
else
{
lean_dec_ref(v___f_2972_);
v___y_3340_ = v___y_3418_;
v___y_3341_ = v___y_3421_;
v___y_3342_ = v___y_3417_;
v___y_3343_ = v_ref_3424_;
v___y_3344_ = v___x_3434_;
v___y_3345_ = v___y_3413_;
v___y_3346_ = v___y_3422_;
v___y_3347_ = v___y_3412_;
v___y_3348_ = v___x_3430_;
v___y_3349_ = v___y_3416_;
v___y_3350_ = v_options_3426_;
v___y_3351_ = v___y_3419_;
v___y_3352_ = v___y_3415_;
v___y_3353_ = v___y_3414_;
v___y_3354_ = v___y_3420_;
v___y_3355_ = v___y_3425_;
goto v___jp_3339_;
}
}
else
{
lean_dec_ref(v___f_2972_);
v___y_3340_ = v___y_3418_;
v___y_3341_ = v___y_3421_;
v___y_3342_ = v___y_3417_;
v___y_3343_ = v_ref_3424_;
v___y_3344_ = v___x_3434_;
v___y_3345_ = v___y_3413_;
v___y_3346_ = v___y_3422_;
v___y_3347_ = v___y_3412_;
v___y_3348_ = v___x_3430_;
v___y_3349_ = v___y_3416_;
v___y_3350_ = v_options_3426_;
v___y_3351_ = v___y_3419_;
v___y_3352_ = v___y_3415_;
v___y_3353_ = v___y_3414_;
v___y_3354_ = v___y_3420_;
v___y_3355_ = v___y_3425_;
goto v___jp_3339_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___boxed(lean_object** _args){
lean_object* v_ctx_3457_ = _args[0];
lean_object* v_aig_3458_ = _args[1];
lean_object* v_goal_3459_ = _args[2];
lean_object* v_unusedHypotheses_3460_ = _args[3];
lean_object* v_reflectionResult_3461_ = _args[4];
lean_object* v_satExpr_3462_ = _args[5];
lean_object* v___x_3463_ = _args[6];
lean_object* v___x_3464_ = _args[7];
lean_object* v___f_3465_ = _args[8];
lean_object* v___x_3466_ = _args[9];
lean_object* v___f_3467_ = _args[10];
lean_object* v___f_3468_ = _args[11];
lean_object* v___x_3469_ = _args[12];
lean_object* v___x_3470_ = _args[13];
lean_object* v___f_3471_ = _args[14];
lean_object* v_a_3472_ = _args[15];
lean_object* v_____r_3473_ = _args[16];
lean_object* v___y_3474_ = _args[17];
lean_object* v___y_3475_ = _args[18];
lean_object* v___y_3476_ = _args[19];
lean_object* v___y_3477_ = _args[20];
lean_object* v___y_3478_ = _args[21];
lean_object* v___y_3479_ = _args[22];
lean_object* v___y_3480_ = _args[23];
lean_object* v___y_3481_ = _args[24];
lean_object* v___y_3482_ = _args[25];
lean_object* v___y_3483_ = _args[26];
lean_object* v___y_3484_ = _args[27];
lean_object* v___y_3485_ = _args[28];
lean_object* v___y_3486_ = _args[29];
_start:
{
uint8_t v___x_655104__boxed_3487_; lean_object* v_res_3488_; 
v___x_655104__boxed_3487_ = lean_unbox(v___x_3463_);
v_res_3488_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10(v_ctx_3457_, v_aig_3458_, v_goal_3459_, v_unusedHypotheses_3460_, v_reflectionResult_3461_, v_satExpr_3462_, v___x_655104__boxed_3487_, v___x_3464_, v___f_3465_, v___x_3466_, v___f_3467_, v___f_3468_, v___x_3469_, v___x_3470_, v___f_3471_, v_a_3472_, v_____r_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_, v___y_3479_, v___y_3480_, v___y_3481_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_);
lean_dec(v___y_3485_);
lean_dec_ref(v___y_3484_);
lean_dec(v___y_3483_);
lean_dec_ref(v___y_3482_);
lean_dec(v___y_3481_);
lean_dec_ref(v___y_3480_);
lean_dec(v___y_3479_);
lean_dec_ref(v___y_3478_);
lean_dec(v___y_3477_);
lean_dec(v___y_3476_);
lean_dec_ref(v___y_3475_);
lean_dec(v___y_3474_);
lean_dec_ref(v___x_3466_);
return v_res_3488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13(lean_object* v_ctx_3489_, lean_object* v_aig_3490_, lean_object* v_goal_3491_, lean_object* v_unusedHypotheses_3492_, lean_object* v_reflectionResult_3493_, lean_object* v_satExpr_3494_, uint8_t v___x_3495_, lean_object* v___x_3496_, lean_object* v___f_3497_, lean_object* v___x_3498_, lean_object* v___f_3499_, lean_object* v___f_3500_, lean_object* v___x_3501_, lean_object* v___x_3502_, lean_object* v___f_3503_, lean_object* v_a_3504_, lean_object* v_____r_3505_, lean_object* v___y_3506_, lean_object* v___y_3507_, lean_object* v___y_3508_, lean_object* v___y_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_, lean_object* v___y_3514_, lean_object* v___y_3515_, lean_object* v___y_3516_, lean_object* v___y_3517_){
_start:
{
lean_object* v_config_3519_; lean_object* v_solver_3520_; lean_object* v_lratPath_3521_; lean_object* v_timeout_3522_; uint8_t v_trimProofs_3523_; uint8_t v_binaryProofs_3524_; uint8_t v_graphviz_3525_; uint8_t v_solverMode_3526_; lean_object* v___y_3528_; lean_object* v___y_3529_; lean_object* v___y_3530_; lean_object* v___y_3531_; lean_object* v___y_3532_; lean_object* v___y_3533_; lean_object* v___y_3534_; lean_object* v___y_3535_; lean_object* v___y_3536_; lean_object* v___y_3537_; lean_object* v___y_3538_; lean_object* v___y_3539_; lean_object* v___y_3571_; lean_object* v___y_3572_; lean_object* v___y_3598_; lean_object* v___y_3599_; lean_object* v___y_3600_; lean_object* v___y_3601_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3605_; lean_object* v___y_3606_; lean_object* v___y_3607_; lean_object* v___y_3608_; lean_object* v___y_3609_; lean_object* v___y_3610_; lean_object* v___y_3659_; lean_object* v___y_3660_; lean_object* v___y_3661_; lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3664_; lean_object* v___y_3665_; lean_object* v___y_3666_; lean_object* v___y_3667_; lean_object* v___y_3668_; lean_object* v___y_3669_; uint8_t v___y_3670_; lean_object* v___y_3671_; lean_object* v___y_3672_; lean_object* v___y_3673_; lean_object* v___y_3674_; lean_object* v___y_3675_; lean_object* v_a_3676_; lean_object* v___y_3686_; lean_object* v___y_3687_; lean_object* v___y_3688_; lean_object* v___y_3689_; lean_object* v___y_3690_; lean_object* v___y_3691_; lean_object* v___y_3692_; lean_object* v___y_3693_; lean_object* v___y_3694_; lean_object* v___y_3695_; lean_object* v___y_3696_; uint8_t v___y_3697_; lean_object* v___y_3698_; lean_object* v___y_3699_; lean_object* v___y_3700_; lean_object* v___y_3701_; lean_object* v___y_3702_; lean_object* v_a_3703_; lean_object* v___y_3716_; lean_object* v___y_3717_; lean_object* v___y_3718_; lean_object* v___y_3719_; lean_object* v___y_3720_; lean_object* v___y_3721_; lean_object* v___y_3722_; lean_object* v___y_3723_; uint8_t v___y_3724_; lean_object* v___y_3725_; lean_object* v___y_3726_; lean_object* v___y_3727_; uint8_t v___y_3728_; lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___y_3731_; uint8_t v___y_3732_; lean_object* v___y_3733_; uint8_t v___y_3734_; lean_object* v___y_3735_; lean_object* v___y_3736_; lean_object* v___y_3737_; lean_object* v___y_3778_; lean_object* v___y_3779_; lean_object* v___y_3780_; lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; lean_object* v___y_3787_; lean_object* v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3791_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3823_; lean_object* v___y_3824_; lean_object* v___y_3825_; lean_object* v___y_3826_; uint8_t v___y_3827_; lean_object* v___y_3828_; lean_object* v___y_3829_; lean_object* v___y_3830_; lean_object* v_a_3831_; lean_object* v___y_3844_; lean_object* v___y_3845_; lean_object* v___y_3846_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; uint8_t v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v_a_3861_; lean_object* v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3875_; lean_object* v___y_3876_; lean_object* v___y_3877_; lean_object* v___y_3878_; lean_object* v___y_3879_; lean_object* v___y_3880_; lean_object* v___y_3881_; uint8_t v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; lean_object* v___y_3948_; lean_object* v___y_3949_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v_toCold_3954_; lean_object* v_ref_3955_; lean_object* v___y_3956_; 
v_config_3519_ = lean_ctor_get(v_ctx_3489_, 5);
v_solver_3520_ = lean_ctor_get(v_ctx_3489_, 3);
v_lratPath_3521_ = lean_ctor_get(v_ctx_3489_, 4);
v_timeout_3522_ = lean_ctor_get(v_config_3519_, 0);
v_trimProofs_3523_ = lean_ctor_get_uint8(v_config_3519_, sizeof(void*)*3);
v_binaryProofs_3524_ = lean_ctor_get_uint8(v_config_3519_, sizeof(void*)*3 + 1);
v_graphviz_3525_ = lean_ctor_get_uint8(v_config_3519_, sizeof(void*)*3 + 8);
v_solverMode_3526_ = lean_ctor_get_uint8(v_config_3519_, sizeof(void*)*3 + 10);
if (v_graphviz_3525_ == 0)
{
lean_object* v_toCold_3969_; lean_object* v_ref_3970_; 
lean_dec_ref(v_a_3504_);
v_toCold_3969_ = lean_ctor_get(v___y_3516_, 0);
v_ref_3970_ = lean_ctor_get(v___y_3516_, 2);
v___y_3943_ = v___y_3506_;
v___y_3944_ = v___y_3507_;
v___y_3945_ = v___y_3508_;
v___y_3946_ = v___y_3509_;
v___y_3947_ = v___y_3510_;
v___y_3948_ = v___y_3511_;
v___y_3949_ = v___y_3512_;
v___y_3950_ = v___y_3513_;
v___y_3951_ = v___y_3514_;
v___y_3952_ = v___y_3515_;
v___y_3953_ = v___y_3516_;
v_toCold_3954_ = v_toCold_3969_;
v_ref_3955_ = v_ref_3970_;
v___y_3956_ = v___y_3517_;
goto v___jp_3942_;
}
else
{
lean_object* v_toCold_3971_; lean_object* v_ref_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; 
v_toCold_3971_ = lean_ctor_get(v___y_3516_, 0);
v_ref_3972_ = lean_ctor_get(v___y_3516_, 2);
v___x_3973_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7);
v___x_3974_ = l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7(v_a_3504_);
v___x_3975_ = l_IO_FS_writeFile(v___x_3973_, v___x_3974_);
lean_dec_ref(v___x_3974_);
if (lean_obj_tag(v___x_3975_) == 0)
{
lean_dec_ref_known(v___x_3975_, 1);
v___y_3943_ = v___y_3506_;
v___y_3944_ = v___y_3507_;
v___y_3945_ = v___y_3508_;
v___y_3946_ = v___y_3509_;
v___y_3947_ = v___y_3510_;
v___y_3948_ = v___y_3511_;
v___y_3949_ = v___y_3512_;
v___y_3950_ = v___y_3513_;
v___y_3951_ = v___y_3514_;
v___y_3952_ = v___y_3515_;
v___y_3953_ = v___y_3516_;
v_toCold_3954_ = v_toCold_3971_;
v_ref_3955_ = v_ref_3972_;
v___y_3956_ = v___y_3517_;
goto v___jp_3942_;
}
else
{
lean_object* v_a_3976_; lean_object* v___x_3978_; uint8_t v_isShared_3979_; uint8_t v_isSharedCheck_3987_; 
lean_dec_ref(v___f_3503_);
lean_dec_ref(v___x_3502_);
lean_dec_ref(v___x_3501_);
lean_dec_ref(v___f_3500_);
lean_dec_ref(v___f_3499_);
lean_dec_ref(v___f_3497_);
lean_dec_ref(v___x_3496_);
lean_dec_ref(v_satExpr_3494_);
lean_dec_ref(v_reflectionResult_3493_);
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_aig_3490_);
lean_dec_ref(v_ctx_3489_);
v_a_3976_ = lean_ctor_get(v___x_3975_, 0);
v_isSharedCheck_3987_ = !lean_is_exclusive(v___x_3975_);
if (v_isSharedCheck_3987_ == 0)
{
v___x_3978_ = v___x_3975_;
v_isShared_3979_ = v_isSharedCheck_3987_;
goto v_resetjp_3977_;
}
else
{
lean_inc(v_a_3976_);
lean_dec(v___x_3975_);
v___x_3978_ = lean_box(0);
v_isShared_3979_ = v_isSharedCheck_3987_;
goto v_resetjp_3977_;
}
v_resetjp_3977_:
{
lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3985_; 
v___x_3980_ = lean_io_error_to_string(v_a_3976_);
v___x_3981_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3981_, 0, v___x_3980_);
v___x_3982_ = l_Lean_MessageData_ofFormat(v___x_3981_);
lean_inc(v_ref_3972_);
v___x_3983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3983_, 0, v_ref_3972_);
lean_ctor_set(v___x_3983_, 1, v___x_3982_);
if (v_isShared_3979_ == 0)
{
lean_ctor_set(v___x_3978_, 0, v___x_3983_);
v___x_3985_ = v___x_3978_;
goto v_reusejp_3984_;
}
else
{
lean_object* v_reuseFailAlloc_3986_; 
v_reuseFailAlloc_3986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3986_, 0, v___x_3983_);
v___x_3985_ = v_reuseFailAlloc_3986_;
goto v_reusejp_3984_;
}
v_reusejp_3984_:
{
return v___x_3985_;
}
}
}
}
v___jp_3527_:
{
lean_object* v___x_3540_; 
lean_inc_ref(v___y_3528_);
v___x_3540_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v___y_3528_, v_ctx_3489_, v_reflectionResult_3493_, v___y_3536_, v___y_3537_, v___y_3538_, v___y_3539_);
if (lean_obj_tag(v___x_3540_) == 0)
{
lean_object* v_a_3541_; lean_object* v___x_3542_; 
v_a_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_a_3541_);
lean_dec_ref_known(v___x_3540_, 1);
v___x_3542_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_3494_, v_a_3541_, v___y_3529_, v___y_3530_, v___y_3531_, v___y_3532_, v___y_3533_, v___y_3534_, v___y_3535_, v___y_3536_, v___y_3537_, v___y_3538_, v___y_3539_);
if (lean_obj_tag(v___x_3542_) == 0)
{
lean_object* v_a_3543_; lean_object* v___x_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3552_; 
v_a_3543_ = lean_ctor_get(v___x_3542_, 0);
lean_inc(v_a_3543_);
lean_dec_ref_known(v___x_3542_, 1);
v___x_3544_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(v_goal_3491_, v_a_3543_, v___y_3537_);
v_isSharedCheck_3552_ = !lean_is_exclusive(v___x_3544_);
if (v_isSharedCheck_3552_ == 0)
{
lean_object* v_unused_3553_; 
v_unused_3553_ = lean_ctor_get(v___x_3544_, 0);
lean_dec(v_unused_3553_);
v___x_3546_ = v___x_3544_;
v_isShared_3547_ = v_isSharedCheck_3552_;
goto v_resetjp_3545_;
}
else
{
lean_dec(v___x_3544_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3552_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v___x_3548_; lean_object* v___x_3550_; 
v___x_3548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3548_, 0, v___y_3528_);
if (v_isShared_3547_ == 0)
{
lean_ctor_set(v___x_3546_, 0, v___x_3548_);
v___x_3550_ = v___x_3546_;
goto v_reusejp_3549_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v___x_3548_);
v___x_3550_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3549_;
}
v_reusejp_3549_:
{
return v___x_3550_;
}
}
}
else
{
lean_object* v_a_3554_; lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3561_; 
lean_dec_ref(v___y_3528_);
lean_dec(v_goal_3491_);
v_a_3554_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3561_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3561_ == 0)
{
v___x_3556_ = v___x_3542_;
v_isShared_3557_ = v_isSharedCheck_3561_;
goto v_resetjp_3555_;
}
else
{
lean_inc(v_a_3554_);
lean_dec(v___x_3542_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3561_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v___x_3559_; 
if (v_isShared_3557_ == 0)
{
v___x_3559_ = v___x_3556_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v_a_3554_);
v___x_3559_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
return v___x_3559_;
}
}
}
}
else
{
lean_object* v_a_3562_; lean_object* v___x_3564_; uint8_t v_isShared_3565_; uint8_t v_isSharedCheck_3569_; 
lean_dec_ref(v___y_3528_);
lean_dec_ref(v_satExpr_3494_);
lean_dec(v_goal_3491_);
v_a_3562_ = lean_ctor_get(v___x_3540_, 0);
v_isSharedCheck_3569_ = !lean_is_exclusive(v___x_3540_);
if (v_isSharedCheck_3569_ == 0)
{
v___x_3564_ = v___x_3540_;
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
else
{
lean_inc(v_a_3562_);
lean_dec(v___x_3540_);
v___x_3564_ = lean_box(0);
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
v_resetjp_3563_:
{
lean_object* v___x_3567_; 
if (v_isShared_3565_ == 0)
{
v___x_3567_ = v___x_3564_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v_a_3562_);
v___x_3567_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
return v___x_3567_;
}
}
}
}
v___jp_3570_:
{
lean_object* v___x_3573_; 
v___x_3573_ = l_Lean_Meta_Tactic_BVDecide_ReifyM_atomsAssignmentMap___redArg(v___y_3572_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v_a_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3588_; 
v_a_3574_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3588_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3588_ == 0)
{
v___x_3576_ = v___x_3573_;
v_isShared_3577_ = v_isSharedCheck_3588_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_a_3574_);
lean_dec(v___x_3573_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3588_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3586_; 
v___x_3578_ = l_Lean_Meta_Tactic_BVDecide_reconstructCounterExample(v_aig_3490_, v___y_3571_, v_a_3574_);
lean_dec(v_a_3574_);
lean_dec_ref(v___y_3571_);
v___x_3579_ = lean_unsigned_to_nat(0u);
v___x_3580_ = lean_array_get_size(v___x_3578_);
v___x_3581_ = l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(v___x_3578_, v___x_3579_, v___x_3580_);
lean_dec_ref(v___x_3578_);
v___x_3582_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0));
v___x_3583_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3583_, 0, v_goal_3491_);
lean_ctor_set(v___x_3583_, 1, v_unusedHypotheses_3492_);
lean_ctor_set(v___x_3583_, 2, v___x_3581_);
lean_ctor_set(v___x_3583_, 3, v___x_3582_);
v___x_3584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3584_, 0, v___x_3583_);
if (v_isShared_3577_ == 0)
{
lean_ctor_set(v___x_3576_, 0, v___x_3584_);
v___x_3586_ = v___x_3576_;
goto v_reusejp_3585_;
}
else
{
lean_object* v_reuseFailAlloc_3587_; 
v_reuseFailAlloc_3587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3587_, 0, v___x_3584_);
v___x_3586_ = v_reuseFailAlloc_3587_;
goto v_reusejp_3585_;
}
v_reusejp_3585_:
{
return v___x_3586_;
}
}
}
else
{
lean_object* v_a_3589_; lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3596_; 
lean_dec_ref(v___y_3571_);
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_aig_3490_);
v_a_3589_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3591_ = v___x_3573_;
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
else
{
lean_inc(v_a_3589_);
lean_dec(v___x_3573_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v___x_3594_; 
if (v_isShared_3592_ == 0)
{
v___x_3594_ = v___x_3591_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v_a_3589_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
}
v___jp_3597_:
{
if (lean_obj_tag(v___y_3610_) == 0)
{
lean_object* v_a_3611_; 
v_a_3611_ = lean_ctor_get(v___y_3610_, 0);
lean_inc(v_a_3611_);
lean_dec_ref_known(v___y_3610_, 1);
if (lean_obj_tag(v_a_3611_) == 0)
{
lean_object* v_toCold_3612_; lean_object* v_options_3613_; uint8_t v_hasTrace_3614_; 
lean_dec_ref(v_satExpr_3494_);
lean_dec_ref(v_reflectionResult_3493_);
lean_dec_ref(v_ctx_3489_);
v_toCold_3612_ = lean_ctor_get(v___y_3605_, 0);
v_options_3613_ = lean_ctor_get(v_toCold_3612_, 2);
v_hasTrace_3614_ = lean_ctor_get_uint8(v_options_3613_, sizeof(void*)*1);
if (v_hasTrace_3614_ == 0)
{
lean_object* v_a_3615_; 
lean_dec(v___y_3598_);
v_a_3615_ = lean_ctor_get(v_a_3611_, 0);
lean_inc(v_a_3615_);
lean_dec_ref_known(v_a_3611_, 1);
v___y_3571_ = v_a_3615_;
v___y_3572_ = v___y_3607_;
goto v___jp_3570_;
}
else
{
lean_object* v_a_3616_; lean_object* v_inheritedTraceOptions_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; uint8_t v___x_3620_; 
v_a_3616_ = lean_ctor_get(v_a_3611_, 0);
lean_inc(v_a_3616_);
lean_dec_ref_known(v_a_3611_, 1);
v_inheritedTraceOptions_3617_ = lean_ctor_get(v_toCold_3612_, 11);
v___x_3618_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3598_);
v___x_3619_ = l_Lean_Name_append(v___x_3618_, v___y_3598_);
v___x_3620_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3617_, v_options_3613_, v___x_3619_);
lean_dec(v___x_3619_);
if (v___x_3620_ == 0)
{
lean_dec(v___y_3598_);
v___y_3571_ = v_a_3616_;
v___y_3572_ = v___y_3607_;
goto v___jp_3570_;
}
else
{
lean_object* v___x_3621_; lean_object* v___x_3622_; 
v___x_3621_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2);
v___x_3622_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_3598_, v___x_3621_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_);
if (lean_obj_tag(v___x_3622_) == 0)
{
lean_dec_ref_known(v___x_3622_, 1);
v___y_3571_ = v_a_3616_;
v___y_3572_ = v___y_3607_;
goto v___jp_3570_;
}
else
{
lean_object* v_a_3623_; lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3630_; 
lean_dec(v_a_3616_);
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_aig_3490_);
v_a_3623_ = lean_ctor_get(v___x_3622_, 0);
v_isSharedCheck_3630_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3630_ == 0)
{
v___x_3625_ = v___x_3622_;
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
else
{
lean_inc(v_a_3623_);
lean_dec(v___x_3622_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v___x_3628_; 
if (v_isShared_3626_ == 0)
{
v___x_3628_ = v___x_3625_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_a_3623_);
v___x_3628_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
return v___x_3628_;
}
}
}
}
}
}
else
{
lean_object* v_toCold_3631_; lean_object* v_options_3632_; uint8_t v_hasTrace_3633_; 
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec_ref(v_aig_3490_);
v_toCold_3631_ = lean_ctor_get(v___y_3605_, 0);
v_options_3632_ = lean_ctor_get(v_toCold_3631_, 2);
v_hasTrace_3633_ = lean_ctor_get_uint8(v_options_3632_, sizeof(void*)*1);
if (v_hasTrace_3633_ == 0)
{
lean_object* v_a_3634_; 
lean_dec(v___y_3598_);
v_a_3634_ = lean_ctor_get(v_a_3611_, 0);
lean_inc(v_a_3634_);
lean_dec_ref_known(v_a_3611_, 1);
v___y_3528_ = v_a_3634_;
v___y_3529_ = v___y_3599_;
v___y_3530_ = v___y_3607_;
v___y_3531_ = v___y_3609_;
v___y_3532_ = v___y_3601_;
v___y_3533_ = v___y_3608_;
v___y_3534_ = v___y_3602_;
v___y_3535_ = v___y_3600_;
v___y_3536_ = v___y_3603_;
v___y_3537_ = v___y_3604_;
v___y_3538_ = v___y_3605_;
v___y_3539_ = v___y_3606_;
goto v___jp_3527_;
}
else
{
lean_object* v_a_3635_; lean_object* v_inheritedTraceOptions_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; uint8_t v___x_3639_; 
v_a_3635_ = lean_ctor_get(v_a_3611_, 0);
lean_inc(v_a_3635_);
lean_dec_ref_known(v_a_3611_, 1);
v_inheritedTraceOptions_3636_ = lean_ctor_get(v_toCold_3631_, 11);
v___x_3637_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3598_);
v___x_3638_ = l_Lean_Name_append(v___x_3637_, v___y_3598_);
v___x_3639_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3636_, v_options_3632_, v___x_3638_);
lean_dec(v___x_3638_);
if (v___x_3639_ == 0)
{
lean_dec(v___y_3598_);
v___y_3528_ = v_a_3635_;
v___y_3529_ = v___y_3599_;
v___y_3530_ = v___y_3607_;
v___y_3531_ = v___y_3609_;
v___y_3532_ = v___y_3601_;
v___y_3533_ = v___y_3608_;
v___y_3534_ = v___y_3602_;
v___y_3535_ = v___y_3600_;
v___y_3536_ = v___y_3603_;
v___y_3537_ = v___y_3604_;
v___y_3538_ = v___y_3605_;
v___y_3539_ = v___y_3606_;
goto v___jp_3527_;
}
else
{
lean_object* v___x_3640_; lean_object* v___x_3641_; 
v___x_3640_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4);
v___x_3641_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_3598_, v___x_3640_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_);
if (lean_obj_tag(v___x_3641_) == 0)
{
lean_dec_ref_known(v___x_3641_, 1);
v___y_3528_ = v_a_3635_;
v___y_3529_ = v___y_3599_;
v___y_3530_ = v___y_3607_;
v___y_3531_ = v___y_3609_;
v___y_3532_ = v___y_3601_;
v___y_3533_ = v___y_3608_;
v___y_3534_ = v___y_3602_;
v___y_3535_ = v___y_3600_;
v___y_3536_ = v___y_3603_;
v___y_3537_ = v___y_3604_;
v___y_3538_ = v___y_3605_;
v___y_3539_ = v___y_3606_;
goto v___jp_3527_;
}
else
{
lean_object* v_a_3642_; lean_object* v___x_3644_; uint8_t v_isShared_3645_; uint8_t v_isSharedCheck_3649_; 
lean_dec(v_a_3635_);
lean_dec_ref(v_satExpr_3494_);
lean_dec_ref(v_reflectionResult_3493_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_ctx_3489_);
v_a_3642_ = lean_ctor_get(v___x_3641_, 0);
v_isSharedCheck_3649_ = !lean_is_exclusive(v___x_3641_);
if (v_isSharedCheck_3649_ == 0)
{
v___x_3644_ = v___x_3641_;
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
else
{
lean_inc(v_a_3642_);
lean_dec(v___x_3641_);
v___x_3644_ = lean_box(0);
v_isShared_3645_ = v_isSharedCheck_3649_;
goto v_resetjp_3643_;
}
v_resetjp_3643_:
{
lean_object* v___x_3647_; 
if (v_isShared_3645_ == 0)
{
v___x_3647_ = v___x_3644_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v_a_3642_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3657_; 
lean_dec(v___y_3598_);
lean_dec_ref(v_satExpr_3494_);
lean_dec_ref(v_reflectionResult_3493_);
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_aig_3490_);
lean_dec_ref(v_ctx_3489_);
v_a_3650_ = lean_ctor_get(v___y_3610_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___y_3610_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3652_ = v___y_3610_;
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v___y_3610_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
if (v_isShared_3653_ == 0)
{
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
return v___x_3655_;
}
}
}
}
v___jp_3658_:
{
lean_object* v___x_3677_; double v___x_3678_; double v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; 
v___x_3677_ = lean_io_get_num_heartbeats();
v___x_3678_ = lean_float_of_nat(v___y_3673_);
v___x_3679_ = lean_float_of_nat(v___x_3677_);
v___x_3680_ = lean_box_float(v___x_3678_);
v___x_3681_ = lean_box_float(v___x_3679_);
v___x_3682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3682_, 0, v___x_3680_);
lean_ctor_set(v___x_3682_, 1, v___x_3681_);
v___x_3683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3683_, 0, v_a_3676_);
lean_ctor_set(v___x_3683_, 1, v___x_3682_);
lean_inc(v___y_3659_);
v___x_3684_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_3659_, v___x_3495_, v___x_3496_, v___y_3669_, v___y_3670_, v___y_3671_, v___f_3497_, v___x_3683_, v___y_3667_, v___y_3660_, v___y_3672_, v___y_3675_, v___y_3663_, v___y_3674_, v___y_3664_, v___y_3661_, v___y_3662_, v___y_3665_, v___y_3666_, v___y_3668_);
v___y_3598_ = v___y_3659_;
v___y_3599_ = v___y_3660_;
v___y_3600_ = v___y_3661_;
v___y_3601_ = v___y_3663_;
v___y_3602_ = v___y_3664_;
v___y_3603_ = v___y_3662_;
v___y_3604_ = v___y_3665_;
v___y_3605_ = v___y_3666_;
v___y_3606_ = v___y_3668_;
v___y_3607_ = v___y_3672_;
v___y_3608_ = v___y_3674_;
v___y_3609_ = v___y_3675_;
v___y_3610_ = v___x_3684_;
goto v___jp_3597_;
}
v___jp_3685_:
{
lean_object* v___x_3704_; double v___x_3705_; double v___x_3706_; double v___x_3707_; double v___x_3708_; double v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v___x_3704_ = lean_io_mono_nanos_now();
v___x_3705_ = lean_float_of_nat(v___y_3699_);
v___x_3706_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_3707_ = lean_float_div(v___x_3705_, v___x_3706_);
v___x_3708_ = lean_float_of_nat(v___x_3704_);
v___x_3709_ = lean_float_div(v___x_3708_, v___x_3706_);
v___x_3710_ = lean_box_float(v___x_3707_);
v___x_3711_ = lean_box_float(v___x_3709_);
v___x_3712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3712_, 0, v___x_3710_);
lean_ctor_set(v___x_3712_, 1, v___x_3711_);
v___x_3713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3713_, 0, v_a_3703_);
lean_ctor_set(v___x_3713_, 1, v___x_3712_);
lean_inc(v___y_3686_);
v___x_3714_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_3686_, v___x_3495_, v___x_3496_, v___y_3696_, v___y_3697_, v___y_3698_, v___f_3497_, v___x_3713_, v___y_3694_, v___y_3687_, v___y_3700_, v___y_3702_, v___y_3690_, v___y_3701_, v___y_3691_, v___y_3688_, v___y_3689_, v___y_3692_, v___y_3693_, v___y_3695_);
v___y_3598_ = v___y_3686_;
v___y_3599_ = v___y_3687_;
v___y_3600_ = v___y_3688_;
v___y_3601_ = v___y_3690_;
v___y_3602_ = v___y_3691_;
v___y_3603_ = v___y_3689_;
v___y_3604_ = v___y_3692_;
v___y_3605_ = v___y_3693_;
v___y_3606_ = v___y_3695_;
v___y_3607_ = v___y_3700_;
v___y_3608_ = v___y_3701_;
v___y_3609_ = v___y_3702_;
v___y_3610_ = v___x_3714_;
goto v___jp_3597_;
}
v___jp_3715_:
{
lean_object* v___x_3738_; lean_object* v_a_3739_; uint8_t v___x_3740_; 
v___x_3738_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_3731_);
v_a_3739_ = lean_ctor_get(v___x_3738_, 0);
lean_inc(v_a_3739_);
lean_dec_ref(v___x_3738_);
v___x_3740_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_3733_, v___x_3498_);
if (v___x_3740_ == 0)
{
lean_object* v___x_3741_; lean_object* v___x_3742_; 
v___x_3741_ = lean_io_mono_nanos_now();
v___x_3742_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_3727_, v___y_3717_, v___y_3726_, v___y_3728_, v___y_3716_, v___y_3724_, v___y_3732_, v___y_3730_, v___y_3731_);
if (lean_obj_tag(v___x_3742_) == 0)
{
lean_object* v_a_3743_; lean_object* v___x_3745_; uint8_t v_isShared_3746_; uint8_t v_isSharedCheck_3750_; 
v_a_3743_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3750_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3750_ == 0)
{
v___x_3745_ = v___x_3742_;
v_isShared_3746_ = v_isSharedCheck_3750_;
goto v_resetjp_3744_;
}
else
{
lean_inc(v_a_3743_);
lean_dec(v___x_3742_);
v___x_3745_ = lean_box(0);
v_isShared_3746_ = v_isSharedCheck_3750_;
goto v_resetjp_3744_;
}
v_resetjp_3744_:
{
lean_object* v___x_3748_; 
if (v_isShared_3746_ == 0)
{
lean_ctor_set_tag(v___x_3745_, 1);
v___x_3748_ = v___x_3745_;
goto v_reusejp_3747_;
}
else
{
lean_object* v_reuseFailAlloc_3749_; 
v_reuseFailAlloc_3749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3749_, 0, v_a_3743_);
v___x_3748_ = v_reuseFailAlloc_3749_;
goto v_reusejp_3747_;
}
v_reusejp_3747_:
{
v___y_3686_ = v___y_3718_;
v___y_3687_ = v___y_3719_;
v___y_3688_ = v___y_3720_;
v___y_3689_ = v___y_3723_;
v___y_3690_ = v___y_3721_;
v___y_3691_ = v___y_3722_;
v___y_3692_ = v___y_3725_;
v___y_3693_ = v___y_3730_;
v___y_3694_ = v___y_3729_;
v___y_3695_ = v___y_3731_;
v___y_3696_ = v___y_3733_;
v___y_3697_ = v___y_3734_;
v___y_3698_ = v_a_3739_;
v___y_3699_ = v___x_3741_;
v___y_3700_ = v___y_3735_;
v___y_3701_ = v___y_3736_;
v___y_3702_ = v___y_3737_;
v_a_3703_ = v___x_3748_;
goto v___jp_3685_;
}
}
}
else
{
lean_object* v_a_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3758_; 
v_a_3751_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3758_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3758_ == 0)
{
v___x_3753_ = v___x_3742_;
v_isShared_3754_ = v_isSharedCheck_3758_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_a_3751_);
lean_dec(v___x_3742_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3758_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v___x_3756_; 
if (v_isShared_3754_ == 0)
{
lean_ctor_set_tag(v___x_3753_, 0);
v___x_3756_ = v___x_3753_;
goto v_reusejp_3755_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v_a_3751_);
v___x_3756_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3755_;
}
v_reusejp_3755_:
{
v___y_3686_ = v___y_3718_;
v___y_3687_ = v___y_3719_;
v___y_3688_ = v___y_3720_;
v___y_3689_ = v___y_3723_;
v___y_3690_ = v___y_3721_;
v___y_3691_ = v___y_3722_;
v___y_3692_ = v___y_3725_;
v___y_3693_ = v___y_3730_;
v___y_3694_ = v___y_3729_;
v___y_3695_ = v___y_3731_;
v___y_3696_ = v___y_3733_;
v___y_3697_ = v___y_3734_;
v___y_3698_ = v_a_3739_;
v___y_3699_ = v___x_3741_;
v___y_3700_ = v___y_3735_;
v___y_3701_ = v___y_3736_;
v___y_3702_ = v___y_3737_;
v_a_3703_ = v___x_3756_;
goto v___jp_3685_;
}
}
}
}
else
{
lean_object* v___x_3759_; lean_object* v___x_3760_; 
v___x_3759_ = lean_io_get_num_heartbeats();
v___x_3760_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_3727_, v___y_3717_, v___y_3726_, v___y_3728_, v___y_3716_, v___y_3724_, v___y_3732_, v___y_3730_, v___y_3731_);
if (lean_obj_tag(v___x_3760_) == 0)
{
lean_object* v_a_3761_; lean_object* v___x_3763_; uint8_t v_isShared_3764_; uint8_t v_isSharedCheck_3768_; 
v_a_3761_ = lean_ctor_get(v___x_3760_, 0);
v_isSharedCheck_3768_ = !lean_is_exclusive(v___x_3760_);
if (v_isSharedCheck_3768_ == 0)
{
v___x_3763_ = v___x_3760_;
v_isShared_3764_ = v_isSharedCheck_3768_;
goto v_resetjp_3762_;
}
else
{
lean_inc(v_a_3761_);
lean_dec(v___x_3760_);
v___x_3763_ = lean_box(0);
v_isShared_3764_ = v_isSharedCheck_3768_;
goto v_resetjp_3762_;
}
v_resetjp_3762_:
{
lean_object* v___x_3766_; 
if (v_isShared_3764_ == 0)
{
lean_ctor_set_tag(v___x_3763_, 1);
v___x_3766_ = v___x_3763_;
goto v_reusejp_3765_;
}
else
{
lean_object* v_reuseFailAlloc_3767_; 
v_reuseFailAlloc_3767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3767_, 0, v_a_3761_);
v___x_3766_ = v_reuseFailAlloc_3767_;
goto v_reusejp_3765_;
}
v_reusejp_3765_:
{
v___y_3659_ = v___y_3718_;
v___y_3660_ = v___y_3719_;
v___y_3661_ = v___y_3720_;
v___y_3662_ = v___y_3723_;
v___y_3663_ = v___y_3721_;
v___y_3664_ = v___y_3722_;
v___y_3665_ = v___y_3725_;
v___y_3666_ = v___y_3730_;
v___y_3667_ = v___y_3729_;
v___y_3668_ = v___y_3731_;
v___y_3669_ = v___y_3733_;
v___y_3670_ = v___y_3734_;
v___y_3671_ = v_a_3739_;
v___y_3672_ = v___y_3735_;
v___y_3673_ = v___x_3759_;
v___y_3674_ = v___y_3736_;
v___y_3675_ = v___y_3737_;
v_a_3676_ = v___x_3766_;
goto v___jp_3658_;
}
}
}
else
{
lean_object* v_a_3769_; lean_object* v___x_3771_; uint8_t v_isShared_3772_; uint8_t v_isSharedCheck_3776_; 
v_a_3769_ = lean_ctor_get(v___x_3760_, 0);
v_isSharedCheck_3776_ = !lean_is_exclusive(v___x_3760_);
if (v_isSharedCheck_3776_ == 0)
{
v___x_3771_ = v___x_3760_;
v_isShared_3772_ = v_isSharedCheck_3776_;
goto v_resetjp_3770_;
}
else
{
lean_inc(v_a_3769_);
lean_dec(v___x_3760_);
v___x_3771_ = lean_box(0);
v_isShared_3772_ = v_isSharedCheck_3776_;
goto v_resetjp_3770_;
}
v_resetjp_3770_:
{
lean_object* v___x_3774_; 
if (v_isShared_3772_ == 0)
{
lean_ctor_set_tag(v___x_3771_, 0);
v___x_3774_ = v___x_3771_;
goto v_reusejp_3773_;
}
else
{
lean_object* v_reuseFailAlloc_3775_; 
v_reuseFailAlloc_3775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3775_, 0, v_a_3769_);
v___x_3774_ = v_reuseFailAlloc_3775_;
goto v_reusejp_3773_;
}
v_reusejp_3773_:
{
v___y_3659_ = v___y_3718_;
v___y_3660_ = v___y_3719_;
v___y_3661_ = v___y_3720_;
v___y_3662_ = v___y_3723_;
v___y_3663_ = v___y_3721_;
v___y_3664_ = v___y_3722_;
v___y_3665_ = v___y_3725_;
v___y_3666_ = v___y_3730_;
v___y_3667_ = v___y_3729_;
v___y_3668_ = v___y_3731_;
v___y_3669_ = v___y_3733_;
v___y_3670_ = v___y_3734_;
v___y_3671_ = v_a_3739_;
v___y_3672_ = v___y_3735_;
v___y_3673_ = v___x_3759_;
v___y_3674_ = v___y_3736_;
v___y_3675_ = v___y_3737_;
v_a_3676_ = v___x_3774_;
goto v___jp_3658_;
}
}
}
}
}
v___jp_3777_:
{
if (lean_obj_tag(v___y_3791_) == 0)
{
lean_object* v_toCold_3792_; lean_object* v_options_3793_; uint8_t v_hasTrace_3794_; 
v_toCold_3792_ = lean_ctor_get(v___y_3785_, 0);
v_options_3793_ = lean_ctor_get(v_toCold_3792_, 2);
v_hasTrace_3794_ = lean_ctor_get_uint8(v_options_3793_, sizeof(void*)*1);
if (v_hasTrace_3794_ == 0)
{
lean_object* v_a_3795_; lean_object* v___x_3796_; 
lean_dec_ref(v___f_3497_);
lean_dec_ref(v___x_3496_);
v_a_3795_ = lean_ctor_get(v___y_3791_, 0);
lean_inc(v_a_3795_);
lean_dec_ref_known(v___y_3791_, 1);
lean_inc(v_timeout_3522_);
lean_inc_ref(v_lratPath_3521_);
lean_inc_ref(v_solver_3520_);
v___x_3796_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_3795_, v_solver_3520_, v_lratPath_3521_, v_trimProofs_3523_, v_timeout_3522_, v_binaryProofs_3524_, v_solverMode_3526_, v___y_3785_, v___y_3787_);
v___y_3598_ = v___y_3778_;
v___y_3599_ = v___y_3779_;
v___y_3600_ = v___y_3780_;
v___y_3601_ = v___y_3781_;
v___y_3602_ = v___y_3782_;
v___y_3603_ = v___y_3783_;
v___y_3604_ = v___y_3784_;
v___y_3605_ = v___y_3785_;
v___y_3606_ = v___y_3787_;
v___y_3607_ = v___y_3788_;
v___y_3608_ = v___y_3789_;
v___y_3609_ = v___y_3790_;
v___y_3610_ = v___x_3796_;
goto v___jp_3597_;
}
else
{
lean_object* v_a_3797_; lean_object* v_inheritedTraceOptions_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; uint8_t v___x_3801_; 
v_a_3797_ = lean_ctor_get(v___y_3791_, 0);
lean_inc(v_a_3797_);
lean_dec_ref_known(v___y_3791_, 1);
v_inheritedTraceOptions_3798_ = lean_ctor_get(v_toCold_3792_, 11);
v___x_3799_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_3778_);
v___x_3800_ = l_Lean_Name_append(v___x_3799_, v___y_3778_);
v___x_3801_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3798_, v_options_3793_, v___x_3800_);
lean_dec(v___x_3800_);
if (v___x_3801_ == 0)
{
lean_object* v___x_3802_; uint8_t v___x_3803_; 
v___x_3802_ = l_Lean_trace_profiler;
v___x_3803_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_3793_, v___x_3802_);
if (v___x_3803_ == 0)
{
lean_object* v___x_3804_; 
lean_dec_ref(v___f_3497_);
lean_dec_ref(v___x_3496_);
lean_inc(v_timeout_3522_);
lean_inc_ref(v_lratPath_3521_);
lean_inc_ref(v_solver_3520_);
v___x_3804_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_3797_, v_solver_3520_, v_lratPath_3521_, v_trimProofs_3523_, v_timeout_3522_, v_binaryProofs_3524_, v_solverMode_3526_, v___y_3785_, v___y_3787_);
v___y_3598_ = v___y_3778_;
v___y_3599_ = v___y_3779_;
v___y_3600_ = v___y_3780_;
v___y_3601_ = v___y_3781_;
v___y_3602_ = v___y_3782_;
v___y_3603_ = v___y_3783_;
v___y_3604_ = v___y_3784_;
v___y_3605_ = v___y_3785_;
v___y_3606_ = v___y_3787_;
v___y_3607_ = v___y_3788_;
v___y_3608_ = v___y_3789_;
v___y_3609_ = v___y_3790_;
v___y_3610_ = v___x_3804_;
goto v___jp_3597_;
}
else
{
lean_inc_ref(v_lratPath_3521_);
lean_inc_ref(v_solver_3520_);
lean_inc(v_timeout_3522_);
v___y_3716_ = v_timeout_3522_;
v___y_3717_ = v_solver_3520_;
v___y_3718_ = v___y_3778_;
v___y_3719_ = v___y_3779_;
v___y_3720_ = v___y_3780_;
v___y_3721_ = v___y_3781_;
v___y_3722_ = v___y_3782_;
v___y_3723_ = v___y_3783_;
v___y_3724_ = v_binaryProofs_3524_;
v___y_3725_ = v___y_3784_;
v___y_3726_ = v_lratPath_3521_;
v___y_3727_ = v_a_3797_;
v___y_3728_ = v_trimProofs_3523_;
v___y_3729_ = v___y_3786_;
v___y_3730_ = v___y_3785_;
v___y_3731_ = v___y_3787_;
v___y_3732_ = v_solverMode_3526_;
v___y_3733_ = v_options_3793_;
v___y_3734_ = v___x_3801_;
v___y_3735_ = v___y_3788_;
v___y_3736_ = v___y_3789_;
v___y_3737_ = v___y_3790_;
goto v___jp_3715_;
}
}
else
{
lean_inc_ref(v_lratPath_3521_);
lean_inc_ref(v_solver_3520_);
lean_inc(v_timeout_3522_);
v___y_3716_ = v_timeout_3522_;
v___y_3717_ = v_solver_3520_;
v___y_3718_ = v___y_3778_;
v___y_3719_ = v___y_3779_;
v___y_3720_ = v___y_3780_;
v___y_3721_ = v___y_3781_;
v___y_3722_ = v___y_3782_;
v___y_3723_ = v___y_3783_;
v___y_3724_ = v_binaryProofs_3524_;
v___y_3725_ = v___y_3784_;
v___y_3726_ = v_lratPath_3521_;
v___y_3727_ = v_a_3797_;
v___y_3728_ = v_trimProofs_3523_;
v___y_3729_ = v___y_3786_;
v___y_3730_ = v___y_3785_;
v___y_3731_ = v___y_3787_;
v___y_3732_ = v_solverMode_3526_;
v___y_3733_ = v_options_3793_;
v___y_3734_ = v___x_3801_;
v___y_3735_ = v___y_3788_;
v___y_3736_ = v___y_3789_;
v___y_3737_ = v___y_3790_;
goto v___jp_3715_;
}
}
}
else
{
lean_object* v_a_3805_; lean_object* v___x_3807_; uint8_t v_isShared_3808_; uint8_t v_isSharedCheck_3812_; 
lean_dec(v___y_3778_);
lean_dec_ref(v___f_3497_);
lean_dec_ref(v___x_3496_);
lean_dec_ref(v_satExpr_3494_);
lean_dec_ref(v_reflectionResult_3493_);
lean_dec_ref(v_unusedHypotheses_3492_);
lean_dec(v_goal_3491_);
lean_dec_ref(v_aig_3490_);
lean_dec_ref(v_ctx_3489_);
v_a_3805_ = lean_ctor_get(v___y_3791_, 0);
v_isSharedCheck_3812_ = !lean_is_exclusive(v___y_3791_);
if (v_isSharedCheck_3812_ == 0)
{
v___x_3807_ = v___y_3791_;
v_isShared_3808_ = v_isSharedCheck_3812_;
goto v_resetjp_3806_;
}
else
{
lean_inc(v_a_3805_);
lean_dec(v___y_3791_);
v___x_3807_ = lean_box(0);
v_isShared_3808_ = v_isSharedCheck_3812_;
goto v_resetjp_3806_;
}
v_resetjp_3806_:
{
lean_object* v___x_3810_; 
if (v_isShared_3808_ == 0)
{
v___x_3810_ = v___x_3807_;
goto v_reusejp_3809_;
}
else
{
lean_object* v_reuseFailAlloc_3811_; 
v_reuseFailAlloc_3811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3811_, 0, v_a_3805_);
v___x_3810_ = v_reuseFailAlloc_3811_;
goto v_reusejp_3809_;
}
v_reusejp_3809_:
{
return v___x_3810_;
}
}
}
}
v___jp_3813_:
{
lean_object* v___x_3832_; double v___x_3833_; double v___x_3834_; double v___x_3835_; double v___x_3836_; double v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; 
v___x_3832_ = lean_io_mono_nanos_now();
v___x_3833_ = lean_float_of_nat(v___y_3821_);
v___x_3834_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_3835_ = lean_float_div(v___x_3833_, v___x_3834_);
v___x_3836_ = lean_float_of_nat(v___x_3832_);
v___x_3837_ = lean_float_div(v___x_3836_, v___x_3834_);
v___x_3838_ = lean_box_float(v___x_3835_);
v___x_3839_ = lean_box_float(v___x_3837_);
v___x_3840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3840_, 0, v___x_3838_);
lean_ctor_set(v___x_3840_, 1, v___x_3839_);
v___x_3841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3841_, 0, v_a_3831_);
lean_ctor_set(v___x_3841_, 1, v___x_3840_);
lean_inc_ref(v___x_3496_);
lean_inc(v___y_3814_);
v___x_3842_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_3814_, v___x_3495_, v___x_3496_, v___y_3826_, v___y_3827_, v___y_3825_, v___f_3499_, v___x_3841_, v___y_3823_, v___y_3815_, v___y_3828_, v___y_3830_, v___y_3818_, v___y_3829_, v___y_3819_, v___y_3816_, v___y_3817_, v___y_3820_, v___y_3822_, v___y_3824_);
v___y_3778_ = v___y_3814_;
v___y_3779_ = v___y_3815_;
v___y_3780_ = v___y_3816_;
v___y_3781_ = v___y_3818_;
v___y_3782_ = v___y_3819_;
v___y_3783_ = v___y_3817_;
v___y_3784_ = v___y_3820_;
v___y_3785_ = v___y_3822_;
v___y_3786_ = v___y_3823_;
v___y_3787_ = v___y_3824_;
v___y_3788_ = v___y_3828_;
v___y_3789_ = v___y_3829_;
v___y_3790_ = v___y_3830_;
v___y_3791_ = v___x_3842_;
goto v___jp_3777_;
}
v___jp_3843_:
{
lean_object* v___x_3862_; double v___x_3863_; double v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; 
v___x_3862_ = lean_io_get_num_heartbeats();
v___x_3863_ = lean_float_of_nat(v___y_3855_);
v___x_3864_ = lean_float_of_nat(v___x_3862_);
v___x_3865_ = lean_box_float(v___x_3863_);
v___x_3866_ = lean_box_float(v___x_3864_);
v___x_3867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3867_, 0, v___x_3865_);
lean_ctor_set(v___x_3867_, 1, v___x_3866_);
v___x_3868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3868_, 0, v_a_3861_);
lean_ctor_set(v___x_3868_, 1, v___x_3867_);
lean_inc_ref(v___x_3496_);
lean_inc(v___y_3844_);
v___x_3869_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_3844_, v___x_3495_, v___x_3496_, v___y_3856_, v___y_3857_, v___y_3854_, v___f_3499_, v___x_3868_, v___y_3852_, v___y_3845_, v___y_3858_, v___y_3860_, v___y_3848_, v___y_3859_, v___y_3849_, v___y_3846_, v___y_3847_, v___y_3850_, v___y_3851_, v___y_3853_);
v___y_3778_ = v___y_3844_;
v___y_3779_ = v___y_3845_;
v___y_3780_ = v___y_3846_;
v___y_3781_ = v___y_3848_;
v___y_3782_ = v___y_3849_;
v___y_3783_ = v___y_3847_;
v___y_3784_ = v___y_3850_;
v___y_3785_ = v___y_3851_;
v___y_3786_ = v___y_3852_;
v___y_3787_ = v___y_3853_;
v___y_3788_ = v___y_3858_;
v___y_3789_ = v___y_3859_;
v___y_3790_ = v___y_3860_;
v___y_3791_ = v___x_3869_;
goto v___jp_3777_;
}
v___jp_3870_:
{
lean_object* v___x_3887_; lean_object* v_a_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3941_; 
v___x_3887_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_3880_);
v_a_3888_ = lean_ctor_get(v___x_3887_, 0);
v_isSharedCheck_3941_ = !lean_is_exclusive(v___x_3887_);
if (v_isSharedCheck_3941_ == 0)
{
v___x_3890_ = v___x_3887_;
v_isShared_3891_ = v_isSharedCheck_3941_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_a_3888_);
lean_dec(v___x_3887_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3941_;
goto v_resetjp_3889_;
}
v_resetjp_3889_:
{
uint8_t v___x_3892_; 
v___x_3892_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_3883_, v___x_3498_);
if (v___x_3892_ == 0)
{
lean_object* v___x_3893_; lean_object* v___x_3894_; 
v___x_3893_ = lean_io_mono_nanos_now();
v___x_3894_ = l_IO_lazyPure___redArg(v___f_3500_);
if (lean_obj_tag(v___x_3894_) == 0)
{
lean_object* v_a_3895_; lean_object* v___x_3897_; uint8_t v_isShared_3898_; uint8_t v_isSharedCheck_3902_; 
lean_del_object(v___x_3890_);
v_a_3895_ = lean_ctor_get(v___x_3894_, 0);
v_isSharedCheck_3902_ = !lean_is_exclusive(v___x_3894_);
if (v_isSharedCheck_3902_ == 0)
{
v___x_3897_ = v___x_3894_;
v_isShared_3898_ = v_isSharedCheck_3902_;
goto v_resetjp_3896_;
}
else
{
lean_inc(v_a_3895_);
lean_dec(v___x_3894_);
v___x_3897_ = lean_box(0);
v_isShared_3898_ = v_isSharedCheck_3902_;
goto v_resetjp_3896_;
}
v_resetjp_3896_:
{
lean_object* v___x_3900_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set_tag(v___x_3897_, 1);
v___x_3900_ = v___x_3897_;
goto v_reusejp_3899_;
}
else
{
lean_object* v_reuseFailAlloc_3901_; 
v_reuseFailAlloc_3901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3901_, 0, v_a_3895_);
v___x_3900_ = v_reuseFailAlloc_3901_;
goto v_reusejp_3899_;
}
v_reusejp_3899_:
{
v___y_3814_ = v___y_3871_;
v___y_3815_ = v___y_3872_;
v___y_3816_ = v___y_3873_;
v___y_3817_ = v___y_3876_;
v___y_3818_ = v___y_3874_;
v___y_3819_ = v___y_3875_;
v___y_3820_ = v___y_3877_;
v___y_3821_ = v___x_3893_;
v___y_3822_ = v___y_3879_;
v___y_3823_ = v___y_3878_;
v___y_3824_ = v___y_3880_;
v___y_3825_ = v_a_3888_;
v___y_3826_ = v___y_3883_;
v___y_3827_ = v___y_3882_;
v___y_3828_ = v___y_3884_;
v___y_3829_ = v___y_3885_;
v___y_3830_ = v___y_3886_;
v_a_3831_ = v___x_3900_;
goto v___jp_3813_;
}
}
}
else
{
lean_object* v_a_3903_; lean_object* v___x_3905_; uint8_t v_isShared_3906_; uint8_t v_isSharedCheck_3916_; 
v_a_3903_ = lean_ctor_get(v___x_3894_, 0);
v_isSharedCheck_3916_ = !lean_is_exclusive(v___x_3894_);
if (v_isSharedCheck_3916_ == 0)
{
v___x_3905_ = v___x_3894_;
v_isShared_3906_ = v_isSharedCheck_3916_;
goto v_resetjp_3904_;
}
else
{
lean_inc(v_a_3903_);
lean_dec(v___x_3894_);
v___x_3905_ = lean_box(0);
v_isShared_3906_ = v_isSharedCheck_3916_;
goto v_resetjp_3904_;
}
v_resetjp_3904_:
{
lean_object* v___x_3907_; lean_object* v___x_3909_; 
v___x_3907_ = lean_io_error_to_string(v_a_3903_);
if (v_isShared_3906_ == 0)
{
lean_ctor_set_tag(v___x_3905_, 3);
lean_ctor_set(v___x_3905_, 0, v___x_3907_);
v___x_3909_ = v___x_3905_;
goto v_reusejp_3908_;
}
else
{
lean_object* v_reuseFailAlloc_3915_; 
v_reuseFailAlloc_3915_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3915_, 0, v___x_3907_);
v___x_3909_ = v_reuseFailAlloc_3915_;
goto v_reusejp_3908_;
}
v_reusejp_3908_:
{
lean_object* v___x_3910_; lean_object* v___x_3911_; lean_object* v___x_3913_; 
v___x_3910_ = l_Lean_MessageData_ofFormat(v___x_3909_);
lean_inc(v___y_3881_);
v___x_3911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3911_, 0, v___y_3881_);
lean_ctor_set(v___x_3911_, 1, v___x_3910_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set(v___x_3890_, 0, v___x_3911_);
v___x_3913_ = v___x_3890_;
goto v_reusejp_3912_;
}
else
{
lean_object* v_reuseFailAlloc_3914_; 
v_reuseFailAlloc_3914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3914_, 0, v___x_3911_);
v___x_3913_ = v_reuseFailAlloc_3914_;
goto v_reusejp_3912_;
}
v_reusejp_3912_:
{
v___y_3814_ = v___y_3871_;
v___y_3815_ = v___y_3872_;
v___y_3816_ = v___y_3873_;
v___y_3817_ = v___y_3876_;
v___y_3818_ = v___y_3874_;
v___y_3819_ = v___y_3875_;
v___y_3820_ = v___y_3877_;
v___y_3821_ = v___x_3893_;
v___y_3822_ = v___y_3879_;
v___y_3823_ = v___y_3878_;
v___y_3824_ = v___y_3880_;
v___y_3825_ = v_a_3888_;
v___y_3826_ = v___y_3883_;
v___y_3827_ = v___y_3882_;
v___y_3828_ = v___y_3884_;
v___y_3829_ = v___y_3885_;
v___y_3830_ = v___y_3886_;
v_a_3831_ = v___x_3913_;
goto v___jp_3813_;
}
}
}
}
}
else
{
lean_object* v___x_3917_; lean_object* v___x_3918_; 
v___x_3917_ = lean_io_get_num_heartbeats();
v___x_3918_ = l_IO_lazyPure___redArg(v___f_3500_);
if (lean_obj_tag(v___x_3918_) == 0)
{
lean_object* v_a_3919_; lean_object* v___x_3921_; uint8_t v_isShared_3922_; uint8_t v_isSharedCheck_3926_; 
lean_del_object(v___x_3890_);
v_a_3919_ = lean_ctor_get(v___x_3918_, 0);
v_isSharedCheck_3926_ = !lean_is_exclusive(v___x_3918_);
if (v_isSharedCheck_3926_ == 0)
{
v___x_3921_ = v___x_3918_;
v_isShared_3922_ = v_isSharedCheck_3926_;
goto v_resetjp_3920_;
}
else
{
lean_inc(v_a_3919_);
lean_dec(v___x_3918_);
v___x_3921_ = lean_box(0);
v_isShared_3922_ = v_isSharedCheck_3926_;
goto v_resetjp_3920_;
}
v_resetjp_3920_:
{
lean_object* v___x_3924_; 
if (v_isShared_3922_ == 0)
{
lean_ctor_set_tag(v___x_3921_, 1);
v___x_3924_ = v___x_3921_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v_a_3919_);
v___x_3924_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
v___y_3844_ = v___y_3871_;
v___y_3845_ = v___y_3872_;
v___y_3846_ = v___y_3873_;
v___y_3847_ = v___y_3876_;
v___y_3848_ = v___y_3874_;
v___y_3849_ = v___y_3875_;
v___y_3850_ = v___y_3877_;
v___y_3851_ = v___y_3879_;
v___y_3852_ = v___y_3878_;
v___y_3853_ = v___y_3880_;
v___y_3854_ = v_a_3888_;
v___y_3855_ = v___x_3917_;
v___y_3856_ = v___y_3883_;
v___y_3857_ = v___y_3882_;
v___y_3858_ = v___y_3884_;
v___y_3859_ = v___y_3885_;
v___y_3860_ = v___y_3886_;
v_a_3861_ = v___x_3924_;
goto v___jp_3843_;
}
}
}
else
{
lean_object* v_a_3927_; lean_object* v___x_3929_; uint8_t v_isShared_3930_; uint8_t v_isSharedCheck_3940_; 
v_a_3927_ = lean_ctor_get(v___x_3918_, 0);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___x_3918_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3929_ = v___x_3918_;
v_isShared_3930_ = v_isSharedCheck_3940_;
goto v_resetjp_3928_;
}
else
{
lean_inc(v_a_3927_);
lean_dec(v___x_3918_);
v___x_3929_ = lean_box(0);
v_isShared_3930_ = v_isSharedCheck_3940_;
goto v_resetjp_3928_;
}
v_resetjp_3928_:
{
lean_object* v___x_3931_; lean_object* v___x_3933_; 
v___x_3931_ = lean_io_error_to_string(v_a_3927_);
if (v_isShared_3930_ == 0)
{
lean_ctor_set_tag(v___x_3929_, 3);
lean_ctor_set(v___x_3929_, 0, v___x_3931_);
v___x_3933_ = v___x_3929_;
goto v_reusejp_3932_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v___x_3931_);
v___x_3933_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3932_;
}
v_reusejp_3932_:
{
lean_object* v___x_3934_; lean_object* v___x_3935_; lean_object* v___x_3937_; 
v___x_3934_ = l_Lean_MessageData_ofFormat(v___x_3933_);
lean_inc(v___y_3881_);
v___x_3935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3935_, 0, v___y_3881_);
lean_ctor_set(v___x_3935_, 1, v___x_3934_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set(v___x_3890_, 0, v___x_3935_);
v___x_3937_ = v___x_3890_;
goto v_reusejp_3936_;
}
else
{
lean_object* v_reuseFailAlloc_3938_; 
v_reuseFailAlloc_3938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3938_, 0, v___x_3935_);
v___x_3937_ = v_reuseFailAlloc_3938_;
goto v_reusejp_3936_;
}
v_reusejp_3936_:
{
v___y_3844_ = v___y_3871_;
v___y_3845_ = v___y_3872_;
v___y_3846_ = v___y_3873_;
v___y_3847_ = v___y_3876_;
v___y_3848_ = v___y_3874_;
v___y_3849_ = v___y_3875_;
v___y_3850_ = v___y_3877_;
v___y_3851_ = v___y_3879_;
v___y_3852_ = v___y_3878_;
v___y_3853_ = v___y_3880_;
v___y_3854_ = v_a_3888_;
v___y_3855_ = v___x_3917_;
v___y_3856_ = v___y_3883_;
v___y_3857_ = v___y_3882_;
v___y_3858_ = v___y_3884_;
v___y_3859_ = v___y_3885_;
v___y_3860_ = v___y_3886_;
v_a_3861_ = v___x_3937_;
goto v___jp_3843_;
}
}
}
}
}
}
}
v___jp_3942_:
{
lean_object* v_options_3957_; lean_object* v_inheritedTraceOptions_3958_; uint8_t v_hasTrace_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; 
v_options_3957_ = lean_ctor_get(v_toCold_3954_, 2);
v_inheritedTraceOptions_3958_ = lean_ctor_get(v_toCold_3954_, 11);
v_hasTrace_3959_ = lean_ctor_get_uint8(v_options_3957_, sizeof(void*)*1);
v___x_3960_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__2));
v___x_3961_ = l_Lean_Name_mkStr3(v___x_3501_, v___x_3502_, v___x_3960_);
if (v_hasTrace_3959_ == 0)
{
lean_object* v___x_3962_; 
lean_dec_ref(v___f_3500_);
lean_dec_ref(v___f_3499_);
lean_inc(v___y_3956_);
lean_inc_ref(v___y_3953_);
lean_inc(v___y_3952_);
lean_inc_ref(v___y_3951_);
lean_inc(v___y_3950_);
lean_inc_ref(v___y_3949_);
lean_inc(v___y_3948_);
lean_inc_ref(v___y_3947_);
lean_inc(v___y_3946_);
lean_inc(v___y_3945_);
lean_inc_ref(v___y_3944_);
v___x_3962_ = lean_apply_12(v___f_3503_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_, v___y_3951_, v___y_3952_, v___y_3953_, v___y_3956_, lean_box(0));
v___y_3778_ = v___x_3961_;
v___y_3779_ = v___y_3944_;
v___y_3780_ = v___y_3950_;
v___y_3781_ = v___y_3947_;
v___y_3782_ = v___y_3949_;
v___y_3783_ = v___y_3951_;
v___y_3784_ = v___y_3952_;
v___y_3785_ = v___y_3953_;
v___y_3786_ = v___y_3943_;
v___y_3787_ = v___y_3956_;
v___y_3788_ = v___y_3945_;
v___y_3789_ = v___y_3948_;
v___y_3790_ = v___y_3946_;
v___y_3791_ = v___x_3962_;
goto v___jp_3777_;
}
else
{
lean_object* v___x_3963_; lean_object* v___x_3964_; uint8_t v___x_3965_; 
v___x_3963_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___x_3961_);
v___x_3964_ = l_Lean_Name_append(v___x_3963_, v___x_3961_);
v___x_3965_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3958_, v_options_3957_, v___x_3964_);
lean_dec(v___x_3964_);
if (v___x_3965_ == 0)
{
lean_object* v___x_3966_; uint8_t v___x_3967_; 
v___x_3966_ = l_Lean_trace_profiler;
v___x_3967_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_3957_, v___x_3966_);
if (v___x_3967_ == 0)
{
lean_object* v___x_3968_; 
lean_dec_ref(v___f_3500_);
lean_dec_ref(v___f_3499_);
lean_inc(v___y_3956_);
lean_inc_ref(v___y_3953_);
lean_inc(v___y_3952_);
lean_inc_ref(v___y_3951_);
lean_inc(v___y_3950_);
lean_inc_ref(v___y_3949_);
lean_inc(v___y_3948_);
lean_inc_ref(v___y_3947_);
lean_inc(v___y_3946_);
lean_inc(v___y_3945_);
lean_inc_ref(v___y_3944_);
v___x_3968_ = lean_apply_12(v___f_3503_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_, v___y_3951_, v___y_3952_, v___y_3953_, v___y_3956_, lean_box(0));
v___y_3778_ = v___x_3961_;
v___y_3779_ = v___y_3944_;
v___y_3780_ = v___y_3950_;
v___y_3781_ = v___y_3947_;
v___y_3782_ = v___y_3949_;
v___y_3783_ = v___y_3951_;
v___y_3784_ = v___y_3952_;
v___y_3785_ = v___y_3953_;
v___y_3786_ = v___y_3943_;
v___y_3787_ = v___y_3956_;
v___y_3788_ = v___y_3945_;
v___y_3789_ = v___y_3948_;
v___y_3790_ = v___y_3946_;
v___y_3791_ = v___x_3968_;
goto v___jp_3777_;
}
else
{
lean_dec_ref(v___f_3503_);
v___y_3871_ = v___x_3961_;
v___y_3872_ = v___y_3944_;
v___y_3873_ = v___y_3950_;
v___y_3874_ = v___y_3947_;
v___y_3875_ = v___y_3949_;
v___y_3876_ = v___y_3951_;
v___y_3877_ = v___y_3952_;
v___y_3878_ = v___y_3943_;
v___y_3879_ = v___y_3953_;
v___y_3880_ = v___y_3956_;
v___y_3881_ = v_ref_3955_;
v___y_3882_ = v___x_3965_;
v___y_3883_ = v_options_3957_;
v___y_3884_ = v___y_3945_;
v___y_3885_ = v___y_3948_;
v___y_3886_ = v___y_3946_;
goto v___jp_3870_;
}
}
else
{
lean_dec_ref(v___f_3503_);
v___y_3871_ = v___x_3961_;
v___y_3872_ = v___y_3944_;
v___y_3873_ = v___y_3950_;
v___y_3874_ = v___y_3947_;
v___y_3875_ = v___y_3949_;
v___y_3876_ = v___y_3951_;
v___y_3877_ = v___y_3952_;
v___y_3878_ = v___y_3943_;
v___y_3879_ = v___y_3953_;
v___y_3880_ = v___y_3956_;
v___y_3881_ = v_ref_3955_;
v___y_3882_ = v___x_3965_;
v___y_3883_ = v_options_3957_;
v___y_3884_ = v___y_3945_;
v___y_3885_ = v___y_3948_;
v___y_3886_ = v___y_3946_;
goto v___jp_3870_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13___boxed(lean_object** _args){
lean_object* v_ctx_3988_ = _args[0];
lean_object* v_aig_3989_ = _args[1];
lean_object* v_goal_3990_ = _args[2];
lean_object* v_unusedHypotheses_3991_ = _args[3];
lean_object* v_reflectionResult_3992_ = _args[4];
lean_object* v_satExpr_3993_ = _args[5];
lean_object* v___x_3994_ = _args[6];
lean_object* v___x_3995_ = _args[7];
lean_object* v___f_3996_ = _args[8];
lean_object* v___x_3997_ = _args[9];
lean_object* v___f_3998_ = _args[10];
lean_object* v___f_3999_ = _args[11];
lean_object* v___x_4000_ = _args[12];
lean_object* v___x_4001_ = _args[13];
lean_object* v___f_4002_ = _args[14];
lean_object* v_a_4003_ = _args[15];
lean_object* v_____r_4004_ = _args[16];
lean_object* v___y_4005_ = _args[17];
lean_object* v___y_4006_ = _args[18];
lean_object* v___y_4007_ = _args[19];
lean_object* v___y_4008_ = _args[20];
lean_object* v___y_4009_ = _args[21];
lean_object* v___y_4010_ = _args[22];
lean_object* v___y_4011_ = _args[23];
lean_object* v___y_4012_ = _args[24];
lean_object* v___y_4013_ = _args[25];
lean_object* v___y_4014_ = _args[26];
lean_object* v___y_4015_ = _args[27];
lean_object* v___y_4016_ = _args[28];
lean_object* v___y_4017_ = _args[29];
_start:
{
uint8_t v___x_656106__boxed_4018_; lean_object* v_res_4019_; 
v___x_656106__boxed_4018_ = lean_unbox(v___x_3994_);
v_res_4019_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13(v_ctx_3988_, v_aig_3989_, v_goal_3990_, v_unusedHypotheses_3991_, v_reflectionResult_3992_, v_satExpr_3993_, v___x_656106__boxed_4018_, v___x_3995_, v___f_3996_, v___x_3997_, v___f_3998_, v___f_3999_, v___x_4000_, v___x_4001_, v___f_4002_, v_a_4003_, v_____r_4004_, v___y_4005_, v___y_4006_, v___y_4007_, v___y_4008_, v___y_4009_, v___y_4010_, v___y_4011_, v___y_4012_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_);
lean_dec(v___y_4016_);
lean_dec_ref(v___y_4015_);
lean_dec(v___y_4014_);
lean_dec_ref(v___y_4013_);
lean_dec(v___y_4012_);
lean_dec_ref(v___y_4011_);
lean_dec(v___y_4010_);
lean_dec_ref(v___y_4009_);
lean_dec(v___y_4008_);
lean_dec(v___y_4007_);
lean_dec_ref(v___y_4006_);
lean_dec(v___y_4005_);
lean_dec_ref(v___x_3997_);
return v_res_4019_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21(lean_object* v_e_4020_){
_start:
{
if (lean_obj_tag(v_e_4020_) == 0)
{
uint8_t v___x_4021_; 
v___x_4021_ = 2;
return v___x_4021_;
}
else
{
uint8_t v___x_4022_; 
v___x_4022_ = 0;
return v___x_4022_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21___boxed(lean_object* v_e_4023_){
_start:
{
uint8_t v_res_4024_; lean_object* v_r_4025_; 
v_res_4024_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21(v_e_4023_);
lean_dec_ref(v_e_4023_);
v_r_4025_ = lean_box(v_res_4024_);
return v_r_4025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9(lean_object* v_cls_4026_, uint8_t v_collapsed_4027_, lean_object* v_tag_4028_, lean_object* v_opts_4029_, uint8_t v_clsEnabled_4030_, lean_object* v_oldTraces_4031_, lean_object* v_msg_4032_, lean_object* v_resStartStop_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_, lean_object* v___y_4039_, lean_object* v___y_4040_, lean_object* v___y_4041_, lean_object* v___y_4042_, lean_object* v___y_4043_, lean_object* v___y_4044_, lean_object* v___y_4045_){
_start:
{
lean_object* v_snd_4047_; lean_object* v_fst_4048_; lean_object* v_fst_4049_; lean_object* v_snd_4050_; lean_object* v___y_4052_; lean_object* v___y_4053_; lean_object* v_data_4054_; lean_object* v___x_4065_; uint8_t v___x_4066_; lean_object* v___y_4068_; lean_object* v_a_4069_; uint8_t v___y_4084_; 
v_snd_4047_ = lean_ctor_get(v_resStartStop_4033_, 1);
lean_inc(v_snd_4047_);
v_fst_4048_ = lean_ctor_get(v_resStartStop_4033_, 0);
lean_inc(v_fst_4048_);
lean_dec_ref(v_resStartStop_4033_);
v_fst_4049_ = lean_ctor_get(v_snd_4047_, 0);
lean_inc(v_fst_4049_);
v_snd_4050_ = lean_ctor_get(v_snd_4047_, 1);
lean_inc(v_snd_4050_);
lean_dec(v_snd_4047_);
v___x_4065_ = l_Lean_trace_profiler;
v___x_4066_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_4029_, v___x_4065_);
if (v___x_4066_ == 0)
{
v___y_4084_ = v___x_4066_;
goto v___jp_4083_;
}
else
{
double v___y_4116_; lean_object* v___x_4121_; uint8_t v___x_4122_; 
v___x_4121_ = l_Lean_trace_profiler_useHeartbeats;
v___x_4122_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_4029_, v___x_4121_);
if (v___x_4122_ == 0)
{
lean_object* v___x_4123_; lean_object* v___x_4124_; double v___x_4125_; double v___x_4126_; double v___x_4127_; 
v___x_4123_ = l_Lean_trace_profiler_threshold;
v___x_4124_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_4029_, v___x_4123_);
v___x_4125_ = lean_float_of_nat(v___x_4124_);
v___x_4126_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_4127_ = lean_float_div(v___x_4125_, v___x_4126_);
v___y_4116_ = v___x_4127_;
goto v___jp_4115_;
}
else
{
lean_object* v___x_4128_; lean_object* v___x_4129_; double v___x_4130_; 
v___x_4128_ = l_Lean_trace_profiler_threshold;
v___x_4129_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_4029_, v___x_4128_);
v___x_4130_ = lean_float_of_nat(v___x_4129_);
v___y_4116_ = v___x_4130_;
goto v___jp_4115_;
}
v___jp_4115_:
{
double v___x_4117_; double v___x_4118_; double v___x_4119_; uint8_t v___x_4120_; 
v___x_4117_ = lean_unbox_float(v_snd_4050_);
v___x_4118_ = lean_unbox_float(v_fst_4049_);
v___x_4119_ = lean_float_sub(v___x_4117_, v___x_4118_);
v___x_4120_ = lean_float_decLt(v___y_4116_, v___x_4119_);
v___y_4084_ = v___x_4120_;
goto v___jp_4083_;
}
}
v___jp_4051_:
{
lean_object* v___x_4055_; 
lean_inc(v___y_4052_);
v___x_4055_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_4031_, v_data_4054_, v___y_4052_, v___y_4053_, v___y_4042_, v___y_4043_, v___y_4044_, v___y_4045_);
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v___x_4056_; 
lean_dec_ref_known(v___x_4055_, 1);
v___x_4056_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_4048_);
return v___x_4056_;
}
else
{
lean_object* v_a_4057_; lean_object* v___x_4059_; uint8_t v_isShared_4060_; uint8_t v_isSharedCheck_4064_; 
lean_dec(v_fst_4048_);
v_a_4057_ = lean_ctor_get(v___x_4055_, 0);
v_isSharedCheck_4064_ = !lean_is_exclusive(v___x_4055_);
if (v_isSharedCheck_4064_ == 0)
{
v___x_4059_ = v___x_4055_;
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
else
{
lean_inc(v_a_4057_);
lean_dec(v___x_4055_);
v___x_4059_ = lean_box(0);
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
v_resetjp_4058_:
{
lean_object* v___x_4062_; 
if (v_isShared_4060_ == 0)
{
v___x_4062_ = v___x_4059_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4063_; 
v_reuseFailAlloc_4063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4063_, 0, v_a_4057_);
v___x_4062_ = v_reuseFailAlloc_4063_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
return v___x_4062_;
}
}
}
}
v___jp_4067_:
{
uint8_t v_result_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; double v___x_4073_; lean_object* v_data_4074_; 
v_result_4070_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9_spec__21(v_fst_4048_);
v___x_4071_ = lean_box(v_result_4070_);
v___x_4072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4072_, 0, v___x_4071_);
v___x_4073_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_4028_);
lean_inc_ref(v___x_4072_);
lean_inc(v_cls_4026_);
v_data_4074_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_4074_, 0, v_cls_4026_);
lean_ctor_set(v_data_4074_, 1, v___x_4072_);
lean_ctor_set(v_data_4074_, 2, v_tag_4028_);
lean_ctor_set_float(v_data_4074_, sizeof(void*)*3, v___x_4073_);
lean_ctor_set_float(v_data_4074_, sizeof(void*)*3 + 8, v___x_4073_);
lean_ctor_set_uint8(v_data_4074_, sizeof(void*)*3 + 16, v_collapsed_4027_);
if (v___x_4066_ == 0)
{
lean_dec_ref_known(v___x_4072_, 1);
lean_dec(v_snd_4050_);
lean_dec(v_fst_4049_);
lean_dec_ref(v_tag_4028_);
lean_dec(v_cls_4026_);
v___y_4052_ = v___y_4068_;
v___y_4053_ = v_a_4069_;
v_data_4054_ = v_data_4074_;
goto v___jp_4051_;
}
else
{
lean_object* v_data_4075_; double v___x_4076_; double v___x_4077_; 
lean_dec_ref_known(v_data_4074_, 3);
v_data_4075_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_4075_, 0, v_cls_4026_);
lean_ctor_set(v_data_4075_, 1, v___x_4072_);
lean_ctor_set(v_data_4075_, 2, v_tag_4028_);
v___x_4076_ = lean_unbox_float(v_fst_4049_);
lean_dec(v_fst_4049_);
lean_ctor_set_float(v_data_4075_, sizeof(void*)*3, v___x_4076_);
v___x_4077_ = lean_unbox_float(v_snd_4050_);
lean_dec(v_snd_4050_);
lean_ctor_set_float(v_data_4075_, sizeof(void*)*3 + 8, v___x_4077_);
lean_ctor_set_uint8(v_data_4075_, sizeof(void*)*3 + 16, v_collapsed_4027_);
v___y_4052_ = v___y_4068_;
v___y_4053_ = v_a_4069_;
v_data_4054_ = v_data_4075_;
goto v___jp_4051_;
}
}
v___jp_4078_:
{
lean_object* v_ref_4079_; lean_object* v___x_4080_; 
v_ref_4079_ = lean_ctor_get(v___y_4044_, 2);
lean_inc(v___y_4045_);
lean_inc_ref(v___y_4044_);
lean_inc(v___y_4043_);
lean_inc_ref(v___y_4042_);
lean_inc(v___y_4041_);
lean_inc_ref(v___y_4040_);
lean_inc(v___y_4039_);
lean_inc_ref(v___y_4038_);
lean_inc(v___y_4037_);
lean_inc(v___y_4036_);
lean_inc_ref(v___y_4035_);
lean_inc(v___y_4034_);
lean_inc(v_fst_4048_);
v___x_4080_ = lean_apply_14(v_msg_4032_, v_fst_4048_, v___y_4034_, v___y_4035_, v___y_4036_, v___y_4037_, v___y_4038_, v___y_4039_, v___y_4040_, v___y_4041_, v___y_4042_, v___y_4043_, v___y_4044_, v___y_4045_, lean_box(0));
if (lean_obj_tag(v___x_4080_) == 0)
{
lean_object* v_a_4081_; 
v_a_4081_ = lean_ctor_get(v___x_4080_, 0);
lean_inc(v_a_4081_);
lean_dec_ref_known(v___x_4080_, 1);
v___y_4068_ = v_ref_4079_;
v_a_4069_ = v_a_4081_;
goto v___jp_4067_;
}
else
{
lean_object* v___x_4082_; 
lean_dec_ref_known(v___x_4080_, 1);
v___x_4082_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_4068_ = v_ref_4079_;
v_a_4069_ = v___x_4082_;
goto v___jp_4067_;
}
}
v___jp_4083_:
{
if (v_clsEnabled_4030_ == 0)
{
if (v___y_4084_ == 0)
{
lean_object* v___x_4085_; lean_object* v_traceState_4086_; lean_object* v_env_4087_; lean_object* v_nextMacroScope_4088_; lean_object* v_ngen_4089_; lean_object* v_auxDeclNGen_4090_; lean_object* v_cache_4091_; lean_object* v_recordedDeps_4092_; lean_object* v_messages_4093_; lean_object* v_infoState_4094_; lean_object* v_snapshotTasks_4095_; lean_object* v___x_4097_; uint8_t v_isShared_4098_; uint8_t v_isSharedCheck_4114_; 
lean_dec(v_snd_4050_);
lean_dec(v_fst_4049_);
lean_dec_ref(v_msg_4032_);
lean_dec_ref(v_tag_4028_);
lean_dec(v_cls_4026_);
v___x_4085_ = lean_st_ref_take(v___y_4045_);
v_traceState_4086_ = lean_ctor_get(v___x_4085_, 4);
v_env_4087_ = lean_ctor_get(v___x_4085_, 0);
v_nextMacroScope_4088_ = lean_ctor_get(v___x_4085_, 1);
v_ngen_4089_ = lean_ctor_get(v___x_4085_, 2);
v_auxDeclNGen_4090_ = lean_ctor_get(v___x_4085_, 3);
v_cache_4091_ = lean_ctor_get(v___x_4085_, 5);
v_recordedDeps_4092_ = lean_ctor_get(v___x_4085_, 6);
v_messages_4093_ = lean_ctor_get(v___x_4085_, 7);
v_infoState_4094_ = lean_ctor_get(v___x_4085_, 8);
v_snapshotTasks_4095_ = lean_ctor_get(v___x_4085_, 9);
v_isSharedCheck_4114_ = !lean_is_exclusive(v___x_4085_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4097_ = v___x_4085_;
v_isShared_4098_ = v_isSharedCheck_4114_;
goto v_resetjp_4096_;
}
else
{
lean_inc(v_snapshotTasks_4095_);
lean_inc(v_infoState_4094_);
lean_inc(v_messages_4093_);
lean_inc(v_recordedDeps_4092_);
lean_inc(v_cache_4091_);
lean_inc(v_traceState_4086_);
lean_inc(v_auxDeclNGen_4090_);
lean_inc(v_ngen_4089_);
lean_inc(v_nextMacroScope_4088_);
lean_inc(v_env_4087_);
lean_dec(v___x_4085_);
v___x_4097_ = lean_box(0);
v_isShared_4098_ = v_isSharedCheck_4114_;
goto v_resetjp_4096_;
}
v_resetjp_4096_:
{
uint64_t v_tid_4099_; lean_object* v_traces_4100_; lean_object* v___x_4102_; uint8_t v_isShared_4103_; uint8_t v_isSharedCheck_4113_; 
v_tid_4099_ = lean_ctor_get_uint64(v_traceState_4086_, sizeof(void*)*1);
v_traces_4100_ = lean_ctor_get(v_traceState_4086_, 0);
v_isSharedCheck_4113_ = !lean_is_exclusive(v_traceState_4086_);
if (v_isSharedCheck_4113_ == 0)
{
v___x_4102_ = v_traceState_4086_;
v_isShared_4103_ = v_isSharedCheck_4113_;
goto v_resetjp_4101_;
}
else
{
lean_inc(v_traces_4100_);
lean_dec(v_traceState_4086_);
v___x_4102_ = lean_box(0);
v_isShared_4103_ = v_isSharedCheck_4113_;
goto v_resetjp_4101_;
}
v_resetjp_4101_:
{
lean_object* v___x_4104_; lean_object* v___x_4106_; 
v___x_4104_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_4031_, v_traces_4100_);
lean_dec_ref(v_traces_4100_);
if (v_isShared_4103_ == 0)
{
lean_ctor_set(v___x_4102_, 0, v___x_4104_);
v___x_4106_ = v___x_4102_;
goto v_reusejp_4105_;
}
else
{
lean_object* v_reuseFailAlloc_4112_; 
v_reuseFailAlloc_4112_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_4112_, 0, v___x_4104_);
lean_ctor_set_uint64(v_reuseFailAlloc_4112_, sizeof(void*)*1, v_tid_4099_);
v___x_4106_ = v_reuseFailAlloc_4112_;
goto v_reusejp_4105_;
}
v_reusejp_4105_:
{
lean_object* v___x_4108_; 
if (v_isShared_4098_ == 0)
{
lean_ctor_set(v___x_4097_, 4, v___x_4106_);
v___x_4108_ = v___x_4097_;
goto v_reusejp_4107_;
}
else
{
lean_object* v_reuseFailAlloc_4111_; 
v_reuseFailAlloc_4111_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4111_, 0, v_env_4087_);
lean_ctor_set(v_reuseFailAlloc_4111_, 1, v_nextMacroScope_4088_);
lean_ctor_set(v_reuseFailAlloc_4111_, 2, v_ngen_4089_);
lean_ctor_set(v_reuseFailAlloc_4111_, 3, v_auxDeclNGen_4090_);
lean_ctor_set(v_reuseFailAlloc_4111_, 4, v___x_4106_);
lean_ctor_set(v_reuseFailAlloc_4111_, 5, v_cache_4091_);
lean_ctor_set(v_reuseFailAlloc_4111_, 6, v_recordedDeps_4092_);
lean_ctor_set(v_reuseFailAlloc_4111_, 7, v_messages_4093_);
lean_ctor_set(v_reuseFailAlloc_4111_, 8, v_infoState_4094_);
lean_ctor_set(v_reuseFailAlloc_4111_, 9, v_snapshotTasks_4095_);
v___x_4108_ = v_reuseFailAlloc_4111_;
goto v_reusejp_4107_;
}
v_reusejp_4107_:
{
lean_object* v___x_4109_; lean_object* v___x_4110_; 
v___x_4109_ = lean_st_ref_put(v___y_4045_, v___x_4108_);
v___x_4110_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_fst_4048_);
return v___x_4110_;
}
}
}
}
}
else
{
goto v___jp_4078_;
}
}
else
{
goto v___jp_4078_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9___boxed(lean_object** _args){
lean_object* v_cls_4131_ = _args[0];
lean_object* v_collapsed_4132_ = _args[1];
lean_object* v_tag_4133_ = _args[2];
lean_object* v_opts_4134_ = _args[3];
lean_object* v_clsEnabled_4135_ = _args[4];
lean_object* v_oldTraces_4136_ = _args[5];
lean_object* v_msg_4137_ = _args[6];
lean_object* v_resStartStop_4138_ = _args[7];
lean_object* v___y_4139_ = _args[8];
lean_object* v___y_4140_ = _args[9];
lean_object* v___y_4141_ = _args[10];
lean_object* v___y_4142_ = _args[11];
lean_object* v___y_4143_ = _args[12];
lean_object* v___y_4144_ = _args[13];
lean_object* v___y_4145_ = _args[14];
lean_object* v___y_4146_ = _args[15];
lean_object* v___y_4147_ = _args[16];
lean_object* v___y_4148_ = _args[17];
lean_object* v___y_4149_ = _args[18];
lean_object* v___y_4150_ = _args[19];
lean_object* v___y_4151_ = _args[20];
_start:
{
uint8_t v_collapsed_boxed_4152_; uint8_t v_clsEnabled_boxed_4153_; lean_object* v_res_4154_; 
v_collapsed_boxed_4152_ = lean_unbox(v_collapsed_4132_);
v_clsEnabled_boxed_4153_ = lean_unbox(v_clsEnabled_4135_);
v_res_4154_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9(v_cls_4131_, v_collapsed_boxed_4152_, v_tag_4133_, v_opts_4134_, v_clsEnabled_boxed_4153_, v_oldTraces_4136_, v_msg_4137_, v_resStartStop_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, v___y_4149_, v___y_4150_);
lean_dec(v___y_4150_);
lean_dec_ref(v___y_4149_);
lean_dec(v___y_4148_);
lean_dec_ref(v___y_4147_);
lean_dec(v___y_4146_);
lean_dec_ref(v___y_4145_);
lean_dec(v___y_4144_);
lean_dec_ref(v___y_4143_);
lean_dec(v___y_4142_);
lean_dec(v___y_4141_);
lean_dec_ref(v___y_4140_);
lean_dec(v___y_4139_);
lean_dec_ref(v_opts_4134_);
return v_res_4154_;
}
}
static lean_object* _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6(void){
_start:
{
lean_object* v_cls_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; 
v_cls_4164_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5));
v___x_4165_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
v___x_4166_ = l_Lean_Name_append(v___x_4165_, v_cls_4164_);
return v___x_4166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster(lean_object* v_ctx_4170_, lean_object* v_goal_4171_, lean_object* v_reflectionResult_4172_, lean_object* v_a_4173_, lean_object* v_a_4174_, lean_object* v_a_4175_, lean_object* v_a_4176_, lean_object* v_a_4177_, lean_object* v_a_4178_, lean_object* v_a_4179_, lean_object* v_a_4180_, lean_object* v_a_4181_, lean_object* v_a_4182_, lean_object* v_a_4183_, lean_object* v_a_4184_){
_start:
{
lean_object* v_satExpr_4186_; lean_object* v_toCold_4187_; lean_object* v_options_4188_; lean_object* v_unusedHypotheses_4189_; lean_object* v_bvExpr_4190_; lean_object* v_ref_4191_; lean_object* v_inheritedTraceOptions_4192_; uint8_t v_hasTrace_4193_; lean_object* v___y_4195_; lean_object* v___y_4196_; lean_object* v___y_4197_; lean_object* v___y_4223_; lean_object* v___y_4224_; lean_object* v___y_4225_; lean_object* v___y_4226_; lean_object* v___y_4227_; lean_object* v___y_4228_; lean_object* v___y_4229_; lean_object* v___y_4230_; lean_object* v___y_4231_; lean_object* v___y_4232_; lean_object* v___y_4233_; lean_object* v___y_4234_; lean_object* v___y_4266_; lean_object* v___y_4267_; lean_object* v___y_4268_; lean_object* v___y_4269_; lean_object* v___y_4270_; lean_object* v___y_4271_; lean_object* v___y_4272_; lean_object* v___y_4273_; lean_object* v___y_4274_; lean_object* v___y_4275_; lean_object* v___y_4276_; lean_object* v___y_4277_; lean_object* v___y_4278_; lean_object* v___y_4279_; lean_object* v___f_4327_; lean_object* v___f_4328_; lean_object* v___f_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v_cls_4333_; lean_object* v___f_4334_; lean_object* v___f_4335_; uint8_t v___x_4336_; lean_object* v___x_4337_; lean_object* v___y_4339_; lean_object* v___y_4340_; lean_object* v___y_4341_; lean_object* v___y_4342_; lean_object* v___y_4343_; lean_object* v___y_4344_; lean_object* v___y_4345_; lean_object* v___y_4346_; lean_object* v___y_4347_; lean_object* v___y_4348_; lean_object* v___y_4349_; lean_object* v___y_4350_; lean_object* v___y_4351_; uint8_t v___y_4352_; lean_object* v___y_4353_; lean_object* v___y_4354_; lean_object* v___y_4355_; lean_object* v___y_4356_; lean_object* v_a_4357_; lean_object* v___y_4367_; lean_object* v___y_4368_; lean_object* v___y_4369_; lean_object* v___y_4370_; lean_object* v___y_4371_; lean_object* v___y_4372_; lean_object* v___y_4373_; lean_object* v___y_4374_; lean_object* v___y_4375_; lean_object* v___y_4376_; lean_object* v___y_4377_; lean_object* v___y_4378_; lean_object* v___y_4379_; uint8_t v___y_4380_; lean_object* v___y_4381_; lean_object* v___y_4382_; lean_object* v___y_4383_; lean_object* v___y_4384_; lean_object* v_a_4385_; lean_object* v___y_4398_; uint8_t v___y_4399_; lean_object* v___y_4400_; lean_object* v___y_4401_; lean_object* v___y_4402_; lean_object* v___y_4403_; lean_object* v___y_4404_; lean_object* v___y_4405_; lean_object* v___y_4406_; lean_object* v___y_4407_; lean_object* v___y_4408_; lean_object* v___y_4409_; lean_object* v___y_4410_; uint8_t v___y_4411_; lean_object* v___y_4412_; lean_object* v___y_4413_; lean_object* v___y_4414_; uint8_t v___y_4415_; uint8_t v___y_4416_; lean_object* v___y_4417_; lean_object* v___y_4418_; lean_object* v___y_4419_; lean_object* v___y_4420_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___y_4464_; lean_object* v___y_4465_; lean_object* v___y_4466_; lean_object* v___y_4467_; lean_object* v___y_4468_; lean_object* v___y_4469_; lean_object* v___y_4470_; lean_object* v___y_4471_; lean_object* v___y_4472_; lean_object* v___y_4473_; lean_object* v___y_4474_; lean_object* v___y_4475_; lean_object* v___y_4476_; lean_object* v___y_4513_; lean_object* v___y_4514_; lean_object* v___y_4515_; lean_object* v___y_4516_; uint8_t v___y_4517_; lean_object* v___y_4518_; lean_object* v___y_4519_; lean_object* v___y_4520_; lean_object* v___y_4521_; lean_object* v___y_4522_; lean_object* v___y_4523_; lean_object* v___y_4524_; lean_object* v___y_4525_; lean_object* v___y_4526_; lean_object* v___y_4527_; lean_object* v___y_4528_; lean_object* v___y_4529_; lean_object* v___y_4530_; lean_object* v_a_4531_; lean_object* v___y_4541_; lean_object* v___y_4542_; lean_object* v___y_4543_; lean_object* v___y_4544_; uint8_t v___y_4545_; lean_object* v___y_4546_; lean_object* v___y_4547_; lean_object* v___y_4548_; lean_object* v___y_4549_; lean_object* v___y_4550_; lean_object* v___y_4551_; lean_object* v___y_4552_; lean_object* v___y_4553_; lean_object* v___y_4554_; lean_object* v___y_4555_; lean_object* v___y_4556_; lean_object* v___y_4557_; lean_object* v___y_4558_; lean_object* v_a_4559_; lean_object* v___y_4572_; lean_object* v___y_4573_; lean_object* v___y_4574_; lean_object* v___y_4575_; uint8_t v___y_4576_; lean_object* v___y_4577_; lean_object* v___y_4578_; lean_object* v___y_4579_; lean_object* v___y_4580_; lean_object* v___y_4581_; lean_object* v___y_4582_; lean_object* v___y_4583_; lean_object* v___y_4584_; lean_object* v___y_4585_; lean_object* v___y_4586_; lean_object* v___y_4587_; lean_object* v___y_4588_; lean_object* v___y_4589_; lean_object* v___y_4647_; lean_object* v___y_4648_; lean_object* v___y_4649_; lean_object* v___y_4650_; lean_object* v___y_4651_; lean_object* v___y_4652_; lean_object* v___y_4653_; lean_object* v___y_4654_; lean_object* v___y_4655_; lean_object* v___y_4656_; lean_object* v___y_4657_; lean_object* v___y_4658_; lean_object* v___y_4659_; lean_object* v___y_4660_; lean_object* v_toCold_4661_; lean_object* v_ref_4662_; lean_object* v___y_4663_; lean_object* v___y_4675_; lean_object* v___y_4676_; lean_object* v___y_4677_; lean_object* v___y_4678_; lean_object* v___y_4679_; lean_object* v___y_4680_; lean_object* v___y_4681_; lean_object* v___y_4682_; lean_object* v___y_4683_; lean_object* v___y_4684_; lean_object* v___y_4685_; lean_object* v___y_4686_; lean_object* v___y_4687_; lean_object* v___y_4688_; lean_object* v___y_4689_; lean_object* v___y_4690_; lean_object* v_entry_4721_; lean_object* v___y_4722_; lean_object* v___y_4723_; lean_object* v___y_4724_; lean_object* v___y_4725_; lean_object* v___y_4726_; lean_object* v___y_4727_; lean_object* v___y_4728_; lean_object* v___y_4729_; lean_object* v___y_4730_; lean_object* v___y_4731_; lean_object* v___y_4732_; lean_object* v___y_4733_; 
v_satExpr_4186_ = lean_ctor_get(v_reflectionResult_4172_, 0);
v_toCold_4187_ = lean_ctor_get(v_a_4183_, 0);
v_options_4188_ = lean_ctor_get(v_toCold_4187_, 2);
v_unusedHypotheses_4189_ = lean_ctor_get(v_reflectionResult_4172_, 1);
v_bvExpr_4190_ = lean_ctor_get(v_satExpr_4186_, 0);
v_ref_4191_ = lean_ctor_get(v_a_4183_, 2);
v_inheritedTraceOptions_4192_ = lean_ctor_get(v_toCold_4187_, 11);
v_hasTrace_4193_ = lean_ctor_get_uint8(v_options_4188_, sizeof(void*)*1);
v___f_4327_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__0));
v___f_4328_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__1));
v___f_4329_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__2));
v___x_4330_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__3));
v___x_4331_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__0));
v___x_4332_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__1));
v_cls_4333_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__5));
lean_inc_ref(v_bvExpr_4190_);
v___f_4334_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__3), 2, 1);
lean_closure_set(v___f_4334_, 0, v_bvExpr_4190_);
lean_inc_ref(v___f_4334_);
v___f_4335_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4___boxed), 13, 1);
lean_closure_set(v___f_4335_, 0, v___f_4334_);
v___x_4336_ = 1;
v___x_4337_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11));
if (v_hasTrace_4193_ == 0)
{
lean_object* v___x_4762_; 
v___x_4762_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5(v___f_4335_, v_cls_4333_, v___x_4336_, v___x_4337_, v___f_4329_, v___f_4334_, v_options_4188_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
if (lean_obj_tag(v___x_4762_) == 0)
{
lean_object* v_a_4763_; 
v_a_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc(v_a_4763_);
lean_dec_ref_known(v___x_4762_, 1);
v_entry_4721_ = v_a_4763_;
v___y_4722_ = v_a_4173_;
v___y_4723_ = v_a_4174_;
v___y_4724_ = v_a_4175_;
v___y_4725_ = v_a_4176_;
v___y_4726_ = v_a_4177_;
v___y_4727_ = v_a_4178_;
v___y_4728_ = v_a_4179_;
v___y_4729_ = v_a_4180_;
v___y_4730_ = v_a_4181_;
v___y_4731_ = v_a_4182_;
v___y_4732_ = v_a_4183_;
v___y_4733_ = v_a_4184_;
goto v___jp_4720_;
}
else
{
lean_object* v_a_4764_; lean_object* v___x_4766_; uint8_t v_isShared_4767_; uint8_t v_isSharedCheck_4771_; 
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4764_ = lean_ctor_get(v___x_4762_, 0);
v_isSharedCheck_4771_ = !lean_is_exclusive(v___x_4762_);
if (v_isSharedCheck_4771_ == 0)
{
v___x_4766_ = v___x_4762_;
v_isShared_4767_ = v_isSharedCheck_4771_;
goto v_resetjp_4765_;
}
else
{
lean_inc(v_a_4764_);
lean_dec(v___x_4762_);
v___x_4766_ = lean_box(0);
v_isShared_4767_ = v_isSharedCheck_4771_;
goto v_resetjp_4765_;
}
v_resetjp_4765_:
{
lean_object* v___x_4769_; 
if (v_isShared_4767_ == 0)
{
v___x_4769_ = v___x_4766_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v_a_4764_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
}
else
{
lean_object* v___f_4772_; lean_object* v___x_4773_; uint8_t v___x_4774_; lean_object* v___y_4776_; lean_object* v___y_4777_; lean_object* v_a_4778_; lean_object* v___y_4788_; lean_object* v___y_4789_; lean_object* v_a_4790_; lean_object* v___y_4793_; lean_object* v___y_4794_; lean_object* v___y_4795_; lean_object* v___y_4806_; lean_object* v___y_4807_; lean_object* v___y_4808_; lean_object* v___y_4809_; lean_object* v___y_4838_; lean_object* v___y_4839_; uint8_t v___y_4840_; lean_object* v___y_4841_; lean_object* v___y_4842_; lean_object* v___y_4843_; lean_object* v_a_4844_; lean_object* v___y_4854_; lean_object* v___y_4855_; uint8_t v___y_4856_; lean_object* v___y_4857_; lean_object* v___y_4889_; lean_object* v___y_4890_; lean_object* v_a_4891_; lean_object* v___y_4904_; lean_object* v___y_4905_; lean_object* v_a_4906_; lean_object* v___y_4909_; lean_object* v___y_4910_; lean_object* v___y_4911_; lean_object* v___y_4922_; lean_object* v___y_4923_; lean_object* v___y_4924_; lean_object* v___y_4925_; lean_object* v___y_4954_; lean_object* v___y_4955_; lean_object* v___y_4956_; lean_object* v___y_4957_; lean_object* v___y_4958_; uint8_t v___y_4959_; lean_object* v_a_4960_; lean_object* v___y_4973_; lean_object* v___y_4974_; uint8_t v___y_4975_; lean_object* v___y_4976_; 
v___f_4772_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__9));
v___x_4773_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6);
v___x_4774_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4192_, v_options_4188_, v___x_4773_);
if (v___x_4774_ == 0)
{
lean_object* v___x_5020_; uint8_t v___x_5021_; 
v___x_5020_ = l_Lean_trace_profiler;
v___x_5021_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4188_, v___x_5020_);
if (v___x_5021_ == 0)
{
lean_object* v___x_5022_; 
v___x_5022_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__5(v___f_4335_, v_cls_4333_, v___x_4336_, v___x_4337_, v___f_4329_, v___f_4334_, v_options_4188_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
if (lean_obj_tag(v___x_5022_) == 0)
{
lean_object* v_a_5023_; 
v_a_5023_ = lean_ctor_get(v___x_5022_, 0);
lean_inc(v_a_5023_);
lean_dec_ref_known(v___x_5022_, 1);
v_entry_4721_ = v_a_5023_;
v___y_4722_ = v_a_4173_;
v___y_4723_ = v_a_4174_;
v___y_4724_ = v_a_4175_;
v___y_4725_ = v_a_4176_;
v___y_4726_ = v_a_4177_;
v___y_4727_ = v_a_4178_;
v___y_4728_ = v_a_4179_;
v___y_4729_ = v_a_4180_;
v___y_4730_ = v_a_4181_;
v___y_4731_ = v_a_4182_;
v___y_4732_ = v_a_4183_;
v___y_4733_ = v_a_4184_;
goto v___jp_4720_;
}
else
{
lean_object* v_a_5024_; lean_object* v___x_5026_; uint8_t v_isShared_5027_; uint8_t v_isSharedCheck_5031_; 
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_5024_ = lean_ctor_get(v___x_5022_, 0);
v_isSharedCheck_5031_ = !lean_is_exclusive(v___x_5022_);
if (v_isSharedCheck_5031_ == 0)
{
v___x_5026_ = v___x_5022_;
v_isShared_5027_ = v_isSharedCheck_5031_;
goto v_resetjp_5025_;
}
else
{
lean_inc(v_a_5024_);
lean_dec(v___x_5022_);
v___x_5026_ = lean_box(0);
v_isShared_5027_ = v_isSharedCheck_5031_;
goto v_resetjp_5025_;
}
v_resetjp_5025_:
{
lean_object* v___x_5029_; 
if (v_isShared_5027_ == 0)
{
v___x_5029_ = v___x_5026_;
goto v_reusejp_5028_;
}
else
{
lean_object* v_reuseFailAlloc_5030_; 
v_reuseFailAlloc_5030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5030_, 0, v_a_5024_);
v___x_5029_ = v_reuseFailAlloc_5030_;
goto v_reusejp_5028_;
}
v_reusejp_5028_:
{
return v___x_5029_;
}
}
}
}
else
{
lean_inc_ref(v_unusedHypotheses_4189_);
lean_inc_ref(v_satExpr_4186_);
lean_dec_ref(v___f_4335_);
goto v___jp_5007_;
}
}
else
{
lean_inc_ref(v_unusedHypotheses_4189_);
lean_inc_ref(v_satExpr_4186_);
lean_dec_ref(v___f_4335_);
goto v___jp_5007_;
}
v___jp_4775_:
{
lean_object* v___x_4779_; double v___x_4780_; double v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; lean_object* v___x_4786_; 
v___x_4779_ = lean_io_get_num_heartbeats();
v___x_4780_ = lean_float_of_nat(v___y_4776_);
v___x_4781_ = lean_float_of_nat(v___x_4779_);
v___x_4782_ = lean_box_float(v___x_4780_);
v___x_4783_ = lean_box_float(v___x_4781_);
v___x_4784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4784_, 0, v___x_4782_);
lean_ctor_set(v___x_4784_, 1, v___x_4783_);
v___x_4785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4785_, 0, v_a_4778_);
lean_ctor_set(v___x_4785_, 1, v___x_4784_);
v___x_4786_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9(v_cls_4333_, v___x_4336_, v___x_4337_, v_options_4188_, v___x_4774_, v___y_4777_, v___f_4772_, v___x_4785_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
return v___x_4786_;
}
v___jp_4787_:
{
lean_object* v___x_4791_; 
v___x_4791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4791_, 0, v_a_4790_);
v___y_4776_ = v___y_4788_;
v___y_4777_ = v___y_4789_;
v_a_4778_ = v___x_4791_;
goto v___jp_4775_;
}
v___jp_4792_:
{
if (lean_obj_tag(v___y_4795_) == 0)
{
lean_object* v_a_4796_; lean_object* v___x_4798_; uint8_t v_isShared_4799_; uint8_t v_isSharedCheck_4803_; 
v_a_4796_ = lean_ctor_get(v___y_4795_, 0);
v_isSharedCheck_4803_ = !lean_is_exclusive(v___y_4795_);
if (v_isSharedCheck_4803_ == 0)
{
v___x_4798_ = v___y_4795_;
v_isShared_4799_ = v_isSharedCheck_4803_;
goto v_resetjp_4797_;
}
else
{
lean_inc(v_a_4796_);
lean_dec(v___y_4795_);
v___x_4798_ = lean_box(0);
v_isShared_4799_ = v_isSharedCheck_4803_;
goto v_resetjp_4797_;
}
v_resetjp_4797_:
{
lean_object* v___x_4801_; 
if (v_isShared_4799_ == 0)
{
lean_ctor_set_tag(v___x_4798_, 1);
v___x_4801_ = v___x_4798_;
goto v_reusejp_4800_;
}
else
{
lean_object* v_reuseFailAlloc_4802_; 
v_reuseFailAlloc_4802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4802_, 0, v_a_4796_);
v___x_4801_ = v_reuseFailAlloc_4802_;
goto v_reusejp_4800_;
}
v_reusejp_4800_:
{
v___y_4776_ = v___y_4793_;
v___y_4777_ = v___y_4794_;
v_a_4778_ = v___x_4801_;
goto v___jp_4775_;
}
}
}
else
{
lean_object* v_a_4804_; 
v_a_4804_ = lean_ctor_get(v___y_4795_, 0);
lean_inc(v_a_4804_);
lean_dec_ref_known(v___y_4795_, 1);
v___y_4788_ = v___y_4793_;
v___y_4789_ = v___y_4794_;
v_a_4790_ = v_a_4804_;
goto v___jp_4787_;
}
}
v___jp_4805_:
{
if (lean_obj_tag(v___y_4809_) == 0)
{
lean_object* v_a_4810_; lean_object* v___x_4812_; uint8_t v_isShared_4813_; uint8_t v_isSharedCheck_4835_; 
v_a_4810_ = lean_ctor_get(v___y_4809_, 0);
v_isSharedCheck_4835_ = !lean_is_exclusive(v___y_4809_);
if (v_isSharedCheck_4835_ == 0)
{
v___x_4812_ = v___y_4809_;
v_isShared_4813_ = v_isSharedCheck_4835_;
goto v_resetjp_4811_;
}
else
{
lean_inc(v_a_4810_);
lean_dec(v___y_4809_);
v___x_4812_ = lean_box(0);
v_isShared_4813_ = v_isSharedCheck_4835_;
goto v_resetjp_4811_;
}
v_resetjp_4811_:
{
lean_object* v_aig_4814_; lean_object* v_ref_4815_; lean_object* v_decls_4816_; lean_object* v___f_4817_; lean_object* v___f_4818_; 
v_aig_4814_ = lean_ctor_get(v_a_4810_, 0);
lean_inc_ref_n(v_aig_4814_, 2);
v_ref_4815_ = lean_ctor_get(v_a_4810_, 1);
v_decls_4816_ = lean_ctor_get(v_aig_4814_, 0);
lean_inc_ref(v_ref_4815_);
lean_inc(v_a_4810_);
v___f_4817_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8___boxed), 5, 4);
lean_closure_set(v___f_4817_, 0, v_aig_4814_);
lean_closure_set(v___f_4817_, 1, v___x_4330_);
lean_closure_set(v___f_4817_, 2, v_a_4810_);
lean_closure_set(v___f_4817_, 3, v_ref_4815_);
lean_inc_ref(v___f_4817_);
v___f_4818_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7___boxed), 13, 1);
lean_closure_set(v___f_4818_, 0, v___f_4817_);
if (v___x_4774_ == 0)
{
lean_object* v___x_4819_; lean_object* v___x_4820_; 
lean_del_object(v___x_4812_);
v___x_4819_ = lean_box(0);
v___x_4820_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13(v_ctx_4170_, v_aig_4814_, v_goal_4171_, v_unusedHypotheses_4189_, v_reflectionResult_4172_, v_satExpr_4186_, v___x_4336_, v___x_4337_, v___f_4327_, v___y_4806_, v___f_4328_, v___f_4817_, v___x_4331_, v___x_4332_, v___f_4818_, v_a_4810_, v___x_4819_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4793_ = v___y_4807_;
v___y_4794_ = v___y_4808_;
v___y_4795_ = v___x_4820_;
goto v___jp_4792_;
}
else
{
lean_object* v___x_4821_; lean_object* v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4828_; 
v___x_4821_ = lean_array_get_size(v_decls_4816_);
v___x_4822_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7));
v___x_4823_ = l_Nat_reprFast(v___x_4821_);
v___x_4824_ = lean_string_append(v___x_4822_, v___x_4823_);
lean_dec_ref(v___x_4823_);
v___x_4825_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8));
v___x_4826_ = lean_string_append(v___x_4824_, v___x_4825_);
if (v_isShared_4813_ == 0)
{
lean_ctor_set_tag(v___x_4812_, 3);
lean_ctor_set(v___x_4812_, 0, v___x_4826_);
v___x_4828_ = v___x_4812_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4826_);
v___x_4828_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
lean_object* v___x_4829_; lean_object* v___x_4830_; 
v___x_4829_ = l_Lean_MessageData_ofFormat(v___x_4828_);
v___x_4830_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v_cls_4333_, v___x_4829_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
if (lean_obj_tag(v___x_4830_) == 0)
{
lean_object* v_a_4831_; lean_object* v___x_4832_; 
v_a_4831_ = lean_ctor_get(v___x_4830_, 0);
lean_inc(v_a_4831_);
lean_dec_ref_known(v___x_4830_, 1);
v___x_4832_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__13(v_ctx_4170_, v_aig_4814_, v_goal_4171_, v_unusedHypotheses_4189_, v_reflectionResult_4172_, v_satExpr_4186_, v___x_4336_, v___x_4337_, v___f_4327_, v___y_4806_, v___f_4328_, v___f_4817_, v___x_4331_, v___x_4332_, v___f_4818_, v_a_4810_, v_a_4831_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4793_ = v___y_4807_;
v___y_4794_ = v___y_4808_;
v___y_4795_ = v___x_4832_;
goto v___jp_4792_;
}
else
{
lean_object* v_a_4833_; 
lean_dec_ref(v___f_4818_);
lean_dec_ref(v___f_4817_);
lean_dec_ref(v_aig_4814_);
lean_dec(v_a_4810_);
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4833_ = lean_ctor_get(v___x_4830_, 0);
lean_inc(v_a_4833_);
lean_dec_ref_known(v___x_4830_, 1);
v___y_4788_ = v___y_4807_;
v___y_4789_ = v___y_4808_;
v_a_4790_ = v_a_4833_;
goto v___jp_4787_;
}
}
}
}
}
else
{
lean_object* v_a_4836_; 
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4836_ = lean_ctor_get(v___y_4809_, 0);
lean_inc(v_a_4836_);
lean_dec_ref_known(v___y_4809_, 1);
v___y_4788_ = v___y_4807_;
v___y_4789_ = v___y_4808_;
v_a_4790_ = v_a_4836_;
goto v___jp_4787_;
}
}
v___jp_4837_:
{
lean_object* v___x_4845_; double v___x_4846_; double v___x_4847_; lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; 
v___x_4845_ = lean_io_get_num_heartbeats();
v___x_4846_ = lean_float_of_nat(v___y_4841_);
v___x_4847_ = lean_float_of_nat(v___x_4845_);
v___x_4848_ = lean_box_float(v___x_4846_);
v___x_4849_ = lean_box_float(v___x_4847_);
v___x_4850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4850_, 0, v___x_4848_);
lean_ctor_set(v___x_4850_, 1, v___x_4849_);
v___x_4851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4851_, 0, v_a_4844_);
lean_ctor_set(v___x_4851_, 1, v___x_4850_);
v___x_4852_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(v_cls_4333_, v___x_4336_, v___x_4337_, v_options_4188_, v___y_4840_, v___y_4842_, v___f_4329_, v___x_4851_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4806_ = v___y_4838_;
v___y_4807_ = v___y_4839_;
v___y_4808_ = v___y_4843_;
v___y_4809_ = v___x_4852_;
goto v___jp_4805_;
}
v___jp_4853_:
{
lean_object* v___x_4858_; lean_object* v_a_4859_; lean_object* v___x_4861_; uint8_t v_isShared_4862_; uint8_t v_isSharedCheck_4887_; 
v___x_4858_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v_a_4184_);
v_a_4859_ = lean_ctor_get(v___x_4858_, 0);
v_isSharedCheck_4887_ = !lean_is_exclusive(v___x_4858_);
if (v_isSharedCheck_4887_ == 0)
{
v___x_4861_ = v___x_4858_;
v_isShared_4862_ = v_isSharedCheck_4887_;
goto v_resetjp_4860_;
}
else
{
lean_inc(v_a_4859_);
lean_dec(v___x_4858_);
v___x_4861_ = lean_box(0);
v_isShared_4862_ = v_isSharedCheck_4887_;
goto v_resetjp_4860_;
}
v_resetjp_4860_:
{
lean_object* v___x_4863_; lean_object* v___x_4864_; 
v___x_4863_ = lean_io_get_num_heartbeats();
v___x_4864_ = l_IO_lazyPure___redArg(v___f_4334_);
if (lean_obj_tag(v___x_4864_) == 0)
{
lean_object* v_a_4865_; lean_object* v___x_4867_; uint8_t v_isShared_4868_; uint8_t v_isSharedCheck_4872_; 
lean_del_object(v___x_4861_);
v_a_4865_ = lean_ctor_get(v___x_4864_, 0);
v_isSharedCheck_4872_ = !lean_is_exclusive(v___x_4864_);
if (v_isSharedCheck_4872_ == 0)
{
v___x_4867_ = v___x_4864_;
v_isShared_4868_ = v_isSharedCheck_4872_;
goto v_resetjp_4866_;
}
else
{
lean_inc(v_a_4865_);
lean_dec(v___x_4864_);
v___x_4867_ = lean_box(0);
v_isShared_4868_ = v_isSharedCheck_4872_;
goto v_resetjp_4866_;
}
v_resetjp_4866_:
{
lean_object* v___x_4870_; 
if (v_isShared_4868_ == 0)
{
lean_ctor_set_tag(v___x_4867_, 1);
v___x_4870_ = v___x_4867_;
goto v_reusejp_4869_;
}
else
{
lean_object* v_reuseFailAlloc_4871_; 
v_reuseFailAlloc_4871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4871_, 0, v_a_4865_);
v___x_4870_ = v_reuseFailAlloc_4871_;
goto v_reusejp_4869_;
}
v_reusejp_4869_:
{
v___y_4838_ = v___y_4854_;
v___y_4839_ = v___y_4855_;
v___y_4840_ = v___y_4856_;
v___y_4841_ = v___x_4863_;
v___y_4842_ = v_a_4859_;
v___y_4843_ = v___y_4857_;
v_a_4844_ = v___x_4870_;
goto v___jp_4837_;
}
}
}
else
{
lean_object* v_a_4873_; lean_object* v___x_4875_; uint8_t v_isShared_4876_; uint8_t v_isSharedCheck_4886_; 
v_a_4873_ = lean_ctor_get(v___x_4864_, 0);
v_isSharedCheck_4886_ = !lean_is_exclusive(v___x_4864_);
if (v_isSharedCheck_4886_ == 0)
{
v___x_4875_ = v___x_4864_;
v_isShared_4876_ = v_isSharedCheck_4886_;
goto v_resetjp_4874_;
}
else
{
lean_inc(v_a_4873_);
lean_dec(v___x_4864_);
v___x_4875_ = lean_box(0);
v_isShared_4876_ = v_isSharedCheck_4886_;
goto v_resetjp_4874_;
}
v_resetjp_4874_:
{
lean_object* v___x_4877_; lean_object* v___x_4879_; 
v___x_4877_ = lean_io_error_to_string(v_a_4873_);
if (v_isShared_4876_ == 0)
{
lean_ctor_set_tag(v___x_4875_, 3);
lean_ctor_set(v___x_4875_, 0, v___x_4877_);
v___x_4879_ = v___x_4875_;
goto v_reusejp_4878_;
}
else
{
lean_object* v_reuseFailAlloc_4885_; 
v_reuseFailAlloc_4885_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4885_, 0, v___x_4877_);
v___x_4879_ = v_reuseFailAlloc_4885_;
goto v_reusejp_4878_;
}
v_reusejp_4878_:
{
lean_object* v___x_4880_; lean_object* v___x_4881_; lean_object* v___x_4883_; 
v___x_4880_ = l_Lean_MessageData_ofFormat(v___x_4879_);
lean_inc(v_ref_4191_);
v___x_4881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4881_, 0, v_ref_4191_);
lean_ctor_set(v___x_4881_, 1, v___x_4880_);
if (v_isShared_4862_ == 0)
{
lean_ctor_set(v___x_4861_, 0, v___x_4881_);
v___x_4883_ = v___x_4861_;
goto v_reusejp_4882_;
}
else
{
lean_object* v_reuseFailAlloc_4884_; 
v_reuseFailAlloc_4884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4884_, 0, v___x_4881_);
v___x_4883_ = v_reuseFailAlloc_4884_;
goto v_reusejp_4882_;
}
v_reusejp_4882_:
{
v___y_4838_ = v___y_4854_;
v___y_4839_ = v___y_4855_;
v___y_4840_ = v___y_4856_;
v___y_4841_ = v___x_4863_;
v___y_4842_ = v_a_4859_;
v___y_4843_ = v___y_4857_;
v_a_4844_ = v___x_4883_;
goto v___jp_4837_;
}
}
}
}
}
}
v___jp_4888_:
{
lean_object* v___x_4892_; double v___x_4893_; double v___x_4894_; double v___x_4895_; double v___x_4896_; double v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; 
v___x_4892_ = lean_io_mono_nanos_now();
v___x_4893_ = lean_float_of_nat(v___y_4889_);
v___x_4894_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_4895_ = lean_float_div(v___x_4893_, v___x_4894_);
v___x_4896_ = lean_float_of_nat(v___x_4892_);
v___x_4897_ = lean_float_div(v___x_4896_, v___x_4894_);
v___x_4898_ = lean_box_float(v___x_4895_);
v___x_4899_ = lean_box_float(v___x_4897_);
v___x_4900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4900_, 0, v___x_4898_);
lean_ctor_set(v___x_4900_, 1, v___x_4899_);
v___x_4901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4901_, 0, v_a_4891_);
lean_ctor_set(v___x_4901_, 1, v___x_4900_);
v___x_4902_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__9(v_cls_4333_, v___x_4336_, v___x_4337_, v_options_4188_, v___x_4774_, v___y_4890_, v___f_4772_, v___x_4901_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
return v___x_4902_;
}
v___jp_4903_:
{
lean_object* v___x_4907_; 
v___x_4907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4907_, 0, v_a_4906_);
v___y_4889_ = v___y_4904_;
v___y_4890_ = v___y_4905_;
v_a_4891_ = v___x_4907_;
goto v___jp_4888_;
}
v___jp_4908_:
{
if (lean_obj_tag(v___y_4911_) == 0)
{
lean_object* v_a_4912_; lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4919_; 
v_a_4912_ = lean_ctor_get(v___y_4911_, 0);
v_isSharedCheck_4919_ = !lean_is_exclusive(v___y_4911_);
if (v_isSharedCheck_4919_ == 0)
{
v___x_4914_ = v___y_4911_;
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
else
{
lean_inc(v_a_4912_);
lean_dec(v___y_4911_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4915_ == 0)
{
lean_ctor_set_tag(v___x_4914_, 1);
v___x_4917_ = v___x_4914_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4918_; 
v_reuseFailAlloc_4918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4918_, 0, v_a_4912_);
v___x_4917_ = v_reuseFailAlloc_4918_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
v___y_4889_ = v___y_4909_;
v___y_4890_ = v___y_4910_;
v_a_4891_ = v___x_4917_;
goto v___jp_4888_;
}
}
}
else
{
lean_object* v_a_4920_; 
v_a_4920_ = lean_ctor_get(v___y_4911_, 0);
lean_inc(v_a_4920_);
lean_dec_ref_known(v___y_4911_, 1);
v___y_4904_ = v___y_4909_;
v___y_4905_ = v___y_4910_;
v_a_4906_ = v_a_4920_;
goto v___jp_4903_;
}
}
v___jp_4921_:
{
if (lean_obj_tag(v___y_4925_) == 0)
{
lean_object* v_a_4926_; lean_object* v___x_4928_; uint8_t v_isShared_4929_; uint8_t v_isSharedCheck_4951_; 
v_a_4926_ = lean_ctor_get(v___y_4925_, 0);
v_isSharedCheck_4951_ = !lean_is_exclusive(v___y_4925_);
if (v_isSharedCheck_4951_ == 0)
{
v___x_4928_ = v___y_4925_;
v_isShared_4929_ = v_isSharedCheck_4951_;
goto v_resetjp_4927_;
}
else
{
lean_inc(v_a_4926_);
lean_dec(v___y_4925_);
v___x_4928_ = lean_box(0);
v_isShared_4929_ = v_isSharedCheck_4951_;
goto v_resetjp_4927_;
}
v_resetjp_4927_:
{
lean_object* v_aig_4930_; lean_object* v_ref_4931_; lean_object* v_decls_4932_; lean_object* v___f_4933_; lean_object* v___f_4934_; 
v_aig_4930_ = lean_ctor_get(v_a_4926_, 0);
lean_inc_ref_n(v_aig_4930_, 2);
v_ref_4931_ = lean_ctor_get(v_a_4926_, 1);
v_decls_4932_ = lean_ctor_get(v_aig_4930_, 0);
lean_inc_ref(v_ref_4931_);
lean_inc(v_a_4926_);
v___f_4933_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__8___boxed), 5, 4);
lean_closure_set(v___f_4933_, 0, v_aig_4930_);
lean_closure_set(v___f_4933_, 1, v___x_4330_);
lean_closure_set(v___f_4933_, 2, v_a_4926_);
lean_closure_set(v___f_4933_, 3, v_ref_4931_);
lean_inc_ref(v___f_4933_);
v___f_4934_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7___boxed), 13, 1);
lean_closure_set(v___f_4934_, 0, v___f_4933_);
if (v___x_4774_ == 0)
{
lean_object* v___x_4935_; lean_object* v___x_4936_; 
lean_del_object(v___x_4928_);
v___x_4935_ = lean_box(0);
v___x_4936_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10(v_ctx_4170_, v_aig_4930_, v_goal_4171_, v_unusedHypotheses_4189_, v_reflectionResult_4172_, v_satExpr_4186_, v___x_4336_, v___x_4337_, v___f_4327_, v___y_4922_, v___f_4328_, v___f_4933_, v___x_4331_, v___x_4332_, v___f_4934_, v_a_4926_, v___x_4935_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4909_ = v___y_4923_;
v___y_4910_ = v___y_4924_;
v___y_4911_ = v___x_4936_;
goto v___jp_4908_;
}
else
{
lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4944_; 
v___x_4937_ = lean_array_get_size(v_decls_4932_);
v___x_4938_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7));
v___x_4939_ = l_Nat_reprFast(v___x_4937_);
v___x_4940_ = lean_string_append(v___x_4938_, v___x_4939_);
lean_dec_ref(v___x_4939_);
v___x_4941_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8));
v___x_4942_ = lean_string_append(v___x_4940_, v___x_4941_);
if (v_isShared_4929_ == 0)
{
lean_ctor_set_tag(v___x_4928_, 3);
lean_ctor_set(v___x_4928_, 0, v___x_4942_);
v___x_4944_ = v___x_4928_;
goto v_reusejp_4943_;
}
else
{
lean_object* v_reuseFailAlloc_4950_; 
v_reuseFailAlloc_4950_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4950_, 0, v___x_4942_);
v___x_4944_ = v_reuseFailAlloc_4950_;
goto v_reusejp_4943_;
}
v_reusejp_4943_:
{
lean_object* v___x_4945_; lean_object* v___x_4946_; 
v___x_4945_ = l_Lean_MessageData_ofFormat(v___x_4944_);
v___x_4946_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v_cls_4333_, v___x_4945_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
if (lean_obj_tag(v___x_4946_) == 0)
{
lean_object* v_a_4947_; lean_object* v___x_4948_; 
v_a_4947_ = lean_ctor_get(v___x_4946_, 0);
lean_inc(v_a_4947_);
lean_dec_ref_known(v___x_4946_, 1);
v___x_4948_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10(v_ctx_4170_, v_aig_4930_, v_goal_4171_, v_unusedHypotheses_4189_, v_reflectionResult_4172_, v_satExpr_4186_, v___x_4336_, v___x_4337_, v___f_4327_, v___y_4922_, v___f_4328_, v___f_4933_, v___x_4331_, v___x_4332_, v___f_4934_, v_a_4926_, v_a_4947_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4909_ = v___y_4923_;
v___y_4910_ = v___y_4924_;
v___y_4911_ = v___x_4948_;
goto v___jp_4908_;
}
else
{
lean_object* v_a_4949_; 
lean_dec_ref(v___f_4934_);
lean_dec_ref(v___f_4933_);
lean_dec_ref(v_aig_4930_);
lean_dec(v_a_4926_);
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4949_ = lean_ctor_get(v___x_4946_, 0);
lean_inc(v_a_4949_);
lean_dec_ref_known(v___x_4946_, 1);
v___y_4904_ = v___y_4923_;
v___y_4905_ = v___y_4924_;
v_a_4906_ = v_a_4949_;
goto v___jp_4903_;
}
}
}
}
}
else
{
lean_object* v_a_4952_; 
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4952_ = lean_ctor_get(v___y_4925_, 0);
lean_inc(v_a_4952_);
lean_dec_ref_known(v___y_4925_, 1);
v___y_4904_ = v___y_4923_;
v___y_4905_ = v___y_4924_;
v_a_4906_ = v_a_4952_;
goto v___jp_4903_;
}
}
v___jp_4953_:
{
lean_object* v___x_4961_; double v___x_4962_; double v___x_4963_; double v___x_4964_; double v___x_4965_; double v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4961_ = lean_io_mono_nanos_now();
v___x_4962_ = lean_float_of_nat(v___y_4955_);
v___x_4963_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_4964_ = lean_float_div(v___x_4962_, v___x_4963_);
v___x_4965_ = lean_float_of_nat(v___x_4961_);
v___x_4966_ = lean_float_div(v___x_4965_, v___x_4963_);
v___x_4967_ = lean_box_float(v___x_4964_);
v___x_4968_ = lean_box_float(v___x_4966_);
v___x_4969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4969_, 0, v___x_4967_);
lean_ctor_set(v___x_4969_, 1, v___x_4968_);
v___x_4970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4970_, 0, v_a_4960_);
lean_ctor_set(v___x_4970_, 1, v___x_4969_);
v___x_4971_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__8(v_cls_4333_, v___x_4336_, v___x_4337_, v_options_4188_, v___y_4959_, v___y_4957_, v___f_4329_, v___x_4970_, v_a_4173_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4922_ = v___y_4954_;
v___y_4923_ = v___y_4956_;
v___y_4924_ = v___y_4958_;
v___y_4925_ = v___x_4971_;
goto v___jp_4921_;
}
v___jp_4972_:
{
lean_object* v___x_4977_; lean_object* v_a_4978_; lean_object* v___x_4980_; uint8_t v_isShared_4981_; uint8_t v_isSharedCheck_5006_; 
v___x_4977_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v_a_4184_);
v_a_4978_ = lean_ctor_get(v___x_4977_, 0);
v_isSharedCheck_5006_ = !lean_is_exclusive(v___x_4977_);
if (v_isSharedCheck_5006_ == 0)
{
v___x_4980_ = v___x_4977_;
v_isShared_4981_ = v_isSharedCheck_5006_;
goto v_resetjp_4979_;
}
else
{
lean_inc(v_a_4978_);
lean_dec(v___x_4977_);
v___x_4980_ = lean_box(0);
v_isShared_4981_ = v_isSharedCheck_5006_;
goto v_resetjp_4979_;
}
v_resetjp_4979_:
{
lean_object* v___x_4982_; lean_object* v___x_4983_; 
v___x_4982_ = lean_io_mono_nanos_now();
v___x_4983_ = l_IO_lazyPure___redArg(v___f_4334_);
if (lean_obj_tag(v___x_4983_) == 0)
{
lean_object* v_a_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_4991_; 
lean_del_object(v___x_4980_);
v_a_4984_ = lean_ctor_get(v___x_4983_, 0);
v_isSharedCheck_4991_ = !lean_is_exclusive(v___x_4983_);
if (v_isSharedCheck_4991_ == 0)
{
v___x_4986_ = v___x_4983_;
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_a_4984_);
lean_dec(v___x_4983_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v___x_4989_; 
if (v_isShared_4987_ == 0)
{
lean_ctor_set_tag(v___x_4986_, 1);
v___x_4989_ = v___x_4986_;
goto v_reusejp_4988_;
}
else
{
lean_object* v_reuseFailAlloc_4990_; 
v_reuseFailAlloc_4990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4990_, 0, v_a_4984_);
v___x_4989_ = v_reuseFailAlloc_4990_;
goto v_reusejp_4988_;
}
v_reusejp_4988_:
{
v___y_4954_ = v___y_4973_;
v___y_4955_ = v___x_4982_;
v___y_4956_ = v___y_4974_;
v___y_4957_ = v_a_4978_;
v___y_4958_ = v___y_4976_;
v___y_4959_ = v___y_4975_;
v_a_4960_ = v___x_4989_;
goto v___jp_4953_;
}
}
}
else
{
lean_object* v_a_4992_; lean_object* v___x_4994_; uint8_t v_isShared_4995_; uint8_t v_isSharedCheck_5005_; 
v_a_4992_ = lean_ctor_get(v___x_4983_, 0);
v_isSharedCheck_5005_ = !lean_is_exclusive(v___x_4983_);
if (v_isSharedCheck_5005_ == 0)
{
v___x_4994_ = v___x_4983_;
v_isShared_4995_ = v_isSharedCheck_5005_;
goto v_resetjp_4993_;
}
else
{
lean_inc(v_a_4992_);
lean_dec(v___x_4983_);
v___x_4994_ = lean_box(0);
v_isShared_4995_ = v_isSharedCheck_5005_;
goto v_resetjp_4993_;
}
v_resetjp_4993_:
{
lean_object* v___x_4996_; lean_object* v___x_4998_; 
v___x_4996_ = lean_io_error_to_string(v_a_4992_);
if (v_isShared_4995_ == 0)
{
lean_ctor_set_tag(v___x_4994_, 3);
lean_ctor_set(v___x_4994_, 0, v___x_4996_);
v___x_4998_ = v___x_4994_;
goto v_reusejp_4997_;
}
else
{
lean_object* v_reuseFailAlloc_5004_; 
v_reuseFailAlloc_5004_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5004_, 0, v___x_4996_);
v___x_4998_ = v_reuseFailAlloc_5004_;
goto v_reusejp_4997_;
}
v_reusejp_4997_:
{
lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5002_; 
v___x_4999_ = l_Lean_MessageData_ofFormat(v___x_4998_);
lean_inc(v_ref_4191_);
v___x_5000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5000_, 0, v_ref_4191_);
lean_ctor_set(v___x_5000_, 1, v___x_4999_);
if (v_isShared_4981_ == 0)
{
lean_ctor_set(v___x_4980_, 0, v___x_5000_);
v___x_5002_ = v___x_4980_;
goto v_reusejp_5001_;
}
else
{
lean_object* v_reuseFailAlloc_5003_; 
v_reuseFailAlloc_5003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5003_, 0, v___x_5000_);
v___x_5002_ = v_reuseFailAlloc_5003_;
goto v_reusejp_5001_;
}
v_reusejp_5001_:
{
v___y_4954_ = v___y_4973_;
v___y_4955_ = v___x_4982_;
v___y_4956_ = v___y_4974_;
v___y_4957_ = v_a_4978_;
v___y_4958_ = v___y_4976_;
v___y_4959_ = v___y_4975_;
v_a_4960_ = v___x_5002_;
goto v___jp_4953_;
}
}
}
}
}
}
v___jp_5007_:
{
lean_object* v___x_5008_; lean_object* v_a_5009_; lean_object* v___x_5010_; uint8_t v___x_5011_; 
v___x_5008_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v_a_4184_);
v_a_5009_ = lean_ctor_get(v___x_5008_, 0);
lean_inc(v_a_5009_);
lean_dec_ref(v___x_5008_);
v___x_5010_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5011_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4188_, v___x_5010_);
if (v___x_5011_ == 0)
{
lean_object* v___x_5012_; 
v___x_5012_ = lean_io_mono_nanos_now();
if (v___x_4774_ == 0)
{
lean_object* v___x_5013_; uint8_t v___x_5014_; 
v___x_5013_ = l_Lean_trace_profiler;
v___x_5014_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4188_, v___x_5013_);
if (v___x_5014_ == 0)
{
lean_object* v___x_5015_; 
v___x_5015_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4(v___f_4334_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4922_ = v___x_5010_;
v___y_4923_ = v___x_5012_;
v___y_4924_ = v_a_5009_;
v___y_4925_ = v___x_5015_;
goto v___jp_4921_;
}
else
{
v___y_4973_ = v___x_5010_;
v___y_4974_ = v___x_5012_;
v___y_4975_ = v___x_4774_;
v___y_4976_ = v_a_5009_;
goto v___jp_4972_;
}
}
else
{
v___y_4973_ = v___x_5010_;
v___y_4974_ = v___x_5012_;
v___y_4975_ = v___x_4774_;
v___y_4976_ = v_a_5009_;
goto v___jp_4972_;
}
}
else
{
lean_object* v___x_5016_; 
v___x_5016_ = lean_io_get_num_heartbeats();
if (v___x_4774_ == 0)
{
lean_object* v___x_5017_; uint8_t v___x_5018_; 
v___x_5017_ = l_Lean_trace_profiler;
v___x_5018_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4188_, v___x_5017_);
if (v___x_5018_ == 0)
{
lean_object* v___x_5019_; 
v___x_5019_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__4(v___f_4334_, v_a_4174_, v_a_4175_, v_a_4176_, v_a_4177_, v_a_4178_, v_a_4179_, v_a_4180_, v_a_4181_, v_a_4182_, v_a_4183_, v_a_4184_);
v___y_4806_ = v___x_5010_;
v___y_4807_ = v___x_5016_;
v___y_4808_ = v_a_5009_;
v___y_4809_ = v___x_5019_;
goto v___jp_4805_;
}
else
{
v___y_4854_ = v___x_5010_;
v___y_4855_ = v___x_5016_;
v___y_4856_ = v___x_4774_;
v___y_4857_ = v_a_5009_;
goto v___jp_4853_;
}
}
else
{
v___y_4854_ = v___x_5010_;
v___y_4855_ = v___x_5016_;
v___y_4856_ = v___x_4774_;
v___y_4857_ = v_a_5009_;
goto v___jp_4853_;
}
}
}
}
v___jp_4194_:
{
lean_object* v___x_4198_; 
v___x_4198_ = l_Lean_Meta_Tactic_BVDecide_ReifyM_atomsAssignmentMap___redArg(v___y_4197_);
if (lean_obj_tag(v___x_4198_) == 0)
{
lean_object* v_a_4199_; lean_object* v___x_4201_; uint8_t v_isShared_4202_; uint8_t v_isSharedCheck_4213_; 
v_a_4199_ = lean_ctor_get(v___x_4198_, 0);
v_isSharedCheck_4213_ = !lean_is_exclusive(v___x_4198_);
if (v_isSharedCheck_4213_ == 0)
{
v___x_4201_ = v___x_4198_;
v_isShared_4202_ = v_isSharedCheck_4213_;
goto v_resetjp_4200_;
}
else
{
lean_inc(v_a_4199_);
lean_dec(v___x_4198_);
v___x_4201_ = lean_box(0);
v_isShared_4202_ = v_isSharedCheck_4213_;
goto v_resetjp_4200_;
}
v_resetjp_4200_:
{
lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4211_; 
v___x_4203_ = l_Lean_Meta_Tactic_BVDecide_reconstructCounterExample(v___y_4195_, v___y_4196_, v_a_4199_);
lean_dec(v_a_4199_);
lean_dec_ref(v___y_4196_);
v___x_4204_ = lean_unsigned_to_nat(0u);
v___x_4205_ = lean_array_get_size(v___x_4203_);
v___x_4206_ = l_Array_filterMapM___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__1(v___x_4203_, v___x_4204_, v___x_4205_);
lean_dec_ref(v___x_4203_);
v___x_4207_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__0));
v___x_4208_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4208_, 0, v_goal_4171_);
lean_ctor_set(v___x_4208_, 1, v_unusedHypotheses_4189_);
lean_ctor_set(v___x_4208_, 2, v___x_4206_);
lean_ctor_set(v___x_4208_, 3, v___x_4207_);
v___x_4209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4209_, 0, v___x_4208_);
if (v_isShared_4202_ == 0)
{
lean_ctor_set(v___x_4201_, 0, v___x_4209_);
v___x_4211_ = v___x_4201_;
goto v_reusejp_4210_;
}
else
{
lean_object* v_reuseFailAlloc_4212_; 
v_reuseFailAlloc_4212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4212_, 0, v___x_4209_);
v___x_4211_ = v_reuseFailAlloc_4212_;
goto v_reusejp_4210_;
}
v_reusejp_4210_:
{
return v___x_4211_;
}
}
}
else
{
lean_object* v_a_4214_; lean_object* v___x_4216_; uint8_t v_isShared_4217_; uint8_t v_isSharedCheck_4221_; 
lean_dec_ref(v___y_4196_);
lean_dec_ref(v___y_4195_);
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec(v_goal_4171_);
v_a_4214_ = lean_ctor_get(v___x_4198_, 0);
v_isSharedCheck_4221_ = !lean_is_exclusive(v___x_4198_);
if (v_isSharedCheck_4221_ == 0)
{
v___x_4216_ = v___x_4198_;
v_isShared_4217_ = v_isSharedCheck_4221_;
goto v_resetjp_4215_;
}
else
{
lean_inc(v_a_4214_);
lean_dec(v___x_4198_);
v___x_4216_ = lean_box(0);
v_isShared_4217_ = v_isSharedCheck_4221_;
goto v_resetjp_4215_;
}
v_resetjp_4215_:
{
lean_object* v___x_4219_; 
if (v_isShared_4217_ == 0)
{
v___x_4219_ = v___x_4216_;
goto v_reusejp_4218_;
}
else
{
lean_object* v_reuseFailAlloc_4220_; 
v_reuseFailAlloc_4220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4220_, 0, v_a_4214_);
v___x_4219_ = v_reuseFailAlloc_4220_;
goto v_reusejp_4218_;
}
v_reusejp_4218_:
{
return v___x_4219_;
}
}
}
}
v___jp_4222_:
{
lean_object* v___x_4235_; 
lean_inc_ref(v___y_4223_);
v___x_4235_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v___y_4223_, v_ctx_4170_, v_reflectionResult_4172_, v___y_4231_, v___y_4232_, v___y_4233_, v___y_4234_);
if (lean_obj_tag(v___x_4235_) == 0)
{
lean_object* v_a_4236_; lean_object* v___x_4237_; 
v_a_4236_ = lean_ctor_get(v___x_4235_, 0);
lean_inc(v_a_4236_);
lean_dec_ref_known(v___x_4235_, 1);
v___x_4237_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_4186_, v_a_4236_, v___y_4224_, v___y_4225_, v___y_4226_, v___y_4227_, v___y_4228_, v___y_4229_, v___y_4230_, v___y_4231_, v___y_4232_, v___y_4233_, v___y_4234_);
if (lean_obj_tag(v___x_4237_) == 0)
{
lean_object* v_a_4238_; lean_object* v___x_4239_; lean_object* v___x_4241_; uint8_t v_isShared_4242_; uint8_t v_isSharedCheck_4247_; 
v_a_4238_ = lean_ctor_get(v___x_4237_, 0);
lean_inc(v_a_4238_);
lean_dec_ref_known(v___x_4237_, 1);
v___x_4239_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(v_goal_4171_, v_a_4238_, v___y_4232_);
v_isSharedCheck_4247_ = !lean_is_exclusive(v___x_4239_);
if (v_isSharedCheck_4247_ == 0)
{
lean_object* v_unused_4248_; 
v_unused_4248_ = lean_ctor_get(v___x_4239_, 0);
lean_dec(v_unused_4248_);
v___x_4241_ = v___x_4239_;
v_isShared_4242_ = v_isSharedCheck_4247_;
goto v_resetjp_4240_;
}
else
{
lean_dec(v___x_4239_);
v___x_4241_ = lean_box(0);
v_isShared_4242_ = v_isSharedCheck_4247_;
goto v_resetjp_4240_;
}
v_resetjp_4240_:
{
lean_object* v___x_4243_; lean_object* v___x_4245_; 
v___x_4243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4243_, 0, v___y_4223_);
if (v_isShared_4242_ == 0)
{
lean_ctor_set(v___x_4241_, 0, v___x_4243_);
v___x_4245_ = v___x_4241_;
goto v_reusejp_4244_;
}
else
{
lean_object* v_reuseFailAlloc_4246_; 
v_reuseFailAlloc_4246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4246_, 0, v___x_4243_);
v___x_4245_ = v_reuseFailAlloc_4246_;
goto v_reusejp_4244_;
}
v_reusejp_4244_:
{
return v___x_4245_;
}
}
}
else
{
lean_object* v_a_4249_; lean_object* v___x_4251_; uint8_t v_isShared_4252_; uint8_t v_isSharedCheck_4256_; 
lean_dec_ref(v___y_4223_);
lean_dec(v_goal_4171_);
v_a_4249_ = lean_ctor_get(v___x_4237_, 0);
v_isSharedCheck_4256_ = !lean_is_exclusive(v___x_4237_);
if (v_isSharedCheck_4256_ == 0)
{
v___x_4251_ = v___x_4237_;
v_isShared_4252_ = v_isSharedCheck_4256_;
goto v_resetjp_4250_;
}
else
{
lean_inc(v_a_4249_);
lean_dec(v___x_4237_);
v___x_4251_ = lean_box(0);
v_isShared_4252_ = v_isSharedCheck_4256_;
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
lean_object* v_reuseFailAlloc_4255_; 
v_reuseFailAlloc_4255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4255_, 0, v_a_4249_);
v___x_4254_ = v_reuseFailAlloc_4255_;
goto v_reusejp_4253_;
}
v_reusejp_4253_:
{
return v___x_4254_;
}
}
}
}
else
{
lean_object* v_a_4257_; lean_object* v___x_4259_; uint8_t v_isShared_4260_; uint8_t v_isSharedCheck_4264_; 
lean_dec_ref(v___y_4223_);
lean_dec_ref(v_satExpr_4186_);
lean_dec(v_goal_4171_);
v_a_4257_ = lean_ctor_get(v___x_4235_, 0);
v_isSharedCheck_4264_ = !lean_is_exclusive(v___x_4235_);
if (v_isSharedCheck_4264_ == 0)
{
v___x_4259_ = v___x_4235_;
v_isShared_4260_ = v_isSharedCheck_4264_;
goto v_resetjp_4258_;
}
else
{
lean_inc(v_a_4257_);
lean_dec(v___x_4235_);
v___x_4259_ = lean_box(0);
v_isShared_4260_ = v_isSharedCheck_4264_;
goto v_resetjp_4258_;
}
v_resetjp_4258_:
{
lean_object* v___x_4262_; 
if (v_isShared_4260_ == 0)
{
v___x_4262_ = v___x_4259_;
goto v_reusejp_4261_;
}
else
{
lean_object* v_reuseFailAlloc_4263_; 
v_reuseFailAlloc_4263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4263_, 0, v_a_4257_);
v___x_4262_ = v_reuseFailAlloc_4263_;
goto v_reusejp_4261_;
}
v_reusejp_4261_:
{
return v___x_4262_;
}
}
}
}
v___jp_4265_:
{
if (lean_obj_tag(v___y_4279_) == 0)
{
lean_object* v_a_4280_; 
v_a_4280_ = lean_ctor_get(v___y_4279_, 0);
lean_inc(v_a_4280_);
lean_dec_ref_known(v___y_4279_, 1);
if (lean_obj_tag(v_a_4280_) == 0)
{
lean_object* v_toCold_4281_; lean_object* v_options_4282_; uint8_t v_hasTrace_4283_; 
lean_inc_ref(v_unusedHypotheses_4189_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec_ref(v_ctx_4170_);
v_toCold_4281_ = lean_ctor_get(v___y_4278_, 0);
v_options_4282_ = lean_ctor_get(v_toCold_4281_, 2);
v_hasTrace_4283_ = lean_ctor_get_uint8(v_options_4282_, sizeof(void*)*1);
if (v_hasTrace_4283_ == 0)
{
lean_object* v_a_4284_; 
v_a_4284_ = lean_ctor_get(v_a_4280_, 0);
lean_inc(v_a_4284_);
lean_dec_ref_known(v_a_4280_, 1);
v___y_4195_ = v___y_4271_;
v___y_4196_ = v_a_4284_;
v___y_4197_ = v___y_4273_;
goto v___jp_4194_;
}
else
{
lean_object* v_a_4285_; lean_object* v_inheritedTraceOptions_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; uint8_t v___x_4289_; 
v_a_4285_ = lean_ctor_get(v_a_4280_, 0);
lean_inc(v_a_4285_);
lean_dec_ref_known(v_a_4280_, 1);
v_inheritedTraceOptions_4286_ = lean_ctor_get(v_toCold_4281_, 11);
v___x_4287_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_4275_);
v___x_4288_ = l_Lean_Name_append(v___x_4287_, v___y_4275_);
v___x_4289_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4286_, v_options_4282_, v___x_4288_);
lean_dec(v___x_4288_);
if (v___x_4289_ == 0)
{
v___y_4195_ = v___y_4271_;
v___y_4196_ = v_a_4285_;
v___y_4197_ = v___y_4273_;
goto v___jp_4194_;
}
else
{
lean_object* v___x_4290_; lean_object* v___x_4291_; 
v___x_4290_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__2);
lean_inc(v___y_4275_);
v___x_4291_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_4275_, v___x_4290_, v___y_4270_, v___y_4268_, v___y_4278_, v___y_4274_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_dec_ref_known(v___x_4291_, 1);
v___y_4195_ = v___y_4271_;
v___y_4196_ = v_a_4285_;
v___y_4197_ = v___y_4273_;
goto v___jp_4194_;
}
else
{
lean_object* v_a_4292_; lean_object* v___x_4294_; uint8_t v_isShared_4295_; uint8_t v_isSharedCheck_4299_; 
lean_dec(v_a_4285_);
lean_dec_ref(v___y_4271_);
lean_dec_ref(v_unusedHypotheses_4189_);
lean_dec(v_goal_4171_);
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4299_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4299_ == 0)
{
v___x_4294_ = v___x_4291_;
v_isShared_4295_ = v_isSharedCheck_4299_;
goto v_resetjp_4293_;
}
else
{
lean_inc(v_a_4292_);
lean_dec(v___x_4291_);
v___x_4294_ = lean_box(0);
v_isShared_4295_ = v_isSharedCheck_4299_;
goto v_resetjp_4293_;
}
v_resetjp_4293_:
{
lean_object* v___x_4297_; 
if (v_isShared_4295_ == 0)
{
v___x_4297_ = v___x_4294_;
goto v_reusejp_4296_;
}
else
{
lean_object* v_reuseFailAlloc_4298_; 
v_reuseFailAlloc_4298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4298_, 0, v_a_4292_);
v___x_4297_ = v_reuseFailAlloc_4298_;
goto v_reusejp_4296_;
}
v_reusejp_4296_:
{
return v___x_4297_;
}
}
}
}
}
}
else
{
lean_object* v_toCold_4300_; lean_object* v_options_4301_; uint8_t v_hasTrace_4302_; 
lean_dec_ref(v___y_4271_);
v_toCold_4300_ = lean_ctor_get(v___y_4278_, 0);
v_options_4301_ = lean_ctor_get(v_toCold_4300_, 2);
v_hasTrace_4302_ = lean_ctor_get_uint8(v_options_4301_, sizeof(void*)*1);
if (v_hasTrace_4302_ == 0)
{
lean_object* v_a_4303_; 
v_a_4303_ = lean_ctor_get(v_a_4280_, 0);
lean_inc(v_a_4303_);
lean_dec_ref_known(v_a_4280_, 1);
v___y_4223_ = v_a_4303_;
v___y_4224_ = v___y_4266_;
v___y_4225_ = v___y_4273_;
v___y_4226_ = v___y_4272_;
v___y_4227_ = v___y_4267_;
v___y_4228_ = v___y_4276_;
v___y_4229_ = v___y_4277_;
v___y_4230_ = v___y_4269_;
v___y_4231_ = v___y_4270_;
v___y_4232_ = v___y_4268_;
v___y_4233_ = v___y_4278_;
v___y_4234_ = v___y_4274_;
goto v___jp_4222_;
}
else
{
lean_object* v_a_4304_; lean_object* v_inheritedTraceOptions_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; uint8_t v___x_4308_; 
v_a_4304_ = lean_ctor_get(v_a_4280_, 0);
lean_inc(v_a_4304_);
lean_dec_ref_known(v_a_4280_, 1);
v_inheritedTraceOptions_4305_ = lean_ctor_get(v_toCold_4300_, 11);
v___x_4306_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_4275_);
v___x_4307_ = l_Lean_Name_append(v___x_4306_, v___y_4275_);
v___x_4308_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4305_, v_options_4301_, v___x_4307_);
lean_dec(v___x_4307_);
if (v___x_4308_ == 0)
{
v___y_4223_ = v_a_4304_;
v___y_4224_ = v___y_4266_;
v___y_4225_ = v___y_4273_;
v___y_4226_ = v___y_4272_;
v___y_4227_ = v___y_4267_;
v___y_4228_ = v___y_4276_;
v___y_4229_ = v___y_4277_;
v___y_4230_ = v___y_4269_;
v___y_4231_ = v___y_4270_;
v___y_4232_ = v___y_4268_;
v___y_4233_ = v___y_4278_;
v___y_4234_ = v___y_4274_;
goto v___jp_4222_;
}
else
{
lean_object* v___x_4309_; lean_object* v___x_4310_; 
v___x_4309_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__4);
lean_inc(v___y_4275_);
v___x_4310_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v___y_4275_, v___x_4309_, v___y_4270_, v___y_4268_, v___y_4278_, v___y_4274_);
if (lean_obj_tag(v___x_4310_) == 0)
{
lean_dec_ref_known(v___x_4310_, 1);
v___y_4223_ = v_a_4304_;
v___y_4224_ = v___y_4266_;
v___y_4225_ = v___y_4273_;
v___y_4226_ = v___y_4272_;
v___y_4227_ = v___y_4267_;
v___y_4228_ = v___y_4276_;
v___y_4229_ = v___y_4277_;
v___y_4230_ = v___y_4269_;
v___y_4231_ = v___y_4270_;
v___y_4232_ = v___y_4268_;
v___y_4233_ = v___y_4278_;
v___y_4234_ = v___y_4274_;
goto v___jp_4222_;
}
else
{
lean_object* v_a_4311_; lean_object* v___x_4313_; uint8_t v_isShared_4314_; uint8_t v_isSharedCheck_4318_; 
lean_dec(v_a_4304_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4311_ = lean_ctor_get(v___x_4310_, 0);
v_isSharedCheck_4318_ = !lean_is_exclusive(v___x_4310_);
if (v_isSharedCheck_4318_ == 0)
{
v___x_4313_ = v___x_4310_;
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
else
{
lean_inc(v_a_4311_);
lean_dec(v___x_4310_);
v___x_4313_ = lean_box(0);
v_isShared_4314_ = v_isSharedCheck_4318_;
goto v_resetjp_4312_;
}
v_resetjp_4312_:
{
lean_object* v___x_4316_; 
if (v_isShared_4314_ == 0)
{
v___x_4316_ = v___x_4313_;
goto v_reusejp_4315_;
}
else
{
lean_object* v_reuseFailAlloc_4317_; 
v_reuseFailAlloc_4317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4317_, 0, v_a_4311_);
v___x_4316_ = v_reuseFailAlloc_4317_;
goto v_reusejp_4315_;
}
v_reusejp_4315_:
{
return v___x_4316_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4319_; lean_object* v___x_4321_; uint8_t v_isShared_4322_; uint8_t v_isSharedCheck_4326_; 
lean_dec_ref(v___y_4271_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4319_ = lean_ctor_get(v___y_4279_, 0);
v_isSharedCheck_4326_ = !lean_is_exclusive(v___y_4279_);
if (v_isSharedCheck_4326_ == 0)
{
v___x_4321_ = v___y_4279_;
v_isShared_4322_ = v_isSharedCheck_4326_;
goto v_resetjp_4320_;
}
else
{
lean_inc(v_a_4319_);
lean_dec(v___y_4279_);
v___x_4321_ = lean_box(0);
v_isShared_4322_ = v_isSharedCheck_4326_;
goto v_resetjp_4320_;
}
v_resetjp_4320_:
{
lean_object* v___x_4324_; 
if (v_isShared_4322_ == 0)
{
v___x_4324_ = v___x_4321_;
goto v_reusejp_4323_;
}
else
{
lean_object* v_reuseFailAlloc_4325_; 
v_reuseFailAlloc_4325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4325_, 0, v_a_4319_);
v___x_4324_ = v_reuseFailAlloc_4325_;
goto v_reusejp_4323_;
}
v_reusejp_4323_:
{
return v___x_4324_;
}
}
}
}
v___jp_4338_:
{
lean_object* v___x_4358_; double v___x_4359_; double v___x_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; 
v___x_4358_ = lean_io_get_num_heartbeats();
v___x_4359_ = lean_float_of_nat(v___y_4343_);
v___x_4360_ = lean_float_of_nat(v___x_4358_);
v___x_4361_ = lean_box_float(v___x_4359_);
v___x_4362_ = lean_box_float(v___x_4360_);
v___x_4363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4363_, 0, v___x_4361_);
lean_ctor_set(v___x_4363_, 1, v___x_4362_);
v___x_4364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4364_, 0, v_a_4357_);
lean_ctor_set(v___x_4364_, 1, v___x_4363_);
lean_inc(v___y_4351_);
v___x_4365_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_4351_, v___x_4336_, v___x_4337_, v___y_4344_, v___y_4352_, v___y_4353_, v___f_4327_, v___x_4364_, v___y_4340_, v___y_4339_, v___y_4349_, v___y_4348_, v___y_4341_, v___y_4354_, v___y_4355_, v___y_4345_, v___y_4346_, v___y_4342_, v___y_4356_, v___y_4350_);
v___y_4266_ = v___y_4339_;
v___y_4267_ = v___y_4341_;
v___y_4268_ = v___y_4342_;
v___y_4269_ = v___y_4345_;
v___y_4270_ = v___y_4346_;
v___y_4271_ = v___y_4347_;
v___y_4272_ = v___y_4348_;
v___y_4273_ = v___y_4349_;
v___y_4274_ = v___y_4350_;
v___y_4275_ = v___y_4351_;
v___y_4276_ = v___y_4354_;
v___y_4277_ = v___y_4355_;
v___y_4278_ = v___y_4356_;
v___y_4279_ = v___x_4365_;
goto v___jp_4265_;
}
v___jp_4366_:
{
lean_object* v___x_4386_; double v___x_4387_; double v___x_4388_; double v___x_4389_; double v___x_4390_; double v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; 
v___x_4386_ = lean_io_mono_nanos_now();
v___x_4387_ = lean_float_of_nat(v___y_4376_);
v___x_4388_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_4389_ = lean_float_div(v___x_4387_, v___x_4388_);
v___x_4390_ = lean_float_of_nat(v___x_4386_);
v___x_4391_ = lean_float_div(v___x_4390_, v___x_4388_);
v___x_4392_ = lean_box_float(v___x_4389_);
v___x_4393_ = lean_box_float(v___x_4391_);
v___x_4394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4394_, 0, v___x_4392_);
lean_ctor_set(v___x_4394_, 1, v___x_4393_);
v___x_4395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4395_, 0, v_a_4385_);
lean_ctor_set(v___x_4395_, 1, v___x_4394_);
lean_inc(v___y_4379_);
v___x_4396_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5(v___y_4379_, v___x_4336_, v___x_4337_, v___y_4371_, v___y_4380_, v___y_4381_, v___f_4327_, v___x_4395_, v___y_4368_, v___y_4367_, v___y_4377_, v___y_4375_, v___y_4369_, v___y_4382_, v___y_4383_, v___y_4372_, v___y_4373_, v___y_4370_, v___y_4384_, v___y_4378_);
v___y_4266_ = v___y_4367_;
v___y_4267_ = v___y_4369_;
v___y_4268_ = v___y_4370_;
v___y_4269_ = v___y_4372_;
v___y_4270_ = v___y_4373_;
v___y_4271_ = v___y_4374_;
v___y_4272_ = v___y_4375_;
v___y_4273_ = v___y_4377_;
v___y_4274_ = v___y_4378_;
v___y_4275_ = v___y_4379_;
v___y_4276_ = v___y_4382_;
v___y_4277_ = v___y_4383_;
v___y_4278_ = v___y_4384_;
v___y_4279_ = v___x_4396_;
goto v___jp_4265_;
}
v___jp_4397_:
{
lean_object* v___x_4421_; lean_object* v_a_4422_; lean_object* v___x_4423_; uint8_t v___x_4424_; 
v___x_4421_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_4414_);
v_a_4422_ = lean_ctor_get(v___x_4421_, 0);
lean_inc(v_a_4422_);
lean_dec_ref(v___x_4421_);
v___x_4423_ = l_Lean_trace_profiler_useHeartbeats;
v___x_4424_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_4405_, v___x_4423_);
if (v___x_4424_ == 0)
{
lean_object* v___x_4425_; lean_object* v___x_4426_; 
v___x_4425_ = lean_io_mono_nanos_now();
v___x_4426_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_4400_, v___y_4418_, v___y_4407_, v___y_4399_, v___y_4404_, v___y_4411_, v___y_4415_, v___y_4420_, v___y_4414_);
if (lean_obj_tag(v___x_4426_) == 0)
{
lean_object* v_a_4427_; lean_object* v___x_4429_; uint8_t v_isShared_4430_; uint8_t v_isSharedCheck_4434_; 
v_a_4427_ = lean_ctor_get(v___x_4426_, 0);
v_isSharedCheck_4434_ = !lean_is_exclusive(v___x_4426_);
if (v_isSharedCheck_4434_ == 0)
{
v___x_4429_ = v___x_4426_;
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
else
{
lean_inc(v_a_4427_);
lean_dec(v___x_4426_);
v___x_4429_ = lean_box(0);
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
v_resetjp_4428_:
{
lean_object* v___x_4432_; 
if (v_isShared_4430_ == 0)
{
lean_ctor_set_tag(v___x_4429_, 1);
v___x_4432_ = v___x_4429_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v_a_4427_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
v___y_4367_ = v___y_4398_;
v___y_4368_ = v___y_4401_;
v___y_4369_ = v___y_4402_;
v___y_4370_ = v___y_4403_;
v___y_4371_ = v___y_4405_;
v___y_4372_ = v___y_4406_;
v___y_4373_ = v___y_4408_;
v___y_4374_ = v___y_4409_;
v___y_4375_ = v___y_4410_;
v___y_4376_ = v___x_4425_;
v___y_4377_ = v___y_4412_;
v___y_4378_ = v___y_4414_;
v___y_4379_ = v___y_4413_;
v___y_4380_ = v___y_4416_;
v___y_4381_ = v_a_4422_;
v___y_4382_ = v___y_4417_;
v___y_4383_ = v___y_4419_;
v___y_4384_ = v___y_4420_;
v_a_4385_ = v___x_4432_;
goto v___jp_4366_;
}
}
}
else
{
lean_object* v_a_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4442_; 
v_a_4435_ = lean_ctor_get(v___x_4426_, 0);
v_isSharedCheck_4442_ = !lean_is_exclusive(v___x_4426_);
if (v_isSharedCheck_4442_ == 0)
{
v___x_4437_ = v___x_4426_;
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_a_4435_);
lean_dec(v___x_4426_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
lean_object* v___x_4440_; 
if (v_isShared_4438_ == 0)
{
lean_ctor_set_tag(v___x_4437_, 0);
v___x_4440_ = v___x_4437_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4441_; 
v_reuseFailAlloc_4441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4441_, 0, v_a_4435_);
v___x_4440_ = v_reuseFailAlloc_4441_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
v___y_4367_ = v___y_4398_;
v___y_4368_ = v___y_4401_;
v___y_4369_ = v___y_4402_;
v___y_4370_ = v___y_4403_;
v___y_4371_ = v___y_4405_;
v___y_4372_ = v___y_4406_;
v___y_4373_ = v___y_4408_;
v___y_4374_ = v___y_4409_;
v___y_4375_ = v___y_4410_;
v___y_4376_ = v___x_4425_;
v___y_4377_ = v___y_4412_;
v___y_4378_ = v___y_4414_;
v___y_4379_ = v___y_4413_;
v___y_4380_ = v___y_4416_;
v___y_4381_ = v_a_4422_;
v___y_4382_ = v___y_4417_;
v___y_4383_ = v___y_4419_;
v___y_4384_ = v___y_4420_;
v_a_4385_ = v___x_4440_;
goto v___jp_4366_;
}
}
}
}
else
{
lean_object* v___x_4443_; lean_object* v___x_4444_; 
v___x_4443_ = lean_io_get_num_heartbeats();
v___x_4444_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v___y_4400_, v___y_4418_, v___y_4407_, v___y_4399_, v___y_4404_, v___y_4411_, v___y_4415_, v___y_4420_, v___y_4414_);
if (lean_obj_tag(v___x_4444_) == 0)
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
v_a_4445_ = lean_ctor_get(v___x_4444_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___x_4444_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___x_4444_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___x_4444_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
lean_ctor_set_tag(v___x_4447_, 1);
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
v___y_4339_ = v___y_4398_;
v___y_4340_ = v___y_4401_;
v___y_4341_ = v___y_4402_;
v___y_4342_ = v___y_4403_;
v___y_4343_ = v___x_4443_;
v___y_4344_ = v___y_4405_;
v___y_4345_ = v___y_4406_;
v___y_4346_ = v___y_4408_;
v___y_4347_ = v___y_4409_;
v___y_4348_ = v___y_4410_;
v___y_4349_ = v___y_4412_;
v___y_4350_ = v___y_4414_;
v___y_4351_ = v___y_4413_;
v___y_4352_ = v___y_4416_;
v___y_4353_ = v_a_4422_;
v___y_4354_ = v___y_4417_;
v___y_4355_ = v___y_4419_;
v___y_4356_ = v___y_4420_;
v_a_4357_ = v___x_4450_;
goto v___jp_4338_;
}
}
}
else
{
lean_object* v_a_4453_; lean_object* v___x_4455_; uint8_t v_isShared_4456_; uint8_t v_isSharedCheck_4460_; 
v_a_4453_ = lean_ctor_get(v___x_4444_, 0);
v_isSharedCheck_4460_ = !lean_is_exclusive(v___x_4444_);
if (v_isSharedCheck_4460_ == 0)
{
v___x_4455_ = v___x_4444_;
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
else
{
lean_inc(v_a_4453_);
lean_dec(v___x_4444_);
v___x_4455_ = lean_box(0);
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
v_resetjp_4454_:
{
lean_object* v___x_4458_; 
if (v_isShared_4456_ == 0)
{
lean_ctor_set_tag(v___x_4455_, 0);
v___x_4458_ = v___x_4455_;
goto v_reusejp_4457_;
}
else
{
lean_object* v_reuseFailAlloc_4459_; 
v_reuseFailAlloc_4459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4459_, 0, v_a_4453_);
v___x_4458_ = v_reuseFailAlloc_4459_;
goto v_reusejp_4457_;
}
v_reusejp_4457_:
{
v___y_4339_ = v___y_4398_;
v___y_4340_ = v___y_4401_;
v___y_4341_ = v___y_4402_;
v___y_4342_ = v___y_4403_;
v___y_4343_ = v___x_4443_;
v___y_4344_ = v___y_4405_;
v___y_4345_ = v___y_4406_;
v___y_4346_ = v___y_4408_;
v___y_4347_ = v___y_4409_;
v___y_4348_ = v___y_4410_;
v___y_4349_ = v___y_4412_;
v___y_4350_ = v___y_4414_;
v___y_4351_ = v___y_4413_;
v___y_4352_ = v___y_4416_;
v___y_4353_ = v_a_4422_;
v___y_4354_ = v___y_4417_;
v___y_4355_ = v___y_4419_;
v___y_4356_ = v___y_4420_;
v_a_4357_ = v___x_4458_;
goto v___jp_4338_;
}
}
}
}
}
v___jp_4461_:
{
if (lean_obj_tag(v___y_4476_) == 0)
{
lean_object* v_toCold_4477_; lean_object* v_options_4478_; uint8_t v_hasTrace_4479_; 
v_toCold_4477_ = lean_ctor_get(v___y_4475_, 0);
v_options_4478_ = lean_ctor_get(v_toCold_4477_, 2);
v_hasTrace_4479_ = lean_ctor_get_uint8(v_options_4478_, sizeof(void*)*1);
if (v_hasTrace_4479_ == 0)
{
lean_object* v_config_4480_; lean_object* v_a_4481_; lean_object* v_solver_4482_; lean_object* v_lratPath_4483_; lean_object* v_timeout_4484_; uint8_t v_trimProofs_4485_; uint8_t v_binaryProofs_4486_; uint8_t v_solverMode_4487_; lean_object* v___x_4488_; 
v_config_4480_ = lean_ctor_get(v_ctx_4170_, 5);
v_a_4481_ = lean_ctor_get(v___y_4476_, 0);
lean_inc(v_a_4481_);
lean_dec_ref_known(v___y_4476_, 1);
v_solver_4482_ = lean_ctor_get(v_ctx_4170_, 3);
v_lratPath_4483_ = lean_ctor_get(v_ctx_4170_, 4);
v_timeout_4484_ = lean_ctor_get(v_config_4480_, 0);
v_trimProofs_4485_ = lean_ctor_get_uint8(v_config_4480_, sizeof(void*)*3);
v_binaryProofs_4486_ = lean_ctor_get_uint8(v_config_4480_, sizeof(void*)*3 + 1);
v_solverMode_4487_ = lean_ctor_get_uint8(v_config_4480_, sizeof(void*)*3 + 10);
lean_inc(v_timeout_4484_);
lean_inc_ref(v_lratPath_4483_);
lean_inc_ref(v_solver_4482_);
v___x_4488_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_4481_, v_solver_4482_, v_lratPath_4483_, v_trimProofs_4485_, v_timeout_4484_, v_binaryProofs_4486_, v_solverMode_4487_, v___y_4475_, v___y_4471_);
v___y_4266_ = v___y_4462_;
v___y_4267_ = v___y_4464_;
v___y_4268_ = v___y_4465_;
v___y_4269_ = v___y_4466_;
v___y_4270_ = v___y_4467_;
v___y_4271_ = v___y_4468_;
v___y_4272_ = v___y_4469_;
v___y_4273_ = v___y_4470_;
v___y_4274_ = v___y_4471_;
v___y_4275_ = v___y_4472_;
v___y_4276_ = v___y_4473_;
v___y_4277_ = v___y_4474_;
v___y_4278_ = v___y_4475_;
v___y_4279_ = v___x_4488_;
goto v___jp_4265_;
}
else
{
lean_object* v_config_4489_; lean_object* v_a_4490_; lean_object* v_solver_4491_; lean_object* v_lratPath_4492_; lean_object* v_timeout_4493_; uint8_t v_trimProofs_4494_; uint8_t v_binaryProofs_4495_; uint8_t v_solverMode_4496_; lean_object* v_inheritedTraceOptions_4497_; lean_object* v___x_4498_; lean_object* v___x_4499_; uint8_t v___x_4500_; 
v_config_4489_ = lean_ctor_get(v_ctx_4170_, 5);
v_a_4490_ = lean_ctor_get(v___y_4476_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___y_4476_, 1);
v_solver_4491_ = lean_ctor_get(v_ctx_4170_, 3);
v_lratPath_4492_ = lean_ctor_get(v_ctx_4170_, 4);
v_timeout_4493_ = lean_ctor_get(v_config_4489_, 0);
v_trimProofs_4494_ = lean_ctor_get_uint8(v_config_4489_, sizeof(void*)*3);
v_binaryProofs_4495_ = lean_ctor_get_uint8(v_config_4489_, sizeof(void*)*3 + 1);
v_solverMode_4496_ = lean_ctor_get_uint8(v_config_4489_, sizeof(void*)*3 + 10);
v_inheritedTraceOptions_4497_ = lean_ctor_get(v_toCold_4477_, 11);
v___x_4498_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__1___closed__1));
lean_inc(v___y_4472_);
v___x_4499_ = l_Lean_Name_append(v___x_4498_, v___y_4472_);
v___x_4500_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4497_, v_options_4478_, v___x_4499_);
lean_dec(v___x_4499_);
if (v___x_4500_ == 0)
{
lean_object* v___x_4501_; uint8_t v___x_4502_; 
v___x_4501_ = l_Lean_trace_profiler;
v___x_4502_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4478_, v___x_4501_);
if (v___x_4502_ == 0)
{
lean_object* v___x_4503_; 
lean_inc(v_timeout_4493_);
lean_inc_ref(v_lratPath_4492_);
lean_inc_ref(v_solver_4491_);
v___x_4503_ = l_Lean_Meta_Tactic_BVDecide_runExternal(v_a_4490_, v_solver_4491_, v_lratPath_4492_, v_trimProofs_4494_, v_timeout_4493_, v_binaryProofs_4495_, v_solverMode_4496_, v___y_4475_, v___y_4471_);
v___y_4266_ = v___y_4462_;
v___y_4267_ = v___y_4464_;
v___y_4268_ = v___y_4465_;
v___y_4269_ = v___y_4466_;
v___y_4270_ = v___y_4467_;
v___y_4271_ = v___y_4468_;
v___y_4272_ = v___y_4469_;
v___y_4273_ = v___y_4470_;
v___y_4274_ = v___y_4471_;
v___y_4275_ = v___y_4472_;
v___y_4276_ = v___y_4473_;
v___y_4277_ = v___y_4474_;
v___y_4278_ = v___y_4475_;
v___y_4279_ = v___x_4503_;
goto v___jp_4265_;
}
else
{
lean_inc_ref(v_solver_4491_);
lean_inc_ref(v_lratPath_4492_);
lean_inc(v_timeout_4493_);
v___y_4398_ = v___y_4462_;
v___y_4399_ = v_trimProofs_4494_;
v___y_4400_ = v_a_4490_;
v___y_4401_ = v___y_4463_;
v___y_4402_ = v___y_4464_;
v___y_4403_ = v___y_4465_;
v___y_4404_ = v_timeout_4493_;
v___y_4405_ = v_options_4478_;
v___y_4406_ = v___y_4466_;
v___y_4407_ = v_lratPath_4492_;
v___y_4408_ = v___y_4467_;
v___y_4409_ = v___y_4468_;
v___y_4410_ = v___y_4469_;
v___y_4411_ = v_binaryProofs_4495_;
v___y_4412_ = v___y_4470_;
v___y_4413_ = v___y_4472_;
v___y_4414_ = v___y_4471_;
v___y_4415_ = v_solverMode_4496_;
v___y_4416_ = v___x_4500_;
v___y_4417_ = v___y_4473_;
v___y_4418_ = v_solver_4491_;
v___y_4419_ = v___y_4474_;
v___y_4420_ = v___y_4475_;
goto v___jp_4397_;
}
}
else
{
lean_inc_ref(v_solver_4491_);
lean_inc_ref(v_lratPath_4492_);
lean_inc(v_timeout_4493_);
v___y_4398_ = v___y_4462_;
v___y_4399_ = v_trimProofs_4494_;
v___y_4400_ = v_a_4490_;
v___y_4401_ = v___y_4463_;
v___y_4402_ = v___y_4464_;
v___y_4403_ = v___y_4465_;
v___y_4404_ = v_timeout_4493_;
v___y_4405_ = v_options_4478_;
v___y_4406_ = v___y_4466_;
v___y_4407_ = v_lratPath_4492_;
v___y_4408_ = v___y_4467_;
v___y_4409_ = v___y_4468_;
v___y_4410_ = v___y_4469_;
v___y_4411_ = v_binaryProofs_4495_;
v___y_4412_ = v___y_4470_;
v___y_4413_ = v___y_4472_;
v___y_4414_ = v___y_4471_;
v___y_4415_ = v_solverMode_4496_;
v___y_4416_ = v___x_4500_;
v___y_4417_ = v___y_4473_;
v___y_4418_ = v_solver_4491_;
v___y_4419_ = v___y_4474_;
v___y_4420_ = v___y_4475_;
goto v___jp_4397_;
}
}
}
else
{
lean_object* v_a_4504_; lean_object* v___x_4506_; uint8_t v_isShared_4507_; uint8_t v_isSharedCheck_4511_; 
lean_dec_ref(v___y_4468_);
lean_dec_ref(v_satExpr_4186_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4504_ = lean_ctor_get(v___y_4476_, 0);
v_isSharedCheck_4511_ = !lean_is_exclusive(v___y_4476_);
if (v_isSharedCheck_4511_ == 0)
{
v___x_4506_ = v___y_4476_;
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
else
{
lean_inc(v_a_4504_);
lean_dec(v___y_4476_);
v___x_4506_ = lean_box(0);
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
v_resetjp_4505_:
{
lean_object* v___x_4509_; 
if (v_isShared_4507_ == 0)
{
v___x_4509_ = v___x_4506_;
goto v_reusejp_4508_;
}
else
{
lean_object* v_reuseFailAlloc_4510_; 
v_reuseFailAlloc_4510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4510_, 0, v_a_4504_);
v___x_4509_ = v_reuseFailAlloc_4510_;
goto v_reusejp_4508_;
}
v_reusejp_4508_:
{
return v___x_4509_;
}
}
}
}
v___jp_4512_:
{
lean_object* v___x_4532_; double v___x_4533_; double v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v___x_4539_; 
v___x_4532_ = lean_io_get_num_heartbeats();
v___x_4533_ = lean_float_of_nat(v___y_4528_);
v___x_4534_ = lean_float_of_nat(v___x_4532_);
v___x_4535_ = lean_box_float(v___x_4533_);
v___x_4536_ = lean_box_float(v___x_4534_);
v___x_4537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4537_, 0, v___x_4535_);
lean_ctor_set(v___x_4537_, 1, v___x_4536_);
v___x_4538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4538_, 0, v_a_4531_);
lean_ctor_set(v___x_4538_, 1, v___x_4537_);
lean_inc(v___y_4526_);
v___x_4539_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_4526_, v___x_4336_, v___x_4337_, v___y_4523_, v___y_4517_, v___y_4521_, v___f_4328_, v___x_4538_, v___y_4514_, v___y_4513_, v___y_4524_, v___y_4522_, v___y_4515_, v___y_4527_, v___y_4529_, v___y_4518_, v___y_4519_, v___y_4516_, v___y_4530_, v___y_4525_);
v___y_4462_ = v___y_4513_;
v___y_4463_ = v___y_4514_;
v___y_4464_ = v___y_4515_;
v___y_4465_ = v___y_4516_;
v___y_4466_ = v___y_4518_;
v___y_4467_ = v___y_4519_;
v___y_4468_ = v___y_4520_;
v___y_4469_ = v___y_4522_;
v___y_4470_ = v___y_4524_;
v___y_4471_ = v___y_4525_;
v___y_4472_ = v___y_4526_;
v___y_4473_ = v___y_4527_;
v___y_4474_ = v___y_4529_;
v___y_4475_ = v___y_4530_;
v___y_4476_ = v___x_4539_;
goto v___jp_4461_;
}
v___jp_4540_:
{
lean_object* v___x_4560_; double v___x_4561_; double v___x_4562_; double v___x_4563_; double v___x_4564_; double v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; 
v___x_4560_ = lean_io_mono_nanos_now();
v___x_4561_ = lean_float_of_nat(v___y_4558_);
v___x_4562_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_4563_ = lean_float_div(v___x_4561_, v___x_4562_);
v___x_4564_ = lean_float_of_nat(v___x_4560_);
v___x_4565_ = lean_float_div(v___x_4564_, v___x_4562_);
v___x_4566_ = lean_box_float(v___x_4563_);
v___x_4567_ = lean_box_float(v___x_4565_);
v___x_4568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4568_, 0, v___x_4566_);
lean_ctor_set(v___x_4568_, 1, v___x_4567_);
v___x_4569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4569_, 0, v_a_4559_);
lean_ctor_set(v___x_4569_, 1, v___x_4568_);
lean_inc(v___y_4554_);
v___x_4570_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__6(v___y_4554_, v___x_4336_, v___x_4337_, v___y_4551_, v___y_4545_, v___y_4549_, v___f_4328_, v___x_4569_, v___y_4542_, v___y_4541_, v___y_4552_, v___y_4550_, v___y_4543_, v___y_4555_, v___y_4556_, v___y_4546_, v___y_4547_, v___y_4544_, v___y_4557_, v___y_4553_);
v___y_4462_ = v___y_4541_;
v___y_4463_ = v___y_4542_;
v___y_4464_ = v___y_4543_;
v___y_4465_ = v___y_4544_;
v___y_4466_ = v___y_4546_;
v___y_4467_ = v___y_4547_;
v___y_4468_ = v___y_4548_;
v___y_4469_ = v___y_4550_;
v___y_4470_ = v___y_4552_;
v___y_4471_ = v___y_4553_;
v___y_4472_ = v___y_4554_;
v___y_4473_ = v___y_4555_;
v___y_4474_ = v___y_4556_;
v___y_4475_ = v___y_4557_;
v___y_4476_ = v___x_4570_;
goto v___jp_4461_;
}
v___jp_4571_:
{
lean_object* v___x_4590_; lean_object* v_a_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4645_; 
v___x_4590_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__4___redArg(v___y_4585_);
v_a_4591_ = lean_ctor_get(v___x_4590_, 0);
v_isSharedCheck_4645_ = !lean_is_exclusive(v___x_4590_);
if (v_isSharedCheck_4645_ == 0)
{
v___x_4593_ = v___x_4590_;
v_isShared_4594_ = v_isSharedCheck_4645_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_a_4591_);
lean_dec(v___x_4590_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4645_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v___x_4595_; uint8_t v___x_4596_; 
v___x_4595_ = l_Lean_trace_profiler_useHeartbeats;
v___x_4596_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v___y_4582_, v___x_4595_);
if (v___x_4596_ == 0)
{
lean_object* v___x_4597_; lean_object* v___x_4598_; 
v___x_4597_ = lean_io_mono_nanos_now();
v___x_4598_ = l_IO_lazyPure___redArg(v___y_4588_);
if (lean_obj_tag(v___x_4598_) == 0)
{
lean_object* v_a_4599_; lean_object* v___x_4601_; uint8_t v_isShared_4602_; uint8_t v_isSharedCheck_4606_; 
lean_del_object(v___x_4593_);
v_a_4599_ = lean_ctor_get(v___x_4598_, 0);
v_isSharedCheck_4606_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4606_ == 0)
{
v___x_4601_ = v___x_4598_;
v_isShared_4602_ = v_isSharedCheck_4606_;
goto v_resetjp_4600_;
}
else
{
lean_inc(v_a_4599_);
lean_dec(v___x_4598_);
v___x_4601_ = lean_box(0);
v_isShared_4602_ = v_isSharedCheck_4606_;
goto v_resetjp_4600_;
}
v_resetjp_4600_:
{
lean_object* v___x_4604_; 
if (v_isShared_4602_ == 0)
{
lean_ctor_set_tag(v___x_4601_, 1);
v___x_4604_ = v___x_4601_;
goto v_reusejp_4603_;
}
else
{
lean_object* v_reuseFailAlloc_4605_; 
v_reuseFailAlloc_4605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4605_, 0, v_a_4599_);
v___x_4604_ = v_reuseFailAlloc_4605_;
goto v_reusejp_4603_;
}
v_reusejp_4603_:
{
v___y_4541_ = v___y_4572_;
v___y_4542_ = v___y_4573_;
v___y_4543_ = v___y_4574_;
v___y_4544_ = v___y_4575_;
v___y_4545_ = v___y_4576_;
v___y_4546_ = v___y_4577_;
v___y_4547_ = v___y_4578_;
v___y_4548_ = v___y_4579_;
v___y_4549_ = v_a_4591_;
v___y_4550_ = v___y_4580_;
v___y_4551_ = v___y_4582_;
v___y_4552_ = v___y_4583_;
v___y_4553_ = v___y_4585_;
v___y_4554_ = v___y_4584_;
v___y_4555_ = v___y_4586_;
v___y_4556_ = v___y_4587_;
v___y_4557_ = v___y_4589_;
v___y_4558_ = v___x_4597_;
v_a_4559_ = v___x_4604_;
goto v___jp_4540_;
}
}
}
else
{
lean_object* v_a_4607_; lean_object* v___x_4609_; uint8_t v_isShared_4610_; uint8_t v_isSharedCheck_4620_; 
v_a_4607_ = lean_ctor_get(v___x_4598_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4609_ = v___x_4598_;
v_isShared_4610_ = v_isSharedCheck_4620_;
goto v_resetjp_4608_;
}
else
{
lean_inc(v_a_4607_);
lean_dec(v___x_4598_);
v___x_4609_ = lean_box(0);
v_isShared_4610_ = v_isSharedCheck_4620_;
goto v_resetjp_4608_;
}
v_resetjp_4608_:
{
lean_object* v___x_4611_; lean_object* v___x_4613_; 
v___x_4611_ = lean_io_error_to_string(v_a_4607_);
if (v_isShared_4610_ == 0)
{
lean_ctor_set_tag(v___x_4609_, 3);
lean_ctor_set(v___x_4609_, 0, v___x_4611_);
v___x_4613_ = v___x_4609_;
goto v_reusejp_4612_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v___x_4611_);
v___x_4613_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4612_;
}
v_reusejp_4612_:
{
lean_object* v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4617_; 
v___x_4614_ = l_Lean_MessageData_ofFormat(v___x_4613_);
lean_inc(v___y_4581_);
v___x_4615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4615_, 0, v___y_4581_);
lean_ctor_set(v___x_4615_, 1, v___x_4614_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set(v___x_4593_, 0, v___x_4615_);
v___x_4617_ = v___x_4593_;
goto v_reusejp_4616_;
}
else
{
lean_object* v_reuseFailAlloc_4618_; 
v_reuseFailAlloc_4618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4618_, 0, v___x_4615_);
v___x_4617_ = v_reuseFailAlloc_4618_;
goto v_reusejp_4616_;
}
v_reusejp_4616_:
{
v___y_4541_ = v___y_4572_;
v___y_4542_ = v___y_4573_;
v___y_4543_ = v___y_4574_;
v___y_4544_ = v___y_4575_;
v___y_4545_ = v___y_4576_;
v___y_4546_ = v___y_4577_;
v___y_4547_ = v___y_4578_;
v___y_4548_ = v___y_4579_;
v___y_4549_ = v_a_4591_;
v___y_4550_ = v___y_4580_;
v___y_4551_ = v___y_4582_;
v___y_4552_ = v___y_4583_;
v___y_4553_ = v___y_4585_;
v___y_4554_ = v___y_4584_;
v___y_4555_ = v___y_4586_;
v___y_4556_ = v___y_4587_;
v___y_4557_ = v___y_4589_;
v___y_4558_ = v___x_4597_;
v_a_4559_ = v___x_4617_;
goto v___jp_4540_;
}
}
}
}
}
else
{
lean_object* v___x_4621_; lean_object* v___x_4622_; 
v___x_4621_ = lean_io_get_num_heartbeats();
v___x_4622_ = l_IO_lazyPure___redArg(v___y_4588_);
if (lean_obj_tag(v___x_4622_) == 0)
{
lean_object* v_a_4623_; lean_object* v___x_4625_; uint8_t v_isShared_4626_; uint8_t v_isSharedCheck_4630_; 
lean_del_object(v___x_4593_);
v_a_4623_ = lean_ctor_get(v___x_4622_, 0);
v_isSharedCheck_4630_ = !lean_is_exclusive(v___x_4622_);
if (v_isSharedCheck_4630_ == 0)
{
v___x_4625_ = v___x_4622_;
v_isShared_4626_ = v_isSharedCheck_4630_;
goto v_resetjp_4624_;
}
else
{
lean_inc(v_a_4623_);
lean_dec(v___x_4622_);
v___x_4625_ = lean_box(0);
v_isShared_4626_ = v_isSharedCheck_4630_;
goto v_resetjp_4624_;
}
v_resetjp_4624_:
{
lean_object* v___x_4628_; 
if (v_isShared_4626_ == 0)
{
lean_ctor_set_tag(v___x_4625_, 1);
v___x_4628_ = v___x_4625_;
goto v_reusejp_4627_;
}
else
{
lean_object* v_reuseFailAlloc_4629_; 
v_reuseFailAlloc_4629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4629_, 0, v_a_4623_);
v___x_4628_ = v_reuseFailAlloc_4629_;
goto v_reusejp_4627_;
}
v_reusejp_4627_:
{
v___y_4513_ = v___y_4572_;
v___y_4514_ = v___y_4573_;
v___y_4515_ = v___y_4574_;
v___y_4516_ = v___y_4575_;
v___y_4517_ = v___y_4576_;
v___y_4518_ = v___y_4577_;
v___y_4519_ = v___y_4578_;
v___y_4520_ = v___y_4579_;
v___y_4521_ = v_a_4591_;
v___y_4522_ = v___y_4580_;
v___y_4523_ = v___y_4582_;
v___y_4524_ = v___y_4583_;
v___y_4525_ = v___y_4585_;
v___y_4526_ = v___y_4584_;
v___y_4527_ = v___y_4586_;
v___y_4528_ = v___x_4621_;
v___y_4529_ = v___y_4587_;
v___y_4530_ = v___y_4589_;
v_a_4531_ = v___x_4628_;
goto v___jp_4512_;
}
}
}
else
{
lean_object* v_a_4631_; lean_object* v___x_4633_; uint8_t v_isShared_4634_; uint8_t v_isSharedCheck_4644_; 
v_a_4631_ = lean_ctor_get(v___x_4622_, 0);
v_isSharedCheck_4644_ = !lean_is_exclusive(v___x_4622_);
if (v_isSharedCheck_4644_ == 0)
{
v___x_4633_ = v___x_4622_;
v_isShared_4634_ = v_isSharedCheck_4644_;
goto v_resetjp_4632_;
}
else
{
lean_inc(v_a_4631_);
lean_dec(v___x_4622_);
v___x_4633_ = lean_box(0);
v_isShared_4634_ = v_isSharedCheck_4644_;
goto v_resetjp_4632_;
}
v_resetjp_4632_:
{
lean_object* v___x_4635_; lean_object* v___x_4637_; 
v___x_4635_ = lean_io_error_to_string(v_a_4631_);
if (v_isShared_4634_ == 0)
{
lean_ctor_set_tag(v___x_4633_, 3);
lean_ctor_set(v___x_4633_, 0, v___x_4635_);
v___x_4637_ = v___x_4633_;
goto v_reusejp_4636_;
}
else
{
lean_object* v_reuseFailAlloc_4643_; 
v_reuseFailAlloc_4643_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4643_, 0, v___x_4635_);
v___x_4637_ = v_reuseFailAlloc_4643_;
goto v_reusejp_4636_;
}
v_reusejp_4636_:
{
lean_object* v___x_4638_; lean_object* v___x_4639_; lean_object* v___x_4641_; 
v___x_4638_ = l_Lean_MessageData_ofFormat(v___x_4637_);
lean_inc(v___y_4581_);
v___x_4639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4639_, 0, v___y_4581_);
lean_ctor_set(v___x_4639_, 1, v___x_4638_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set(v___x_4593_, 0, v___x_4639_);
v___x_4641_ = v___x_4593_;
goto v_reusejp_4640_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v___x_4639_);
v___x_4641_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4640_;
}
v_reusejp_4640_:
{
v___y_4513_ = v___y_4572_;
v___y_4514_ = v___y_4573_;
v___y_4515_ = v___y_4574_;
v___y_4516_ = v___y_4575_;
v___y_4517_ = v___y_4576_;
v___y_4518_ = v___y_4577_;
v___y_4519_ = v___y_4578_;
v___y_4520_ = v___y_4579_;
v___y_4521_ = v_a_4591_;
v___y_4522_ = v___y_4580_;
v___y_4523_ = v___y_4582_;
v___y_4524_ = v___y_4583_;
v___y_4525_ = v___y_4585_;
v___y_4526_ = v___y_4584_;
v___y_4527_ = v___y_4586_;
v___y_4528_ = v___x_4621_;
v___y_4529_ = v___y_4587_;
v___y_4530_ = v___y_4589_;
v_a_4531_ = v___x_4641_;
goto v___jp_4512_;
}
}
}
}
}
}
}
v___jp_4646_:
{
lean_object* v_options_4664_; lean_object* v_inheritedTraceOptions_4665_; uint8_t v_hasTrace_4666_; lean_object* v___x_4667_; 
v_options_4664_ = lean_ctor_get(v_toCold_4661_, 2);
v_inheritedTraceOptions_4665_ = lean_ctor_get(v_toCold_4661_, 11);
v_hasTrace_4666_ = lean_ctor_get_uint8(v_options_4664_, sizeof(void*)*1);
v___x_4667_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3));
if (v_hasTrace_4666_ == 0)
{
lean_object* v___x_4668_; 
lean_dec_ref(v___y_4649_);
lean_inc(v___y_4663_);
lean_inc_ref(v___y_4660_);
lean_inc(v___y_4659_);
lean_inc_ref(v___y_4658_);
lean_inc(v___y_4657_);
lean_inc_ref(v___y_4656_);
lean_inc(v___y_4655_);
lean_inc_ref(v___y_4654_);
lean_inc(v___y_4653_);
lean_inc(v___y_4652_);
lean_inc_ref(v___y_4651_);
v___x_4668_ = lean_apply_12(v___y_4648_, v___y_4651_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_, v___y_4656_, v___y_4657_, v___y_4658_, v___y_4659_, v___y_4660_, v___y_4663_, lean_box(0));
v___y_4462_ = v___y_4651_;
v___y_4463_ = v___y_4650_;
v___y_4464_ = v___y_4654_;
v___y_4465_ = v___y_4659_;
v___y_4466_ = v___y_4657_;
v___y_4467_ = v___y_4658_;
v___y_4468_ = v___y_4647_;
v___y_4469_ = v___y_4653_;
v___y_4470_ = v___y_4652_;
v___y_4471_ = v___y_4663_;
v___y_4472_ = v___x_4667_;
v___y_4473_ = v___y_4655_;
v___y_4474_ = v___y_4656_;
v___y_4475_ = v___y_4660_;
v___y_4476_ = v___x_4668_;
goto v___jp_4461_;
}
else
{
lean_object* v___x_4669_; uint8_t v___x_4670_; 
v___x_4669_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24);
v___x_4670_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4665_, v_options_4664_, v___x_4669_);
if (v___x_4670_ == 0)
{
lean_object* v___x_4671_; uint8_t v___x_4672_; 
v___x_4671_ = l_Lean_trace_profiler;
v___x_4672_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_4664_, v___x_4671_);
if (v___x_4672_ == 0)
{
lean_object* v___x_4673_; 
lean_dec_ref(v___y_4649_);
lean_inc(v___y_4663_);
lean_inc_ref(v___y_4660_);
lean_inc(v___y_4659_);
lean_inc_ref(v___y_4658_);
lean_inc(v___y_4657_);
lean_inc_ref(v___y_4656_);
lean_inc(v___y_4655_);
lean_inc_ref(v___y_4654_);
lean_inc(v___y_4653_);
lean_inc(v___y_4652_);
lean_inc_ref(v___y_4651_);
v___x_4673_ = lean_apply_12(v___y_4648_, v___y_4651_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_, v___y_4656_, v___y_4657_, v___y_4658_, v___y_4659_, v___y_4660_, v___y_4663_, lean_box(0));
v___y_4462_ = v___y_4651_;
v___y_4463_ = v___y_4650_;
v___y_4464_ = v___y_4654_;
v___y_4465_ = v___y_4659_;
v___y_4466_ = v___y_4657_;
v___y_4467_ = v___y_4658_;
v___y_4468_ = v___y_4647_;
v___y_4469_ = v___y_4653_;
v___y_4470_ = v___y_4652_;
v___y_4471_ = v___y_4663_;
v___y_4472_ = v___x_4667_;
v___y_4473_ = v___y_4655_;
v___y_4474_ = v___y_4656_;
v___y_4475_ = v___y_4660_;
v___y_4476_ = v___x_4673_;
goto v___jp_4461_;
}
else
{
lean_dec_ref(v___y_4648_);
v___y_4572_ = v___y_4651_;
v___y_4573_ = v___y_4650_;
v___y_4574_ = v___y_4654_;
v___y_4575_ = v___y_4659_;
v___y_4576_ = v___x_4670_;
v___y_4577_ = v___y_4657_;
v___y_4578_ = v___y_4658_;
v___y_4579_ = v___y_4647_;
v___y_4580_ = v___y_4653_;
v___y_4581_ = v_ref_4662_;
v___y_4582_ = v_options_4664_;
v___y_4583_ = v___y_4652_;
v___y_4584_ = v___x_4667_;
v___y_4585_ = v___y_4663_;
v___y_4586_ = v___y_4655_;
v___y_4587_ = v___y_4656_;
v___y_4588_ = v___y_4649_;
v___y_4589_ = v___y_4660_;
goto v___jp_4571_;
}
}
else
{
lean_dec_ref(v___y_4648_);
v___y_4572_ = v___y_4651_;
v___y_4573_ = v___y_4650_;
v___y_4574_ = v___y_4654_;
v___y_4575_ = v___y_4659_;
v___y_4576_ = v___x_4670_;
v___y_4577_ = v___y_4657_;
v___y_4578_ = v___y_4658_;
v___y_4579_ = v___y_4647_;
v___y_4580_ = v___y_4653_;
v___y_4581_ = v_ref_4662_;
v___y_4582_ = v_options_4664_;
v___y_4583_ = v___y_4652_;
v___y_4584_ = v___x_4667_;
v___y_4585_ = v___y_4663_;
v___y_4586_ = v___y_4655_;
v___y_4587_ = v___y_4656_;
v___y_4588_ = v___y_4649_;
v___y_4589_ = v___y_4660_;
goto v___jp_4571_;
}
}
}
v___jp_4674_:
{
lean_object* v_config_4691_; uint8_t v_graphviz_4692_; 
v_config_4691_ = lean_ctor_get(v_ctx_4170_, 5);
v_graphviz_4692_ = lean_ctor_get_uint8(v_config_4691_, sizeof(void*)*3 + 8);
if (v_graphviz_4692_ == 0)
{
lean_object* v_toCold_4693_; lean_object* v_ref_4694_; 
lean_inc_ref(v_satExpr_4186_);
lean_dec_ref(v___y_4677_);
v_toCold_4693_ = lean_ctor_get(v___y_4689_, 0);
v_ref_4694_ = lean_ctor_get(v___y_4689_, 2);
v___y_4647_ = v___y_4675_;
v___y_4648_ = v___y_4676_;
v___y_4649_ = v___y_4678_;
v___y_4650_ = v___y_4679_;
v___y_4651_ = v___y_4680_;
v___y_4652_ = v___y_4681_;
v___y_4653_ = v___y_4682_;
v___y_4654_ = v___y_4683_;
v___y_4655_ = v___y_4684_;
v___y_4656_ = v___y_4685_;
v___y_4657_ = v___y_4686_;
v___y_4658_ = v___y_4687_;
v___y_4659_ = v___y_4688_;
v___y_4660_ = v___y_4689_;
v_toCold_4661_ = v_toCold_4693_;
v_ref_4662_ = v_ref_4694_;
v___y_4663_ = v___y_4690_;
goto v___jp_4646_;
}
else
{
lean_object* v_toCold_4695_; lean_object* v_ref_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; 
v_toCold_4695_ = lean_ctor_get(v___y_4689_, 0);
v_ref_4696_ = lean_ctor_get(v___y_4689_, 2);
v___x_4697_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__10___closed__7);
v___x_4698_ = l_Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7(v___y_4677_);
v___x_4699_ = l_IO_FS_writeFile(v___x_4697_, v___x_4698_);
lean_dec_ref(v___x_4698_);
if (lean_obj_tag(v___x_4699_) == 0)
{
lean_inc_ref(v_satExpr_4186_);
lean_dec_ref_known(v___x_4699_, 1);
v___y_4647_ = v___y_4675_;
v___y_4648_ = v___y_4676_;
v___y_4649_ = v___y_4678_;
v___y_4650_ = v___y_4679_;
v___y_4651_ = v___y_4680_;
v___y_4652_ = v___y_4681_;
v___y_4653_ = v___y_4682_;
v___y_4654_ = v___y_4683_;
v___y_4655_ = v___y_4684_;
v___y_4656_ = v___y_4685_;
v___y_4657_ = v___y_4686_;
v___y_4658_ = v___y_4687_;
v___y_4659_ = v___y_4688_;
v___y_4660_ = v___y_4689_;
v_toCold_4661_ = v_toCold_4695_;
v_ref_4662_ = v_ref_4696_;
v___y_4663_ = v___y_4690_;
goto v___jp_4646_;
}
else
{
lean_object* v___x_4701_; uint8_t v_isShared_4702_; uint8_t v_isSharedCheck_4717_; 
lean_dec_ref(v___y_4678_);
lean_dec_ref(v___y_4676_);
lean_dec_ref(v___y_4675_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_isSharedCheck_4717_ = !lean_is_exclusive(v_reflectionResult_4172_);
if (v_isSharedCheck_4717_ == 0)
{
lean_object* v_unused_4718_; lean_object* v_unused_4719_; 
v_unused_4718_ = lean_ctor_get(v_reflectionResult_4172_, 1);
lean_dec(v_unused_4718_);
v_unused_4719_ = lean_ctor_get(v_reflectionResult_4172_, 0);
lean_dec(v_unused_4719_);
v___x_4701_ = v_reflectionResult_4172_;
v_isShared_4702_ = v_isSharedCheck_4717_;
goto v_resetjp_4700_;
}
else
{
lean_dec(v_reflectionResult_4172_);
v___x_4701_ = lean_box(0);
v_isShared_4702_ = v_isSharedCheck_4717_;
goto v_resetjp_4700_;
}
v_resetjp_4700_:
{
lean_object* v_a_4703_; lean_object* v___x_4705_; uint8_t v_isShared_4706_; uint8_t v_isSharedCheck_4716_; 
v_a_4703_ = lean_ctor_get(v___x_4699_, 0);
v_isSharedCheck_4716_ = !lean_is_exclusive(v___x_4699_);
if (v_isSharedCheck_4716_ == 0)
{
v___x_4705_ = v___x_4699_;
v_isShared_4706_ = v_isSharedCheck_4716_;
goto v_resetjp_4704_;
}
else
{
lean_inc(v_a_4703_);
lean_dec(v___x_4699_);
v___x_4705_ = lean_box(0);
v_isShared_4706_ = v_isSharedCheck_4716_;
goto v_resetjp_4704_;
}
v_resetjp_4704_:
{
lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; lean_object* v___x_4711_; 
v___x_4707_ = lean_io_error_to_string(v_a_4703_);
v___x_4708_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4708_, 0, v___x_4707_);
v___x_4709_ = l_Lean_MessageData_ofFormat(v___x_4708_);
lean_inc(v_ref_4696_);
if (v_isShared_4702_ == 0)
{
lean_ctor_set(v___x_4701_, 1, v___x_4709_);
lean_ctor_set(v___x_4701_, 0, v_ref_4696_);
v___x_4711_ = v___x_4701_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4715_; 
v_reuseFailAlloc_4715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4715_, 0, v_ref_4696_);
lean_ctor_set(v_reuseFailAlloc_4715_, 1, v___x_4709_);
v___x_4711_ = v_reuseFailAlloc_4715_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
lean_object* v___x_4713_; 
if (v_isShared_4706_ == 0)
{
lean_ctor_set(v___x_4705_, 0, v___x_4711_);
v___x_4713_ = v___x_4705_;
goto v_reusejp_4712_;
}
else
{
lean_object* v_reuseFailAlloc_4714_; 
v_reuseFailAlloc_4714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4714_, 0, v___x_4711_);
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
v___jp_4720_:
{
lean_object* v_aig_4734_; lean_object* v_toCold_4735_; lean_object* v_options_4736_; lean_object* v_ref_4737_; lean_object* v_decls_4738_; lean_object* v_inheritedTraceOptions_4739_; uint8_t v_hasTrace_4740_; lean_object* v___f_4741_; lean_object* v___f_4742_; 
v_aig_4734_ = lean_ctor_get(v_entry_4721_, 0);
lean_inc_ref_n(v_aig_4734_, 2);
v_toCold_4735_ = lean_ctor_get(v___y_4732_, 0);
v_options_4736_ = lean_ctor_get(v_toCold_4735_, 2);
v_ref_4737_ = lean_ctor_get(v_entry_4721_, 1);
v_decls_4738_ = lean_ctor_get(v_aig_4734_, 0);
v_inheritedTraceOptions_4739_ = lean_ctor_get(v_toCold_4735_, 11);
v_hasTrace_4740_ = lean_ctor_get_uint8(v_options_4736_, sizeof(void*)*1);
lean_inc_ref(v_ref_4737_);
lean_inc_ref(v_entry_4721_);
v___f_4741_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__6___boxed), 5, 4);
lean_closure_set(v___f_4741_, 0, v_aig_4734_);
lean_closure_set(v___f_4741_, 1, v___x_4330_);
lean_closure_set(v___f_4741_, 2, v_entry_4721_);
lean_closure_set(v___f_4741_, 3, v_ref_4737_);
lean_inc_ref(v___f_4741_);
v___f_4742_ = lean_alloc_closure((void*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__7___boxed), 13, 1);
lean_closure_set(v___f_4742_, 0, v___f_4741_);
if (v_hasTrace_4740_ == 0)
{
v___y_4675_ = v_aig_4734_;
v___y_4676_ = v___f_4742_;
v___y_4677_ = v_entry_4721_;
v___y_4678_ = v___f_4741_;
v___y_4679_ = v___y_4722_;
v___y_4680_ = v___y_4723_;
v___y_4681_ = v___y_4724_;
v___y_4682_ = v___y_4725_;
v___y_4683_ = v___y_4726_;
v___y_4684_ = v___y_4727_;
v___y_4685_ = v___y_4728_;
v___y_4686_ = v___y_4729_;
v___y_4687_ = v___y_4730_;
v___y_4688_ = v___y_4731_;
v___y_4689_ = v___y_4732_;
v___y_4690_ = v___y_4733_;
goto v___jp_4674_;
}
else
{
lean_object* v___x_4743_; uint8_t v___x_4744_; 
v___x_4743_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__6);
v___x_4744_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4739_, v_options_4736_, v___x_4743_);
if (v___x_4744_ == 0)
{
v___y_4675_ = v_aig_4734_;
v___y_4676_ = v___f_4742_;
v___y_4677_ = v_entry_4721_;
v___y_4678_ = v___f_4741_;
v___y_4679_ = v___y_4722_;
v___y_4680_ = v___y_4723_;
v___y_4681_ = v___y_4724_;
v___y_4682_ = v___y_4725_;
v___y_4683_ = v___y_4726_;
v___y_4684_ = v___y_4727_;
v___y_4685_ = v___y_4728_;
v___y_4686_ = v___y_4729_;
v___y_4687_ = v___y_4730_;
v___y_4688_ = v___y_4731_;
v___y_4689_ = v___y_4732_;
v___y_4690_ = v___y_4733_;
goto v___jp_4674_;
}
else
{
lean_object* v_aigSize_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; 
v_aigSize_4745_ = lean_array_get_size(v_decls_4738_);
v___x_4746_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__7));
v___x_4747_ = l_Nat_reprFast(v_aigSize_4745_);
v___x_4748_ = lean_string_append(v___x_4746_, v___x_4747_);
lean_dec_ref(v___x_4747_);
v___x_4749_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratBitblaster___closed__8));
v___x_4750_ = lean_string_append(v___x_4748_, v___x_4749_);
v___x_4751_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4751_, 0, v___x_4750_);
v___x_4752_ = l_Lean_MessageData_ofFormat(v___x_4751_);
v___x_4753_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v_cls_4333_, v___x_4752_, v___y_4730_, v___y_4731_, v___y_4732_, v___y_4733_);
if (lean_obj_tag(v___x_4753_) == 0)
{
lean_dec_ref_known(v___x_4753_, 1);
v___y_4675_ = v_aig_4734_;
v___y_4676_ = v___f_4742_;
v___y_4677_ = v_entry_4721_;
v___y_4678_ = v___f_4741_;
v___y_4679_ = v___y_4722_;
v___y_4680_ = v___y_4723_;
v___y_4681_ = v___y_4724_;
v___y_4682_ = v___y_4725_;
v___y_4683_ = v___y_4726_;
v___y_4684_ = v___y_4727_;
v___y_4685_ = v___y_4728_;
v___y_4686_ = v___y_4729_;
v___y_4687_ = v___y_4730_;
v___y_4688_ = v___y_4731_;
v___y_4689_ = v___y_4732_;
v___y_4690_ = v___y_4733_;
goto v___jp_4674_;
}
else
{
lean_object* v_a_4754_; lean_object* v___x_4756_; uint8_t v_isShared_4757_; uint8_t v_isSharedCheck_4761_; 
lean_dec_ref(v___f_4742_);
lean_dec_ref(v___f_4741_);
lean_dec_ref(v_aig_4734_);
lean_dec_ref(v_entry_4721_);
lean_dec_ref(v_reflectionResult_4172_);
lean_dec(v_goal_4171_);
lean_dec_ref(v_ctx_4170_);
v_a_4754_ = lean_ctor_get(v___x_4753_, 0);
v_isSharedCheck_4761_ = !lean_is_exclusive(v___x_4753_);
if (v_isSharedCheck_4761_ == 0)
{
v___x_4756_ = v___x_4753_;
v_isShared_4757_ = v_isSharedCheck_4761_;
goto v_resetjp_4755_;
}
else
{
lean_inc(v_a_4754_);
lean_dec(v___x_4753_);
v___x_4756_ = lean_box(0);
v_isShared_4757_ = v_isSharedCheck_4761_;
goto v_resetjp_4755_;
}
v_resetjp_4755_:
{
lean_object* v___x_4759_; 
if (v_isShared_4757_ == 0)
{
v___x_4759_ = v___x_4756_;
goto v_reusejp_4758_;
}
else
{
lean_object* v_reuseFailAlloc_4760_; 
v_reuseFailAlloc_4760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4760_, 0, v_a_4754_);
v___x_4759_ = v_reuseFailAlloc_4760_;
goto v_reusejp_4758_;
}
v_reusejp_4758_:
{
return v___x_4759_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratBitblaster___boxed(lean_object* v_ctx_5032_, lean_object* v_goal_5033_, lean_object* v_reflectionResult_5034_, lean_object* v_a_5035_, lean_object* v_a_5036_, lean_object* v_a_5037_, lean_object* v_a_5038_, lean_object* v_a_5039_, lean_object* v_a_5040_, lean_object* v_a_5041_, lean_object* v_a_5042_, lean_object* v_a_5043_, lean_object* v_a_5044_, lean_object* v_a_5045_, lean_object* v_a_5046_, lean_object* v_a_5047_){
_start:
{
lean_object* v_res_5048_; 
v_res_5048_ = l_Lean_Meta_Tactic_BVDecide_lratBitblaster(v_ctx_5032_, v_goal_5033_, v_reflectionResult_5034_, v_a_5035_, v_a_5036_, v_a_5037_, v_a_5038_, v_a_5039_, v_a_5040_, v_a_5041_, v_a_5042_, v_a_5043_, v_a_5044_, v_a_5045_, v_a_5046_);
lean_dec(v_a_5046_);
lean_dec_ref(v_a_5045_);
lean_dec(v_a_5044_);
lean_dec_ref(v_a_5043_);
lean_dec(v_a_5042_);
lean_dec_ref(v_a_5041_);
lean_dec(v_a_5040_);
lean_dec_ref(v_a_5039_);
lean_dec(v_a_5038_);
lean_dec(v_a_5037_);
lean_dec_ref(v_a_5036_);
lean_dec(v_a_5035_);
return v_res_5048_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2(lean_object* v_cls_5049_, lean_object* v_msg_5050_, lean_object* v___y_5051_, lean_object* v___y_5052_, lean_object* v___y_5053_, lean_object* v___y_5054_, lean_object* v___y_5055_, lean_object* v___y_5056_, lean_object* v___y_5057_, lean_object* v___y_5058_, lean_object* v___y_5059_, lean_object* v___y_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_){
_start:
{
lean_object* v___x_5064_; 
v___x_5064_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___redArg(v_cls_5049_, v_msg_5050_, v___y_5059_, v___y_5060_, v___y_5061_, v___y_5062_);
return v___x_5064_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2___boxed(lean_object* v_cls_5065_, lean_object* v_msg_5066_, lean_object* v___y_5067_, lean_object* v___y_5068_, lean_object* v___y_5069_, lean_object* v___y_5070_, lean_object* v___y_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_, lean_object* v___y_5076_, lean_object* v___y_5077_, lean_object* v___y_5078_, lean_object* v___y_5079_){
_start:
{
lean_object* v_res_5080_; 
v_res_5080_ = l_Lean_addTrace___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__2(v_cls_5065_, v_msg_5066_, v___y_5067_, v___y_5068_, v___y_5069_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, v___y_5074_, v___y_5075_, v___y_5076_, v___y_5077_, v___y_5078_);
lean_dec(v___y_5078_);
lean_dec_ref(v___y_5077_);
lean_dec(v___y_5076_);
lean_dec_ref(v___y_5075_);
lean_dec(v___y_5074_);
lean_dec_ref(v___y_5073_);
lean_dec(v___y_5072_);
lean_dec_ref(v___y_5071_);
lean_dec(v___y_5070_);
lean_dec(v___y_5069_);
lean_dec_ref(v___y_5068_);
lean_dec(v___y_5067_);
return v_res_5080_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3(lean_object* v_mvarId_5081_, lean_object* v_val_5082_, lean_object* v___y_5083_, lean_object* v___y_5084_, lean_object* v___y_5085_, lean_object* v___y_5086_, lean_object* v___y_5087_, lean_object* v___y_5088_, lean_object* v___y_5089_, lean_object* v___y_5090_, lean_object* v___y_5091_, lean_object* v___y_5092_, lean_object* v___y_5093_, lean_object* v___y_5094_){
_start:
{
lean_object* v___x_5096_; 
v___x_5096_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___redArg(v_mvarId_5081_, v_val_5082_, v___y_5092_);
return v___x_5096_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3___boxed(lean_object* v_mvarId_5097_, lean_object* v_val_5098_, lean_object* v___y_5099_, lean_object* v___y_5100_, lean_object* v___y_5101_, lean_object* v___y_5102_, lean_object* v___y_5103_, lean_object* v___y_5104_, lean_object* v___y_5105_, lean_object* v___y_5106_, lean_object* v___y_5107_, lean_object* v___y_5108_, lean_object* v___y_5109_, lean_object* v___y_5110_, lean_object* v___y_5111_){
_start:
{
lean_object* v_res_5112_; 
v_res_5112_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3(v_mvarId_5097_, v_val_5098_, v___y_5099_, v___y_5100_, v___y_5101_, v___y_5102_, v___y_5103_, v___y_5104_, v___y_5105_, v___y_5106_, v___y_5107_, v___y_5108_, v___y_5109_, v___y_5110_);
lean_dec(v___y_5110_);
lean_dec_ref(v___y_5109_);
lean_dec(v___y_5108_);
lean_dec_ref(v___y_5107_);
lean_dec(v___y_5106_);
lean_dec_ref(v___y_5105_);
lean_dec(v___y_5104_);
lean_dec_ref(v___y_5103_);
lean_dec(v___y_5102_);
lean_dec(v___y_5101_);
lean_dec_ref(v___y_5100_);
lean_dec(v___y_5099_);
return v_res_5112_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9(lean_object* v_00_u03b1_5113_, lean_object* v_x_5114_, lean_object* v___y_5115_, lean_object* v___y_5116_, lean_object* v___y_5117_, lean_object* v___y_5118_, lean_object* v___y_5119_, lean_object* v___y_5120_, lean_object* v___y_5121_, lean_object* v___y_5122_, lean_object* v___y_5123_, lean_object* v___y_5124_, lean_object* v___y_5125_, lean_object* v___y_5126_){
_start:
{
lean_object* v___x_5128_; 
v___x_5128_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___redArg(v_x_5114_);
return v___x_5128_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9___boxed(lean_object* v_00_u03b1_5129_, lean_object* v_x_5130_, lean_object* v___y_5131_, lean_object* v___y_5132_, lean_object* v___y_5133_, lean_object* v___y_5134_, lean_object* v___y_5135_, lean_object* v___y_5136_, lean_object* v___y_5137_, lean_object* v___y_5138_, lean_object* v___y_5139_, lean_object* v___y_5140_, lean_object* v___y_5141_, lean_object* v___y_5142_, lean_object* v___y_5143_){
_start:
{
lean_object* v_res_5144_; 
v_res_5144_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__9(v_00_u03b1_5129_, v_x_5130_, v___y_5131_, v___y_5132_, v___y_5133_, v___y_5134_, v___y_5135_, v___y_5136_, v___y_5137_, v___y_5138_, v___y_5139_, v___y_5140_, v___y_5141_, v___y_5142_);
lean_dec(v___y_5142_);
lean_dec_ref(v___y_5141_);
lean_dec(v___y_5140_);
lean_dec_ref(v___y_5139_);
lean_dec(v___y_5138_);
lean_dec_ref(v___y_5137_);
lean_dec(v___y_5136_);
lean_dec_ref(v___y_5135_);
lean_dec(v___y_5134_);
lean_dec(v___y_5133_);
lean_dec_ref(v___y_5132_);
lean_dec(v___y_5131_);
return v_res_5144_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5(lean_object* v_00_u03b2_5145_, lean_object* v_x_5146_, lean_object* v_x_5147_, lean_object* v_x_5148_){
_start:
{
lean_object* v___x_5149_; 
v___x_5149_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5___redArg(v_x_5146_, v_x_5147_, v_x_5148_);
return v___x_5149_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8(lean_object* v_oldTraces_5150_, lean_object* v_data_5151_, lean_object* v_ref_5152_, lean_object* v_msg_5153_, lean_object* v___y_5154_, lean_object* v___y_5155_, lean_object* v___y_5156_, lean_object* v___y_5157_, lean_object* v___y_5158_, lean_object* v___y_5159_, lean_object* v___y_5160_, lean_object* v___y_5161_, lean_object* v___y_5162_, lean_object* v___y_5163_, lean_object* v___y_5164_, lean_object* v___y_5165_){
_start:
{
lean_object* v___x_5167_; 
v___x_5167_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___redArg(v_oldTraces_5150_, v_data_5151_, v_ref_5152_, v_msg_5153_, v___y_5162_, v___y_5163_, v___y_5164_, v___y_5165_);
return v___x_5167_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8___boxed(lean_object** _args){
lean_object* v_oldTraces_5168_ = _args[0];
lean_object* v_data_5169_ = _args[1];
lean_object* v_ref_5170_ = _args[2];
lean_object* v_msg_5171_ = _args[3];
lean_object* v___y_5172_ = _args[4];
lean_object* v___y_5173_ = _args[5];
lean_object* v___y_5174_ = _args[6];
lean_object* v___y_5175_ = _args[7];
lean_object* v___y_5176_ = _args[8];
lean_object* v___y_5177_ = _args[9];
lean_object* v___y_5178_ = _args[10];
lean_object* v___y_5179_ = _args[11];
lean_object* v___y_5180_ = _args[12];
lean_object* v___y_5181_ = _args[13];
lean_object* v___y_5182_ = _args[14];
lean_object* v___y_5183_ = _args[15];
lean_object* v___y_5184_ = _args[16];
_start:
{
lean_object* v_res_5185_; 
v_res_5185_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__5_spec__8(v_oldTraces_5168_, v_data_5169_, v_ref_5170_, v_msg_5171_, v___y_5172_, v___y_5173_, v___y_5174_, v___y_5175_, v___y_5176_, v___y_5177_, v___y_5178_, v___y_5179_, v___y_5180_, v___y_5181_, v___y_5182_, v___y_5183_);
lean_dec(v___y_5183_);
lean_dec_ref(v___y_5182_);
lean_dec(v___y_5181_);
lean_dec_ref(v___y_5180_);
lean_dec(v___y_5179_);
lean_dec_ref(v___y_5178_);
lean_dec(v___y_5177_);
lean_dec_ref(v___y_5176_);
lean_dec(v___y_5175_);
lean_dec(v___y_5174_);
lean_dec_ref(v___y_5173_);
lean_dec(v___y_5172_);
return v_res_5185_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15(lean_object* v_acc_5186_, lean_object* v_decls_5187_, lean_object* v_hinv_5188_, lean_object* v_idx_5189_, lean_object* v_hidx_5190_, lean_object* v_a_5191_){
_start:
{
lean_object* v___x_5192_; 
v___x_5192_ = l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___redArg(v_acc_5186_, v_decls_5187_, v_idx_5189_, v_a_5191_);
return v___x_5192_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15___boxed(lean_object* v_acc_5193_, lean_object* v_decls_5194_, lean_object* v_hinv_5195_, lean_object* v_idx_5196_, lean_object* v_hidx_5197_, lean_object* v_a_5198_){
_start:
{
lean_object* v_res_5199_; 
v_res_5199_ = l_Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15(v_acc_5193_, v_decls_5194_, v_hinv_5195_, v_idx_5196_, v_hidx_5197_, v_a_5198_);
lean_dec_ref(v_decls_5194_);
return v_res_5199_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7(lean_object* v_00_u03b2_5200_, lean_object* v_x_5201_, size_t v_x_5202_, size_t v_x_5203_, lean_object* v_x_5204_, lean_object* v_x_5205_){
_start:
{
lean_object* v___x_5206_; 
v___x_5206_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___redArg(v_x_5201_, v_x_5202_, v_x_5203_, v_x_5204_, v_x_5205_);
return v___x_5206_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7___boxed(lean_object* v_00_u03b2_5207_, lean_object* v_x_5208_, lean_object* v_x_5209_, lean_object* v_x_5210_, lean_object* v_x_5211_, lean_object* v_x_5212_){
_start:
{
size_t v_x_659141__boxed_5213_; size_t v_x_659142__boxed_5214_; lean_object* v_res_5215_; 
v_x_659141__boxed_5213_ = lean_unbox_usize(v_x_5209_);
lean_dec(v_x_5209_);
v_x_659142__boxed_5214_ = lean_unbox_usize(v_x_5210_);
lean_dec(v_x_5210_);
v_res_5215_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7(v_00_u03b2_5207_, v_x_5208_, v_x_659141__boxed_5213_, v_x_659142__boxed_5214_, v_x_5211_, v_x_5212_);
return v_res_5215_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17(lean_object* v___x_5216_, lean_object* v_00_u03b2_5217_, lean_object* v_m_5218_, lean_object* v_a_5219_){
_start:
{
uint8_t v___x_5220_; 
v___x_5220_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___redArg(v___x_5216_, v_m_5218_, v_a_5219_);
return v___x_5220_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17___boxed(lean_object* v___x_5221_, lean_object* v_00_u03b2_5222_, lean_object* v_m_5223_, lean_object* v_a_5224_){
_start:
{
uint8_t v_res_5225_; lean_object* v_r_5226_; 
v_res_5225_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17(v___x_5221_, v_00_u03b2_5222_, v_m_5223_, v_a_5224_);
lean_dec(v_a_5224_);
lean_dec_ref(v_m_5223_);
lean_dec(v___x_5221_);
v_r_5226_ = lean_box(v_res_5225_);
return v_r_5226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18(lean_object* v___x_5227_, lean_object* v_00_u03b2_5228_, lean_object* v_m_5229_, lean_object* v_a_5230_, lean_object* v_b_5231_){
_start:
{
lean_object* v___x_5232_; 
v___x_5232_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___redArg(v___x_5227_, v_m_5229_, v_a_5230_, v_b_5231_);
return v___x_5232_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18___boxed(lean_object* v___x_5233_, lean_object* v_00_u03b2_5234_, lean_object* v_m_5235_, lean_object* v_a_5236_, lean_object* v_b_5237_){
_start:
{
lean_object* v_res_5238_; 
v_res_5238_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18(v___x_5233_, v_00_u03b2_5234_, v_m_5235_, v_a_5236_, v_b_5237_);
lean_dec(v___x_5233_);
return v_res_5238_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19(lean_object* v_00_u03b2_5239_, lean_object* v_n_5240_, lean_object* v_k_5241_, lean_object* v_v_5242_){
_start:
{
lean_object* v___x_5243_; 
v___x_5243_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19___redArg(v_n_5240_, v_k_5241_, v_v_5242_);
return v___x_5243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20(lean_object* v_00_u03b2_5244_, size_t v_depth_5245_, lean_object* v_keys_5246_, lean_object* v_vals_5247_, lean_object* v_heq_5248_, lean_object* v_i_5249_, lean_object* v_entries_5250_){
_start:
{
lean_object* v___x_5251_; 
v___x_5251_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___redArg(v_depth_5245_, v_keys_5246_, v_vals_5247_, v_i_5249_, v_entries_5250_);
return v___x_5251_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20___boxed(lean_object* v_00_u03b2_5252_, lean_object* v_depth_5253_, lean_object* v_keys_5254_, lean_object* v_vals_5255_, lean_object* v_heq_5256_, lean_object* v_i_5257_, lean_object* v_entries_5258_){
_start:
{
size_t v_depth_boxed_5259_; lean_object* v_res_5260_; 
v_depth_boxed_5259_ = lean_unbox_usize(v_depth_5253_);
lean_dec(v_depth_5253_);
v_res_5260_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__20(v_00_u03b2_5252_, v_depth_boxed_5259_, v_keys_5254_, v_vals_5255_, v_heq_5256_, v_i_5257_, v_entries_5258_);
lean_dec_ref(v_vals_5255_);
lean_dec_ref(v_keys_5254_);
return v_res_5260_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24(lean_object* v___x_5261_, lean_object* v_00_u03b2_5262_, lean_object* v_a_5263_, lean_object* v_x_5264_){
_start:
{
uint8_t v___x_5265_; 
v___x_5265_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___redArg(v_a_5263_, v_x_5264_);
return v___x_5265_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24___boxed(lean_object* v___x_5266_, lean_object* v_00_u03b2_5267_, lean_object* v_a_5268_, lean_object* v_x_5269_){
_start:
{
uint8_t v_res_5270_; lean_object* v_r_5271_; 
v_res_5270_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__17_spec__24(v___x_5266_, v_00_u03b2_5267_, v_a_5268_, v_x_5269_);
lean_dec(v_x_5269_);
lean_dec(v_a_5268_);
lean_dec(v___x_5266_);
v_r_5271_ = lean_box(v_res_5270_);
return v_r_5271_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26(lean_object* v___x_5272_, lean_object* v_00_u03b2_5273_, lean_object* v_data_5274_){
_start:
{
lean_object* v___x_5275_; 
v___x_5275_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___redArg(v___x_5272_, v_data_5274_);
return v___x_5275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26___boxed(lean_object* v___x_5276_, lean_object* v_00_u03b2_5277_, lean_object* v_data_5278_){
_start:
{
lean_object* v_res_5279_; 
v_res_5279_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26(v___x_5276_, v_00_u03b2_5277_, v_data_5278_);
lean_dec(v___x_5276_);
return v_res_5279_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24(lean_object* v_00_u03b2_5280_, lean_object* v_x_5281_, lean_object* v_x_5282_, lean_object* v_x_5283_, lean_object* v_x_5284_){
_start:
{
lean_object* v___x_5285_; 
v___x_5285_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5_spec__7_spec__19_spec__24___redArg(v_x_5281_, v_x_5282_, v_x_5283_, v_x_5284_);
return v___x_5285_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30(lean_object* v___x_5286_, lean_object* v_00_u03b2_5287_, lean_object* v_i_5288_, lean_object* v_source_5289_, lean_object* v_target_5290_){
_start:
{
lean_object* v___x_5291_; 
v___x_5291_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___redArg(v_i_5288_, v_source_5289_, v_target_5290_);
return v___x_5291_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30___boxed(lean_object* v___x_5292_, lean_object* v_00_u03b2_5293_, lean_object* v_i_5294_, lean_object* v_source_5295_, lean_object* v_target_5296_){
_start:
{
lean_object* v_res_5297_; 
v_res_5297_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30(v___x_5292_, v_00_u03b2_5293_, v_i_5294_, v_source_5295_, v_target_5296_);
lean_dec(v___x_5292_);
return v_res_5297_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31(lean_object* v_00_u03b2_5298_, lean_object* v_x_5299_, lean_object* v_x_5300_){
_start:
{
lean_object* v___x_5301_; 
v___x_5301_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_Internal_Sat_AIG_toGraphviz_go___at___00Std_Internal_Sat_AIG_toGraphviz___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__7_spec__15_spec__18_spec__26_spec__30_spec__31___redArg(v_x_5299_, v_x_5300_);
return v___x_5301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg(lean_object* v___y_5302_){
_start:
{
lean_object* v___x_5304_; lean_object* v_traceState_5305_; lean_object* v_traces_5306_; lean_object* v___x_5307_; lean_object* v_traceState_5308_; lean_object* v_env_5309_; lean_object* v_nextMacroScope_5310_; lean_object* v_ngen_5311_; lean_object* v_auxDeclNGen_5312_; lean_object* v_cache_5313_; lean_object* v_recordedDeps_5314_; lean_object* v_messages_5315_; lean_object* v_infoState_5316_; lean_object* v_snapshotTasks_5317_; lean_object* v___x_5319_; uint8_t v_isShared_5320_; uint8_t v_isSharedCheck_5338_; 
v___x_5304_ = lean_st_ref_get(v___y_5302_);
v_traceState_5305_ = lean_ctor_get(v___x_5304_, 4);
lean_inc_ref(v_traceState_5305_);
lean_dec(v___x_5304_);
v_traces_5306_ = lean_ctor_get(v_traceState_5305_, 0);
lean_inc_ref(v_traces_5306_);
lean_dec_ref(v_traceState_5305_);
v___x_5307_ = lean_st_ref_take(v___y_5302_);
v_traceState_5308_ = lean_ctor_get(v___x_5307_, 4);
v_env_5309_ = lean_ctor_get(v___x_5307_, 0);
v_nextMacroScope_5310_ = lean_ctor_get(v___x_5307_, 1);
v_ngen_5311_ = lean_ctor_get(v___x_5307_, 2);
v_auxDeclNGen_5312_ = lean_ctor_get(v___x_5307_, 3);
v_cache_5313_ = lean_ctor_get(v___x_5307_, 5);
v_recordedDeps_5314_ = lean_ctor_get(v___x_5307_, 6);
v_messages_5315_ = lean_ctor_get(v___x_5307_, 7);
v_infoState_5316_ = lean_ctor_get(v___x_5307_, 8);
v_snapshotTasks_5317_ = lean_ctor_get(v___x_5307_, 9);
v_isSharedCheck_5338_ = !lean_is_exclusive(v___x_5307_);
if (v_isSharedCheck_5338_ == 0)
{
v___x_5319_ = v___x_5307_;
v_isShared_5320_ = v_isSharedCheck_5338_;
goto v_resetjp_5318_;
}
else
{
lean_inc(v_snapshotTasks_5317_);
lean_inc(v_infoState_5316_);
lean_inc(v_messages_5315_);
lean_inc(v_recordedDeps_5314_);
lean_inc(v_cache_5313_);
lean_inc(v_traceState_5308_);
lean_inc(v_auxDeclNGen_5312_);
lean_inc(v_ngen_5311_);
lean_inc(v_nextMacroScope_5310_);
lean_inc(v_env_5309_);
lean_dec(v___x_5307_);
v___x_5319_ = lean_box(0);
v_isShared_5320_ = v_isSharedCheck_5338_;
goto v_resetjp_5318_;
}
v_resetjp_5318_:
{
uint64_t v_tid_5321_; lean_object* v___x_5323_; uint8_t v_isShared_5324_; uint8_t v_isSharedCheck_5336_; 
v_tid_5321_ = lean_ctor_get_uint64(v_traceState_5308_, sizeof(void*)*1);
v_isSharedCheck_5336_ = !lean_is_exclusive(v_traceState_5308_);
if (v_isSharedCheck_5336_ == 0)
{
lean_object* v_unused_5337_; 
v_unused_5337_ = lean_ctor_get(v_traceState_5308_, 0);
lean_dec(v_unused_5337_);
v___x_5323_ = v_traceState_5308_;
v_isShared_5324_ = v_isSharedCheck_5336_;
goto v_resetjp_5322_;
}
else
{
lean_dec(v_traceState_5308_);
v___x_5323_ = lean_box(0);
v_isShared_5324_ = v_isSharedCheck_5336_;
goto v_resetjp_5322_;
}
v_resetjp_5322_:
{
lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5329_; 
v___x_5325_ = lean_unsigned_to_nat(32u);
v___x_5326_ = lean_mk_empty_array_with_capacity(v___x_5325_);
lean_dec_ref(v___x_5326_);
v___x_5327_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__0___redArg___closed__1);
if (v_isShared_5324_ == 0)
{
lean_ctor_set(v___x_5323_, 0, v___x_5327_);
v___x_5329_ = v___x_5323_;
goto v_reusejp_5328_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v___x_5327_);
lean_ctor_set_uint64(v_reuseFailAlloc_5335_, sizeof(void*)*1, v_tid_5321_);
v___x_5329_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5328_;
}
v_reusejp_5328_:
{
lean_object* v___x_5331_; 
if (v_isShared_5320_ == 0)
{
lean_ctor_set(v___x_5319_, 4, v___x_5329_);
v___x_5331_ = v___x_5319_;
goto v_reusejp_5330_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v_env_5309_);
lean_ctor_set(v_reuseFailAlloc_5334_, 1, v_nextMacroScope_5310_);
lean_ctor_set(v_reuseFailAlloc_5334_, 2, v_ngen_5311_);
lean_ctor_set(v_reuseFailAlloc_5334_, 3, v_auxDeclNGen_5312_);
lean_ctor_set(v_reuseFailAlloc_5334_, 4, v___x_5329_);
lean_ctor_set(v_reuseFailAlloc_5334_, 5, v_cache_5313_);
lean_ctor_set(v_reuseFailAlloc_5334_, 6, v_recordedDeps_5314_);
lean_ctor_set(v_reuseFailAlloc_5334_, 7, v_messages_5315_);
lean_ctor_set(v_reuseFailAlloc_5334_, 8, v_infoState_5316_);
lean_ctor_set(v_reuseFailAlloc_5334_, 9, v_snapshotTasks_5317_);
v___x_5331_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5330_;
}
v_reusejp_5330_:
{
lean_object* v___x_5332_; lean_object* v___x_5333_; 
v___x_5332_ = lean_st_ref_put(v___y_5302_, v___x_5331_);
v___x_5333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5333_, 0, v_traces_5306_);
return v___x_5333_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg___boxed(lean_object* v___y_5339_, lean_object* v___y_5340_){
_start:
{
lean_object* v_res_5341_; 
v_res_5341_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg(v___y_5339_);
lean_dec(v___y_5339_);
return v_res_5341_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1(lean_object* v___y_5342_, lean_object* v___y_5343_, lean_object* v___y_5344_, lean_object* v___y_5345_, lean_object* v___y_5346_, lean_object* v___y_5347_, lean_object* v___y_5348_, lean_object* v___y_5349_, lean_object* v___y_5350_, lean_object* v___y_5351_, lean_object* v___y_5352_){
_start:
{
lean_object* v___x_5354_; 
v___x_5354_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg(v___y_5352_);
return v___x_5354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___boxed(lean_object* v___y_5355_, lean_object* v___y_5356_, lean_object* v___y_5357_, lean_object* v___y_5358_, lean_object* v___y_5359_, lean_object* v___y_5360_, lean_object* v___y_5361_, lean_object* v___y_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_){
_start:
{
lean_object* v_res_5367_; 
v_res_5367_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1(v___y_5355_, v___y_5356_, v___y_5357_, v___y_5358_, v___y_5359_, v___y_5360_, v___y_5361_, v___y_5362_, v___y_5363_, v___y_5364_, v___y_5365_);
lean_dec(v___y_5365_);
lean_dec_ref(v___y_5364_);
lean_dec(v___y_5363_);
lean_dec_ref(v___y_5362_);
lean_dec(v___y_5361_);
lean_dec_ref(v___y_5360_);
lean_dec(v___y_5359_);
lean_dec_ref(v___y_5358_);
lean_dec(v___y_5357_);
lean_dec(v___y_5356_);
lean_dec_ref(v___y_5355_);
return v_res_5367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0(lean_object* v_x_5368_, lean_object* v___y_5369_, lean_object* v___y_5370_, lean_object* v___y_5371_, lean_object* v___y_5372_, lean_object* v___y_5373_, lean_object* v___y_5374_, lean_object* v___y_5375_, lean_object* v___y_5376_, lean_object* v___y_5377_, lean_object* v___y_5378_, lean_object* v___y_5379_){
_start:
{
lean_object* v___x_5381_; lean_object* v___x_5382_; 
v___x_5381_ = lean_obj_once(&l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2, &l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2_once, _init_l_Lean_Meta_Tactic_BVDecide_lratBitblaster___lam__12___closed__2);
v___x_5382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5382_, 0, v___x_5381_);
return v___x_5382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0___boxed(lean_object* v_x_5383_, lean_object* v___y_5384_, lean_object* v___y_5385_, lean_object* v___y_5386_, lean_object* v___y_5387_, lean_object* v___y_5388_, lean_object* v___y_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_, lean_object* v___y_5392_, lean_object* v___y_5393_, lean_object* v___y_5394_, lean_object* v___y_5395_){
_start:
{
lean_object* v_res_5396_; 
v_res_5396_ = l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___lam__0(v_x_5383_, v___y_5384_, v___y_5385_, v___y_5386_, v___y_5387_, v___y_5388_, v___y_5389_, v___y_5390_, v___y_5391_, v___y_5392_, v___y_5393_, v___y_5394_);
lean_dec(v___y_5394_);
lean_dec_ref(v___y_5393_);
lean_dec(v___y_5392_);
lean_dec_ref(v___y_5391_);
lean_dec(v___y_5390_);
lean_dec_ref(v___y_5389_);
lean_dec(v___y_5388_);
lean_dec_ref(v___y_5387_);
lean_dec(v___y_5386_);
lean_dec(v___y_5385_);
lean_dec_ref(v___y_5384_);
lean_dec_ref(v_x_5383_);
return v_res_5396_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4(lean_object* v_e_5397_){
_start:
{
if (lean_obj_tag(v_e_5397_) == 0)
{
uint8_t v___x_5398_; 
v___x_5398_ = 2;
return v___x_5398_;
}
else
{
uint8_t v___x_5399_; 
v___x_5399_ = 0;
return v___x_5399_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4___boxed(lean_object* v_e_5400_){
_start:
{
uint8_t v_res_5401_; lean_object* v_r_5402_; 
v_res_5401_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4(v_e_5400_);
lean_dec_ref(v_e_5400_);
v_r_5402_ = lean_box(v_res_5401_);
return v_r_5402_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg(lean_object* v_oldTraces_5403_, lean_object* v_data_5404_, lean_object* v_ref_5405_, lean_object* v_msg_5406_, lean_object* v___y_5407_, lean_object* v___y_5408_, lean_object* v___y_5409_, lean_object* v___y_5410_){
_start:
{
lean_object* v_toCold_5412_; lean_object* v_currRecDepth_5413_; lean_object* v_ref_5414_; uint16_t v_optionFlags_5415_; uint8_t v_suppressElabErrors_5416_; uint8_t v_checkDeprecated_5417_; uint8_t v_isRecordingDeps_5418_; lean_object* v_ref_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v_traceState_5422_; lean_object* v_traces_5423_; lean_object* v___x_5424_; size_t v_sz_5425_; size_t v___x_5426_; lean_object* v___x_5427_; lean_object* v_msg_5428_; lean_object* v___x_5429_; lean_object* v_a_5430_; lean_object* v___x_5432_; uint8_t v_isShared_5433_; uint8_t v_isSharedCheck_5468_; 
v_toCold_5412_ = lean_ctor_get(v___y_5409_, 0);
v_currRecDepth_5413_ = lean_ctor_get(v___y_5409_, 1);
v_ref_5414_ = lean_ctor_get(v___y_5409_, 2);
v_optionFlags_5415_ = lean_ctor_get_uint16(v___y_5409_, sizeof(void*)*3);
v_suppressElabErrors_5416_ = lean_ctor_get_uint8(v___y_5409_, sizeof(void*)*3 + 2);
v_checkDeprecated_5417_ = lean_ctor_get_uint8(v___y_5409_, sizeof(void*)*3 + 3);
v_isRecordingDeps_5418_ = lean_ctor_get_uint8(v___y_5409_, sizeof(void*)*3 + 4);
v_ref_5419_ = l_Lean_replaceRef(v_ref_5405_, v_ref_5414_);
lean_inc(v_currRecDepth_5413_);
lean_inc_ref(v_toCold_5412_);
v___x_5420_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_5420_, 0, v_toCold_5412_);
lean_ctor_set(v___x_5420_, 1, v_currRecDepth_5413_);
lean_ctor_set(v___x_5420_, 2, v_ref_5419_);
lean_ctor_set_uint16(v___x_5420_, sizeof(void*)*3, v_optionFlags_5415_);
lean_ctor_set_uint8(v___x_5420_, sizeof(void*)*3 + 2, v_suppressElabErrors_5416_);
lean_ctor_set_uint8(v___x_5420_, sizeof(void*)*3 + 3, v_checkDeprecated_5417_);
lean_ctor_set_uint8(v___x_5420_, sizeof(void*)*3 + 4, v_isRecordingDeps_5418_);
v___x_5421_ = lean_st_ref_get(v___y_5410_);
v_traceState_5422_ = lean_ctor_get(v___x_5421_, 4);
lean_inc_ref(v_traceState_5422_);
lean_dec(v___x_5421_);
v_traces_5423_ = lean_ctor_get(v_traceState_5422_, 0);
lean_inc_ref(v_traces_5423_);
lean_dec_ref(v_traceState_5422_);
v___x_5424_ = l_Lean_PersistentArray_toArray___redArg(v_traces_5423_);
lean_dec_ref(v_traces_5423_);
v_sz_5425_ = lean_array_size(v___x_5424_);
v___x_5426_ = ((size_t)0ULL);
v___x_5427_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__2_spec__2_spec__3(v_sz_5425_, v___x_5426_, v___x_5424_);
v_msg_5428_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_5428_, 0, v_data_5404_);
lean_ctor_set(v_msg_5428_, 1, v_msg_5406_);
lean_ctor_set(v_msg_5428_, 2, v___x_5427_);
v___x_5429_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__3_spec__6(v_msg_5428_, v___y_5407_, v___y_5408_, v___x_5420_, v___y_5410_);
lean_dec_ref_known(v___x_5420_, 3);
v_a_5430_ = lean_ctor_get(v___x_5429_, 0);
v_isSharedCheck_5468_ = !lean_is_exclusive(v___x_5429_);
if (v_isSharedCheck_5468_ == 0)
{
v___x_5432_ = v___x_5429_;
v_isShared_5433_ = v_isSharedCheck_5468_;
goto v_resetjp_5431_;
}
else
{
lean_inc(v_a_5430_);
lean_dec(v___x_5429_);
v___x_5432_ = lean_box(0);
v_isShared_5433_ = v_isSharedCheck_5468_;
goto v_resetjp_5431_;
}
v_resetjp_5431_:
{
lean_object* v___x_5434_; lean_object* v_traceState_5435_; lean_object* v_env_5436_; lean_object* v_nextMacroScope_5437_; lean_object* v_ngen_5438_; lean_object* v_auxDeclNGen_5439_; lean_object* v_cache_5440_; lean_object* v_recordedDeps_5441_; lean_object* v_messages_5442_; lean_object* v_infoState_5443_; lean_object* v_snapshotTasks_5444_; lean_object* v___x_5446_; uint8_t v_isShared_5447_; uint8_t v_isSharedCheck_5467_; 
v___x_5434_ = lean_st_ref_take(v___y_5410_);
v_traceState_5435_ = lean_ctor_get(v___x_5434_, 4);
v_env_5436_ = lean_ctor_get(v___x_5434_, 0);
v_nextMacroScope_5437_ = lean_ctor_get(v___x_5434_, 1);
v_ngen_5438_ = lean_ctor_get(v___x_5434_, 2);
v_auxDeclNGen_5439_ = lean_ctor_get(v___x_5434_, 3);
v_cache_5440_ = lean_ctor_get(v___x_5434_, 5);
v_recordedDeps_5441_ = lean_ctor_get(v___x_5434_, 6);
v_messages_5442_ = lean_ctor_get(v___x_5434_, 7);
v_infoState_5443_ = lean_ctor_get(v___x_5434_, 8);
v_snapshotTasks_5444_ = lean_ctor_get(v___x_5434_, 9);
v_isSharedCheck_5467_ = !lean_is_exclusive(v___x_5434_);
if (v_isSharedCheck_5467_ == 0)
{
v___x_5446_ = v___x_5434_;
v_isShared_5447_ = v_isSharedCheck_5467_;
goto v_resetjp_5445_;
}
else
{
lean_inc(v_snapshotTasks_5444_);
lean_inc(v_infoState_5443_);
lean_inc(v_messages_5442_);
lean_inc(v_recordedDeps_5441_);
lean_inc(v_cache_5440_);
lean_inc(v_traceState_5435_);
lean_inc(v_auxDeclNGen_5439_);
lean_inc(v_ngen_5438_);
lean_inc(v_nextMacroScope_5437_);
lean_inc(v_env_5436_);
lean_dec(v___x_5434_);
v___x_5446_ = lean_box(0);
v_isShared_5447_ = v_isSharedCheck_5467_;
goto v_resetjp_5445_;
}
v_resetjp_5445_:
{
uint64_t v_tid_5448_; lean_object* v___x_5450_; uint8_t v_isShared_5451_; uint8_t v_isSharedCheck_5465_; 
v_tid_5448_ = lean_ctor_get_uint64(v_traceState_5435_, sizeof(void*)*1);
v_isSharedCheck_5465_ = !lean_is_exclusive(v_traceState_5435_);
if (v_isSharedCheck_5465_ == 0)
{
lean_object* v_unused_5466_; 
v_unused_5466_ = lean_ctor_get(v_traceState_5435_, 0);
lean_dec(v_unused_5466_);
v___x_5450_ = v_traceState_5435_;
v_isShared_5451_ = v_isSharedCheck_5465_;
goto v_resetjp_5449_;
}
else
{
lean_dec(v_traceState_5435_);
v___x_5450_ = lean_box(0);
v_isShared_5451_ = v_isSharedCheck_5465_;
goto v_resetjp_5449_;
}
v_resetjp_5449_:
{
lean_object* v___x_5452_; lean_object* v___x_5453_; lean_object* v___x_5454_; lean_object* v___x_5456_; 
v___x_5452_ = lean_box(0);
v___x_5453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5453_, 0, v_ref_5405_);
lean_ctor_set(v___x_5453_, 1, v_a_5430_);
v___x_5454_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_5403_, v___x_5453_);
if (v_isShared_5451_ == 0)
{
lean_ctor_set(v___x_5450_, 0, v___x_5454_);
v___x_5456_ = v___x_5450_;
goto v_reusejp_5455_;
}
else
{
lean_object* v_reuseFailAlloc_5464_; 
v_reuseFailAlloc_5464_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_5464_, 0, v___x_5454_);
lean_ctor_set_uint64(v_reuseFailAlloc_5464_, sizeof(void*)*1, v_tid_5448_);
v___x_5456_ = v_reuseFailAlloc_5464_;
goto v_reusejp_5455_;
}
v_reusejp_5455_:
{
lean_object* v___x_5458_; 
if (v_isShared_5447_ == 0)
{
lean_ctor_set(v___x_5446_, 4, v___x_5456_);
v___x_5458_ = v___x_5446_;
goto v_reusejp_5457_;
}
else
{
lean_object* v_reuseFailAlloc_5463_; 
v_reuseFailAlloc_5463_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5463_, 0, v_env_5436_);
lean_ctor_set(v_reuseFailAlloc_5463_, 1, v_nextMacroScope_5437_);
lean_ctor_set(v_reuseFailAlloc_5463_, 2, v_ngen_5438_);
lean_ctor_set(v_reuseFailAlloc_5463_, 3, v_auxDeclNGen_5439_);
lean_ctor_set(v_reuseFailAlloc_5463_, 4, v___x_5456_);
lean_ctor_set(v_reuseFailAlloc_5463_, 5, v_cache_5440_);
lean_ctor_set(v_reuseFailAlloc_5463_, 6, v_recordedDeps_5441_);
lean_ctor_set(v_reuseFailAlloc_5463_, 7, v_messages_5442_);
lean_ctor_set(v_reuseFailAlloc_5463_, 8, v_infoState_5443_);
lean_ctor_set(v_reuseFailAlloc_5463_, 9, v_snapshotTasks_5444_);
v___x_5458_ = v_reuseFailAlloc_5463_;
goto v_reusejp_5457_;
}
v_reusejp_5457_:
{
lean_object* v___x_5459_; lean_object* v___x_5461_; 
v___x_5459_ = lean_st_ref_put(v___y_5410_, v___x_5458_);
if (v_isShared_5433_ == 0)
{
lean_ctor_set(v___x_5432_, 0, v___x_5452_);
v___x_5461_ = v___x_5432_;
goto v_reusejp_5460_;
}
else
{
lean_object* v_reuseFailAlloc_5462_; 
v_reuseFailAlloc_5462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5462_, 0, v___x_5452_);
v___x_5461_ = v_reuseFailAlloc_5462_;
goto v_reusejp_5460_;
}
v_reusejp_5460_:
{
return v___x_5461_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg___boxed(lean_object* v_oldTraces_5469_, lean_object* v_data_5470_, lean_object* v_ref_5471_, lean_object* v_msg_5472_, lean_object* v___y_5473_, lean_object* v___y_5474_, lean_object* v___y_5475_, lean_object* v___y_5476_, lean_object* v___y_5477_){
_start:
{
lean_object* v_res_5478_; 
v_res_5478_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg(v_oldTraces_5469_, v_data_5470_, v_ref_5471_, v_msg_5472_, v___y_5473_, v___y_5474_, v___y_5475_, v___y_5476_);
lean_dec(v___y_5476_);
lean_dec_ref(v___y_5475_);
lean_dec(v___y_5474_);
lean_dec_ref(v___y_5473_);
return v_res_5478_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(lean_object* v_x_5479_){
_start:
{
if (lean_obj_tag(v_x_5479_) == 0)
{
lean_object* v_a_5481_; lean_object* v___x_5483_; uint8_t v_isShared_5484_; uint8_t v_isSharedCheck_5488_; 
v_a_5481_ = lean_ctor_get(v_x_5479_, 0);
v_isSharedCheck_5488_ = !lean_is_exclusive(v_x_5479_);
if (v_isSharedCheck_5488_ == 0)
{
v___x_5483_ = v_x_5479_;
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
else
{
lean_inc(v_a_5481_);
lean_dec(v_x_5479_);
v___x_5483_ = lean_box(0);
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
v_resetjp_5482_:
{
lean_object* v___x_5486_; 
if (v_isShared_5484_ == 0)
{
lean_ctor_set_tag(v___x_5483_, 1);
v___x_5486_ = v___x_5483_;
goto v_reusejp_5485_;
}
else
{
lean_object* v_reuseFailAlloc_5487_; 
v_reuseFailAlloc_5487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5487_, 0, v_a_5481_);
v___x_5486_ = v_reuseFailAlloc_5487_;
goto v_reusejp_5485_;
}
v_reusejp_5485_:
{
return v___x_5486_;
}
}
}
else
{
lean_object* v_a_5489_; lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5496_; 
v_a_5489_ = lean_ctor_get(v_x_5479_, 0);
v_isSharedCheck_5496_ = !lean_is_exclusive(v_x_5479_);
if (v_isSharedCheck_5496_ == 0)
{
v___x_5491_ = v_x_5479_;
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
else
{
lean_inc(v_a_5489_);
lean_dec(v_x_5479_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v___x_5494_; 
if (v_isShared_5492_ == 0)
{
lean_ctor_set_tag(v___x_5491_, 0);
v___x_5494_ = v___x_5491_;
goto v_reusejp_5493_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v_a_5489_);
v___x_5494_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5493_;
}
v_reusejp_5493_:
{
return v___x_5494_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg___boxed(lean_object* v_x_5497_, lean_object* v___y_5498_){
_start:
{
lean_object* v_res_5499_; 
v_res_5499_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(v_x_5497_);
return v_res_5499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2(lean_object* v_cls_5500_, uint8_t v_collapsed_5501_, lean_object* v_tag_5502_, lean_object* v_opts_5503_, uint8_t v_clsEnabled_5504_, lean_object* v_oldTraces_5505_, lean_object* v_msg_5506_, lean_object* v_resStartStop_5507_, lean_object* v___y_5508_, lean_object* v___y_5509_, lean_object* v___y_5510_, lean_object* v___y_5511_, lean_object* v___y_5512_, lean_object* v___y_5513_, lean_object* v___y_5514_, lean_object* v___y_5515_, lean_object* v___y_5516_, lean_object* v___y_5517_, lean_object* v___y_5518_){
_start:
{
lean_object* v_snd_5520_; lean_object* v_fst_5521_; lean_object* v_fst_5522_; lean_object* v_snd_5523_; lean_object* v___y_5525_; lean_object* v___y_5526_; lean_object* v_data_5527_; lean_object* v___x_5538_; uint8_t v___x_5539_; lean_object* v___y_5541_; lean_object* v_a_5542_; uint8_t v___y_5557_; 
v_snd_5520_ = lean_ctor_get(v_resStartStop_5507_, 1);
lean_inc(v_snd_5520_);
v_fst_5521_ = lean_ctor_get(v_resStartStop_5507_, 0);
lean_inc(v_fst_5521_);
lean_dec_ref(v_resStartStop_5507_);
v_fst_5522_ = lean_ctor_get(v_snd_5520_, 0);
lean_inc(v_fst_5522_);
v_snd_5523_ = lean_ctor_get(v_snd_5520_, 1);
lean_inc(v_snd_5523_);
lean_dec(v_snd_5520_);
v___x_5538_ = l_Lean_trace_profiler;
v___x_5539_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_5503_, v___x_5538_);
if (v___x_5539_ == 0)
{
v___y_5557_ = v___x_5539_;
goto v___jp_5556_;
}
else
{
double v___y_5589_; lean_object* v___x_5594_; uint8_t v___x_5595_; 
v___x_5594_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5595_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_opts_5503_, v___x_5594_);
if (v___x_5595_ == 0)
{
lean_object* v___x_5596_; lean_object* v___x_5597_; double v___x_5598_; double v___x_5599_; double v___x_5600_; 
v___x_5596_ = l_Lean_trace_profiler_threshold;
v___x_5597_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_5503_, v___x_5596_);
v___x_5598_ = lean_float_of_nat(v___x_5597_);
v___x_5599_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__3);
v___x_5600_ = lean_float_div(v___x_5598_, v___x_5599_);
v___y_5589_ = v___x_5600_;
goto v___jp_5588_;
}
else
{
lean_object* v___x_5601_; lean_object* v___x_5602_; double v___x_5603_; 
v___x_5601_ = l_Lean_trace_profiler_threshold;
v___x_5602_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_mkAuxDecl_spec__0(v_opts_5503_, v___x_5601_);
v___x_5603_ = lean_float_of_nat(v___x_5602_);
v___y_5589_ = v___x_5603_;
goto v___jp_5588_;
}
v___jp_5588_:
{
double v___x_5590_; double v___x_5591_; double v___x_5592_; uint8_t v___x_5593_; 
v___x_5590_ = lean_unbox_float(v_snd_5523_);
v___x_5591_ = lean_unbox_float(v_fst_5522_);
v___x_5592_ = lean_float_sub(v___x_5590_, v___x_5591_);
v___x_5593_ = lean_float_decLt(v___y_5589_, v___x_5592_);
v___y_5557_ = v___x_5593_;
goto v___jp_5556_;
}
}
v___jp_5524_:
{
lean_object* v___x_5528_; 
lean_inc(v___y_5526_);
v___x_5528_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg(v_oldTraces_5505_, v_data_5527_, v___y_5526_, v___y_5525_, v___y_5515_, v___y_5516_, v___y_5517_, v___y_5518_);
if (lean_obj_tag(v___x_5528_) == 0)
{
lean_object* v___x_5529_; 
lean_dec_ref_known(v___x_5528_, 1);
v___x_5529_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(v_fst_5521_);
return v___x_5529_;
}
else
{
lean_object* v_a_5530_; lean_object* v___x_5532_; uint8_t v_isShared_5533_; uint8_t v_isSharedCheck_5537_; 
lean_dec(v_fst_5521_);
v_a_5530_ = lean_ctor_get(v___x_5528_, 0);
v_isSharedCheck_5537_ = !lean_is_exclusive(v___x_5528_);
if (v_isSharedCheck_5537_ == 0)
{
v___x_5532_ = v___x_5528_;
v_isShared_5533_ = v_isSharedCheck_5537_;
goto v_resetjp_5531_;
}
else
{
lean_inc(v_a_5530_);
lean_dec(v___x_5528_);
v___x_5532_ = lean_box(0);
v_isShared_5533_ = v_isSharedCheck_5537_;
goto v_resetjp_5531_;
}
v_resetjp_5531_:
{
lean_object* v___x_5535_; 
if (v_isShared_5533_ == 0)
{
v___x_5535_ = v___x_5532_;
goto v_reusejp_5534_;
}
else
{
lean_object* v_reuseFailAlloc_5536_; 
v_reuseFailAlloc_5536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5536_, 0, v_a_5530_);
v___x_5535_ = v_reuseFailAlloc_5536_;
goto v_reusejp_5534_;
}
v_reusejp_5534_:
{
return v___x_5535_;
}
}
}
}
v___jp_5540_:
{
uint8_t v_result_5543_; lean_object* v___x_5544_; lean_object* v___x_5545_; double v___x_5546_; lean_object* v_data_5547_; 
v_result_5543_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__4(v_fst_5521_);
v___x_5544_ = lean_box(v_result_5543_);
v___x_5545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5545_, 0, v___x_5544_);
v___x_5546_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__0);
lean_inc_ref(v_tag_5502_);
lean_inc_ref(v___x_5545_);
lean_inc(v_cls_5500_);
v_data_5547_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_5547_, 0, v_cls_5500_);
lean_ctor_set(v_data_5547_, 1, v___x_5545_);
lean_ctor_set(v_data_5547_, 2, v_tag_5502_);
lean_ctor_set_float(v_data_5547_, sizeof(void*)*3, v___x_5546_);
lean_ctor_set_float(v_data_5547_, sizeof(void*)*3 + 8, v___x_5546_);
lean_ctor_set_uint8(v_data_5547_, sizeof(void*)*3 + 16, v_collapsed_5501_);
if (v___x_5539_ == 0)
{
lean_dec_ref_known(v___x_5545_, 1);
lean_dec(v_snd_5523_);
lean_dec(v_fst_5522_);
lean_dec_ref(v_tag_5502_);
lean_dec(v_cls_5500_);
v___y_5525_ = v_a_5542_;
v___y_5526_ = v___y_5541_;
v_data_5527_ = v_data_5547_;
goto v___jp_5524_;
}
else
{
lean_object* v_data_5548_; double v___x_5549_; double v___x_5550_; 
lean_dec_ref_known(v_data_5547_, 3);
v_data_5548_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_5548_, 0, v_cls_5500_);
lean_ctor_set(v_data_5548_, 1, v___x_5545_);
lean_ctor_set(v_data_5548_, 2, v_tag_5502_);
v___x_5549_ = lean_unbox_float(v_fst_5522_);
lean_dec(v_fst_5522_);
lean_ctor_set_float(v_data_5548_, sizeof(void*)*3, v___x_5549_);
v___x_5550_ = lean_unbox_float(v_snd_5523_);
lean_dec(v_snd_5523_);
lean_ctor_set_float(v_data_5548_, sizeof(void*)*3 + 8, v___x_5550_);
lean_ctor_set_uint8(v_data_5548_, sizeof(void*)*3 + 16, v_collapsed_5501_);
v___y_5525_ = v_a_5542_;
v___y_5526_ = v___y_5541_;
v_data_5527_ = v_data_5548_;
goto v___jp_5524_;
}
}
v___jp_5551_:
{
lean_object* v_ref_5552_; lean_object* v___x_5553_; 
v_ref_5552_ = lean_ctor_get(v___y_5517_, 2);
lean_inc(v___y_5518_);
lean_inc_ref(v___y_5517_);
lean_inc(v___y_5516_);
lean_inc_ref(v___y_5515_);
lean_inc(v___y_5514_);
lean_inc_ref(v___y_5513_);
lean_inc(v___y_5512_);
lean_inc_ref(v___y_5511_);
lean_inc(v___y_5510_);
lean_inc(v___y_5509_);
lean_inc_ref(v___y_5508_);
lean_inc(v_fst_5521_);
v___x_5553_ = lean_apply_13(v_msg_5506_, v_fst_5521_, v___y_5508_, v___y_5509_, v___y_5510_, v___y_5511_, v___y_5512_, v___y_5513_, v___y_5514_, v___y_5515_, v___y_5516_, v___y_5517_, v___y_5518_, lean_box(0));
if (lean_obj_tag(v___x_5553_) == 0)
{
lean_object* v_a_5554_; 
v_a_5554_ = lean_ctor_get(v___x_5553_, 0);
lean_inc(v_a_5554_);
lean_dec_ref_known(v___x_5553_, 1);
v___y_5541_ = v_ref_5552_;
v_a_5542_ = v_a_5554_;
goto v___jp_5540_;
}
else
{
lean_object* v___x_5555_; 
lean_dec_ref_known(v___x_5553_, 1);
v___x_5555_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__4___closed__2);
v___y_5541_ = v_ref_5552_;
v_a_5542_ = v___x_5555_;
goto v___jp_5540_;
}
}
v___jp_5556_:
{
if (v_clsEnabled_5504_ == 0)
{
if (v___y_5557_ == 0)
{
lean_object* v___x_5558_; lean_object* v_traceState_5559_; lean_object* v_env_5560_; lean_object* v_nextMacroScope_5561_; lean_object* v_ngen_5562_; lean_object* v_auxDeclNGen_5563_; lean_object* v_cache_5564_; lean_object* v_recordedDeps_5565_; lean_object* v_messages_5566_; lean_object* v_infoState_5567_; lean_object* v_snapshotTasks_5568_; lean_object* v___x_5570_; uint8_t v_isShared_5571_; uint8_t v_isSharedCheck_5587_; 
lean_dec(v_snd_5523_);
lean_dec(v_fst_5522_);
lean_dec_ref(v_msg_5506_);
lean_dec_ref(v_tag_5502_);
lean_dec(v_cls_5500_);
v___x_5558_ = lean_st_ref_take(v___y_5518_);
v_traceState_5559_ = lean_ctor_get(v___x_5558_, 4);
v_env_5560_ = lean_ctor_get(v___x_5558_, 0);
v_nextMacroScope_5561_ = lean_ctor_get(v___x_5558_, 1);
v_ngen_5562_ = lean_ctor_get(v___x_5558_, 2);
v_auxDeclNGen_5563_ = lean_ctor_get(v___x_5558_, 3);
v_cache_5564_ = lean_ctor_get(v___x_5558_, 5);
v_recordedDeps_5565_ = lean_ctor_get(v___x_5558_, 6);
v_messages_5566_ = lean_ctor_get(v___x_5558_, 7);
v_infoState_5567_ = lean_ctor_get(v___x_5558_, 8);
v_snapshotTasks_5568_ = lean_ctor_get(v___x_5558_, 9);
v_isSharedCheck_5587_ = !lean_is_exclusive(v___x_5558_);
if (v_isSharedCheck_5587_ == 0)
{
v___x_5570_ = v___x_5558_;
v_isShared_5571_ = v_isSharedCheck_5587_;
goto v_resetjp_5569_;
}
else
{
lean_inc(v_snapshotTasks_5568_);
lean_inc(v_infoState_5567_);
lean_inc(v_messages_5566_);
lean_inc(v_recordedDeps_5565_);
lean_inc(v_cache_5564_);
lean_inc(v_traceState_5559_);
lean_inc(v_auxDeclNGen_5563_);
lean_inc(v_ngen_5562_);
lean_inc(v_nextMacroScope_5561_);
lean_inc(v_env_5560_);
lean_dec(v___x_5558_);
v___x_5570_ = lean_box(0);
v_isShared_5571_ = v_isSharedCheck_5587_;
goto v_resetjp_5569_;
}
v_resetjp_5569_:
{
uint64_t v_tid_5572_; lean_object* v_traces_5573_; lean_object* v___x_5575_; uint8_t v_isShared_5576_; uint8_t v_isSharedCheck_5586_; 
v_tid_5572_ = lean_ctor_get_uint64(v_traceState_5559_, sizeof(void*)*1);
v_traces_5573_ = lean_ctor_get(v_traceState_5559_, 0);
v_isSharedCheck_5586_ = !lean_is_exclusive(v_traceState_5559_);
if (v_isSharedCheck_5586_ == 0)
{
v___x_5575_ = v_traceState_5559_;
v_isShared_5576_ = v_isSharedCheck_5586_;
goto v_resetjp_5574_;
}
else
{
lean_inc(v_traces_5573_);
lean_dec(v_traceState_5559_);
v___x_5575_ = lean_box(0);
v_isShared_5576_ = v_isSharedCheck_5586_;
goto v_resetjp_5574_;
}
v_resetjp_5574_:
{
lean_object* v___x_5577_; lean_object* v___x_5579_; 
v___x_5577_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_5505_, v_traces_5573_);
lean_dec_ref(v_traces_5573_);
if (v_isShared_5576_ == 0)
{
lean_ctor_set(v___x_5575_, 0, v___x_5577_);
v___x_5579_ = v___x_5575_;
goto v_reusejp_5578_;
}
else
{
lean_object* v_reuseFailAlloc_5585_; 
v_reuseFailAlloc_5585_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_5585_, 0, v___x_5577_);
lean_ctor_set_uint64(v_reuseFailAlloc_5585_, sizeof(void*)*1, v_tid_5572_);
v___x_5579_ = v_reuseFailAlloc_5585_;
goto v_reusejp_5578_;
}
v_reusejp_5578_:
{
lean_object* v___x_5581_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 4, v___x_5579_);
v___x_5581_ = v___x_5570_;
goto v_reusejp_5580_;
}
else
{
lean_object* v_reuseFailAlloc_5584_; 
v_reuseFailAlloc_5584_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5584_, 0, v_env_5560_);
lean_ctor_set(v_reuseFailAlloc_5584_, 1, v_nextMacroScope_5561_);
lean_ctor_set(v_reuseFailAlloc_5584_, 2, v_ngen_5562_);
lean_ctor_set(v_reuseFailAlloc_5584_, 3, v_auxDeclNGen_5563_);
lean_ctor_set(v_reuseFailAlloc_5584_, 4, v___x_5579_);
lean_ctor_set(v_reuseFailAlloc_5584_, 5, v_cache_5564_);
lean_ctor_set(v_reuseFailAlloc_5584_, 6, v_recordedDeps_5565_);
lean_ctor_set(v_reuseFailAlloc_5584_, 7, v_messages_5566_);
lean_ctor_set(v_reuseFailAlloc_5584_, 8, v_infoState_5567_);
lean_ctor_set(v_reuseFailAlloc_5584_, 9, v_snapshotTasks_5568_);
v___x_5581_ = v_reuseFailAlloc_5584_;
goto v_reusejp_5580_;
}
v_reusejp_5580_:
{
lean_object* v___x_5582_; lean_object* v___x_5583_; 
v___x_5582_ = lean_st_ref_put(v___y_5518_, v___x_5581_);
v___x_5583_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(v_fst_5521_);
return v___x_5583_;
}
}
}
}
}
else
{
goto v___jp_5551_;
}
}
else
{
goto v___jp_5551_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2___boxed(lean_object** _args){
lean_object* v_cls_5604_ = _args[0];
lean_object* v_collapsed_5605_ = _args[1];
lean_object* v_tag_5606_ = _args[2];
lean_object* v_opts_5607_ = _args[3];
lean_object* v_clsEnabled_5608_ = _args[4];
lean_object* v_oldTraces_5609_ = _args[5];
lean_object* v_msg_5610_ = _args[6];
lean_object* v_resStartStop_5611_ = _args[7];
lean_object* v___y_5612_ = _args[8];
lean_object* v___y_5613_ = _args[9];
lean_object* v___y_5614_ = _args[10];
lean_object* v___y_5615_ = _args[11];
lean_object* v___y_5616_ = _args[12];
lean_object* v___y_5617_ = _args[13];
lean_object* v___y_5618_ = _args[14];
lean_object* v___y_5619_ = _args[15];
lean_object* v___y_5620_ = _args[16];
lean_object* v___y_5621_ = _args[17];
lean_object* v___y_5622_ = _args[18];
lean_object* v___y_5623_ = _args[19];
_start:
{
uint8_t v_collapsed_boxed_5624_; uint8_t v_clsEnabled_boxed_5625_; lean_object* v_res_5626_; 
v_collapsed_boxed_5624_ = lean_unbox(v_collapsed_5605_);
v_clsEnabled_boxed_5625_ = lean_unbox(v_clsEnabled_5608_);
v_res_5626_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2(v_cls_5604_, v_collapsed_boxed_5624_, v_tag_5606_, v_opts_5607_, v_clsEnabled_boxed_5625_, v_oldTraces_5609_, v_msg_5610_, v_resStartStop_5611_, v___y_5612_, v___y_5613_, v___y_5614_, v___y_5615_, v___y_5616_, v___y_5617_, v___y_5618_, v___y_5619_, v___y_5620_, v___y_5621_, v___y_5622_);
lean_dec(v___y_5622_);
lean_dec_ref(v___y_5621_);
lean_dec(v___y_5620_);
lean_dec_ref(v___y_5619_);
lean_dec(v___y_5618_);
lean_dec_ref(v___y_5617_);
lean_dec(v___y_5616_);
lean_dec_ref(v___y_5615_);
lean_dec(v___y_5614_);
lean_dec(v___y_5613_);
lean_dec_ref(v___y_5612_);
lean_dec_ref(v_opts_5607_);
return v_res_5626_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(lean_object* v_mvarId_5627_, lean_object* v_val_5628_, lean_object* v___y_5629_){
_start:
{
lean_object* v___x_5631_; lean_object* v_mctx_5632_; lean_object* v_cache_5633_; lean_object* v_zetaDeltaFVarIds_5634_; lean_object* v_postponed_5635_; lean_object* v_diag_5636_; lean_object* v___x_5638_; uint8_t v_isShared_5639_; uint8_t v_isSharedCheck_5665_; 
v___x_5631_ = lean_st_ref_take(v___y_5629_);
v_mctx_5632_ = lean_ctor_get(v___x_5631_, 0);
v_cache_5633_ = lean_ctor_get(v___x_5631_, 1);
v_zetaDeltaFVarIds_5634_ = lean_ctor_get(v___x_5631_, 2);
v_postponed_5635_ = lean_ctor_get(v___x_5631_, 3);
v_diag_5636_ = lean_ctor_get(v___x_5631_, 4);
v_isSharedCheck_5665_ = !lean_is_exclusive(v___x_5631_);
if (v_isSharedCheck_5665_ == 0)
{
v___x_5638_ = v___x_5631_;
v_isShared_5639_ = v_isSharedCheck_5665_;
goto v_resetjp_5637_;
}
else
{
lean_inc(v_diag_5636_);
lean_inc(v_postponed_5635_);
lean_inc(v_zetaDeltaFVarIds_5634_);
lean_inc(v_cache_5633_);
lean_inc(v_mctx_5632_);
lean_dec(v___x_5631_);
v___x_5638_ = lean_box(0);
v_isShared_5639_ = v_isSharedCheck_5665_;
goto v_resetjp_5637_;
}
v_resetjp_5637_:
{
lean_object* v_depth_5640_; lean_object* v_levelAssignDepth_5641_; lean_object* v_lmvarCounter_5642_; lean_object* v_mvarCounter_5643_; lean_object* v_lDecls_5644_; lean_object* v_decls_5645_; lean_object* v_userNames_5646_; lean_object* v_lAssignment_5647_; lean_object* v_eAssignment_5648_; lean_object* v_dAssignment_5649_; lean_object* v_instanceTypedMVars_5650_; lean_object* v___x_5652_; uint8_t v_isShared_5653_; uint8_t v_isSharedCheck_5664_; 
v_depth_5640_ = lean_ctor_get(v_mctx_5632_, 0);
v_levelAssignDepth_5641_ = lean_ctor_get(v_mctx_5632_, 1);
v_lmvarCounter_5642_ = lean_ctor_get(v_mctx_5632_, 2);
v_mvarCounter_5643_ = lean_ctor_get(v_mctx_5632_, 3);
v_lDecls_5644_ = lean_ctor_get(v_mctx_5632_, 4);
v_decls_5645_ = lean_ctor_get(v_mctx_5632_, 5);
v_userNames_5646_ = lean_ctor_get(v_mctx_5632_, 6);
v_lAssignment_5647_ = lean_ctor_get(v_mctx_5632_, 7);
v_eAssignment_5648_ = lean_ctor_get(v_mctx_5632_, 8);
v_dAssignment_5649_ = lean_ctor_get(v_mctx_5632_, 9);
v_instanceTypedMVars_5650_ = lean_ctor_get(v_mctx_5632_, 10);
v_isSharedCheck_5664_ = !lean_is_exclusive(v_mctx_5632_);
if (v_isSharedCheck_5664_ == 0)
{
v___x_5652_ = v_mctx_5632_;
v_isShared_5653_ = v_isSharedCheck_5664_;
goto v_resetjp_5651_;
}
else
{
lean_inc(v_instanceTypedMVars_5650_);
lean_inc(v_dAssignment_5649_);
lean_inc(v_eAssignment_5648_);
lean_inc(v_lAssignment_5647_);
lean_inc(v_userNames_5646_);
lean_inc(v_decls_5645_);
lean_inc(v_lDecls_5644_);
lean_inc(v_mvarCounter_5643_);
lean_inc(v_lmvarCounter_5642_);
lean_inc(v_levelAssignDepth_5641_);
lean_inc(v_depth_5640_);
lean_dec(v_mctx_5632_);
v___x_5652_ = lean_box(0);
v_isShared_5653_ = v_isSharedCheck_5664_;
goto v_resetjp_5651_;
}
v_resetjp_5651_:
{
lean_object* v___x_5654_; lean_object* v___x_5655_; lean_object* v___x_5657_; 
v___x_5654_ = lean_box(0);
v___x_5655_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratBitblaster_spec__3_spec__5___redArg(v_eAssignment_5648_, v_mvarId_5627_, v_val_5628_);
if (v_isShared_5653_ == 0)
{
lean_ctor_set(v___x_5652_, 8, v___x_5655_);
v___x_5657_ = v___x_5652_;
goto v_reusejp_5656_;
}
else
{
lean_object* v_reuseFailAlloc_5663_; 
v_reuseFailAlloc_5663_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_5663_, 0, v_depth_5640_);
lean_ctor_set(v_reuseFailAlloc_5663_, 1, v_levelAssignDepth_5641_);
lean_ctor_set(v_reuseFailAlloc_5663_, 2, v_lmvarCounter_5642_);
lean_ctor_set(v_reuseFailAlloc_5663_, 3, v_mvarCounter_5643_);
lean_ctor_set(v_reuseFailAlloc_5663_, 4, v_lDecls_5644_);
lean_ctor_set(v_reuseFailAlloc_5663_, 5, v_decls_5645_);
lean_ctor_set(v_reuseFailAlloc_5663_, 6, v_userNames_5646_);
lean_ctor_set(v_reuseFailAlloc_5663_, 7, v_lAssignment_5647_);
lean_ctor_set(v_reuseFailAlloc_5663_, 8, v___x_5655_);
lean_ctor_set(v_reuseFailAlloc_5663_, 9, v_dAssignment_5649_);
lean_ctor_set(v_reuseFailAlloc_5663_, 10, v_instanceTypedMVars_5650_);
v___x_5657_ = v_reuseFailAlloc_5663_;
goto v_reusejp_5656_;
}
v_reusejp_5656_:
{
lean_object* v___x_5659_; 
if (v_isShared_5639_ == 0)
{
lean_ctor_set(v___x_5638_, 0, v___x_5657_);
v___x_5659_ = v___x_5638_;
goto v_reusejp_5658_;
}
else
{
lean_object* v_reuseFailAlloc_5662_; 
v_reuseFailAlloc_5662_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5662_, 0, v___x_5657_);
lean_ctor_set(v_reuseFailAlloc_5662_, 1, v_cache_5633_);
lean_ctor_set(v_reuseFailAlloc_5662_, 2, v_zetaDeltaFVarIds_5634_);
lean_ctor_set(v_reuseFailAlloc_5662_, 3, v_postponed_5635_);
lean_ctor_set(v_reuseFailAlloc_5662_, 4, v_diag_5636_);
v___x_5659_ = v_reuseFailAlloc_5662_;
goto v_reusejp_5658_;
}
v_reusejp_5658_:
{
lean_object* v___x_5660_; lean_object* v___x_5661_; 
v___x_5660_ = lean_st_ref_put(v___y_5629_, v___x_5659_);
v___x_5661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5661_, 0, v___x_5654_);
return v___x_5661_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg___boxed(lean_object* v_mvarId_5666_, lean_object* v_val_5667_, lean_object* v___y_5668_, lean_object* v___y_5669_){
_start:
{
lean_object* v_res_5670_; 
v_res_5670_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(v_mvarId_5666_, v_val_5667_, v___y_5668_);
lean_dec(v___y_5668_);
return v_res_5670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg(lean_object* v_ctx_5676_, lean_object* v_goal_5677_, lean_object* v_reflectionResult_5678_, lean_object* v_a_5679_, lean_object* v_a_5680_, lean_object* v_a_5681_, lean_object* v_a_5682_, lean_object* v_a_5683_, lean_object* v_a_5684_, lean_object* v_a_5685_, lean_object* v_a_5686_, lean_object* v_a_5687_, lean_object* v_a_5688_, lean_object* v_a_5689_){
_start:
{
lean_object* v_config_5691_; lean_object* v_toCold_5692_; lean_object* v_options_5693_; lean_object* v_lratPath_5694_; uint8_t v_trimProofs_5695_; lean_object* v_inheritedTraceOptions_5696_; uint8_t v_hasTrace_5697_; lean_object* v_cert_5699_; lean_object* v___y_5700_; lean_object* v___y_5701_; lean_object* v___y_5702_; lean_object* v___y_5703_; lean_object* v___y_5704_; lean_object* v___y_5705_; lean_object* v___y_5706_; lean_object* v___y_5707_; lean_object* v___y_5708_; lean_object* v___y_5709_; lean_object* v___y_5710_; 
v_config_5691_ = lean_ctor_get(v_ctx_5676_, 5);
v_toCold_5692_ = lean_ctor_get(v_a_5688_, 0);
v_options_5693_ = lean_ctor_get(v_toCold_5692_, 2);
v_lratPath_5694_ = lean_ctor_get(v_ctx_5676_, 4);
v_trimProofs_5695_ = lean_ctor_get_uint8(v_config_5691_, sizeof(void*)*3);
v_inheritedTraceOptions_5696_ = lean_ctor_get(v_toCold_5692_, 11);
v_hasTrace_5697_ = lean_ctor_get_uint8(v_options_5693_, sizeof(void*)*1);
if (v_hasTrace_5697_ == 0)
{
lean_object* v___x_5742_; 
v___x_5742_ = l_Lean_Meta_Tactic_BVDecide_LratCert_ofFile(v_lratPath_5694_, v_trimProofs_5695_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5742_) == 0)
{
lean_object* v_a_5743_; 
v_a_5743_ = lean_ctor_get(v___x_5742_, 0);
lean_inc(v_a_5743_);
lean_dec_ref_known(v___x_5742_, 1);
v_cert_5699_ = v_a_5743_;
v___y_5700_ = v_a_5679_;
v___y_5701_ = v_a_5680_;
v___y_5702_ = v_a_5681_;
v___y_5703_ = v_a_5682_;
v___y_5704_ = v_a_5683_;
v___y_5705_ = v_a_5684_;
v___y_5706_ = v_a_5685_;
v___y_5707_ = v_a_5686_;
v___y_5708_ = v_a_5687_;
v___y_5709_ = v_a_5688_;
v___y_5710_ = v_a_5689_;
goto v___jp_5698_;
}
else
{
lean_object* v_a_5744_; lean_object* v___x_5746_; uint8_t v_isShared_5747_; uint8_t v_isSharedCheck_5751_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
lean_dec_ref(v_ctx_5676_);
v_a_5744_ = lean_ctor_get(v___x_5742_, 0);
v_isSharedCheck_5751_ = !lean_is_exclusive(v___x_5742_);
if (v_isSharedCheck_5751_ == 0)
{
v___x_5746_ = v___x_5742_;
v_isShared_5747_ = v_isSharedCheck_5751_;
goto v_resetjp_5745_;
}
else
{
lean_inc(v_a_5744_);
lean_dec(v___x_5742_);
v___x_5746_ = lean_box(0);
v_isShared_5747_ = v_isSharedCheck_5751_;
goto v_resetjp_5745_;
}
v_resetjp_5745_:
{
lean_object* v___x_5749_; 
if (v_isShared_5747_ == 0)
{
v___x_5749_ = v___x_5746_;
goto v_reusejp_5748_;
}
else
{
lean_object* v_reuseFailAlloc_5750_; 
v_reuseFailAlloc_5750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5750_, 0, v_a_5744_);
v___x_5749_ = v_reuseFailAlloc_5750_;
goto v_reusejp_5748_;
}
v_reusejp_5748_:
{
return v___x_5749_;
}
}
}
}
else
{
lean_object* v___f_5752_; lean_object* v___x_5753_; lean_object* v___x_5754_; lean_object* v___x_5755_; uint8_t v___x_5756_; lean_object* v___y_5758_; lean_object* v___y_5759_; lean_object* v_a_5760_; lean_object* v___y_5773_; lean_object* v___y_5774_; lean_object* v_a_5775_; lean_object* v___y_5778_; lean_object* v___y_5779_; lean_object* v_a_5780_; lean_object* v___y_5790_; lean_object* v___y_5791_; lean_object* v_a_5792_; 
v___f_5752_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__1));
v___x_5753_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__3));
v___x_5754_ = ((lean_object*)(l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__11));
v___x_5755_ = lean_obj_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__24);
v___x_5756_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5696_, v_options_5693_, v___x_5755_);
if (v___x_5756_ == 0)
{
lean_object* v___x_5825_; uint8_t v___x_5826_; 
v___x_5825_ = l_Lean_trace_profiler;
v___x_5826_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_5693_, v___x_5825_);
if (v___x_5826_ == 0)
{
lean_object* v___x_5827_; 
v___x_5827_ = l_Lean_Meta_Tactic_BVDecide_LratCert_ofFile(v_lratPath_5694_, v_trimProofs_5695_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5827_) == 0)
{
lean_object* v_a_5828_; 
v_a_5828_ = lean_ctor_get(v___x_5827_, 0);
lean_inc(v_a_5828_);
lean_dec_ref_known(v___x_5827_, 1);
v_cert_5699_ = v_a_5828_;
v___y_5700_ = v_a_5679_;
v___y_5701_ = v_a_5680_;
v___y_5702_ = v_a_5681_;
v___y_5703_ = v_a_5682_;
v___y_5704_ = v_a_5683_;
v___y_5705_ = v_a_5684_;
v___y_5706_ = v_a_5685_;
v___y_5707_ = v_a_5686_;
v___y_5708_ = v_a_5687_;
v___y_5709_ = v_a_5688_;
v___y_5710_ = v_a_5689_;
goto v___jp_5698_;
}
else
{
lean_object* v_a_5829_; lean_object* v___x_5831_; uint8_t v_isShared_5832_; uint8_t v_isSharedCheck_5836_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
lean_dec_ref(v_ctx_5676_);
v_a_5829_ = lean_ctor_get(v___x_5827_, 0);
v_isSharedCheck_5836_ = !lean_is_exclusive(v___x_5827_);
if (v_isSharedCheck_5836_ == 0)
{
v___x_5831_ = v___x_5827_;
v_isShared_5832_ = v_isSharedCheck_5836_;
goto v_resetjp_5830_;
}
else
{
lean_inc(v_a_5829_);
lean_dec(v___x_5827_);
v___x_5831_ = lean_box(0);
v_isShared_5832_ = v_isSharedCheck_5836_;
goto v_resetjp_5830_;
}
v_resetjp_5830_:
{
lean_object* v___x_5834_; 
if (v_isShared_5832_ == 0)
{
v___x_5834_ = v___x_5831_;
goto v_reusejp_5833_;
}
else
{
lean_object* v_reuseFailAlloc_5835_; 
v_reuseFailAlloc_5835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5835_, 0, v_a_5829_);
v___x_5834_ = v_reuseFailAlloc_5835_;
goto v_reusejp_5833_;
}
v_reusejp_5833_:
{
return v___x_5834_;
}
}
}
}
else
{
goto v___jp_5794_;
}
}
else
{
goto v___jp_5794_;
}
v___jp_5757_:
{
lean_object* v___x_5761_; double v___x_5762_; double v___x_5763_; double v___x_5764_; double v___x_5765_; double v___x_5766_; lean_object* v___x_5767_; lean_object* v___x_5768_; lean_object* v___x_5769_; lean_object* v___x_5770_; lean_object* v___x_5771_; 
v___x_5761_ = lean_io_mono_nanos_now();
v___x_5762_ = lean_float_of_nat(v___y_5759_);
v___x_5763_ = lean_float_once(&l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12, &l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12_once, _init_l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof___closed__12);
v___x_5764_ = lean_float_div(v___x_5762_, v___x_5763_);
v___x_5765_ = lean_float_of_nat(v___x_5761_);
v___x_5766_ = lean_float_div(v___x_5765_, v___x_5763_);
v___x_5767_ = lean_box_float(v___x_5764_);
v___x_5768_ = lean_box_float(v___x_5766_);
v___x_5769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5769_, 0, v___x_5767_);
lean_ctor_set(v___x_5769_, 1, v___x_5768_);
v___x_5770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5770_, 0, v_a_5760_);
lean_ctor_set(v___x_5770_, 1, v___x_5769_);
v___x_5771_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2(v___x_5753_, v_hasTrace_5697_, v___x_5754_, v_options_5693_, v___x_5756_, v___y_5758_, v___f_5752_, v___x_5770_, v_a_5679_, v_a_5680_, v_a_5681_, v_a_5682_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
return v___x_5771_;
}
v___jp_5772_:
{
lean_object* v___x_5776_; 
v___x_5776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5776_, 0, v_a_5775_);
v___y_5758_ = v___y_5773_;
v___y_5759_ = v___y_5774_;
v_a_5760_ = v___x_5776_;
goto v___jp_5757_;
}
v___jp_5777_:
{
lean_object* v___x_5781_; double v___x_5782_; double v___x_5783_; lean_object* v___x_5784_; lean_object* v___x_5785_; lean_object* v___x_5786_; lean_object* v___x_5787_; lean_object* v___x_5788_; 
v___x_5781_ = lean_io_get_num_heartbeats();
v___x_5782_ = lean_float_of_nat(v___y_5778_);
v___x_5783_ = lean_float_of_nat(v___x_5781_);
v___x_5784_ = lean_box_float(v___x_5782_);
v___x_5785_ = lean_box_float(v___x_5783_);
v___x_5786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5786_, 0, v___x_5784_);
lean_ctor_set(v___x_5786_, 1, v___x_5785_);
v___x_5787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5787_, 0, v_a_5780_);
lean_ctor_set(v___x_5787_, 1, v___x_5786_);
v___x_5788_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2(v___x_5753_, v_hasTrace_5697_, v___x_5754_, v_options_5693_, v___x_5756_, v___y_5779_, v___f_5752_, v___x_5787_, v_a_5679_, v_a_5680_, v_a_5681_, v_a_5682_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
return v___x_5788_;
}
v___jp_5789_:
{
lean_object* v___x_5793_; 
v___x_5793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5793_, 0, v_a_5792_);
v___y_5778_ = v___y_5790_;
v___y_5779_ = v___y_5791_;
v_a_5780_ = v___x_5793_;
goto v___jp_5777_;
}
v___jp_5794_:
{
lean_object* v___x_5795_; lean_object* v_a_5796_; lean_object* v___x_5797_; uint8_t v___x_5798_; 
v___x_5795_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__1___redArg(v_a_5689_);
v_a_5796_ = lean_ctor_get(v___x_5795_, 0);
lean_inc(v_a_5796_);
lean_dec_ref(v___x_5795_);
v___x_5797_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5798_ = l_Lean_Option_get___at___00__private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof_spec__1(v_options_5693_, v___x_5797_);
if (v___x_5798_ == 0)
{
lean_object* v___x_5799_; lean_object* v___x_5800_; 
v___x_5799_ = lean_io_mono_nanos_now();
v___x_5800_ = l_Lean_Meta_Tactic_BVDecide_LratCert_ofFile(v_lratPath_5694_, v_trimProofs_5695_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5800_) == 0)
{
lean_object* v_a_5801_; lean_object* v___x_5802_; 
v_a_5801_ = lean_ctor_get(v___x_5800_, 0);
lean_inc(v_a_5801_);
lean_dec_ref_known(v___x_5800_, 1);
lean_inc_ref(v_reflectionResult_5678_);
v___x_5802_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v_a_5801_, v_ctx_5676_, v_reflectionResult_5678_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5802_) == 0)
{
lean_object* v_a_5803_; lean_object* v_satExpr_5804_; lean_object* v___x_5805_; 
v_a_5803_ = lean_ctor_get(v___x_5802_, 0);
lean_inc(v_a_5803_);
lean_dec_ref_known(v___x_5802_, 1);
v_satExpr_5804_ = lean_ctor_get(v_reflectionResult_5678_, 0);
lean_inc_ref(v_satExpr_5804_);
lean_dec_ref(v_reflectionResult_5678_);
v___x_5805_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_5804_, v_a_5803_, v_a_5679_, v_a_5680_, v_a_5681_, v_a_5682_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5805_) == 0)
{
lean_object* v_a_5806_; lean_object* v___x_5807_; lean_object* v___x_5808_; 
v_a_5806_ = lean_ctor_get(v___x_5805_, 0);
lean_inc(v_a_5806_);
lean_dec_ref_known(v___x_5805_, 1);
v___x_5807_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(v_goal_5677_, v_a_5806_, v_a_5687_);
lean_dec_ref(v___x_5807_);
v___x_5808_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__2));
v___y_5758_ = v_a_5796_;
v___y_5759_ = v___x_5799_;
v_a_5760_ = v___x_5808_;
goto v___jp_5757_;
}
else
{
lean_object* v_a_5809_; 
lean_dec(v_goal_5677_);
v_a_5809_ = lean_ctor_get(v___x_5805_, 0);
lean_inc(v_a_5809_);
lean_dec_ref_known(v___x_5805_, 1);
v___y_5773_ = v_a_5796_;
v___y_5774_ = v___x_5799_;
v_a_5775_ = v_a_5809_;
goto v___jp_5772_;
}
}
else
{
lean_object* v_a_5810_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
v_a_5810_ = lean_ctor_get(v___x_5802_, 0);
lean_inc(v_a_5810_);
lean_dec_ref_known(v___x_5802_, 1);
v___y_5773_ = v_a_5796_;
v___y_5774_ = v___x_5799_;
v_a_5775_ = v_a_5810_;
goto v___jp_5772_;
}
}
else
{
lean_object* v_a_5811_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
lean_dec_ref(v_ctx_5676_);
v_a_5811_ = lean_ctor_get(v___x_5800_, 0);
lean_inc(v_a_5811_);
lean_dec_ref_known(v___x_5800_, 1);
v___y_5773_ = v_a_5796_;
v___y_5774_ = v___x_5799_;
v_a_5775_ = v_a_5811_;
goto v___jp_5772_;
}
}
else
{
lean_object* v___x_5812_; lean_object* v___x_5813_; 
v___x_5812_ = lean_io_get_num_heartbeats();
v___x_5813_ = l_Lean_Meta_Tactic_BVDecide_LratCert_ofFile(v_lratPath_5694_, v_trimProofs_5695_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5813_) == 0)
{
lean_object* v_a_5814_; lean_object* v___x_5815_; 
v_a_5814_ = lean_ctor_get(v___x_5813_, 0);
lean_inc(v_a_5814_);
lean_dec_ref_known(v___x_5813_, 1);
lean_inc_ref(v_reflectionResult_5678_);
v___x_5815_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v_a_5814_, v_ctx_5676_, v_reflectionResult_5678_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5815_) == 0)
{
lean_object* v_a_5816_; lean_object* v_satExpr_5817_; lean_object* v___x_5818_; 
v_a_5816_ = lean_ctor_get(v___x_5815_, 0);
lean_inc(v_a_5816_);
lean_dec_ref_known(v___x_5815_, 1);
v_satExpr_5817_ = lean_ctor_get(v_reflectionResult_5678_, 0);
lean_inc_ref(v_satExpr_5817_);
lean_dec_ref(v_reflectionResult_5678_);
v___x_5818_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_5817_, v_a_5816_, v_a_5679_, v_a_5680_, v_a_5681_, v_a_5682_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_, v_a_5687_, v_a_5688_, v_a_5689_);
if (lean_obj_tag(v___x_5818_) == 0)
{
lean_object* v_a_5819_; lean_object* v___x_5820_; lean_object* v___x_5821_; 
v_a_5819_ = lean_ctor_get(v___x_5818_, 0);
lean_inc(v_a_5819_);
lean_dec_ref_known(v___x_5818_, 1);
v___x_5820_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(v_goal_5677_, v_a_5819_, v_a_5687_);
lean_dec_ref(v___x_5820_);
v___x_5821_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__2));
v___y_5778_ = v___x_5812_;
v___y_5779_ = v_a_5796_;
v_a_5780_ = v___x_5821_;
goto v___jp_5777_;
}
else
{
lean_object* v_a_5822_; 
lean_dec(v_goal_5677_);
v_a_5822_ = lean_ctor_get(v___x_5818_, 0);
lean_inc(v_a_5822_);
lean_dec_ref_known(v___x_5818_, 1);
v___y_5790_ = v___x_5812_;
v___y_5791_ = v_a_5796_;
v_a_5792_ = v_a_5822_;
goto v___jp_5789_;
}
}
else
{
lean_object* v_a_5823_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
v_a_5823_ = lean_ctor_get(v___x_5815_, 0);
lean_inc(v_a_5823_);
lean_dec_ref_known(v___x_5815_, 1);
v___y_5790_ = v___x_5812_;
v___y_5791_ = v_a_5796_;
v_a_5792_ = v_a_5823_;
goto v___jp_5789_;
}
}
else
{
lean_object* v_a_5824_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
lean_dec_ref(v_ctx_5676_);
v_a_5824_ = lean_ctor_get(v___x_5813_, 0);
lean_inc(v_a_5824_);
lean_dec_ref_known(v___x_5813_, 1);
v___y_5790_ = v___x_5812_;
v___y_5791_ = v_a_5796_;
v_a_5792_ = v_a_5824_;
goto v___jp_5789_;
}
}
}
}
v___jp_5698_:
{
lean_object* v___x_5711_; 
lean_inc_ref(v_reflectionResult_5678_);
v___x_5711_ = l___private_Lean_Meta_Tactic_BVDecide_Prover_Bitblast_0__Lean_Meta_Tactic_BVDecide_LratCert_toReflectionProof(v_cert_5699_, v_ctx_5676_, v_reflectionResult_5678_, v___y_5707_, v___y_5708_, v___y_5709_, v___y_5710_);
if (lean_obj_tag(v___x_5711_) == 0)
{
lean_object* v_a_5712_; lean_object* v_satExpr_5713_; lean_object* v___x_5714_; 
v_a_5712_ = lean_ctor_get(v___x_5711_, 0);
lean_inc(v_a_5712_);
lean_dec_ref_known(v___x_5711_, 1);
v_satExpr_5713_ = lean_ctor_get(v_reflectionResult_5678_, 0);
lean_inc_ref(v_satExpr_5713_);
lean_dec_ref(v_reflectionResult_5678_);
v___x_5714_ = l_Lean_Meta_Tactic_BVDecide_SatAtBVLogical_proveFalse(v_satExpr_5713_, v_a_5712_, v___y_5700_, v___y_5701_, v___y_5702_, v___y_5703_, v___y_5704_, v___y_5705_, v___y_5706_, v___y_5707_, v___y_5708_, v___y_5709_, v___y_5710_);
if (lean_obj_tag(v___x_5714_) == 0)
{
lean_object* v_a_5715_; lean_object* v___x_5716_; lean_object* v___x_5718_; uint8_t v_isShared_5719_; uint8_t v_isSharedCheck_5724_; 
v_a_5715_ = lean_ctor_get(v___x_5714_, 0);
lean_inc(v_a_5715_);
lean_dec_ref_known(v___x_5714_, 1);
v___x_5716_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(v_goal_5677_, v_a_5715_, v___y_5708_);
v_isSharedCheck_5724_ = !lean_is_exclusive(v___x_5716_);
if (v_isSharedCheck_5724_ == 0)
{
lean_object* v_unused_5725_; 
v_unused_5725_ = lean_ctor_get(v___x_5716_, 0);
lean_dec(v_unused_5725_);
v___x_5718_ = v___x_5716_;
v_isShared_5719_ = v_isSharedCheck_5724_;
goto v_resetjp_5717_;
}
else
{
lean_dec(v___x_5716_);
v___x_5718_ = lean_box(0);
v_isShared_5719_ = v_isSharedCheck_5724_;
goto v_resetjp_5717_;
}
v_resetjp_5717_:
{
lean_object* v___x_5720_; lean_object* v___x_5722_; 
v___x_5720_ = ((lean_object*)(l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___closed__0));
if (v_isShared_5719_ == 0)
{
lean_ctor_set(v___x_5718_, 0, v___x_5720_);
v___x_5722_ = v___x_5718_;
goto v_reusejp_5721_;
}
else
{
lean_object* v_reuseFailAlloc_5723_; 
v_reuseFailAlloc_5723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5723_, 0, v___x_5720_);
v___x_5722_ = v_reuseFailAlloc_5723_;
goto v_reusejp_5721_;
}
v_reusejp_5721_:
{
return v___x_5722_;
}
}
}
else
{
lean_object* v_a_5726_; lean_object* v___x_5728_; uint8_t v_isShared_5729_; uint8_t v_isSharedCheck_5733_; 
lean_dec(v_goal_5677_);
v_a_5726_ = lean_ctor_get(v___x_5714_, 0);
v_isSharedCheck_5733_ = !lean_is_exclusive(v___x_5714_);
if (v_isSharedCheck_5733_ == 0)
{
v___x_5728_ = v___x_5714_;
v_isShared_5729_ = v_isSharedCheck_5733_;
goto v_resetjp_5727_;
}
else
{
lean_inc(v_a_5726_);
lean_dec(v___x_5714_);
v___x_5728_ = lean_box(0);
v_isShared_5729_ = v_isSharedCheck_5733_;
goto v_resetjp_5727_;
}
v_resetjp_5727_:
{
lean_object* v___x_5731_; 
if (v_isShared_5729_ == 0)
{
v___x_5731_ = v___x_5728_;
goto v_reusejp_5730_;
}
else
{
lean_object* v_reuseFailAlloc_5732_; 
v_reuseFailAlloc_5732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5732_, 0, v_a_5726_);
v___x_5731_ = v_reuseFailAlloc_5732_;
goto v_reusejp_5730_;
}
v_reusejp_5730_:
{
return v___x_5731_;
}
}
}
}
else
{
lean_object* v_a_5734_; lean_object* v___x_5736_; uint8_t v_isShared_5737_; uint8_t v_isSharedCheck_5741_; 
lean_dec_ref(v_reflectionResult_5678_);
lean_dec(v_goal_5677_);
v_a_5734_ = lean_ctor_get(v___x_5711_, 0);
v_isSharedCheck_5741_ = !lean_is_exclusive(v___x_5711_);
if (v_isSharedCheck_5741_ == 0)
{
v___x_5736_ = v___x_5711_;
v_isShared_5737_ = v_isSharedCheck_5741_;
goto v_resetjp_5735_;
}
else
{
lean_inc(v_a_5734_);
lean_dec(v___x_5711_);
v___x_5736_ = lean_box(0);
v_isShared_5737_ = v_isSharedCheck_5741_;
goto v_resetjp_5735_;
}
v_resetjp_5735_:
{
lean_object* v___x_5739_; 
if (v_isShared_5737_ == 0)
{
v___x_5739_ = v___x_5736_;
goto v_reusejp_5738_;
}
else
{
lean_object* v_reuseFailAlloc_5740_; 
v_reuseFailAlloc_5740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5740_, 0, v_a_5734_);
v___x_5739_ = v_reuseFailAlloc_5740_;
goto v_reusejp_5738_;
}
v_reusejp_5738_:
{
return v___x_5739_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg___boxed(lean_object* v_ctx_5837_, lean_object* v_goal_5838_, lean_object* v_reflectionResult_5839_, lean_object* v_a_5840_, lean_object* v_a_5841_, lean_object* v_a_5842_, lean_object* v_a_5843_, lean_object* v_a_5844_, lean_object* v_a_5845_, lean_object* v_a_5846_, lean_object* v_a_5847_, lean_object* v_a_5848_, lean_object* v_a_5849_, lean_object* v_a_5850_, lean_object* v_a_5851_){
_start:
{
lean_object* v_res_5852_; 
v_res_5852_ = l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg(v_ctx_5837_, v_goal_5838_, v_reflectionResult_5839_, v_a_5840_, v_a_5841_, v_a_5842_, v_a_5843_, v_a_5844_, v_a_5845_, v_a_5846_, v_a_5847_, v_a_5848_, v_a_5849_, v_a_5850_);
lean_dec(v_a_5850_);
lean_dec_ref(v_a_5849_);
lean_dec(v_a_5848_);
lean_dec_ref(v_a_5847_);
lean_dec(v_a_5846_);
lean_dec_ref(v_a_5845_);
lean_dec(v_a_5844_);
lean_dec_ref(v_a_5843_);
lean_dec(v_a_5842_);
lean_dec(v_a_5841_);
lean_dec_ref(v_a_5840_);
return v_res_5852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker(lean_object* v_ctx_5853_, lean_object* v_goal_5854_, lean_object* v_reflectionResult_5855_, lean_object* v_x_5856_, lean_object* v_a_5857_, lean_object* v_a_5858_, lean_object* v_a_5859_, lean_object* v_a_5860_, lean_object* v_a_5861_, lean_object* v_a_5862_, lean_object* v_a_5863_, lean_object* v_a_5864_, lean_object* v_a_5865_, lean_object* v_a_5866_, lean_object* v_a_5867_){
_start:
{
lean_object* v___x_5869_; 
v___x_5869_ = l_Lean_Meta_Tactic_BVDecide_lratChecker___redArg(v_ctx_5853_, v_goal_5854_, v_reflectionResult_5855_, v_a_5857_, v_a_5858_, v_a_5859_, v_a_5860_, v_a_5861_, v_a_5862_, v_a_5863_, v_a_5864_, v_a_5865_, v_a_5866_, v_a_5867_);
return v___x_5869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Tactic_BVDecide_lratChecker___boxed(lean_object* v_ctx_5870_, lean_object* v_goal_5871_, lean_object* v_reflectionResult_5872_, lean_object* v_x_5873_, lean_object* v_a_5874_, lean_object* v_a_5875_, lean_object* v_a_5876_, lean_object* v_a_5877_, lean_object* v_a_5878_, lean_object* v_a_5879_, lean_object* v_a_5880_, lean_object* v_a_5881_, lean_object* v_a_5882_, lean_object* v_a_5883_, lean_object* v_a_5884_, lean_object* v_a_5885_){
_start:
{
lean_object* v_res_5886_; 
v_res_5886_ = l_Lean_Meta_Tactic_BVDecide_lratChecker(v_ctx_5870_, v_goal_5871_, v_reflectionResult_5872_, v_x_5873_, v_a_5874_, v_a_5875_, v_a_5876_, v_a_5877_, v_a_5878_, v_a_5879_, v_a_5880_, v_a_5881_, v_a_5882_, v_a_5883_, v_a_5884_);
lean_dec(v_a_5884_);
lean_dec_ref(v_a_5883_);
lean_dec(v_a_5882_);
lean_dec_ref(v_a_5881_);
lean_dec(v_a_5880_);
lean_dec_ref(v_a_5879_);
lean_dec(v_a_5878_);
lean_dec_ref(v_a_5877_);
lean_dec(v_a_5876_);
lean_dec(v_a_5875_);
lean_dec_ref(v_a_5874_);
lean_dec(v_x_5873_);
return v_res_5886_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0(lean_object* v_mvarId_5887_, lean_object* v_val_5888_, lean_object* v___y_5889_, lean_object* v___y_5890_, lean_object* v___y_5891_, lean_object* v___y_5892_, lean_object* v___y_5893_, lean_object* v___y_5894_, lean_object* v___y_5895_, lean_object* v___y_5896_, lean_object* v___y_5897_, lean_object* v___y_5898_, lean_object* v___y_5899_){
_start:
{
lean_object* v___x_5901_; 
v___x_5901_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___redArg(v_mvarId_5887_, v_val_5888_, v___y_5897_);
return v___x_5901_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0___boxed(lean_object* v_mvarId_5902_, lean_object* v_val_5903_, lean_object* v___y_5904_, lean_object* v___y_5905_, lean_object* v___y_5906_, lean_object* v___y_5907_, lean_object* v___y_5908_, lean_object* v___y_5909_, lean_object* v___y_5910_, lean_object* v___y_5911_, lean_object* v___y_5912_, lean_object* v___y_5913_, lean_object* v___y_5914_, lean_object* v___y_5915_){
_start:
{
lean_object* v_res_5916_; 
v_res_5916_ = l_Lean_MVarId_assign___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__0(v_mvarId_5902_, v_val_5903_, v___y_5904_, v___y_5905_, v___y_5906_, v___y_5907_, v___y_5908_, v___y_5909_, v___y_5910_, v___y_5911_, v___y_5912_, v___y_5913_, v___y_5914_);
lean_dec(v___y_5914_);
lean_dec_ref(v___y_5913_);
lean_dec(v___y_5912_);
lean_dec_ref(v___y_5911_);
lean_dec(v___y_5910_);
lean_dec_ref(v___y_5909_);
lean_dec(v___y_5908_);
lean_dec_ref(v___y_5907_);
lean_dec(v___y_5906_);
lean_dec(v___y_5905_);
lean_dec_ref(v___y_5904_);
return v_res_5916_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3(lean_object* v_00_u03b1_5917_, lean_object* v_x_5918_, lean_object* v___y_5919_, lean_object* v___y_5920_, lean_object* v___y_5921_, lean_object* v___y_5922_, lean_object* v___y_5923_, lean_object* v___y_5924_, lean_object* v___y_5925_, lean_object* v___y_5926_, lean_object* v___y_5927_, lean_object* v___y_5928_, lean_object* v___y_5929_){
_start:
{
lean_object* v___x_5931_; 
v___x_5931_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___redArg(v_x_5918_);
return v___x_5931_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3___boxed(lean_object* v_00_u03b1_5932_, lean_object* v_x_5933_, lean_object* v___y_5934_, lean_object* v___y_5935_, lean_object* v___y_5936_, lean_object* v___y_5937_, lean_object* v___y_5938_, lean_object* v___y_5939_, lean_object* v___y_5940_, lean_object* v___y_5941_, lean_object* v___y_5942_, lean_object* v___y_5943_, lean_object* v___y_5944_, lean_object* v___y_5945_){
_start:
{
lean_object* v_res_5946_; 
v_res_5946_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__3(v_00_u03b1_5932_, v_x_5933_, v___y_5934_, v___y_5935_, v___y_5936_, v___y_5937_, v___y_5938_, v___y_5939_, v___y_5940_, v___y_5941_, v___y_5942_, v___y_5943_, v___y_5944_);
lean_dec(v___y_5944_);
lean_dec_ref(v___y_5943_);
lean_dec(v___y_5942_);
lean_dec_ref(v___y_5941_);
lean_dec(v___y_5940_);
lean_dec_ref(v___y_5939_);
lean_dec(v___y_5938_);
lean_dec_ref(v___y_5937_);
lean_dec(v___y_5936_);
lean_dec(v___y_5935_);
lean_dec_ref(v___y_5934_);
return v_res_5946_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2(lean_object* v_oldTraces_5947_, lean_object* v_data_5948_, lean_object* v_ref_5949_, lean_object* v_msg_5950_, lean_object* v___y_5951_, lean_object* v___y_5952_, lean_object* v___y_5953_, lean_object* v___y_5954_, lean_object* v___y_5955_, lean_object* v___y_5956_, lean_object* v___y_5957_, lean_object* v___y_5958_, lean_object* v___y_5959_, lean_object* v___y_5960_, lean_object* v___y_5961_){
_start:
{
lean_object* v___x_5963_; 
v___x_5963_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___redArg(v_oldTraces_5947_, v_data_5948_, v_ref_5949_, v_msg_5950_, v___y_5958_, v___y_5959_, v___y_5960_, v___y_5961_);
return v___x_5963_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2___boxed(lean_object* v_oldTraces_5964_, lean_object* v_data_5965_, lean_object* v_ref_5966_, lean_object* v_msg_5967_, lean_object* v___y_5968_, lean_object* v___y_5969_, lean_object* v___y_5970_, lean_object* v___y_5971_, lean_object* v___y_5972_, lean_object* v___y_5973_, lean_object* v___y_5974_, lean_object* v___y_5975_, lean_object* v___y_5976_, lean_object* v___y_5977_, lean_object* v___y_5978_, lean_object* v___y_5979_){
_start:
{
lean_object* v_res_5980_; 
v_res_5980_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00Lean_Meta_Tactic_BVDecide_lratChecker_spec__2_spec__2(v_oldTraces_5964_, v_data_5965_, v_ref_5966_, v_msg_5967_, v___y_5968_, v___y_5969_, v___y_5970_, v___y_5971_, v___y_5972_, v___y_5973_, v___y_5974_, v___y_5975_, v___y_5976_, v___y_5977_, v___y_5978_);
lean_dec(v___y_5978_);
lean_dec_ref(v___y_5977_);
lean_dec(v___y_5976_);
lean_dec_ref(v___y_5975_);
lean_dec(v___y_5974_);
lean_dec_ref(v___y_5973_);
lean_dec(v___y_5972_);
lean_dec_ref(v___y_5971_);
lean_dec(v___y_5970_);
lean_dec(v___y_5969_);
lean_dec_ref(v___y_5968_);
return v_res_5980_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_TacticContext(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Native(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_TacticContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Native(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_BVDecide_Prover_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_BVDecide_TacticContext(uint8_t builtin);
lean_object* initialize_Lean_Meta_Native(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_BVDecide_Prover_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_BVDecide_TacticContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Native(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_BVDecide_Prover_Bitblast(builtin);
}
#ifdef __cplusplus
}
#endif
