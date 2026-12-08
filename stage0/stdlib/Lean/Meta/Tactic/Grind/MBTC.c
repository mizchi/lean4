// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.MBTC
// Imports: public import Lean.Meta.Tactic.Grind.Types import Lean.Meta.Tactic.Grind.CastLike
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
lean_object* l_Lean_stringToMessageData(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_SplitInfo_beq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Expr_isHEq(lean_object*);
lean_object* l_Lean_Meta_Grind_isCongrRoot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_isInstanceReducibleCore(lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_isEnvelopeEmbeddingFn(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Goal_getRoot_x3f(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Canon_isSupport(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Meta_Grind_hasSameType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_canon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_lt(lean_object*, lean_object*);
uint64_t l_Lean_Meta_Grind_SplitInfo_hash(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
uint8_t l_Lean_Expr_isEq(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_SplitInfo_lt(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isKnownCaseSplit___redArg(lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_checkMaxCaseSplit___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_addSplitCandidate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey___closed__0_value;
LEAN_EXPORT uint64_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "__grind_main_arg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__0_value),LEAN_SCALAR_PTR_LITERAL(105, 28, 25, 170, 231, 254, 59, 65)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "__grind_other_arg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 27, 42, 236, 138, 38, 28, 251)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize(size_t, size_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_Grind_mbtc_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg___boxed(lean_object**);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mbtc"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__2_value),LEAN_SCALAR_PTR_LITERAL(6, 3, 200, 238, 83, 121, 101, 214)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__4_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__5_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " @ "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__9_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__2_value),LEAN_SCALAR_PTR_LITERAL(241, 58, 101, 243, 41, 236, 253, 51)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_mbtc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mbtc___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_mbtc___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mbtc___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_mbtc___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mbtc___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mbtc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mbtc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = lean_expr_eqv(v_x_1_, v_x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq___boxed(lean_object* v_x_4_, lean_object* v_x_5_){
_start:
{
uint8_t v_res_6_; lean_object* v_r_7_; 
v_res_6_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instBEqKey_beq(v_x_4_, v_x_5_);
lean_dec_ref(v_x_5_);
lean_dec_ref(v_x_4_);
v_r_7_ = lean_box(v_res_6_);
return v_r_7_;
}
}
LEAN_EXPORT uint64_t l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(lean_object* v_x_10_){
_start:
{
uint64_t v___x_11_; uint64_t v___x_12_; uint64_t v___x_13_; 
v___x_11_ = 0ULL;
v___x_12_ = l_Lean_Expr_hash(v_x_10_);
v___x_13_ = lean_uint64_mix_hash(v___x_11_, v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash___boxed(lean_object* v_x_14_){
_start:
{
uint64_t v_res_15_; lean_object* v_r_16_; 
v_res_15_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(v_x_14_);
lean_dec_ref(v_x_14_);
v_r_16_ = lean_box_uint64(v_res_15_);
return v_r_16_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_22_ = lean_box(0);
v___x_23_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__1));
v___x_24_ = l_Lean_mkConst(v___x_23_, v___x_22_);
return v___x_24_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark(void){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark___closed__2);
return v___x_25_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_box(0);
v___x_30_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__1));
v___x_31_ = l_Lean_mkConst(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark(void){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark___closed__2);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize(size_t v_upperBound_33_, size_t v_i_34_, lean_object* v_paramInfo_35_, lean_object* v_resultDeps_36_, size_t v___x_37_, size_t v_a_38_, lean_object* v_b_39_, lean_object* v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_, lean_object* v___y_43_){
_start:
{
lean_object* v_a_45_; uint8_t v___x_46_; 
v_a_45_ = lean_usize_to_nat(v_a_38_);
v___x_46_ = lean_usize_dec_lt(v_a_38_, v_upperBound_33_);
if (v___x_46_ == 0)
{
lean_object* v___x_47_; 
lean_dec(v_a_45_);
v___x_47_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_47_, 0, v_b_39_);
return v___x_47_;
}
else
{
lean_object* v_i_48_; lean_object* v_a_50_; uint8_t v___x_54_; 
v_i_48_ = lean_usize_to_nat(v_i_34_);
v___x_54_ = lean_nat_dec_eq(v_i_48_, v_a_45_);
lean_dec(v_i_48_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_array_uget_borrowed(v_b_39_, v_a_38_);
lean_inc(v___x_55_);
v___x_56_ = l_Lean_Meta_Sym_Canon_isSupport(v_paramInfo_35_, v_a_45_, v___x_55_, v___y_40_, v___y_41_, v___y_42_, v___y_43_);
lean_dec(v_a_45_);
if (lean_obj_tag(v___x_56_) == 0)
{
lean_object* v_a_57_; uint8_t v___x_58_; 
v_a_57_ = lean_ctor_get(v___x_56_, 0);
lean_inc(v_a_57_);
lean_dec_ref_known(v___x_56_, 1);
v___x_58_ = lean_unbox(v_a_57_);
lean_dec(v_a_57_);
if (v___x_58_ == 0)
{
lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_59_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark;
v___x_60_ = lean_array_uset(v_b_39_, v_a_38_, v___x_59_);
v_a_50_ = v___x_60_;
goto v___jp_49_;
}
else
{
v_a_50_ = v_b_39_;
goto v___jp_49_;
}
}
else
{
lean_object* v_a_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_68_; 
lean_dec_ref(v_b_39_);
v_a_61_ = lean_ctor_get(v___x_56_, 0);
v_isSharedCheck_68_ = !lean_is_exclusive(v___x_56_);
if (v_isSharedCheck_68_ == 0)
{
v___x_63_ = v___x_56_;
v_isShared_64_ = v_isSharedCheck_68_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_a_61_);
lean_dec(v___x_56_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_68_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_66_; 
if (v_isShared_64_ == 0)
{
v___x_66_ = v___x_63_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_a_61_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
}
}
else
{
lean_object* v___x_69_; lean_object* v___x_70_; 
lean_dec(v_a_45_);
v___x_69_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark;
v___x_70_ = lean_array_uset(v_b_39_, v_a_38_, v___x_69_);
v_a_50_ = v___x_70_;
goto v___jp_49_;
}
v___jp_49_:
{
size_t v___x_51_; size_t v___x_52_; 
v___x_51_ = ((size_t)1ULL);
v___x_52_ = lean_usize_add(v_a_38_, v___x_51_);
v_a_38_ = v___x_52_;
v_b_39_ = v_a_50_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(lean_object* v_upperBound_71_, lean_object* v_i_72_, lean_object* v_paramInfo_73_, lean_object* v_resultDeps_74_, lean_object* v___x_75_, lean_object* v_a_76_, lean_object* v_b_77_, lean_object* v___y_78_, lean_object* v___y_79_, lean_object* v___y_80_, lean_object* v___y_81_){
_start:
{
uint8_t v___x_108_; 
v___x_108_ = lean_is_scalar(v_upperBound_71_);
if (v___x_108_ == 0)
{
goto v___jp_83_;
}
else
{
uint8_t v___x_109_; 
v___x_109_ = lean_is_scalar(v_i_72_);
if (v___x_109_ == 0)
{
goto v___jp_83_;
}
else
{
uint8_t v___x_110_; 
v___x_110_ = lean_is_scalar(v___x_75_);
if (v___x_110_ == 0)
{
goto v___jp_83_;
}
else
{
uint8_t v___x_111_; 
v___x_111_ = lean_is_scalar(v_a_76_);
if (v___x_111_ == 0)
{
goto v___jp_83_;
}
else
{
size_t v___x_112_; size_t v___x_113_; size_t v___x_114_; size_t v___x_115_; lean_object* v___x_116_; 
v___x_112_ = lean_usize_of_nat(v_upperBound_71_);
v___x_113_ = lean_usize_of_nat(v_i_72_);
v___x_114_ = lean_usize_of_nat(v___x_75_);
v___x_115_ = lean_usize_of_nat(v_a_76_);
lean_dec(v_a_76_);
v___x_116_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize(v___x_112_, v___x_113_, v_paramInfo_73_, v_resultDeps_74_, v___x_114_, v___x_115_, v_b_77_, v___y_78_, v___y_79_, v___y_80_, v___y_81_);
return v___x_116_;
}
}
}
}
v___jp_83_:
{
uint8_t v___x_84_; 
v___x_84_ = lean_nat_dec_lt(v_a_76_, v_upperBound_71_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
lean_dec(v_a_76_);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v_b_77_);
return v___x_85_;
}
else
{
lean_object* v_a_87_; uint8_t v___x_91_; 
v___x_91_ = lean_nat_dec_eq(v_i_72_, v_a_76_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_array_fget_borrowed(v_b_77_, v_a_76_);
lean_inc(v___x_92_);
v___x_93_ = l_Lean_Meta_Sym_Canon_isSupport(v_paramInfo_73_, v_a_76_, v___x_92_, v___y_78_, v___y_79_, v___y_80_, v___y_81_);
if (lean_obj_tag(v___x_93_) == 0)
{
lean_object* v_a_94_; uint8_t v___x_95_; 
v_a_94_ = lean_ctor_get(v___x_93_, 0);
lean_inc(v_a_94_);
lean_dec_ref_known(v___x_93_, 1);
v___x_95_ = lean_unbox(v_a_94_);
lean_dec(v_a_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark;
v___x_97_ = lean_array_fset(v_b_77_, v_a_76_, v___x_96_);
v_a_87_ = v___x_97_;
goto v___jp_86_;
}
else
{
v_a_87_ = v_b_77_;
goto v___jp_86_;
}
}
else
{
lean_object* v_a_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_105_; 
lean_dec_ref(v_b_77_);
lean_dec(v_a_76_);
v_a_98_ = lean_ctor_get(v___x_93_, 0);
v_isSharedCheck_105_ = !lean_is_exclusive(v___x_93_);
if (v_isSharedCheck_105_ == 0)
{
v___x_100_ = v___x_93_;
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_a_98_);
lean_dec(v___x_93_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___x_103_; 
if (v_isShared_101_ == 0)
{
v___x_103_ = v___x_100_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_a_98_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
return v___x_103_;
}
}
}
}
else
{
lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_106_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark;
v___x_107_ = lean_array_fset(v_b_77_, v_a_76_, v___x_106_);
v_a_87_ = v___x_107_;
goto v___jp_86_;
}
v___jp_86_:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_unsigned_to_nat(1u);
v___x_89_ = lean_nat_add(v_a_76_, v___x_88_);
lean_dec(v_a_76_);
v_a_76_ = v___x_89_;
v_b_77_ = v_a_87_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_117_, lean_object* v_i_118_, lean_object* v_paramInfo_119_, lean_object* v_resultDeps_120_, lean_object* v___x_121_, lean_object* v_a_122_, lean_object* v_b_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_){
_start:
{
size_t v_upperBound_1999__boxed_129_; size_t v_i_boxed_130_; size_t v___x_2000__boxed_131_; size_t v_a_boxed_132_; lean_object* v_res_133_; 
v_upperBound_1999__boxed_129_ = lean_unbox_usize(v_upperBound_117_);
lean_dec(v_upperBound_117_);
v_i_boxed_130_ = lean_unbox_usize(v_i_118_);
lean_dec(v_i_118_);
v___x_2000__boxed_131_ = lean_unbox_usize(v___x_121_);
lean_dec(v___x_121_);
v_a_boxed_132_ = lean_unbox_usize(v_a_122_);
lean_dec(v_a_122_);
v_res_133_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___usize(v_upperBound_1999__boxed_129_, v_i_boxed_130_, v_paramInfo_119_, v_resultDeps_120_, v___x_2000__boxed_131_, v_a_boxed_132_, v_b_123_, v___y_124_, v___y_125_, v___y_126_, v___y_127_);
lean_dec(v___y_127_);
lean_dec_ref(v___y_126_);
lean_dec(v___y_125_);
lean_dec_ref(v___y_124_);
lean_dec_ref(v_resultDeps_120_);
lean_dec_ref(v_paramInfo_119_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg___boxed(lean_object* v_upperBound_134_, lean_object* v_i_135_, lean_object* v_paramInfo_136_, lean_object* v_resultDeps_137_, lean_object* v___x_138_, lean_object* v_a_139_, lean_object* v_b_140_, lean_object* v___y_141_, lean_object* v___y_142_, lean_object* v___y_143_, lean_object* v___y_144_, lean_object* v___y_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(v_upperBound_134_, v_i_135_, v_paramInfo_136_, v_resultDeps_137_, v___x_138_, v_a_139_, v_b_140_, v___y_141_, v___y_142_, v___y_143_, v___y_144_);
lean_dec(v___y_144_);
lean_dec_ref(v___y_143_);
lean_dec(v___y_142_);
lean_dec_ref(v___y_141_);
lean_dec(v___x_138_);
lean_dec_ref(v_resultDeps_137_);
lean_dec_ref(v_paramInfo_136_);
lean_dec(v_i_135_);
lean_dec(v_upperBound_134_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1(lean_object* v_i_147_, lean_object* v_x_148_, lean_object* v_x_149_, lean_object* v_x_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_){
_start:
{
if (lean_obj_tag(v_x_148_) == 5)
{
lean_object* v_fn_156_; lean_object* v_arg_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v_fn_156_ = lean_ctor_get(v_x_148_, 0);
lean_inc_ref(v_fn_156_);
v_arg_157_ = lean_ctor_get(v_x_148_, 1);
lean_inc_ref(v_arg_157_);
lean_dec_ref_known(v_x_148_, 2);
v___x_158_ = lean_array_set(v_x_149_, v_x_150_, v_arg_157_);
v___x_159_ = lean_unsigned_to_nat(1u);
v___x_160_ = lean_nat_sub(v_x_150_, v___x_159_);
lean_dec(v_x_150_);
v_x_148_ = v_fn_156_;
v_x_149_ = v___x_158_;
v_x_150_ = v___x_160_;
goto _start;
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec(v_x_150_);
v___x_162_ = lean_box(0);
lean_inc_ref(v_x_148_);
v___x_163_ = l_Lean_Meta_getFunInfo(v_x_148_, v___x_162_, v___y_151_, v___y_152_, v___y_153_, v___y_154_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v_a_164_; lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v_a_164_ = lean_ctor_get(v___x_163_, 0);
lean_inc(v_a_164_);
lean_dec_ref_known(v___x_163_, 1);
v___f_165_ = lean_ctor_get(v_a_164_, 0);
lean_inc_ref(v___f_165_);
v___f_166_ = lean_ctor_get(v_a_164_, 1);
lean_inc_ref(v___f_166_);
lean_dec(v_a_164_);
v___x_167_ = lean_array_get_size(v_x_149_);
v___x_168_ = lean_unsigned_to_nat(0u);
v___x_169_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(v___x_167_, v_i_147_, v___f_165_, v___f_166_, v___x_167_, v___x_168_, v_x_149_, v___y_151_, v___y_152_, v___y_153_, v___y_154_);
lean_dec_ref(v___f_166_);
lean_dec_ref(v___f_165_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_178_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_178_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_178_ == 0)
{
v___x_172_ = v___x_169_;
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = l_Lean_mkAppN(v_x_148_, v_a_170_);
lean_dec(v_a_170_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v___x_174_);
v___x_176_ = v___x_172_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v___x_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
else
{
lean_object* v_a_179_; lean_object* v___x_181_; uint8_t v_isShared_182_; uint8_t v_isSharedCheck_186_; 
lean_dec_ref(v_x_148_);
v_a_179_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_186_ == 0)
{
v___x_181_ = v___x_169_;
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
else
{
lean_inc(v_a_179_);
lean_dec(v___x_169_);
v___x_181_ = lean_box(0);
v_isShared_182_ = v_isSharedCheck_186_;
goto v_resetjp_180_;
}
v_resetjp_180_:
{
lean_object* v___x_184_; 
if (v_isShared_182_ == 0)
{
v___x_184_ = v___x_181_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_a_179_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
}
else
{
lean_object* v_a_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_194_; 
lean_dec_ref(v_x_149_);
lean_dec_ref(v_x_148_);
v_a_187_ = lean_ctor_get(v___x_163_, 0);
v_isSharedCheck_194_ = !lean_is_exclusive(v___x_163_);
if (v_isSharedCheck_194_ == 0)
{
v___x_189_ = v___x_163_;
v_isShared_190_ = v_isSharedCheck_194_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_a_187_);
lean_dec(v___x_163_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_194_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_192_; 
if (v_isShared_190_ == 0)
{
v___x_192_ = v___x_189_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_a_187_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1___boxed(lean_object* v_i_195_, lean_object* v_x_196_, lean_object* v_x_197_, lean_object* v_x_198_, lean_object* v___y_199_, lean_object* v___y_200_, lean_object* v___y_201_, lean_object* v___y_202_, lean_object* v___y_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1(v_i_195_, v_x_196_, v_x_197_, v_x_198_, v___y_199_, v___y_200_, v___y_201_, v___y_202_);
lean_dec(v___y_202_);
lean_dec_ref(v___y_201_);
lean_dec(v___y_200_);
lean_dec_ref(v___y_199_);
lean_dec(v_i_195_);
return v_res_204_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0(void){
_start:
{
lean_object* v___x_205_; lean_object* v_dummy_206_; 
v___x_205_ = lean_box(0);
v_dummy_206_ = l_Lean_Expr_sort___override(v___x_205_);
return v_dummy_206_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey(lean_object* v_e_207_, lean_object* v_i_208_, lean_object* v_a_209_, lean_object* v_a_210_, lean_object* v_a_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_dummy_214_; lean_object* v_nargs_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_dummy_214_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0);
v_nargs_215_ = l_Lean_Expr_getAppNumArgs(v_e_207_);
lean_inc(v_nargs_215_);
v___x_216_ = lean_mk_array(v_nargs_215_, v_dummy_214_);
v___x_217_ = lean_unsigned_to_nat(1u);
v___x_218_ = lean_nat_sub(v_nargs_215_, v___x_217_);
lean_dec(v_nargs_215_);
v___x_219_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__1(v_i_208_, v_e_207_, v___x_216_, v___x_218_, v_a_209_, v_a_210_, v_a_211_, v_a_212_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___boxed(lean_object* v_e_220_, lean_object* v_i_221_, lean_object* v_a_222_, lean_object* v_a_223_, lean_object* v_a_224_, lean_object* v_a_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey(v_e_220_, v_i_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_);
lean_dec(v_a_225_);
lean_dec_ref(v_a_224_);
lean_dec(v_a_223_);
lean_dec_ref(v_a_222_);
lean_dec(v_i_221_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat(lean_object* v_upperBound_228_, lean_object* v_i_229_, lean_object* v_paramInfo_230_, lean_object* v_resultDeps_231_, lean_object* v___x_232_, lean_object* v_inst_233_, lean_object* v_R_234_, lean_object* v_a_235_, lean_object* v_b_236_, lean_object* v_c_237_, lean_object* v___y_238_, lean_object* v___y_239_, lean_object* v___y_240_, lean_object* v___y_241_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(v_upperBound_228_, v_i_229_, v_paramInfo_230_, v_resultDeps_231_, v___x_232_, v_a_235_, v_b_236_, v___y_238_, v___y_239_, v___y_240_, v___y_241_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___boxed(lean_object* v_upperBound_244_, lean_object* v_i_245_, lean_object* v_paramInfo_246_, lean_object* v_resultDeps_247_, lean_object* v___x_248_, lean_object* v_inst_249_, lean_object* v_R_250_, lean_object* v_a_251_, lean_object* v_b_252_, lean_object* v_c_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat(v_upperBound_244_, v_i_245_, v_paramInfo_246_, v_resultDeps_247_, v___x_248_, v_inst_249_, v_R_250_, v_a_251_, v_b_252_, v_c_253_, v___y_254_, v___y_255_, v___y_256_, v___y_257_);
lean_dec(v___y_257_);
lean_dec_ref(v___y_256_);
lean_dec(v___y_255_);
lean_dec_ref(v___y_254_);
lean_dec(v___x_248_);
lean_dec_ref(v_resultDeps_247_);
lean_dec_ref(v_paramInfo_246_);
lean_dec(v_i_245_);
lean_dec(v_upperBound_244_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0(lean_object* v_upperBound_260_, lean_object* v_i_261_, lean_object* v_a_262_, lean_object* v___x_263_, lean_object* v_inst_264_, lean_object* v_R_265_, lean_object* v_a_266_, lean_object* v_b_267_, lean_object* v_c_268_, lean_object* v___y_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_){
_start:
{
lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___x_276_; 
v___f_274_ = lean_ctor_get(v_a_262_, 0);
v___f_275_ = lean_ctor_get(v_a_262_, 1);
v___x_276_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___flat___redArg(v_upperBound_260_, v_i_261_, v___f_274_, v___f_275_, v___x_263_, v_a_266_, v_b_267_, v___y_269_, v___y_270_, v___y_271_, v___y_272_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0___boxed(lean_object* v_upperBound_277_, lean_object* v_i_278_, lean_object* v_a_279_, lean_object* v___x_280_, lean_object* v_inst_281_, lean_object* v_R_282_, lean_object* v_a_283_, lean_object* v_b_284_, lean_object* v_c_285_, lean_object* v___y_286_, lean_object* v___y_287_, lean_object* v___y_288_, lean_object* v___y_289_, lean_object* v___y_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey_spec__0(v_upperBound_277_, v_i_278_, v_a_279_, v___x_280_, v_inst_281_, v_R_282_, v_a_283_, v_b_284_, v_c_285_, v___y_286_, v___y_287_, v___y_288_, v___y_289_);
lean_dec(v___y_289_);
lean_dec_ref(v___y_288_);
lean_dec(v___y_287_);
lean_dec_ref(v___y_286_);
lean_dec(v___x_280_);
lean_dec_ref(v_a_279_);
lean_dec(v_i_278_);
lean_dec(v_upperBound_277_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg(lean_object* v_a_292_, lean_object* v_b_293_, lean_object* v_i_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_a_297_, lean_object* v_a_298_, lean_object* v_a_299_, lean_object* v_a_300_){
_start:
{
lean_object* v_arg_302_; lean_object* v_app_303_; lean_object* v_arg_304_; lean_object* v_app_305_; lean_object* v_fst_307_; lean_object* v_snd_308_; uint8_t v___x_348_; 
v_arg_302_ = lean_ctor_get(v_a_292_, 0);
lean_inc_ref(v_arg_302_);
v_app_303_ = lean_ctor_get(v_a_292_, 1);
lean_inc_ref(v_app_303_);
lean_dec_ref(v_a_292_);
v_arg_304_ = lean_ctor_get(v_b_293_, 0);
lean_inc_ref(v_arg_304_);
v_app_305_ = lean_ctor_get(v_b_293_, 1);
lean_inc_ref(v_app_305_);
lean_dec_ref(v_b_293_);
v___x_348_ = lean_expr_lt(v_arg_302_, v_arg_304_);
if (v___x_348_ == 0)
{
v_fst_307_ = v_arg_304_;
v_snd_308_ = v_arg_302_;
goto v___jp_306_;
}
else
{
v_fst_307_ = v_arg_302_;
v_snd_308_ = v_arg_304_;
goto v___jp_306_;
}
v___jp_306_:
{
lean_object* v___x_309_; 
v___x_309_ = l_Lean_Meta_mkEq(v_fst_307_, v_snd_308_, v_a_297_, v_a_298_, v_a_299_, v_a_300_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; lean_object* v___x_311_; 
v_a_310_ = lean_ctor_get(v___x_309_, 0);
lean_inc(v_a_310_);
lean_dec_ref_known(v___x_309_, 1);
v___x_311_ = l_Lean_Meta_Sym_canon(v_a_310_, v_a_295_, v_a_296_, v_a_297_, v_a_298_, v_a_299_, v_a_300_);
if (lean_obj_tag(v___x_311_) == 0)
{
lean_object* v_a_312_; lean_object* v___x_313_; 
v_a_312_ = lean_ctor_get(v___x_311_, 0);
lean_inc(v_a_312_);
lean_dec_ref_known(v___x_311_, 1);
v___x_313_ = l_Lean_Meta_Sym_shareCommon(v_a_312_, v_a_295_, v_a_296_, v_a_297_, v_a_298_, v_a_299_, v_a_300_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_323_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_323_ == 0)
{
v___x_316_ = v___x_313_;
v_isShared_317_ = v_isSharedCheck_323_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_a_314_);
lean_dec(v___x_313_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_323_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_321_; 
lean_inc(v_i_294_);
lean_inc_ref(v_app_305_);
lean_inc_ref(v_app_303_);
v___x_318_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_318_, 0, v_app_303_);
lean_ctor_set(v___x_318_, 1, v_app_305_);
lean_ctor_set(v___x_318_, 2, v_i_294_);
v___x_319_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_319_, 0, v_app_303_);
lean_ctor_set(v___x_319_, 1, v_app_305_);
lean_ctor_set(v___x_319_, 2, v_i_294_);
lean_ctor_set(v___x_319_, 3, v_a_314_);
lean_ctor_set(v___x_319_, 4, v___x_318_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v___x_319_);
v___x_321_ = v___x_316_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v___x_319_);
v___x_321_ = v_reuseFailAlloc_322_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
return v___x_321_;
}
}
}
else
{
lean_object* v_a_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_331_; 
lean_dec_ref(v_app_305_);
lean_dec_ref(v_app_303_);
lean_dec(v_i_294_);
v_a_324_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_331_ == 0)
{
v___x_326_ = v___x_313_;
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_a_324_);
lean_dec(v___x_313_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_331_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_329_; 
if (v_isShared_327_ == 0)
{
v___x_329_ = v___x_326_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_a_324_);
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
else
{
lean_object* v_a_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_339_; 
lean_dec_ref(v_app_305_);
lean_dec_ref(v_app_303_);
lean_dec(v_i_294_);
v_a_332_ = lean_ctor_get(v___x_311_, 0);
v_isSharedCheck_339_ = !lean_is_exclusive(v___x_311_);
if (v_isSharedCheck_339_ == 0)
{
v___x_334_ = v___x_311_;
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_a_332_);
lean_dec(v___x_311_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_337_; 
if (v_isShared_335_ == 0)
{
v___x_337_ = v___x_334_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_a_332_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
}
}
else
{
lean_object* v_a_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_347_; 
lean_dec_ref(v_app_305_);
lean_dec_ref(v_app_303_);
lean_dec(v_i_294_);
v_a_340_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_347_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_347_ == 0)
{
v___x_342_ = v___x_309_;
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_a_340_);
lean_dec(v___x_309_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_345_; 
if (v_isShared_343_ == 0)
{
v___x_345_ = v___x_342_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_a_340_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg___boxed(lean_object* v_a_349_, lean_object* v_b_350_, lean_object* v_i_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_, lean_object* v_a_356_, lean_object* v_a_357_, lean_object* v_a_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg(v_a_349_, v_b_350_, v_i_351_, v_a_352_, v_a_353_, v_a_354_, v_a_355_, v_a_356_, v_a_357_);
lean_dec(v_a_357_);
lean_dec_ref(v_a_356_);
lean_dec(v_a_355_);
lean_dec_ref(v_a_354_);
lean_dec(v_a_353_);
lean_dec_ref(v_a_352_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate(lean_object* v_a_360_, lean_object* v_b_361_, lean_object* v_i_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg(v_a_360_, v_b_361_, v_i_362_, v_a_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_, v_a_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___boxed(lean_object* v_a_375_, lean_object* v_b_376_, lean_object* v_i_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_, lean_object* v_a_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate(v_a_375_, v_b_376_, v_i_377_, v_a_378_, v_a_379_, v_a_380_, v_a_381_, v_a_382_, v_a_383_, v_a_384_, v_a_385_, v_a_386_, v_a_387_);
lean_dec(v_a_387_);
lean_dec_ref(v_a_386_);
lean_dec(v_a_385_);
lean_dec_ref(v_a_384_);
lean_dec(v_a_383_);
lean_dec_ref(v_a_382_);
lean_dec(v_a_381_);
lean_dec_ref(v_a_380_);
lean_dec(v_a_379_);
lean_dec(v_a_378_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg(lean_object* v_declName_390_, lean_object* v___y_391_){
_start:
{
lean_object* v___x_393_; lean_object* v_env_394_; uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_393_ = lean_st_ref_get(v___y_391_);
v_env_394_ = lean_ctor_get(v___x_393_, 0);
lean_inc_ref(v_env_394_);
lean_dec(v___x_393_);
v___x_395_ = l_Lean_isInstanceReducibleCore(v_env_394_, v_declName_390_);
v___x_396_ = lean_box(v___x_395_);
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg___boxed(lean_object* v_declName_398_, lean_object* v___y_399_, lean_object* v___y_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg(v_declName_398_, v___y_399_);
lean_dec(v___y_399_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0(lean_object* v_declName_402_, lean_object* v___y_403_, lean_object* v___y_404_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg(v_declName_402_, v___y_404_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___boxed(lean_object* v_declName_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0(v_declName_407_, v___y_408_, v___y_409_);
lean_dec(v___y_409_);
lean_dec_ref(v___y_408_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(lean_object* v_f_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
if (lean_obj_tag(v_f_412_) == 4)
{
lean_object* v_declName_416_; lean_object* v___x_417_; 
v_declName_416_ = lean_ctor_get(v_f_412_, 0);
lean_inc(v_declName_416_);
lean_dec_ref_known(v_f_412_, 2);
v___x_417_ = l_Lean_isInstanceReducible___at___00__private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance_spec__0___redArg(v_declName_416_, v_a_414_);
return v___x_417_;
}
else
{
uint8_t v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
lean_dec_ref(v_f_412_);
v___x_418_ = 0;
v___x_419_ = lean_box(v___x_418_);
v___x_420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
return v___x_420_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance___boxed(lean_object* v_f_421_, lean_object* v_a_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(v_f_421_, v_a_422_, v_a_423_);
lean_dec(v_a_423_);
lean_dec_ref(v_a_422_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9(lean_object* v_as_426_, size_t v_sz_427_, size_t v_i_428_, lean_object* v_b_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_, lean_object* v___y_439_){
_start:
{
uint8_t v___x_441_; 
v___x_441_ = lean_usize_dec_lt(v_i_428_, v_sz_427_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; 
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v_b_429_);
return v___x_442_;
}
else
{
lean_object* v___x_443_; lean_object* v_a_444_; lean_object* v___x_445_; 
v___x_443_ = lean_box(0);
v_a_444_ = lean_array_uget_borrowed(v_as_426_, v_i_428_);
lean_inc(v_a_444_);
v___x_445_ = l_Lean_Meta_Grind_addSplitCandidate(v_a_444_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_, v___y_437_, v___y_438_, v___y_439_);
if (lean_obj_tag(v___x_445_) == 0)
{
size_t v___x_446_; size_t v___x_447_; 
lean_dec_ref_known(v___x_445_, 1);
v___x_446_ = ((size_t)1ULL);
v___x_447_ = lean_usize_add(v_i_428_, v___x_446_);
v_i_428_ = v___x_447_;
v_b_429_ = v___x_443_;
goto _start;
}
else
{
return v___x_445_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9___boxed(lean_object* v_as_449_, lean_object* v_sz_450_, lean_object* v_i_451_, lean_object* v_b_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_, lean_object* v___y_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_, lean_object* v___y_463_){
_start:
{
size_t v_sz_boxed_464_; size_t v_i_boxed_465_; lean_object* v_res_466_; 
v_sz_boxed_464_ = lean_unbox_usize(v_sz_450_);
lean_dec(v_sz_450_);
v_i_boxed_465_ = lean_unbox_usize(v_i_451_);
lean_dec(v_i_451_);
v_res_466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9(v_as_449_, v_sz_boxed_464_, v_i_boxed_465_, v_b_452_, v___y_453_, v___y_454_, v___y_455_, v___y_456_, v___y_457_, v___y_458_, v___y_459_, v___y_460_, v___y_461_, v___y_462_);
lean_dec(v___y_462_);
lean_dec_ref(v___y_461_);
lean_dec(v___y_460_);
lean_dec_ref(v___y_459_);
lean_dec(v___y_458_);
lean_dec_ref(v___y_457_);
lean_dec(v___y_456_);
lean_dec_ref(v___y_455_);
lean_dec(v___y_454_);
lean_dec(v___y_453_);
lean_dec_ref(v_as_449_);
return v_res_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_Grind_mbtc_spec__11(lean_object* v_x_467_, lean_object* v_x_468_){
_start:
{
if (lean_obj_tag(v_x_468_) == 0)
{
return v_x_467_;
}
else
{
lean_object* v_key_469_; lean_object* v_tail_470_; lean_object* v___x_471_; 
v_key_469_ = lean_ctor_get(v_x_468_, 0);
lean_inc(v_key_469_);
v_tail_470_ = lean_ctor_get(v_x_468_, 2);
lean_inc(v_tail_470_);
lean_dec_ref_known(v_x_468_, 3);
v___x_471_ = lean_array_push(v_x_467_, v_key_469_);
v_x_467_ = v___x_471_;
v_x_468_ = v_tail_470_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12(lean_object* v_as_473_, size_t v_i_474_, size_t v_stop_475_, lean_object* v_b_476_){
_start:
{
uint8_t v___x_477_; 
v___x_477_ = lean_usize_dec_eq(v_i_474_, v_stop_475_);
if (v___x_477_ == 0)
{
lean_object* v___x_478_; lean_object* v___x_479_; size_t v___x_480_; size_t v___x_481_; 
v___x_478_ = lean_array_uget_borrowed(v_as_473_, v_i_474_);
lean_inc(v___x_478_);
v___x_479_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Meta_Grind_mbtc_spec__11(v_b_476_, v___x_478_);
v___x_480_ = ((size_t)1ULL);
v___x_481_ = lean_usize_add(v_i_474_, v___x_480_);
v_i_474_ = v___x_481_;
v_b_476_ = v___x_479_;
goto _start;
}
else
{
return v_b_476_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12___boxed(lean_object* v_as_483_, lean_object* v_i_484_, lean_object* v_stop_485_, lean_object* v_b_486_){
_start:
{
size_t v_i_boxed_487_; size_t v_stop_boxed_488_; lean_object* v_res_489_; 
v_i_boxed_487_ = lean_unbox_usize(v_i_484_);
lean_dec(v_i_484_);
v_stop_boxed_488_ = lean_unbox_usize(v_stop_485_);
lean_dec(v_stop_485_);
v_res_489_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12(v_as_483_, v_i_boxed_487_, v_stop_boxed_488_, v_b_486_);
lean_dec_ref(v_as_483_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize(size_t v_hi_490_, lean_object* v_pivot_491_, lean_object* v_as_492_, lean_object* v_i_493_, size_t v_k_494_){
_start:
{
lean_object* v_hi_495_; lean_object* v_k_496_; uint8_t v___x_497_; 
v_hi_495_ = lean_usize_to_nat(v_hi_490_);
v_k_496_ = lean_usize_to_nat(v_k_494_);
v___x_497_ = lean_usize_dec_lt(v_k_494_, v_hi_490_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; lean_object* v___x_499_; 
lean_dec(v_k_496_);
v___x_498_ = lean_array_fswap(v_as_492_, v_i_493_, v_hi_495_);
lean_dec(v_hi_495_);
v___x_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_499_, 0, v_i_493_);
lean_ctor_set(v___x_499_, 1, v___x_498_);
return v___x_499_;
}
else
{
lean_object* v___x_500_; uint8_t v___x_501_; 
lean_dec(v_hi_495_);
v___x_500_ = lean_array_uget_borrowed(v_as_492_, v_k_494_);
v___x_501_ = l_Lean_Meta_Grind_SplitInfo_lt(v___x_500_, v_pivot_491_);
if (v___x_501_ == 0)
{
size_t v___x_502_; size_t v___x_503_; 
lean_dec(v_k_496_);
v___x_502_ = ((size_t)1ULL);
v___x_503_ = lean_usize_add(v_k_494_, v___x_502_);
v_k_494_ = v___x_503_;
goto _start;
}
else
{
lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; size_t v___x_508_; size_t v___x_509_; 
v___x_505_ = lean_array_fswap(v_as_492_, v_i_493_, v_k_496_);
lean_dec(v_k_496_);
v___x_506_ = lean_unsigned_to_nat(1u);
v___x_507_ = lean_nat_add(v_i_493_, v___x_506_);
lean_dec(v_i_493_);
v___x_508_ = ((size_t)1ULL);
v___x_509_ = lean_usize_add(v_k_494_, v___x_508_);
v_as_492_ = v___x_505_;
v_i_493_ = v___x_507_;
v_k_494_ = v___x_509_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg(lean_object* v_hi_511_, lean_object* v_pivot_512_, lean_object* v_as_513_, lean_object* v_i_514_, lean_object* v_k_515_){
_start:
{
uint8_t v___x_530_; 
v___x_530_ = lean_is_scalar(v_hi_511_);
if (v___x_530_ == 0)
{
goto v___jp_516_;
}
else
{
uint8_t v___x_531_; 
v___x_531_ = lean_is_scalar(v_k_515_);
if (v___x_531_ == 0)
{
goto v___jp_516_;
}
else
{
size_t v___x_532_; size_t v___x_533_; lean_object* v___x_534_; 
v___x_532_ = lean_usize_of_nat(v_hi_511_);
v___x_533_ = lean_usize_of_nat(v_k_515_);
lean_dec(v_k_515_);
v___x_534_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize(v___x_532_, v_pivot_512_, v_as_513_, v_i_514_, v___x_533_);
return v___x_534_;
}
}
v___jp_516_:
{
uint8_t v___x_517_; 
v___x_517_ = lean_nat_dec_lt(v_k_515_, v_hi_511_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; 
lean_dec(v_k_515_);
v___x_518_ = lean_array_fswap(v_as_513_, v_i_514_, v_hi_511_);
v___x_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_519_, 0, v_i_514_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
return v___x_519_;
}
else
{
lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_520_ = lean_array_fget_borrowed(v_as_513_, v_k_515_);
v___x_521_ = l_Lean_Meta_Grind_SplitInfo_lt(v___x_520_, v_pivot_512_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_522_ = lean_unsigned_to_nat(1u);
v___x_523_ = lean_nat_add(v_k_515_, v___x_522_);
lean_dec(v_k_515_);
v_k_515_ = v___x_523_;
goto _start;
}
else
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_525_ = lean_array_fswap(v_as_513_, v_i_514_, v_k_515_);
v___x_526_ = lean_unsigned_to_nat(1u);
v___x_527_ = lean_nat_add(v_i_514_, v___x_526_);
lean_dec(v_i_514_);
v___x_528_ = lean_nat_add(v_k_515_, v___x_526_);
lean_dec(v_k_515_);
v_as_513_ = v___x_525_;
v_i_514_ = v___x_527_;
v_k_515_ = v___x_528_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize___boxed(lean_object* v_hi_535_, lean_object* v_pivot_536_, lean_object* v_as_537_, lean_object* v_i_538_, lean_object* v_k_539_){
_start:
{
size_t v_hi_boxed_540_; size_t v_k_boxed_541_; lean_object* v_res_542_; 
v_hi_boxed_540_ = lean_unbox_usize(v_hi_535_);
lean_dec(v_hi_535_);
v_k_boxed_541_ = lean_unbox_usize(v_k_539_);
lean_dec(v_k_539_);
v_res_542_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___usize(v_hi_boxed_540_, v_pivot_536_, v_as_537_, v_i_538_, v_k_boxed_541_);
lean_dec_ref(v_pivot_536_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg___boxed(lean_object* v_hi_543_, lean_object* v_pivot_544_, lean_object* v_as_545_, lean_object* v_i_546_, lean_object* v_k_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg(v_hi_543_, v_pivot_544_, v_as_545_, v_i_546_, v_k_547_);
lean_dec_ref(v_pivot_544_);
lean_dec(v_hi_543_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(lean_object* v_n_549_, lean_object* v_as_550_, lean_object* v_lo_551_, lean_object* v_hi_552_){
_start:
{
uint8_t v___x_553_; 
v___x_553_ = lean_nat_dec_lt(v_lo_551_, v_hi_552_);
if (v___x_553_ == 0)
{
lean_dec(v_lo_551_);
return v_as_550_;
}
else
{
lean_object* v___y_555_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v_mid_567_; lean_object* v___y_569_; lean_object* v___y_575_; lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_565_ = lean_nat_add(v_lo_551_, v_hi_552_);
v___x_566_ = lean_unsigned_to_nat(1u);
v_mid_567_ = lean_nat_shiftr(v___x_565_, v___x_566_);
lean_dec(v___x_565_);
v___x_580_ = lean_array_fget_borrowed(v_as_550_, v_mid_567_);
v___x_581_ = lean_array_fget_borrowed(v_as_550_, v_lo_551_);
v___x_582_ = l_Lean_Meta_Grind_SplitInfo_lt(v___x_580_, v___x_581_);
if (v___x_582_ == 0)
{
v___y_575_ = v_as_550_;
goto v___jp_574_;
}
else
{
lean_object* v___x_583_; 
v___x_583_ = lean_array_fswap(v_as_550_, v_lo_551_, v_mid_567_);
v___y_575_ = v___x_583_;
goto v___jp_574_;
}
v___jp_554_:
{
lean_object* v_pivot_556_; lean_object* v___x_557_; lean_object* v_fst_558_; lean_object* v_snd_559_; uint8_t v___x_560_; 
v_pivot_556_ = lean_array_fget(v___y_555_, v_hi_552_);
lean_inc_n(v_lo_551_, 2);
v___x_557_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg(v_hi_552_, v_pivot_556_, v___y_555_, v_lo_551_, v_lo_551_);
lean_dec(v_pivot_556_);
v_fst_558_ = lean_ctor_get(v___x_557_, 0);
lean_inc(v_fst_558_);
v_snd_559_ = lean_ctor_get(v___x_557_, 1);
lean_inc(v_snd_559_);
lean_dec_ref(v___x_557_);
v___x_560_ = lean_nat_dec_le(v_hi_552_, v_fst_558_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_561_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(v_n_549_, v_snd_559_, v_lo_551_, v_fst_558_);
v___x_562_ = lean_unsigned_to_nat(1u);
v___x_563_ = lean_nat_add(v_fst_558_, v___x_562_);
lean_dec(v_fst_558_);
v_as_550_ = v___x_561_;
v_lo_551_ = v___x_563_;
goto _start;
}
else
{
lean_dec(v_fst_558_);
lean_dec(v_lo_551_);
return v_snd_559_;
}
}
v___jp_568_:
{
lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_570_ = lean_array_fget_borrowed(v___y_569_, v_mid_567_);
v___x_571_ = lean_array_fget_borrowed(v___y_569_, v_hi_552_);
v___x_572_ = l_Lean_Meta_Grind_SplitInfo_lt(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
lean_dec(v_mid_567_);
v___y_555_ = v___y_569_;
goto v___jp_554_;
}
else
{
lean_object* v___x_573_; 
v___x_573_ = lean_array_fswap(v___y_569_, v_mid_567_, v_hi_552_);
lean_dec(v_mid_567_);
v___y_555_ = v___x_573_;
goto v___jp_554_;
}
}
v___jp_574_:
{
lean_object* v___x_576_; lean_object* v___x_577_; uint8_t v___x_578_; 
v___x_576_ = lean_array_fget_borrowed(v___y_575_, v_hi_552_);
v___x_577_ = lean_array_fget_borrowed(v___y_575_, v_lo_551_);
v___x_578_ = l_Lean_Meta_Grind_SplitInfo_lt(v___x_576_, v___x_577_);
if (v___x_578_ == 0)
{
v___y_569_ = v___y_575_;
goto v___jp_568_;
}
else
{
lean_object* v___x_579_; 
v___x_579_ = lean_array_fswap(v___y_575_, v_lo_551_, v_hi_552_);
v___y_569_ = v___x_579_;
goto v___jp_568_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg___boxed(lean_object* v_n_584_, lean_object* v_as_585_, lean_object* v_lo_586_, lean_object* v_hi_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(v_n_584_, v_as_585_, v_lo_586_, v_hi_587_);
lean_dec(v_hi_587_);
lean_dec(v_n_584_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg(lean_object* v_a_589_, lean_object* v_x_590_){
_start:
{
if (lean_obj_tag(v_x_590_) == 0)
{
lean_object* v___x_591_; 
v___x_591_ = lean_box(0);
return v___x_591_;
}
else
{
lean_object* v_key_592_; lean_object* v_value_593_; lean_object* v_tail_594_; uint8_t v___x_595_; 
v_key_592_ = lean_ctor_get(v_x_590_, 0);
v_value_593_ = lean_ctor_get(v_x_590_, 1);
v_tail_594_ = lean_ctor_get(v_x_590_, 2);
v___x_595_ = lean_expr_eqv(v_key_592_, v_a_589_);
if (v___x_595_ == 0)
{
v_x_590_ = v_tail_594_;
goto _start;
}
else
{
lean_object* v___x_597_; 
lean_inc(v_value_593_);
v___x_597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_597_, 0, v_value_593_);
return v___x_597_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg___boxed(lean_object* v_a_598_, lean_object* v_x_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg(v_a_598_, v_x_599_);
lean_dec(v_x_599_);
lean_dec_ref(v_a_598_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg(lean_object* v_m_601_, lean_object* v_a_602_){
_start:
{
lean_object* v_buckets_603_; lean_object* v___x_604_; uint64_t v___x_605_; uint64_t v___x_606_; uint64_t v___x_607_; uint64_t v_fold_608_; uint64_t v___x_609_; uint64_t v___x_610_; uint64_t v___x_611_; size_t v___x_612_; size_t v___x_613_; size_t v___x_614_; size_t v___x_615_; size_t v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v_buckets_603_ = lean_ctor_get(v_m_601_, 1);
v___x_604_ = lean_array_get_size(v_buckets_603_);
v___x_605_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(v_a_602_);
v___x_606_ = 32ULL;
v___x_607_ = lean_uint64_shift_right(v___x_605_, v___x_606_);
v_fold_608_ = lean_uint64_xor(v___x_605_, v___x_607_);
v___x_609_ = 16ULL;
v___x_610_ = lean_uint64_shift_right(v_fold_608_, v___x_609_);
v___x_611_ = lean_uint64_xor(v_fold_608_, v___x_610_);
v___x_612_ = lean_uint64_to_usize(v___x_611_);
v___x_613_ = lean_usize_of_nat(v___x_604_);
v___x_614_ = ((size_t)1ULL);
v___x_615_ = lean_usize_sub(v___x_613_, v___x_614_);
v___x_616_ = lean_usize_land(v___x_612_, v___x_615_);
v___x_617_ = lean_array_uget_borrowed(v_buckets_603_, v___x_616_);
v___x_618_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg(v_a_602_, v___x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg___boxed(lean_object* v_m_619_, lean_object* v_a_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg(v_m_619_, v_a_620_);
lean_dec_ref(v_a_620_);
lean_dec_ref(v_m_619_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0(lean_object* v_msgData_622_, lean_object* v___y_623_, lean_object* v___y_624_, lean_object* v___y_625_, lean_object* v___y_626_){
_start:
{
lean_object* v___x_628_; lean_object* v_env_629_; uint8_t v___x_630_; lean_object* v_env_631_; lean_object* v___x_632_; lean_object* v_toCold_633_; lean_object* v_mctx_634_; lean_object* v_lctx_635_; lean_object* v_options_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_628_ = lean_st_ref_get(v___y_626_);
v_env_629_ = lean_ctor_get(v___x_628_, 0);
lean_inc_ref(v_env_629_);
lean_dec(v___x_628_);
v___x_630_ = 0;
v_env_631_ = l_Lean_Environment_setRecordingDeps(v_env_629_, v___x_630_);
v___x_632_ = lean_st_ref_get(v___y_624_);
v_toCold_633_ = lean_ctor_get(v___y_625_, 0);
v_mctx_634_ = lean_ctor_get(v___x_632_, 0);
lean_inc_ref(v_mctx_634_);
lean_dec(v___x_632_);
v_lctx_635_ = lean_ctor_get(v___y_623_, 2);
v_options_636_ = lean_ctor_get(v_toCold_633_, 2);
lean_inc_ref(v_options_636_);
lean_inc_ref(v_lctx_635_);
v___x_637_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_637_, 0, v_env_631_);
lean_ctor_set(v___x_637_, 1, v_mctx_634_);
lean_ctor_set(v___x_637_, 2, v_lctx_635_);
lean_ctor_set(v___x_637_, 3, v_options_636_);
v___x_638_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v_msgData_622_);
v___x_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0___boxed(lean_object* v_msgData_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0(v_msgData_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_);
lean_dec(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec(v___y_642_);
lean_dec_ref(v___y_641_);
return v_res_646_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_647_; double v___x_648_; 
v___x_647_ = lean_unsigned_to_nat(0u);
v___x_648_ = lean_float_of_nat(v___x_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(lean_object* v_cls_652_, lean_object* v_msg_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_){
_start:
{
lean_object* v_ref_659_; lean_object* v___x_660_; lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_706_; 
v_ref_659_ = lean_ctor_get(v___y_656_, 2);
v___x_660_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0_spec__0(v_msg_653_, v___y_654_, v___y_655_, v___y_656_, v___y_657_);
v_a_661_ = lean_ctor_get(v___x_660_, 0);
v_isSharedCheck_706_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_706_ == 0)
{
v___x_663_ = v___x_660_;
v_isShared_664_ = v_isSharedCheck_706_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_660_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_706_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_665_; lean_object* v_traceState_666_; lean_object* v_env_667_; lean_object* v_nextMacroScope_668_; lean_object* v_ngen_669_; lean_object* v_auxDeclNGen_670_; lean_object* v_cache_671_; lean_object* v_recordedDeps_672_; lean_object* v_messages_673_; lean_object* v_infoState_674_; lean_object* v_snapshotTasks_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_705_; 
v___x_665_ = lean_st_ref_take(v___y_657_);
v_traceState_666_ = lean_ctor_get(v___x_665_, 4);
v_env_667_ = lean_ctor_get(v___x_665_, 0);
v_nextMacroScope_668_ = lean_ctor_get(v___x_665_, 1);
v_ngen_669_ = lean_ctor_get(v___x_665_, 2);
v_auxDeclNGen_670_ = lean_ctor_get(v___x_665_, 3);
v_cache_671_ = lean_ctor_get(v___x_665_, 5);
v_recordedDeps_672_ = lean_ctor_get(v___x_665_, 6);
v_messages_673_ = lean_ctor_get(v___x_665_, 7);
v_infoState_674_ = lean_ctor_get(v___x_665_, 8);
v_snapshotTasks_675_ = lean_ctor_get(v___x_665_, 9);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_665_);
if (v_isSharedCheck_705_ == 0)
{
v___x_677_ = v___x_665_;
v_isShared_678_ = v_isSharedCheck_705_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_snapshotTasks_675_);
lean_inc(v_infoState_674_);
lean_inc(v_messages_673_);
lean_inc(v_recordedDeps_672_);
lean_inc(v_cache_671_);
lean_inc(v_traceState_666_);
lean_inc(v_auxDeclNGen_670_);
lean_inc(v_ngen_669_);
lean_inc(v_nextMacroScope_668_);
lean_inc(v_env_667_);
lean_dec(v___x_665_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_705_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
uint64_t v_tid_679_; lean_object* v_traces_680_; lean_object* v___x_682_; uint8_t v_isShared_683_; uint8_t v_isSharedCheck_704_; 
v_tid_679_ = lean_ctor_get_uint64(v_traceState_666_, sizeof(void*)*1);
v_traces_680_ = lean_ctor_get(v_traceState_666_, 0);
v_isSharedCheck_704_ = !lean_is_exclusive(v_traceState_666_);
if (v_isSharedCheck_704_ == 0)
{
v___x_682_ = v_traceState_666_;
v_isShared_683_ = v_isSharedCheck_704_;
goto v_resetjp_681_;
}
else
{
lean_inc(v_traces_680_);
lean_dec(v_traceState_666_);
v___x_682_ = lean_box(0);
v_isShared_683_ = v_isSharedCheck_704_;
goto v_resetjp_681_;
}
v_resetjp_681_:
{
lean_object* v___x_684_; lean_object* v___x_685_; double v___x_686_; uint8_t v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_684_ = lean_box(0);
v___x_685_ = lean_box(0);
v___x_686_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__0);
v___x_687_ = 0;
v___x_688_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__1));
v___x_689_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_689_, 0, v_cls_652_);
lean_ctor_set(v___x_689_, 1, v___x_685_);
lean_ctor_set(v___x_689_, 2, v___x_688_);
lean_ctor_set_float(v___x_689_, sizeof(void*)*3, v___x_686_);
lean_ctor_set_float(v___x_689_, sizeof(void*)*3 + 8, v___x_686_);
lean_ctor_set_uint8(v___x_689_, sizeof(void*)*3 + 16, v___x_687_);
v___x_690_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___closed__2));
v___x_691_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_691_, 0, v___x_689_);
lean_ctor_set(v___x_691_, 1, v_a_661_);
lean_ctor_set(v___x_691_, 2, v___x_690_);
lean_inc(v_ref_659_);
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v_ref_659_);
lean_ctor_set(v___x_692_, 1, v___x_691_);
v___x_693_ = l_Lean_PersistentArray_push___redArg(v_traces_680_, v___x_692_);
if (v_isShared_683_ == 0)
{
lean_ctor_set(v___x_682_, 0, v___x_693_);
v___x_695_ = v___x_682_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_693_);
lean_ctor_set_uint64(v_reuseFailAlloc_703_, sizeof(void*)*1, v_tid_679_);
v___x_695_ = v_reuseFailAlloc_703_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
lean_object* v___x_697_; 
if (v_isShared_678_ == 0)
{
lean_ctor_set(v___x_677_, 4, v___x_695_);
v___x_697_ = v___x_677_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_env_667_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_nextMacroScope_668_);
lean_ctor_set(v_reuseFailAlloc_702_, 2, v_ngen_669_);
lean_ctor_set(v_reuseFailAlloc_702_, 3, v_auxDeclNGen_670_);
lean_ctor_set(v_reuseFailAlloc_702_, 4, v___x_695_);
lean_ctor_set(v_reuseFailAlloc_702_, 5, v_cache_671_);
lean_ctor_set(v_reuseFailAlloc_702_, 6, v_recordedDeps_672_);
lean_ctor_set(v_reuseFailAlloc_702_, 7, v_messages_673_);
lean_ctor_set(v_reuseFailAlloc_702_, 8, v_infoState_674_);
lean_ctor_set(v_reuseFailAlloc_702_, 9, v_snapshotTasks_675_);
v___x_697_ = v_reuseFailAlloc_702_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_698_ = lean_st_ref_put(v___y_657_, v___x_697_);
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 0, v___x_684_);
v___x_700_ = v___x_663_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_684_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg___boxed(lean_object* v_cls_707_, lean_object* v_msg_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(v_cls_707_, v_msg_708_, v___y_709_, v___y_710_, v___y_711_, v___y_712_);
lean_dec(v___y_712_);
lean_dec_ref(v___y_711_);
lean_dec(v___y_710_);
lean_dec_ref(v___y_709_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11___redArg(lean_object* v_a_715_, lean_object* v_b_716_, lean_object* v_x_717_){
_start:
{
if (lean_obj_tag(v_x_717_) == 0)
{
lean_dec(v_b_716_);
lean_dec_ref(v_a_715_);
return v_x_717_;
}
else
{
lean_object* v_key_718_; lean_object* v_value_719_; lean_object* v_tail_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_732_; 
v_key_718_ = lean_ctor_get(v_x_717_, 0);
v_value_719_ = lean_ctor_get(v_x_717_, 1);
v_tail_720_ = lean_ctor_get(v_x_717_, 2);
v_isSharedCheck_732_ = !lean_is_exclusive(v_x_717_);
if (v_isSharedCheck_732_ == 0)
{
v___x_722_ = v_x_717_;
v_isShared_723_ = v_isSharedCheck_732_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_tail_720_);
lean_inc(v_value_719_);
lean_inc(v_key_718_);
lean_dec(v_x_717_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_732_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
uint8_t v___x_724_; 
v___x_724_ = lean_expr_eqv(v_key_718_, v_a_715_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_727_; 
v___x_725_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11___redArg(v_a_715_, v_b_716_, v_tail_720_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 2, v___x_725_);
v___x_727_ = v___x_722_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v_key_718_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v_value_719_);
lean_ctor_set(v_reuseFailAlloc_728_, 2, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
else
{
lean_object* v___x_730_; 
lean_dec(v_value_719_);
lean_dec(v_key_718_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 1, v_b_716_);
lean_ctor_set(v___x_722_, 0, v_a_715_);
v___x_730_ = v___x_722_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_a_715_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_b_716_);
lean_ctor_set(v_reuseFailAlloc_731_, 2, v_tail_720_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg(lean_object* v_a_733_, lean_object* v_x_734_){
_start:
{
if (lean_obj_tag(v_x_734_) == 0)
{
uint8_t v___x_735_; 
v___x_735_ = 0;
return v___x_735_;
}
else
{
lean_object* v_key_736_; lean_object* v_tail_737_; uint8_t v___x_738_; 
v_key_736_ = lean_ctor_get(v_x_734_, 0);
v_tail_737_ = lean_ctor_get(v_x_734_, 2);
v___x_738_ = lean_expr_eqv(v_key_736_, v_a_733_);
if (v___x_738_ == 0)
{
v_x_734_ = v_tail_737_;
goto _start;
}
else
{
return v___x_738_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg___boxed(lean_object* v_a_740_, lean_object* v_x_741_){
_start:
{
uint8_t v_res_742_; lean_object* v_r_743_; 
v_res_742_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg(v_a_740_, v_x_741_);
lean_dec(v_x_741_);
lean_dec_ref(v_a_740_);
v_r_743_ = lean_box(v_res_742_);
return v_r_743_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21___redArg(lean_object* v_x_744_, lean_object* v_x_745_){
_start:
{
if (lean_obj_tag(v_x_745_) == 0)
{
return v_x_744_;
}
else
{
lean_object* v_key_746_; lean_object* v_value_747_; lean_object* v_tail_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_771_; 
v_key_746_ = lean_ctor_get(v_x_745_, 0);
v_value_747_ = lean_ctor_get(v_x_745_, 1);
v_tail_748_ = lean_ctor_get(v_x_745_, 2);
v_isSharedCheck_771_ = !lean_is_exclusive(v_x_745_);
if (v_isSharedCheck_771_ == 0)
{
v___x_750_ = v_x_745_;
v_isShared_751_ = v_isSharedCheck_771_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_tail_748_);
lean_inc(v_value_747_);
lean_inc(v_key_746_);
lean_dec(v_x_745_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_771_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_752_; uint64_t v___x_753_; uint64_t v___x_754_; uint64_t v___x_755_; uint64_t v_fold_756_; uint64_t v___x_757_; uint64_t v___x_758_; uint64_t v___x_759_; size_t v___x_760_; size_t v___x_761_; size_t v___x_762_; size_t v___x_763_; size_t v___x_764_; lean_object* v___x_765_; lean_object* v___x_767_; 
v___x_752_ = lean_array_get_size(v_x_744_);
v___x_753_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(v_key_746_);
v___x_754_ = 32ULL;
v___x_755_ = lean_uint64_shift_right(v___x_753_, v___x_754_);
v_fold_756_ = lean_uint64_xor(v___x_753_, v___x_755_);
v___x_757_ = 16ULL;
v___x_758_ = lean_uint64_shift_right(v_fold_756_, v___x_757_);
v___x_759_ = lean_uint64_xor(v_fold_756_, v___x_758_);
v___x_760_ = lean_uint64_to_usize(v___x_759_);
v___x_761_ = lean_usize_of_nat(v___x_752_);
v___x_762_ = ((size_t)1ULL);
v___x_763_ = lean_usize_sub(v___x_761_, v___x_762_);
v___x_764_ = lean_usize_land(v___x_760_, v___x_763_);
v___x_765_ = lean_array_uget_borrowed(v_x_744_, v___x_764_);
lean_inc(v___x_765_);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 2, v___x_765_);
v___x_767_ = v___x_750_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v_key_746_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_value_747_);
lean_ctor_set(v_reuseFailAlloc_770_, 2, v___x_765_);
v___x_767_ = v_reuseFailAlloc_770_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_object* v___x_768_; 
v___x_768_ = lean_array_uset(v_x_744_, v___x_764_, v___x_767_);
v_x_744_ = v___x_768_;
v_x_745_ = v_tail_748_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize(size_t v_i_772_, lean_object* v_source_773_, lean_object* v_target_774_){
_start:
{
size_t v___x_775_; uint8_t v___x_776_; 
v___x_775_ = lean_array_size(v_source_773_);
v___x_776_ = lean_usize_dec_lt(v_i_772_, v___x_775_);
if (v___x_776_ == 0)
{
lean_dec_ref(v_source_773_);
return v_target_774_;
}
else
{
lean_object* v_es_777_; lean_object* v___x_778_; lean_object* v_source_779_; lean_object* v_target_780_; size_t v___x_781_; size_t v___x_782_; 
v_es_777_ = lean_array_uget(v_source_773_, v_i_772_);
v___x_778_ = lean_box(0);
v_source_779_ = lean_array_uset(v_source_773_, v_i_772_, v___x_778_);
v_target_780_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21___redArg(v_target_774_, v_es_777_);
v___x_781_ = ((size_t)1ULL);
v___x_782_ = lean_usize_add(v_i_772_, v___x_781_);
v_i_772_ = v___x_782_;
v_source_773_ = v_source_779_;
v_target_774_ = v_target_780_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg(lean_object* v_i_784_, lean_object* v_source_785_, lean_object* v_target_786_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = lean_is_scalar(v_i_784_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_788_ = lean_array_get_size(v_source_785_);
v___x_789_ = lean_nat_dec_lt(v_i_784_, v___x_788_);
if (v___x_789_ == 0)
{
lean_dec_ref(v_source_785_);
lean_dec(v_i_784_);
return v_target_786_;
}
else
{
lean_object* v_es_790_; lean_object* v___x_791_; lean_object* v_source_792_; lean_object* v_target_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
v_es_790_ = lean_array_fget(v_source_785_, v_i_784_);
v___x_791_ = lean_box(0);
v_source_792_ = lean_array_fset(v_source_785_, v_i_784_, v___x_791_);
v_target_793_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21___redArg(v_target_786_, v_es_790_);
v___x_794_ = lean_unsigned_to_nat(1u);
v___x_795_ = lean_nat_add(v_i_784_, v___x_794_);
lean_dec(v_i_784_);
v_i_784_ = v___x_795_;
v_source_785_ = v_source_792_;
v_target_786_ = v_target_793_;
goto _start;
}
}
else
{
size_t v___x_797_; lean_object* v___x_798_; 
v___x_797_ = lean_usize_of_nat(v_i_784_);
lean_dec(v_i_784_);
v___x_798_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize(v___x_797_, v_source_785_, v_target_786_);
return v___x_798_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize___boxed(lean_object* v_i_799_, lean_object* v_source_800_, lean_object* v_target_801_){
_start:
{
size_t v_i_boxed_802_; lean_object* v_res_803_; 
v_i_boxed_802_ = lean_unbox_usize(v_i_799_);
lean_dec(v_i_799_);
v_res_803_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg___usize(v_i_boxed_802_, v_source_800_, v_target_801_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10___redArg(lean_object* v_data_804_){
_start:
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v_nbuckets_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_805_ = lean_array_get_size(v_data_804_);
v___x_806_ = lean_unsigned_to_nat(2u);
v_nbuckets_807_ = lean_nat_mul(v___x_805_, v___x_806_);
v___x_808_ = lean_unsigned_to_nat(0u);
v___x_809_ = lean_box(0);
v___x_810_ = lean_mk_array(v_nbuckets_807_, v___x_809_);
v___x_811_ = lean_array_propagate_mark(v_data_804_, v___x_810_);
v___x_812_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg(v___x_808_, v_data_804_, v___x_811_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5___redArg(lean_object* v_m_813_, lean_object* v_a_814_, lean_object* v_b_815_){
_start:
{
lean_object* v_size_816_; lean_object* v_buckets_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_860_; 
v_size_816_ = lean_ctor_get(v_m_813_, 0);
v_buckets_817_ = lean_ctor_get(v_m_813_, 1);
v_isSharedCheck_860_ = !lean_is_exclusive(v_m_813_);
if (v_isSharedCheck_860_ == 0)
{
v___x_819_ = v_m_813_;
v_isShared_820_ = v_isSharedCheck_860_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_buckets_817_);
lean_inc(v_size_816_);
lean_dec(v_m_813_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_860_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_821_; uint64_t v___x_822_; uint64_t v___x_823_; uint64_t v___x_824_; uint64_t v_fold_825_; uint64_t v___x_826_; uint64_t v___x_827_; uint64_t v___x_828_; size_t v___x_829_; size_t v___x_830_; size_t v___x_831_; size_t v___x_832_; size_t v___x_833_; lean_object* v_bkt_834_; uint8_t v___x_835_; 
v___x_821_ = lean_array_get_size(v_buckets_817_);
v___x_822_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_instHashableKey_hash(v_a_814_);
v___x_823_ = 32ULL;
v___x_824_ = lean_uint64_shift_right(v___x_822_, v___x_823_);
v_fold_825_ = lean_uint64_xor(v___x_822_, v___x_824_);
v___x_826_ = 16ULL;
v___x_827_ = lean_uint64_shift_right(v_fold_825_, v___x_826_);
v___x_828_ = lean_uint64_xor(v_fold_825_, v___x_827_);
v___x_829_ = lean_uint64_to_usize(v___x_828_);
v___x_830_ = lean_usize_of_nat(v___x_821_);
v___x_831_ = ((size_t)1ULL);
v___x_832_ = lean_usize_sub(v___x_830_, v___x_831_);
v___x_833_ = lean_usize_land(v___x_829_, v___x_832_);
v_bkt_834_ = lean_array_uget_borrowed(v_buckets_817_, v___x_833_);
v___x_835_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg(v_a_814_, v_bkt_834_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; lean_object* v_size_x27_837_; lean_object* v___x_838_; lean_object* v_buckets_x27_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; uint8_t v___x_845_; 
v___x_836_ = lean_unsigned_to_nat(1u);
v_size_x27_837_ = lean_nat_add(v_size_816_, v___x_836_);
lean_dec(v_size_816_);
lean_inc(v_bkt_834_);
v___x_838_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_838_, 0, v_a_814_);
lean_ctor_set(v___x_838_, 1, v_b_815_);
lean_ctor_set(v___x_838_, 2, v_bkt_834_);
v_buckets_x27_839_ = lean_array_uset(v_buckets_817_, v___x_833_, v___x_838_);
v___x_840_ = lean_unsigned_to_nat(4u);
v___x_841_ = lean_nat_mul(v_size_x27_837_, v___x_840_);
v___x_842_ = lean_unsigned_to_nat(3u);
v___x_843_ = lean_nat_div(v___x_841_, v___x_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_array_get_size(v_buckets_x27_839_);
v___x_845_ = lean_nat_dec_le(v___x_843_, v___x_844_);
lean_dec(v___x_843_);
if (v___x_845_ == 0)
{
lean_object* v_val_846_; lean_object* v___x_848_; 
v_val_846_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10___redArg(v_buckets_x27_839_);
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 1, v_val_846_);
lean_ctor_set(v___x_819_, 0, v_size_x27_837_);
v___x_848_ = v___x_819_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v_size_x27_837_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v_val_846_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
else
{
lean_object* v___x_851_; 
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 1, v_buckets_x27_839_);
lean_ctor_set(v___x_819_, 0, v_size_x27_837_);
v___x_851_ = v___x_819_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v_size_x27_837_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v_buckets_x27_839_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
else
{
lean_object* v___x_853_; lean_object* v_buckets_x27_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_858_; 
lean_inc(v_bkt_834_);
v___x_853_ = lean_box(0);
v_buckets_x27_854_ = lean_array_uset(v_buckets_817_, v___x_833_, v___x_853_);
v___x_855_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11___redArg(v_a_814_, v_b_815_, v_bkt_834_);
v___x_856_ = lean_array_uset(v_buckets_x27_854_, v___x_833_, v___x_855_);
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 1, v___x_856_);
v___x_858_ = v___x_819_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_size_816_);
lean_ctor_set(v_reuseFailAlloc_859_, 1, v___x_856_);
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
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3(lean_object* v_val_861_, lean_object* v_x_862_){
_start:
{
if (lean_obj_tag(v_x_862_) == 0)
{
uint8_t v___x_863_; 
v___x_863_ = 0;
return v___x_863_;
}
else
{
lean_object* v_head_864_; lean_object* v_tail_865_; lean_object* v_arg_866_; size_t v___x_867_; size_t v___x_868_; uint8_t v___x_869_; 
v_head_864_ = lean_ctor_get(v_x_862_, 0);
v_tail_865_ = lean_ctor_get(v_x_862_, 1);
v_arg_866_ = lean_ctor_get(v_head_864_, 0);
v___x_867_ = lean_ptr_addr(v_val_861_);
v___x_868_ = lean_ptr_addr(v_arg_866_);
v___x_869_ = lean_usize_dec_eq(v___x_867_, v___x_868_);
if (v___x_869_ == 0)
{
v_x_862_ = v_tail_865_;
goto _start;
}
else
{
return v___x_869_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3___boxed(lean_object* v_val_871_, lean_object* v_x_872_){
_start:
{
uint8_t v_res_873_; lean_object* v_r_874_; 
v_res_873_ = l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3(v_val_871_, v_x_872_);
lean_dec(v_x_872_);
lean_dec_ref(v_val_871_);
v_r_874_ = lean_box(v_res_873_);
return v_r_874_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg(lean_object* v_a_875_, lean_object* v_x_876_){
_start:
{
if (lean_obj_tag(v_x_876_) == 0)
{
uint8_t v___x_877_; 
v___x_877_ = 0;
return v___x_877_;
}
else
{
lean_object* v_key_878_; lean_object* v_tail_879_; uint8_t v___x_880_; 
v_key_878_ = lean_ctor_get(v_x_876_, 0);
v_tail_879_ = lean_ctor_get(v_x_876_, 2);
v___x_880_ = l_Lean_Meta_Grind_SplitInfo_beq(v_key_878_, v_a_875_);
if (v___x_880_ == 0)
{
v_x_876_ = v_tail_879_;
goto _start;
}
else
{
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg___boxed(lean_object* v_a_882_, lean_object* v_x_883_){
_start:
{
uint8_t v_res_884_; lean_object* v_r_885_; 
v_res_884_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg(v_a_882_, v_x_883_);
lean_dec(v_x_883_);
lean_dec_ref(v_a_882_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16___redArg(lean_object* v_x_886_, lean_object* v_x_887_){
_start:
{
if (lean_obj_tag(v_x_887_) == 0)
{
return v_x_886_;
}
else
{
lean_object* v_key_888_; lean_object* v_value_889_; lean_object* v_tail_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_913_; 
v_key_888_ = lean_ctor_get(v_x_887_, 0);
v_value_889_ = lean_ctor_get(v_x_887_, 1);
v_tail_890_ = lean_ctor_get(v_x_887_, 2);
v_isSharedCheck_913_ = !lean_is_exclusive(v_x_887_);
if (v_isSharedCheck_913_ == 0)
{
v___x_892_ = v_x_887_;
v_isShared_893_ = v_isSharedCheck_913_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_tail_890_);
lean_inc(v_value_889_);
lean_inc(v_key_888_);
lean_dec(v_x_887_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_913_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___x_894_; uint64_t v___x_895_; uint64_t v___x_896_; uint64_t v___x_897_; uint64_t v_fold_898_; uint64_t v___x_899_; uint64_t v___x_900_; uint64_t v___x_901_; size_t v___x_902_; size_t v___x_903_; size_t v___x_904_; size_t v___x_905_; size_t v___x_906_; lean_object* v___x_907_; lean_object* v___x_909_; 
v___x_894_ = lean_array_get_size(v_x_886_);
v___x_895_ = l_Lean_Meta_Grind_SplitInfo_hash(v_key_888_);
v___x_896_ = 32ULL;
v___x_897_ = lean_uint64_shift_right(v___x_895_, v___x_896_);
v_fold_898_ = lean_uint64_xor(v___x_895_, v___x_897_);
v___x_899_ = 16ULL;
v___x_900_ = lean_uint64_shift_right(v_fold_898_, v___x_899_);
v___x_901_ = lean_uint64_xor(v_fold_898_, v___x_900_);
v___x_902_ = lean_uint64_to_usize(v___x_901_);
v___x_903_ = lean_usize_of_nat(v___x_894_);
v___x_904_ = ((size_t)1ULL);
v___x_905_ = lean_usize_sub(v___x_903_, v___x_904_);
v___x_906_ = lean_usize_land(v___x_902_, v___x_905_);
v___x_907_ = lean_array_uget_borrowed(v_x_886_, v___x_906_);
lean_inc(v___x_907_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 2, v___x_907_);
v___x_909_ = v___x_892_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_key_888_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v_value_889_);
lean_ctor_set(v_reuseFailAlloc_912_, 2, v___x_907_);
v___x_909_ = v_reuseFailAlloc_912_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
lean_object* v___x_910_; 
v___x_910_ = lean_array_uset(v_x_886_, v___x_906_, v___x_909_);
v_x_886_ = v___x_910_;
v_x_887_ = v_tail_890_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_914_, lean_object* v_source_915_, lean_object* v_target_916_){
_start:
{
size_t v___x_917_; uint8_t v___x_918_; 
v___x_917_ = lean_array_size(v_source_915_);
v___x_918_ = lean_usize_dec_lt(v_i_914_, v___x_917_);
if (v___x_918_ == 0)
{
lean_dec_ref(v_source_915_);
return v_target_916_;
}
else
{
lean_object* v_es_919_; lean_object* v___x_920_; lean_object* v_source_921_; lean_object* v_target_922_; size_t v___x_923_; size_t v___x_924_; 
v_es_919_ = lean_array_uget(v_source_915_, v_i_914_);
v___x_920_ = lean_box(0);
v_source_921_ = lean_array_uset(v_source_915_, v_i_914_, v___x_920_);
v_target_922_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16___redArg(v_target_916_, v_es_919_);
v___x_923_ = ((size_t)1ULL);
v___x_924_ = lean_usize_add(v_i_914_, v___x_923_);
v_i_914_ = v___x_924_;
v_source_915_ = v_source_921_;
v_target_916_ = v_target_922_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg(lean_object* v_i_926_, lean_object* v_source_927_, lean_object* v_target_928_){
_start:
{
uint8_t v___x_929_; 
v___x_929_ = lean_is_scalar(v_i_926_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_930_ = lean_array_get_size(v_source_927_);
v___x_931_ = lean_nat_dec_lt(v_i_926_, v___x_930_);
if (v___x_931_ == 0)
{
lean_dec_ref(v_source_927_);
lean_dec(v_i_926_);
return v_target_928_;
}
else
{
lean_object* v_es_932_; lean_object* v___x_933_; lean_object* v_source_934_; lean_object* v_target_935_; lean_object* v___x_936_; lean_object* v___x_937_; 
v_es_932_ = lean_array_fget(v_source_927_, v_i_926_);
v___x_933_ = lean_box(0);
v_source_934_ = lean_array_fset(v_source_927_, v_i_926_, v___x_933_);
v_target_935_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16___redArg(v_target_928_, v_es_932_);
v___x_936_ = lean_unsigned_to_nat(1u);
v___x_937_ = lean_nat_add(v_i_926_, v___x_936_);
lean_dec(v_i_926_);
v_i_926_ = v___x_937_;
v_source_927_ = v_source_934_;
v_target_928_ = v_target_935_;
goto _start;
}
}
else
{
size_t v___x_939_; lean_object* v___x_940_; 
v___x_939_ = lean_usize_of_nat(v_i_926_);
lean_dec(v_i_926_);
v___x_940_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize(v___x_939_, v_source_927_, v_target_928_);
return v___x_940_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_941_, lean_object* v_source_942_, lean_object* v_target_943_){
_start:
{
size_t v_i_boxed_944_; lean_object* v_res_945_; 
v_i_boxed_944_ = lean_unbox_usize(v_i_941_);
lean_dec(v_i_941_);
v_res_945_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_944_, v_source_942_, v_target_943_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3___redArg(lean_object* v_data_946_){
_start:
{
lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v_nbuckets_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_947_ = lean_array_get_size(v_data_946_);
v___x_948_ = lean_unsigned_to_nat(2u);
v_nbuckets_949_ = lean_nat_mul(v___x_947_, v___x_948_);
v___x_950_ = lean_unsigned_to_nat(0u);
v___x_951_ = lean_box(0);
v___x_952_ = lean_mk_array(v_nbuckets_949_, v___x_951_);
v___x_953_ = lean_array_propagate_mark(v_data_946_, v___x_952_);
v___x_954_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg(v___x_950_, v_data_946_, v___x_953_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1___redArg(lean_object* v_m_955_, lean_object* v_a_956_, lean_object* v_b_957_){
_start:
{
lean_object* v_size_958_; lean_object* v_buckets_959_; lean_object* v___x_960_; uint64_t v___x_961_; uint64_t v___x_962_; uint64_t v___x_963_; uint64_t v_fold_964_; uint64_t v___x_965_; uint64_t v___x_966_; uint64_t v___x_967_; size_t v___x_968_; size_t v___x_969_; size_t v___x_970_; size_t v___x_971_; size_t v___x_972_; lean_object* v_bkt_973_; uint8_t v___x_974_; 
v_size_958_ = lean_ctor_get(v_m_955_, 0);
v_buckets_959_ = lean_ctor_get(v_m_955_, 1);
v___x_960_ = lean_array_get_size(v_buckets_959_);
v___x_961_ = l_Lean_Meta_Grind_SplitInfo_hash(v_a_956_);
v___x_962_ = 32ULL;
v___x_963_ = lean_uint64_shift_right(v___x_961_, v___x_962_);
v_fold_964_ = lean_uint64_xor(v___x_961_, v___x_963_);
v___x_965_ = 16ULL;
v___x_966_ = lean_uint64_shift_right(v_fold_964_, v___x_965_);
v___x_967_ = lean_uint64_xor(v_fold_964_, v___x_966_);
v___x_968_ = lean_uint64_to_usize(v___x_967_);
v___x_969_ = lean_usize_of_nat(v___x_960_);
v___x_970_ = ((size_t)1ULL);
v___x_971_ = lean_usize_sub(v___x_969_, v___x_970_);
v___x_972_ = lean_usize_land(v___x_968_, v___x_971_);
v_bkt_973_ = lean_array_uget_borrowed(v_buckets_959_, v___x_972_);
v___x_974_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg(v_a_956_, v_bkt_973_);
if (v___x_974_ == 0)
{
lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_995_; 
lean_inc_ref(v_buckets_959_);
lean_inc(v_size_958_);
v_isSharedCheck_995_ = !lean_is_exclusive(v_m_955_);
if (v_isSharedCheck_995_ == 0)
{
lean_object* v_unused_996_; lean_object* v_unused_997_; 
v_unused_996_ = lean_ctor_get(v_m_955_, 1);
lean_dec(v_unused_996_);
v_unused_997_ = lean_ctor_get(v_m_955_, 0);
lean_dec(v_unused_997_);
v___x_976_ = v_m_955_;
v_isShared_977_ = v_isSharedCheck_995_;
goto v_resetjp_975_;
}
else
{
lean_dec(v_m_955_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_995_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_978_; lean_object* v_size_x27_979_; lean_object* v___x_980_; lean_object* v_buckets_x27_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; uint8_t v___x_987_; 
v___x_978_ = lean_unsigned_to_nat(1u);
v_size_x27_979_ = lean_nat_add(v_size_958_, v___x_978_);
lean_dec(v_size_958_);
lean_inc(v_bkt_973_);
v___x_980_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_980_, 0, v_a_956_);
lean_ctor_set(v___x_980_, 1, v_b_957_);
lean_ctor_set(v___x_980_, 2, v_bkt_973_);
v_buckets_x27_981_ = lean_array_uset(v_buckets_959_, v___x_972_, v___x_980_);
v___x_982_ = lean_unsigned_to_nat(4u);
v___x_983_ = lean_nat_mul(v_size_x27_979_, v___x_982_);
v___x_984_ = lean_unsigned_to_nat(3u);
v___x_985_ = lean_nat_div(v___x_983_, v___x_984_);
lean_dec(v___x_983_);
v___x_986_ = lean_array_get_size(v_buckets_x27_981_);
v___x_987_ = lean_nat_dec_le(v___x_985_, v___x_986_);
lean_dec(v___x_985_);
if (v___x_987_ == 0)
{
lean_object* v_val_988_; lean_object* v___x_990_; 
v_val_988_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3___redArg(v_buckets_x27_981_);
if (v_isShared_977_ == 0)
{
lean_ctor_set(v___x_976_, 1, v_val_988_);
lean_ctor_set(v___x_976_, 0, v_size_x27_979_);
v___x_990_ = v___x_976_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_size_x27_979_);
lean_ctor_set(v_reuseFailAlloc_991_, 1, v_val_988_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
else
{
lean_object* v___x_993_; 
if (v_isShared_977_ == 0)
{
lean_ctor_set(v___x_976_, 1, v_buckets_x27_981_);
lean_ctor_set(v___x_976_, 0, v_size_x27_979_);
v___x_993_ = v___x_976_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_size_x27_979_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v_buckets_x27_981_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
return v___x_993_;
}
}
}
}
else
{
lean_dec(v_b_957_);
lean_dec_ref(v_a_956_);
return v_m_955_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(lean_object* v_isInterpreted_998_, lean_object* v_hasTheoryVar_999_, lean_object* v_eqAssignment_1000_, lean_object* v_val_1001_, lean_object* v___x_1002_, lean_object* v___x_1003_, lean_object* v_as_1004_, lean_object* v_as_x27_1005_, lean_object* v_b_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
if (lean_obj_tag(v_as_x27_1005_) == 0)
{
lean_object* v___x_1018_; 
lean_dec(v___x_1003_);
lean_dec_ref(v___x_1002_);
lean_dec_ref(v_val_1001_);
lean_dec_ref(v_eqAssignment_1000_);
v___x_1018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1018_, 0, v_b_1006_);
return v___x_1018_;
}
else
{
lean_object* v_head_1019_; lean_object* v_tail_1020_; lean_object* v_arg_1021_; lean_object* v___x_1022_; 
v_head_1019_ = lean_ctor_get(v_as_x27_1005_, 0);
v_tail_1020_ = lean_ctor_get(v_as_x27_1005_, 1);
v_arg_1021_ = lean_ctor_get(v_head_1019_, 0);
lean_inc_ref(v_eqAssignment_1000_);
lean_inc(v___y_1016_);
lean_inc_ref(v___y_1015_);
lean_inc(v___y_1014_);
lean_inc_ref(v___y_1013_);
lean_inc(v___y_1012_);
lean_inc_ref(v___y_1011_);
lean_inc(v___y_1010_);
lean_inc_ref(v___y_1009_);
lean_inc(v___y_1008_);
lean_inc(v___y_1007_);
lean_inc_ref(v_arg_1021_);
lean_inc_ref(v_val_1001_);
v___x_1022_ = lean_apply_13(v_eqAssignment_1000_, v_val_1001_, v_arg_1021_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_, lean_box(0));
if (lean_obj_tag(v___x_1022_) == 0)
{
lean_object* v_a_1023_; uint8_t v___x_1024_; 
v_a_1023_ = lean_ctor_get(v___x_1022_, 0);
lean_inc(v_a_1023_);
lean_dec_ref_known(v___x_1022_, 1);
v___x_1024_ = lean_unbox(v_a_1023_);
lean_dec(v_a_1023_);
if (v___x_1024_ == 0)
{
v_as_x27_1005_ = v_tail_1020_;
goto _start;
}
else
{
lean_object* v___x_1026_; 
lean_inc_ref(v_arg_1021_);
lean_inc_ref(v_val_1001_);
v___x_1026_ = l_Lean_Meta_Grind_hasSameType(v_val_1001_, v_arg_1021_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_object* v_a_1027_; uint8_t v___x_1028_; 
v_a_1027_ = lean_ctor_get(v___x_1026_, 0);
lean_inc(v_a_1027_);
lean_dec_ref_known(v___x_1026_, 1);
v___x_1028_ = lean_unbox(v_a_1027_);
lean_dec(v_a_1027_);
if (v___x_1028_ == 0)
{
v_as_x27_1005_ = v_tail_1020_;
goto _start;
}
else
{
lean_object* v___x_1030_; 
lean_inc(v___x_1003_);
lean_inc(v_head_1019_);
lean_inc_ref(v___x_1002_);
v___x_1030_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkCandidate___redArg(v___x_1002_, v_head_1019_, v___x_1003_, v___y_1011_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_);
if (lean_obj_tag(v___x_1030_) == 0)
{
lean_object* v_a_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1031_);
lean_dec_ref_known(v___x_1030_, 1);
v___x_1032_ = lean_box(0);
v___x_1033_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1___redArg(v_b_1006_, v_a_1031_, v___x_1032_);
v_as_x27_1005_ = v_tail_1020_;
v_b_1006_ = v___x_1033_;
goto _start;
}
else
{
lean_object* v_a_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1042_; 
lean_dec_ref(v_b_1006_);
lean_dec(v___x_1003_);
lean_dec_ref(v___x_1002_);
lean_dec_ref(v_val_1001_);
lean_dec_ref(v_eqAssignment_1000_);
v_a_1035_ = lean_ctor_get(v___x_1030_, 0);
v_isSharedCheck_1042_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_1037_ = v___x_1030_;
v_isShared_1038_ = v_isSharedCheck_1042_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_a_1035_);
lean_dec(v___x_1030_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1042_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___x_1040_; 
if (v_isShared_1038_ == 0)
{
v___x_1040_ = v___x_1037_;
goto v_reusejp_1039_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v_a_1035_);
v___x_1040_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1039_;
}
v_reusejp_1039_:
{
return v___x_1040_;
}
}
}
}
}
else
{
lean_object* v_a_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1050_; 
lean_dec_ref(v_b_1006_);
lean_dec(v___x_1003_);
lean_dec_ref(v___x_1002_);
lean_dec_ref(v_val_1001_);
lean_dec_ref(v_eqAssignment_1000_);
v_a_1043_ = lean_ctor_get(v___x_1026_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1026_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1045_ = v___x_1026_;
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_a_1043_);
lean_dec(v___x_1026_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1048_; 
if (v_isShared_1046_ == 0)
{
v___x_1048_ = v___x_1045_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_a_1043_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
}
}
else
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1058_; 
lean_dec_ref(v_b_1006_);
lean_dec(v___x_1003_);
lean_dec_ref(v___x_1002_);
lean_dec_ref(v_val_1001_);
lean_dec_ref(v_eqAssignment_1000_);
v_a_1051_ = lean_ctor_get(v___x_1022_, 0);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1022_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1053_ = v___x_1022_;
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1022_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_a_1051_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg___boxed(lean_object** _args){
lean_object* v_isInterpreted_1059_ = _args[0];
lean_object* v_hasTheoryVar_1060_ = _args[1];
lean_object* v_eqAssignment_1061_ = _args[2];
lean_object* v_val_1062_ = _args[3];
lean_object* v___x_1063_ = _args[4];
lean_object* v___x_1064_ = _args[5];
lean_object* v_as_1065_ = _args[6];
lean_object* v_as_x27_1066_ = _args[7];
lean_object* v_b_1067_ = _args[8];
lean_object* v___y_1068_ = _args[9];
lean_object* v___y_1069_ = _args[10];
lean_object* v___y_1070_ = _args[11];
lean_object* v___y_1071_ = _args[12];
lean_object* v___y_1072_ = _args[13];
lean_object* v___y_1073_ = _args[14];
lean_object* v___y_1074_ = _args[15];
lean_object* v___y_1075_ = _args[16];
lean_object* v___y_1076_ = _args[17];
lean_object* v___y_1077_ = _args[18];
lean_object* v___y_1078_ = _args[19];
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(v_isInterpreted_1059_, v_hasTheoryVar_1060_, v_eqAssignment_1061_, v_val_1062_, v___x_1063_, v___x_1064_, v_as_1065_, v_as_x27_1066_, v_b_1067_, v___y_1068_, v___y_1069_, v___y_1070_, v___y_1071_, v___y_1072_, v___y_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_);
lean_dec(v___y_1077_);
lean_dec_ref(v___y_1076_);
lean_dec(v___y_1075_);
lean_dec_ref(v___y_1074_);
lean_dec(v___y_1073_);
lean_dec_ref(v___y_1072_);
lean_dec(v___y_1071_);
lean_dec_ref(v___y_1070_);
lean_dec(v___y_1069_);
lean_dec(v___y_1068_);
lean_dec(v_as_x27_1066_);
lean_dec(v_as_1065_);
lean_dec_ref(v_hasTheoryVar_1060_);
lean_dec_ref(v_isInterpreted_1059_);
return v_res_1079_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6(void){
_start:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3));
v___x_1091_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__5));
v___x_1092_ = l_Lean_Name_append(v___x_1091_, v___x_1090_);
return v___x_1092_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8(void){
_start:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__7));
v___x_1095_ = l_Lean_stringToMessageData(v___x_1094_);
return v___x_1095_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10(void){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__9));
v___x_1098_ = l_Lean_stringToMessageData(v___x_1097_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(lean_object* v_e_1099_, lean_object* v_ctx_1100_, lean_object* v___x_1101_, lean_object* v_as_1102_, size_t v_sz_1103_, size_t v_i_1104_, lean_object* v_b_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_, lean_object* v___y_1110_, lean_object* v___y_1111_, lean_object* v___y_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_){
_start:
{
uint8_t v___x_1117_; 
v___x_1117_ = lean_usize_dec_lt(v_i_1104_, v_sz_1103_);
if (v___x_1117_ == 0)
{
lean_object* v___x_1118_; 
lean_dec_ref(v___x_1101_);
lean_dec_ref(v_ctx_1100_);
lean_dec_ref(v_e_1099_);
v___x_1118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1118_, 0, v_b_1105_);
return v___x_1118_;
}
else
{
lean_object* v_snd_1119_; lean_object* v_fst_1120_; lean_object* v___x_1122_; uint8_t v_isShared_1123_; uint8_t v_isSharedCheck_1239_; 
v_snd_1119_ = lean_ctor_get(v_b_1105_, 1);
v_fst_1120_ = lean_ctor_get(v_b_1105_, 0);
v_isSharedCheck_1239_ = !lean_is_exclusive(v_b_1105_);
if (v_isSharedCheck_1239_ == 0)
{
v___x_1122_ = v_b_1105_;
v_isShared_1123_ = v_isSharedCheck_1239_;
goto v_resetjp_1121_;
}
else
{
lean_inc(v_snd_1119_);
lean_inc(v_fst_1120_);
lean_dec(v_b_1105_);
v___x_1122_ = lean_box(0);
v_isShared_1123_ = v_isSharedCheck_1239_;
goto v_resetjp_1121_;
}
v_resetjp_1121_:
{
lean_object* v_fst_1124_; lean_object* v_snd_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1238_; 
v_fst_1124_ = lean_ctor_get(v_snd_1119_, 0);
v_snd_1125_ = lean_ctor_get(v_snd_1119_, 1);
v_isSharedCheck_1238_ = !lean_is_exclusive(v_snd_1119_);
if (v_isSharedCheck_1238_ == 0)
{
v___x_1127_ = v_snd_1119_;
v_isShared_1128_ = v_isSharedCheck_1238_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_snd_1125_);
lean_inc(v_fst_1124_);
lean_dec(v_snd_1119_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1238_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v_a_1130_; lean_object* v_map_1135_; lean_object* v_candidates_1136_; lean_object* v_a_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v_a_1145_ = lean_array_uget_borrowed(v_as_1102_, v_i_1104_);
v___x_1146_ = lean_st_ref_get(v___y_1106_);
v___x_1147_ = l_Lean_Meta_Grind_Goal_getRoot_x3f(v___x_1146_, v_a_1145_);
lean_dec(v___x_1146_);
if (lean_obj_tag(v___x_1147_) == 1)
{
lean_object* v_val_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1235_; 
v_val_1148_ = lean_ctor_get(v___x_1147_, 0);
v_isSharedCheck_1235_ = !lean_is_exclusive(v___x_1147_);
if (v_isSharedCheck_1235_ == 0)
{
v___x_1150_ = v___x_1147_;
v_isShared_1151_ = v_isSharedCheck_1235_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_val_1148_);
lean_dec(v___x_1147_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1235_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v_isInterpreted_1152_; lean_object* v_hasTheoryVar_1153_; lean_object* v_eqAssignment_1154_; lean_object* v___y_1156_; lean_object* v___y_1157_; lean_object* v___y_1158_; lean_object* v___y_1159_; lean_object* v___y_1160_; lean_object* v___y_1161_; lean_object* v___y_1162_; lean_object* v___y_1163_; lean_object* v___y_1164_; lean_object* v___y_1165_; lean_object* v___x_1195_; 
v_isInterpreted_1152_ = lean_ctor_get(v_ctx_1100_, 0);
v_hasTheoryVar_1153_ = lean_ctor_get(v_ctx_1100_, 1);
v_eqAssignment_1154_ = lean_ctor_get(v_ctx_1100_, 2);
lean_inc_ref(v_hasTheoryVar_1153_);
lean_inc(v___y_1115_);
lean_inc_ref(v___y_1114_);
lean_inc(v___y_1113_);
lean_inc_ref(v___y_1112_);
lean_inc(v___y_1111_);
lean_inc_ref(v___y_1110_);
lean_inc(v___y_1109_);
lean_inc_ref(v___y_1108_);
lean_inc(v___y_1107_);
lean_inc(v___y_1106_);
lean_inc(v_val_1148_);
v___x_1195_ = lean_apply_12(v_hasTheoryVar_1153_, v_val_1148_, v___y_1106_, v___y_1107_, v___y_1108_, v___y_1109_, v___y_1110_, v___y_1111_, v___y_1112_, v___y_1113_, v___y_1114_, v___y_1115_, lean_box(0));
if (lean_obj_tag(v___x_1195_) == 0)
{
lean_object* v_a_1196_; uint8_t v___x_1197_; 
v_a_1196_ = lean_ctor_get(v___x_1195_, 0);
lean_inc(v_a_1196_);
lean_dec_ref_known(v___x_1195_, 1);
v___x_1197_ = lean_unbox(v_a_1196_);
lean_dec(v_a_1196_);
if (v___x_1197_ == 0)
{
lean_del_object(v___x_1150_);
lean_dec(v_val_1148_);
v_map_1135_ = v_fst_1120_;
v_candidates_1136_ = v_fst_1124_;
goto v___jp_1134_;
}
else
{
lean_object* v_toCold_1198_; lean_object* v_options_1199_; uint8_t v_hasTrace_1200_; 
v_toCold_1198_ = lean_ctor_get(v___y_1114_, 0);
v_options_1199_ = lean_ctor_get(v_toCold_1198_, 2);
v_hasTrace_1200_ = lean_ctor_get_uint8(v_options_1199_, sizeof(void*)*1);
if (v_hasTrace_1200_ == 0)
{
lean_del_object(v___x_1150_);
v___y_1156_ = v___y_1106_;
v___y_1157_ = v___y_1107_;
v___y_1158_ = v___y_1108_;
v___y_1159_ = v___y_1109_;
v___y_1160_ = v___y_1110_;
v___y_1161_ = v___y_1111_;
v___y_1162_ = v___y_1112_;
v___y_1163_ = v___y_1113_;
v___y_1164_ = v___y_1114_;
v___y_1165_ = v___y_1115_;
goto v___jp_1155_;
}
else
{
lean_object* v_inheritedTraceOptions_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; uint8_t v___x_1204_; 
v_inheritedTraceOptions_1201_ = lean_ctor_get(v_toCold_1198_, 11);
v___x_1202_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__3));
v___x_1203_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__6);
v___x_1204_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1201_, v_options_1199_, v___x_1203_);
if (v___x_1204_ == 0)
{
lean_del_object(v___x_1150_);
v___y_1156_ = v___y_1106_;
v___y_1157_ = v___y_1107_;
v___y_1158_ = v___y_1108_;
v___y_1159_ = v___y_1109_;
v___y_1160_ = v___y_1110_;
v___y_1161_ = v___y_1111_;
v___y_1162_ = v___y_1112_;
v___y_1163_ = v___y_1113_;
v___y_1164_ = v___y_1114_;
v___y_1165_ = v___y_1115_;
goto v___jp_1155_;
}
else
{
lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1214_; 
lean_inc(v_val_1148_);
v___x_1205_ = l_Lean_MessageData_ofExpr(v_val_1148_);
v___x_1206_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__8);
v___x_1207_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1205_);
lean_ctor_set(v___x_1207_, 1, v___x_1206_);
lean_inc_ref(v___x_1101_);
v___x_1208_ = l_Lean_MessageData_ofExpr(v___x_1101_);
v___x_1209_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1207_);
lean_ctor_set(v___x_1209_, 1, v___x_1208_);
v___x_1210_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__10);
v___x_1211_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1209_);
lean_ctor_set(v___x_1211_, 1, v___x_1210_);
lean_inc(v_snd_1125_);
v___x_1212_ = l_Nat_reprFast(v_snd_1125_);
if (v_isShared_1151_ == 0)
{
lean_ctor_set_tag(v___x_1150_, 3);
lean_ctor_set(v___x_1150_, 0, v___x_1212_);
v___x_1214_ = v___x_1150_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v___x_1212_);
v___x_1214_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1215_ = l_Lean_MessageData_ofFormat(v___x_1214_);
v___x_1216_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1216_, 0, v___x_1211_);
lean_ctor_set(v___x_1216_, 1, v___x_1215_);
v___x_1217_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(v___x_1202_, v___x_1216_, v___y_1112_, v___y_1113_, v___y_1114_, v___y_1115_);
if (lean_obj_tag(v___x_1217_) == 0)
{
lean_dec_ref_known(v___x_1217_, 1);
v___y_1156_ = v___y_1106_;
v___y_1157_ = v___y_1107_;
v___y_1158_ = v___y_1108_;
v___y_1159_ = v___y_1109_;
v___y_1160_ = v___y_1110_;
v___y_1161_ = v___y_1111_;
v___y_1162_ = v___y_1112_;
v___y_1163_ = v___y_1113_;
v___y_1164_ = v___y_1114_;
v___y_1165_ = v___y_1115_;
goto v___jp_1155_;
}
else
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_dec(v_val_1148_);
lean_del_object(v___x_1127_);
lean_dec(v_snd_1125_);
lean_dec(v_fst_1124_);
lean_del_object(v___x_1122_);
lean_dec(v_fst_1120_);
lean_dec_ref(v___x_1101_);
lean_dec_ref(v_ctx_1100_);
lean_dec_ref(v_e_1099_);
v_a_1218_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1217_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1217_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_a_1218_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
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
lean_object* v_a_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1234_; 
lean_del_object(v___x_1150_);
lean_dec(v_val_1148_);
lean_del_object(v___x_1127_);
lean_dec(v_snd_1125_);
lean_dec(v_fst_1124_);
lean_del_object(v___x_1122_);
lean_dec(v_fst_1120_);
lean_dec_ref(v___x_1101_);
lean_dec_ref(v_ctx_1100_);
lean_dec_ref(v_e_1099_);
v_a_1227_ = lean_ctor_get(v___x_1195_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v___x_1195_);
if (v_isSharedCheck_1234_ == 0)
{
v___x_1229_ = v___x_1195_;
v_isShared_1230_ = v_isSharedCheck_1234_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_a_1227_);
lean_dec(v___x_1195_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1234_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v___x_1232_; 
if (v_isShared_1230_ == 0)
{
v___x_1232_ = v___x_1229_;
goto v_reusejp_1231_;
}
else
{
lean_object* v_reuseFailAlloc_1233_; 
v_reuseFailAlloc_1233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1233_, 0, v_a_1227_);
v___x_1232_ = v_reuseFailAlloc_1233_;
goto v_reusejp_1231_;
}
v_reusejp_1231_:
{
return v___x_1232_;
}
}
}
v___jp_1155_:
{
lean_object* v___x_1166_; lean_object* v___x_1167_; 
lean_inc_ref_n(v_e_1099_, 2);
lean_inc(v_val_1148_);
v___x_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1166_, 0, v_val_1148_);
lean_ctor_set(v___x_1166_, 1, v_e_1099_);
v___x_1167_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey(v_e_1099_, v_snd_1125_, v___y_1162_, v___y_1163_, v___y_1164_, v___y_1165_);
if (lean_obj_tag(v___x_1167_) == 0)
{
lean_object* v_a_1168_; lean_object* v___x_1169_; 
v_a_1168_ = lean_ctor_get(v___x_1167_, 0);
lean_inc(v_a_1168_);
lean_dec_ref_known(v___x_1167_, 1);
v___x_1169_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg(v_fst_1120_, v_a_1168_);
if (lean_obj_tag(v___x_1169_) == 1)
{
lean_object* v_val_1170_; uint8_t v___x_1171_; 
v_val_1170_ = lean_ctor_get(v___x_1169_, 0);
lean_inc(v_val_1170_);
lean_dec_ref_known(v___x_1169_, 1);
v___x_1171_ = l_List_any___at___00Lean_Meta_Grind_mbtc_spec__3(v_val_1148_, v_val_1170_);
if (v___x_1171_ == 0)
{
lean_object* v___x_1172_; 
lean_inc(v_snd_1125_);
lean_inc_ref(v___x_1166_);
lean_inc_ref(v_eqAssignment_1154_);
v___x_1172_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(v_isInterpreted_1152_, v_hasTheoryVar_1153_, v_eqAssignment_1154_, v_val_1148_, v___x_1166_, v_snd_1125_, v_val_1170_, v_val_1170_, v_fst_1124_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_, v___y_1160_, v___y_1161_, v___y_1162_, v___y_1163_, v___y_1164_, v___y_1165_);
if (lean_obj_tag(v___x_1172_) == 0)
{
lean_object* v_a_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; 
v_a_1173_ = lean_ctor_get(v___x_1172_, 0);
lean_inc(v_a_1173_);
lean_dec_ref_known(v___x_1172_, 1);
v___x_1174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1166_);
lean_ctor_set(v___x_1174_, 1, v_val_1170_);
v___x_1175_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5___redArg(v_fst_1120_, v_a_1168_, v___x_1174_);
v_map_1135_ = v___x_1175_;
v_candidates_1136_ = v_a_1173_;
goto v___jp_1134_;
}
else
{
lean_object* v_a_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1183_; 
lean_dec(v_val_1170_);
lean_dec(v_a_1168_);
lean_dec_ref_known(v___x_1166_, 2);
lean_del_object(v___x_1127_);
lean_dec(v_snd_1125_);
lean_del_object(v___x_1122_);
lean_dec(v_fst_1120_);
lean_dec_ref(v___x_1101_);
lean_dec_ref(v_ctx_1100_);
lean_dec_ref(v_e_1099_);
v_a_1176_ = lean_ctor_get(v___x_1172_, 0);
v_isSharedCheck_1183_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1178_ = v___x_1172_;
v_isShared_1179_ = v_isSharedCheck_1183_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_a_1176_);
lean_dec(v___x_1172_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1183_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v___x_1181_; 
if (v_isShared_1179_ == 0)
{
v___x_1181_ = v___x_1178_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_a_1176_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
else
{
lean_dec(v_val_1170_);
lean_dec(v_a_1168_);
lean_dec_ref_known(v___x_1166_, 2);
lean_dec(v_val_1148_);
v_map_1135_ = v_fst_1120_;
v_candidates_1136_ = v_fst_1124_;
goto v___jp_1134_;
}
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
lean_dec(v___x_1169_);
lean_dec(v_val_1148_);
v___x_1184_ = lean_box(0);
v___x_1185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1166_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5___redArg(v_fst_1120_, v_a_1168_, v___x_1185_);
v_map_1135_ = v___x_1186_;
v_candidates_1136_ = v_fst_1124_;
goto v___jp_1134_;
}
}
else
{
lean_object* v_a_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1194_; 
lean_dec_ref_known(v___x_1166_, 2);
lean_dec(v_val_1148_);
lean_del_object(v___x_1127_);
lean_dec(v_snd_1125_);
lean_dec(v_fst_1124_);
lean_del_object(v___x_1122_);
lean_dec(v_fst_1120_);
lean_dec_ref(v___x_1101_);
lean_dec_ref(v_ctx_1100_);
lean_dec_ref(v_e_1099_);
v_a_1187_ = lean_ctor_get(v___x_1167_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v___x_1167_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1189_ = v___x_1167_;
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_a_1187_);
lean_dec(v___x_1167_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1192_; 
if (v_isShared_1190_ == 0)
{
v___x_1192_ = v___x_1189_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v_a_1187_);
v___x_1192_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
return v___x_1192_;
}
}
}
}
}
}
else
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
lean_dec(v___x_1147_);
lean_del_object(v___x_1127_);
lean_del_object(v___x_1122_);
v___x_1236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1236_, 0, v_fst_1124_);
lean_ctor_set(v___x_1236_, 1, v_snd_1125_);
v___x_1237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1237_, 0, v_fst_1120_);
lean_ctor_set(v___x_1237_, 1, v___x_1236_);
v_a_1130_ = v___x_1237_;
goto v___jp_1129_;
}
v___jp_1129_:
{
size_t v___x_1131_; size_t v___x_1132_; 
v___x_1131_ = ((size_t)1ULL);
v___x_1132_ = lean_usize_add(v_i_1104_, v___x_1131_);
v_i_1104_ = v___x_1132_;
v_b_1105_ = v_a_1130_;
goto _start;
}
v___jp_1134_:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1137_ = lean_unsigned_to_nat(1u);
v___x_1138_ = lean_nat_add(v_snd_1125_, v___x_1137_);
lean_dec(v_snd_1125_);
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 1, v___x_1138_);
lean_ctor_set(v___x_1127_, 0, v_candidates_1136_);
v___x_1140_ = v___x_1127_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_candidates_1136_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
lean_object* v___x_1142_; 
if (v_isShared_1123_ == 0)
{
lean_ctor_set(v___x_1122_, 1, v___x_1140_);
lean_ctor_set(v___x_1122_, 0, v_map_1135_);
v___x_1142_ = v___x_1122_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v_map_1135_);
lean_ctor_set(v_reuseFailAlloc_1143_, 1, v___x_1140_);
v___x_1142_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
v_a_1130_ = v___x_1142_;
goto v___jp_1129_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___boxed(lean_object** _args){
lean_object* v_e_1240_ = _args[0];
lean_object* v_ctx_1241_ = _args[1];
lean_object* v___x_1242_ = _args[2];
lean_object* v_as_1243_ = _args[3];
lean_object* v_sz_1244_ = _args[4];
lean_object* v_i_1245_ = _args[5];
lean_object* v_b_1246_ = _args[6];
lean_object* v___y_1247_ = _args[7];
lean_object* v___y_1248_ = _args[8];
lean_object* v___y_1249_ = _args[9];
lean_object* v___y_1250_ = _args[10];
lean_object* v___y_1251_ = _args[11];
lean_object* v___y_1252_ = _args[12];
lean_object* v___y_1253_ = _args[13];
lean_object* v___y_1254_ = _args[14];
lean_object* v___y_1255_ = _args[15];
lean_object* v___y_1256_ = _args[16];
lean_object* v___y_1257_ = _args[17];
_start:
{
size_t v_sz_boxed_1258_; size_t v_i_boxed_1259_; lean_object* v_res_1260_; 
v_sz_boxed_1258_ = lean_unbox_usize(v_sz_1244_);
lean_dec(v_sz_1244_);
v_i_boxed_1259_ = lean_unbox_usize(v_i_1245_);
lean_dec(v_i_1245_);
v_res_1260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(v_e_1240_, v_ctx_1241_, v___x_1242_, v_as_1243_, v_sz_boxed_1258_, v_i_boxed_1259_, v_b_1246_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_);
lean_dec(v___y_1256_);
lean_dec_ref(v___y_1255_);
lean_dec(v___y_1254_);
lean_dec_ref(v___y_1253_);
lean_dec(v___y_1252_);
lean_dec_ref(v___y_1251_);
lean_dec(v___y_1250_);
lean_dec_ref(v___y_1249_);
lean_dec(v___y_1248_);
lean_dec(v___y_1247_);
lean_dec_ref(v_as_1243_);
return v_res_1260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20(lean_object* v_ctx_1261_, uint8_t v_a_1262_, lean_object* v_as_1263_, size_t v_sz_1264_, size_t v_i_1265_, lean_object* v_b_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
uint8_t v___x_1278_; 
v___x_1278_ = lean_usize_dec_lt(v_i_1265_, v_sz_1264_);
if (v___x_1278_ == 0)
{
lean_object* v___x_1279_; 
lean_dec_ref(v_ctx_1261_);
v___x_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1279_, 0, v_b_1266_);
return v___x_1279_;
}
else
{
lean_object* v_snd_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1382_; 
v_snd_1280_ = lean_ctor_get(v_b_1266_, 1);
v_isSharedCheck_1382_ = !lean_is_exclusive(v_b_1266_);
if (v_isSharedCheck_1382_ == 0)
{
lean_object* v_unused_1383_; 
v_unused_1383_ = lean_ctor_get(v_b_1266_, 0);
lean_dec(v_unused_1383_);
v___x_1282_ = v_b_1266_;
v_isShared_1283_ = v_isSharedCheck_1382_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_snd_1280_);
lean_dec(v_b_1266_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1382_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_fst_1284_; lean_object* v_snd_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1381_; 
v_fst_1284_ = lean_ctor_get(v_snd_1280_, 0);
v_snd_1285_ = lean_ctor_get(v_snd_1280_, 1);
v_isSharedCheck_1381_ = !lean_is_exclusive(v_snd_1280_);
if (v_isSharedCheck_1381_ == 0)
{
v___x_1287_ = v_snd_1280_;
v_isShared_1288_ = v_isSharedCheck_1381_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_snd_1285_);
lean_inc(v_fst_1284_);
lean_dec(v_snd_1280_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1381_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1289_; lean_object* v_a_1291_; lean_object* v_a_1304_; uint8_t v___y_1378_; uint8_t v___x_1379_; 
v___x_1289_ = lean_box(0);
v_a_1304_ = lean_array_uget_borrowed(v_as_1263_, v_i_1265_);
v___x_1379_ = l_Lean_Expr_isApp(v_a_1304_);
if (v___x_1379_ == 0)
{
v___y_1378_ = v_a_1262_;
goto v___jp_1377_;
}
else
{
uint8_t v___x_1380_; 
v___x_1380_ = l_Lean_Expr_isEq(v_a_1304_);
if (v___x_1380_ == 0)
{
goto v___jp_1305_;
}
else
{
v___y_1378_ = v_a_1262_;
goto v___jp_1377_;
}
}
v___jp_1290_:
{
lean_object* v___x_1293_; 
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 1, v_a_1291_);
lean_ctor_set(v___x_1287_, 0, v___x_1289_);
v___x_1293_ = v___x_1287_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1289_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_a_1291_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
size_t v___x_1294_; size_t v___x_1295_; 
v___x_1294_ = ((size_t)1ULL);
v___x_1295_ = lean_usize_add(v_i_1265_, v___x_1294_);
v_i_1265_ = v___x_1295_;
v_b_1266_ = v___x_1293_;
goto _start;
}
}
v___jp_1298_:
{
lean_object* v___x_1300_; 
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 1, v_snd_1285_);
lean_ctor_set(v___x_1282_, 0, v_fst_1284_);
v___x_1300_ = v___x_1282_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v_fst_1284_);
lean_ctor_set(v_reuseFailAlloc_1301_, 1, v_snd_1285_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
v_a_1291_ = v___x_1300_;
goto v___jp_1290_;
}
}
v___jp_1302_:
{
lean_object* v___x_1303_; 
v___x_1303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1303_, 0, v_fst_1284_);
lean_ctor_set(v___x_1303_, 1, v_snd_1285_);
v_a_1291_ = v___x_1303_;
goto v___jp_1290_;
}
v___jp_1305_:
{
uint8_t v___x_1306_; 
v___x_1306_ = l_Lean_Expr_isHEq(v_a_1304_);
if (v___x_1306_ == 0)
{
lean_object* v___x_1307_; 
lean_inc(v_a_1304_);
v___x_1307_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_a_1304_, v___y_1267_, v___y_1273_, v___y_1274_, v___y_1275_, v___y_1276_);
if (lean_obj_tag(v___x_1307_) == 0)
{
lean_object* v_a_1308_; uint8_t v___x_1309_; 
v_a_1308_ = lean_ctor_get(v___x_1307_, 0);
lean_inc(v_a_1308_);
lean_dec_ref_known(v___x_1307_, 1);
v___x_1309_ = lean_unbox(v_a_1308_);
lean_dec(v_a_1308_);
if (v___x_1309_ == 0)
{
lean_object* v___x_1310_; 
lean_del_object(v___x_1282_);
v___x_1310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1310_, 0, v_fst_1284_);
lean_ctor_set(v___x_1310_, 1, v_snd_1285_);
v_a_1291_ = v___x_1310_;
goto v___jp_1290_;
}
else
{
lean_object* v_isInterpreted_1311_; lean_object* v___x_1312_; 
v_isInterpreted_1311_ = lean_ctor_get(v_ctx_1261_, 0);
lean_inc_ref(v_isInterpreted_1311_);
lean_inc(v___y_1276_);
lean_inc_ref(v___y_1275_);
lean_inc(v___y_1274_);
lean_inc_ref(v___y_1273_);
lean_inc(v___y_1272_);
lean_inc_ref(v___y_1271_);
lean_inc(v___y_1270_);
lean_inc_ref(v___y_1269_);
lean_inc(v___y_1268_);
lean_inc(v___y_1267_);
lean_inc(v_a_1304_);
v___x_1312_ = lean_apply_12(v_isInterpreted_1311_, v_a_1304_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_, v___y_1276_, lean_box(0));
if (lean_obj_tag(v___x_1312_) == 0)
{
lean_object* v_a_1313_; uint8_t v___x_1314_; 
v_a_1313_ = lean_ctor_get(v___x_1312_, 0);
lean_inc(v_a_1313_);
lean_dec_ref_known(v___x_1312_, 1);
v___x_1314_ = lean_unbox(v_a_1313_);
lean_dec(v_a_1313_);
if (v___x_1314_ == 0)
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
v___x_1315_ = l_Lean_Expr_getAppFn(v_a_1304_);
lean_inc_ref(v___x_1315_);
v___x_1316_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(v___x_1315_, v___y_1275_, v___y_1276_);
if (lean_obj_tag(v___x_1316_) == 0)
{
lean_object* v_a_1317_; uint8_t v___x_1318_; 
v_a_1317_ = lean_ctor_get(v___x_1316_, 0);
lean_inc(v_a_1317_);
lean_dec_ref_known(v___x_1316_, 1);
v___x_1318_ = lean_unbox(v_a_1317_);
lean_dec(v_a_1317_);
if (v___x_1318_ == 0)
{
uint8_t v___x_1319_; 
v___x_1319_ = l_Lean_Meta_Grind_isEnvelopeEmbeddingFn(v___x_1315_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; lean_object* v_dummy_1321_; lean_object* v_nargs_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; size_t v_sz_1329_; size_t v___x_1330_; lean_object* v___x_1331_; 
lean_del_object(v___x_1282_);
v___x_1320_ = lean_unsigned_to_nat(0u);
v_dummy_1321_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0);
v_nargs_1322_ = l_Lean_Expr_getAppNumArgs(v_a_1304_);
lean_inc(v_nargs_1322_);
v___x_1323_ = lean_mk_array(v_nargs_1322_, v_dummy_1321_);
v___x_1324_ = lean_unsigned_to_nat(1u);
v___x_1325_ = lean_nat_sub(v_nargs_1322_, v___x_1324_);
lean_dec(v_nargs_1322_);
lean_inc_n(v_a_1304_, 2);
v___x_1326_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1304_, v___x_1323_, v___x_1325_);
v___x_1327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1327_, 0, v_snd_1285_);
lean_ctor_set(v___x_1327_, 1, v___x_1320_);
v___x_1328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1328_, 0, v_fst_1284_);
lean_ctor_set(v___x_1328_, 1, v___x_1327_);
v_sz_1329_ = lean_array_size(v___x_1326_);
v___x_1330_ = ((size_t)0ULL);
lean_inc_ref(v_ctx_1261_);
v___x_1331_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(v_a_1304_, v_ctx_1261_, v___x_1315_, v___x_1326_, v_sz_1329_, v___x_1330_, v___x_1328_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_, v___y_1276_);
lean_dec_ref(v___x_1326_);
if (lean_obj_tag(v___x_1331_) == 0)
{
lean_object* v_a_1332_; lean_object* v_snd_1333_; lean_object* v_fst_1334_; lean_object* v_fst_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1342_; 
v_a_1332_ = lean_ctor_get(v___x_1331_, 0);
lean_inc(v_a_1332_);
lean_dec_ref_known(v___x_1331_, 1);
v_snd_1333_ = lean_ctor_get(v_a_1332_, 1);
lean_inc(v_snd_1333_);
v_fst_1334_ = lean_ctor_get(v_a_1332_, 0);
lean_inc(v_fst_1334_);
lean_dec(v_a_1332_);
v_fst_1335_ = lean_ctor_get(v_snd_1333_, 0);
v_isSharedCheck_1342_ = !lean_is_exclusive(v_snd_1333_);
if (v_isSharedCheck_1342_ == 0)
{
lean_object* v_unused_1343_; 
v_unused_1343_ = lean_ctor_get(v_snd_1333_, 1);
lean_dec(v_unused_1343_);
v___x_1337_ = v_snd_1333_;
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_fst_1335_);
lean_dec(v_snd_1333_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1340_; 
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 1, v_fst_1335_);
lean_ctor_set(v___x_1337_, 0, v_fst_1334_);
v___x_1340_ = v___x_1337_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_fst_1334_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v_fst_1335_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
v_a_1291_ = v___x_1340_;
goto v___jp_1290_;
}
}
}
else
{
lean_object* v_a_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1351_; 
lean_del_object(v___x_1287_);
lean_dec_ref(v_ctx_1261_);
v_a_1344_ = lean_ctor_get(v___x_1331_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1331_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1346_ = v___x_1331_;
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_a_1344_);
lean_dec(v___x_1331_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1351_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
lean_object* v___x_1349_; 
if (v_isShared_1347_ == 0)
{
v___x_1349_ = v___x_1346_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v_a_1344_);
v___x_1349_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
return v___x_1349_;
}
}
}
}
else
{
lean_dec_ref(v___x_1315_);
goto v___jp_1298_;
}
}
else
{
lean_dec_ref(v___x_1315_);
goto v___jp_1298_;
}
}
else
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1359_; 
lean_dec_ref(v___x_1315_);
lean_del_object(v___x_1287_);
lean_dec(v_snd_1285_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1282_);
lean_dec_ref(v_ctx_1261_);
v_a_1352_ = lean_ctor_get(v___x_1316_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1316_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1354_ = v___x_1316_;
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1316_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1357_; 
if (v_isShared_1355_ == 0)
{
v___x_1357_ = v___x_1354_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1352_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
else
{
lean_object* v___x_1360_; 
lean_del_object(v___x_1282_);
v___x_1360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1360_, 0, v_fst_1284_);
lean_ctor_set(v___x_1360_, 1, v_snd_1285_);
v_a_1291_ = v___x_1360_;
goto v___jp_1290_;
}
}
else
{
lean_object* v_a_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1368_; 
lean_del_object(v___x_1287_);
lean_dec(v_snd_1285_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1282_);
lean_dec_ref(v_ctx_1261_);
v_a_1361_ = lean_ctor_get(v___x_1312_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v___x_1312_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1363_ = v___x_1312_;
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_a_1361_);
lean_dec(v___x_1312_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1366_; 
if (v_isShared_1364_ == 0)
{
v___x_1366_ = v___x_1363_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_a_1361_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
return v___x_1366_;
}
}
}
}
}
else
{
lean_object* v_a_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1376_; 
lean_del_object(v___x_1287_);
lean_dec(v_snd_1285_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1282_);
lean_dec_ref(v_ctx_1261_);
v_a_1369_ = lean_ctor_get(v___x_1307_, 0);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1307_);
if (v_isSharedCheck_1376_ == 0)
{
v___x_1371_ = v___x_1307_;
v_isShared_1372_ = v_isSharedCheck_1376_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_a_1369_);
lean_dec(v___x_1307_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1376_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
lean_object* v___x_1374_; 
if (v_isShared_1372_ == 0)
{
v___x_1374_ = v___x_1371_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v_a_1369_);
v___x_1374_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
return v___x_1374_;
}
}
}
}
else
{
lean_del_object(v___x_1282_);
goto v___jp_1302_;
}
}
v___jp_1377_:
{
if (v___y_1378_ == 0)
{
lean_del_object(v___x_1282_);
goto v___jp_1302_;
}
else
{
goto v___jp_1305_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20___boxed(lean_object** _args){
lean_object* v_ctx_1384_ = _args[0];
lean_object* v_a_1385_ = _args[1];
lean_object* v_as_1386_ = _args[2];
lean_object* v_sz_1387_ = _args[3];
lean_object* v_i_1388_ = _args[4];
lean_object* v_b_1389_ = _args[5];
lean_object* v___y_1390_ = _args[6];
lean_object* v___y_1391_ = _args[7];
lean_object* v___y_1392_ = _args[8];
lean_object* v___y_1393_ = _args[9];
lean_object* v___y_1394_ = _args[10];
lean_object* v___y_1395_ = _args[11];
lean_object* v___y_1396_ = _args[12];
lean_object* v___y_1397_ = _args[13];
lean_object* v___y_1398_ = _args[14];
lean_object* v___y_1399_ = _args[15];
lean_object* v___y_1400_ = _args[16];
_start:
{
uint8_t v_a_141889__boxed_1401_; size_t v_sz_boxed_1402_; size_t v_i_boxed_1403_; lean_object* v_res_1404_; 
v_a_141889__boxed_1401_ = lean_unbox(v_a_1385_);
v_sz_boxed_1402_ = lean_unbox_usize(v_sz_1387_);
lean_dec(v_sz_1387_);
v_i_boxed_1403_ = lean_unbox_usize(v_i_1388_);
lean_dec(v_i_1388_);
v_res_1404_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20(v_ctx_1384_, v_a_141889__boxed_1401_, v_as_1386_, v_sz_boxed_1402_, v_i_boxed_1403_, v_b_1389_, v___y_1390_, v___y_1391_, v___y_1392_, v___y_1393_, v___y_1394_, v___y_1395_, v___y_1396_, v___y_1397_, v___y_1398_, v___y_1399_);
lean_dec(v___y_1399_);
lean_dec_ref(v___y_1398_);
lean_dec(v___y_1397_);
lean_dec_ref(v___y_1396_);
lean_dec(v___y_1395_);
lean_dec_ref(v___y_1394_);
lean_dec(v___y_1393_);
lean_dec_ref(v___y_1392_);
lean_dec(v___y_1391_);
lean_dec(v___y_1390_);
lean_dec_ref(v_as_1386_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15(lean_object* v_ctx_1405_, uint8_t v_a_1406_, lean_object* v_as_1407_, size_t v_sz_1408_, size_t v_i_1409_, lean_object* v_b_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_){
_start:
{
uint8_t v___x_1422_; 
v___x_1422_ = lean_usize_dec_lt(v_i_1409_, v_sz_1408_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; 
lean_dec_ref(v_ctx_1405_);
v___x_1423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1423_, 0, v_b_1410_);
return v___x_1423_;
}
else
{
lean_object* v_snd_1424_; lean_object* v___x_1426_; uint8_t v_isShared_1427_; uint8_t v_isSharedCheck_1526_; 
v_snd_1424_ = lean_ctor_get(v_b_1410_, 1);
v_isSharedCheck_1526_ = !lean_is_exclusive(v_b_1410_);
if (v_isSharedCheck_1526_ == 0)
{
lean_object* v_unused_1527_; 
v_unused_1527_ = lean_ctor_get(v_b_1410_, 0);
lean_dec(v_unused_1527_);
v___x_1426_ = v_b_1410_;
v_isShared_1427_ = v_isSharedCheck_1526_;
goto v_resetjp_1425_;
}
else
{
lean_inc(v_snd_1424_);
lean_dec(v_b_1410_);
v___x_1426_ = lean_box(0);
v_isShared_1427_ = v_isSharedCheck_1526_;
goto v_resetjp_1425_;
}
v_resetjp_1425_:
{
lean_object* v_fst_1428_; lean_object* v_snd_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1525_; 
v_fst_1428_ = lean_ctor_get(v_snd_1424_, 0);
v_snd_1429_ = lean_ctor_get(v_snd_1424_, 1);
v_isSharedCheck_1525_ = !lean_is_exclusive(v_snd_1424_);
if (v_isSharedCheck_1525_ == 0)
{
v___x_1431_ = v_snd_1424_;
v_isShared_1432_ = v_isSharedCheck_1525_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_snd_1429_);
lean_inc(v_fst_1428_);
lean_dec(v_snd_1424_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1525_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1433_; lean_object* v_a_1435_; lean_object* v_a_1448_; uint8_t v___y_1522_; uint8_t v___x_1523_; 
v___x_1433_ = lean_box(0);
v_a_1448_ = lean_array_uget_borrowed(v_as_1407_, v_i_1409_);
v___x_1523_ = l_Lean_Expr_isApp(v_a_1448_);
if (v___x_1523_ == 0)
{
v___y_1522_ = v_a_1406_;
goto v___jp_1521_;
}
else
{
uint8_t v___x_1524_; 
v___x_1524_ = l_Lean_Expr_isEq(v_a_1448_);
if (v___x_1524_ == 0)
{
goto v___jp_1449_;
}
else
{
v___y_1522_ = v_a_1406_;
goto v___jp_1521_;
}
}
v___jp_1434_:
{
lean_object* v___x_1437_; 
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 1, v_a_1435_);
lean_ctor_set(v___x_1431_, 0, v___x_1433_);
v___x_1437_ = v___x_1431_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1441_, 1, v_a_1435_);
v___x_1437_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
size_t v___x_1438_; size_t v___x_1439_; lean_object* v___x_1440_; 
v___x_1438_ = ((size_t)1ULL);
v___x_1439_ = lean_usize_add(v_i_1409_, v___x_1438_);
v___x_1440_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15_spec__20(v_ctx_1405_, v_a_1406_, v_as_1407_, v_sz_1408_, v___x_1439_, v___x_1437_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_);
return v___x_1440_;
}
}
v___jp_1442_:
{
lean_object* v___x_1444_; 
if (v_isShared_1427_ == 0)
{
lean_ctor_set(v___x_1426_, 1, v_snd_1429_);
lean_ctor_set(v___x_1426_, 0, v_fst_1428_);
v___x_1444_ = v___x_1426_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v_fst_1428_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_snd_1429_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
v_a_1435_ = v___x_1444_;
goto v___jp_1434_;
}
}
v___jp_1446_:
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v_fst_1428_);
lean_ctor_set(v___x_1447_, 1, v_snd_1429_);
v_a_1435_ = v___x_1447_;
goto v___jp_1434_;
}
v___jp_1449_:
{
uint8_t v___x_1450_; 
v___x_1450_ = l_Lean_Expr_isHEq(v_a_1448_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1451_; 
lean_inc(v_a_1448_);
v___x_1451_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_a_1448_, v___y_1411_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_);
if (lean_obj_tag(v___x_1451_) == 0)
{
lean_object* v_a_1452_; uint8_t v___x_1453_; 
v_a_1452_ = lean_ctor_get(v___x_1451_, 0);
lean_inc(v_a_1452_);
lean_dec_ref_known(v___x_1451_, 1);
v___x_1453_ = lean_unbox(v_a_1452_);
lean_dec(v_a_1452_);
if (v___x_1453_ == 0)
{
lean_object* v___x_1454_; 
lean_del_object(v___x_1426_);
v___x_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1454_, 0, v_fst_1428_);
lean_ctor_set(v___x_1454_, 1, v_snd_1429_);
v_a_1435_ = v___x_1454_;
goto v___jp_1434_;
}
else
{
lean_object* v_isInterpreted_1455_; lean_object* v___x_1456_; 
v_isInterpreted_1455_ = lean_ctor_get(v_ctx_1405_, 0);
lean_inc_ref(v_isInterpreted_1455_);
lean_inc(v___y_1420_);
lean_inc_ref(v___y_1419_);
lean_inc(v___y_1418_);
lean_inc_ref(v___y_1417_);
lean_inc(v___y_1416_);
lean_inc_ref(v___y_1415_);
lean_inc(v___y_1414_);
lean_inc_ref(v___y_1413_);
lean_inc(v___y_1412_);
lean_inc(v___y_1411_);
lean_inc(v_a_1448_);
v___x_1456_ = lean_apply_12(v_isInterpreted_1455_, v_a_1448_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_, lean_box(0));
if (lean_obj_tag(v___x_1456_) == 0)
{
lean_object* v_a_1457_; uint8_t v___x_1458_; 
v_a_1457_ = lean_ctor_get(v___x_1456_, 0);
lean_inc(v_a_1457_);
lean_dec_ref_known(v___x_1456_, 1);
v___x_1458_ = lean_unbox(v_a_1457_);
lean_dec(v_a_1457_);
if (v___x_1458_ == 0)
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1459_ = l_Lean_Expr_getAppFn(v_a_1448_);
lean_inc_ref(v___x_1459_);
v___x_1460_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(v___x_1459_, v___y_1419_, v___y_1420_);
if (lean_obj_tag(v___x_1460_) == 0)
{
lean_object* v_a_1461_; uint8_t v___x_1462_; 
v_a_1461_ = lean_ctor_get(v___x_1460_, 0);
lean_inc(v_a_1461_);
lean_dec_ref_known(v___x_1460_, 1);
v___x_1462_ = lean_unbox(v_a_1461_);
lean_dec(v_a_1461_);
if (v___x_1462_ == 0)
{
uint8_t v___x_1463_; 
v___x_1463_ = l_Lean_Meta_Grind_isEnvelopeEmbeddingFn(v___x_1459_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; lean_object* v_dummy_1465_; lean_object* v_nargs_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; size_t v_sz_1473_; size_t v___x_1474_; lean_object* v___x_1475_; 
lean_del_object(v___x_1426_);
v___x_1464_ = lean_unsigned_to_nat(0u);
v_dummy_1465_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0);
v_nargs_1466_ = l_Lean_Expr_getAppNumArgs(v_a_1448_);
lean_inc(v_nargs_1466_);
v___x_1467_ = lean_mk_array(v_nargs_1466_, v_dummy_1465_);
v___x_1468_ = lean_unsigned_to_nat(1u);
v___x_1469_ = lean_nat_sub(v_nargs_1466_, v___x_1468_);
lean_dec(v_nargs_1466_);
lean_inc_n(v_a_1448_, 2);
v___x_1470_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1448_, v___x_1467_, v___x_1469_);
v___x_1471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1471_, 0, v_snd_1429_);
lean_ctor_set(v___x_1471_, 1, v___x_1464_);
v___x_1472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1472_, 0, v_fst_1428_);
lean_ctor_set(v___x_1472_, 1, v___x_1471_);
v_sz_1473_ = lean_array_size(v___x_1470_);
v___x_1474_ = ((size_t)0ULL);
lean_inc_ref(v_ctx_1405_);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(v_a_1448_, v_ctx_1405_, v___x_1459_, v___x_1470_, v_sz_1473_, v___x_1474_, v___x_1472_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_);
lean_dec_ref(v___x_1470_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v_snd_1477_; lean_object* v_fst_1478_; lean_object* v_fst_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1486_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1476_);
lean_dec_ref_known(v___x_1475_, 1);
v_snd_1477_ = lean_ctor_get(v_a_1476_, 1);
lean_inc(v_snd_1477_);
v_fst_1478_ = lean_ctor_get(v_a_1476_, 0);
lean_inc(v_fst_1478_);
lean_dec(v_a_1476_);
v_fst_1479_ = lean_ctor_get(v_snd_1477_, 0);
v_isSharedCheck_1486_ = !lean_is_exclusive(v_snd_1477_);
if (v_isSharedCheck_1486_ == 0)
{
lean_object* v_unused_1487_; 
v_unused_1487_ = lean_ctor_get(v_snd_1477_, 1);
lean_dec(v_unused_1487_);
v___x_1481_ = v_snd_1477_;
v_isShared_1482_ = v_isSharedCheck_1486_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_fst_1479_);
lean_dec(v_snd_1477_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1486_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v___x_1484_; 
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 1, v_fst_1479_);
lean_ctor_set(v___x_1481_, 0, v_fst_1478_);
v___x_1484_ = v___x_1481_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v_fst_1478_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v_fst_1479_);
v___x_1484_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
v_a_1435_ = v___x_1484_;
goto v___jp_1434_;
}
}
}
else
{
lean_object* v_a_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1495_; 
lean_del_object(v___x_1431_);
lean_dec_ref(v_ctx_1405_);
v_a_1488_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1490_ = v___x_1475_;
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_a_1488_);
lean_dec(v___x_1475_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1488_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
else
{
lean_dec_ref(v___x_1459_);
goto v___jp_1442_;
}
}
else
{
lean_dec_ref(v___x_1459_);
goto v___jp_1442_;
}
}
else
{
lean_object* v_a_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1503_; 
lean_dec_ref(v___x_1459_);
lean_del_object(v___x_1431_);
lean_dec(v_snd_1429_);
lean_dec(v_fst_1428_);
lean_del_object(v___x_1426_);
lean_dec_ref(v_ctx_1405_);
v_a_1496_ = lean_ctor_get(v___x_1460_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1460_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1498_ = v___x_1460_;
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_a_1496_);
lean_dec(v___x_1460_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v___x_1501_; 
if (v_isShared_1499_ == 0)
{
v___x_1501_ = v___x_1498_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_a_1496_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
else
{
lean_object* v___x_1504_; 
lean_del_object(v___x_1426_);
v___x_1504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1504_, 0, v_fst_1428_);
lean_ctor_set(v___x_1504_, 1, v_snd_1429_);
v_a_1435_ = v___x_1504_;
goto v___jp_1434_;
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_del_object(v___x_1431_);
lean_dec(v_snd_1429_);
lean_dec(v_fst_1428_);
lean_del_object(v___x_1426_);
lean_dec_ref(v_ctx_1405_);
v_a_1505_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1456_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1456_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1520_; 
lean_del_object(v___x_1431_);
lean_dec(v_snd_1429_);
lean_dec(v_fst_1428_);
lean_del_object(v___x_1426_);
lean_dec_ref(v_ctx_1405_);
v_a_1513_ = lean_ctor_get(v___x_1451_, 0);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1515_ = v___x_1451_;
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_a_1513_);
lean_dec(v___x_1451_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1518_; 
if (v_isShared_1516_ == 0)
{
v___x_1518_ = v___x_1515_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_a_1513_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
}
else
{
lean_del_object(v___x_1426_);
goto v___jp_1446_;
}
}
v___jp_1521_:
{
if (v___y_1522_ == 0)
{
lean_del_object(v___x_1426_);
goto v___jp_1446_;
}
else
{
goto v___jp_1449_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15___boxed(lean_object** _args){
lean_object* v_ctx_1528_ = _args[0];
lean_object* v_a_1529_ = _args[1];
lean_object* v_as_1530_ = _args[2];
lean_object* v_sz_1531_ = _args[3];
lean_object* v_i_1532_ = _args[4];
lean_object* v_b_1533_ = _args[5];
lean_object* v___y_1534_ = _args[6];
lean_object* v___y_1535_ = _args[7];
lean_object* v___y_1536_ = _args[8];
lean_object* v___y_1537_ = _args[9];
lean_object* v___y_1538_ = _args[10];
lean_object* v___y_1539_ = _args[11];
lean_object* v___y_1540_ = _args[12];
lean_object* v___y_1541_ = _args[13];
lean_object* v___y_1542_ = _args[14];
lean_object* v___y_1543_ = _args[15];
lean_object* v___y_1544_ = _args[16];
_start:
{
uint8_t v_a_142117__boxed_1545_; size_t v_sz_boxed_1546_; size_t v_i_boxed_1547_; lean_object* v_res_1548_; 
v_a_142117__boxed_1545_ = lean_unbox(v_a_1529_);
v_sz_boxed_1546_ = lean_unbox_usize(v_sz_1531_);
lean_dec(v_sz_1531_);
v_i_boxed_1547_ = lean_unbox_usize(v_i_1532_);
lean_dec(v_i_1532_);
v_res_1548_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15(v_ctx_1528_, v_a_142117__boxed_1545_, v_as_1530_, v_sz_boxed_1546_, v_i_boxed_1547_, v_b_1533_, v___y_1534_, v___y_1535_, v___y_1536_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_);
lean_dec(v___y_1543_);
lean_dec_ref(v___y_1542_);
lean_dec(v___y_1541_);
lean_dec_ref(v___y_1540_);
lean_dec(v___y_1539_);
lean_dec_ref(v___y_1538_);
lean_dec(v___y_1537_);
lean_dec_ref(v___y_1536_);
lean_dec(v___y_1535_);
lean_dec(v___y_1534_);
lean_dec_ref(v_as_1530_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26(lean_object* v_ctx_1549_, uint8_t v_a_1550_, lean_object* v_as_1551_, size_t v_sz_1552_, size_t v_i_1553_, lean_object* v_b_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_, lean_object* v___y_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_){
_start:
{
uint8_t v___x_1566_; 
v___x_1566_ = lean_usize_dec_lt(v_i_1553_, v_sz_1552_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; 
lean_dec_ref(v_ctx_1549_);
v___x_1567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1567_, 0, v_b_1554_);
return v___x_1567_;
}
else
{
lean_object* v_snd_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1670_; 
v_snd_1568_ = lean_ctor_get(v_b_1554_, 1);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_b_1554_);
if (v_isSharedCheck_1670_ == 0)
{
lean_object* v_unused_1671_; 
v_unused_1671_ = lean_ctor_get(v_b_1554_, 0);
lean_dec(v_unused_1671_);
v___x_1570_ = v_b_1554_;
v_isShared_1571_ = v_isSharedCheck_1670_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_snd_1568_);
lean_dec(v_b_1554_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1670_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v_fst_1572_; lean_object* v_snd_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1669_; 
v_fst_1572_ = lean_ctor_get(v_snd_1568_, 0);
v_snd_1573_ = lean_ctor_get(v_snd_1568_, 1);
v_isSharedCheck_1669_ = !lean_is_exclusive(v_snd_1568_);
if (v_isSharedCheck_1669_ == 0)
{
v___x_1575_ = v_snd_1568_;
v_isShared_1576_ = v_isSharedCheck_1669_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_snd_1573_);
lean_inc(v_fst_1572_);
lean_dec(v_snd_1568_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1669_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1577_; lean_object* v_a_1579_; lean_object* v_a_1592_; uint8_t v___y_1666_; uint8_t v___x_1667_; 
v___x_1577_ = lean_box(0);
v_a_1592_ = lean_array_uget_borrowed(v_as_1551_, v_i_1553_);
v___x_1667_ = l_Lean_Expr_isApp(v_a_1592_);
if (v___x_1667_ == 0)
{
v___y_1666_ = v_a_1550_;
goto v___jp_1665_;
}
else
{
uint8_t v___x_1668_; 
v___x_1668_ = l_Lean_Expr_isEq(v_a_1592_);
if (v___x_1668_ == 0)
{
goto v___jp_1593_;
}
else
{
v___y_1666_ = v_a_1550_;
goto v___jp_1665_;
}
}
v___jp_1578_:
{
lean_object* v___x_1581_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 1, v_a_1579_);
lean_ctor_set(v___x_1575_, 0, v___x_1577_);
v___x_1581_ = v___x_1575_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1577_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_a_1579_);
v___x_1581_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
size_t v___x_1582_; size_t v___x_1583_; 
v___x_1582_ = ((size_t)1ULL);
v___x_1583_ = lean_usize_add(v_i_1553_, v___x_1582_);
v_i_1553_ = v___x_1583_;
v_b_1554_ = v___x_1581_;
goto _start;
}
}
v___jp_1586_:
{
lean_object* v___x_1588_; 
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 1, v_snd_1573_);
lean_ctor_set(v___x_1570_, 0, v_fst_1572_);
v___x_1588_ = v___x_1570_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v_fst_1572_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v_snd_1573_);
v___x_1588_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
v_a_1579_ = v___x_1588_;
goto v___jp_1578_;
}
}
v___jp_1590_:
{
lean_object* v___x_1591_; 
v___x_1591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1591_, 0, v_fst_1572_);
lean_ctor_set(v___x_1591_, 1, v_snd_1573_);
v_a_1579_ = v___x_1591_;
goto v___jp_1578_;
}
v___jp_1593_:
{
uint8_t v___x_1594_; 
v___x_1594_ = l_Lean_Expr_isHEq(v_a_1592_);
if (v___x_1594_ == 0)
{
lean_object* v___x_1595_; 
lean_inc(v_a_1592_);
v___x_1595_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_a_1592_, v___y_1555_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1595_) == 0)
{
lean_object* v_a_1596_; uint8_t v___x_1597_; 
v_a_1596_ = lean_ctor_get(v___x_1595_, 0);
lean_inc(v_a_1596_);
lean_dec_ref_known(v___x_1595_, 1);
v___x_1597_ = lean_unbox(v_a_1596_);
lean_dec(v_a_1596_);
if (v___x_1597_ == 0)
{
lean_object* v___x_1598_; 
lean_del_object(v___x_1570_);
v___x_1598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1598_, 0, v_fst_1572_);
lean_ctor_set(v___x_1598_, 1, v_snd_1573_);
v_a_1579_ = v___x_1598_;
goto v___jp_1578_;
}
else
{
lean_object* v_isInterpreted_1599_; lean_object* v___x_1600_; 
v_isInterpreted_1599_ = lean_ctor_get(v_ctx_1549_, 0);
lean_inc_ref(v_isInterpreted_1599_);
lean_inc(v___y_1564_);
lean_inc_ref(v___y_1563_);
lean_inc(v___y_1562_);
lean_inc_ref(v___y_1561_);
lean_inc(v___y_1560_);
lean_inc_ref(v___y_1559_);
lean_inc(v___y_1558_);
lean_inc_ref(v___y_1557_);
lean_inc(v___y_1556_);
lean_inc(v___y_1555_);
lean_inc(v_a_1592_);
v___x_1600_ = lean_apply_12(v_isInterpreted_1599_, v_a_1592_, v___y_1555_, v___y_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_, lean_box(0));
if (lean_obj_tag(v___x_1600_) == 0)
{
lean_object* v_a_1601_; uint8_t v___x_1602_; 
v_a_1601_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_a_1601_);
lean_dec_ref_known(v___x_1600_, 1);
v___x_1602_ = lean_unbox(v_a_1601_);
lean_dec(v_a_1601_);
if (v___x_1602_ == 0)
{
lean_object* v___x_1603_; lean_object* v___x_1604_; 
v___x_1603_ = l_Lean_Expr_getAppFn(v_a_1592_);
lean_inc_ref(v___x_1603_);
v___x_1604_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(v___x_1603_, v___y_1563_, v___y_1564_);
if (lean_obj_tag(v___x_1604_) == 0)
{
lean_object* v_a_1605_; uint8_t v___x_1606_; 
v_a_1605_ = lean_ctor_get(v___x_1604_, 0);
lean_inc(v_a_1605_);
lean_dec_ref_known(v___x_1604_, 1);
v___x_1606_ = lean_unbox(v_a_1605_);
lean_dec(v_a_1605_);
if (v___x_1606_ == 0)
{
uint8_t v___x_1607_; 
v___x_1607_ = l_Lean_Meta_Grind_isEnvelopeEmbeddingFn(v___x_1603_);
if (v___x_1607_ == 0)
{
lean_object* v___x_1608_; lean_object* v_dummy_1609_; lean_object* v_nargs_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; size_t v_sz_1617_; size_t v___x_1618_; lean_object* v___x_1619_; 
lean_del_object(v___x_1570_);
v___x_1608_ = lean_unsigned_to_nat(0u);
v_dummy_1609_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0);
v_nargs_1610_ = l_Lean_Expr_getAppNumArgs(v_a_1592_);
lean_inc(v_nargs_1610_);
v___x_1611_ = lean_mk_array(v_nargs_1610_, v_dummy_1609_);
v___x_1612_ = lean_unsigned_to_nat(1u);
v___x_1613_ = lean_nat_sub(v_nargs_1610_, v___x_1612_);
lean_dec(v_nargs_1610_);
lean_inc_n(v_a_1592_, 2);
v___x_1614_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1592_, v___x_1611_, v___x_1613_);
v___x_1615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1615_, 0, v_snd_1573_);
lean_ctor_set(v___x_1615_, 1, v___x_1608_);
v___x_1616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1616_, 0, v_fst_1572_);
lean_ctor_set(v___x_1616_, 1, v___x_1615_);
v_sz_1617_ = lean_array_size(v___x_1614_);
v___x_1618_ = ((size_t)0ULL);
lean_inc_ref(v_ctx_1549_);
v___x_1619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(v_a_1592_, v_ctx_1549_, v___x_1603_, v___x_1614_, v_sz_1617_, v___x_1618_, v___x_1616_, v___y_1555_, v___y_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_, v___y_1561_, v___y_1562_, v___y_1563_, v___y_1564_);
lean_dec_ref(v___x_1614_);
if (lean_obj_tag(v___x_1619_) == 0)
{
lean_object* v_a_1620_; lean_object* v_snd_1621_; lean_object* v_fst_1622_; lean_object* v_fst_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1630_; 
v_a_1620_ = lean_ctor_get(v___x_1619_, 0);
lean_inc(v_a_1620_);
lean_dec_ref_known(v___x_1619_, 1);
v_snd_1621_ = lean_ctor_get(v_a_1620_, 1);
lean_inc(v_snd_1621_);
v_fst_1622_ = lean_ctor_get(v_a_1620_, 0);
lean_inc(v_fst_1622_);
lean_dec(v_a_1620_);
v_fst_1623_ = lean_ctor_get(v_snd_1621_, 0);
v_isSharedCheck_1630_ = !lean_is_exclusive(v_snd_1621_);
if (v_isSharedCheck_1630_ == 0)
{
lean_object* v_unused_1631_; 
v_unused_1631_ = lean_ctor_get(v_snd_1621_, 1);
lean_dec(v_unused_1631_);
v___x_1625_ = v_snd_1621_;
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_fst_1623_);
lean_dec(v_snd_1621_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1628_; 
if (v_isShared_1626_ == 0)
{
lean_ctor_set(v___x_1625_, 1, v_fst_1623_);
lean_ctor_set(v___x_1625_, 0, v_fst_1622_);
v___x_1628_ = v___x_1625_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_fst_1622_);
lean_ctor_set(v_reuseFailAlloc_1629_, 1, v_fst_1623_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
v_a_1579_ = v___x_1628_;
goto v___jp_1578_;
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_del_object(v___x_1575_);
lean_dec_ref(v_ctx_1549_);
v_a_1632_ = lean_ctor_get(v___x_1619_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1619_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1619_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v___x_1637_; 
if (v_isShared_1635_ == 0)
{
v___x_1637_ = v___x_1634_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_a_1632_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
}
else
{
lean_dec_ref(v___x_1603_);
goto v___jp_1586_;
}
}
else
{
lean_dec_ref(v___x_1603_);
goto v___jp_1586_;
}
}
else
{
lean_object* v_a_1640_; lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1647_; 
lean_dec_ref(v___x_1603_);
lean_del_object(v___x_1575_);
lean_dec(v_snd_1573_);
lean_dec(v_fst_1572_);
lean_del_object(v___x_1570_);
lean_dec_ref(v_ctx_1549_);
v_a_1640_ = lean_ctor_get(v___x_1604_, 0);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1604_);
if (v_isSharedCheck_1647_ == 0)
{
v___x_1642_ = v___x_1604_;
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
else
{
lean_inc(v_a_1640_);
lean_dec(v___x_1604_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1647_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v___x_1645_; 
if (v_isShared_1643_ == 0)
{
v___x_1645_ = v___x_1642_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v_a_1640_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
else
{
lean_object* v___x_1648_; 
lean_del_object(v___x_1570_);
v___x_1648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1648_, 0, v_fst_1572_);
lean_ctor_set(v___x_1648_, 1, v_snd_1573_);
v_a_1579_ = v___x_1648_;
goto v___jp_1578_;
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
lean_del_object(v___x_1575_);
lean_dec(v_snd_1573_);
lean_dec(v_fst_1572_);
lean_del_object(v___x_1570_);
lean_dec_ref(v_ctx_1549_);
v_a_1649_ = lean_ctor_get(v___x_1600_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1600_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1600_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1600_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
}
}
else
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
lean_del_object(v___x_1575_);
lean_dec(v_snd_1573_);
lean_dec(v_fst_1572_);
lean_del_object(v___x_1570_);
lean_dec_ref(v_ctx_1549_);
v_a_1657_ = lean_ctor_get(v___x_1595_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1595_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1595_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1595_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
else
{
lean_del_object(v___x_1570_);
goto v___jp_1590_;
}
}
v___jp_1665_:
{
if (v___y_1666_ == 0)
{
lean_del_object(v___x_1570_);
goto v___jp_1590_;
}
else
{
goto v___jp_1593_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26___boxed(lean_object** _args){
lean_object* v_ctx_1672_ = _args[0];
lean_object* v_a_1673_ = _args[1];
lean_object* v_as_1674_ = _args[2];
lean_object* v_sz_1675_ = _args[3];
lean_object* v_i_1676_ = _args[4];
lean_object* v_b_1677_ = _args[5];
lean_object* v___y_1678_ = _args[6];
lean_object* v___y_1679_ = _args[7];
lean_object* v___y_1680_ = _args[8];
lean_object* v___y_1681_ = _args[9];
lean_object* v___y_1682_ = _args[10];
lean_object* v___y_1683_ = _args[11];
lean_object* v___y_1684_ = _args[12];
lean_object* v___y_1685_ = _args[13];
lean_object* v___y_1686_ = _args[14];
lean_object* v___y_1687_ = _args[15];
lean_object* v___y_1688_ = _args[16];
_start:
{
uint8_t v_a_142345__boxed_1689_; size_t v_sz_boxed_1690_; size_t v_i_boxed_1691_; lean_object* v_res_1692_; 
v_a_142345__boxed_1689_ = lean_unbox(v_a_1673_);
v_sz_boxed_1690_ = lean_unbox_usize(v_sz_1675_);
lean_dec(v_sz_1675_);
v_i_boxed_1691_ = lean_unbox_usize(v_i_1676_);
lean_dec(v_i_1676_);
v_res_1692_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26(v_ctx_1672_, v_a_142345__boxed_1689_, v_as_1674_, v_sz_boxed_1690_, v_i_boxed_1691_, v_b_1677_, v___y_1678_, v___y_1679_, v___y_1680_, v___y_1681_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_, v___y_1687_);
lean_dec(v___y_1687_);
lean_dec_ref(v___y_1686_);
lean_dec(v___y_1685_);
lean_dec_ref(v___y_1684_);
lean_dec(v___y_1683_);
lean_dec_ref(v___y_1682_);
lean_dec(v___y_1681_);
lean_dec_ref(v___y_1680_);
lean_dec(v___y_1679_);
lean_dec(v___y_1678_);
lean_dec_ref(v_as_1674_);
return v_res_1692_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18(lean_object* v_ctx_1693_, uint8_t v_a_1694_, lean_object* v_as_1695_, size_t v_sz_1696_, size_t v_i_1697_, lean_object* v_b_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_){
_start:
{
uint8_t v___x_1710_; 
v___x_1710_ = lean_usize_dec_lt(v_i_1697_, v_sz_1696_);
if (v___x_1710_ == 0)
{
lean_object* v___x_1711_; 
lean_dec_ref(v_ctx_1693_);
v___x_1711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1711_, 0, v_b_1698_);
return v___x_1711_;
}
else
{
lean_object* v_snd_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1814_; 
v_snd_1712_ = lean_ctor_get(v_b_1698_, 1);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_b_1698_);
if (v_isSharedCheck_1814_ == 0)
{
lean_object* v_unused_1815_; 
v_unused_1815_ = lean_ctor_get(v_b_1698_, 0);
lean_dec(v_unused_1815_);
v___x_1714_ = v_b_1698_;
v_isShared_1715_ = v_isSharedCheck_1814_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_snd_1712_);
lean_dec(v_b_1698_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1814_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v_fst_1716_; lean_object* v_snd_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1813_; 
v_fst_1716_ = lean_ctor_get(v_snd_1712_, 0);
v_snd_1717_ = lean_ctor_get(v_snd_1712_, 1);
v_isSharedCheck_1813_ = !lean_is_exclusive(v_snd_1712_);
if (v_isSharedCheck_1813_ == 0)
{
v___x_1719_ = v_snd_1712_;
v_isShared_1720_ = v_isSharedCheck_1813_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_snd_1717_);
lean_inc(v_fst_1716_);
lean_dec(v_snd_1712_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1813_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1721_; lean_object* v_a_1723_; lean_object* v_a_1736_; uint8_t v___y_1810_; uint8_t v___x_1811_; 
v___x_1721_ = lean_box(0);
v_a_1736_ = lean_array_uget_borrowed(v_as_1695_, v_i_1697_);
v___x_1811_ = l_Lean_Expr_isApp(v_a_1736_);
if (v___x_1811_ == 0)
{
v___y_1810_ = v_a_1694_;
goto v___jp_1809_;
}
else
{
uint8_t v___x_1812_; 
v___x_1812_ = l_Lean_Expr_isEq(v_a_1736_);
if (v___x_1812_ == 0)
{
goto v___jp_1737_;
}
else
{
v___y_1810_ = v_a_1694_;
goto v___jp_1809_;
}
}
v___jp_1722_:
{
lean_object* v___x_1725_; 
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 1, v_a_1723_);
lean_ctor_set(v___x_1719_, 0, v___x_1721_);
v___x_1725_ = v___x_1719_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v___x_1721_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_a_1723_);
v___x_1725_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
size_t v___x_1726_; size_t v___x_1727_; lean_object* v___x_1728_; 
v___x_1726_ = ((size_t)1ULL);
v___x_1727_ = lean_usize_add(v_i_1697_, v___x_1726_);
v___x_1728_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18_spec__26(v_ctx_1693_, v_a_1694_, v_as_1695_, v_sz_1696_, v___x_1727_, v___x_1725_, v___y_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_);
return v___x_1728_;
}
}
v___jp_1730_:
{
lean_object* v___x_1732_; 
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 1, v_snd_1717_);
lean_ctor_set(v___x_1714_, 0, v_fst_1716_);
v___x_1732_ = v___x_1714_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_fst_1716_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_snd_1717_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
v_a_1723_ = v___x_1732_;
goto v___jp_1722_;
}
}
v___jp_1734_:
{
lean_object* v___x_1735_; 
v___x_1735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1735_, 0, v_fst_1716_);
lean_ctor_set(v___x_1735_, 1, v_snd_1717_);
v_a_1723_ = v___x_1735_;
goto v___jp_1722_;
}
v___jp_1737_:
{
uint8_t v___x_1738_; 
v___x_1738_ = l_Lean_Expr_isHEq(v_a_1736_);
if (v___x_1738_ == 0)
{
lean_object* v___x_1739_; 
lean_inc(v_a_1736_);
v___x_1739_ = l_Lean_Meta_Grind_isCongrRoot___redArg(v_a_1736_, v___y_1699_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_);
if (lean_obj_tag(v___x_1739_) == 0)
{
lean_object* v_a_1740_; uint8_t v___x_1741_; 
v_a_1740_ = lean_ctor_get(v___x_1739_, 0);
lean_inc(v_a_1740_);
lean_dec_ref_known(v___x_1739_, 1);
v___x_1741_ = lean_unbox(v_a_1740_);
lean_dec(v_a_1740_);
if (v___x_1741_ == 0)
{
lean_object* v___x_1742_; 
lean_del_object(v___x_1714_);
v___x_1742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1742_, 0, v_fst_1716_);
lean_ctor_set(v___x_1742_, 1, v_snd_1717_);
v_a_1723_ = v___x_1742_;
goto v___jp_1722_;
}
else
{
lean_object* v_isInterpreted_1743_; lean_object* v___x_1744_; 
v_isInterpreted_1743_ = lean_ctor_get(v_ctx_1693_, 0);
lean_inc_ref(v_isInterpreted_1743_);
lean_inc(v___y_1708_);
lean_inc_ref(v___y_1707_);
lean_inc(v___y_1706_);
lean_inc_ref(v___y_1705_);
lean_inc(v___y_1704_);
lean_inc_ref(v___y_1703_);
lean_inc(v___y_1702_);
lean_inc_ref(v___y_1701_);
lean_inc(v___y_1700_);
lean_inc(v___y_1699_);
lean_inc(v_a_1736_);
v___x_1744_ = lean_apply_12(v_isInterpreted_1743_, v_a_1736_, v___y_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, lean_box(0));
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; uint8_t v___x_1746_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1744_, 1);
v___x_1746_ = lean_unbox(v_a_1745_);
lean_dec(v_a_1745_);
if (v___x_1746_ == 0)
{
lean_object* v___x_1747_; lean_object* v___x_1748_; 
v___x_1747_ = l_Lean_Expr_getAppFn(v_a_1736_);
lean_inc_ref(v___x_1747_);
v___x_1748_ = l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_isFnInstance(v___x_1747_, v___y_1707_, v___y_1708_);
if (lean_obj_tag(v___x_1748_) == 0)
{
lean_object* v_a_1749_; uint8_t v___x_1750_; 
v_a_1749_ = lean_ctor_get(v___x_1748_, 0);
lean_inc(v_a_1749_);
lean_dec_ref_known(v___x_1748_, 1);
v___x_1750_ = lean_unbox(v_a_1749_);
lean_dec(v_a_1749_);
if (v___x_1750_ == 0)
{
uint8_t v___x_1751_; 
v___x_1751_ = l_Lean_Meta_Grind_isEnvelopeEmbeddingFn(v___x_1747_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1752_; lean_object* v_dummy_1753_; lean_object* v_nargs_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; size_t v_sz_1761_; size_t v___x_1762_; lean_object* v___x_1763_; 
lean_del_object(v___x_1714_);
v___x_1752_ = lean_unsigned_to_nat(0u);
v_dummy_1753_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0, &l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mkKey___closed__0);
v_nargs_1754_ = l_Lean_Expr_getAppNumArgs(v_a_1736_);
lean_inc(v_nargs_1754_);
v___x_1755_ = lean_mk_array(v_nargs_1754_, v_dummy_1753_);
v___x_1756_ = lean_unsigned_to_nat(1u);
v___x_1757_ = lean_nat_sub(v_nargs_1754_, v___x_1756_);
lean_dec(v_nargs_1754_);
lean_inc_n(v_a_1736_, 2);
v___x_1758_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1736_, v___x_1755_, v___x_1757_);
v___x_1759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1759_, 0, v_snd_1717_);
lean_ctor_set(v___x_1759_, 1, v___x_1752_);
v___x_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1760_, 0, v_fst_1716_);
lean_ctor_set(v___x_1760_, 1, v___x_1759_);
v_sz_1761_ = lean_array_size(v___x_1758_);
v___x_1762_ = ((size_t)0ULL);
lean_inc_ref(v_ctx_1693_);
v___x_1763_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6(v_a_1736_, v_ctx_1693_, v___x_1747_, v___x_1758_, v_sz_1761_, v___x_1762_, v___x_1760_, v___y_1699_, v___y_1700_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_);
lean_dec_ref(v___x_1758_);
if (lean_obj_tag(v___x_1763_) == 0)
{
lean_object* v_a_1764_; lean_object* v_snd_1765_; lean_object* v_fst_1766_; lean_object* v_fst_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
v_a_1764_ = lean_ctor_get(v___x_1763_, 0);
lean_inc(v_a_1764_);
lean_dec_ref_known(v___x_1763_, 1);
v_snd_1765_ = lean_ctor_get(v_a_1764_, 1);
lean_inc(v_snd_1765_);
v_fst_1766_ = lean_ctor_get(v_a_1764_, 0);
lean_inc(v_fst_1766_);
lean_dec(v_a_1764_);
v_fst_1767_ = lean_ctor_get(v_snd_1765_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v_snd_1765_);
if (v_isSharedCheck_1774_ == 0)
{
lean_object* v_unused_1775_; 
v_unused_1775_ = lean_ctor_get(v_snd_1765_, 1);
lean_dec(v_unused_1775_);
v___x_1769_ = v_snd_1765_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_fst_1767_);
lean_dec(v_snd_1765_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
lean_ctor_set(v___x_1769_, 1, v_fst_1767_);
lean_ctor_set(v___x_1769_, 0, v_fst_1766_);
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_fst_1766_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v_fst_1767_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
v_a_1723_ = v___x_1772_;
goto v___jp_1722_;
}
}
}
else
{
lean_object* v_a_1776_; lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1783_; 
lean_del_object(v___x_1719_);
lean_dec_ref(v_ctx_1693_);
v_a_1776_ = lean_ctor_get(v___x_1763_, 0);
v_isSharedCheck_1783_ = !lean_is_exclusive(v___x_1763_);
if (v_isSharedCheck_1783_ == 0)
{
v___x_1778_ = v___x_1763_;
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
else
{
lean_inc(v_a_1776_);
lean_dec(v___x_1763_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
lean_object* v___x_1781_; 
if (v_isShared_1779_ == 0)
{
v___x_1781_ = v___x_1778_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1782_; 
v_reuseFailAlloc_1782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1782_, 0, v_a_1776_);
v___x_1781_ = v_reuseFailAlloc_1782_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
return v___x_1781_;
}
}
}
}
else
{
lean_dec_ref(v___x_1747_);
goto v___jp_1730_;
}
}
else
{
lean_dec_ref(v___x_1747_);
goto v___jp_1730_;
}
}
else
{
lean_object* v_a_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1791_; 
lean_dec_ref(v___x_1747_);
lean_del_object(v___x_1719_);
lean_dec(v_snd_1717_);
lean_dec(v_fst_1716_);
lean_del_object(v___x_1714_);
lean_dec_ref(v_ctx_1693_);
v_a_1784_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_1791_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_1791_ == 0)
{
v___x_1786_ = v___x_1748_;
v_isShared_1787_ = v_isSharedCheck_1791_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_a_1784_);
lean_dec(v___x_1748_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1791_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v___x_1789_; 
if (v_isShared_1787_ == 0)
{
v___x_1789_ = v___x_1786_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v_a_1784_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
}
}
}
}
else
{
lean_object* v___x_1792_; 
lean_del_object(v___x_1714_);
v___x_1792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1792_, 0, v_fst_1716_);
lean_ctor_set(v___x_1792_, 1, v_snd_1717_);
v_a_1723_ = v___x_1792_;
goto v___jp_1722_;
}
}
else
{
lean_object* v_a_1793_; lean_object* v___x_1795_; uint8_t v_isShared_1796_; uint8_t v_isSharedCheck_1800_; 
lean_del_object(v___x_1719_);
lean_dec(v_snd_1717_);
lean_dec(v_fst_1716_);
lean_del_object(v___x_1714_);
lean_dec_ref(v_ctx_1693_);
v_a_1793_ = lean_ctor_get(v___x_1744_, 0);
v_isSharedCheck_1800_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1795_ = v___x_1744_;
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
else
{
lean_inc(v_a_1793_);
lean_dec(v___x_1744_);
v___x_1795_ = lean_box(0);
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
v_resetjp_1794_:
{
lean_object* v___x_1798_; 
if (v_isShared_1796_ == 0)
{
v___x_1798_ = v___x_1795_;
goto v_reusejp_1797_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v_a_1793_);
v___x_1798_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1797_;
}
v_reusejp_1797_:
{
return v___x_1798_;
}
}
}
}
}
else
{
lean_object* v_a_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1808_; 
lean_del_object(v___x_1719_);
lean_dec(v_snd_1717_);
lean_dec(v_fst_1716_);
lean_del_object(v___x_1714_);
lean_dec_ref(v_ctx_1693_);
v_a_1801_ = lean_ctor_get(v___x_1739_, 0);
v_isSharedCheck_1808_ = !lean_is_exclusive(v___x_1739_);
if (v_isSharedCheck_1808_ == 0)
{
v___x_1803_ = v___x_1739_;
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_a_1801_);
lean_dec(v___x_1739_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v___x_1806_; 
if (v_isShared_1804_ == 0)
{
v___x_1806_ = v___x_1803_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v_a_1801_);
v___x_1806_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
return v___x_1806_;
}
}
}
}
else
{
lean_del_object(v___x_1714_);
goto v___jp_1734_;
}
}
v___jp_1809_:
{
if (v___y_1810_ == 0)
{
lean_del_object(v___x_1714_);
goto v___jp_1734_;
}
else
{
goto v___jp_1737_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18___boxed(lean_object** _args){
lean_object* v_ctx_1816_ = _args[0];
lean_object* v_a_1817_ = _args[1];
lean_object* v_as_1818_ = _args[2];
lean_object* v_sz_1819_ = _args[3];
lean_object* v_i_1820_ = _args[4];
lean_object* v_b_1821_ = _args[5];
lean_object* v___y_1822_ = _args[6];
lean_object* v___y_1823_ = _args[7];
lean_object* v___y_1824_ = _args[8];
lean_object* v___y_1825_ = _args[9];
lean_object* v___y_1826_ = _args[10];
lean_object* v___y_1827_ = _args[11];
lean_object* v___y_1828_ = _args[12];
lean_object* v___y_1829_ = _args[13];
lean_object* v___y_1830_ = _args[14];
lean_object* v___y_1831_ = _args[15];
lean_object* v___y_1832_ = _args[16];
_start:
{
uint8_t v_a_142573__boxed_1833_; size_t v_sz_boxed_1834_; size_t v_i_boxed_1835_; lean_object* v_res_1836_; 
v_a_142573__boxed_1833_ = lean_unbox(v_a_1817_);
v_sz_boxed_1834_ = lean_unbox_usize(v_sz_1819_);
lean_dec(v_sz_1819_);
v_i_boxed_1835_ = lean_unbox_usize(v_i_1820_);
lean_dec(v_i_1820_);
v_res_1836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18(v_ctx_1816_, v_a_142573__boxed_1833_, v_as_1818_, v_sz_boxed_1834_, v_i_boxed_1835_, v_b_1821_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_, v___y_1830_, v___y_1831_);
lean_dec(v___y_1831_);
lean_dec_ref(v___y_1830_);
lean_dec(v___y_1829_);
lean_dec_ref(v___y_1828_);
lean_dec(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec(v___y_1825_);
lean_dec_ref(v___y_1824_);
lean_dec(v___y_1823_);
lean_dec(v___y_1822_);
lean_dec_ref(v_as_1818_);
return v_res_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14(lean_object* v_init_1837_, lean_object* v_ctx_1838_, uint8_t v_a_1839_, lean_object* v_n_1840_, lean_object* v_b_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_){
_start:
{
if (lean_obj_tag(v_n_1840_) == 0)
{
lean_object* v_cs_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; size_t v_sz_1856_; size_t v___x_1857_; lean_object* v___x_1858_; 
v_cs_1853_ = lean_ctor_get(v_n_1840_, 0);
v___x_1854_ = lean_box(0);
v___x_1855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1855_, 0, v___x_1854_);
lean_ctor_set(v___x_1855_, 1, v_b_1841_);
v_sz_1856_ = lean_array_size(v_cs_1853_);
v___x_1857_ = ((size_t)0ULL);
v___x_1858_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17(v_init_1837_, v_ctx_1838_, v_a_1839_, v_cs_1853_, v_sz_1856_, v___x_1857_, v___x_1855_, v___y_1842_, v___y_1843_, v___y_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_);
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_object* v_a_1859_; lean_object* v___x_1861_; uint8_t v_isShared_1862_; uint8_t v_isSharedCheck_1873_; 
v_a_1859_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1861_ = v___x_1858_;
v_isShared_1862_ = v_isSharedCheck_1873_;
goto v_resetjp_1860_;
}
else
{
lean_inc(v_a_1859_);
lean_dec(v___x_1858_);
v___x_1861_ = lean_box(0);
v_isShared_1862_ = v_isSharedCheck_1873_;
goto v_resetjp_1860_;
}
v_resetjp_1860_:
{
lean_object* v_fst_1863_; 
v_fst_1863_ = lean_ctor_get(v_a_1859_, 0);
if (lean_obj_tag(v_fst_1863_) == 0)
{
lean_object* v_snd_1864_; lean_object* v___x_1865_; lean_object* v___x_1867_; 
v_snd_1864_ = lean_ctor_get(v_a_1859_, 1);
lean_inc(v_snd_1864_);
lean_dec(v_a_1859_);
v___x_1865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1865_, 0, v_snd_1864_);
if (v_isShared_1862_ == 0)
{
lean_ctor_set(v___x_1861_, 0, v___x_1865_);
v___x_1867_ = v___x_1861_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v___x_1865_);
v___x_1867_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
return v___x_1867_;
}
}
else
{
lean_object* v_val_1869_; lean_object* v___x_1871_; 
lean_inc_ref(v_fst_1863_);
lean_dec(v_a_1859_);
v_val_1869_ = lean_ctor_get(v_fst_1863_, 0);
lean_inc(v_val_1869_);
lean_dec_ref_known(v_fst_1863_, 1);
if (v_isShared_1862_ == 0)
{
lean_ctor_set(v___x_1861_, 0, v_val_1869_);
v___x_1871_ = v___x_1861_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_val_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
else
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1881_; 
v_a_1874_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1876_ = v___x_1858_;
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1858_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1879_; 
if (v_isShared_1877_ == 0)
{
v___x_1879_ = v___x_1876_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_a_1874_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
}
}
else
{
lean_object* v_vs_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; size_t v_sz_1885_; size_t v___x_1886_; lean_object* v___x_1887_; 
v_vs_1882_ = lean_ctor_get(v_n_1840_, 0);
v___x_1883_ = lean_box(0);
v___x_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1883_);
lean_ctor_set(v___x_1884_, 1, v_b_1841_);
v_sz_1885_ = lean_array_size(v_vs_1882_);
v___x_1886_ = ((size_t)0ULL);
v___x_1887_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__18(v_ctx_1838_, v_a_1839_, v_vs_1882_, v_sz_1885_, v___x_1886_, v___x_1884_, v___y_1842_, v___y_1843_, v___y_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_);
if (lean_obj_tag(v___x_1887_) == 0)
{
lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1902_; 
v_a_1888_ = lean_ctor_get(v___x_1887_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1887_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1890_ = v___x_1887_;
v_isShared_1891_ = v_isSharedCheck_1902_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_dec(v___x_1887_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1902_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v_fst_1892_; 
v_fst_1892_ = lean_ctor_get(v_a_1888_, 0);
if (lean_obj_tag(v_fst_1892_) == 0)
{
lean_object* v_snd_1893_; lean_object* v___x_1894_; lean_object* v___x_1896_; 
v_snd_1893_ = lean_ctor_get(v_a_1888_, 1);
lean_inc(v_snd_1893_);
lean_dec(v_a_1888_);
v___x_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1894_, 0, v_snd_1893_);
if (v_isShared_1891_ == 0)
{
lean_ctor_set(v___x_1890_, 0, v___x_1894_);
v___x_1896_ = v___x_1890_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v___x_1894_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
else
{
lean_object* v_val_1898_; lean_object* v___x_1900_; 
lean_inc_ref(v_fst_1892_);
lean_dec(v_a_1888_);
v_val_1898_ = lean_ctor_get(v_fst_1892_, 0);
lean_inc(v_val_1898_);
lean_dec_ref_known(v_fst_1892_, 1);
if (v_isShared_1891_ == 0)
{
lean_ctor_set(v___x_1890_, 0, v_val_1898_);
v___x_1900_ = v___x_1890_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_val_1898_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
return v___x_1900_;
}
}
}
}
else
{
lean_object* v_a_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1910_; 
v_a_1903_ = lean_ctor_get(v___x_1887_, 0);
v_isSharedCheck_1910_ = !lean_is_exclusive(v___x_1887_);
if (v_isSharedCheck_1910_ == 0)
{
v___x_1905_ = v___x_1887_;
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_a_1903_);
lean_dec(v___x_1887_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1910_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1908_; 
if (v_isShared_1906_ == 0)
{
v___x_1908_ = v___x_1905_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1909_; 
v_reuseFailAlloc_1909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1909_, 0, v_a_1903_);
v___x_1908_ = v_reuseFailAlloc_1909_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
return v___x_1908_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17(lean_object* v_init_1911_, lean_object* v_ctx_1912_, uint8_t v_a_1913_, lean_object* v_as_1914_, size_t v_sz_1915_, size_t v_i_1916_, lean_object* v_b_1917_, lean_object* v___y_1918_, lean_object* v___y_1919_, lean_object* v___y_1920_, lean_object* v___y_1921_, lean_object* v___y_1922_, lean_object* v___y_1923_, lean_object* v___y_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_){
_start:
{
uint8_t v___x_1929_; 
v___x_1929_ = lean_usize_dec_lt(v_i_1916_, v_sz_1915_);
if (v___x_1929_ == 0)
{
lean_object* v___x_1930_; 
lean_dec_ref(v_ctx_1912_);
v___x_1930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1930_, 0, v_b_1917_);
return v___x_1930_;
}
else
{
lean_object* v_snd_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1965_; 
v_snd_1931_ = lean_ctor_get(v_b_1917_, 1);
v_isSharedCheck_1965_ = !lean_is_exclusive(v_b_1917_);
if (v_isSharedCheck_1965_ == 0)
{
lean_object* v_unused_1966_; 
v_unused_1966_ = lean_ctor_get(v_b_1917_, 0);
lean_dec(v_unused_1966_);
v___x_1933_ = v_b_1917_;
v_isShared_1934_ = v_isSharedCheck_1965_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_snd_1931_);
lean_dec(v_b_1917_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1965_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v_a_1936_; lean_object* v___x_1937_; 
v___x_1935_ = lean_box(0);
v_a_1936_ = lean_array_uget_borrowed(v_as_1914_, v_i_1916_);
lean_inc(v_snd_1931_);
lean_inc_ref(v_ctx_1912_);
v___x_1937_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14(v_init_1911_, v_ctx_1912_, v_a_1913_, v_a_1936_, v_snd_1931_, v___y_1918_, v___y_1919_, v___y_1920_, v___y_1921_, v___y_1922_, v___y_1923_, v___y_1924_, v___y_1925_, v___y_1926_, v___y_1927_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1956_; 
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1940_ = v___x_1937_;
v_isShared_1941_ = v_isSharedCheck_1956_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___x_1937_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1956_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
if (lean_obj_tag(v_a_1938_) == 0)
{
lean_object* v___x_1942_; lean_object* v___x_1944_; 
lean_dec_ref(v_ctx_1912_);
v___x_1942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1942_, 0, v_a_1938_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 0, v___x_1942_);
v___x_1944_ = v___x_1933_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v___x_1942_);
lean_ctor_set(v_reuseFailAlloc_1948_, 1, v_snd_1931_);
v___x_1944_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
lean_object* v___x_1946_; 
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v___x_1944_);
v___x_1946_ = v___x_1940_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
return v___x_1946_;
}
}
}
else
{
lean_object* v_a_1949_; lean_object* v___x_1951_; 
lean_del_object(v___x_1940_);
lean_dec(v_snd_1931_);
v_a_1949_ = lean_ctor_get(v_a_1938_, 0);
lean_inc(v_a_1949_);
lean_dec_ref_known(v_a_1938_, 1);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 1, v_a_1949_);
lean_ctor_set(v___x_1933_, 0, v___x_1935_);
v___x_1951_ = v___x_1933_;
goto v_reusejp_1950_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v___x_1935_);
lean_ctor_set(v_reuseFailAlloc_1955_, 1, v_a_1949_);
v___x_1951_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1950_;
}
v_reusejp_1950_:
{
size_t v___x_1952_; size_t v___x_1953_; 
v___x_1952_ = ((size_t)1ULL);
v___x_1953_ = lean_usize_add(v_i_1916_, v___x_1952_);
v_i_1916_ = v___x_1953_;
v_b_1917_ = v___x_1951_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1957_; lean_object* v___x_1959_; uint8_t v_isShared_1960_; uint8_t v_isSharedCheck_1964_; 
lean_del_object(v___x_1933_);
lean_dec(v_snd_1931_);
lean_dec_ref(v_ctx_1912_);
v_a_1957_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1959_ = v___x_1937_;
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
else
{
lean_inc(v_a_1957_);
lean_dec(v___x_1937_);
v___x_1959_ = lean_box(0);
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
v_resetjp_1958_:
{
lean_object* v___x_1962_; 
if (v_isShared_1960_ == 0)
{
v___x_1962_ = v___x_1959_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_a_1957_);
v___x_1962_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
return v___x_1962_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17___boxed(lean_object** _args){
lean_object* v_init_1967_ = _args[0];
lean_object* v_ctx_1968_ = _args[1];
lean_object* v_a_1969_ = _args[2];
lean_object* v_as_1970_ = _args[3];
lean_object* v_sz_1971_ = _args[4];
lean_object* v_i_1972_ = _args[5];
lean_object* v_b_1973_ = _args[6];
lean_object* v___y_1974_ = _args[7];
lean_object* v___y_1975_ = _args[8];
lean_object* v___y_1976_ = _args[9];
lean_object* v___y_1977_ = _args[10];
lean_object* v___y_1978_ = _args[11];
lean_object* v___y_1979_ = _args[12];
lean_object* v___y_1980_ = _args[13];
lean_object* v___y_1981_ = _args[14];
lean_object* v___y_1982_ = _args[15];
lean_object* v___y_1983_ = _args[16];
lean_object* v___y_1984_ = _args[17];
_start:
{
uint8_t v_a_142800__boxed_1985_; size_t v_sz_boxed_1986_; size_t v_i_boxed_1987_; lean_object* v_res_1988_; 
v_a_142800__boxed_1985_ = lean_unbox(v_a_1969_);
v_sz_boxed_1986_ = lean_unbox_usize(v_sz_1971_);
lean_dec(v_sz_1971_);
v_i_boxed_1987_ = lean_unbox_usize(v_i_1972_);
lean_dec(v_i_1972_);
v_res_1988_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14_spec__17(v_init_1967_, v_ctx_1968_, v_a_142800__boxed_1985_, v_as_1970_, v_sz_boxed_1986_, v_i_boxed_1987_, v_b_1973_, v___y_1974_, v___y_1975_, v___y_1976_, v___y_1977_, v___y_1978_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_, v___y_1983_);
lean_dec(v___y_1983_);
lean_dec_ref(v___y_1982_);
lean_dec(v___y_1981_);
lean_dec_ref(v___y_1980_);
lean_dec(v___y_1979_);
lean_dec_ref(v___y_1978_);
lean_dec(v___y_1977_);
lean_dec_ref(v___y_1976_);
lean_dec(v___y_1975_);
lean_dec(v___y_1974_);
lean_dec_ref(v_as_1970_);
lean_dec_ref(v_init_1967_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14___boxed(lean_object* v_init_1989_, lean_object* v_ctx_1990_, lean_object* v_a_1991_, lean_object* v_n_1992_, lean_object* v_b_1993_, lean_object* v___y_1994_, lean_object* v___y_1995_, lean_object* v___y_1996_, lean_object* v___y_1997_, lean_object* v___y_1998_, lean_object* v___y_1999_, lean_object* v___y_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_){
_start:
{
uint8_t v_a_142828__boxed_2005_; lean_object* v_res_2006_; 
v_a_142828__boxed_2005_ = lean_unbox(v_a_1991_);
v_res_2006_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14(v_init_1989_, v_ctx_1990_, v_a_142828__boxed_2005_, v_n_1992_, v_b_1993_, v___y_1994_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_, v___y_2001_, v___y_2002_, v___y_2003_);
lean_dec(v___y_2003_);
lean_dec_ref(v___y_2002_);
lean_dec(v___y_2001_);
lean_dec_ref(v___y_2000_);
lean_dec(v___y_1999_);
lean_dec_ref(v___y_1998_);
lean_dec(v___y_1997_);
lean_dec_ref(v___y_1996_);
lean_dec(v___y_1995_);
lean_dec(v___y_1994_);
lean_dec_ref(v_n_1992_);
lean_dec_ref(v_init_1989_);
return v_res_2006_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7(lean_object* v_ctx_2007_, uint8_t v_a_2008_, lean_object* v_t_2009_, lean_object* v_init_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_){
_start:
{
lean_object* v_root_2022_; lean_object* v_tail_2023_; lean_object* v___x_2024_; 
v_root_2022_ = lean_ctor_get(v_t_2009_, 0);
v_tail_2023_ = lean_ctor_get(v_t_2009_, 1);
lean_inc_ref(v_ctx_2007_);
lean_inc_ref(v_init_2010_);
v___x_2024_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__14(v_init_2010_, v_ctx_2007_, v_a_2008_, v_root_2022_, v_init_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
lean_dec_ref(v_init_2010_);
if (lean_obj_tag(v___x_2024_) == 0)
{
lean_object* v_a_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2061_; 
v_a_2025_ = lean_ctor_get(v___x_2024_, 0);
v_isSharedCheck_2061_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2061_ == 0)
{
v___x_2027_ = v___x_2024_;
v_isShared_2028_ = v_isSharedCheck_2061_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_a_2025_);
lean_dec(v___x_2024_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2061_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
if (lean_obj_tag(v_a_2025_) == 0)
{
lean_object* v_a_2029_; lean_object* v___x_2031_; 
lean_dec_ref(v_ctx_2007_);
v_a_2029_ = lean_ctor_get(v_a_2025_, 0);
lean_inc(v_a_2029_);
lean_dec_ref_known(v_a_2025_, 1);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v_a_2029_);
v___x_2031_ = v___x_2027_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_a_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
else
{
lean_object* v_a_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; size_t v_sz_2036_; size_t v___x_2037_; lean_object* v___x_2038_; 
lean_del_object(v___x_2027_);
v_a_2033_ = lean_ctor_get(v_a_2025_, 0);
lean_inc(v_a_2033_);
lean_dec_ref_known(v_a_2025_, 1);
v___x_2034_ = lean_box(0);
v___x_2035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
lean_ctor_set(v___x_2035_, 1, v_a_2033_);
v_sz_2036_ = lean_array_size(v_tail_2023_);
v___x_2037_ = ((size_t)0ULL);
v___x_2038_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7_spec__15(v_ctx_2007_, v_a_2008_, v_tail_2023_, v_sz_2036_, v___x_2037_, v___x_2035_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2038_) == 0)
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2052_; 
v_a_2039_ = lean_ctor_get(v___x_2038_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2041_ = v___x_2038_;
v_isShared_2042_ = v_isSharedCheck_2052_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2038_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2052_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v_fst_2043_; 
v_fst_2043_ = lean_ctor_get(v_a_2039_, 0);
if (lean_obj_tag(v_fst_2043_) == 0)
{
lean_object* v_snd_2044_; lean_object* v___x_2046_; 
v_snd_2044_ = lean_ctor_get(v_a_2039_, 1);
lean_inc(v_snd_2044_);
lean_dec(v_a_2039_);
if (v_isShared_2042_ == 0)
{
lean_ctor_set(v___x_2041_, 0, v_snd_2044_);
v___x_2046_ = v___x_2041_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v_snd_2044_);
v___x_2046_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
return v___x_2046_;
}
}
else
{
lean_object* v_val_2048_; lean_object* v___x_2050_; 
lean_inc_ref(v_fst_2043_);
lean_dec(v_a_2039_);
v_val_2048_ = lean_ctor_get(v_fst_2043_, 0);
lean_inc(v_val_2048_);
lean_dec_ref_known(v_fst_2043_, 1);
if (v_isShared_2042_ == 0)
{
lean_ctor_set(v___x_2041_, 0, v_val_2048_);
v___x_2050_ = v___x_2041_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_val_2048_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
else
{
lean_object* v_a_2053_; lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2060_; 
v_a_2053_ = lean_ctor_get(v___x_2038_, 0);
v_isSharedCheck_2060_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2060_ == 0)
{
v___x_2055_ = v___x_2038_;
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
else
{
lean_inc(v_a_2053_);
lean_dec(v___x_2038_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v___x_2058_; 
if (v_isShared_2056_ == 0)
{
v___x_2058_ = v___x_2055_;
goto v_reusejp_2057_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v_a_2053_);
v___x_2058_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2057_;
}
v_reusejp_2057_:
{
return v___x_2058_;
}
}
}
}
}
}
else
{
lean_object* v_a_2062_; lean_object* v___x_2064_; uint8_t v_isShared_2065_; uint8_t v_isSharedCheck_2069_; 
lean_dec_ref(v_ctx_2007_);
v_a_2062_ = lean_ctor_get(v___x_2024_, 0);
v_isSharedCheck_2069_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2064_ = v___x_2024_;
v_isShared_2065_ = v_isSharedCheck_2069_;
goto v_resetjp_2063_;
}
else
{
lean_inc(v_a_2062_);
lean_dec(v___x_2024_);
v___x_2064_ = lean_box(0);
v_isShared_2065_ = v_isSharedCheck_2069_;
goto v_resetjp_2063_;
}
v_resetjp_2063_:
{
lean_object* v___x_2067_; 
if (v_isShared_2065_ == 0)
{
v___x_2067_ = v___x_2064_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v_a_2062_);
v___x_2067_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
return v___x_2067_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7___boxed(lean_object* v_ctx_2070_, lean_object* v_a_2071_, lean_object* v_t_2072_, lean_object* v_init_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_, lean_object* v___y_2080_, lean_object* v___y_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_, lean_object* v___y_2084_){
_start:
{
uint8_t v_a_143049__boxed_2085_; lean_object* v_res_2086_; 
v_a_143049__boxed_2085_ = lean_unbox(v_a_2071_);
v_res_2086_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7(v_ctx_2070_, v_a_143049__boxed_2085_, v_t_2072_, v_init_2073_, v___y_2074_, v___y_2075_, v___y_2076_, v___y_2077_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_, v___y_2082_, v___y_2083_);
lean_dec(v___y_2083_);
lean_dec_ref(v___y_2082_);
lean_dec(v___y_2081_);
lean_dec_ref(v___y_2080_);
lean_dec(v___y_2079_);
lean_dec_ref(v___y_2078_);
lean_dec(v___y_2077_);
lean_dec_ref(v___y_2076_);
lean_dec(v___y_2075_);
lean_dec(v___y_2074_);
lean_dec_ref(v_t_2072_);
return v_res_2086_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1(void){
_start:
{
lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; 
v___x_2090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0));
v___x_2091_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__6___closed__5));
v___x_2092_ = l_Lean_Name_append(v___x_2091_, v___x_2090_);
return v___x_2092_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17(lean_object* v_as_2093_, size_t v_i_2094_, size_t v_stop_2095_, lean_object* v_b_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_, lean_object* v___y_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_){
_start:
{
uint8_t v___x_2108_; 
v___x_2108_ = lean_usize_dec_eq(v_i_2094_, v_stop_2095_);
if (v___x_2108_ == 0)
{
lean_object* v_a_2110_; lean_object* v___x_2114_; lean_object* v___x_2115_; 
v___x_2114_ = lean_array_uget_borrowed(v_as_2093_, v_i_2094_);
v___x_2115_ = l_Lean_Meta_Grind_isKnownCaseSplit___redArg(v___x_2114_, v___y_2097_);
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v_a_2116_; uint8_t v___x_2117_; 
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
lean_inc(v_a_2116_);
lean_dec_ref_known(v___x_2115_, 1);
v___x_2117_ = lean_unbox(v_a_2116_);
lean_dec(v_a_2116_);
if (v___x_2117_ == 0)
{
if (lean_obj_tag(v___x_2114_) == 2)
{
lean_object* v_toCold_2118_; lean_object* v_options_2119_; lean_object* v_a_2120_; lean_object* v_b_2121_; lean_object* v_eq_2122_; lean_object* v_inheritedTraceOptions_2123_; uint8_t v_hasTrace_2124_; lean_object* v___y_2126_; lean_object* v___y_2127_; lean_object* v___y_2128_; lean_object* v___y_2129_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v___y_2134_; lean_object* v___y_2135_; lean_object* v___y_2136_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2153_; lean_object* v___y_2154_; lean_object* v___y_2155_; lean_object* v___y_2156_; lean_object* v___y_2157_; lean_object* v___y_2158_; 
v_toCold_2118_ = lean_ctor_get(v___y_2105_, 0);
v_options_2119_ = lean_ctor_get(v_toCold_2118_, 2);
v_a_2120_ = lean_ctor_get(v___x_2114_, 0);
v_b_2121_ = lean_ctor_get(v___x_2114_, 1);
v_eq_2122_ = lean_ctor_get(v___x_2114_, 3);
v_inheritedTraceOptions_2123_ = lean_ctor_get(v_toCold_2118_, 11);
v_hasTrace_2124_ = lean_ctor_get_uint8(v_options_2119_, sizeof(void*)*1);
if (v_hasTrace_2124_ == 0)
{
v___y_2149_ = v___y_2097_;
v___y_2150_ = v___y_2098_;
v___y_2151_ = v___y_2099_;
v___y_2152_ = v___y_2100_;
v___y_2153_ = v___y_2101_;
v___y_2154_ = v___y_2102_;
v___y_2155_ = v___y_2103_;
v___y_2156_ = v___y_2104_;
v___y_2157_ = v___y_2105_;
v___y_2158_ = v___y_2106_;
goto v___jp_2148_;
}
else
{
lean_object* v___x_2180_; lean_object* v___x_2181_; uint8_t v___x_2182_; 
v___x_2180_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__0));
v___x_2181_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___closed__1);
v___x_2182_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2123_, v_options_2119_, v___x_2181_);
if (v___x_2182_ == 0)
{
v___y_2149_ = v___y_2097_;
v___y_2150_ = v___y_2098_;
v___y_2151_ = v___y_2099_;
v___y_2152_ = v___y_2100_;
v___y_2153_ = v___y_2101_;
v___y_2154_ = v___y_2102_;
v___y_2155_ = v___y_2103_;
v___y_2156_ = v___y_2104_;
v___y_2157_ = v___y_2105_;
v___y_2158_ = v___y_2106_;
goto v___jp_2148_;
}
else
{
lean_object* v___x_2183_; lean_object* v___x_2184_; 
lean_inc_ref(v_eq_2122_);
v___x_2183_ = l_Lean_MessageData_ofExpr(v_eq_2122_);
v___x_2184_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(v___x_2180_, v___x_2183_, v___y_2103_, v___y_2104_, v___y_2105_, v___y_2106_);
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_dec_ref_known(v___x_2184_, 1);
v___y_2149_ = v___y_2097_;
v___y_2150_ = v___y_2098_;
v___y_2151_ = v___y_2099_;
v___y_2152_ = v___y_2100_;
v___y_2153_ = v___y_2101_;
v___y_2154_ = v___y_2102_;
v___y_2155_ = v___y_2103_;
v___y_2156_ = v___y_2104_;
v___y_2157_ = v___y_2105_;
v___y_2158_ = v___y_2106_;
goto v___jp_2148_;
}
else
{
lean_object* v_a_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2192_; 
lean_dec_ref(v_b_2096_);
v_a_2185_ = lean_ctor_get(v___x_2184_, 0);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2187_ = v___x_2184_;
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_a_2185_);
lean_dec(v___x_2184_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2192_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2190_; 
if (v_isShared_2188_ == 0)
{
v___x_2190_ = v___x_2187_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v_a_2185_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
}
}
}
v___jp_2125_:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2137_ = lean_box(0);
lean_inc(v___y_2134_);
lean_inc_ref(v___y_2127_);
lean_inc(v___y_2129_);
lean_inc_ref(v___y_2133_);
lean_inc(v___y_2132_);
lean_inc_ref(v___y_2135_);
lean_inc(v___y_2128_);
lean_inc_ref(v___y_2130_);
lean_inc(v___y_2131_);
lean_inc(v___y_2126_);
lean_inc_ref(v_eq_2122_);
v___x_2138_ = lean_grind_internalize(v_eq_2122_, v___y_2136_, v___x_2137_, v___y_2126_, v___y_2131_, v___y_2130_, v___y_2128_, v___y_2135_, v___y_2132_, v___y_2133_, v___y_2129_, v___y_2127_, v___y_2134_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v___x_2139_; 
lean_dec_ref_known(v___x_2138_, 1);
lean_inc_ref(v___x_2114_);
v___x_2139_ = lean_array_push(v_b_2096_, v___x_2114_);
v_a_2110_ = v___x_2139_;
goto v___jp_2109_;
}
else
{
lean_object* v_a_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2147_; 
lean_dec_ref(v_b_2096_);
v_a_2140_ = lean_ctor_get(v___x_2138_, 0);
v_isSharedCheck_2147_ = !lean_is_exclusive(v___x_2138_);
if (v_isSharedCheck_2147_ == 0)
{
v___x_2142_ = v___x_2138_;
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_a_2140_);
lean_dec(v___x_2138_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v___x_2145_; 
if (v_isShared_2143_ == 0)
{
v___x_2145_ = v___x_2142_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_a_2140_);
v___x_2145_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
return v___x_2145_;
}
}
}
}
v___jp_2148_:
{
lean_object* v___x_2159_; 
v___x_2159_ = l_Lean_Meta_Grind_getGeneration___redArg(v_a_2120_, v___y_2149_);
if (lean_obj_tag(v___x_2159_) == 0)
{
lean_object* v_a_2160_; lean_object* v___x_2161_; 
v_a_2160_ = lean_ctor_get(v___x_2159_, 0);
lean_inc(v_a_2160_);
lean_dec_ref_known(v___x_2159_, 1);
v___x_2161_ = l_Lean_Meta_Grind_getGeneration___redArg(v_b_2121_, v___y_2149_);
if (lean_obj_tag(v___x_2161_) == 0)
{
lean_object* v_a_2162_; uint8_t v___x_2163_; 
v_a_2162_ = lean_ctor_get(v___x_2161_, 0);
lean_inc(v_a_2162_);
lean_dec_ref_known(v___x_2161_, 1);
v___x_2163_ = lean_nat_dec_le(v_a_2160_, v_a_2162_);
if (v___x_2163_ == 0)
{
lean_dec(v_a_2162_);
v___y_2126_ = v___y_2149_;
v___y_2127_ = v___y_2157_;
v___y_2128_ = v___y_2152_;
v___y_2129_ = v___y_2156_;
v___y_2130_ = v___y_2151_;
v___y_2131_ = v___y_2150_;
v___y_2132_ = v___y_2154_;
v___y_2133_ = v___y_2155_;
v___y_2134_ = v___y_2158_;
v___y_2135_ = v___y_2153_;
v___y_2136_ = v_a_2160_;
goto v___jp_2125_;
}
else
{
lean_dec(v_a_2160_);
v___y_2126_ = v___y_2149_;
v___y_2127_ = v___y_2157_;
v___y_2128_ = v___y_2152_;
v___y_2129_ = v___y_2156_;
v___y_2130_ = v___y_2151_;
v___y_2131_ = v___y_2150_;
v___y_2132_ = v___y_2154_;
v___y_2133_ = v___y_2155_;
v___y_2134_ = v___y_2158_;
v___y_2135_ = v___y_2153_;
v___y_2136_ = v_a_2162_;
goto v___jp_2125_;
}
}
else
{
lean_object* v_a_2164_; lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2171_; 
lean_dec(v_a_2160_);
lean_dec_ref(v_b_2096_);
v_a_2164_ = lean_ctor_get(v___x_2161_, 0);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2166_ = v___x_2161_;
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
else
{
lean_inc(v_a_2164_);
lean_dec(v___x_2161_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
lean_object* v___x_2169_; 
if (v_isShared_2167_ == 0)
{
v___x_2169_ = v___x_2166_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_a_2164_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
else
{
lean_object* v_a_2172_; lean_object* v___x_2174_; uint8_t v_isShared_2175_; uint8_t v_isSharedCheck_2179_; 
lean_dec_ref(v_b_2096_);
v_a_2172_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2179_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2179_ == 0)
{
v___x_2174_ = v___x_2159_;
v_isShared_2175_ = v_isSharedCheck_2179_;
goto v_resetjp_2173_;
}
else
{
lean_inc(v_a_2172_);
lean_dec(v___x_2159_);
v___x_2174_ = lean_box(0);
v_isShared_2175_ = v_isSharedCheck_2179_;
goto v_resetjp_2173_;
}
v_resetjp_2173_:
{
lean_object* v___x_2177_; 
if (v_isShared_2175_ == 0)
{
v___x_2177_ = v___x_2174_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2178_; 
v_reuseFailAlloc_2178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2178_, 0, v_a_2172_);
v___x_2177_ = v_reuseFailAlloc_2178_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
return v___x_2177_;
}
}
}
}
}
else
{
v_a_2110_ = v_b_2096_;
goto v___jp_2109_;
}
}
else
{
v_a_2110_ = v_b_2096_;
goto v___jp_2109_;
}
}
else
{
lean_object* v_a_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2200_; 
lean_dec_ref(v_b_2096_);
v_a_2193_ = lean_ctor_get(v___x_2115_, 0);
v_isSharedCheck_2200_ = !lean_is_exclusive(v___x_2115_);
if (v_isSharedCheck_2200_ == 0)
{
v___x_2195_ = v___x_2115_;
v_isShared_2196_ = v_isSharedCheck_2200_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_a_2193_);
lean_dec(v___x_2115_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2200_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2198_; 
if (v_isShared_2196_ == 0)
{
v___x_2198_ = v___x_2195_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2199_; 
v_reuseFailAlloc_2199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2199_, 0, v_a_2193_);
v___x_2198_ = v_reuseFailAlloc_2199_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
return v___x_2198_;
}
}
}
v___jp_2109_:
{
size_t v___x_2111_; size_t v___x_2112_; 
v___x_2111_ = ((size_t)1ULL);
v___x_2112_ = lean_usize_add(v_i_2094_, v___x_2111_);
v_i_2094_ = v___x_2112_;
v_b_2096_ = v_a_2110_;
goto _start;
}
}
else
{
lean_object* v___x_2201_; 
v___x_2201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2201_, 0, v_b_2096_);
return v___x_2201_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17___boxed(lean_object* v_as_2202_, lean_object* v_i_2203_, lean_object* v_stop_2204_, lean_object* v_b_2205_, lean_object* v___y_2206_, lean_object* v___y_2207_, lean_object* v___y_2208_, lean_object* v___y_2209_, lean_object* v___y_2210_, lean_object* v___y_2211_, lean_object* v___y_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_, lean_object* v___y_2216_){
_start:
{
size_t v_i_boxed_2217_; size_t v_stop_boxed_2218_; lean_object* v_res_2219_; 
v_i_boxed_2217_ = lean_unbox_usize(v_i_2203_);
lean_dec(v_i_2203_);
v_stop_boxed_2218_ = lean_unbox_usize(v_stop_2204_);
lean_dec(v_stop_2204_);
v_res_2219_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17(v_as_2202_, v_i_boxed_2217_, v_stop_boxed_2218_, v_b_2205_, v___y_2206_, v___y_2207_, v___y_2208_, v___y_2209_, v___y_2210_, v___y_2211_, v___y_2212_, v___y_2213_, v___y_2214_, v___y_2215_);
lean_dec(v___y_2215_);
lean_dec_ref(v___y_2214_);
lean_dec(v___y_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec_ref(v___y_2210_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2208_);
lean_dec(v___y_2207_);
lean_dec(v___y_2206_);
lean_dec_ref(v_as_2202_);
return v_res_2219_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8(lean_object* v_as_2222_, lean_object* v_start_2223_, lean_object* v_stop_2224_, lean_object* v___y_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_){
_start:
{
lean_object* v___x_2236_; uint8_t v___x_2237_; 
v___x_2236_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___closed__0));
v___x_2237_ = lean_nat_dec_lt(v_start_2223_, v_stop_2224_);
if (v___x_2237_ == 0)
{
lean_object* v___x_2238_; 
v___x_2238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2238_, 0, v___x_2236_);
return v___x_2238_;
}
else
{
lean_object* v___x_2239_; uint8_t v___x_2240_; 
v___x_2239_ = lean_array_get_size(v_as_2222_);
v___x_2240_ = lean_nat_dec_le(v_stop_2224_, v___x_2239_);
if (v___x_2240_ == 0)
{
uint8_t v___x_2241_; 
v___x_2241_ = lean_nat_dec_lt(v_start_2223_, v___x_2239_);
if (v___x_2241_ == 0)
{
lean_object* v___x_2242_; 
v___x_2242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2236_);
return v___x_2242_;
}
else
{
size_t v___x_2243_; size_t v___x_2244_; lean_object* v___x_2245_; 
v___x_2243_ = lean_usize_of_nat(v_start_2223_);
v___x_2244_ = lean_usize_of_nat(v___x_2239_);
v___x_2245_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17(v_as_2222_, v___x_2243_, v___x_2244_, v___x_2236_, v___y_2225_, v___y_2226_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
return v___x_2245_;
}
}
else
{
size_t v___x_2246_; size_t v___x_2247_; lean_object* v___x_2248_; 
v___x_2246_ = lean_usize_of_nat(v_start_2223_);
v___x_2247_ = lean_usize_of_nat(v_stop_2224_);
v___x_2248_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8_spec__17(v_as_2222_, v___x_2246_, v___x_2247_, v___x_2236_, v___y_2225_, v___y_2226_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
return v___x_2248_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8___boxed(lean_object* v_as_2249_, lean_object* v_start_2250_, lean_object* v_stop_2251_, lean_object* v___y_2252_, lean_object* v___y_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_, lean_object* v___y_2257_, lean_object* v___y_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8(v_as_2249_, v_start_2250_, v_stop_2251_, v___y_2252_, v___y_2253_, v___y_2254_, v___y_2255_, v___y_2256_, v___y_2257_, v___y_2258_, v___y_2259_, v___y_2260_, v___y_2261_);
lean_dec(v___y_2261_);
lean_dec_ref(v___y_2260_);
lean_dec(v___y_2259_);
lean_dec_ref(v___y_2258_);
lean_dec(v___y_2257_);
lean_dec_ref(v___y_2256_);
lean_dec(v___y_2255_);
lean_dec_ref(v___y_2254_);
lean_dec(v___y_2253_);
lean_dec(v___y_2252_);
lean_dec(v_stop_2251_);
lean_dec(v_start_2250_);
lean_dec_ref(v_as_2249_);
return v_res_2263_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mbtc___closed__0(void){
_start:
{
lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; 
v___x_2264_ = lean_box(0);
v___x_2265_ = lean_unsigned_to_nat(16u);
v___x_2266_ = lean_mk_array(v___x_2265_, v___x_2264_);
return v___x_2266_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mbtc___closed__1(void){
_start:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v___x_2267_ = lean_obj_once(&l_Lean_Meta_Grind_mbtc___closed__0, &l_Lean_Meta_Grind_mbtc___closed__0_once, _init_l_Lean_Meta_Grind_mbtc___closed__0);
v___x_2268_ = lean_unsigned_to_nat(0u);
v___x_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2269_, 0, v___x_2268_);
lean_ctor_set(v___x_2269_, 1, v___x_2267_);
return v___x_2269_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mbtc___closed__2(void){
_start:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2270_ = lean_obj_once(&l_Lean_Meta_Grind_mbtc___closed__1, &l_Lean_Meta_Grind_mbtc___closed__1_once, _init_l_Lean_Meta_Grind_mbtc___closed__1);
v___x_2271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2271_, 0, v___x_2270_);
lean_ctor_set(v___x_2271_, 1, v___x_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mbtc(lean_object* v_ctx_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_, lean_object* v_a_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_){
_start:
{
lean_object* v___x_2284_; 
v___x_2284_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_2275_);
if (lean_obj_tag(v___x_2284_) == 0)
{
lean_object* v_a_2285_; lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2402_; 
v_a_2285_ = lean_ctor_get(v___x_2284_, 0);
v_isSharedCheck_2402_ = !lean_is_exclusive(v___x_2284_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2287_ = v___x_2284_;
v_isShared_2288_ = v_isSharedCheck_2402_;
goto v_resetjp_2286_;
}
else
{
lean_inc(v_a_2285_);
lean_dec(v___x_2284_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2402_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
uint8_t v_mbtc_2289_; 
v_mbtc_2289_ = lean_ctor_get_uint8(v_a_2285_, sizeof(void*)*18 + 19);
lean_dec(v_a_2285_);
if (v_mbtc_2289_ == 0)
{
lean_object* v___x_2290_; lean_object* v___x_2292_; 
lean_dec_ref(v_ctx_2272_);
v___x_2290_ = lean_box(v_mbtc_2289_);
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 0, v___x_2290_);
v___x_2292_ = v___x_2287_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v___x_2290_);
v___x_2292_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2291_;
}
v_reusejp_2291_:
{
return v___x_2292_;
}
}
else
{
lean_object* v___x_2294_; 
lean_del_object(v___x_2287_);
v___x_2294_ = l_Lean_Meta_Grind_checkMaxCaseSplit___redArg(v_a_2275_, v_a_2276_);
if (lean_obj_tag(v___x_2294_) == 0)
{
lean_object* v_a_2295_; lean_object* v___x_2297_; uint8_t v_isShared_2298_; uint8_t v_isSharedCheck_2401_; 
v_a_2295_ = lean_ctor_get(v___x_2294_, 0);
v_isSharedCheck_2401_ = !lean_is_exclusive(v___x_2294_);
if (v_isSharedCheck_2401_ == 0)
{
v___x_2297_ = v___x_2294_;
v_isShared_2298_ = v_isSharedCheck_2401_;
goto v_resetjp_2296_;
}
else
{
lean_inc(v_a_2295_);
lean_dec(v___x_2294_);
v___x_2297_ = lean_box(0);
v_isShared_2298_ = v_isSharedCheck_2401_;
goto v_resetjp_2296_;
}
v_resetjp_2296_:
{
uint8_t v___x_2299_; 
v___x_2299_ = lean_unbox(v_a_2295_);
if (v___x_2299_ == 0)
{
lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v_toGoalState_2302_; lean_object* v_exprs_2303_; lean_object* v___x_2304_; uint8_t v___x_2305_; lean_object* v___x_2306_; 
lean_del_object(v___x_2297_);
v___x_2300_ = lean_unsigned_to_nat(0u);
v___x_2301_ = lean_st_ref_get(v_a_2273_);
v_toGoalState_2302_ = lean_ctor_get(v___x_2301_, 0);
lean_inc_ref(v_toGoalState_2302_);
lean_dec(v___x_2301_);
v_exprs_2303_ = lean_ctor_get(v_toGoalState_2302_, 2);
lean_inc_ref(v_exprs_2303_);
lean_dec_ref(v_toGoalState_2302_);
v___x_2304_ = lean_obj_once(&l_Lean_Meta_Grind_mbtc___closed__2, &l_Lean_Meta_Grind_mbtc___closed__2_once, _init_l_Lean_Meta_Grind_mbtc___closed__2);
v___x_2305_ = lean_unbox(v_a_2295_);
v___x_2306_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_Grind_mbtc_spec__7(v_ctx_2272_, v___x_2305_, v_exprs_2303_, v___x_2304_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_, v_a_2277_, v_a_2278_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_);
lean_dec_ref(v_exprs_2303_);
if (lean_obj_tag(v___x_2306_) == 0)
{
lean_object* v_a_2307_; lean_object* v___x_2309_; uint8_t v_isShared_2310_; uint8_t v_isSharedCheck_2387_; 
v_a_2307_ = lean_ctor_get(v___x_2306_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v___x_2306_);
if (v_isSharedCheck_2387_ == 0)
{
v___x_2309_ = v___x_2306_;
v_isShared_2310_ = v_isSharedCheck_2387_;
goto v_resetjp_2308_;
}
else
{
lean_inc(v_a_2307_);
lean_dec(v___x_2306_);
v___x_2309_ = lean_box(0);
v_isShared_2310_ = v_isSharedCheck_2387_;
goto v_resetjp_2308_;
}
v_resetjp_2308_:
{
lean_object* v_snd_2311_; lean_object* v_size_2312_; lean_object* v_buckets_2313_; uint8_t v___x_2314_; 
v_snd_2311_ = lean_ctor_get(v_a_2307_, 1);
lean_inc(v_snd_2311_);
lean_dec(v_a_2307_);
v_size_2312_ = lean_ctor_get(v_snd_2311_, 0);
lean_inc(v_size_2312_);
v_buckets_2313_ = lean_ctor_get(v_snd_2311_, 1);
lean_inc_ref(v_buckets_2313_);
lean_dec(v_snd_2311_);
v___x_2314_ = lean_nat_dec_eq(v_size_2312_, v___x_2300_);
if (v___x_2314_ == 0)
{
lean_object* v___y_2316_; lean_object* v___y_2360_; lean_object* v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2363_; lean_object* v___y_2366_; lean_object* v___y_2367_; lean_object* v___y_2368_; lean_object* v___y_2369_; lean_object* v___y_2372_; lean_object* v___x_2378_; lean_object* v___x_2379_; uint8_t v___x_2380_; 
lean_del_object(v___x_2309_);
lean_dec(v_a_2295_);
v___x_2378_ = lean_mk_empty_array_with_capacity(v_size_2312_);
lean_dec(v_size_2312_);
v___x_2379_ = lean_array_get_size(v_buckets_2313_);
v___x_2380_ = lean_nat_dec_lt(v___x_2300_, v___x_2379_);
if (v___x_2380_ == 0)
{
lean_dec_ref(v_buckets_2313_);
v___y_2372_ = v___x_2378_;
goto v___jp_2371_;
}
else
{
size_t v___x_2381_; size_t v___x_2382_; lean_object* v___x_2383_; 
v___x_2381_ = ((size_t)0ULL);
v___x_2382_ = lean_usize_of_nat(v___x_2379_);
v___x_2383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Grind_mbtc_spec__12(v_buckets_2313_, v___x_2381_, v___x_2382_, v___x_2378_);
lean_dec_ref(v_buckets_2313_);
v___y_2372_ = v___x_2383_;
goto v___jp_2371_;
}
v___jp_2315_:
{
lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___x_2317_ = lean_array_get_size(v___y_2316_);
v___x_2318_ = l_Array_filterMapM___at___00Lean_Meta_Grind_mbtc_spec__8(v___y_2316_, v___x_2300_, v___x_2317_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_, v_a_2277_, v_a_2278_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_);
lean_dec_ref(v___y_2316_);
if (lean_obj_tag(v___x_2318_) == 0)
{
lean_object* v_a_2319_; lean_object* v___x_2321_; uint8_t v_isShared_2322_; uint8_t v_isSharedCheck_2350_; 
v_a_2319_ = lean_ctor_get(v___x_2318_, 0);
v_isSharedCheck_2350_ = !lean_is_exclusive(v___x_2318_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2321_ = v___x_2318_;
v_isShared_2322_ = v_isSharedCheck_2350_;
goto v_resetjp_2320_;
}
else
{
lean_inc(v_a_2319_);
lean_dec(v___x_2318_);
v___x_2321_ = lean_box(0);
v_isShared_2322_ = v_isSharedCheck_2350_;
goto v_resetjp_2320_;
}
v_resetjp_2320_:
{
lean_object* v___x_2323_; uint8_t v___x_2324_; 
v___x_2323_ = lean_array_get_size(v_a_2319_);
v___x_2324_ = lean_nat_dec_eq(v___x_2323_, v___x_2300_);
if (v___x_2324_ == 0)
{
lean_object* v___x_2325_; size_t v_sz_2326_; size_t v___x_2327_; lean_object* v___x_2328_; 
lean_del_object(v___x_2321_);
v___x_2325_ = lean_box(0);
v_sz_2326_ = lean_array_size(v_a_2319_);
v___x_2327_ = ((size_t)0ULL);
v___x_2328_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Grind_mbtc_spec__9(v_a_2319_, v_sz_2326_, v___x_2327_, v___x_2325_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_, v_a_2277_, v_a_2278_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_);
lean_dec(v_a_2319_);
if (lean_obj_tag(v___x_2328_) == 0)
{
lean_object* v___x_2330_; uint8_t v_isShared_2331_; uint8_t v_isSharedCheck_2336_; 
v_isSharedCheck_2336_ = !lean_is_exclusive(v___x_2328_);
if (v_isSharedCheck_2336_ == 0)
{
lean_object* v_unused_2337_; 
v_unused_2337_ = lean_ctor_get(v___x_2328_, 0);
lean_dec(v_unused_2337_);
v___x_2330_ = v___x_2328_;
v_isShared_2331_ = v_isSharedCheck_2336_;
goto v_resetjp_2329_;
}
else
{
lean_dec(v___x_2328_);
v___x_2330_ = lean_box(0);
v_isShared_2331_ = v_isSharedCheck_2336_;
goto v_resetjp_2329_;
}
v_resetjp_2329_:
{
lean_object* v___x_2332_; lean_object* v___x_2334_; 
v___x_2332_ = lean_box(v_mbtc_2289_);
if (v_isShared_2331_ == 0)
{
lean_ctor_set(v___x_2330_, 0, v___x_2332_);
v___x_2334_ = v___x_2330_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v___x_2332_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
return v___x_2334_;
}
}
}
else
{
lean_object* v_a_2338_; lean_object* v___x_2340_; uint8_t v_isShared_2341_; uint8_t v_isSharedCheck_2345_; 
v_a_2338_ = lean_ctor_get(v___x_2328_, 0);
v_isSharedCheck_2345_ = !lean_is_exclusive(v___x_2328_);
if (v_isSharedCheck_2345_ == 0)
{
v___x_2340_ = v___x_2328_;
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
else
{
lean_inc(v_a_2338_);
lean_dec(v___x_2328_);
v___x_2340_ = lean_box(0);
v_isShared_2341_ = v_isSharedCheck_2345_;
goto v_resetjp_2339_;
}
v_resetjp_2339_:
{
lean_object* v___x_2343_; 
if (v_isShared_2341_ == 0)
{
v___x_2343_ = v___x_2340_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v_a_2338_);
v___x_2343_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
return v___x_2343_;
}
}
}
}
else
{
lean_object* v___x_2346_; lean_object* v___x_2348_; 
lean_dec(v_a_2319_);
v___x_2346_ = lean_box(v___x_2314_);
if (v_isShared_2322_ == 0)
{
lean_ctor_set(v___x_2321_, 0, v___x_2346_);
v___x_2348_ = v___x_2321_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v___x_2346_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
else
{
lean_object* v_a_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2358_; 
v_a_2351_ = lean_ctor_get(v___x_2318_, 0);
v_isSharedCheck_2358_ = !lean_is_exclusive(v___x_2318_);
if (v_isSharedCheck_2358_ == 0)
{
v___x_2353_ = v___x_2318_;
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_a_2351_);
lean_dec(v___x_2318_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v___x_2356_; 
if (v_isShared_2354_ == 0)
{
v___x_2356_ = v___x_2353_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v_a_2351_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
}
}
v___jp_2359_:
{
lean_object* v___x_2364_; 
v___x_2364_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(v___y_2362_, v___y_2361_, v___y_2360_, v___y_2363_);
lean_dec(v___y_2363_);
lean_dec(v___y_2362_);
v___y_2316_ = v___x_2364_;
goto v___jp_2315_;
}
v___jp_2365_:
{
uint8_t v___x_2370_; 
v___x_2370_ = lean_nat_dec_le(v___y_2369_, v___y_2367_);
if (v___x_2370_ == 0)
{
lean_dec(v___y_2367_);
lean_inc(v___y_2369_);
v___y_2360_ = v___y_2369_;
v___y_2361_ = v___y_2366_;
v___y_2362_ = v___y_2368_;
v___y_2363_ = v___y_2369_;
goto v___jp_2359_;
}
else
{
v___y_2360_ = v___y_2369_;
v___y_2361_ = v___y_2366_;
v___y_2362_ = v___y_2368_;
v___y_2363_ = v___y_2367_;
goto v___jp_2359_;
}
}
v___jp_2371_:
{
lean_object* v___x_2373_; uint8_t v___x_2374_; 
v___x_2373_ = lean_array_get_size(v___y_2372_);
v___x_2374_ = lean_nat_dec_eq(v___x_2373_, v___x_2300_);
if (v___x_2374_ == 0)
{
lean_object* v___x_2375_; lean_object* v___x_2376_; uint8_t v___x_2377_; 
v___x_2375_ = lean_unsigned_to_nat(1u);
v___x_2376_ = lean_nat_sub(v___x_2373_, v___x_2375_);
v___x_2377_ = lean_nat_dec_le(v___x_2300_, v___x_2376_);
if (v___x_2377_ == 0)
{
lean_inc(v___x_2376_);
v___y_2366_ = v___y_2372_;
v___y_2367_ = v___x_2376_;
v___y_2368_ = v___x_2373_;
v___y_2369_ = v___x_2376_;
goto v___jp_2365_;
}
else
{
v___y_2366_ = v___y_2372_;
v___y_2367_ = v___x_2376_;
v___y_2368_ = v___x_2373_;
v___y_2369_ = v___x_2300_;
goto v___jp_2365_;
}
}
else
{
v___y_2316_ = v___y_2372_;
goto v___jp_2315_;
}
}
}
else
{
lean_object* v___x_2385_; 
lean_dec_ref(v_buckets_2313_);
lean_dec(v_size_2312_);
if (v_isShared_2310_ == 0)
{
lean_ctor_set(v___x_2309_, 0, v_a_2295_);
v___x_2385_ = v___x_2309_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v_a_2295_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
}
else
{
lean_object* v_a_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2395_; 
lean_dec(v_a_2295_);
v_a_2388_ = lean_ctor_get(v___x_2306_, 0);
v_isSharedCheck_2395_ = !lean_is_exclusive(v___x_2306_);
if (v_isSharedCheck_2395_ == 0)
{
v___x_2390_ = v___x_2306_;
v_isShared_2391_ = v_isSharedCheck_2395_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_a_2388_);
lean_dec(v___x_2306_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2395_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
lean_object* v___x_2393_; 
if (v_isShared_2391_ == 0)
{
v___x_2393_ = v___x_2390_;
goto v_reusejp_2392_;
}
else
{
lean_object* v_reuseFailAlloc_2394_; 
v_reuseFailAlloc_2394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2394_, 0, v_a_2388_);
v___x_2393_ = v_reuseFailAlloc_2394_;
goto v_reusejp_2392_;
}
v_reusejp_2392_:
{
return v___x_2393_;
}
}
}
}
else
{
uint8_t v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2399_; 
lean_dec(v_a_2295_);
lean_dec_ref(v_ctx_2272_);
v___x_2396_ = 0;
v___x_2397_ = lean_box(v___x_2396_);
if (v_isShared_2298_ == 0)
{
lean_ctor_set(v___x_2297_, 0, v___x_2397_);
v___x_2399_ = v___x_2297_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
return v___x_2399_;
}
}
}
}
else
{
lean_dec_ref(v_ctx_2272_);
return v___x_2294_;
}
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2410_; 
lean_dec_ref(v_ctx_2272_);
v_a_2403_ = lean_ctor_get(v___x_2284_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2284_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2405_ = v___x_2284_;
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
else
{
lean_inc(v_a_2403_);
lean_dec(v___x_2284_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v___x_2408_; 
if (v_isShared_2406_ == 0)
{
v___x_2408_ = v___x_2405_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_a_2403_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mbtc___boxed(lean_object* v_ctx_2411_, lean_object* v_a_2412_, lean_object* v_a_2413_, lean_object* v_a_2414_, lean_object* v_a_2415_, lean_object* v_a_2416_, lean_object* v_a_2417_, lean_object* v_a_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_){
_start:
{
lean_object* v_res_2423_; 
v_res_2423_ = l_Lean_Meta_Grind_mbtc(v_ctx_2411_, v_a_2412_, v_a_2413_, v_a_2414_, v_a_2415_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_, v_a_2420_, v_a_2421_);
lean_dec(v_a_2421_);
lean_dec_ref(v_a_2420_);
lean_dec(v_a_2419_);
lean_dec_ref(v_a_2418_);
lean_dec(v_a_2417_);
lean_dec_ref(v_a_2416_);
lean_dec(v_a_2415_);
lean_dec_ref(v_a_2414_);
lean_dec(v_a_2413_);
lean_dec(v_a_2412_);
return v_res_2423_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0(lean_object* v_cls_2424_, lean_object* v_msg_2425_, lean_object* v___y_2426_, lean_object* v___y_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_){
_start:
{
lean_object* v___x_2437_; 
v___x_2437_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___redArg(v_cls_2424_, v_msg_2425_, v___y_2432_, v___y_2433_, v___y_2434_, v___y_2435_);
return v___x_2437_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0___boxed(lean_object* v_cls_2438_, lean_object* v_msg_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_){
_start:
{
lean_object* v_res_2451_; 
v_res_2451_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mbtc_spec__0(v_cls_2438_, v_msg_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_, v___y_2445_, v___y_2446_, v___y_2447_, v___y_2448_, v___y_2449_);
lean_dec(v___y_2449_);
lean_dec_ref(v___y_2448_);
lean_dec(v___y_2447_);
lean_dec_ref(v___y_2446_);
lean_dec(v___y_2445_);
lean_dec_ref(v___y_2444_);
lean_dec(v___y_2443_);
lean_dec_ref(v___y_2442_);
lean_dec(v___y_2441_);
lean_dec(v___y_2440_);
return v_res_2451_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1(lean_object* v_00_u03b2_2452_, lean_object* v_m_2453_, lean_object* v_a_2454_, lean_object* v_b_2455_){
_start:
{
lean_object* v___x_2456_; 
v___x_2456_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1___redArg(v_m_2453_, v_a_2454_, v_b_2455_);
return v___x_2456_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2(lean_object* v_00_u03b2_2457_, lean_object* v_m_2458_, lean_object* v_a_2459_){
_start:
{
lean_object* v___x_2460_; 
v___x_2460_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___redArg(v_m_2458_, v_a_2459_);
return v___x_2460_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2___boxed(lean_object* v_00_u03b2_2461_, lean_object* v_m_2462_, lean_object* v_a_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2(v_00_u03b2_2461_, v_m_2462_, v_a_2463_);
lean_dec_ref(v_a_2463_);
lean_dec_ref(v_m_2462_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat(lean_object* v_isInterpreted_2465_, lean_object* v_hasTheoryVar_2466_, lean_object* v_eqAssignment_2467_, lean_object* v_val_2468_, lean_object* v___x_2469_, lean_object* v___x_2470_, lean_object* v_as_2471_, lean_object* v_as_x27_2472_, lean_object* v_b_2473_, lean_object* v_a_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v___y_2481_, lean_object* v___y_2482_, lean_object* v___y_2483_, lean_object* v___y_2484_){
_start:
{
lean_object* v___x_2486_; 
v___x_2486_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(v_isInterpreted_2465_, v_hasTheoryVar_2466_, v_eqAssignment_2467_, v_val_2468_, v___x_2469_, v___x_2470_, v_as_2471_, v_as_x27_2472_, v_b_2473_, v___y_2475_, v___y_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_, v___y_2482_, v___y_2483_, v___y_2484_);
return v___x_2486_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___boxed(lean_object** _args){
lean_object* v_isInterpreted_2487_ = _args[0];
lean_object* v_hasTheoryVar_2488_ = _args[1];
lean_object* v_eqAssignment_2489_ = _args[2];
lean_object* v_val_2490_ = _args[3];
lean_object* v___x_2491_ = _args[4];
lean_object* v___x_2492_ = _args[5];
lean_object* v_as_2493_ = _args[6];
lean_object* v_as_x27_2494_ = _args[7];
lean_object* v_b_2495_ = _args[8];
lean_object* v_a_2496_ = _args[9];
lean_object* v___y_2497_ = _args[10];
lean_object* v___y_2498_ = _args[11];
lean_object* v___y_2499_ = _args[12];
lean_object* v___y_2500_ = _args[13];
lean_object* v___y_2501_ = _args[14];
lean_object* v___y_2502_ = _args[15];
lean_object* v___y_2503_ = _args[16];
lean_object* v___y_2504_ = _args[17];
lean_object* v___y_2505_ = _args[18];
lean_object* v___y_2506_ = _args[19];
lean_object* v___y_2507_ = _args[20];
_start:
{
lean_object* v_res_2508_; 
v_res_2508_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat(v_isInterpreted_2487_, v_hasTheoryVar_2488_, v_eqAssignment_2489_, v_val_2490_, v___x_2491_, v___x_2492_, v_as_2493_, v_as_x27_2494_, v_b_2495_, v_a_2496_, v___y_2497_, v___y_2498_, v___y_2499_, v___y_2500_, v___y_2501_, v___y_2502_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_);
lean_dec(v___y_2506_);
lean_dec_ref(v___y_2505_);
lean_dec(v___y_2504_);
lean_dec_ref(v___y_2503_);
lean_dec(v___y_2502_);
lean_dec_ref(v___y_2501_);
lean_dec(v___y_2500_);
lean_dec_ref(v___y_2499_);
lean_dec(v___y_2498_);
lean_dec(v___y_2497_);
lean_dec(v_as_x27_2494_);
lean_dec(v_as_2493_);
lean_dec_ref(v_hasTheoryVar_2488_);
lean_dec_ref(v_isInterpreted_2487_);
return v_res_2508_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4(lean_object* v_ctx_2509_, lean_object* v_val_2510_, lean_object* v___x_2511_, lean_object* v___x_2512_, lean_object* v_as_2513_, lean_object* v_as_x27_2514_, lean_object* v_b_2515_, lean_object* v_a_2516_, lean_object* v___y_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_, lean_object* v___y_2522_, lean_object* v___y_2523_, lean_object* v___y_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_){
_start:
{
lean_object* v___f_2528_; lean_object* v___f_2529_; lean_object* v___f_2530_; lean_object* v___x_2531_; 
v___f_2528_ = lean_ctor_get(v_ctx_2509_, 0);
lean_inc_ref(v___f_2528_);
v___f_2529_ = lean_ctor_get(v_ctx_2509_, 1);
lean_inc_ref(v___f_2529_);
v___f_2530_ = lean_ctor_get(v_ctx_2509_, 2);
lean_inc_ref(v___f_2530_);
lean_dec_ref(v_ctx_2509_);
v___x_2531_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___flat___redArg(v___f_2528_, v___f_2529_, v___f_2530_, v_val_2510_, v___x_2511_, v___x_2512_, v_as_2513_, v_as_x27_2514_, v_b_2515_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_, v___y_2521_, v___y_2522_, v___y_2523_, v___y_2524_, v___y_2525_, v___y_2526_);
lean_dec_ref(v___f_2529_);
lean_dec_ref(v___f_2528_);
return v___x_2531_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4___boxed(lean_object** _args){
lean_object* v_ctx_2532_ = _args[0];
lean_object* v_val_2533_ = _args[1];
lean_object* v___x_2534_ = _args[2];
lean_object* v___x_2535_ = _args[3];
lean_object* v_as_2536_ = _args[4];
lean_object* v_as_x27_2537_ = _args[5];
lean_object* v_b_2538_ = _args[6];
lean_object* v_a_2539_ = _args[7];
lean_object* v___y_2540_ = _args[8];
lean_object* v___y_2541_ = _args[9];
lean_object* v___y_2542_ = _args[10];
lean_object* v___y_2543_ = _args[11];
lean_object* v___y_2544_ = _args[12];
lean_object* v___y_2545_ = _args[13];
lean_object* v___y_2546_ = _args[14];
lean_object* v___y_2547_ = _args[15];
lean_object* v___y_2548_ = _args[16];
lean_object* v___y_2549_ = _args[17];
lean_object* v___y_2550_ = _args[18];
_start:
{
lean_object* v_res_2551_; 
v_res_2551_ = l_List_forIn_x27_loop___at___00Lean_Meta_Grind_mbtc_spec__4(v_ctx_2532_, v_val_2533_, v___x_2534_, v___x_2535_, v_as_2536_, v_as_x27_2537_, v_b_2538_, v_a_2539_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_, v___y_2544_, v___y_2545_, v___y_2546_, v___y_2547_, v___y_2548_, v___y_2549_);
lean_dec(v___y_2549_);
lean_dec_ref(v___y_2548_);
lean_dec(v___y_2547_);
lean_dec_ref(v___y_2546_);
lean_dec(v___y_2545_);
lean_dec_ref(v___y_2544_);
lean_dec(v___y_2543_);
lean_dec_ref(v___y_2542_);
lean_dec(v___y_2541_);
lean_dec(v___y_2540_);
lean_dec(v_as_x27_2537_);
lean_dec(v_as_2536_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5(lean_object* v_00_u03b2_2552_, lean_object* v_m_2553_, lean_object* v_a_2554_, lean_object* v_b_2555_){
_start:
{
lean_object* v___x_2556_; 
v___x_2556_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5___redArg(v_m_2553_, v_a_2554_, v_b_2555_);
return v___x_2556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10(lean_object* v_n_2557_, lean_object* v_as_2558_, lean_object* v_lo_2559_, lean_object* v_hi_2560_, lean_object* v_w_2561_, lean_object* v_hlo_2562_, lean_object* v_hhi_2563_){
_start:
{
lean_object* v___x_2564_; 
v___x_2564_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___redArg(v_n_2557_, v_as_2558_, v_lo_2559_, v_hi_2560_);
return v___x_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10___boxed(lean_object* v_n_2565_, lean_object* v_as_2566_, lean_object* v_lo_2567_, lean_object* v_hi_2568_, lean_object* v_w_2569_, lean_object* v_hlo_2570_, lean_object* v_hhi_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10(v_n_2565_, v_as_2566_, v_lo_2567_, v_hi_2568_, v_w_2569_, v_hlo_2570_, v_hhi_2571_);
lean_dec(v_hi_2568_);
lean_dec(v_n_2565_);
return v_res_2572_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2(lean_object* v_00_u03b2_2573_, lean_object* v_a_2574_, lean_object* v_x_2575_){
_start:
{
uint8_t v___x_2576_; 
v___x_2576_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___redArg(v_a_2574_, v_x_2575_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2577_, lean_object* v_a_2578_, lean_object* v_x_2579_){
_start:
{
uint8_t v_res_2580_; lean_object* v_r_2581_; 
v_res_2580_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__2(v_00_u03b2_2577_, v_a_2578_, v_x_2579_);
lean_dec(v_x_2579_);
lean_dec_ref(v_a_2578_);
v_r_2581_ = lean_box(v_res_2580_);
return v_r_2581_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3(lean_object* v_00_u03b2_2582_, lean_object* v_data_2583_){
_start:
{
lean_object* v___x_2584_; 
v___x_2584_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3___redArg(v_data_2583_);
return v___x_2584_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5(lean_object* v_00_u03b2_2585_, lean_object* v_a_2586_, lean_object* v_x_2587_){
_start:
{
lean_object* v___x_2588_; 
v___x_2588_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___redArg(v_a_2586_, v_x_2587_);
return v___x_2588_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5___boxed(lean_object* v_00_u03b2_2589_, lean_object* v_a_2590_, lean_object* v_x_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Meta_Grind_mbtc_spec__2_spec__5(v_00_u03b2_2589_, v_a_2590_, v_x_2591_);
lean_dec(v_x_2591_);
lean_dec_ref(v_a_2590_);
return v_res_2592_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9(lean_object* v_00_u03b2_2593_, lean_object* v_a_2594_, lean_object* v_x_2595_){
_start:
{
uint8_t v___x_2596_; 
v___x_2596_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___redArg(v_a_2594_, v_x_2595_);
return v___x_2596_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9___boxed(lean_object* v_00_u03b2_2597_, lean_object* v_a_2598_, lean_object* v_x_2599_){
_start:
{
uint8_t v_res_2600_; lean_object* v_r_2601_; 
v_res_2600_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__9(v_00_u03b2_2597_, v_a_2598_, v_x_2599_);
lean_dec(v_x_2599_);
lean_dec_ref(v_a_2598_);
v_r_2601_ = lean_box(v_res_2600_);
return v_r_2601_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10(lean_object* v_00_u03b2_2602_, lean_object* v_data_2603_){
_start:
{
lean_object* v___x_2604_; 
v___x_2604_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10___redArg(v_data_2603_);
return v___x_2604_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11(lean_object* v_00_u03b2_2605_, lean_object* v_a_2606_, lean_object* v_b_2607_, lean_object* v_x_2608_){
_start:
{
lean_object* v___x_2609_; 
v___x_2609_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__11___redArg(v_a_2606_, v_b_2607_, v_x_2608_);
return v___x_2609_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20(lean_object* v_n_2610_, lean_object* v_lo_2611_, lean_object* v_hi_2612_, lean_object* v_hhi_2613_, lean_object* v_pivot_2614_, lean_object* v_as_2615_, lean_object* v_i_2616_, lean_object* v_k_2617_, lean_object* v_ilo_2618_, lean_object* v_ik_2619_, lean_object* v_w_2620_){
_start:
{
lean_object* v___x_2621_; 
v___x_2621_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___redArg(v_hi_2612_, v_pivot_2614_, v_as_2615_, v_i_2616_, v_k_2617_);
return v___x_2621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20___boxed(lean_object* v_n_2622_, lean_object* v_lo_2623_, lean_object* v_hi_2624_, lean_object* v_hhi_2625_, lean_object* v_pivot_2626_, lean_object* v_as_2627_, lean_object* v_i_2628_, lean_object* v_k_2629_, lean_object* v_ilo_2630_, lean_object* v_ik_2631_, lean_object* v_w_2632_){
_start:
{
lean_object* v_res_2633_; 
v_res_2633_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Meta_Grind_mbtc_spec__10_spec__20(v_n_2622_, v_lo_2623_, v_hi_2624_, v_hhi_2625_, v_pivot_2626_, v_as_2627_, v_i_2628_, v_k_2629_, v_ilo_2630_, v_ik_2631_, v_w_2632_);
lean_dec_ref(v_pivot_2626_);
lean_dec(v_hi_2624_);
lean_dec(v_lo_2623_);
lean_dec(v_n_2622_);
return v_res_2633_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_2634_, lean_object* v_i_2635_, lean_object* v_source_2636_, lean_object* v_target_2637_){
_start:
{
lean_object* v___x_2638_; 
v___x_2638_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4___redArg(v_i_2635_, v_source_2636_, v_target_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12(lean_object* v_00_u03b2_2639_, lean_object* v_i_2640_, lean_object* v_source_2641_, lean_object* v_target_2642_){
_start:
{
lean_object* v___x_2643_; 
v___x_2643_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12___redArg(v_i_2640_, v_source_2641_, v_target_2642_);
return v___x_2643_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16(lean_object* v_00_u03b2_2644_, lean_object* v_x_2645_, lean_object* v_x_2646_){
_start:
{
lean_object* v___x_2647_; 
v___x_2647_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Meta_Grind_mbtc_spec__1_spec__3_spec__4_spec__16___redArg(v_x_2645_, v_x_2646_);
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21(lean_object* v_00_u03b2_2648_, lean_object* v_x_2649_, lean_object* v_x_2650_){
_start:
{
lean_object* v___x_2651_; 
v___x_2651_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Meta_Grind_mbtc_spec__5_spec__10_spec__12_spec__21___redArg(v_x_2649_, v_x_2650_);
return v___x_2651_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_CastLike(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_MBTC(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_CastLike(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark = _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark();
lean_mark_persistent(l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_mainMark);
l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark = _init_l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark();
lean_mark_persistent(l___private_Lean_Meta_Tactic_Grind_MBTC_0__Lean_Meta_Grind_otherMark);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_MBTC(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_CastLike(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_MBTC(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_CastLike(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_MBTC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_MBTC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_MBTC(builtin);
}
#ifdef __cplusplus
}
#endif
