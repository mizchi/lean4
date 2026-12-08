// Lean compiler output
// Module: Lean.Elab.Tactic.Omega.OmegaM
// Imports: public import Lean.Meta.AppBuilder public import Lean.Meta.Canonicalizer public import Init.Omega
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
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Meta_Canonicalizer_canon(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_st_ref_take(lean_object*);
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_getAppFnArgs(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_nat_x3f(lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkNatLit(lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkDecideProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Lean_instToExprInt_mkNat(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Meta_mkListLit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_int_x3f(lean_object*);
lean_object* l_Nat_pow___boxed(lean_object*, lean_object*);
lean_object* l_Nat_div___boxed(lean_object*, lean_object*);
lean_object* l_Nat_sub___boxed(lean_object*, lean_object*);
lean_object* l_Nat_mul___boxed(lean_object*, lean_object*);
lean_object* l_Nat_add___boxed(lean_object*, lean_object*);
lean_object* l_Int_pow(lean_object*, lean_object*);
lean_object* l_Int_ediv___boxed(lean_object*, lean_object*);
lean_object* l_Int_sub___boxed(lean_object*, lean_object*);
lean_object* l_Int_mul___boxed(lean_object*, lean_object*);
lean_object* l_Int_add___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkExpectedPropHint(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Meta_Canonicalizer_CanonM_run_x27___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize(size_t, size_t, size_t, lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Omega"};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Coeffs"};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(200, 12, 56, 206, 160, 32, 217, 148)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(16, 98, 247, 173, 146, 185, 161, 158)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cast"};
static const lean_object* l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_natCast_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Elab_Tactic_Omega_intCast_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_intCast_x3f(lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HSub"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HDiv"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HPow"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hPow"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_pow___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__6_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hDiv"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_div___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hSub"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_sub___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__11_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_mul___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__12_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__13_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_ediv___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__0_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_sub___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_mul___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMod"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Min"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Max"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "le_max_left"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(202, 116, 120, 162, 144, 249, 91, 118)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "le_max_right"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(187, 64, 160, 147, 232, 106, 148, 64)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "min"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "min_le_left"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(18, 98, 222, 238, 10, 11, 175, 208)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "min_le_right"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__14_value),LEAN_SCALAR_PTR_LITERAL(89, 109, 128, 29, 84, 251, 120, 13)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMod"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__17 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__17_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "emod_ofNat_nonneg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__18 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 141, 7, 147, 89, 24, 200, 6)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__18_value),LEAN_SCALAR_PTR_LITERAL(193, 64, 179, 146, 49, 216, 163, 147)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LT"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__20 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__20_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__21 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__21_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__20_value),LEAN_SCALAR_PTR_LITERAL(71, 235, 154, 184, 62, 135, 30, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__21_value),LEAN_SCALAR_PTR_LITERAL(54, 235, 251, 9, 4, 74, 57, 164)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__24 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__24_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLTNat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__25 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__25_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__25_value),LEAN_SCALAR_PTR_LITERAL(141, 27, 201, 217, 48, 203, 85, 203)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__26 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__26_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "pow_pos"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__28 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__28_value),LEAN_SCALAR_PTR_LITERAL(8, 188, 92, 81, 98, 125, 214, 195)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "ofNat_pos_of_pos"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__30 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__30_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 141, 7, 147, 89, 24, 200, 6)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__30_value),LEAN_SCALAR_PTR_LITERAL(40, 203, 156, 230, 39, 171, 106, 183)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "emod_nonneg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__32 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__32_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__32_value),LEAN_SCALAR_PTR_LITERAL(61, 100, 115, 114, 207, 135, 28, 238)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "ne_of_gt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__34 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__34_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__34_value),LEAN_SCALAR_PTR_LITERAL(124, 85, 105, 24, 138, 4, 9, 162)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "emod_lt_of_pos"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__36 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__36_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__36_value),LEAN_SCALAR_PTR_LITERAL(179, 253, 191, 46, 213, 199, 79, 210)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__40 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__40_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__41 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__41_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__40_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__41_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instNegInt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__43 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__43_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__43_value),LEAN_SCALAR_PTR_LITERAL(217, 109, 233, 1, 211, 122, 77, 88)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLTInt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__52 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__52_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__52_value),LEAN_SCALAR_PTR_LITERAL(174, 212, 102, 196, 69, 170, 149, 126)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "pos_pow_of_pos"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__55 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__55_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 141, 7, 147, 89, 24, 200, 6)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__55_value),LEAN_SCALAR_PTR_LITERAL(145, 25, 143, 59, 16, 211, 163, 116)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Ne"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__64 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__64_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__64_value),LEAN_SCALAR_PTR_LITERAL(161, 247, 70, 70, 118, 145, 235, 92)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__65 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__65_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "mul_ediv_self_le"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__69 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__69_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__69_value),LEAN_SCALAR_PTR_LITERAL(252, 253, 214, 154, 97, 254, 157, 214)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "lt_mul_ediv_self_add"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__72 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__72_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__72_value),LEAN_SCALAR_PTR_LITERAL(94, 156, 157, 133, 195, 57, 68, 244)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "neg_le_natAbs"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__75 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__75_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 141, 7, 147, 89, 24, 200, 6)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__75_value),LEAN_SCALAR_PTR_LITERAL(217, 253, 117, 167, 254, 111, 180, 184)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "natCast_nonneg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__77 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__77_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__77_value),LEAN_SCALAR_PTR_LITERAL(78, 189, 5, 123, 91, 219, 85, 246)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "BitVec"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__80_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "isLt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__80 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__80_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79_value),LEAN_SCALAR_PTR_LITERAL(108, 178, 58, 132, 143, 189, 222, 74)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__80_value),LEAN_SCALAR_PTR_LITERAL(196, 26, 231, 251, 226, 55, 19, 117)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fin"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82_value),LEAN_SCALAR_PTR_LITERAL(62, 91, 162, 2, 110, 238, 123, 219)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__80_value),LEAN_SCALAR_PTR_LITERAL(222, 150, 50, 101, 25, 222, 136, 68)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__84_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "le_natAbs"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__84 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__84_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__84_value),LEAN_SCALAR_PTR_LITERAL(90, 82, 63, 108, 86, 248, 24, 88)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__86_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toNat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__86 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__86_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__87_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "val"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__87 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__87_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__88_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natAbs"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__88 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__88_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__89_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "ofNat_sub_dichotomy"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__89 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__89_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 141, 7, 147, 89, 24, 200, 6)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__89_value),LEAN_SCALAR_PTR_LITERAL(132, 176, 7, 204, 155, 0, 78, 60)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__91_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ite"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__91 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__91_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__92_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "ite_disjunction"};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__92 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__92_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__92_value),LEAN_SCALAR_PTR_LITERAL(77, 139, 125, 42, 52, 100, 157, 106)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_lookup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "omega"};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_lookup___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__0_value),LEAN_SCALAR_PTR_LITERAL(107, 155, 144, 136, 132, 122, 189, 157)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_lookup___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_lookup___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__2_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__3_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_lookup___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__4;
static const lean_string_object l_Lean_Elab_Tactic_Omega_lookup___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "New facts: "};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_lookup___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_Omega_lookup___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "New atom: "};
static const lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_lookup___closed__7_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_lookup___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_lookup___closed__8;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_lookup(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_lookup___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0(lean_object* v___x_1_, lean_object* v___x_2_, lean_object* v_m_3_, lean_object* v_cfg_4_, uint8_t v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_, lean_object* v___y_10_){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_12_ = lean_st_mk_ref(v___x_1_);
v___x_13_ = lean_st_mk_ref(v___x_2_);
v___x_14_ = lean_box(v___y_5_);
lean_inc(v___y_10_);
lean_inc_ref(v___y_9_);
lean_inc(v___y_8_);
lean_inc_ref(v___y_7_);
lean_inc(v___y_6_);
lean_inc(v___x_12_);
lean_inc(v___x_13_);
v___x_15_ = lean_apply_10(v_m_3_, v___x_13_, v___x_12_, v_cfg_4_, v___x_14_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, lean_box(0));
if (lean_obj_tag(v___x_15_) == 0)
{
lean_object* v_a_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_25_; 
v_a_16_ = lean_ctor_get(v___x_15_, 0);
v_isSharedCheck_25_ = !lean_is_exclusive(v___x_15_);
if (v_isSharedCheck_25_ == 0)
{
v___x_18_ = v___x_15_;
v_isShared_19_ = v_isSharedCheck_25_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_a_16_);
lean_dec(v___x_15_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_25_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_23_; 
v___x_20_ = lean_st_ref_get(v___x_13_);
lean_dec(v___x_13_);
lean_dec(v___x_20_);
v___x_21_ = lean_st_ref_get(v___x_12_);
lean_dec(v___x_12_);
lean_dec(v___x_21_);
if (v_isShared_19_ == 0)
{
v___x_23_ = v___x_18_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v_a_16_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
else
{
lean_dec(v___x_13_);
lean_dec(v___x_12_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0___boxed(lean_object* v___x_26_, lean_object* v___x_27_, lean_object* v_m_28_, lean_object* v_cfg_29_, lean_object* v___y_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_, lean_object* v___y_36_){
_start:
{
uint8_t v___y_4837__boxed_37_; lean_object* v_res_38_; 
v___y_4837__boxed_37_ = lean_unbox(v___y_30_);
v_res_38_ = l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0(v___x_26_, v___x_27_, v_m_28_, v_cfg_29_, v___y_4837__boxed_37_, v___y_31_, v___y_32_, v___y_33_, v___y_34_, v___y_35_);
lean_dec(v___y_35_);
lean_dec_ref(v___y_34_);
lean_dec(v___y_33_);
lean_dec_ref(v___y_32_);
lean_dec(v___y_31_);
return v_res_38_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_39_ = lean_box(0);
v___x_40_ = lean_unsigned_to_nat(16u);
v___x_41_ = lean_mk_array(v___x_40_, v___x_39_);
return v___x_41_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_42_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0, &l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0_once, _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__0);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
lean_ctor_set(v___x_44_, 1, v___x_42_);
return v___x_44_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1, &l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1);
v___x_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
lean_ctor_set(v___x_46_, 1, v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg(lean_object* v_m_47_, lean_object* v_cfg_48_, lean_object* v_a_49_, lean_object* v_a_50_, lean_object* v_a_51_, lean_object* v_a_52_){
_start:
{
lean_object* v___x_54_; lean_object* v___f_55_; uint8_t v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_54_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1, &l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__1);
v___f_55_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___lam__0___boxed), 11, 4);
lean_closure_set(v___f_55_, 0, v___x_54_);
lean_closure_set(v___f_55_, 1, v___x_54_);
lean_closure_set(v___f_55_, 2, v_m_47_);
lean_closure_set(v___f_55_, 3, v_cfg_48_);
v___x_56_ = 3;
v___x_57_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___closed__2);
v___x_58_ = l_Lean_Meta_Canonicalizer_CanonM_run_x27___redArg(v___f_55_, v___x_56_, v___x_57_, v_a_49_, v_a_50_, v_a_51_, v_a_52_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg___boxed(lean_object* v_m_59_, lean_object* v_cfg_60_, lean_object* v_a_61_, lean_object* v_a_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg(v_m_59_, v_cfg_60_, v_a_61_, v_a_62_, v_a_63_, v_a_64_);
lean_dec(v_a_64_);
lean_dec_ref(v_a_63_);
lean_dec(v_a_62_);
lean_dec_ref(v_a_61_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run(lean_object* v_00_u03b1_67_, lean_object* v_m_68_, lean_object* v_cfg_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lean_Elab_Tactic_Omega_OmegaM_run___redArg(v_m_68_, v_cfg_69_, v_a_70_, v_a_71_, v_a_72_, v_a_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_OmegaM_run___boxed(lean_object* v_00_u03b1_76_, lean_object* v_m_77_, lean_object* v_cfg_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_Elab_Tactic_Omega_OmegaM_run(v_00_u03b1_76_, v_m_77_, v_cfg_78_, v_a_79_, v_a_80_, v_a_81_, v_a_82_);
lean_dec(v_a_82_);
lean_dec_ref(v_a_81_);
lean_dec(v_a_80_);
lean_dec_ref(v_a_79_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___redArg(lean_object* v_a_85_){
_start:
{
lean_object* v___x_87_; 
lean_inc_ref(v_a_85_);
v___x_87_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_87_, 0, v_a_85_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___redArg___boxed(lean_object* v_a_88_, lean_object* v_a_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Lean_Elab_Tactic_Omega_cfg___redArg(v_a_88_);
lean_dec_ref(v_a_88_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg(lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_, uint8_t v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_){
_start:
{
lean_object* v___x_101_; 
lean_inc_ref(v_a_93_);
v___x_101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_101_, 0, v_a_93_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_cfg___boxed(lean_object* v_a_102_, lean_object* v_a_103_, lean_object* v_a_104_, lean_object* v_a_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_){
_start:
{
uint8_t v_a_boxed_112_; lean_object* v_res_113_; 
v_a_boxed_112_ = lean_unbox(v_a_105_);
v_res_113_ = l_Lean_Elab_Tactic_Omega_cfg(v_a_102_, v_a_103_, v_a_104_, v_a_boxed_112_, v_a_106_, v_a_107_, v_a_108_, v_a_109_, v_a_110_);
lean_dec(v_a_110_);
lean_dec_ref(v_a_109_);
lean_dec(v_a_108_);
lean_dec_ref(v_a_107_);
lean_dec(v_a_106_);
lean_dec_ref(v_a_104_);
lean_dec(v_a_103_);
lean_dec(v_a_102_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize(size_t v_n_114_, size_t v_lo_115_, size_t v_hi_116_, lean_object* v_fst_117_, size_t v_snd_118_, lean_object* v_as_119_, lean_object* v_i_120_, size_t v_k_121_){
_start:
{
lean_object* v_hi_122_; lean_object* v_k_123_; uint8_t v___x_124_; 
v_hi_122_ = lean_usize_to_nat(v_hi_116_);
v_k_123_ = lean_usize_to_nat(v_k_121_);
v___x_124_ = lean_usize_dec_lt(v_k_121_, v_hi_116_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; lean_object* v___x_126_; 
lean_dec(v_k_123_);
v___x_125_ = lean_array_fswap(v_as_119_, v_i_120_, v_hi_122_);
lean_dec(v_hi_122_);
v___x_126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_126_, 0, v_i_120_);
lean_ctor_set(v___x_126_, 1, v___x_125_);
return v___x_126_;
}
else
{
lean_object* v___x_127_; lean_object* v_snd_128_; lean_object* v_snd_129_; uint8_t v___x_130_; 
lean_dec(v_hi_122_);
v___x_127_ = lean_array_uget_borrowed(v_as_119_, v_k_121_);
v_snd_128_ = lean_ctor_get(v___x_127_, 1);
v_snd_129_ = lean_usize_to_nat(v_snd_118_);
v___x_130_ = lean_nat_dec_lt(v_snd_128_, v_snd_129_);
lean_dec(v_snd_129_);
if (v___x_130_ == 0)
{
size_t v___x_131_; size_t v___x_132_; 
lean_dec(v_k_123_);
v___x_131_ = ((size_t)1ULL);
v___x_132_ = lean_usize_add(v_k_121_, v___x_131_);
v_k_121_ = v___x_132_;
goto _start;
}
else
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; size_t v___x_137_; size_t v___x_138_; 
v___x_134_ = lean_array_fswap(v_as_119_, v_i_120_, v_k_123_);
lean_dec(v_k_123_);
v___x_135_ = lean_unsigned_to_nat(1u);
v___x_136_ = lean_nat_add(v_i_120_, v___x_135_);
lean_dec(v_i_120_);
v___x_137_ = ((size_t)1ULL);
v___x_138_ = lean_usize_add(v_k_121_, v___x_137_);
v_as_119_ = v___x_134_;
v_i_120_ = v___x_136_;
v_k_121_ = v___x_138_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(lean_object* v_n_140_, lean_object* v_lo_141_, lean_object* v_hi_142_, lean_object* v_fst_143_, lean_object* v_snd_144_, lean_object* v_as_145_, lean_object* v_i_146_, lean_object* v_k_147_){
_start:
{
uint8_t v___x_163_; 
v___x_163_ = lean_is_scalar(v_n_140_);
if (v___x_163_ == 0)
{
goto v___jp_148_;
}
else
{
uint8_t v___x_164_; 
v___x_164_ = lean_is_scalar(v_lo_141_);
if (v___x_164_ == 0)
{
goto v___jp_148_;
}
else
{
uint8_t v___x_165_; 
v___x_165_ = lean_is_scalar(v_hi_142_);
if (v___x_165_ == 0)
{
goto v___jp_148_;
}
else
{
uint8_t v___x_166_; 
v___x_166_ = lean_is_scalar(v_snd_144_);
if (v___x_166_ == 0)
{
goto v___jp_148_;
}
else
{
uint8_t v___x_167_; 
v___x_167_ = lean_is_scalar(v_k_147_);
if (v___x_167_ == 0)
{
goto v___jp_148_;
}
else
{
size_t v___x_168_; size_t v___x_169_; size_t v___x_170_; size_t v___x_171_; size_t v___x_172_; lean_object* v___x_173_; 
v___x_168_ = lean_usize_of_nat(v_n_140_);
v___x_169_ = lean_usize_of_nat(v_lo_141_);
v___x_170_ = lean_usize_of_nat(v_hi_142_);
v___x_171_ = lean_usize_of_nat(v_snd_144_);
v___x_172_ = lean_usize_of_nat(v_k_147_);
lean_dec(v_k_147_);
v___x_173_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize(v___x_168_, v___x_169_, v___x_170_, v_fst_143_, v___x_171_, v_as_145_, v_i_146_, v___x_172_);
return v___x_173_;
}
}
}
}
}
v___jp_148_:
{
uint8_t v___x_149_; 
v___x_149_ = lean_nat_dec_lt(v_k_147_, v_hi_142_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; 
lean_dec(v_k_147_);
v___x_150_ = lean_array_fswap(v_as_145_, v_i_146_, v_hi_142_);
v___x_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_151_, 0, v_i_146_);
lean_ctor_set(v___x_151_, 1, v___x_150_);
return v___x_151_;
}
else
{
lean_object* v___x_152_; lean_object* v_snd_153_; uint8_t v___x_154_; 
v___x_152_ = lean_array_fget_borrowed(v_as_145_, v_k_147_);
v_snd_153_ = lean_ctor_get(v___x_152_, 1);
v___x_154_ = lean_nat_dec_lt(v_snd_153_, v_snd_144_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_156_ = lean_nat_add(v_k_147_, v___x_155_);
lean_dec(v_k_147_);
v_k_147_ = v___x_156_;
goto _start;
}
else
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_158_ = lean_array_fswap(v_as_145_, v_i_146_, v_k_147_);
v___x_159_ = lean_unsigned_to_nat(1u);
v___x_160_ = lean_nat_add(v_i_146_, v___x_159_);
lean_dec(v_i_146_);
v___x_161_ = lean_nat_add(v_k_147_, v___x_159_);
lean_dec(v_k_147_);
v_as_145_ = v___x_158_;
v_i_146_ = v___x_160_;
v_k_147_ = v___x_161_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize___boxed(lean_object* v_n_174_, lean_object* v_lo_175_, lean_object* v_hi_176_, lean_object* v_fst_177_, lean_object* v_snd_178_, lean_object* v_as_179_, lean_object* v_i_180_, lean_object* v_k_181_){
_start:
{
size_t v_n_boxed_182_; size_t v_lo_boxed_183_; size_t v_hi_boxed_184_; size_t v_snd_boxed_185_; size_t v_k_boxed_186_; lean_object* v_res_187_; 
v_n_boxed_182_ = lean_unbox_usize(v_n_174_);
lean_dec(v_n_174_);
v_lo_boxed_183_ = lean_unbox_usize(v_lo_175_);
lean_dec(v_lo_175_);
v_hi_boxed_184_ = lean_unbox_usize(v_hi_176_);
lean_dec(v_hi_176_);
v_snd_boxed_185_ = lean_unbox_usize(v_snd_178_);
lean_dec(v_snd_178_);
v_k_boxed_186_ = lean_unbox_usize(v_k_181_);
lean_dec(v_k_181_);
v_res_187_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___usize(v_n_boxed_182_, v_lo_boxed_183_, v_hi_boxed_184_, v_fst_177_, v_snd_boxed_185_, v_as_179_, v_i_180_, v_k_boxed_186_);
lean_dec_ref(v_fst_177_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg___boxed(lean_object* v_n_188_, lean_object* v_lo_189_, lean_object* v_hi_190_, lean_object* v_fst_191_, lean_object* v_snd_192_, lean_object* v_as_193_, lean_object* v_i_194_, lean_object* v_k_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(v_n_188_, v_lo_189_, v_hi_190_, v_fst_191_, v_snd_192_, v_as_193_, v_i_194_, v_k_195_);
lean_dec(v_snd_192_);
lean_dec_ref(v_fst_191_);
lean_dec(v_hi_190_);
lean_dec(v_lo_189_);
lean_dec(v_n_188_);
return v_res_196_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(lean_object* v_x1_197_, lean_object* v_x2_198_){
_start:
{
lean_object* v_snd_199_; lean_object* v_snd_200_; uint8_t v___x_201_; 
v_snd_199_ = lean_ctor_get(v_x1_197_, 1);
v_snd_200_ = lean_ctor_get(v_x2_198_, 1);
v___x_201_ = lean_nat_dec_lt(v_snd_199_, v_snd_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0___boxed(lean_object* v_x1_202_, lean_object* v_x2_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(v_x1_202_, v_x2_203_);
lean_dec_ref(v_x2_203_);
lean_dec_ref(v_x1_202_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(lean_object* v_n_206_, lean_object* v_as_207_, lean_object* v_lo_208_, lean_object* v_hi_209_){
_start:
{
uint8_t v___x_210_; 
v___x_210_ = lean_nat_dec_lt(v_lo_208_, v_hi_209_);
if (v___x_210_ == 0)
{
lean_dec(v_lo_208_);
return v_as_207_;
}
else
{
lean_object* v___y_212_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v_mid_226_; lean_object* v___y_228_; lean_object* v___y_234_; lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_224_ = lean_nat_add(v_lo_208_, v_hi_209_);
v___x_225_ = lean_unsigned_to_nat(1u);
v_mid_226_ = lean_nat_shiftr(v___x_224_, v___x_225_);
lean_dec(v___x_224_);
v___x_239_ = lean_array_fget_borrowed(v_as_207_, v_mid_226_);
v___x_240_ = lean_array_fget_borrowed(v_as_207_, v_lo_208_);
v___x_241_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(v___x_239_, v___x_240_);
if (v___x_241_ == 0)
{
v___y_234_ = v_as_207_;
goto v___jp_233_;
}
else
{
lean_object* v___x_242_; 
v___x_242_ = lean_array_fswap(v_as_207_, v_lo_208_, v_mid_226_);
v___y_234_ = v___x_242_;
goto v___jp_233_;
}
v___jp_211_:
{
lean_object* v_pivot_213_; lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___x_216_; lean_object* v_fst_217_; lean_object* v_snd_218_; uint8_t v___x_219_; 
v_pivot_213_ = lean_array_fget_borrowed(v___y_212_, v_hi_209_);
v___f_214_ = lean_ctor_get(v_pivot_213_, 0);
lean_inc(v___f_214_);
v___f_215_ = lean_ctor_get(v_pivot_213_, 1);
lean_inc(v___f_215_);
lean_inc_n(v_lo_208_, 2);
v___x_216_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(v_n_206_, v_lo_208_, v_hi_209_, v___f_214_, v___f_215_, v___y_212_, v_lo_208_, v_lo_208_);
lean_dec(v___f_215_);
lean_dec(v___f_214_);
v_fst_217_ = lean_ctor_get(v___x_216_, 0);
lean_inc(v_fst_217_);
v_snd_218_ = lean_ctor_get(v___x_216_, 1);
lean_inc(v_snd_218_);
lean_dec_ref(v___x_216_);
v___x_219_ = lean_nat_dec_le(v_hi_209_, v_fst_217_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_220_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(v_n_206_, v_snd_218_, v_lo_208_, v_fst_217_);
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_add(v_fst_217_, v___x_221_);
lean_dec(v_fst_217_);
v_as_207_ = v___x_220_;
v_lo_208_ = v___x_222_;
goto _start;
}
else
{
lean_dec(v_fst_217_);
lean_dec(v_lo_208_);
return v_snd_218_;
}
}
v___jp_227_:
{
lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_229_ = lean_array_fget_borrowed(v___y_228_, v_mid_226_);
v___x_230_ = lean_array_fget_borrowed(v___y_228_, v_hi_209_);
v___x_231_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
lean_dec(v_mid_226_);
v___y_212_ = v___y_228_;
goto v___jp_211_;
}
else
{
lean_object* v___x_232_; 
v___x_232_ = lean_array_fswap(v___y_228_, v_mid_226_, v_hi_209_);
lean_dec(v_mid_226_);
v___y_212_ = v___x_232_;
goto v___jp_211_;
}
}
v___jp_233_:
{
lean_object* v___x_235_; lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_235_ = lean_array_fget_borrowed(v___y_234_, v_hi_209_);
v___x_236_ = lean_array_fget_borrowed(v___y_234_, v_lo_208_);
v___x_237_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___lam__0(v___x_235_, v___x_236_);
if (v___x_237_ == 0)
{
v___y_228_ = v___y_234_;
goto v___jp_227_;
}
else
{
lean_object* v___x_238_; 
v___x_238_ = lean_array_fswap(v___y_234_, v_lo_208_, v_hi_209_);
v___y_228_ = v___x_238_;
goto v___jp_227_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg___boxed(lean_object* v_n_243_, lean_object* v_as_244_, lean_object* v_lo_245_, lean_object* v_hi_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(v_n_243_, v_as_244_, v_lo_245_, v_hi_246_);
lean_dec(v_hi_246_);
lean_dec(v_n_243_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2(lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_249_) == 0)
{
return v_x_248_;
}
else
{
lean_object* v_key_250_; lean_object* v_value_251_; lean_object* v_tail_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_key_250_ = lean_ctor_get(v_x_249_, 0);
v_value_251_ = lean_ctor_get(v_x_249_, 1);
v_tail_252_ = lean_ctor_get(v_x_249_, 2);
lean_inc(v_value_251_);
lean_inc(v_key_250_);
v___x_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_253_, 0, v_key_250_);
lean_ctor_set(v___x_253_, 1, v_value_251_);
v___x_254_ = lean_array_push(v_x_248_, v___x_253_);
v_x_248_ = v___x_254_;
v_x_249_ = v_tail_252_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2___boxed(lean_object* v_x_256_, lean_object* v_x_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2(v_x_256_, v_x_257_);
lean_dec(v_x_257_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3(lean_object* v_as_259_, size_t v_i_260_, size_t v_stop_261_, lean_object* v_b_262_){
_start:
{
uint8_t v___x_263_; 
v___x_263_ = lean_usize_dec_eq(v_i_260_, v_stop_261_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; size_t v___x_266_; size_t v___x_267_; 
v___x_264_ = lean_array_uget_borrowed(v_as_259_, v_i_260_);
v___x_265_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_atoms_spec__2(v_b_262_, v___x_264_);
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_add(v_i_260_, v___x_266_);
v_i_260_ = v___x_267_;
v_b_262_ = v___x_265_;
goto _start;
}
else
{
return v_b_262_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3___boxed(lean_object* v_as_269_, lean_object* v_i_270_, lean_object* v_stop_271_, lean_object* v_b_272_){
_start:
{
size_t v_i_boxed_273_; size_t v_stop_boxed_274_; lean_object* v_res_275_; 
v_i_boxed_273_ = lean_unbox_usize(v_i_270_);
lean_dec(v_i_270_);
v_stop_boxed_274_ = lean_unbox_usize(v_stop_271_);
lean_dec(v_stop_271_);
v_res_275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3(v_as_269_, v_i_boxed_273_, v_stop_boxed_274_, v_b_272_);
lean_dec_ref(v_as_269_);
return v_res_275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0(size_t v_sz_276_, size_t v_i_277_, lean_object* v_bs_278_){
_start:
{
uint8_t v___x_279_; 
v___x_279_ = lean_usize_dec_lt(v_i_277_, v_sz_276_);
if (v___x_279_ == 0)
{
return v_bs_278_;
}
else
{
lean_object* v_v_280_; lean_object* v_fst_281_; lean_object* v___x_282_; lean_object* v_bs_x27_283_; size_t v___x_284_; size_t v___x_285_; lean_object* v___x_286_; 
v_v_280_ = lean_array_uget_borrowed(v_bs_278_, v_i_277_);
v_fst_281_ = lean_ctor_get(v_v_280_, 0);
lean_inc(v_fst_281_);
v___x_282_ = lean_unsigned_to_nat(0u);
v_bs_x27_283_ = lean_array_uset(v_bs_278_, v_i_277_, v___x_282_);
v___x_284_ = ((size_t)1ULL);
v___x_285_ = lean_usize_add(v_i_277_, v___x_284_);
v___x_286_ = lean_array_uset(v_bs_x27_283_, v_i_277_, v_fst_281_);
v_i_277_ = v___x_285_;
v_bs_278_ = v___x_286_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0___boxed(lean_object* v_sz_288_, lean_object* v_i_289_, lean_object* v_bs_290_){
_start:
{
size_t v_sz_boxed_291_; size_t v_i_boxed_292_; lean_object* v_res_293_; 
v_sz_boxed_291_ = lean_unbox_usize(v_sz_288_);
lean_dec(v_sz_288_);
v_i_boxed_292_ = lean_unbox_usize(v_i_289_);
lean_dec(v_i_289_);
v_res_293_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0(v_sz_boxed_291_, v_i_boxed_292_, v_bs_290_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___redArg(lean_object* v_a_294_){
_start:
{
lean_object* v___x_296_; lean_object* v_size_297_; lean_object* v_buckets_298_; lean_object* v___y_300_; lean_object* v___y_306_; lean_object* v___y_307_; lean_object* v___y_308_; lean_object* v___y_309_; lean_object* v___y_312_; lean_object* v___y_313_; lean_object* v___y_314_; lean_object* v___y_315_; lean_object* v___y_318_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_296_ = lean_st_ref_get(v_a_294_);
v_size_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_size_297_);
v_buckets_298_ = lean_ctor_get(v___x_296_, 1);
lean_inc_ref(v_buckets_298_);
lean_dec(v___x_296_);
v___x_325_ = lean_mk_empty_array_with_capacity(v_size_297_);
lean_dec(v_size_297_);
v___x_326_ = lean_unsigned_to_nat(0u);
v___x_327_ = lean_array_get_size(v_buckets_298_);
v___x_328_ = lean_nat_dec_lt(v___x_326_, v___x_327_);
if (v___x_328_ == 0)
{
lean_dec_ref(v_buckets_298_);
v___y_318_ = v___x_325_;
goto v___jp_317_;
}
else
{
size_t v___x_329_; size_t v___x_330_; lean_object* v___x_331_; 
v___x_329_ = ((size_t)0ULL);
v___x_330_ = lean_usize_of_nat(v___x_327_);
v___x_331_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_atoms_spec__3(v_buckets_298_, v___x_329_, v___x_330_, v___x_325_);
lean_dec_ref(v_buckets_298_);
v___y_318_ = v___x_331_;
goto v___jp_317_;
}
v___jp_299_:
{
size_t v_sz_301_; size_t v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v_sz_301_ = lean_array_size(v___y_300_);
v___x_302_ = ((size_t)0ULL);
v___x_303_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_atoms_spec__0(v_sz_301_, v___x_302_, v___y_300_);
v___x_304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_304_, 0, v___x_303_);
return v___x_304_;
}
v___jp_305_:
{
lean_object* v___x_310_; 
v___x_310_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(v___y_307_, v___y_308_, v___y_306_, v___y_309_);
lean_dec(v___y_309_);
lean_dec(v___y_307_);
v___y_300_ = v___x_310_;
goto v___jp_299_;
}
v___jp_311_:
{
uint8_t v___x_316_; 
v___x_316_ = lean_nat_dec_le(v___y_315_, v___y_313_);
if (v___x_316_ == 0)
{
lean_dec(v___y_313_);
lean_inc(v___y_315_);
v___y_306_ = v___y_315_;
v___y_307_ = v___y_312_;
v___y_308_ = v___y_314_;
v___y_309_ = v___y_315_;
goto v___jp_305_;
}
else
{
v___y_306_ = v___y_315_;
v___y_307_ = v___y_312_;
v___y_308_ = v___y_314_;
v___y_309_ = v___y_313_;
goto v___jp_305_;
}
}
v___jp_317_:
{
lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v___x_319_ = lean_array_get_size(v___y_318_);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_nat_dec_eq(v___x_319_, v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_322_ = lean_unsigned_to_nat(1u);
v___x_323_ = lean_nat_sub(v___x_319_, v___x_322_);
v___x_324_ = lean_nat_dec_le(v___x_320_, v___x_323_);
if (v___x_324_ == 0)
{
lean_inc(v___x_323_);
v___y_312_ = v___x_319_;
v___y_313_ = v___x_323_;
v___y_314_ = v___y_318_;
v___y_315_ = v___x_323_;
goto v___jp_311_;
}
else
{
v___y_312_ = v___x_319_;
v___y_313_ = v___x_323_;
v___y_314_ = v___y_318_;
v___y_315_ = v___x_320_;
goto v___jp_311_;
}
}
else
{
v___y_300_ = v___y_318_;
goto v___jp_299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___redArg___boxed(lean_object* v_a_332_, lean_object* v_a_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Lean_Elab_Tactic_Omega_atoms___redArg(v_a_332_);
lean_dec(v_a_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms(lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, uint8_t v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = l_Lean_Elab_Tactic_Omega_atoms___redArg(v_a_336_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atoms___boxed(lean_object* v_a_346_, lean_object* v_a_347_, lean_object* v_a_348_, lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_){
_start:
{
uint8_t v_a_boxed_356_; lean_object* v_res_357_; 
v_a_boxed_356_ = lean_unbox(v_a_349_);
v_res_357_ = l_Lean_Elab_Tactic_Omega_atoms(v_a_346_, v_a_347_, v_a_348_, v_a_boxed_356_, v_a_350_, v_a_351_, v_a_352_, v_a_353_, v_a_354_);
lean_dec(v_a_354_);
lean_dec_ref(v_a_353_);
lean_dec(v_a_352_);
lean_dec_ref(v_a_351_);
lean_dec(v_a_350_);
lean_dec_ref(v_a_348_);
lean_dec(v_a_347_);
lean_dec(v_a_346_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1(lean_object* v_n_358_, lean_object* v_as_359_, lean_object* v_lo_360_, lean_object* v_hi_361_, lean_object* v_w_362_, lean_object* v_hlo_363_, lean_object* v_hhi_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___redArg(v_n_358_, v_as_359_, v_lo_360_, v_hi_361_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1___boxed(lean_object* v_n_366_, lean_object* v_as_367_, lean_object* v_lo_368_, lean_object* v_hi_369_, lean_object* v_w_370_, lean_object* v_hlo_371_, lean_object* v_hhi_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1(v_n_366_, v_as_367_, v_lo_368_, v_hi_369_, v_w_370_, v_hlo_371_, v_hhi_372_);
lean_dec(v_hi_369_);
lean_dec(v_n_366_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat(lean_object* v_n_374_, lean_object* v_lo_375_, lean_object* v_hi_376_, lean_object* v_hhi_377_, lean_object* v_fst_378_, lean_object* v_snd_379_, lean_object* v_as_380_, lean_object* v_i_381_, lean_object* v_k_382_, lean_object* v_ilo_383_, lean_object* v_ik_384_, lean_object* v_w_385_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(v_n_374_, v_lo_375_, v_hi_376_, v_fst_378_, v_snd_379_, v_as_380_, v_i_381_, v_k_382_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___boxed(lean_object* v_n_387_, lean_object* v_lo_388_, lean_object* v_hi_389_, lean_object* v_hhi_390_, lean_object* v_fst_391_, lean_object* v_snd_392_, lean_object* v_as_393_, lean_object* v_i_394_, lean_object* v_k_395_, lean_object* v_ilo_396_, lean_object* v_ik_397_, lean_object* v_w_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat(v_n_387_, v_lo_388_, v_hi_389_, v_hhi_390_, v_fst_391_, v_snd_392_, v_as_393_, v_i_394_, v_k_395_, v_ilo_396_, v_ik_397_, v_w_398_);
lean_dec(v_snd_392_);
lean_dec_ref(v_fst_391_);
lean_dec(v_hi_389_);
lean_dec(v_lo_388_);
lean_dec(v_n_387_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1(lean_object* v_n_400_, lean_object* v_lo_401_, lean_object* v_hi_402_, lean_object* v_hhi_403_, lean_object* v_pivot_404_, lean_object* v_as_405_, lean_object* v_i_406_, lean_object* v_k_407_, lean_object* v_ilo_408_, lean_object* v_ik_409_, lean_object* v_w_410_){
_start:
{
lean_object* v___f_411_; lean_object* v___f_412_; lean_object* v___x_413_; 
v___f_411_ = lean_ctor_get(v_pivot_404_, 0);
v___f_412_ = lean_ctor_get(v_pivot_404_, 1);
v___x_413_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___flat___redArg(v_n_400_, v_lo_401_, v_hi_402_, v___f_411_, v___f_412_, v_as_405_, v_i_406_, v_k_407_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1___boxed(lean_object* v_n_414_, lean_object* v_lo_415_, lean_object* v_hi_416_, lean_object* v_hhi_417_, lean_object* v_pivot_418_, lean_object* v_as_419_, lean_object* v_i_420_, lean_object* v_k_421_, lean_object* v_ilo_422_, lean_object* v_ik_423_, lean_object* v_w_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_Omega_atoms_spec__1_spec__1(v_n_414_, v_lo_415_, v_hi_416_, v_hhi_417_, v_pivot_418_, v_as_419_, v_i_420_, v_k_421_, v_ilo_422_, v_ik_423_, v_w_424_);
lean_dec_ref(v_pivot_418_);
lean_dec(v_hi_416_);
lean_dec(v_lo_415_);
lean_dec(v_n_414_);
return v_res_425_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_429_ = lean_box(0);
v___x_430_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__1));
v___x_431_ = l_Lean_Expr_const___override(v___x_430_, v___x_429_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg(lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_){
_start:
{
lean_object* v___x_438_; lean_object* v_a_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_438_ = l_Lean_Elab_Tactic_Omega_atoms___redArg(v_a_432_);
v_a_439_ = lean_ctor_get(v___x_438_, 0);
lean_inc(v_a_439_);
lean_dec_ref(v___x_438_);
v___x_440_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2);
v___x_441_ = lean_array_to_list(v_a_439_);
v___x_442_ = l_Lean_Meta_mkListLit(v___x_440_, v___x_441_, v_a_433_, v_a_434_, v_a_435_, v_a_436_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___redArg___boxed(lean_object* v_a_443_, lean_object* v_a_444_, lean_object* v_a_445_, lean_object* v_a_446_, lean_object* v_a_447_, lean_object* v_a_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Lean_Elab_Tactic_Omega_atomsList___redArg(v_a_443_, v_a_444_, v_a_445_, v_a_446_, v_a_447_);
lean_dec(v_a_447_);
lean_dec_ref(v_a_446_);
lean_dec(v_a_445_);
lean_dec_ref(v_a_444_);
lean_dec(v_a_443_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList(lean_object* v_a_450_, lean_object* v_a_451_, lean_object* v_a_452_, uint8_t v_a_453_, lean_object* v_a_454_, lean_object* v_a_455_, lean_object* v_a_456_, lean_object* v_a_457_, lean_object* v_a_458_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Lean_Elab_Tactic_Omega_atomsList___redArg(v_a_451_, v_a_455_, v_a_456_, v_a_457_, v_a_458_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsList___boxed(lean_object* v_a_461_, lean_object* v_a_462_, lean_object* v_a_463_, lean_object* v_a_464_, lean_object* v_a_465_, lean_object* v_a_466_, lean_object* v_a_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_){
_start:
{
uint8_t v_a_boxed_471_; lean_object* v_res_472_; 
v_a_boxed_471_ = lean_unbox(v_a_464_);
v_res_472_ = l_Lean_Elab_Tactic_Omega_atomsList(v_a_461_, v_a_462_, v_a_463_, v_a_boxed_471_, v_a_465_, v_a_466_, v_a_467_, v_a_468_, v_a_469_);
lean_dec(v_a_469_);
lean_dec_ref(v_a_468_);
lean_dec(v_a_467_);
lean_dec_ref(v_a_466_);
lean_dec(v_a_465_);
lean_dec_ref(v_a_463_);
lean_dec(v_a_462_);
lean_dec(v_a_461_);
return v_res_472_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_482_ = lean_box(0);
v___x_483_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__4));
v___x_484_ = l_Lean_Expr_const___override(v___x_483_, v___x_482_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_, lean_object* v_a_488_, lean_object* v_a_489_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Lean_Elab_Tactic_Omega_atomsList___redArg(v_a_485_, v_a_486_, v_a_487_, v_a_488_, v_a_489_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v_a_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_501_; 
v_a_492_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_501_ == 0)
{
v___x_494_ = v___x_491_;
v_isShared_495_ = v_isSharedCheck_501_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_a_492_);
lean_dec(v___x_491_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_501_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_496_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5, &l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5_once, _init_l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___closed__5);
v___x_497_ = l_Lean_Expr_app___override(v___x_496_, v_a_492_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 0, v___x_497_);
v___x_499_ = v___x_494_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_497_);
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
return v___x_491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg___boxed(lean_object* v_a_502_, lean_object* v_a_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_502_, v_a_503_, v_a_504_, v_a_505_, v_a_506_);
lean_dec(v_a_506_);
lean_dec_ref(v_a_505_);
lean_dec(v_a_504_);
lean_dec_ref(v_a_503_);
lean_dec(v_a_502_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs(lean_object* v_a_509_, lean_object* v_a_510_, lean_object* v_a_511_, uint8_t v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_510_, v_a_514_, v_a_515_, v_a_516_, v_a_517_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___boxed(lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_, lean_object* v_a_526_, lean_object* v_a_527_, lean_object* v_a_528_, lean_object* v_a_529_){
_start:
{
uint8_t v_a_boxed_530_; lean_object* v_res_531_; 
v_a_boxed_530_ = lean_unbox(v_a_523_);
v_res_531_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs(v_a_520_, v_a_521_, v_a_522_, v_a_boxed_530_, v_a_524_, v_a_525_, v_a_526_, v_a_527_, v_a_528_);
lean_dec(v_a_528_);
lean_dec_ref(v_a_527_);
lean_dec(v_a_526_);
lean_dec_ref(v_a_525_);
lean_dec(v_a_524_);
lean_dec_ref(v_a_522_);
lean_dec(v_a_521_);
lean_dec(v_a_520_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___redArg(lean_object* v_t_532_, lean_object* v_a_533_, lean_object* v_a_534_, lean_object* v_a_535_, uint8_t v_a_536_, lean_object* v_a_537_, lean_object* v_a_538_, lean_object* v_a_539_, lean_object* v_a_540_, lean_object* v_a_541_){
_start:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_543_ = lean_st_ref_get(v_a_534_);
v___x_544_ = lean_st_ref_get(v_a_533_);
v___x_545_ = lean_box(v_a_536_);
lean_inc(v_a_541_);
lean_inc_ref(v_a_540_);
lean_inc(v_a_539_);
lean_inc_ref(v_a_538_);
lean_inc(v_a_537_);
lean_inc_ref(v_a_535_);
lean_inc(v_a_534_);
lean_inc(v_a_533_);
v___x_546_ = lean_apply_10(v_t_532_, v_a_533_, v_a_534_, v_a_535_, v___x_545_, v_a_537_, v_a_538_, v_a_539_, v_a_540_, v_a_541_, lean_box(0));
if (lean_obj_tag(v___x_546_) == 0)
{
lean_object* v_a_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_565_; 
v_a_547_ = lean_ctor_get(v___x_546_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v___x_546_);
if (v_isSharedCheck_565_ == 0)
{
v___x_549_ = v___x_546_;
v_isShared_550_ = v_isSharedCheck_565_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_a_547_);
lean_dec(v___x_546_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_565_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v_snd_551_; uint8_t v___x_552_; 
v_snd_551_ = lean_ctor_get(v_a_547_, 1);
v___x_552_ = lean_unbox(v_snd_551_);
if (v___x_552_ == 0)
{
lean_object* v_fst_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_559_; 
v_fst_553_ = lean_ctor_get(v_a_547_, 0);
lean_inc(v_fst_553_);
lean_dec(v_a_547_);
v___x_554_ = lean_st_ref_take(v_a_534_);
lean_dec(v___x_554_);
v___x_555_ = lean_st_ref_put(v_a_534_, v___x_543_);
v___x_556_ = lean_st_ref_take(v_a_533_);
lean_dec(v___x_556_);
v___x_557_ = lean_st_ref_put(v_a_533_, v___x_544_);
if (v_isShared_550_ == 0)
{
lean_ctor_set(v___x_549_, 0, v_fst_553_);
v___x_559_ = v___x_549_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_fst_553_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
else
{
lean_object* v_fst_561_; lean_object* v___x_563_; 
lean_dec(v___x_544_);
lean_dec(v___x_543_);
v_fst_561_ = lean_ctor_get(v_a_547_, 0);
lean_inc(v_fst_561_);
lean_dec(v_a_547_);
if (v_isShared_550_ == 0)
{
lean_ctor_set(v___x_549_, 0, v_fst_561_);
v___x_563_ = v___x_549_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v_fst_561_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
return v___x_563_;
}
}
}
}
else
{
lean_object* v_a_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_573_; 
lean_dec(v___x_544_);
lean_dec(v___x_543_);
v_a_566_ = lean_ctor_get(v___x_546_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v___x_546_);
if (v_isSharedCheck_573_ == 0)
{
v___x_568_ = v___x_546_;
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_a_566_);
lean_dec(v___x_546_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_571_; 
if (v_isShared_569_ == 0)
{
v___x_571_ = v___x_568_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_a_566_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___redArg___boxed(lean_object* v_t_574_, lean_object* v_a_575_, lean_object* v_a_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_, lean_object* v_a_580_, lean_object* v_a_581_, lean_object* v_a_582_, lean_object* v_a_583_, lean_object* v_a_584_){
_start:
{
uint8_t v_a_boxed_585_; lean_object* v_res_586_; 
v_a_boxed_585_ = lean_unbox(v_a_578_);
v_res_586_ = l_Lean_Elab_Tactic_Omega_commitWhen___redArg(v_t_574_, v_a_575_, v_a_576_, v_a_577_, v_a_boxed_585_, v_a_579_, v_a_580_, v_a_581_, v_a_582_, v_a_583_);
lean_dec(v_a_583_);
lean_dec_ref(v_a_582_);
lean_dec(v_a_581_);
lean_dec_ref(v_a_580_);
lean_dec(v_a_579_);
lean_dec_ref(v_a_577_);
lean_dec(v_a_576_);
lean_dec(v_a_575_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen(lean_object* v_00_u03b1_587_, lean_object* v_t_588_, lean_object* v_a_589_, lean_object* v_a_590_, lean_object* v_a_591_, uint8_t v_a_592_, lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_a_596_, lean_object* v_a_597_){
_start:
{
lean_object* v___x_599_; 
v___x_599_ = l_Lean_Elab_Tactic_Omega_commitWhen___redArg(v_t_588_, v_a_589_, v_a_590_, v_a_591_, v_a_592_, v_a_593_, v_a_594_, v_a_595_, v_a_596_, v_a_597_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_commitWhen___boxed(lean_object* v_00_u03b1_600_, lean_object* v_t_601_, lean_object* v_a_602_, lean_object* v_a_603_, lean_object* v_a_604_, lean_object* v_a_605_, lean_object* v_a_606_, lean_object* v_a_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_, lean_object* v_a_611_){
_start:
{
uint8_t v_a_boxed_612_; lean_object* v_res_613_; 
v_a_boxed_612_ = lean_unbox(v_a_605_);
v_res_613_ = l_Lean_Elab_Tactic_Omega_commitWhen(v_00_u03b1_600_, v_t_601_, v_a_602_, v_a_603_, v_a_604_, v_a_boxed_612_, v_a_606_, v_a_607_, v_a_608_, v_a_609_, v_a_610_);
lean_dec(v_a_610_);
lean_dec_ref(v_a_609_);
lean_dec(v_a_608_);
lean_dec_ref(v_a_607_);
lean_dec(v_a_606_);
lean_dec_ref(v_a_604_);
lean_dec(v_a_603_);
lean_dec(v_a_602_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0(lean_object* v_t_614_, lean_object* v___y_615_, lean_object* v___y_616_, lean_object* v___y_617_, uint8_t v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_box(v___y_618_);
lean_inc(v___y_623_);
lean_inc_ref(v___y_622_);
lean_inc(v___y_621_);
lean_inc_ref(v___y_620_);
lean_inc(v___y_619_);
lean_inc_ref(v___y_617_);
lean_inc(v___y_616_);
lean_inc(v___y_615_);
v___x_626_ = lean_apply_10(v_t_614_, v___y_615_, v___y_616_, v___y_617_, v___x_625_, v___y_619_, v___y_620_, v___y_621_, v___y_622_, v___y_623_, lean_box(0));
if (lean_obj_tag(v___x_626_) == 0)
{
lean_object* v_a_627_; lean_object* v___x_629_; uint8_t v_isShared_630_; uint8_t v_isSharedCheck_637_; 
v_a_627_ = lean_ctor_get(v___x_626_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_637_ == 0)
{
v___x_629_ = v___x_626_;
v_isShared_630_ = v_isSharedCheck_637_;
goto v_resetjp_628_;
}
else
{
lean_inc(v_a_627_);
lean_dec(v___x_626_);
v___x_629_ = lean_box(0);
v_isShared_630_ = v_isSharedCheck_637_;
goto v_resetjp_628_;
}
v_resetjp_628_:
{
uint8_t v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_635_; 
v___x_631_ = 0;
v___x_632_ = lean_box(v___x_631_);
v___x_633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_633_, 0, v_a_627_);
lean_ctor_set(v___x_633_, 1, v___x_632_);
if (v_isShared_630_ == 0)
{
lean_ctor_set(v___x_629_, 0, v___x_633_);
v___x_635_ = v___x_629_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v___x_633_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
else
{
lean_object* v_a_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_645_; 
v_a_638_ = lean_ctor_get(v___x_626_, 0);
v_isSharedCheck_645_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_645_ == 0)
{
v___x_640_ = v___x_626_;
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_a_638_);
lean_dec(v___x_626_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_643_; 
if (v_isShared_641_ == 0)
{
v___x_643_ = v___x_640_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_a_638_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0___boxed(lean_object* v_t_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v___y_652_, lean_object* v___y_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_){
_start:
{
uint8_t v___y_673__boxed_657_; lean_object* v_res_658_; 
v___y_673__boxed_657_ = lean_unbox(v___y_650_);
v_res_658_ = l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0(v_t_646_, v___y_647_, v___y_648_, v___y_649_, v___y_673__boxed_657_, v___y_651_, v___y_652_, v___y_653_, v___y_654_, v___y_655_);
lean_dec(v___y_655_);
lean_dec_ref(v___y_654_);
lean_dec(v___y_653_);
lean_dec_ref(v___y_652_);
lean_dec(v___y_651_);
lean_dec_ref(v___y_649_);
lean_dec(v___y_648_);
lean_dec(v___y_647_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg(lean_object* v_t_659_, lean_object* v_a_660_, lean_object* v_a_661_, lean_object* v_a_662_, uint8_t v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_){
_start:
{
lean_object* v___f_670_; lean_object* v___x_671_; 
v___f_670_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___lam__0___boxed), 11, 1);
lean_closure_set(v___f_670_, 0, v_t_659_);
v___x_671_ = l_Lean_Elab_Tactic_Omega_commitWhen___redArg(v___f_670_, v_a_660_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_, v_a_666_, v_a_667_, v_a_668_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg___boxed(lean_object* v_t_672_, lean_object* v_a_673_, lean_object* v_a_674_, lean_object* v_a_675_, lean_object* v_a_676_, lean_object* v_a_677_, lean_object* v_a_678_, lean_object* v_a_679_, lean_object* v_a_680_, lean_object* v_a_681_, lean_object* v_a_682_){
_start:
{
uint8_t v_a_boxed_683_; lean_object* v_res_684_; 
v_a_boxed_683_ = lean_unbox(v_a_676_);
v_res_684_ = l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg(v_t_672_, v_a_673_, v_a_674_, v_a_675_, v_a_boxed_683_, v_a_677_, v_a_678_, v_a_679_, v_a_680_, v_a_681_);
lean_dec(v_a_681_);
lean_dec_ref(v_a_680_);
lean_dec(v_a_679_);
lean_dec_ref(v_a_678_);
lean_dec(v_a_677_);
lean_dec_ref(v_a_675_);
lean_dec(v_a_674_);
lean_dec(v_a_673_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState(lean_object* v_00_u03b1_685_, lean_object* v_t_686_, lean_object* v_a_687_, lean_object* v_a_688_, lean_object* v_a_689_, uint8_t v_a_690_, lean_object* v_a_691_, lean_object* v_a_692_, lean_object* v_a_693_, lean_object* v_a_694_, lean_object* v_a_695_){
_start:
{
lean_object* v___x_697_; 
v___x_697_ = l_Lean_Elab_Tactic_Omega_withoutModifyingState___redArg(v_t_686_, v_a_687_, v_a_688_, v_a_689_, v_a_690_, v_a_691_, v_a_692_, v_a_693_, v_a_694_, v_a_695_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_withoutModifyingState___boxed(lean_object* v_00_u03b1_698_, lean_object* v_t_699_, lean_object* v_a_700_, lean_object* v_a_701_, lean_object* v_a_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_, lean_object* v_a_708_, lean_object* v_a_709_){
_start:
{
uint8_t v_a_boxed_710_; lean_object* v_res_711_; 
v_a_boxed_710_ = lean_unbox(v_a_703_);
v_res_711_ = l_Lean_Elab_Tactic_Omega_withoutModifyingState(v_00_u03b1_698_, v_t_699_, v_a_700_, v_a_701_, v_a_702_, v_a_boxed_710_, v_a_704_, v_a_705_, v_a_706_, v_a_707_, v_a_708_);
lean_dec(v_a_708_);
lean_dec_ref(v_a_707_);
lean_dec(v_a_706_);
lean_dec_ref(v_a_705_);
lean_dec(v_a_704_);
lean_dec_ref(v_a_702_);
lean_dec(v_a_701_);
lean_dec(v_a_700_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_natCast_x3f(lean_object* v_n_714_){
_start:
{
lean_object* v___x_715_; lean_object* v_fst_716_; 
lean_inc_ref(v_n_714_);
v___x_715_ = l_Lean_Expr_getAppFnArgs(v_n_714_);
v_fst_716_ = lean_ctor_get(v___x_715_, 0);
lean_inc(v_fst_716_);
if (lean_obj_tag(v_fst_716_) == 1)
{
lean_object* v_pre_717_; 
v_pre_717_ = lean_ctor_get(v_fst_716_, 0);
lean_inc(v_pre_717_);
if (lean_obj_tag(v_pre_717_) == 1)
{
lean_object* v_pre_718_; 
v_pre_718_ = lean_ctor_get(v_pre_717_, 0);
if (lean_obj_tag(v_pre_718_) == 0)
{
lean_object* v_snd_719_; lean_object* v_str_720_; lean_object* v_str_721_; lean_object* v___x_722_; uint8_t v___x_723_; 
v_snd_719_ = lean_ctor_get(v___x_715_, 1);
lean_inc(v_snd_719_);
lean_dec_ref(v___x_715_);
v_str_720_ = lean_ctor_get(v_fst_716_, 1);
lean_inc_ref(v_str_720_);
lean_dec_ref_known(v_fst_716_, 2);
v_str_721_ = lean_ctor_get(v_pre_717_, 1);
lean_inc_ref(v_str_721_);
lean_dec_ref_known(v_pre_717_, 2);
v___x_722_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0));
v___x_723_ = lean_string_dec_eq(v_str_721_, v___x_722_);
lean_dec_ref(v_str_721_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; 
lean_dec_ref(v_str_720_);
lean_dec(v_snd_719_);
v___x_724_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_724_;
}
else
{
lean_object* v___x_725_; uint8_t v___x_726_; 
v___x_725_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_726_ = lean_string_dec_eq(v_str_720_, v___x_725_);
lean_dec_ref(v_str_720_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; 
lean_dec(v_snd_719_);
v___x_727_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_727_;
}
else
{
lean_object* v___x_728_; lean_object* v___x_729_; uint8_t v___x_730_; 
v___x_728_ = lean_array_get_size(v_snd_719_);
v___x_729_ = lean_unsigned_to_nat(3u);
v___x_730_ = lean_nat_dec_eq(v___x_728_, v___x_729_);
if (v___x_730_ == 0)
{
lean_object* v___x_731_; 
lean_dec(v_snd_719_);
v___x_731_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_731_;
}
else
{
lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
lean_dec_ref(v_n_714_);
v___x_732_ = lean_unsigned_to_nat(2u);
v___x_733_ = lean_array_fget(v_snd_719_, v___x_732_);
lean_dec(v_snd_719_);
v___x_734_ = l_Lean_Expr_nat_x3f(v___x_733_);
lean_dec(v___x_733_);
return v___x_734_;
}
}
}
}
else
{
lean_object* v___x_735_; 
lean_dec_ref_known(v_pre_717_, 2);
lean_dec_ref_known(v_fst_716_, 2);
lean_dec_ref(v___x_715_);
v___x_735_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_735_;
}
}
else
{
lean_object* v___x_736_; 
lean_dec_ref_known(v_fst_716_, 2);
lean_dec(v_pre_717_);
lean_dec_ref(v___x_715_);
v___x_736_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_736_;
}
}
else
{
lean_object* v___x_737_; 
lean_dec(v_fst_716_);
lean_dec_ref(v___x_715_);
v___x_737_ = l_Lean_Expr_nat_x3f(v_n_714_);
lean_dec_ref(v_n_714_);
return v___x_737_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Elab_Tactic_Omega_intCast_x3f_spec__0(lean_object* v_a_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = lean_nat_to_int(v_a_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_intCast_x3f(lean_object* v_n_740_){
_start:
{
lean_object* v___x_741_; lean_object* v_fst_742_; 
lean_inc_ref(v_n_740_);
v___x_741_ = l_Lean_Expr_getAppFnArgs(v_n_740_);
v_fst_742_ = lean_ctor_get(v___x_741_, 0);
lean_inc(v_fst_742_);
if (lean_obj_tag(v_fst_742_) == 1)
{
lean_object* v_pre_743_; 
v_pre_743_ = lean_ctor_get(v_fst_742_, 0);
lean_inc(v_pre_743_);
if (lean_obj_tag(v_pre_743_) == 1)
{
lean_object* v_pre_744_; 
v_pre_744_ = lean_ctor_get(v_pre_743_, 0);
if (lean_obj_tag(v_pre_744_) == 0)
{
lean_object* v_snd_745_; lean_object* v_str_746_; lean_object* v_str_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v_snd_745_ = lean_ctor_get(v___x_741_, 1);
lean_inc(v_snd_745_);
lean_dec_ref(v___x_741_);
v_str_746_ = lean_ctor_get(v_fst_742_, 1);
lean_inc_ref(v_str_746_);
lean_dec_ref_known(v_fst_742_, 2);
v_str_747_ = lean_ctor_get(v_pre_743_, 1);
lean_inc_ref(v_str_747_);
lean_dec_ref_known(v_pre_743_, 2);
v___x_748_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0));
v___x_749_ = lean_string_dec_eq(v_str_747_, v___x_748_);
lean_dec_ref(v_str_747_);
if (v___x_749_ == 0)
{
lean_object* v___x_750_; 
lean_dec_ref(v_str_746_);
lean_dec(v_snd_745_);
v___x_750_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_750_;
}
else
{
lean_object* v___x_751_; uint8_t v___x_752_; 
v___x_751_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_752_ = lean_string_dec_eq(v_str_746_, v___x_751_);
lean_dec_ref(v_str_746_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; 
lean_dec(v_snd_745_);
v___x_753_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_753_;
}
else
{
lean_object* v___x_754_; lean_object* v___x_755_; uint8_t v___x_756_; 
v___x_754_ = lean_array_get_size(v_snd_745_);
v___x_755_ = lean_unsigned_to_nat(3u);
v___x_756_ = lean_nat_dec_eq(v___x_754_, v___x_755_);
if (v___x_756_ == 0)
{
lean_object* v___x_757_; 
lean_dec(v_snd_745_);
v___x_757_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_757_;
}
else
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
lean_dec_ref(v_n_740_);
v___x_758_ = lean_unsigned_to_nat(2u);
v___x_759_ = lean_array_fget(v_snd_745_, v___x_758_);
lean_dec(v_snd_745_);
v___x_760_ = l_Lean_Expr_nat_x3f(v___x_759_);
lean_dec(v___x_759_);
if (lean_obj_tag(v___x_760_) == 0)
{
lean_object* v___x_761_; 
v___x_761_ = lean_box(0);
return v___x_761_;
}
else
{
lean_object* v_val_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_770_; 
v_val_762_ = lean_ctor_get(v___x_760_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_760_);
if (v_isSharedCheck_770_ == 0)
{
v___x_764_ = v___x_760_;
v_isShared_765_ = v_isSharedCheck_770_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_val_762_);
lean_dec(v___x_760_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_770_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v___x_766_; lean_object* v___x_768_; 
v___x_766_ = lean_nat_to_int(v_val_762_);
if (v_isShared_765_ == 0)
{
lean_ctor_set(v___x_764_, 0, v___x_766_);
v___x_768_ = v___x_764_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_766_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_771_; 
lean_dec_ref_known(v_pre_743_, 2);
lean_dec_ref_known(v_fst_742_, 2);
lean_dec_ref(v___x_741_);
v___x_771_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_771_;
}
}
else
{
lean_object* v___x_772_; 
lean_dec_ref_known(v_fst_742_, 2);
lean_dec(v_pre_743_);
lean_dec_ref(v___x_741_);
v___x_772_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_772_;
}
}
else
{
lean_object* v___x_773_; 
lean_dec(v_fst_742_);
lean_dec_ref(v___x_741_);
v___x_773_ = l_Lean_Expr_int_x3f(v_n_740_);
lean_dec_ref(v_n_740_);
return v___x_773_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_groundNat_x3f(lean_object* v_e_789_){
_start:
{
lean_object* v___x_790_; lean_object* v_fst_791_; 
lean_inc_ref(v_e_789_);
v___x_790_ = l_Lean_Expr_getAppFnArgs(v_e_789_);
v_fst_791_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_fst_791_);
if (lean_obj_tag(v_fst_791_) == 1)
{
lean_object* v_pre_792_; 
v_pre_792_ = lean_ctor_get(v_fst_791_, 0);
lean_inc(v_pre_792_);
if (lean_obj_tag(v_pre_792_) == 1)
{
lean_object* v_pre_793_; 
v_pre_793_ = lean_ctor_get(v_pre_792_, 0);
if (lean_obj_tag(v_pre_793_) == 0)
{
lean_object* v_snd_794_; lean_object* v_str_795_; lean_object* v_str_796_; lean_object* v___x_797_; uint8_t v___x_798_; 
v_snd_794_ = lean_ctor_get(v___x_790_, 1);
lean_inc(v_snd_794_);
lean_dec_ref(v___x_790_);
v_str_795_ = lean_ctor_get(v_fst_791_, 1);
lean_inc_ref(v_str_795_);
lean_dec_ref_known(v_fst_791_, 2);
v_str_796_ = lean_ctor_get(v_pre_792_, 1);
lean_inc_ref(v_str_796_);
lean_dec_ref_known(v_pre_792_, 2);
v___x_797_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0));
v___x_798_ = lean_string_dec_eq(v_str_796_, v___x_797_);
if (v___x_798_ == 0)
{
lean_object* v___x_799_; uint8_t v___x_800_; 
v___x_799_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__0));
v___x_800_ = lean_string_dec_eq(v_str_796_, v___x_799_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; uint8_t v___x_802_; 
v___x_801_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__1));
v___x_802_ = lean_string_dec_eq(v_str_796_, v___x_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; uint8_t v___x_804_; 
v___x_803_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2));
v___x_804_ = lean_string_dec_eq(v_str_796_, v___x_803_);
if (v___x_804_ == 0)
{
lean_object* v___x_805_; uint8_t v___x_806_; 
v___x_805_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3));
v___x_806_ = lean_string_dec_eq(v_str_796_, v___x_805_);
if (v___x_806_ == 0)
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4));
v___x_808_ = lean_string_dec_eq(v_str_796_, v___x_807_);
lean_dec_ref(v_str_796_);
if (v___x_808_ == 0)
{
lean_object* v___x_809_; 
lean_dec_ref(v_str_795_);
lean_dec(v_snd_794_);
v___x_809_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_809_;
}
else
{
lean_object* v___x_810_; uint8_t v___x_811_; 
v___x_810_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5));
v___x_811_ = lean_string_dec_eq(v_str_795_, v___x_810_);
lean_dec_ref(v_str_795_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; 
lean_dec(v_snd_794_);
v___x_812_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_812_;
}
else
{
lean_object* v___x_813_; lean_object* v___x_814_; uint8_t v___x_815_; 
v___x_813_ = lean_array_get_size(v_snd_794_);
v___x_814_ = lean_unsigned_to_nat(6u);
v___x_815_ = lean_nat_dec_eq(v___x_813_, v___x_814_);
if (v___x_815_ == 0)
{
lean_object* v___x_816_; 
lean_dec(v_snd_794_);
v___x_816_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_816_;
}
else
{
lean_object* v___f_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
lean_dec_ref(v_e_789_);
v___f_817_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__6));
v___x_818_ = lean_unsigned_to_nat(4u);
v___x_819_ = lean_array_fget(v_snd_794_, v___x_818_);
v___x_820_ = lean_unsigned_to_nat(5u);
v___x_821_ = lean_array_fget(v_snd_794_, v___x_820_);
lean_dec(v_snd_794_);
v___x_822_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(v___f_817_, v___x_819_, v___x_821_);
return v___x_822_;
}
}
}
}
else
{
lean_object* v___x_823_; uint8_t v___x_824_; 
lean_dec_ref(v_str_796_);
v___x_823_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7));
v___x_824_ = lean_string_dec_eq(v_str_795_, v___x_823_);
lean_dec_ref(v_str_795_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; 
lean_dec(v_snd_794_);
v___x_825_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_825_;
}
else
{
lean_object* v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_826_ = lean_array_get_size(v_snd_794_);
v___x_827_ = lean_unsigned_to_nat(6u);
v___x_828_ = lean_nat_dec_eq(v___x_826_, v___x_827_);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; 
lean_dec(v_snd_794_);
v___x_829_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_829_;
}
else
{
lean_object* v___f_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
lean_dec_ref(v_e_789_);
v___f_830_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__8));
v___x_831_ = lean_unsigned_to_nat(4u);
v___x_832_ = lean_array_fget(v_snd_794_, v___x_831_);
v___x_833_ = lean_unsigned_to_nat(5u);
v___x_834_ = lean_array_fget(v_snd_794_, v___x_833_);
lean_dec(v_snd_794_);
v___x_835_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(v___f_830_, v___x_832_, v___x_834_);
return v___x_835_;
}
}
}
}
else
{
lean_object* v___x_836_; uint8_t v___x_837_; 
lean_dec_ref(v_str_796_);
v___x_836_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9));
v___x_837_ = lean_string_dec_eq(v_str_795_, v___x_836_);
lean_dec_ref(v_str_795_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; 
lean_dec(v_snd_794_);
v___x_838_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_838_;
}
else
{
lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v___x_839_ = lean_array_get_size(v_snd_794_);
v___x_840_ = lean_unsigned_to_nat(6u);
v___x_841_ = lean_nat_dec_eq(v___x_839_, v___x_840_);
if (v___x_841_ == 0)
{
lean_object* v___x_842_; 
lean_dec(v_snd_794_);
v___x_842_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_842_;
}
else
{
lean_object* v___f_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
lean_dec_ref(v_e_789_);
v___f_843_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__10));
v___x_844_ = lean_unsigned_to_nat(4u);
v___x_845_ = lean_array_fget(v_snd_794_, v___x_844_);
v___x_846_ = lean_unsigned_to_nat(5u);
v___x_847_ = lean_array_fget(v_snd_794_, v___x_846_);
lean_dec(v_snd_794_);
v___x_848_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(v___f_843_, v___x_845_, v___x_847_);
return v___x_848_;
}
}
}
}
else
{
lean_object* v___x_849_; uint8_t v___x_850_; 
lean_dec_ref(v_str_796_);
v___x_849_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__11));
v___x_850_ = lean_string_dec_eq(v_str_795_, v___x_849_);
lean_dec_ref(v_str_795_);
if (v___x_850_ == 0)
{
lean_object* v___x_851_; 
lean_dec(v_snd_794_);
v___x_851_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_851_;
}
else
{
lean_object* v___x_852_; lean_object* v___x_853_; uint8_t v___x_854_; 
v___x_852_ = lean_array_get_size(v_snd_794_);
v___x_853_ = lean_unsigned_to_nat(6u);
v___x_854_ = lean_nat_dec_eq(v___x_852_, v___x_853_);
if (v___x_854_ == 0)
{
lean_object* v___x_855_; 
lean_dec(v_snd_794_);
v___x_855_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_855_;
}
else
{
lean_object* v___f_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
lean_dec_ref(v_e_789_);
v___f_856_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__12));
v___x_857_ = lean_unsigned_to_nat(4u);
v___x_858_ = lean_array_fget(v_snd_794_, v___x_857_);
v___x_859_ = lean_unsigned_to_nat(5u);
v___x_860_ = lean_array_fget(v_snd_794_, v___x_859_);
lean_dec(v_snd_794_);
v___x_861_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(v___f_856_, v___x_858_, v___x_860_);
return v___x_861_;
}
}
}
}
else
{
lean_object* v___x_862_; uint8_t v___x_863_; 
lean_dec_ref(v_str_796_);
v___x_862_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__13));
v___x_863_ = lean_string_dec_eq(v_str_795_, v___x_862_);
lean_dec_ref(v_str_795_);
if (v___x_863_ == 0)
{
lean_object* v___x_864_; 
lean_dec(v_snd_794_);
v___x_864_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_864_;
}
else
{
lean_object* v___x_865_; lean_object* v___x_866_; uint8_t v___x_867_; 
v___x_865_ = lean_array_get_size(v_snd_794_);
v___x_866_ = lean_unsigned_to_nat(6u);
v___x_867_ = lean_nat_dec_eq(v___x_865_, v___x_866_);
if (v___x_867_ == 0)
{
lean_object* v___x_868_; 
lean_dec(v_snd_794_);
v___x_868_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_868_;
}
else
{
lean_object* v___f_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
lean_dec_ref(v_e_789_);
v___f_869_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__14));
v___x_870_ = lean_unsigned_to_nat(4u);
v___x_871_ = lean_array_fget(v_snd_794_, v___x_870_);
v___x_872_ = lean_unsigned_to_nat(5u);
v___x_873_ = lean_array_fget(v_snd_794_, v___x_872_);
lean_dec(v_snd_794_);
v___x_874_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(v___f_869_, v___x_871_, v___x_873_);
return v___x_874_;
}
}
}
}
else
{
lean_object* v___x_875_; uint8_t v___x_876_; 
lean_dec_ref(v_str_796_);
v___x_875_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_876_ = lean_string_dec_eq(v_str_795_, v___x_875_);
lean_dec_ref(v_str_795_);
if (v___x_876_ == 0)
{
lean_object* v___x_877_; 
lean_dec(v_snd_794_);
v___x_877_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_877_;
}
else
{
lean_object* v___x_878_; lean_object* v___x_879_; uint8_t v___x_880_; 
v___x_878_ = lean_array_get_size(v_snd_794_);
v___x_879_ = lean_unsigned_to_nat(3u);
v___x_880_ = lean_nat_dec_eq(v___x_878_, v___x_879_);
if (v___x_880_ == 0)
{
lean_object* v___x_881_; 
lean_dec(v_snd_794_);
v___x_881_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_881_;
}
else
{
lean_object* v___x_882_; lean_object* v___x_883_; 
lean_dec_ref(v_e_789_);
v___x_882_ = lean_unsigned_to_nat(2u);
v___x_883_ = lean_array_fget(v_snd_794_, v___x_882_);
lean_dec(v_snd_794_);
v_e_789_ = v___x_883_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_885_; 
lean_dec_ref_known(v_pre_792_, 2);
lean_dec_ref_known(v_fst_791_, 2);
lean_dec_ref(v___x_790_);
v___x_885_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_885_;
}
}
else
{
lean_object* v___x_886_; 
lean_dec(v_pre_792_);
lean_dec_ref_known(v_fst_791_, 2);
lean_dec_ref(v___x_790_);
v___x_886_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_886_;
}
}
else
{
lean_object* v___x_887_; 
lean_dec(v_fst_791_);
lean_dec_ref(v___x_790_);
v___x_887_ = l_Lean_Expr_nat_x3f(v_e_789_);
lean_dec_ref(v_e_789_);
return v___x_887_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundNat_x3f_op(lean_object* v_f_888_, lean_object* v_x_889_, lean_object* v_y_890_){
_start:
{
lean_object* v___x_891_; 
v___x_891_ = l_Lean_Elab_Tactic_Omega_groundNat_x3f(v_x_889_);
if (lean_obj_tag(v___x_891_) == 1)
{
lean_object* v_val_892_; lean_object* v___x_893_; 
v_val_892_ = lean_ctor_get(v___x_891_, 0);
lean_inc(v_val_892_);
lean_dec_ref_known(v___x_891_, 1);
v___x_893_ = l_Lean_Elab_Tactic_Omega_groundNat_x3f(v_y_890_);
if (lean_obj_tag(v___x_893_) == 1)
{
lean_object* v_val_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_902_; 
v_val_894_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_902_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_902_ == 0)
{
v___x_896_ = v___x_893_;
v_isShared_897_ = v_isSharedCheck_902_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_val_894_);
lean_dec(v___x_893_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_902_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_898_; lean_object* v___x_900_; 
v___x_898_ = lean_apply_2(v_f_888_, v_val_892_, v_val_894_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_898_);
v___x_900_ = v___x_896_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v___x_898_);
v___x_900_ = v_reuseFailAlloc_901_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
return v___x_900_;
}
}
}
else
{
lean_object* v___x_903_; 
lean_dec(v___x_893_);
lean_dec(v_val_892_);
lean_dec_ref(v_f_888_);
v___x_903_ = lean_box(0);
return v___x_903_;
}
}
else
{
lean_object* v___x_904_; 
lean_dec(v___x_891_);
lean_dec_ref(v_y_890_);
lean_dec_ref(v_f_888_);
v___x_904_ = lean_box(0);
return v___x_904_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_groundInt_x3f(lean_object* v_e_909_){
_start:
{
lean_object* v___x_910_; lean_object* v_fst_911_; 
lean_inc_ref(v_e_909_);
v___x_910_ = l_Lean_Expr_getAppFnArgs(v_e_909_);
v_fst_911_ = lean_ctor_get(v___x_910_, 0);
lean_inc(v_fst_911_);
if (lean_obj_tag(v_fst_911_) == 1)
{
lean_object* v_pre_912_; 
v_pre_912_ = lean_ctor_get(v_fst_911_, 0);
lean_inc(v_pre_912_);
if (lean_obj_tag(v_pre_912_) == 1)
{
lean_object* v_pre_913_; 
v_pre_913_ = lean_ctor_get(v_pre_912_, 0);
if (lean_obj_tag(v_pre_913_) == 0)
{
lean_object* v_snd_914_; lean_object* v_str_915_; lean_object* v_str_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v_snd_914_ = lean_ctor_get(v___x_910_, 1);
lean_inc(v_snd_914_);
lean_dec_ref(v___x_910_);
v_str_915_ = lean_ctor_get(v_fst_911_, 1);
lean_inc_ref(v_str_915_);
lean_dec_ref_known(v_fst_911_, 2);
v_str_916_ = lean_ctor_get(v_pre_912_, 1);
lean_inc_ref(v_str_916_);
lean_dec_ref_known(v_pre_912_, 2);
v___x_917_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0));
v___x_918_ = lean_string_dec_eq(v_str_916_, v___x_917_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; uint8_t v___x_920_; 
v___x_919_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__0));
v___x_920_ = lean_string_dec_eq(v_str_916_, v___x_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; uint8_t v___x_922_; 
v___x_921_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__1));
v___x_922_ = lean_string_dec_eq(v_str_916_, v___x_921_);
if (v___x_922_ == 0)
{
lean_object* v___x_923_; uint8_t v___x_924_; 
v___x_923_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2));
v___x_924_ = lean_string_dec_eq(v_str_916_, v___x_923_);
if (v___x_924_ == 0)
{
lean_object* v___x_925_; uint8_t v___x_926_; 
v___x_925_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3));
v___x_926_ = lean_string_dec_eq(v_str_916_, v___x_925_);
if (v___x_926_ == 0)
{
lean_object* v___x_927_; uint8_t v___x_928_; 
v___x_927_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4));
v___x_928_ = lean_string_dec_eq(v_str_916_, v___x_927_);
lean_dec_ref(v_str_916_);
if (v___x_928_ == 0)
{
lean_object* v___x_929_; 
lean_dec_ref(v_str_915_);
lean_dec(v_snd_914_);
v___x_929_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_929_;
}
else
{
lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_930_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5));
v___x_931_ = lean_string_dec_eq(v_str_915_, v___x_930_);
lean_dec_ref(v_str_915_);
if (v___x_931_ == 0)
{
lean_object* v___x_932_; 
lean_dec(v_snd_914_);
v___x_932_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_932_;
}
else
{
lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v___x_933_ = lean_array_get_size(v_snd_914_);
v___x_934_ = lean_unsigned_to_nat(6u);
v___x_935_ = lean_nat_dec_eq(v___x_933_, v___x_934_);
if (v___x_935_ == 0)
{
lean_object* v___x_936_; 
lean_dec(v_snd_914_);
v___x_936_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_936_;
}
else
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
lean_dec_ref(v_e_909_);
v___x_937_ = lean_unsigned_to_nat(4u);
v___x_938_ = lean_array_fget_borrowed(v_snd_914_, v___x_937_);
lean_inc(v___x_938_);
v___x_939_ = l_Lean_Elab_Tactic_Omega_groundInt_x3f(v___x_938_);
if (lean_obj_tag(v___x_939_) == 1)
{
lean_object* v_val_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v_val_940_ = lean_ctor_get(v___x_939_, 0);
lean_inc(v_val_940_);
lean_dec_ref_known(v___x_939_, 1);
v___x_941_ = lean_unsigned_to_nat(5u);
v___x_942_ = lean_array_fget(v_snd_914_, v___x_941_);
lean_dec(v_snd_914_);
v___x_943_ = l_Lean_Elab_Tactic_Omega_groundNat_x3f(v___x_942_);
if (lean_obj_tag(v___x_943_) == 1)
{
lean_object* v_val_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_952_; 
v_val_944_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_952_ == 0)
{
v___x_946_ = v___x_943_;
v_isShared_947_ = v_isSharedCheck_952_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_val_944_);
lean_dec(v___x_943_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_952_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_948_; lean_object* v___x_950_; 
v___x_948_ = l_Int_pow(v_val_940_, v_val_944_);
lean_dec(v_val_944_);
lean_dec(v_val_940_);
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 0, v___x_948_);
v___x_950_ = v___x_946_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
else
{
lean_object* v___x_953_; 
lean_dec(v___x_943_);
lean_dec(v_val_940_);
v___x_953_ = lean_box(0);
return v___x_953_;
}
}
else
{
lean_object* v___x_954_; 
lean_dec(v___x_939_);
lean_dec(v_snd_914_);
v___x_954_ = lean_box(0);
return v___x_954_;
}
}
}
}
}
else
{
lean_object* v___x_955_; uint8_t v___x_956_; 
lean_dec_ref(v_str_916_);
v___x_955_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7));
v___x_956_ = lean_string_dec_eq(v_str_915_, v___x_955_);
lean_dec_ref(v_str_915_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; 
lean_dec(v_snd_914_);
v___x_957_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_957_;
}
else
{
lean_object* v___x_958_; lean_object* v___x_959_; uint8_t v___x_960_; 
v___x_958_ = lean_array_get_size(v_snd_914_);
v___x_959_ = lean_unsigned_to_nat(6u);
v___x_960_ = lean_nat_dec_eq(v___x_958_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; 
lean_dec(v_snd_914_);
v___x_961_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_961_;
}
else
{
lean_object* v___f_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
lean_dec_ref(v_e_909_);
v___f_962_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__0));
v___x_963_ = lean_unsigned_to_nat(4u);
v___x_964_ = lean_array_fget(v_snd_914_, v___x_963_);
v___x_965_ = lean_unsigned_to_nat(5u);
v___x_966_ = lean_array_fget(v_snd_914_, v___x_965_);
lean_dec(v_snd_914_);
v___x_967_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(v___f_962_, v___x_964_, v___x_966_);
return v___x_967_;
}
}
}
}
else
{
lean_object* v___x_968_; uint8_t v___x_969_; 
lean_dec_ref(v_str_916_);
v___x_968_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9));
v___x_969_ = lean_string_dec_eq(v_str_915_, v___x_968_);
lean_dec_ref(v_str_915_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; 
lean_dec(v_snd_914_);
v___x_970_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_970_;
}
else
{
lean_object* v___x_971_; lean_object* v___x_972_; uint8_t v___x_973_; 
v___x_971_ = lean_array_get_size(v_snd_914_);
v___x_972_ = lean_unsigned_to_nat(6u);
v___x_973_ = lean_nat_dec_eq(v___x_971_, v___x_972_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; 
lean_dec(v_snd_914_);
v___x_974_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_974_;
}
else
{
lean_object* v___f_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
lean_dec_ref(v_e_909_);
v___f_975_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__1));
v___x_976_ = lean_unsigned_to_nat(4u);
v___x_977_ = lean_array_fget(v_snd_914_, v___x_976_);
v___x_978_ = lean_unsigned_to_nat(5u);
v___x_979_ = lean_array_fget(v_snd_914_, v___x_978_);
lean_dec(v_snd_914_);
v___x_980_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(v___f_975_, v___x_977_, v___x_979_);
return v___x_980_;
}
}
}
}
else
{
lean_object* v___x_981_; uint8_t v___x_982_; 
lean_dec_ref(v_str_916_);
v___x_981_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__11));
v___x_982_ = lean_string_dec_eq(v_str_915_, v___x_981_);
lean_dec_ref(v_str_915_);
if (v___x_982_ == 0)
{
lean_object* v___x_983_; 
lean_dec(v_snd_914_);
v___x_983_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_983_;
}
else
{
lean_object* v___x_984_; lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_984_ = lean_array_get_size(v_snd_914_);
v___x_985_ = lean_unsigned_to_nat(6u);
v___x_986_ = lean_nat_dec_eq(v___x_984_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; 
lean_dec(v_snd_914_);
v___x_987_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_987_;
}
else
{
lean_object* v___f_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; 
lean_dec_ref(v_e_909_);
v___f_988_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__2));
v___x_989_ = lean_unsigned_to_nat(4u);
v___x_990_ = lean_array_fget(v_snd_914_, v___x_989_);
v___x_991_ = lean_unsigned_to_nat(5u);
v___x_992_ = lean_array_fget(v_snd_914_, v___x_991_);
lean_dec(v_snd_914_);
v___x_993_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(v___f_988_, v___x_990_, v___x_992_);
return v___x_993_;
}
}
}
}
else
{
lean_object* v___x_994_; uint8_t v___x_995_; 
lean_dec_ref(v_str_916_);
v___x_994_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__13));
v___x_995_ = lean_string_dec_eq(v_str_915_, v___x_994_);
lean_dec_ref(v_str_915_);
if (v___x_995_ == 0)
{
lean_object* v___x_996_; 
lean_dec(v_snd_914_);
v___x_996_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_996_;
}
else
{
lean_object* v___x_997_; lean_object* v___x_998_; uint8_t v___x_999_; 
v___x_997_ = lean_array_get_size(v_snd_914_);
v___x_998_ = lean_unsigned_to_nat(6u);
v___x_999_ = lean_nat_dec_eq(v___x_997_, v___x_998_);
if (v___x_999_ == 0)
{
lean_object* v___x_1000_; 
lean_dec(v_snd_914_);
v___x_1000_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1000_;
}
else
{
lean_object* v___f_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_dec_ref(v_e_909_);
v___f_1001_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundInt_x3f___closed__3));
v___x_1002_ = lean_unsigned_to_nat(4u);
v___x_1003_ = lean_array_fget(v_snd_914_, v___x_1002_);
v___x_1004_ = lean_unsigned_to_nat(5u);
v___x_1005_ = lean_array_fget(v_snd_914_, v___x_1004_);
lean_dec(v_snd_914_);
v___x_1006_ = l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(v___f_1001_, v___x_1003_, v___x_1005_);
return v___x_1006_;
}
}
}
}
else
{
lean_object* v___x_1007_; uint8_t v___x_1008_; 
lean_dec_ref(v_str_916_);
v___x_1007_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_1008_ = lean_string_dec_eq(v_str_915_, v___x_1007_);
lean_dec_ref(v_str_915_);
if (v___x_1008_ == 0)
{
lean_object* v___x_1009_; 
lean_dec(v_snd_914_);
v___x_1009_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1009_;
}
else
{
lean_object* v___x_1010_; lean_object* v___x_1011_; uint8_t v___x_1012_; 
v___x_1010_ = lean_array_get_size(v_snd_914_);
v___x_1011_ = lean_unsigned_to_nat(3u);
v___x_1012_ = lean_nat_dec_eq(v___x_1010_, v___x_1011_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; 
lean_dec(v_snd_914_);
v___x_1013_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1013_;
}
else
{
lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
lean_dec_ref(v_e_909_);
v___x_1014_ = lean_unsigned_to_nat(2u);
v___x_1015_ = lean_array_fget(v_snd_914_, v___x_1014_);
lean_dec(v_snd_914_);
v___x_1016_ = l_Lean_Elab_Tactic_Omega_groundNat_x3f(v___x_1015_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v___x_1017_; 
v___x_1017_ = lean_box(0);
return v___x_1017_;
}
else
{
lean_object* v_val_1018_; lean_object* v___x_1020_; uint8_t v_isShared_1021_; uint8_t v_isSharedCheck_1026_; 
v_val_1018_ = lean_ctor_get(v___x_1016_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1020_ = v___x_1016_;
v_isShared_1021_ = v_isSharedCheck_1026_;
goto v_resetjp_1019_;
}
else
{
lean_inc(v_val_1018_);
lean_dec(v___x_1016_);
v___x_1020_ = lean_box(0);
v_isShared_1021_ = v_isSharedCheck_1026_;
goto v_resetjp_1019_;
}
v_resetjp_1019_:
{
lean_object* v___x_1022_; lean_object* v___x_1024_; 
v___x_1022_ = lean_nat_to_int(v_val_1018_);
if (v_isShared_1021_ == 0)
{
lean_ctor_set(v___x_1020_, 0, v___x_1022_);
v___x_1024_ = v___x_1020_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1022_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1027_; 
lean_dec_ref_known(v_pre_912_, 2);
lean_dec_ref_known(v_fst_911_, 2);
lean_dec_ref(v___x_910_);
v___x_1027_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1027_;
}
}
else
{
lean_object* v___x_1028_; 
lean_dec_ref_known(v_fst_911_, 2);
lean_dec(v_pre_912_);
lean_dec_ref(v___x_910_);
v___x_1028_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1028_;
}
}
else
{
lean_object* v___x_1029_; 
lean_dec(v_fst_911_);
lean_dec_ref(v___x_910_);
v___x_1029_ = l_Lean_Expr_int_x3f(v_e_909_);
lean_dec_ref(v_e_909_);
return v___x_1029_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_OmegaM_0__Lean_Elab_Tactic_Omega_groundInt_x3f_op(lean_object* v_f_1030_, lean_object* v_x_1031_, lean_object* v_y_1032_){
_start:
{
lean_object* v___x_1033_; 
v___x_1033_ = l_Lean_Elab_Tactic_Omega_groundInt_x3f(v_x_1031_);
if (lean_obj_tag(v___x_1033_) == 1)
{
lean_object* v_val_1034_; lean_object* v___x_1035_; 
v_val_1034_ = lean_ctor_get(v___x_1033_, 0);
lean_inc(v_val_1034_);
lean_dec_ref_known(v___x_1033_, 1);
v___x_1035_ = l_Lean_Elab_Tactic_Omega_groundInt_x3f(v_y_1032_);
if (lean_obj_tag(v___x_1035_) == 1)
{
lean_object* v_val_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1044_; 
v_val_1036_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1038_ = v___x_1035_;
v_isShared_1039_ = v_isSharedCheck_1044_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_val_1036_);
lean_dec(v___x_1035_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1044_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
lean_object* v___x_1040_; lean_object* v___x_1042_; 
v___x_1040_ = lean_apply_2(v_f_1030_, v_val_1034_, v_val_1036_);
if (v_isShared_1039_ == 0)
{
lean_ctor_set(v___x_1038_, 0, v___x_1040_);
v___x_1042_ = v___x_1038_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1040_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
else
{
lean_object* v___x_1045_; 
lean_dec(v___x_1035_);
lean_dec(v_val_1034_);
lean_dec_ref(v_f_1030_);
v___x_1045_ = lean_box(0);
return v___x_1045_;
}
}
else
{
lean_object* v___x_1046_; 
lean_dec(v___x_1033_);
lean_dec_ref(v_y_1032_);
lean_dec_ref(v_f_1030_);
v___x_1046_ = lean_box(0);
return v___x_1046_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType(lean_object* v_a_1047_, lean_object* v_b_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_, lean_object* v_a_1052_){
_start:
{
lean_object* v___x_1054_; 
lean_inc_ref(v_a_1047_);
v___x_1054_ = l_Lean_Meta_mkEqRefl(v_a_1047_, v_a_1049_, v_a_1050_, v_a_1051_, v_a_1052_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v_a_1055_; lean_object* v___x_1056_; 
v_a_1055_ = lean_ctor_get(v___x_1054_, 0);
lean_inc(v_a_1055_);
lean_dec_ref_known(v___x_1054_, 1);
v___x_1056_ = l_Lean_Meta_mkEq(v_a_1047_, v_b_1048_, v_a_1049_, v_a_1050_, v_a_1051_, v_a_1052_);
if (lean_obj_tag(v___x_1056_) == 0)
{
lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1065_; 
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1065_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1065_ == 0)
{
v___x_1059_ = v___x_1056_;
v_isShared_1060_ = v_isSharedCheck_1065_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_dec(v___x_1056_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1065_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1061_; lean_object* v___x_1063_; 
v___x_1061_ = l_Lean_Meta_mkExpectedPropHint(v_a_1055_, v_a_1057_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 0, v___x_1061_);
v___x_1063_ = v___x_1059_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v___x_1061_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
}
else
{
lean_dec(v_a_1055_);
return v___x_1056_;
}
}
else
{
lean_dec_ref(v_b_1048_);
lean_dec_ref(v_a_1047_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType___boxed(lean_object* v_a_1066_, lean_object* v_b_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType(v_a_1066_, v_b_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_);
lean_dec(v_a_1071_);
lean_dec_ref(v_a_1070_);
lean_dec(v_a_1069_);
lean_dec_ref(v_a_1068_);
return v_res_1073_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(lean_object* v_a_1074_, lean_object* v_x_1075_){
_start:
{
if (lean_obj_tag(v_x_1075_) == 0)
{
uint8_t v___x_1076_; 
v___x_1076_ = 0;
return v___x_1076_;
}
else
{
lean_object* v_head_1077_; lean_object* v_tail_1078_; uint8_t v___x_1079_; 
v_head_1077_ = lean_ctor_get(v_x_1075_, 0);
v_tail_1078_ = lean_ctor_get(v_x_1075_, 1);
v___x_1079_ = lean_expr_eqv(v_a_1074_, v_head_1077_);
if (v___x_1079_ == 0)
{
v_x_1075_ = v_tail_1078_;
goto _start;
}
else
{
return v___x_1079_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0___boxed(lean_object* v_a_1081_, lean_object* v_x_1082_){
_start:
{
uint8_t v_res_1083_; lean_object* v_r_1084_; 
v_res_1083_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v_a_1081_, v_x_1082_);
lean_dec(v_x_1082_);
lean_dec_ref(v_a_1081_);
v_r_1084_ = lean_box(v_res_1083_);
return v_r_1084_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6(void){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1093_ = lean_box(0);
v___x_1094_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__5));
v___x_1095_ = l_Lean_Expr_const___override(v___x_1094_, v___x_1093_);
return v___x_1095_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9(void){
_start:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1100_ = lean_box(0);
v___x_1101_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__8));
v___x_1102_ = l_Lean_Expr_const___override(v___x_1101_, v___x_1100_);
return v___x_1102_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13(void){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1108_ = lean_box(0);
v___x_1109_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__12));
v___x_1110_ = l_Lean_Expr_const___override(v___x_1109_, v___x_1108_);
return v___x_1110_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16(void){
_start:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1115_ = lean_box(0);
v___x_1116_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__15));
v___x_1117_ = l_Lean_Expr_const___override(v___x_1116_, v___x_1115_);
return v___x_1117_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23(void){
_start:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = lean_unsigned_to_nat(0u);
v___x_1131_ = l_Lean_Level_ofNat(v___x_1130_);
return v___x_1131_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27(void){
_start:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1137_ = lean_unsigned_to_nat(0u);
v___x_1138_ = l_Lean_mkNatLit(v___x_1137_);
return v___x_1138_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38(void){
_start:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1161_ = lean_unsigned_to_nat(0u);
v___x_1162_ = lean_nat_to_int(v___x_1161_);
return v___x_1162_;
}
}
static uint8_t _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39(void){
_start:
{
lean_object* v___x_1163_; uint8_t v___x_1164_; 
v___x_1163_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38);
v___x_1164_ = lean_int_dec_le(v___x_1163_, v___x_1163_);
return v___x_1164_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45(void){
_start:
{
lean_object* v___x_1174_; lean_object* v___x_1175_; 
v___x_1174_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38);
v___x_1175_ = lean_int_neg(v___x_1174_);
return v___x_1175_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46(void){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1176_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__45);
v___x_1177_ = l_Int_toNat(v___x_1176_);
return v___x_1177_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47(void){
_start:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__46);
v___x_1179_ = l_Lean_instToExprInt_mkNat(v___x_1178_);
return v___x_1179_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48(void){
_start:
{
lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1180_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__38);
v___x_1181_ = l_Int_toNat(v___x_1180_);
return v___x_1181_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49(void){
_start:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; 
v___x_1182_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__48);
v___x_1183_ = l_Lean_instToExprInt_mkNat(v___x_1182_);
return v___x_1183_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50(void){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___x_1184_ = lean_box(0);
v___x_1185_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23);
v___x_1186_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
lean_ctor_set(v___x_1186_, 1, v___x_1184_);
return v___x_1186_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51(void){
_start:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1187_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50);
v___x_1188_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22));
v___x_1189_ = l_Lean_Expr_const___override(v___x_1188_, v___x_1187_);
return v___x_1189_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54(void){
_start:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
v___x_1194_ = lean_box(0);
v___x_1195_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__53));
v___x_1196_ = l_Lean_Expr_const___override(v___x_1195_, v___x_1194_);
return v___x_1196_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57(void){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1203_ = lean_box(0);
v___x_1204_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__56));
v___x_1205_ = l_Lean_Expr_const___override(v___x_1204_, v___x_1203_);
return v___x_1205_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58(void){
_start:
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1206_ = lean_box(0);
v___x_1207_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33));
v___x_1208_ = l_Lean_Expr_const___override(v___x_1207_, v___x_1206_);
return v___x_1208_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59(void){
_start:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1209_ = lean_box(0);
v___x_1210_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35));
v___x_1211_ = l_Lean_Expr_const___override(v___x_1210_, v___x_1209_);
return v___x_1211_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60(void){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1212_ = lean_box(0);
v___x_1213_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37));
v___x_1214_ = l_Lean_Expr_const___override(v___x_1213_, v___x_1212_);
return v___x_1214_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61(void){
_start:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1215_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50);
v___x_1216_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42));
v___x_1217_ = l_Lean_Expr_const___override(v___x_1216_, v___x_1215_);
return v___x_1217_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62(void){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v___x_1218_ = lean_box(0);
v___x_1219_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44));
v___x_1220_ = l_Lean_Expr_const___override(v___x_1219_, v___x_1218_);
return v___x_1220_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63(void){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1221_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47);
v___x_1222_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__62);
v___x_1223_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2);
v___x_1224_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__61);
v___x_1225_ = l_Lean_mkApp3(v___x_1224_, v___x_1223_, v___x_1222_, v___x_1221_);
return v___x_1225_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66(void){
_start:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1229_ = lean_unsigned_to_nat(1u);
v___x_1230_ = l_Lean_Level_ofNat(v___x_1229_);
return v___x_1230_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67(void){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1231_ = lean_box(0);
v___x_1232_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__66);
v___x_1233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1232_);
lean_ctor_set(v___x_1233_, 1, v___x_1231_);
return v___x_1233_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68(void){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1234_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__67);
v___x_1235_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__65));
v___x_1236_ = l_Lean_Expr_const___override(v___x_1235_, v___x_1234_);
return v___x_1236_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71(void){
_start:
{
lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1241_ = lean_box(0);
v___x_1242_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__70));
v___x_1243_ = l_Lean_Expr_const___override(v___x_1242_, v___x_1241_);
return v___x_1243_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74(void){
_start:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1248_ = lean_box(0);
v___x_1249_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__73));
v___x_1250_ = l_Lean_Expr_const___override(v___x_1249_, v___x_1248_);
return v___x_1250_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94(void){
_start:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1289_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__50);
v___x_1290_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__93));
v___x_1291_ = l_Lean_Expr_const___override(v___x_1290_, v___x_1289_);
return v___x_1291_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg(lean_object* v_e_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_, lean_object* v_a_1295_, lean_object* v_a_1296_, lean_object* v_a_1297_){
_start:
{
lean_object* v___x_1299_; lean_object* v_fst_1300_; lean_object* v_snd_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1837_; 
v___x_1299_ = l_Lean_Expr_getAppFnArgs(v_e_1292_);
v_fst_1300_ = lean_ctor_get(v___x_1299_, 0);
v_snd_1301_ = lean_ctor_get(v___x_1299_, 1);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1303_ = v___x_1299_;
v_isShared_1304_ = v_isSharedCheck_1837_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_snd_1301_);
lean_inc(v_fst_1300_);
lean_dec(v___x_1299_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1837_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
if (lean_obj_tag(v_fst_1300_) == 1)
{
lean_object* v_pre_1308_; 
v_pre_1308_ = lean_ctor_get(v_fst_1300_, 0);
switch(lean_obj_tag(v_pre_1308_))
{
case 1:
{
lean_object* v_pre_1309_; 
lean_inc_ref(v_pre_1308_);
v_pre_1309_ = lean_ctor_get(v_pre_1308_, 0);
if (lean_obj_tag(v_pre_1309_) == 0)
{
lean_object* v_str_1310_; lean_object* v_str_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; 
v_str_1310_ = lean_ctor_get(v_fst_1300_, 1);
lean_inc_ref(v_str_1310_);
lean_dec_ref_known(v_fst_1300_, 2);
v_str_1311_ = lean_ctor_get(v_pre_1308_, 1);
lean_inc_ref(v_str_1311_);
lean_dec_ref_known(v_pre_1308_, 2);
v___x_1312_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__0));
v___x_1313_ = lean_string_dec_eq(v_str_1311_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; uint8_t v___x_1315_; 
v___x_1314_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__3));
v___x_1315_ = lean_string_dec_eq(v_str_1311_, v___x_1314_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; uint8_t v___x_1317_; 
v___x_1316_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__0));
v___x_1317_ = lean_string_dec_eq(v_str_1311_, v___x_1316_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; uint8_t v___x_1319_; 
v___x_1318_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__1));
v___x_1319_ = lean_string_dec_eq(v_str_1311_, v___x_1318_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; uint8_t v___x_1321_; 
v___x_1320_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__2));
v___x_1321_ = lean_string_dec_eq(v_str_1311_, v___x_1320_);
lean_dec_ref(v_str_1311_);
if (v___x_1321_ == 0)
{
lean_dec_ref(v_str_1310_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1322_; uint8_t v___x_1323_; 
v___x_1322_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__3));
v___x_1323_ = lean_string_dec_eq(v_str_1310_, v___x_1322_);
lean_dec_ref(v_str_1310_);
if (v___x_1323_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1324_; lean_object* v___x_1325_; uint8_t v___x_1326_; 
v___x_1324_ = lean_array_get_size(v_snd_1301_);
v___x_1325_ = lean_unsigned_to_nat(4u);
v___x_1326_ = lean_nat_dec_eq(v___x_1324_, v___x_1325_);
if (v___x_1326_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1337_; 
v___x_1327_ = lean_unsigned_to_nat(2u);
v___x_1328_ = lean_array_fget(v_snd_1301_, v___x_1327_);
v___x_1329_ = lean_unsigned_to_nat(3u);
v___x_1330_ = lean_array_fget(v_snd_1301_, v___x_1329_);
lean_dec(v_snd_1301_);
v___x_1331_ = lean_box(0);
v___x_1332_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__6);
lean_inc(v___x_1330_);
lean_inc(v___x_1328_);
v___x_1333_ = l_Lean_mkAppB(v___x_1332_, v___x_1328_, v___x_1330_);
v___x_1334_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__9);
v___x_1335_ = l_Lean_mkAppB(v___x_1334_, v___x_1328_, v___x_1330_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1331_);
lean_ctor_set(v___x_1303_, 0, v___x_1335_);
v___x_1337_ = v___x_1303_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1335_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v___x_1331_);
v___x_1337_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1333_);
lean_ctor_set(v___x_1338_, 1, v___x_1337_);
v___x_1339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1338_);
return v___x_1339_;
}
}
}
}
}
else
{
lean_object* v___x_1341_; uint8_t v___x_1342_; 
lean_dec_ref(v_str_1311_);
v___x_1341_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__10));
v___x_1342_ = lean_string_dec_eq(v_str_1310_, v___x_1341_);
lean_dec_ref(v_str_1310_);
if (v___x_1342_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1343_; lean_object* v___x_1344_; uint8_t v___x_1345_; 
v___x_1343_ = lean_array_get_size(v_snd_1301_);
v___x_1344_ = lean_unsigned_to_nat(4u);
v___x_1345_ = lean_nat_dec_eq(v___x_1343_, v___x_1344_);
if (v___x_1345_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1356_; 
v___x_1346_ = lean_unsigned_to_nat(2u);
v___x_1347_ = lean_array_fget(v_snd_1301_, v___x_1346_);
v___x_1348_ = lean_unsigned_to_nat(3u);
v___x_1349_ = lean_array_fget(v_snd_1301_, v___x_1348_);
lean_dec(v_snd_1301_);
v___x_1350_ = lean_box(0);
v___x_1351_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__13);
lean_inc(v___x_1349_);
lean_inc(v___x_1347_);
v___x_1352_ = l_Lean_mkAppB(v___x_1351_, v___x_1347_, v___x_1349_);
v___x_1353_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__16);
v___x_1354_ = l_Lean_mkAppB(v___x_1353_, v___x_1347_, v___x_1349_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1350_);
lean_ctor_set(v___x_1303_, 0, v___x_1354_);
v___x_1356_ = v___x_1303_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v___x_1350_);
v___x_1356_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1357_, 0, v___x_1352_);
lean_ctor_set(v___x_1357_, 1, v___x_1356_);
v___x_1358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1358_, 0, v___x_1357_);
return v___x_1358_;
}
}
}
}
}
else
{
lean_object* v___x_1360_; uint8_t v___x_1361_; 
lean_dec_ref(v_str_1311_);
v___x_1360_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__17));
v___x_1361_ = lean_string_dec_eq(v_str_1310_, v___x_1360_);
lean_dec_ref(v_str_1310_);
if (v___x_1361_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1362_; lean_object* v___x_1363_; uint8_t v___x_1364_; 
v___x_1362_ = lean_array_get_size(v_snd_1301_);
v___x_1363_ = lean_unsigned_to_nat(6u);
v___x_1364_ = lean_nat_dec_eq(v___x_1362_, v___x_1363_);
if (v___x_1364_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v_fst_1368_; lean_object* v_snd_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1576_; 
v___x_1365_ = lean_unsigned_to_nat(5u);
v___x_1366_ = lean_array_fget(v_snd_1301_, v___x_1365_);
lean_inc(v___x_1366_);
v___x_1367_ = l_Lean_Expr_getAppFnArgs(v___x_1366_);
v_fst_1368_ = lean_ctor_get(v___x_1367_, 0);
v_snd_1369_ = lean_ctor_get(v___x_1367_, 1);
v_isSharedCheck_1576_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1371_ = v___x_1367_;
v_isShared_1372_ = v_isSharedCheck_1576_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_snd_1369_);
lean_inc(v_fst_1368_);
lean_dec(v___x_1367_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1576_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
if (lean_obj_tag(v_fst_1368_) == 1)
{
lean_object* v_pre_1376_; 
v_pre_1376_ = lean_ctor_get(v_fst_1368_, 0);
lean_inc(v_pre_1376_);
if (lean_obj_tag(v_pre_1376_) == 1)
{
lean_object* v_pre_1377_; 
v_pre_1377_ = lean_ctor_get(v_pre_1376_, 0);
if (lean_obj_tag(v_pre_1377_) == 0)
{
lean_object* v_str_1378_; lean_object* v_str_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; 
v_str_1378_ = lean_ctor_get(v_fst_1368_, 1);
lean_inc_ref(v_str_1378_);
lean_dec_ref_known(v_fst_1368_, 2);
v_str_1379_ = lean_ctor_get(v_pre_1376_, 1);
lean_inc_ref(v_str_1379_);
lean_dec_ref_known(v_pre_1376_, 2);
v___x_1380_ = lean_unsigned_to_nat(4u);
v___x_1381_ = lean_array_fget(v_snd_1301_, v___x_1380_);
lean_dec(v_snd_1301_);
v___x_1382_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__4));
v___x_1383_ = lean_string_dec_eq(v_str_1379_, v___x_1382_);
if (v___x_1383_ == 0)
{
uint8_t v___x_1384_; 
v___x_1384_ = lean_string_dec_eq(v_str_1379_, v___x_1312_);
lean_dec_ref(v_str_1379_);
if (v___x_1384_ == 0)
{
lean_dec(v___x_1381_);
lean_dec_ref(v_str_1378_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
lean_object* v___x_1385_; uint8_t v___x_1386_; 
v___x_1385_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_1386_ = lean_string_dec_eq(v_str_1378_, v___x_1385_);
lean_dec_ref(v_str_1378_);
if (v___x_1386_ == 0)
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
lean_object* v___x_1387_; lean_object* v___x_1388_; uint8_t v___x_1389_; 
v___x_1387_ = lean_array_get_size(v_snd_1369_);
v___x_1388_ = lean_unsigned_to_nat(3u);
v___x_1389_ = lean_nat_dec_eq(v___x_1387_, v___x_1388_);
if (v___x_1389_ == 0)
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
lean_object* v___x_1390_; lean_object* v___x_1391_; 
v___x_1390_ = lean_unsigned_to_nat(0u);
v___x_1391_ = lean_array_fget_borrowed(v_snd_1369_, v___x_1390_);
if (lean_obj_tag(v___x_1391_) == 4)
{
lean_object* v_declName_1392_; 
v_declName_1392_ = lean_ctor_get(v___x_1391_, 0);
if (lean_obj_tag(v_declName_1392_) == 1)
{
lean_object* v_pre_1393_; 
v_pre_1393_ = lean_ctor_get(v_declName_1392_, 0);
if (lean_obj_tag(v_pre_1393_) == 0)
{
lean_object* v_us_1394_; lean_object* v_str_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v_us_1394_ = lean_ctor_get(v___x_1391_, 1);
lean_inc(v_us_1394_);
v_str_1395_ = lean_ctor_get(v_declName_1392_, 1);
v___x_1396_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0));
v___x_1397_ = lean_string_dec_eq(v_str_1395_, v___x_1396_);
if (v___x_1397_ == 0)
{
lean_dec(v_us_1394_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
if (lean_obj_tag(v_us_1394_) == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v_fst_1401_; lean_object* v_snd_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1521_; 
v___x_1398_ = lean_unsigned_to_nat(2u);
v___x_1399_ = lean_array_fget(v_snd_1369_, v___x_1398_);
lean_dec(v_snd_1369_);
lean_inc(v___x_1399_);
v___x_1400_ = l_Lean_Expr_getAppFnArgs(v___x_1399_);
v_fst_1401_ = lean_ctor_get(v___x_1400_, 0);
v_snd_1402_ = lean_ctor_get(v___x_1400_, 1);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1404_ = v___x_1400_;
v_isShared_1405_ = v_isSharedCheck_1521_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_snd_1402_);
lean_inc(v_fst_1401_);
lean_dec(v___x_1400_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1521_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
if (lean_obj_tag(v_fst_1401_) == 1)
{
lean_object* v_pre_1441_; 
v_pre_1441_ = lean_ctor_get(v_fst_1401_, 0);
lean_inc(v_pre_1441_);
if (lean_obj_tag(v_pre_1441_) == 1)
{
lean_object* v_pre_1442_; 
v_pre_1442_ = lean_ctor_get(v_pre_1441_, 0);
if (lean_obj_tag(v_pre_1442_) == 0)
{
lean_object* v_str_1443_; lean_object* v_str_1444_; uint8_t v___x_1445_; 
v_str_1443_ = lean_ctor_get(v_fst_1401_, 1);
lean_inc_ref(v_str_1443_);
lean_dec_ref_known(v_fst_1401_, 2);
v_str_1444_ = lean_ctor_get(v_pre_1441_, 1);
lean_inc_ref(v_str_1444_);
lean_dec_ref_known(v_pre_1441_, 2);
v___x_1445_ = lean_string_dec_eq(v_str_1444_, v___x_1382_);
lean_dec_ref(v_str_1444_);
if (v___x_1445_ == 0)
{
lean_dec_ref(v_str_1443_);
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
else
{
lean_object* v___x_1446_; uint8_t v___x_1447_; 
v___x_1446_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5));
v___x_1447_ = lean_string_dec_eq(v_str_1443_, v___x_1446_);
lean_dec_ref(v_str_1443_);
if (v___x_1447_ == 0)
{
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
else
{
lean_object* v___x_1448_; uint8_t v___x_1449_; 
v___x_1448_ = lean_array_get_size(v_snd_1402_);
v___x_1449_ = lean_nat_dec_eq(v___x_1448_, v___x_1363_);
if (v___x_1449_ == 0)
{
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
else
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lean_array_fget(v_snd_1402_, v___x_1380_);
lean_inc(v___x_1453_);
v___x_1454_ = l_Lean_Elab_Tactic_Omega_natCast_x3f(v___x_1453_);
if (lean_obj_tag(v___x_1454_) == 0)
{
lean_dec(v___x_1453_);
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1450_;
}
else
{
lean_object* v_val_1455_; uint8_t v___x_1456_; 
v_val_1455_ = lean_ctor_get(v___x_1454_, 0);
lean_inc(v_val_1455_);
lean_dec_ref_known(v___x_1454_, 1);
v___x_1456_ = lean_nat_dec_eq(v_val_1455_, v___x_1390_);
lean_dec(v_val_1455_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1461_; 
v___x_1457_ = lean_array_fget(v_snd_1402_, v___x_1365_);
lean_dec(v_snd_1402_);
v___x_1458_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__22));
v___x_1459_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__23);
if (v_isShared_1405_ == 0)
{
lean_ctor_set_tag(v___x_1404_, 1);
lean_ctor_set(v___x_1404_, 1, v_us_1394_);
lean_ctor_set(v___x_1404_, 0, v___x_1459_);
v___x_1461_ = v___x_1404_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v___x_1459_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_us_1394_);
v___x_1461_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v_b__pos_1468_; lean_object* v___x_1469_; 
lean_inc_ref(v___x_1461_);
v___x_1462_ = l_Lean_Expr_const___override(v___x_1458_, v___x_1461_);
v___x_1463_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__24));
v___x_1464_ = l_Lean_Expr_const___override(v___x_1463_, v_us_1394_);
v___x_1465_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__26));
v___x_1466_ = l_Lean_Expr_const___override(v___x_1465_, v_us_1394_);
v___x_1467_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__27);
lean_inc(v___x_1453_);
v_b__pos_1468_ = l_Lean_mkApp4(v___x_1462_, v___x_1464_, v___x_1466_, v___x_1467_, v___x_1453_);
v___x_1469_ = l_Lean_Meta_mkDecideProof(v_b__pos_1468_, v_a_1294_, v_a_1295_, v_a_1296_, v_a_1297_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1511_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1511_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1472_ = v___x_1469_;
v_isShared_1473_ = v_isSharedCheck_1511_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_a_1470_);
lean_dec(v___x_1469_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1511_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___y_1485_; uint8_t v___x_1501_; 
v___x_1474_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__29));
v___x_1475_ = l_Lean_Expr_const___override(v___x_1474_, v_us_1394_);
v___x_1476_ = l_Lean_mkApp3(v___x_1475_, v___x_1453_, v___x_1457_, v_a_1470_);
v___x_1477_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__31));
v___x_1478_ = l_Lean_Expr_const___override(v___x_1477_, v_us_1394_);
v___x_1479_ = l_Lean_mkAppB(v___x_1478_, v___x_1399_, v___x_1476_);
v___x_1480_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__33));
v___x_1481_ = l_Lean_Expr_const___override(v___x_1480_, v_us_1394_);
v___x_1482_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__35));
v___x_1483_ = l_Lean_Expr_const___override(v___x_1482_, v_us_1394_);
v___x_1501_ = lean_uint8_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39);
if (v___x_1501_ == 0)
{
lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1502_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__42));
v___x_1503_ = l_Lean_Expr_const___override(v___x_1502_, v___x_1461_);
v___x_1504_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__1));
v___x_1505_ = l_Lean_Expr_const___override(v___x_1504_, v_us_1394_);
v___x_1506_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__44));
v___x_1507_ = l_Lean_Expr_const___override(v___x_1506_, v_us_1394_);
v___x_1508_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__47);
v___x_1509_ = l_Lean_mkApp3(v___x_1503_, v___x_1505_, v___x_1507_, v___x_1508_);
v___y_1485_ = v___x_1509_;
goto v___jp_1484_;
}
else
{
lean_object* v___x_1510_; 
lean_dec_ref(v___x_1461_);
v___x_1510_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49);
v___y_1485_ = v___x_1510_;
goto v___jp_1484_;
}
v___jp_1484_:
{
lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1493_; 
lean_inc_ref(v___x_1479_);
lean_inc_n(v___x_1366_, 2);
v___x_1486_ = l_Lean_mkApp3(v___x_1483_, v___x_1366_, v___y_1485_, v___x_1479_);
lean_inc(v___x_1381_);
v___x_1487_ = l_Lean_mkApp3(v___x_1481_, v___x_1381_, v___x_1366_, v___x_1486_);
v___x_1488_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__37));
v___x_1489_ = l_Lean_Expr_const___override(v___x_1488_, v_us_1394_);
v___x_1490_ = l_Lean_mkApp3(v___x_1489_, v___x_1381_, v___x_1366_, v___x_1479_);
v___x_1491_ = lean_box(0);
if (v_isShared_1372_ == 0)
{
lean_ctor_set_tag(v___x_1371_, 1);
lean_ctor_set(v___x_1371_, 1, v___x_1491_);
lean_ctor_set(v___x_1371_, 0, v___x_1490_);
v___x_1493_ = v___x_1371_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v___x_1490_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1495_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1493_);
lean_ctor_set(v___x_1303_, 0, v___x_1487_);
v___x_1495_ = v___x_1303_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1487_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v___x_1493_);
v___x_1495_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
lean_object* v___x_1497_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 0, v___x_1495_);
v___x_1497_ = v___x_1472_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1495_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
}
}
else
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1519_; 
lean_dec_ref(v___x_1461_);
lean_dec(v___x_1457_);
lean_dec(v___x_1453_);
lean_dec(v___x_1399_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
v_a_1512_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1519_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1519_ == 0)
{
v___x_1514_ = v___x_1469_;
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1469_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1517_; 
if (v_isShared_1515_ == 0)
{
v___x_1517_ = v___x_1514_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_a_1512_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
}
}
}
else
{
lean_dec(v___x_1453_);
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1450_;
}
}
v___jp_1450_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = lean_box(0);
v___x_1452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1451_);
return v___x_1452_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1441_, 2);
lean_dec_ref_known(v_fst_1401_, 2);
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
}
else
{
lean_dec(v_pre_1441_);
lean_dec_ref_known(v_fst_1401_, 2);
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
}
else
{
lean_del_object(v___x_1404_);
lean_dec(v_snd_1402_);
lean_dec(v_fst_1401_);
lean_dec(v___x_1399_);
lean_del_object(v___x_1371_);
lean_del_object(v___x_1303_);
goto v___jp_1409_;
}
v___jp_1406_:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = lean_box(0);
v___x_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1407_);
return v___x_1408_;
}
v___jp_1409_:
{
lean_object* v___x_1410_; lean_object* v_fst_1411_; 
v___x_1410_ = l_Lean_Expr_getAppFnArgs(v___x_1381_);
v_fst_1411_ = lean_ctor_get(v___x_1410_, 0);
lean_inc(v_fst_1411_);
if (lean_obj_tag(v_fst_1411_) == 1)
{
lean_object* v_pre_1412_; 
v_pre_1412_ = lean_ctor_get(v_fst_1411_, 0);
lean_inc(v_pre_1412_);
if (lean_obj_tag(v_pre_1412_) == 1)
{
lean_object* v_pre_1413_; 
v_pre_1413_ = lean_ctor_get(v_pre_1412_, 0);
if (lean_obj_tag(v_pre_1413_) == 0)
{
lean_object* v_snd_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1439_; 
v_snd_1414_ = lean_ctor_get(v___x_1410_, 1);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1439_ == 0)
{
lean_object* v_unused_1440_; 
v_unused_1440_ = lean_ctor_get(v___x_1410_, 0);
lean_dec(v_unused_1440_);
v___x_1416_ = v___x_1410_;
v_isShared_1417_ = v_isSharedCheck_1439_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_snd_1414_);
lean_dec(v___x_1410_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1439_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v_str_1418_; lean_object* v_str_1419_; uint8_t v___x_1420_; 
v_str_1418_ = lean_ctor_get(v_fst_1411_, 1);
lean_inc_ref(v_str_1418_);
lean_dec_ref_known(v_fst_1411_, 2);
v_str_1419_ = lean_ctor_get(v_pre_1412_, 1);
lean_inc_ref(v_str_1419_);
lean_dec_ref_known(v_pre_1412_, 2);
v___x_1420_ = lean_string_dec_eq(v_str_1419_, v___x_1312_);
lean_dec_ref(v_str_1419_);
if (v___x_1420_ == 0)
{
lean_dec_ref(v_str_1418_);
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
else
{
uint8_t v___x_1421_; 
v___x_1421_ = lean_string_dec_eq(v_str_1418_, v___x_1385_);
lean_dec_ref(v_str_1418_);
if (v___x_1421_ == 0)
{
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
else
{
lean_object* v___x_1422_; uint8_t v___x_1423_; 
v___x_1422_ = lean_array_get_size(v_snd_1414_);
v___x_1423_ = lean_nat_dec_eq(v___x_1422_, v___x_1388_);
if (v___x_1423_ == 0)
{
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
else
{
lean_object* v___x_1424_; 
v___x_1424_ = lean_array_fget_borrowed(v_snd_1414_, v___x_1390_);
if (lean_obj_tag(v___x_1424_) == 4)
{
lean_object* v_declName_1425_; 
v_declName_1425_ = lean_ctor_get(v___x_1424_, 0);
if (lean_obj_tag(v_declName_1425_) == 1)
{
lean_object* v_pre_1426_; 
v_pre_1426_ = lean_ctor_get(v_declName_1425_, 0);
if (lean_obj_tag(v_pre_1426_) == 0)
{
lean_object* v_us_1427_; lean_object* v_str_1428_; uint8_t v___x_1429_; 
v_us_1427_ = lean_ctor_get(v___x_1424_, 1);
lean_inc(v_us_1427_);
v_str_1428_ = lean_ctor_get(v_declName_1425_, 1);
v___x_1429_ = lean_string_dec_eq(v_str_1428_, v___x_1396_);
if (v___x_1429_ == 0)
{
lean_dec(v_us_1427_);
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
else
{
if (lean_obj_tag(v_us_1427_) == 0)
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1436_; 
v___x_1430_ = lean_array_fget(v_snd_1414_, v___x_1398_);
lean_dec(v_snd_1414_);
v___x_1431_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__19));
v___x_1432_ = l_Lean_Expr_const___override(v___x_1431_, v_us_1427_);
v___x_1433_ = l_Lean_mkAppB(v___x_1432_, v___x_1430_, v___x_1366_);
v___x_1434_ = lean_box(0);
if (v_isShared_1417_ == 0)
{
lean_ctor_set_tag(v___x_1416_, 1);
lean_ctor_set(v___x_1416_, 1, v___x_1434_);
lean_ctor_set(v___x_1416_, 0, v___x_1433_);
v___x_1436_ = v___x_1416_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v___x_1434_);
v___x_1436_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
lean_object* v___x_1437_; 
v___x_1437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1437_, 0, v___x_1436_);
return v___x_1437_;
}
}
else
{
lean_dec(v_us_1427_);
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
}
else
{
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
else
{
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
else
{
lean_del_object(v___x_1416_);
lean_dec(v_snd_1414_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1412_, 2);
lean_dec_ref_known(v_fst_1411_, 2);
lean_dec_ref(v___x_1410_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
else
{
lean_dec_ref_known(v_fst_1411_, 2);
lean_dec(v_pre_1412_);
lean_dec_ref(v___x_1410_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
else
{
lean_dec(v_fst_1411_);
lean_dec_ref(v___x_1410_);
lean_dec(v___x_1366_);
goto v___jp_1406_;
}
}
}
}
else
{
lean_dec(v_us_1394_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
}
}
else
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
}
else
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
}
else
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
}
}
}
}
else
{
lean_object* v___x_1522_; uint8_t v___x_1523_; 
lean_dec_ref(v_str_1379_);
v___x_1522_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__5));
v___x_1523_ = lean_string_dec_eq(v_str_1378_, v___x_1522_);
lean_dec_ref(v_str_1378_);
if (v___x_1523_ == 0)
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
lean_object* v___x_1524_; uint8_t v___x_1525_; 
v___x_1524_ = lean_array_get_size(v_snd_1369_);
v___x_1525_ = lean_nat_dec_eq(v___x_1524_, v___x_1363_);
if (v___x_1525_ == 0)
{
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1373_;
}
else
{
lean_object* v___x_1529_; lean_object* v___x_1530_; 
v___x_1529_ = lean_array_fget(v_snd_1369_, v___x_1380_);
lean_inc(v___x_1529_);
v___x_1530_ = l_Lean_Elab_Tactic_Omega_natCast_x3f(v___x_1529_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_dec(v___x_1529_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1526_;
}
else
{
lean_object* v_val_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v_val_1531_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_val_1531_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1532_ = lean_unsigned_to_nat(0u);
v___x_1533_ = lean_nat_dec_eq(v_val_1531_, v___x_1532_);
lean_dec(v_val_1531_);
if (v___x_1533_ == 0)
{
lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___y_1540_; uint8_t v___x_1573_; 
v___x_1534_ = lean_array_fget(v_snd_1369_, v___x_1365_);
lean_dec(v_snd_1369_);
v___x_1535_ = lean_box(0);
v___x_1536_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51);
v___x_1537_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2);
v___x_1538_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54);
v___x_1573_ = lean_uint8_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39);
if (v___x_1573_ == 0)
{
lean_object* v___x_1574_; 
v___x_1574_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63);
v___y_1540_ = v___x_1574_;
goto v___jp_1539_;
}
else
{
lean_object* v___x_1575_; 
v___x_1575_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49);
v___y_1540_ = v___x_1575_;
goto v___jp_1539_;
}
v___jp_1539_:
{
lean_object* v_b__pos_1541_; lean_object* v___x_1542_; 
lean_inc(v___x_1529_);
lean_inc_ref(v___y_1540_);
v_b__pos_1541_ = l_Lean_mkApp4(v___x_1536_, v___x_1537_, v___x_1538_, v___y_1540_, v___x_1529_);
v___x_1542_ = l_Lean_Meta_mkDecideProof(v_b__pos_1541_, v_a_1294_, v_a_1295_, v_a_1296_, v_a_1297_);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v_a_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1564_; 
v_a_1543_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1564_ == 0)
{
v___x_1545_ = v___x_1542_;
v_isShared_1546_ = v_isSharedCheck_1564_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_a_1543_);
lean_dec(v___x_1542_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1564_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1556_; 
v___x_1547_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__57);
v___x_1548_ = l_Lean_mkApp3(v___x_1547_, v___x_1529_, v___x_1534_, v_a_1543_);
v___x_1549_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__58);
v___x_1550_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__59);
lean_inc_ref(v___x_1548_);
lean_inc_ref(v___y_1540_);
lean_inc_n(v___x_1366_, 2);
v___x_1551_ = l_Lean_mkApp3(v___x_1550_, v___x_1366_, v___y_1540_, v___x_1548_);
lean_inc(v___x_1381_);
v___x_1552_ = l_Lean_mkApp3(v___x_1549_, v___x_1381_, v___x_1366_, v___x_1551_);
v___x_1553_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__60);
v___x_1554_ = l_Lean_mkApp3(v___x_1553_, v___x_1381_, v___x_1366_, v___x_1548_);
if (v_isShared_1372_ == 0)
{
lean_ctor_set_tag(v___x_1371_, 1);
lean_ctor_set(v___x_1371_, 1, v___x_1535_);
lean_ctor_set(v___x_1371_, 0, v___x_1554_);
v___x_1556_ = v___x_1371_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v___x_1554_);
lean_ctor_set(v_reuseFailAlloc_1563_, 1, v___x_1535_);
v___x_1556_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
lean_object* v___x_1558_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1556_);
lean_ctor_set(v___x_1303_, 0, v___x_1552_);
v___x_1558_ = v___x_1303_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v___x_1552_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v___x_1556_);
v___x_1558_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
lean_object* v___x_1560_; 
if (v_isShared_1546_ == 0)
{
lean_ctor_set(v___x_1545_, 0, v___x_1558_);
v___x_1560_ = v___x_1545_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v___x_1558_);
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
}
else
{
lean_object* v_a_1565_; lean_object* v___x_1567_; uint8_t v_isShared_1568_; uint8_t v_isSharedCheck_1572_; 
lean_dec(v___x_1534_);
lean_dec(v___x_1529_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
v_a_1565_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1572_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1572_ == 0)
{
v___x_1567_ = v___x_1542_;
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
else
{
lean_inc(v_a_1565_);
lean_dec(v___x_1542_);
v___x_1567_ = lean_box(0);
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
v_resetjp_1566_:
{
lean_object* v___x_1570_; 
if (v_isShared_1568_ == 0)
{
v___x_1570_ = v___x_1567_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_a_1565_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
return v___x_1570_;
}
}
}
}
}
else
{
lean_dec(v___x_1529_);
lean_dec(v___x_1381_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
goto v___jp_1526_;
}
}
v___jp_1526_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; 
v___x_1527_ = lean_box(0);
v___x_1528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1527_);
return v___x_1528_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1376_, 2);
lean_dec_ref_known(v_fst_1368_, 2);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1373_;
}
}
else
{
lean_dec_ref_known(v_fst_1368_, 2);
lean_dec(v_pre_1376_);
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1373_;
}
}
else
{
lean_del_object(v___x_1371_);
lean_dec(v_snd_1369_);
lean_dec(v_fst_1368_);
lean_dec(v___x_1366_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1373_;
}
v___jp_1373_:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = lean_box(0);
v___x_1375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
return v___x_1375_;
}
}
}
}
}
}
else
{
lean_object* v___x_1577_; uint8_t v___x_1578_; 
lean_dec_ref(v_str_1311_);
v___x_1577_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__7));
v___x_1578_ = lean_string_dec_eq(v_str_1310_, v___x_1577_);
lean_dec_ref(v_str_1310_);
if (v___x_1578_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1579_; lean_object* v___x_1580_; uint8_t v___x_1581_; 
v___x_1579_ = lean_array_get_size(v_snd_1301_);
v___x_1580_ = lean_unsigned_to_nat(6u);
v___x_1581_ = lean_nat_dec_eq(v___x_1579_, v___x_1580_);
if (v___x_1581_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; 
v___x_1585_ = lean_unsigned_to_nat(5u);
v___x_1586_ = lean_array_fget(v_snd_1301_, v___x_1585_);
lean_inc(v___x_1586_);
v___x_1587_ = l_Lean_Elab_Tactic_Omega_natCast_x3f(v___x_1586_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_dec(v___x_1586_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1582_;
}
else
{
lean_object* v_val_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; 
v_val_1588_ = lean_ctor_get(v___x_1587_, 0);
lean_inc(v_val_1588_);
lean_dec_ref_known(v___x_1587_, 1);
v___x_1589_ = lean_unsigned_to_nat(0u);
v___x_1590_ = lean_nat_dec_eq(v_val_1588_, v___x_1589_);
lean_dec(v_val_1588_);
if (v___x_1590_ == 0)
{
lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___y_1597_; uint8_t v___x_1637_; 
v___x_1591_ = lean_unsigned_to_nat(4u);
v___x_1592_ = lean_array_fget(v_snd_1301_, v___x_1591_);
lean_dec(v_snd_1301_);
v___x_1593_ = lean_box(0);
v___x_1594_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__68);
v___x_1595_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2);
v___x_1637_ = lean_uint8_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__39);
if (v___x_1637_ == 0)
{
lean_object* v___x_1638_; 
v___x_1638_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__63);
v___y_1597_ = v___x_1638_;
goto v___jp_1596_;
}
else
{
lean_object* v___x_1639_; 
v___x_1639_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__49);
v___y_1597_ = v___x_1639_;
goto v___jp_1596_;
}
v___jp_1596_:
{
lean_object* v_ne__zero_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v_pos_1601_; lean_object* v___x_1602_; 
lean_inc_ref_n(v___y_1597_, 2);
lean_inc_n(v___x_1586_, 2);
v_ne__zero_1598_ = l_Lean_mkApp3(v___x_1594_, v___x_1595_, v___x_1586_, v___y_1597_);
v___x_1599_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__51);
v___x_1600_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__54);
v_pos_1601_ = l_Lean_mkApp4(v___x_1599_, v___x_1595_, v___x_1600_, v___y_1597_, v___x_1586_);
v___x_1602_ = l_Lean_Meta_mkDecideProof(v_ne__zero_1598_, v_a_1294_, v_a_1295_, v_a_1296_, v_a_1297_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_object* v_a_1603_; lean_object* v___x_1604_; 
v_a_1603_ = lean_ctor_get(v___x_1602_, 0);
lean_inc(v_a_1603_);
lean_dec_ref_known(v___x_1602_, 1);
v___x_1604_ = l_Lean_Meta_mkDecideProof(v_pos_1601_, v_a_1294_, v_a_1295_, v_a_1296_, v_a_1297_);
if (lean_obj_tag(v___x_1604_) == 0)
{
lean_object* v_a_1605_; lean_object* v___x_1607_; uint8_t v_isShared_1608_; uint8_t v_isSharedCheck_1620_; 
v_a_1605_ = lean_ctor_get(v___x_1604_, 0);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1604_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1607_ = v___x_1604_;
v_isShared_1608_ = v_isSharedCheck_1620_;
goto v_resetjp_1606_;
}
else
{
lean_inc(v_a_1605_);
lean_dec(v___x_1604_);
v___x_1607_ = lean_box(0);
v_isShared_1608_ = v_isSharedCheck_1620_;
goto v_resetjp_1606_;
}
v_resetjp_1606_:
{
lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1614_; 
v___x_1609_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__71);
lean_inc(v___x_1586_);
lean_inc(v___x_1592_);
v___x_1610_ = l_Lean_mkApp3(v___x_1609_, v___x_1592_, v___x_1586_, v_a_1603_);
v___x_1611_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__74);
v___x_1612_ = l_Lean_mkApp3(v___x_1611_, v___x_1592_, v___x_1586_, v_a_1605_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1593_);
lean_ctor_set(v___x_1303_, 0, v___x_1612_);
v___x_1614_ = v___x_1303_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v___x_1612_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v___x_1593_);
v___x_1614_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
lean_object* v___x_1615_; lean_object* v___x_1617_; 
v___x_1615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1615_, 0, v___x_1610_);
lean_ctor_set(v___x_1615_, 1, v___x_1614_);
if (v_isShared_1608_ == 0)
{
lean_ctor_set(v___x_1607_, 0, v___x_1615_);
v___x_1617_ = v___x_1607_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
else
{
lean_object* v_a_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1628_; 
lean_dec(v_a_1603_);
lean_dec(v___x_1592_);
lean_dec(v___x_1586_);
lean_del_object(v___x_1303_);
v_a_1621_ = lean_ctor_get(v___x_1604_, 0);
v_isSharedCheck_1628_ = !lean_is_exclusive(v___x_1604_);
if (v_isSharedCheck_1628_ == 0)
{
v___x_1623_ = v___x_1604_;
v_isShared_1624_ = v_isSharedCheck_1628_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_a_1621_);
lean_dec(v___x_1604_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1628_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v___x_1626_; 
if (v_isShared_1624_ == 0)
{
v___x_1626_ = v___x_1623_;
goto v_reusejp_1625_;
}
else
{
lean_object* v_reuseFailAlloc_1627_; 
v_reuseFailAlloc_1627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1627_, 0, v_a_1621_);
v___x_1626_ = v_reuseFailAlloc_1627_;
goto v_reusejp_1625_;
}
v_reusejp_1625_:
{
return v___x_1626_;
}
}
}
}
else
{
lean_object* v_a_1629_; lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1636_; 
lean_dec_ref(v_pos_1601_);
lean_dec(v___x_1592_);
lean_dec(v___x_1586_);
lean_del_object(v___x_1303_);
v_a_1629_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1636_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1631_ = v___x_1602_;
v_isShared_1632_ = v_isSharedCheck_1636_;
goto v_resetjp_1630_;
}
else
{
lean_inc(v_a_1629_);
lean_dec(v___x_1602_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1636_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v___x_1634_; 
if (v_isShared_1632_ == 0)
{
v___x_1634_ = v___x_1631_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1635_; 
v_reuseFailAlloc_1635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1635_, 0, v_a_1629_);
v___x_1634_ = v_reuseFailAlloc_1635_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
return v___x_1634_;
}
}
}
}
}
else
{
lean_dec(v___x_1586_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1582_;
}
}
v___jp_1582_:
{
lean_object* v___x_1583_; lean_object* v___x_1584_; 
v___x_1583_ = lean_box(0);
v___x_1584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1584_, 0, v___x_1583_);
return v___x_1584_;
}
}
}
}
}
else
{
lean_object* v___x_1640_; uint8_t v___x_1641_; 
lean_dec_ref(v_str_1311_);
v___x_1640_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_natCast_x3f___closed__1));
v___x_1641_ = lean_string_dec_eq(v_str_1310_, v___x_1640_);
lean_dec_ref(v_str_1310_);
if (v___x_1641_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1642_; lean_object* v___x_1643_; uint8_t v___x_1644_; 
v___x_1642_ = lean_array_get_size(v_snd_1301_);
v___x_1643_ = lean_unsigned_to_nat(3u);
v___x_1644_ = lean_nat_dec_eq(v___x_1642_, v___x_1643_);
if (v___x_1644_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1645_; lean_object* v___x_1646_; 
v___x_1645_ = lean_unsigned_to_nat(0u);
v___x_1646_ = lean_array_fget_borrowed(v_snd_1301_, v___x_1645_);
if (lean_obj_tag(v___x_1646_) == 4)
{
lean_object* v_declName_1647_; 
v_declName_1647_ = lean_ctor_get(v___x_1646_, 0);
if (lean_obj_tag(v_declName_1647_) == 1)
{
lean_object* v_pre_1648_; 
v_pre_1648_ = lean_ctor_get(v_declName_1647_, 0);
if (lean_obj_tag(v_pre_1648_) == 0)
{
lean_object* v_us_1649_; lean_object* v_str_1650_; lean_object* v___x_1651_; uint8_t v___x_1652_; 
v_us_1649_ = lean_ctor_get(v___x_1646_, 1);
lean_inc(v_us_1649_);
v_str_1650_ = lean_ctor_get(v_declName_1647_, 1);
v___x_1651_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__0));
v___x_1652_ = lean_string_dec_eq(v_str_1650_, v___x_1651_);
if (v___x_1652_ == 0)
{
lean_dec(v_us_1649_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
if (lean_obj_tag(v_us_1649_) == 0)
{
uint8_t v_splitNatSub_1653_; lean_object* v___y_1655_; lean_object* v___y_1656_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v_r_1672_; lean_object* v_n_1674_; lean_object* v_x_1675_; lean_object* v_n_1684_; lean_object* v_i_1685_; lean_object* v_x_1694_; 
v_splitNatSub_1653_ = lean_ctor_get_uint8(v_a_1293_, 1);
v___x_1666_ = lean_unsigned_to_nat(2u);
v___x_1667_ = lean_array_fget(v_snd_1301_, v___x_1666_);
lean_dec(v_snd_1301_);
v___x_1668_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__78));
v___x_1669_ = l_Lean_Expr_const___override(v___x_1668_, v_us_1649_);
lean_inc(v___x_1667_);
v___x_1670_ = l_Lean_Expr_app___override(v___x_1669_, v___x_1667_);
v___x_1671_ = lean_box(0);
v_r_1672_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_r_1672_, 0, v___x_1670_);
lean_ctor_set(v_r_1672_, 1, v___x_1671_);
if (v_splitNatSub_1653_ == 1)
{
lean_object* v___x_1700_; lean_object* v_fst_1701_; 
v___x_1700_ = l_Lean_Expr_getAppFnArgs(v___x_1667_);
v_fst_1701_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_fst_1701_);
if (lean_obj_tag(v_fst_1701_) == 1)
{
lean_object* v_pre_1702_; 
v_pre_1702_ = lean_ctor_get(v_fst_1701_, 0);
lean_inc(v_pre_1702_);
if (lean_obj_tag(v_pre_1702_) == 1)
{
lean_object* v_pre_1703_; 
v_pre_1703_ = lean_ctor_get(v_pre_1702_, 0);
if (lean_obj_tag(v_pre_1703_) == 0)
{
lean_object* v_snd_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1764_; 
v_snd_1704_ = lean_ctor_get(v___x_1700_, 1);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1700_);
if (v_isSharedCheck_1764_ == 0)
{
lean_object* v_unused_1765_; 
v_unused_1765_ = lean_ctor_get(v___x_1700_, 0);
lean_dec(v_unused_1765_);
v___x_1706_ = v___x_1700_;
v_isShared_1707_ = v_isSharedCheck_1764_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_snd_1704_);
lean_dec(v___x_1700_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1764_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v_str_1708_; lean_object* v_str_1709_; lean_object* v___x_1710_; uint8_t v___x_1711_; 
v_str_1708_ = lean_ctor_get(v_fst_1701_, 1);
lean_inc_ref(v_str_1708_);
lean_dec_ref_known(v_fst_1701_, 2);
v_str_1709_ = lean_ctor_get(v_pre_1702_, 1);
lean_inc_ref(v_str_1709_);
lean_dec_ref_known(v_pre_1702_, 2);
v___x_1710_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__2));
v___x_1711_ = lean_string_dec_eq(v_str_1709_, v___x_1710_);
if (v___x_1711_ == 0)
{
uint8_t v___x_1712_; 
lean_del_object(v___x_1706_);
v___x_1712_ = lean_string_dec_eq(v_str_1709_, v___x_1651_);
if (v___x_1712_ == 0)
{
lean_object* v___x_1713_; uint8_t v___x_1714_; 
lean_del_object(v___x_1303_);
v___x_1713_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82));
v___x_1714_ = lean_string_dec_eq(v_str_1709_, v___x_1713_);
if (v___x_1714_ == 0)
{
lean_object* v___x_1715_; uint8_t v___x_1716_; 
v___x_1715_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79));
v___x_1716_ = lean_string_dec_eq(v_str_1709_, v___x_1715_);
lean_dec_ref(v_str_1709_);
if (v___x_1716_ == 0)
{
lean_object* v___x_1717_; 
lean_dec_ref(v_str_1708_);
lean_dec(v_snd_1704_);
v___x_1717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1717_, 0, v_r_1672_);
return v___x_1717_;
}
else
{
lean_object* v___x_1718_; uint8_t v___x_1719_; 
v___x_1718_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__86));
v___x_1719_ = lean_string_dec_eq(v_str_1708_, v___x_1718_);
lean_dec_ref(v_str_1708_);
if (v___x_1719_ == 0)
{
lean_object* v___x_1720_; 
lean_dec(v_snd_1704_);
v___x_1720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1720_, 0, v_r_1672_);
return v___x_1720_;
}
else
{
lean_object* v___x_1721_; uint8_t v___x_1722_; 
v___x_1721_ = lean_array_get_size(v_snd_1704_);
v___x_1722_ = lean_nat_dec_eq(v___x_1721_, v___x_1666_);
if (v___x_1722_ == 0)
{
lean_object* v___x_1723_; 
lean_dec(v_snd_1704_);
v___x_1723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1723_, 0, v_r_1672_);
return v___x_1723_;
}
else
{
lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; 
v___x_1724_ = lean_array_fget(v_snd_1704_, v___x_1645_);
v___x_1725_ = lean_unsigned_to_nat(1u);
v___x_1726_ = lean_array_fget(v_snd_1704_, v___x_1725_);
lean_dec(v_snd_1704_);
v_n_1674_ = v___x_1724_;
v_x_1675_ = v___x_1726_;
goto v___jp_1673_;
}
}
}
}
else
{
lean_object* v___x_1727_; uint8_t v___x_1728_; 
lean_dec_ref(v_str_1709_);
v___x_1727_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__87));
v___x_1728_ = lean_string_dec_eq(v_str_1708_, v___x_1727_);
lean_dec_ref(v_str_1708_);
if (v___x_1728_ == 0)
{
lean_object* v___x_1729_; 
lean_dec(v_snd_1704_);
v___x_1729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1729_, 0, v_r_1672_);
return v___x_1729_;
}
else
{
lean_object* v___x_1730_; uint8_t v___x_1731_; 
v___x_1730_ = lean_array_get_size(v_snd_1704_);
v___x_1731_ = lean_nat_dec_eq(v___x_1730_, v___x_1666_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
lean_dec(v_snd_1704_);
v___x_1732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1732_, 0, v_r_1672_);
return v___x_1732_;
}
else
{
lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; 
v___x_1733_ = lean_array_fget(v_snd_1704_, v___x_1645_);
v___x_1734_ = lean_unsigned_to_nat(1u);
v___x_1735_ = lean_array_fget(v_snd_1704_, v___x_1734_);
lean_dec(v_snd_1704_);
v_n_1684_ = v___x_1733_;
v_i_1685_ = v___x_1735_;
goto v___jp_1683_;
}
}
}
}
else
{
lean_object* v___x_1736_; uint8_t v___x_1737_; 
lean_dec_ref(v_str_1709_);
v___x_1736_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__88));
v___x_1737_ = lean_string_dec_eq(v_str_1708_, v___x_1736_);
lean_dec_ref(v_str_1708_);
if (v___x_1737_ == 0)
{
lean_object* v___x_1738_; 
lean_dec(v_snd_1704_);
lean_del_object(v___x_1303_);
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v_r_1672_);
return v___x_1738_;
}
else
{
lean_object* v___x_1739_; lean_object* v___x_1740_; uint8_t v___x_1741_; 
v___x_1739_ = lean_array_get_size(v_snd_1704_);
v___x_1740_ = lean_unsigned_to_nat(1u);
v___x_1741_ = lean_nat_dec_eq(v___x_1739_, v___x_1740_);
if (v___x_1741_ == 0)
{
lean_object* v___x_1742_; 
lean_dec(v_snd_1704_);
lean_del_object(v___x_1303_);
v___x_1742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1742_, 0, v_r_1672_);
return v___x_1742_;
}
else
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_array_fget(v_snd_1704_, v___x_1645_);
lean_dec(v_snd_1704_);
v_x_1694_ = v___x_1743_;
goto v___jp_1693_;
}
}
}
}
else
{
lean_object* v___x_1744_; uint8_t v___x_1745_; 
lean_dec_ref(v_str_1709_);
lean_del_object(v___x_1303_);
v___x_1744_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_groundNat_x3f___closed__9));
v___x_1745_ = lean_string_dec_eq(v_str_1708_, v___x_1744_);
lean_dec_ref(v_str_1708_);
if (v___x_1745_ == 0)
{
lean_object* v___x_1746_; 
lean_del_object(v___x_1706_);
lean_dec(v_snd_1704_);
v___x_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1746_, 0, v_r_1672_);
return v___x_1746_;
}
else
{
lean_object* v___x_1747_; lean_object* v___x_1748_; uint8_t v___x_1749_; 
v___x_1747_ = lean_array_get_size(v_snd_1704_);
v___x_1748_ = lean_unsigned_to_nat(6u);
v___x_1749_ = lean_nat_dec_eq(v___x_1747_, v___x_1748_);
if (v___x_1749_ == 0)
{
lean_object* v___x_1750_; 
lean_del_object(v___x_1706_);
lean_dec(v_snd_1704_);
v___x_1750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1750_, 0, v_r_1672_);
return v___x_1750_;
}
else
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; uint8_t v___x_1758_; 
v___x_1751_ = lean_unsigned_to_nat(4u);
v___x_1752_ = lean_array_fget(v_snd_1704_, v___x_1751_);
v___x_1753_ = lean_unsigned_to_nat(5u);
v___x_1754_ = lean_array_fget(v_snd_1704_, v___x_1753_);
lean_dec(v_snd_1704_);
v___x_1755_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__90));
v___x_1756_ = l_Lean_Expr_const___override(v___x_1755_, v_us_1649_);
v___x_1757_ = l_Lean_mkAppB(v___x_1756_, v___x_1752_, v___x_1754_);
v___x_1758_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v___x_1757_, v_r_1672_);
if (v___x_1758_ == 0)
{
lean_object* v___x_1760_; 
if (v_isShared_1707_ == 0)
{
lean_ctor_set_tag(v___x_1706_, 1);
lean_ctor_set(v___x_1706_, 1, v_r_1672_);
lean_ctor_set(v___x_1706_, 0, v___x_1757_);
v___x_1760_ = v___x_1706_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v___x_1757_);
lean_ctor_set(v_reuseFailAlloc_1762_, 1, v_r_1672_);
v___x_1760_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
lean_object* v___x_1761_; 
v___x_1761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
return v___x_1761_;
}
}
else
{
lean_object* v___x_1763_; 
lean_dec_ref(v___x_1757_);
lean_del_object(v___x_1706_);
v___x_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1763_, 0, v_r_1672_);
return v___x_1763_;
}
}
}
}
}
}
else
{
lean_object* v___x_1766_; 
lean_dec_ref_known(v_pre_1702_, 2);
lean_dec_ref_known(v_fst_1701_, 2);
lean_dec_ref(v___x_1700_);
lean_del_object(v___x_1303_);
v___x_1766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1766_, 0, v_r_1672_);
return v___x_1766_;
}
}
else
{
lean_object* v___x_1767_; 
lean_dec(v_pre_1702_);
lean_dec_ref_known(v_fst_1701_, 2);
lean_dec_ref(v___x_1700_);
lean_del_object(v___x_1303_);
v___x_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1767_, 0, v_r_1672_);
return v___x_1767_;
}
}
else
{
lean_object* v___x_1768_; 
lean_dec(v_fst_1701_);
lean_dec_ref(v___x_1700_);
lean_del_object(v___x_1303_);
v___x_1768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1768_, 0, v_r_1672_);
return v___x_1768_;
}
}
else
{
lean_object* v___x_1769_; lean_object* v_fst_1770_; 
v___x_1769_ = l_Lean_Expr_getAppFnArgs(v___x_1667_);
v_fst_1770_ = lean_ctor_get(v___x_1769_, 0);
lean_inc(v_fst_1770_);
if (lean_obj_tag(v_fst_1770_) == 1)
{
lean_object* v_pre_1771_; 
v_pre_1771_ = lean_ctor_get(v_fst_1770_, 0);
lean_inc(v_pre_1771_);
if (lean_obj_tag(v_pre_1771_) == 1)
{
lean_object* v_pre_1772_; 
v_pre_1772_ = lean_ctor_get(v_pre_1771_, 0);
if (lean_obj_tag(v_pre_1772_) == 0)
{
lean_object* v_snd_1773_; lean_object* v_str_1774_; lean_object* v_str_1775_; uint8_t v___x_1776_; 
v_snd_1773_ = lean_ctor_get(v___x_1769_, 1);
lean_inc(v_snd_1773_);
lean_dec_ref(v___x_1769_);
v_str_1774_ = lean_ctor_get(v_fst_1770_, 1);
lean_inc_ref(v_str_1774_);
lean_dec_ref_known(v_fst_1770_, 2);
v_str_1775_ = lean_ctor_get(v_pre_1771_, 1);
lean_inc_ref(v_str_1775_);
lean_dec_ref_known(v_pre_1771_, 2);
v___x_1776_ = lean_string_dec_eq(v_str_1775_, v___x_1651_);
if (v___x_1776_ == 0)
{
lean_object* v___x_1777_; uint8_t v___x_1778_; 
lean_del_object(v___x_1303_);
v___x_1777_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__82));
v___x_1778_ = lean_string_dec_eq(v_str_1775_, v___x_1777_);
if (v___x_1778_ == 0)
{
lean_object* v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__79));
v___x_1780_ = lean_string_dec_eq(v_str_1775_, v___x_1779_);
lean_dec_ref(v_str_1775_);
if (v___x_1780_ == 0)
{
lean_object* v___x_1781_; 
lean_dec_ref(v_str_1774_);
lean_dec(v_snd_1773_);
v___x_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1781_, 0, v_r_1672_);
return v___x_1781_;
}
else
{
lean_object* v___x_1782_; uint8_t v___x_1783_; 
v___x_1782_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__86));
v___x_1783_ = lean_string_dec_eq(v_str_1774_, v___x_1782_);
lean_dec_ref(v_str_1774_);
if (v___x_1783_ == 0)
{
lean_object* v___x_1784_; 
lean_dec(v_snd_1773_);
v___x_1784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1784_, 0, v_r_1672_);
return v___x_1784_;
}
else
{
lean_object* v___x_1785_; uint8_t v___x_1786_; 
v___x_1785_ = lean_array_get_size(v_snd_1773_);
v___x_1786_ = lean_nat_dec_eq(v___x_1785_, v___x_1666_);
if (v___x_1786_ == 0)
{
lean_object* v___x_1787_; 
lean_dec(v_snd_1773_);
v___x_1787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1787_, 0, v_r_1672_);
return v___x_1787_;
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1788_ = lean_array_fget(v_snd_1773_, v___x_1645_);
v___x_1789_ = lean_unsigned_to_nat(1u);
v___x_1790_ = lean_array_fget(v_snd_1773_, v___x_1789_);
lean_dec(v_snd_1773_);
v_n_1674_ = v___x_1788_;
v_x_1675_ = v___x_1790_;
goto v___jp_1673_;
}
}
}
}
else
{
lean_object* v___x_1791_; uint8_t v___x_1792_; 
lean_dec_ref(v_str_1775_);
v___x_1791_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__87));
v___x_1792_ = lean_string_dec_eq(v_str_1774_, v___x_1791_);
lean_dec_ref(v_str_1774_);
if (v___x_1792_ == 0)
{
lean_object* v___x_1793_; 
lean_dec(v_snd_1773_);
v___x_1793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1793_, 0, v_r_1672_);
return v___x_1793_;
}
else
{
lean_object* v___x_1794_; uint8_t v___x_1795_; 
v___x_1794_ = lean_array_get_size(v_snd_1773_);
v___x_1795_ = lean_nat_dec_eq(v___x_1794_, v___x_1666_);
if (v___x_1795_ == 0)
{
lean_object* v___x_1796_; 
lean_dec(v_snd_1773_);
v___x_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1796_, 0, v_r_1672_);
return v___x_1796_;
}
else
{
lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; 
v___x_1797_ = lean_array_fget(v_snd_1773_, v___x_1645_);
v___x_1798_ = lean_unsigned_to_nat(1u);
v___x_1799_ = lean_array_fget(v_snd_1773_, v___x_1798_);
lean_dec(v_snd_1773_);
v_n_1684_ = v___x_1797_;
v_i_1685_ = v___x_1799_;
goto v___jp_1683_;
}
}
}
}
else
{
lean_object* v___x_1800_; uint8_t v___x_1801_; 
lean_dec_ref(v_str_1775_);
v___x_1800_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__88));
v___x_1801_ = lean_string_dec_eq(v_str_1774_, v___x_1800_);
lean_dec_ref(v_str_1774_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; 
lean_dec(v_snd_1773_);
lean_del_object(v___x_1303_);
v___x_1802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1802_, 0, v_r_1672_);
return v___x_1802_;
}
else
{
lean_object* v___x_1803_; lean_object* v___x_1804_; uint8_t v___x_1805_; 
v___x_1803_ = lean_array_get_size(v_snd_1773_);
v___x_1804_ = lean_unsigned_to_nat(1u);
v___x_1805_ = lean_nat_dec_eq(v___x_1803_, v___x_1804_);
if (v___x_1805_ == 0)
{
lean_object* v___x_1806_; 
lean_dec(v_snd_1773_);
lean_del_object(v___x_1303_);
v___x_1806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1806_, 0, v_r_1672_);
return v___x_1806_;
}
else
{
lean_object* v___x_1807_; 
v___x_1807_ = lean_array_fget(v_snd_1773_, v___x_1645_);
lean_dec(v_snd_1773_);
v_x_1694_ = v___x_1807_;
goto v___jp_1693_;
}
}
}
}
else
{
lean_object* v___x_1808_; 
lean_dec_ref_known(v_pre_1771_, 2);
lean_dec_ref_known(v_fst_1770_, 2);
lean_dec_ref(v___x_1769_);
lean_del_object(v___x_1303_);
v___x_1808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1808_, 0, v_r_1672_);
return v___x_1808_;
}
}
else
{
lean_object* v___x_1809_; 
lean_dec_ref_known(v_fst_1770_, 2);
lean_dec(v_pre_1771_);
lean_dec_ref(v___x_1769_);
lean_del_object(v___x_1303_);
v___x_1809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1809_, 0, v_r_1672_);
return v___x_1809_;
}
}
else
{
lean_object* v___x_1810_; 
lean_dec(v_fst_1770_);
lean_dec_ref(v___x_1769_);
lean_del_object(v___x_1303_);
v___x_1810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1810_, 0, v_r_1672_);
return v___x_1810_;
}
}
v___jp_1654_:
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; uint8_t v___x_1660_; 
v___x_1657_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__76));
v___x_1658_ = l_Lean_Expr_const___override(v___x_1657_, v_us_1649_);
v___x_1659_ = l_Lean_Expr_app___override(v___x_1658_, v___y_1655_);
v___x_1660_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v___x_1659_, v___y_1656_);
if (v___x_1660_ == 0)
{
lean_object* v___x_1662_; 
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___y_1656_);
lean_ctor_set(v___x_1303_, 0, v___x_1659_);
v___x_1662_ = v___x_1303_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1659_);
lean_ctor_set(v_reuseFailAlloc_1664_, 1, v___y_1656_);
v___x_1662_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
lean_object* v___x_1663_; 
v___x_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1662_);
return v___x_1663_;
}
}
else
{
lean_object* v___x_1665_; 
lean_dec_ref(v___x_1659_);
lean_del_object(v___x_1303_);
v___x_1665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1665_, 0, v___y_1656_);
return v___x_1665_;
}
}
v___jp_1673_:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; uint8_t v___x_1679_; 
v___x_1676_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__81));
v___x_1677_ = l_Lean_Expr_const___override(v___x_1676_, v_us_1649_);
v___x_1678_ = l_Lean_mkAppB(v___x_1677_, v_n_1674_, v_x_1675_);
v___x_1679_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v___x_1678_, v_r_1672_);
if (v___x_1679_ == 0)
{
lean_object* v___x_1680_; lean_object* v___x_1681_; 
v___x_1680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1678_);
lean_ctor_set(v___x_1680_, 1, v_r_1672_);
v___x_1681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1681_, 0, v___x_1680_);
return v___x_1681_;
}
else
{
lean_object* v___x_1682_; 
lean_dec_ref(v___x_1678_);
v___x_1682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1682_, 0, v_r_1672_);
return v___x_1682_;
}
}
v___jp_1683_:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; uint8_t v___x_1689_; 
v___x_1686_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__83));
v___x_1687_ = l_Lean_Expr_const___override(v___x_1686_, v_us_1649_);
v___x_1688_ = l_Lean_mkAppB(v___x_1687_, v_n_1684_, v_i_1685_);
v___x_1689_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v___x_1688_, v_r_1672_);
if (v___x_1689_ == 0)
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1690_, 0, v___x_1688_);
lean_ctor_set(v___x_1690_, 1, v_r_1672_);
v___x_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1691_, 0, v___x_1690_);
return v___x_1691_;
}
else
{
lean_object* v___x_1692_; 
lean_dec_ref(v___x_1688_);
v___x_1692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1692_, 0, v_r_1672_);
return v___x_1692_;
}
}
v___jp_1693_:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; uint8_t v___x_1698_; 
v___x_1695_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__85));
v___x_1696_ = l_Lean_Expr_const___override(v___x_1695_, v_us_1649_);
lean_inc_ref(v_x_1694_);
v___x_1697_ = l_Lean_Expr_app___override(v___x_1696_, v_x_1694_);
v___x_1698_ = l_List_elem___at___00Lean_Elab_Tactic_Omega_analyzeAtom_spec__0(v___x_1697_, v_r_1672_);
if (v___x_1698_ == 0)
{
lean_object* v___x_1699_; 
v___x_1699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1697_);
lean_ctor_set(v___x_1699_, 1, v_r_1672_);
v___y_1655_ = v_x_1694_;
v___y_1656_ = v___x_1699_;
goto v___jp_1654_;
}
else
{
lean_dec_ref(v___x_1697_);
v___y_1655_ = v_x_1694_;
v___y_1656_ = v_r_1672_;
goto v___jp_1654_;
}
}
}
else
{
lean_dec(v_us_1649_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
}
else
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
else
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
else
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_1308_, 2);
lean_dec_ref_known(v_fst_1300_, 2);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
case 0:
{
lean_object* v_str_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; 
v_str_1811_ = lean_ctor_get(v_fst_1300_, 1);
lean_inc_ref(v_str_1811_);
lean_dec_ref_known(v_fst_1300_, 2);
v___x_1812_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__91));
v___x_1813_ = lean_string_dec_eq(v_str_1811_, v___x_1812_);
lean_dec_ref(v_str_1811_);
if (v___x_1813_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1814_; lean_object* v___x_1815_; uint8_t v___x_1816_; 
v___x_1814_ = lean_array_get_size(v_snd_1301_);
v___x_1815_ = lean_unsigned_to_nat(5u);
v___x_1816_ = lean_nat_dec_eq(v___x_1814_, v___x_1815_);
if (v___x_1816_ == 0)
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
else
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; uint8_t v___x_1821_; 
v___x_1817_ = lean_unsigned_to_nat(0u);
v___x_1818_ = lean_array_fget(v_snd_1301_, v___x_1817_);
v___x_1819_ = lean_box(0);
v___x_1820_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2, &l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_atomsList___redArg___closed__2);
v___x_1821_ = lean_expr_eqv(v___x_1818_, v___x_1820_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; 
lean_dec(v___x_1818_);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
v___x_1822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1822_, 0, v___x_1819_);
return v___x_1822_;
}
else
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1834_; 
v___x_1823_ = lean_unsigned_to_nat(1u);
v___x_1824_ = lean_array_fget(v_snd_1301_, v___x_1823_);
v___x_1825_ = lean_unsigned_to_nat(2u);
v___x_1826_ = lean_array_fget(v_snd_1301_, v___x_1825_);
v___x_1827_ = lean_unsigned_to_nat(3u);
v___x_1828_ = lean_array_fget(v_snd_1301_, v___x_1827_);
v___x_1829_ = lean_unsigned_to_nat(4u);
v___x_1830_ = lean_array_fget(v_snd_1301_, v___x_1829_);
lean_dec(v_snd_1301_);
v___x_1831_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94, &l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94_once, _init_l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___closed__94);
v___x_1832_ = l_Lean_mkApp5(v___x_1831_, v___x_1818_, v___x_1824_, v___x_1826_, v___x_1828_, v___x_1830_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set_tag(v___x_1303_, 1);
lean_ctor_set(v___x_1303_, 1, v___x_1819_);
lean_ctor_set(v___x_1303_, 0, v___x_1832_);
v___x_1834_ = v___x_1303_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v___x_1832_);
lean_ctor_set(v_reuseFailAlloc_1836_, 1, v___x_1819_);
v___x_1834_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
lean_object* v___x_1835_; 
v___x_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1834_);
return v___x_1835_;
}
}
}
}
}
default: 
{
lean_dec_ref_known(v_fst_1300_, 2);
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
goto v___jp_1305_;
}
}
}
else
{
lean_del_object(v___x_1303_);
lean_dec(v_snd_1301_);
lean_dec(v_fst_1300_);
goto v___jp_1305_;
}
v___jp_1305_:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1306_ = lean_box(0);
v___x_1307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1307_, 0, v___x_1306_);
return v___x_1307_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg___boxed(lean_object* v_e_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_, lean_object* v_a_1842_, lean_object* v_a_1843_, lean_object* v_a_1844_){
_start:
{
lean_object* v_res_1845_; 
v_res_1845_ = l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg(v_e_1838_, v_a_1839_, v_a_1840_, v_a_1841_, v_a_1842_, v_a_1843_);
lean_dec(v_a_1843_);
lean_dec_ref(v_a_1842_);
lean_dec(v_a_1841_);
lean_dec_ref(v_a_1840_);
lean_dec_ref(v_a_1839_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom(lean_object* v_e_1846_, lean_object* v_a_1847_, lean_object* v_a_1848_, lean_object* v_a_1849_, uint8_t v_a_1850_, lean_object* v_a_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_, lean_object* v_a_1854_, lean_object* v_a_1855_){
_start:
{
lean_object* v___x_1857_; 
v___x_1857_ = l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg(v_e_1846_, v_a_1849_, v_a_1852_, v_a_1853_, v_a_1854_, v_a_1855_);
return v___x_1857_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_analyzeAtom___boxed(lean_object* v_e_1858_, lean_object* v_a_1859_, lean_object* v_a_1860_, lean_object* v_a_1861_, lean_object* v_a_1862_, lean_object* v_a_1863_, lean_object* v_a_1864_, lean_object* v_a_1865_, lean_object* v_a_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_){
_start:
{
uint8_t v_a_boxed_1869_; lean_object* v_res_1870_; 
v_a_boxed_1869_ = lean_unbox(v_a_1862_);
v_res_1870_ = l_Lean_Elab_Tactic_Omega_analyzeAtom(v_e_1858_, v_a_1859_, v_a_1860_, v_a_1861_, v_a_boxed_1869_, v_a_1863_, v_a_1864_, v_a_1865_, v_a_1866_, v_a_1867_);
lean_dec(v_a_1867_);
lean_dec_ref(v_a_1866_);
lean_dec(v_a_1865_);
lean_dec_ref(v_a_1864_);
lean_dec(v_a_1863_);
lean_dec_ref(v_a_1861_);
lean_dec(v_a_1860_);
lean_dec(v_a_1859_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg(lean_object* v_a_1871_, lean_object* v_x_1872_){
_start:
{
if (lean_obj_tag(v_x_1872_) == 0)
{
lean_object* v___x_1873_; 
v___x_1873_ = lean_box(0);
return v___x_1873_;
}
else
{
lean_object* v_key_1874_; lean_object* v_value_1875_; lean_object* v_tail_1876_; uint8_t v___x_1877_; 
v_key_1874_ = lean_ctor_get(v_x_1872_, 0);
v_value_1875_ = lean_ctor_get(v_x_1872_, 1);
v_tail_1876_ = lean_ctor_get(v_x_1872_, 2);
v___x_1877_ = lean_expr_eqv(v_key_1874_, v_a_1871_);
if (v___x_1877_ == 0)
{
v_x_1872_ = v_tail_1876_;
goto _start;
}
else
{
lean_object* v___x_1879_; 
lean_inc(v_value_1875_);
v___x_1879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1879_, 0, v_value_1875_);
return v___x_1879_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg___boxed(lean_object* v_a_1880_, lean_object* v_x_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg(v_a_1880_, v_x_1881_);
lean_dec(v_x_1881_);
lean_dec_ref(v_a_1880_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg(lean_object* v_m_1883_, lean_object* v_a_1884_){
_start:
{
lean_object* v_buckets_1885_; lean_object* v___x_1886_; uint64_t v___x_1887_; uint64_t v___x_1888_; uint64_t v___x_1889_; uint64_t v_fold_1890_; uint64_t v___x_1891_; uint64_t v___x_1892_; uint64_t v___x_1893_; size_t v___x_1894_; size_t v___x_1895_; size_t v___x_1896_; size_t v___x_1897_; size_t v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
v_buckets_1885_ = lean_ctor_get(v_m_1883_, 1);
v___x_1886_ = lean_array_get_size(v_buckets_1885_);
v___x_1887_ = l_Lean_Expr_hash(v_a_1884_);
v___x_1888_ = 32ULL;
v___x_1889_ = lean_uint64_shift_right(v___x_1887_, v___x_1888_);
v_fold_1890_ = lean_uint64_xor(v___x_1887_, v___x_1889_);
v___x_1891_ = 16ULL;
v___x_1892_ = lean_uint64_shift_right(v_fold_1890_, v___x_1891_);
v___x_1893_ = lean_uint64_xor(v_fold_1890_, v___x_1892_);
v___x_1894_ = lean_uint64_to_usize(v___x_1893_);
v___x_1895_ = lean_usize_of_nat(v___x_1886_);
v___x_1896_ = ((size_t)1ULL);
v___x_1897_ = lean_usize_sub(v___x_1895_, v___x_1896_);
v___x_1898_ = lean_usize_land(v___x_1894_, v___x_1897_);
v___x_1899_ = lean_array_uget_borrowed(v_buckets_1885_, v___x_1898_);
v___x_1900_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg(v_a_1884_, v___x_1899_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg___boxed(lean_object* v_m_1901_, lean_object* v_a_1902_){
_start:
{
lean_object* v_res_1903_; 
v_res_1903_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg(v_m_1901_, v_a_1902_);
lean_dec_ref(v_a_1902_);
lean_dec_ref(v_m_1901_);
return v_res_1903_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg(lean_object* v_a_1904_, lean_object* v_x_1905_){
_start:
{
if (lean_obj_tag(v_x_1905_) == 0)
{
uint8_t v___x_1906_; 
v___x_1906_ = 0;
return v___x_1906_;
}
else
{
lean_object* v_key_1907_; lean_object* v_tail_1908_; uint8_t v___x_1909_; 
v_key_1907_ = lean_ctor_get(v_x_1905_, 0);
v_tail_1908_ = lean_ctor_get(v_x_1905_, 2);
v___x_1909_ = lean_expr_eqv(v_key_1907_, v_a_1904_);
if (v___x_1909_ == 0)
{
v_x_1905_ = v_tail_1908_;
goto _start;
}
else
{
return v___x_1909_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg___boxed(lean_object* v_a_1911_, lean_object* v_x_1912_){
_start:
{
uint8_t v_res_1913_; lean_object* v_r_1914_; 
v_res_1913_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg(v_a_1911_, v_x_1912_);
lean_dec(v_x_1912_);
lean_dec_ref(v_a_1911_);
v_r_1914_ = lean_box(v_res_1913_);
return v_r_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9___redArg(lean_object* v_x_1915_, lean_object* v_x_1916_){
_start:
{
if (lean_obj_tag(v_x_1916_) == 0)
{
return v_x_1915_;
}
else
{
lean_object* v_key_1917_; lean_object* v_value_1918_; lean_object* v_tail_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1942_; 
v_key_1917_ = lean_ctor_get(v_x_1916_, 0);
v_value_1918_ = lean_ctor_get(v_x_1916_, 1);
v_tail_1919_ = lean_ctor_get(v_x_1916_, 2);
v_isSharedCheck_1942_ = !lean_is_exclusive(v_x_1916_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1921_ = v_x_1916_;
v_isShared_1922_ = v_isSharedCheck_1942_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_tail_1919_);
lean_inc(v_value_1918_);
lean_inc(v_key_1917_);
lean_dec(v_x_1916_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1942_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v___x_1923_; uint64_t v___x_1924_; uint64_t v___x_1925_; uint64_t v___x_1926_; uint64_t v_fold_1927_; uint64_t v___x_1928_; uint64_t v___x_1929_; uint64_t v___x_1930_; size_t v___x_1931_; size_t v___x_1932_; size_t v___x_1933_; size_t v___x_1934_; size_t v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1938_; 
v___x_1923_ = lean_array_get_size(v_x_1915_);
v___x_1924_ = l_Lean_Expr_hash(v_key_1917_);
v___x_1925_ = 32ULL;
v___x_1926_ = lean_uint64_shift_right(v___x_1924_, v___x_1925_);
v_fold_1927_ = lean_uint64_xor(v___x_1924_, v___x_1926_);
v___x_1928_ = 16ULL;
v___x_1929_ = lean_uint64_shift_right(v_fold_1927_, v___x_1928_);
v___x_1930_ = lean_uint64_xor(v_fold_1927_, v___x_1929_);
v___x_1931_ = lean_uint64_to_usize(v___x_1930_);
v___x_1932_ = lean_usize_of_nat(v___x_1923_);
v___x_1933_ = ((size_t)1ULL);
v___x_1934_ = lean_usize_sub(v___x_1932_, v___x_1933_);
v___x_1935_ = lean_usize_land(v___x_1931_, v___x_1934_);
v___x_1936_ = lean_array_uget_borrowed(v_x_1915_, v___x_1935_);
lean_inc(v___x_1936_);
if (v_isShared_1922_ == 0)
{
lean_ctor_set(v___x_1921_, 2, v___x_1936_);
v___x_1938_ = v___x_1921_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_key_1917_);
lean_ctor_set(v_reuseFailAlloc_1941_, 1, v_value_1918_);
lean_ctor_set(v_reuseFailAlloc_1941_, 2, v___x_1936_);
v___x_1938_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
lean_object* v___x_1939_; 
v___x_1939_ = lean_array_uset(v_x_1915_, v___x_1935_, v___x_1938_);
v_x_1915_ = v___x_1939_;
v_x_1916_ = v_tail_1919_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_1943_, lean_object* v_source_1944_, lean_object* v_target_1945_){
_start:
{
size_t v___x_1946_; uint8_t v___x_1947_; 
v___x_1946_ = lean_array_size(v_source_1944_);
v___x_1947_ = lean_usize_dec_lt(v_i_1943_, v___x_1946_);
if (v___x_1947_ == 0)
{
lean_dec_ref(v_source_1944_);
return v_target_1945_;
}
else
{
lean_object* v_es_1948_; lean_object* v___x_1949_; lean_object* v_source_1950_; lean_object* v_target_1951_; size_t v___x_1952_; size_t v___x_1953_; 
v_es_1948_ = lean_array_uget(v_source_1944_, v_i_1943_);
v___x_1949_ = lean_box(0);
v_source_1950_ = lean_array_uset(v_source_1944_, v_i_1943_, v___x_1949_);
v_target_1951_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9___redArg(v_target_1945_, v_es_1948_);
v___x_1952_ = ((size_t)1ULL);
v___x_1953_ = lean_usize_add(v_i_1943_, v___x_1952_);
v_i_1943_ = v___x_1953_;
v_source_1944_ = v_source_1950_;
v_target_1945_ = v_target_1951_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg(lean_object* v_i_1955_, lean_object* v_source_1956_, lean_object* v_target_1957_){
_start:
{
uint8_t v___x_1958_; 
v___x_1958_ = lean_is_scalar(v_i_1955_);
if (v___x_1958_ == 0)
{
lean_object* v___x_1959_; uint8_t v___x_1960_; 
v___x_1959_ = lean_array_get_size(v_source_1956_);
v___x_1960_ = lean_nat_dec_lt(v_i_1955_, v___x_1959_);
if (v___x_1960_ == 0)
{
lean_dec_ref(v_source_1956_);
lean_dec(v_i_1955_);
return v_target_1957_;
}
else
{
lean_object* v_es_1961_; lean_object* v___x_1962_; lean_object* v_source_1963_; lean_object* v_target_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
v_es_1961_ = lean_array_fget(v_source_1956_, v_i_1955_);
v___x_1962_ = lean_box(0);
v_source_1963_ = lean_array_fset(v_source_1956_, v_i_1955_, v___x_1962_);
v_target_1964_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9___redArg(v_target_1957_, v_es_1961_);
v___x_1965_ = lean_unsigned_to_nat(1u);
v___x_1966_ = lean_nat_add(v_i_1955_, v___x_1965_);
lean_dec(v_i_1955_);
v_i_1955_ = v___x_1966_;
v_source_1956_ = v_source_1963_;
v_target_1957_ = v_target_1964_;
goto _start;
}
}
else
{
size_t v___x_1968_; lean_object* v___x_1969_; 
v___x_1968_ = lean_usize_of_nat(v_i_1955_);
lean_dec(v_i_1955_);
v___x_1969_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize(v___x_1968_, v_source_1956_, v_target_1957_);
return v___x_1969_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_1970_, lean_object* v_source_1971_, lean_object* v_target_1972_){
_start:
{
size_t v_i_boxed_1973_; lean_object* v_res_1974_; 
v_i_boxed_1973_ = lean_unbox_usize(v_i_1970_);
lean_dec(v_i_1970_);
v_res_1974_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_1973_, v_source_1971_, v_target_1972_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3___redArg(lean_object* v_data_1975_){
_start:
{
lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v_nbuckets_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; 
v___x_1976_ = lean_array_get_size(v_data_1975_);
v___x_1977_ = lean_unsigned_to_nat(2u);
v_nbuckets_1978_ = lean_nat_mul(v___x_1976_, v___x_1977_);
v___x_1979_ = lean_unsigned_to_nat(0u);
v___x_1980_ = lean_box(0);
v___x_1981_ = lean_mk_array(v_nbuckets_1978_, v___x_1980_);
v___x_1982_ = lean_array_propagate_mark(v_data_1975_, v___x_1981_);
v___x_1983_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg(v___x_1979_, v_data_1975_, v___x_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4___redArg(lean_object* v_a_1984_, lean_object* v_b_1985_, lean_object* v_x_1986_){
_start:
{
if (lean_obj_tag(v_x_1986_) == 0)
{
lean_dec(v_b_1985_);
lean_dec_ref(v_a_1984_);
return v_x_1986_;
}
else
{
lean_object* v_key_1987_; lean_object* v_value_1988_; lean_object* v_tail_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2001_; 
v_key_1987_ = lean_ctor_get(v_x_1986_, 0);
v_value_1988_ = lean_ctor_get(v_x_1986_, 1);
v_tail_1989_ = lean_ctor_get(v_x_1986_, 2);
v_isSharedCheck_2001_ = !lean_is_exclusive(v_x_1986_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1991_ = v_x_1986_;
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_tail_1989_);
lean_inc(v_value_1988_);
lean_inc(v_key_1987_);
lean_dec(v_x_1986_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
uint8_t v___x_1993_; 
v___x_1993_ = lean_expr_eqv(v_key_1987_, v_a_1984_);
if (v___x_1993_ == 0)
{
lean_object* v___x_1994_; lean_object* v___x_1996_; 
v___x_1994_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4___redArg(v_a_1984_, v_b_1985_, v_tail_1989_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 2, v___x_1994_);
v___x_1996_ = v___x_1991_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_key_1987_);
lean_ctor_set(v_reuseFailAlloc_1997_, 1, v_value_1988_);
lean_ctor_set(v_reuseFailAlloc_1997_, 2, v___x_1994_);
v___x_1996_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
return v___x_1996_;
}
}
else
{
lean_object* v___x_1999_; 
lean_dec(v_value_1988_);
lean_dec(v_key_1987_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 1, v_b_1985_);
lean_ctor_set(v___x_1991_, 0, v_a_1984_);
v___x_1999_ = v___x_1991_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_a_1984_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v_b_1985_);
lean_ctor_set(v_reuseFailAlloc_2000_, 2, v_tail_1989_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1___redArg(lean_object* v_m_2002_, lean_object* v_a_2003_, lean_object* v_b_2004_){
_start:
{
lean_object* v_size_2005_; lean_object* v_buckets_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2049_; 
v_size_2005_ = lean_ctor_get(v_m_2002_, 0);
v_buckets_2006_ = lean_ctor_get(v_m_2002_, 1);
v_isSharedCheck_2049_ = !lean_is_exclusive(v_m_2002_);
if (v_isSharedCheck_2049_ == 0)
{
v___x_2008_ = v_m_2002_;
v_isShared_2009_ = v_isSharedCheck_2049_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_buckets_2006_);
lean_inc(v_size_2005_);
lean_dec(v_m_2002_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2049_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2010_; uint64_t v___x_2011_; uint64_t v___x_2012_; uint64_t v___x_2013_; uint64_t v_fold_2014_; uint64_t v___x_2015_; uint64_t v___x_2016_; uint64_t v___x_2017_; size_t v___x_2018_; size_t v___x_2019_; size_t v___x_2020_; size_t v___x_2021_; size_t v___x_2022_; lean_object* v_bkt_2023_; uint8_t v___x_2024_; 
v___x_2010_ = lean_array_get_size(v_buckets_2006_);
v___x_2011_ = l_Lean_Expr_hash(v_a_2003_);
v___x_2012_ = 32ULL;
v___x_2013_ = lean_uint64_shift_right(v___x_2011_, v___x_2012_);
v_fold_2014_ = lean_uint64_xor(v___x_2011_, v___x_2013_);
v___x_2015_ = 16ULL;
v___x_2016_ = lean_uint64_shift_right(v_fold_2014_, v___x_2015_);
v___x_2017_ = lean_uint64_xor(v_fold_2014_, v___x_2016_);
v___x_2018_ = lean_uint64_to_usize(v___x_2017_);
v___x_2019_ = lean_usize_of_nat(v___x_2010_);
v___x_2020_ = ((size_t)1ULL);
v___x_2021_ = lean_usize_sub(v___x_2019_, v___x_2020_);
v___x_2022_ = lean_usize_land(v___x_2018_, v___x_2021_);
v_bkt_2023_ = lean_array_uget_borrowed(v_buckets_2006_, v___x_2022_);
v___x_2024_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg(v_a_2003_, v_bkt_2023_);
if (v___x_2024_ == 0)
{
lean_object* v___x_2025_; lean_object* v_size_x27_2026_; lean_object* v___x_2027_; lean_object* v_buckets_x27_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; uint8_t v___x_2034_; 
v___x_2025_ = lean_unsigned_to_nat(1u);
v_size_x27_2026_ = lean_nat_add(v_size_2005_, v___x_2025_);
lean_dec(v_size_2005_);
lean_inc(v_bkt_2023_);
v___x_2027_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2027_, 0, v_a_2003_);
lean_ctor_set(v___x_2027_, 1, v_b_2004_);
lean_ctor_set(v___x_2027_, 2, v_bkt_2023_);
v_buckets_x27_2028_ = lean_array_uset(v_buckets_2006_, v___x_2022_, v___x_2027_);
v___x_2029_ = lean_unsigned_to_nat(4u);
v___x_2030_ = lean_nat_mul(v_size_x27_2026_, v___x_2029_);
v___x_2031_ = lean_unsigned_to_nat(3u);
v___x_2032_ = lean_nat_div(v___x_2030_, v___x_2031_);
lean_dec(v___x_2030_);
v___x_2033_ = lean_array_get_size(v_buckets_x27_2028_);
v___x_2034_ = lean_nat_dec_le(v___x_2032_, v___x_2033_);
lean_dec(v___x_2032_);
if (v___x_2034_ == 0)
{
lean_object* v_val_2035_; lean_object* v___x_2037_; 
v_val_2035_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3___redArg(v_buckets_x27_2028_);
if (v_isShared_2009_ == 0)
{
lean_ctor_set(v___x_2008_, 1, v_val_2035_);
lean_ctor_set(v___x_2008_, 0, v_size_x27_2026_);
v___x_2037_ = v___x_2008_;
goto v_reusejp_2036_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_size_x27_2026_);
lean_ctor_set(v_reuseFailAlloc_2038_, 1, v_val_2035_);
v___x_2037_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2036_;
}
v_reusejp_2036_:
{
return v___x_2037_;
}
}
else
{
lean_object* v___x_2040_; 
if (v_isShared_2009_ == 0)
{
lean_ctor_set(v___x_2008_, 1, v_buckets_x27_2028_);
lean_ctor_set(v___x_2008_, 0, v_size_x27_2026_);
v___x_2040_ = v___x_2008_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_size_x27_2026_);
lean_ctor_set(v_reuseFailAlloc_2041_, 1, v_buckets_x27_2028_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
}
else
{
lean_object* v___x_2042_; lean_object* v_buckets_x27_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2047_; 
lean_inc(v_bkt_2023_);
v___x_2042_ = lean_box(0);
v_buckets_x27_2043_ = lean_array_uset(v_buckets_2006_, v___x_2022_, v___x_2042_);
v___x_2044_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4___redArg(v_a_2003_, v_b_2004_, v_bkt_2023_);
v___x_2045_ = lean_array_uset(v_buckets_x27_2043_, v___x_2022_, v___x_2044_);
if (v_isShared_2009_ == 0)
{
lean_ctor_set(v___x_2008_, 1, v___x_2045_);
v___x_2047_ = v___x_2008_;
goto v_reusejp_2046_;
}
else
{
lean_object* v_reuseFailAlloc_2048_; 
v_reuseFailAlloc_2048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2048_, 0, v_size_2005_);
lean_ctor_set(v_reuseFailAlloc_2048_, 1, v___x_2045_);
v___x_2047_ = v_reuseFailAlloc_2048_;
goto v_reusejp_2046_;
}
v_reusejp_2046_:
{
return v___x_2047_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8(lean_object* v_msgData_2050_, lean_object* v___y_2051_, lean_object* v___y_2052_, lean_object* v___y_2053_, lean_object* v___y_2054_){
_start:
{
lean_object* v___x_2056_; lean_object* v_env_2057_; uint8_t v___x_2058_; lean_object* v_env_2059_; lean_object* v___x_2060_; lean_object* v_toCold_2061_; lean_object* v_mctx_2062_; lean_object* v_lctx_2063_; lean_object* v_options_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
v___x_2056_ = lean_st_ref_get(v___y_2054_);
v_env_2057_ = lean_ctor_get(v___x_2056_, 0);
lean_inc_ref(v_env_2057_);
lean_dec(v___x_2056_);
v___x_2058_ = 0;
v_env_2059_ = l_Lean_Environment_setRecordingDeps(v_env_2057_, v___x_2058_);
v___x_2060_ = lean_st_ref_get(v___y_2052_);
v_toCold_2061_ = lean_ctor_get(v___y_2053_, 0);
v_mctx_2062_ = lean_ctor_get(v___x_2060_, 0);
lean_inc_ref(v_mctx_2062_);
lean_dec(v___x_2060_);
v_lctx_2063_ = lean_ctor_get(v___y_2051_, 2);
v_options_2064_ = lean_ctor_get(v_toCold_2061_, 2);
lean_inc_ref(v_options_2064_);
lean_inc_ref(v_lctx_2063_);
v___x_2065_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2065_, 0, v_env_2059_);
lean_ctor_set(v___x_2065_, 1, v_mctx_2062_);
lean_ctor_set(v___x_2065_, 2, v_lctx_2063_);
lean_ctor_set(v___x_2065_, 3, v_options_2064_);
v___x_2066_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2066_, 0, v___x_2065_);
lean_ctor_set(v___x_2066_, 1, v_msgData_2050_);
v___x_2067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2066_);
return v___x_2067_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8___boxed(lean_object* v_msgData_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8(v_msgData_2068_, v___y_2069_, v___y_2070_, v___y_2071_, v___y_2072_);
lean_dec(v___y_2072_);
lean_dec_ref(v___y_2071_);
lean_dec(v___y_2070_);
lean_dec_ref(v___y_2069_);
return v_res_2074_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_2075_; double v___x_2076_; 
v___x_2075_ = lean_unsigned_to_nat(0u);
v___x_2076_ = lean_float_of_nat(v___x_2075_);
return v___x_2076_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(lean_object* v_cls_2080_, lean_object* v_msg_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_, lean_object* v___y_2084_, lean_object* v___y_2085_){
_start:
{
lean_object* v_ref_2087_; lean_object* v___x_2088_; lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2134_; 
v_ref_2087_ = lean_ctor_get(v___y_2084_, 2);
v___x_2088_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4_spec__8(v_msg_2081_, v___y_2082_, v___y_2083_, v___y_2084_, v___y_2085_);
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2091_ = v___x_2088_;
v_isShared_2092_ = v_isSharedCheck_2134_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2088_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2134_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2093_; lean_object* v_traceState_2094_; lean_object* v_env_2095_; lean_object* v_nextMacroScope_2096_; lean_object* v_ngen_2097_; lean_object* v_auxDeclNGen_2098_; lean_object* v_cache_2099_; lean_object* v_recordedDeps_2100_; lean_object* v_messages_2101_; lean_object* v_infoState_2102_; lean_object* v_snapshotTasks_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2133_; 
v___x_2093_ = lean_st_ref_take(v___y_2085_);
v_traceState_2094_ = lean_ctor_get(v___x_2093_, 4);
v_env_2095_ = lean_ctor_get(v___x_2093_, 0);
v_nextMacroScope_2096_ = lean_ctor_get(v___x_2093_, 1);
v_ngen_2097_ = lean_ctor_get(v___x_2093_, 2);
v_auxDeclNGen_2098_ = lean_ctor_get(v___x_2093_, 3);
v_cache_2099_ = lean_ctor_get(v___x_2093_, 5);
v_recordedDeps_2100_ = lean_ctor_get(v___x_2093_, 6);
v_messages_2101_ = lean_ctor_get(v___x_2093_, 7);
v_infoState_2102_ = lean_ctor_get(v___x_2093_, 8);
v_snapshotTasks_2103_ = lean_ctor_get(v___x_2093_, 9);
v_isSharedCheck_2133_ = !lean_is_exclusive(v___x_2093_);
if (v_isSharedCheck_2133_ == 0)
{
v___x_2105_ = v___x_2093_;
v_isShared_2106_ = v_isSharedCheck_2133_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_snapshotTasks_2103_);
lean_inc(v_infoState_2102_);
lean_inc(v_messages_2101_);
lean_inc(v_recordedDeps_2100_);
lean_inc(v_cache_2099_);
lean_inc(v_traceState_2094_);
lean_inc(v_auxDeclNGen_2098_);
lean_inc(v_ngen_2097_);
lean_inc(v_nextMacroScope_2096_);
lean_inc(v_env_2095_);
lean_dec(v___x_2093_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2133_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
uint64_t v_tid_2107_; lean_object* v_traces_2108_; lean_object* v___x_2110_; uint8_t v_isShared_2111_; uint8_t v_isSharedCheck_2132_; 
v_tid_2107_ = lean_ctor_get_uint64(v_traceState_2094_, sizeof(void*)*1);
v_traces_2108_ = lean_ctor_get(v_traceState_2094_, 0);
v_isSharedCheck_2132_ = !lean_is_exclusive(v_traceState_2094_);
if (v_isSharedCheck_2132_ == 0)
{
v___x_2110_ = v_traceState_2094_;
v_isShared_2111_ = v_isSharedCheck_2132_;
goto v_resetjp_2109_;
}
else
{
lean_inc(v_traces_2108_);
lean_dec(v_traceState_2094_);
v___x_2110_ = lean_box(0);
v_isShared_2111_ = v_isSharedCheck_2132_;
goto v_resetjp_2109_;
}
v_resetjp_2109_:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; double v___x_2114_; uint8_t v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2123_; 
v___x_2112_ = lean_box(0);
v___x_2113_ = lean_box(0);
v___x_2114_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__0);
v___x_2115_ = 0;
v___x_2116_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__1));
v___x_2117_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2117_, 0, v_cls_2080_);
lean_ctor_set(v___x_2117_, 1, v___x_2113_);
lean_ctor_set(v___x_2117_, 2, v___x_2116_);
lean_ctor_set_float(v___x_2117_, sizeof(void*)*3, v___x_2114_);
lean_ctor_set_float(v___x_2117_, sizeof(void*)*3 + 8, v___x_2114_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*3 + 16, v___x_2115_);
v___x_2118_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___closed__2));
v___x_2119_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2117_);
lean_ctor_set(v___x_2119_, 1, v_a_2089_);
lean_ctor_set(v___x_2119_, 2, v___x_2118_);
lean_inc(v_ref_2087_);
v___x_2120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2120_, 0, v_ref_2087_);
lean_ctor_set(v___x_2120_, 1, v___x_2119_);
v___x_2121_ = l_Lean_PersistentArray_push___redArg(v_traces_2108_, v___x_2120_);
if (v_isShared_2111_ == 0)
{
lean_ctor_set(v___x_2110_, 0, v___x_2121_);
v___x_2123_ = v___x_2110_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v___x_2121_);
lean_ctor_set_uint64(v_reuseFailAlloc_2131_, sizeof(void*)*1, v_tid_2107_);
v___x_2123_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
lean_object* v___x_2125_; 
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 4, v___x_2123_);
v___x_2125_ = v___x_2105_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v_env_2095_);
lean_ctor_set(v_reuseFailAlloc_2130_, 1, v_nextMacroScope_2096_);
lean_ctor_set(v_reuseFailAlloc_2130_, 2, v_ngen_2097_);
lean_ctor_set(v_reuseFailAlloc_2130_, 3, v_auxDeclNGen_2098_);
lean_ctor_set(v_reuseFailAlloc_2130_, 4, v___x_2123_);
lean_ctor_set(v_reuseFailAlloc_2130_, 5, v_cache_2099_);
lean_ctor_set(v_reuseFailAlloc_2130_, 6, v_recordedDeps_2100_);
lean_ctor_set(v_reuseFailAlloc_2130_, 7, v_messages_2101_);
lean_ctor_set(v_reuseFailAlloc_2130_, 8, v_infoState_2102_);
lean_ctor_set(v_reuseFailAlloc_2130_, 9, v_snapshotTasks_2103_);
v___x_2125_ = v_reuseFailAlloc_2130_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
lean_object* v___x_2126_; lean_object* v___x_2128_; 
v___x_2126_ = lean_st_ref_put(v___y_2085_, v___x_2125_);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 0, v___x_2112_);
v___x_2128_ = v___x_2091_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v___x_2112_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg___boxed(lean_object* v_cls_2135_, lean_object* v_msg_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(v_cls_2135_, v_msg_2136_, v___y_2137_, v___y_2138_, v___y_2139_, v___y_2140_);
lean_dec(v___y_2140_);
lean_dec_ref(v___y_2139_);
lean_dec(v___y_2138_);
lean_dec_ref(v___y_2137_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg(lean_object* v_x_2143_, lean_object* v_x_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_){
_start:
{
if (lean_obj_tag(v_x_2143_) == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; 
v___x_2150_ = l_List_reverse___redArg(v_x_2144_);
v___x_2151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2151_, 0, v___x_2150_);
return v___x_2151_;
}
else
{
lean_object* v_head_2152_; lean_object* v_tail_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2171_; 
v_head_2152_ = lean_ctor_get(v_x_2143_, 0);
v_tail_2153_ = lean_ctor_get(v_x_2143_, 1);
v_isSharedCheck_2171_ = !lean_is_exclusive(v_x_2143_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2155_ = v_x_2143_;
v_isShared_2156_ = v_isSharedCheck_2171_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_tail_2153_);
lean_inc(v_head_2152_);
lean_dec(v_x_2143_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2171_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2157_; 
lean_inc(v___y_2148_);
lean_inc_ref(v___y_2147_);
lean_inc(v___y_2146_);
lean_inc_ref(v___y_2145_);
v___x_2157_ = lean_infer_type(v_head_2152_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v_a_2158_; lean_object* v___x_2160_; 
v_a_2158_ = lean_ctor_get(v___x_2157_, 0);
lean_inc(v_a_2158_);
lean_dec_ref_known(v___x_2157_, 1);
if (v_isShared_2156_ == 0)
{
lean_ctor_set(v___x_2155_, 1, v_x_2144_);
lean_ctor_set(v___x_2155_, 0, v_a_2158_);
v___x_2160_ = v___x_2155_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2158_);
lean_ctor_set(v_reuseFailAlloc_2162_, 1, v_x_2144_);
v___x_2160_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
v_x_2143_ = v_tail_2153_;
v_x_2144_ = v___x_2160_;
goto _start;
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
lean_del_object(v___x_2155_);
lean_dec(v_tail_2153_);
lean_dec(v_x_2144_);
v_a_2163_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2165_ = v___x_2157_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2157_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_a_2163_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg___boxed(lean_object* v_x_2172_, lean_object* v_x_2173_, lean_object* v___y_2174_, lean_object* v___y_2175_, lean_object* v___y_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_){
_start:
{
lean_object* v_res_2179_; 
v_res_2179_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg(v_x_2172_, v_x_2173_, v___y_2174_, v___y_2175_, v___y_2176_, v___y_2177_);
lean_dec(v___y_2177_);
lean_dec_ref(v___y_2176_);
lean_dec(v___y_2175_);
lean_dec_ref(v___y_2174_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__3(lean_object* v_a_2180_, lean_object* v_a_2181_){
_start:
{
if (lean_obj_tag(v_a_2180_) == 0)
{
lean_object* v___x_2182_; 
v___x_2182_ = l_List_reverse___redArg(v_a_2181_);
return v___x_2182_;
}
else
{
lean_object* v_head_2183_; lean_object* v_tail_2184_; lean_object* v___x_2186_; uint8_t v_isShared_2187_; uint8_t v_isSharedCheck_2193_; 
v_head_2183_ = lean_ctor_get(v_a_2180_, 0);
v_tail_2184_ = lean_ctor_get(v_a_2180_, 1);
v_isSharedCheck_2193_ = !lean_is_exclusive(v_a_2180_);
if (v_isSharedCheck_2193_ == 0)
{
v___x_2186_ = v_a_2180_;
v_isShared_2187_ = v_isSharedCheck_2193_;
goto v_resetjp_2185_;
}
else
{
lean_inc(v_tail_2184_);
lean_inc(v_head_2183_);
lean_dec(v_a_2180_);
v___x_2186_ = lean_box(0);
v_isShared_2187_ = v_isSharedCheck_2193_;
goto v_resetjp_2185_;
}
v_resetjp_2185_:
{
lean_object* v___x_2188_; lean_object* v___x_2190_; 
v___x_2188_ = l_Lean_MessageData_ofExpr(v_head_2183_);
if (v_isShared_2187_ == 0)
{
lean_ctor_set(v___x_2186_, 1, v_a_2181_);
lean_ctor_set(v___x_2186_, 0, v___x_2188_);
v___x_2190_ = v___x_2186_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v___x_2188_);
lean_ctor_set(v_reuseFailAlloc_2192_, 1, v_a_2181_);
v___x_2190_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
v_a_2180_ = v_tail_2184_;
v_a_2181_ = v___x_2190_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_lookup___closed__4(void){
_start:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2200_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_lookup___closed__1));
v___x_2201_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_lookup___closed__3));
v___x_2202_ = l_Lean_Name_append(v___x_2201_, v___x_2200_);
return v___x_2202_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_lookup___closed__6(void){
_start:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2204_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_lookup___closed__5));
v___x_2205_ = l_Lean_stringToMessageData(v___x_2204_);
return v___x_2205_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_lookup___closed__8(void){
_start:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; 
v___x_2207_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_lookup___closed__7));
v___x_2208_ = l_Lean_stringToMessageData(v___x_2207_);
return v___x_2208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_lookup(lean_object* v_e_2209_, lean_object* v_a_2210_, lean_object* v_a_2211_, lean_object* v_a_2212_, uint8_t v_a_2213_, lean_object* v_a_2214_, lean_object* v_a_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v_a_2218_){
_start:
{
lean_object* v___x_2220_; lean_object* v___x_2221_; 
v___x_2220_ = lean_st_ref_get(v_a_2211_);
v___x_2221_ = l_Lean_Meta_Canonicalizer_canon(v_e_2209_, v_a_2213_, v_a_2214_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2316_; 
v_a_2222_ = lean_ctor_get(v___x_2221_, 0);
v_isSharedCheck_2316_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2316_ == 0)
{
v___x_2224_ = v___x_2221_;
v_isShared_2225_ = v_isSharedCheck_2316_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v___x_2221_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2316_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2226_; 
v___x_2226_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg(v___x_2220_, v_a_2222_);
lean_dec(v___x_2220_);
if (lean_obj_tag(v___x_2226_) == 0)
{
lean_object* v_toCold_2227_; lean_object* v_options_2228_; lean_object* v_inheritedTraceOptions_2229_; uint8_t v_hasTrace_2230_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___x_2243_; lean_object* v___y_2245_; lean_object* v___y_2246_; lean_object* v___y_2247_; uint8_t v___y_2248_; lean_object* v___y_2249_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2253_; 
v_toCold_2227_ = lean_ctor_get(v_a_2217_, 0);
v_options_2228_ = lean_ctor_get(v_toCold_2227_, 2);
v_inheritedTraceOptions_2229_ = lean_ctor_get(v_toCold_2227_, 11);
v_hasTrace_2230_ = lean_ctor_get_uint8(v_options_2228_, sizeof(void*)*1);
v___x_2243_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_lookup___closed__1));
if (v_hasTrace_2230_ == 0)
{
v___y_2245_ = v_a_2210_;
v___y_2246_ = v_a_2211_;
v___y_2247_ = v_a_2212_;
v___y_2248_ = v_a_2213_;
v___y_2249_ = v_a_2214_;
v___y_2250_ = v_a_2215_;
v___y_2251_ = v_a_2216_;
v___y_2252_ = v_a_2217_;
v___y_2253_ = v_a_2218_;
goto v___jp_2244_;
}
else
{
lean_object* v___x_2296_; uint8_t v___x_2297_; 
v___x_2296_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_lookup___closed__4, &l_Lean_Elab_Tactic_Omega_lookup___closed__4_once, _init_l_Lean_Elab_Tactic_Omega_lookup___closed__4);
v___x_2297_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2229_, v_options_2228_, v___x_2296_);
if (v___x_2297_ == 0)
{
v___y_2245_ = v_a_2210_;
v___y_2246_ = v_a_2211_;
v___y_2247_ = v_a_2212_;
v___y_2248_ = v_a_2213_;
v___y_2249_ = v_a_2214_;
v___y_2250_ = v_a_2215_;
v___y_2251_ = v_a_2216_;
v___y_2252_ = v_a_2217_;
v___y_2253_ = v_a_2218_;
goto v___jp_2244_;
}
else
{
lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; 
v___x_2298_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_lookup___closed__8, &l_Lean_Elab_Tactic_Omega_lookup___closed__8_once, _init_l_Lean_Elab_Tactic_Omega_lookup___closed__8);
lean_inc(v_a_2222_);
v___x_2299_ = l_Lean_MessageData_ofExpr(v_a_2222_);
v___x_2300_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2300_, 0, v___x_2298_);
lean_ctor_set(v___x_2300_, 1, v___x_2299_);
v___x_2301_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(v___x_2243_, v___x_2300_, v_a_2215_, v_a_2216_, v_a_2217_, v_a_2218_);
if (lean_obj_tag(v___x_2301_) == 0)
{
lean_dec_ref_known(v___x_2301_, 1);
v___y_2245_ = v_a_2210_;
v___y_2246_ = v_a_2211_;
v___y_2247_ = v_a_2212_;
v___y_2248_ = v_a_2213_;
v___y_2249_ = v_a_2214_;
v___y_2250_ = v_a_2215_;
v___y_2251_ = v_a_2216_;
v___y_2252_ = v_a_2217_;
v___y_2253_ = v_a_2218_;
goto v___jp_2244_;
}
else
{
lean_object* v_a_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2309_; 
lean_del_object(v___x_2224_);
lean_dec(v_a_2222_);
v_a_2302_ = lean_ctor_get(v___x_2301_, 0);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2309_ == 0)
{
v___x_2304_ = v___x_2301_;
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_a_2302_);
lean_dec(v___x_2301_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v___x_2307_; 
if (v_isShared_2305_ == 0)
{
v___x_2307_ = v___x_2304_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_a_2302_);
v___x_2307_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
return v___x_2307_;
}
}
}
}
}
v___jp_2231_:
{
lean_object* v___x_2234_; lean_object* v_size_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2241_; 
v___x_2234_ = lean_st_ref_take(v___y_2233_);
v_size_2235_ = lean_ctor_get(v___x_2234_, 0);
lean_inc_n(v_size_2235_, 2);
v___x_2236_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1___redArg(v___x_2234_, v_a_2222_, v_size_2235_);
v___x_2237_ = lean_st_ref_put(v___y_2233_, v___x_2236_);
v___x_2238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2238_, 0, v___y_2232_);
v___x_2239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2239_, 0, v_size_2235_);
lean_ctor_set(v___x_2239_, 1, v___x_2238_);
if (v_isShared_2225_ == 0)
{
lean_ctor_set(v___x_2224_, 0, v___x_2239_);
v___x_2241_ = v___x_2224_;
goto v_reusejp_2240_;
}
else
{
lean_object* v_reuseFailAlloc_2242_; 
v_reuseFailAlloc_2242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2242_, 0, v___x_2239_);
v___x_2241_ = v_reuseFailAlloc_2242_;
goto v_reusejp_2240_;
}
v_reusejp_2240_:
{
return v___x_2241_;
}
}
v___jp_2244_:
{
lean_object* v___x_2254_; 
lean_inc(v_a_2222_);
v___x_2254_ = l_Lean_Elab_Tactic_Omega_analyzeAtom___redArg(v_a_2222_, v___y_2247_, v___y_2250_, v___y_2251_, v___y_2252_, v___y_2253_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_object* v_toCold_2255_; lean_object* v_options_2256_; uint8_t v_hasTrace_2257_; 
v_toCold_2255_ = lean_ctor_get(v___y_2252_, 0);
v_options_2256_ = lean_ctor_get(v_toCold_2255_, 2);
v_hasTrace_2257_ = lean_ctor_get_uint8(v_options_2256_, sizeof(void*)*1);
if (v_hasTrace_2257_ == 0)
{
lean_object* v_a_2258_; 
v_a_2258_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_a_2258_);
lean_dec_ref_known(v___x_2254_, 1);
v___y_2232_ = v_a_2258_;
v___y_2233_ = v___y_2246_;
goto v___jp_2231_;
}
else
{
lean_object* v_a_2259_; lean_object* v_inheritedTraceOptions_2260_; lean_object* v___x_2261_; uint8_t v___x_2262_; 
v_a_2259_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_a_2259_);
lean_dec_ref_known(v___x_2254_, 1);
v_inheritedTraceOptions_2260_ = lean_ctor_get(v_toCold_2255_, 11);
v___x_2261_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_lookup___closed__4, &l_Lean_Elab_Tactic_Omega_lookup___closed__4_once, _init_l_Lean_Elab_Tactic_Omega_lookup___closed__4);
v___x_2262_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2260_, v_options_2256_, v___x_2261_);
if (v___x_2262_ == 0)
{
v___y_2232_ = v_a_2259_;
v___y_2233_ = v___y_2246_;
goto v___jp_2231_;
}
else
{
uint8_t v___x_2263_; 
v___x_2263_ = l_List_isEmpty___redArg(v_a_2259_);
if (v___x_2263_ == 0)
{
lean_object* v___x_2264_; lean_object* v___x_2265_; 
v___x_2264_ = lean_box(0);
lean_inc(v_a_2259_);
v___x_2265_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg(v_a_2259_, v___x_2264_, v___y_2250_, v___y_2251_, v___y_2252_, v___y_2253_);
if (lean_obj_tag(v___x_2265_) == 0)
{
lean_object* v_a_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v_a_2266_ = lean_ctor_get(v___x_2265_, 0);
lean_inc(v_a_2266_);
lean_dec_ref_known(v___x_2265_, 1);
v___x_2267_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_lookup___closed__6, &l_Lean_Elab_Tactic_Omega_lookup___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_lookup___closed__6);
v___x_2268_ = l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__3(v_a_2266_, v___x_2264_);
v___x_2269_ = l_Lean_MessageData_ofList(v___x_2268_);
v___x_2270_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2270_, 0, v___x_2267_);
lean_ctor_set(v___x_2270_, 1, v___x_2269_);
v___x_2271_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(v___x_2243_, v___x_2270_, v___y_2250_, v___y_2251_, v___y_2252_, v___y_2253_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_dec_ref_known(v___x_2271_, 1);
v___y_2232_ = v_a_2259_;
v___y_2233_ = v___y_2246_;
goto v___jp_2231_;
}
else
{
lean_object* v_a_2272_; lean_object* v___x_2274_; uint8_t v_isShared_2275_; uint8_t v_isSharedCheck_2279_; 
lean_dec(v_a_2259_);
lean_del_object(v___x_2224_);
lean_dec(v_a_2222_);
v_a_2272_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2274_ = v___x_2271_;
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
else
{
lean_inc(v_a_2272_);
lean_dec(v___x_2271_);
v___x_2274_ = lean_box(0);
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
v_resetjp_2273_:
{
lean_object* v___x_2277_; 
if (v_isShared_2275_ == 0)
{
v___x_2277_ = v___x_2274_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_a_2272_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
}
}
else
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2287_; 
lean_dec(v_a_2259_);
lean_del_object(v___x_2224_);
lean_dec(v_a_2222_);
v_a_2280_ = lean_ctor_get(v___x_2265_, 0);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2265_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2282_ = v___x_2265_;
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2265_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2285_; 
if (v_isShared_2283_ == 0)
{
v___x_2285_ = v___x_2282_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v_a_2280_);
v___x_2285_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
return v___x_2285_;
}
}
}
}
else
{
v___y_2232_ = v_a_2259_;
v___y_2233_ = v___y_2246_;
goto v___jp_2231_;
}
}
}
}
else
{
lean_object* v_a_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2295_; 
lean_del_object(v___x_2224_);
lean_dec(v_a_2222_);
v_a_2288_ = lean_ctor_get(v___x_2254_, 0);
v_isSharedCheck_2295_ = !lean_is_exclusive(v___x_2254_);
if (v_isSharedCheck_2295_ == 0)
{
v___x_2290_ = v___x_2254_;
v_isShared_2291_ = v_isSharedCheck_2295_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_a_2288_);
lean_dec(v___x_2254_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2295_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
lean_object* v___x_2293_; 
if (v_isShared_2291_ == 0)
{
v___x_2293_ = v___x_2290_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v_a_2288_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
}
}
}
else
{
lean_object* v_val_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2314_; 
lean_dec(v_a_2222_);
v_val_2310_ = lean_ctor_get(v___x_2226_, 0);
lean_inc(v_val_2310_);
lean_dec_ref_known(v___x_2226_, 1);
v___x_2311_ = lean_box(0);
v___x_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2312_, 0, v_val_2310_);
lean_ctor_set(v___x_2312_, 1, v___x_2311_);
if (v_isShared_2225_ == 0)
{
lean_ctor_set(v___x_2224_, 0, v___x_2312_);
v___x_2314_ = v___x_2224_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2315_; 
v_reuseFailAlloc_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2315_, 0, v___x_2312_);
v___x_2314_ = v_reuseFailAlloc_2315_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
return v___x_2314_;
}
}
}
}
else
{
lean_object* v_a_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2324_; 
lean_dec(v___x_2220_);
v_a_2317_ = lean_ctor_get(v___x_2221_, 0);
v_isSharedCheck_2324_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2324_ == 0)
{
v___x_2319_ = v___x_2221_;
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_a_2317_);
lean_dec(v___x_2221_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v___x_2322_; 
if (v_isShared_2320_ == 0)
{
v___x_2322_ = v___x_2319_;
goto v_reusejp_2321_;
}
else
{
lean_object* v_reuseFailAlloc_2323_; 
v_reuseFailAlloc_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2323_, 0, v_a_2317_);
v___x_2322_ = v_reuseFailAlloc_2323_;
goto v_reusejp_2321_;
}
v_reusejp_2321_:
{
return v___x_2322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_lookup___boxed(lean_object* v_e_2325_, lean_object* v_a_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_, lean_object* v_a_2330_, lean_object* v_a_2331_, lean_object* v_a_2332_, lean_object* v_a_2333_, lean_object* v_a_2334_, lean_object* v_a_2335_){
_start:
{
uint8_t v_a_boxed_2336_; lean_object* v_res_2337_; 
v_a_boxed_2336_ = lean_unbox(v_a_2329_);
v_res_2337_ = l_Lean_Elab_Tactic_Omega_lookup(v_e_2325_, v_a_2326_, v_a_2327_, v_a_2328_, v_a_boxed_2336_, v_a_2330_, v_a_2331_, v_a_2332_, v_a_2333_, v_a_2334_);
lean_dec(v_a_2334_);
lean_dec_ref(v_a_2333_);
lean_dec(v_a_2332_);
lean_dec_ref(v_a_2331_);
lean_dec(v_a_2330_);
lean_dec_ref(v_a_2328_);
lean_dec(v_a_2327_);
lean_dec(v_a_2326_);
return v_res_2337_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0(lean_object* v_00_u03b2_2338_, lean_object* v_m_2339_, lean_object* v_a_2340_){
_start:
{
lean_object* v___x_2341_; 
v___x_2341_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___redArg(v_m_2339_, v_a_2340_);
return v___x_2341_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0___boxed(lean_object* v_00_u03b2_2342_, lean_object* v_m_2343_, lean_object* v_a_2344_){
_start:
{
lean_object* v_res_2345_; 
v_res_2345_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0(v_00_u03b2_2342_, v_m_2343_, v_a_2344_);
lean_dec_ref(v_a_2344_);
lean_dec_ref(v_m_2343_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1(lean_object* v_00_u03b2_2346_, lean_object* v_m_2347_, lean_object* v_a_2348_, lean_object* v_b_2349_){
_start:
{
lean_object* v___x_2350_; 
v___x_2350_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1___redArg(v_m_2347_, v_a_2348_, v_b_2349_);
return v___x_2350_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2(lean_object* v_x_2351_, lean_object* v_x_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, uint8_t v___y_2356_, lean_object* v___y_2357_, lean_object* v___y_2358_, lean_object* v___y_2359_, lean_object* v___y_2360_, lean_object* v___y_2361_){
_start:
{
lean_object* v___x_2363_; 
v___x_2363_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___redArg(v_x_2351_, v_x_2352_, v___y_2358_, v___y_2359_, v___y_2360_, v___y_2361_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2___boxed(lean_object* v_x_2364_, lean_object* v_x_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_, lean_object* v___y_2370_, lean_object* v___y_2371_, lean_object* v___y_2372_, lean_object* v___y_2373_, lean_object* v___y_2374_, lean_object* v___y_2375_){
_start:
{
uint8_t v___y_34100__boxed_2376_; lean_object* v_res_2377_; 
v___y_34100__boxed_2376_ = lean_unbox(v___y_2369_);
v_res_2377_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_Omega_lookup_spec__2(v_x_2364_, v_x_2365_, v___y_2366_, v___y_2367_, v___y_2368_, v___y_34100__boxed_2376_, v___y_2370_, v___y_2371_, v___y_2372_, v___y_2373_, v___y_2374_);
lean_dec(v___y_2374_);
lean_dec_ref(v___y_2373_);
lean_dec(v___y_2372_);
lean_dec_ref(v___y_2371_);
lean_dec(v___y_2370_);
lean_dec_ref(v___y_2368_);
lean_dec(v___y_2367_);
lean_dec(v___y_2366_);
return v_res_2377_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4(lean_object* v_cls_2378_, lean_object* v_msg_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_, lean_object* v___y_2382_, uint8_t v___y_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_){
_start:
{
lean_object* v___x_2390_; 
v___x_2390_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___redArg(v_cls_2378_, v_msg_2379_, v___y_2385_, v___y_2386_, v___y_2387_, v___y_2388_);
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4___boxed(lean_object* v_cls_2391_, lean_object* v_msg_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_, lean_object* v___y_2395_, lean_object* v___y_2396_, lean_object* v___y_2397_, lean_object* v___y_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_){
_start:
{
uint8_t v___y_34136__boxed_2403_; lean_object* v_res_2404_; 
v___y_34136__boxed_2403_ = lean_unbox(v___y_2396_);
v_res_2404_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_lookup_spec__4(v_cls_2391_, v_msg_2392_, v___y_2393_, v___y_2394_, v___y_2395_, v___y_34136__boxed_2403_, v___y_2397_, v___y_2398_, v___y_2399_, v___y_2400_, v___y_2401_);
lean_dec(v___y_2401_);
lean_dec_ref(v___y_2400_);
lean_dec(v___y_2399_);
lean_dec_ref(v___y_2398_);
lean_dec(v___y_2397_);
lean_dec_ref(v___y_2395_);
lean_dec(v___y_2394_);
lean_dec(v___y_2393_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0(lean_object* v_00_u03b2_2405_, lean_object* v_a_2406_, lean_object* v_x_2407_){
_start:
{
lean_object* v___x_2408_; 
v___x_2408_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___redArg(v_a_2406_, v_x_2407_);
return v___x_2408_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2409_, lean_object* v_a_2410_, lean_object* v_x_2411_){
_start:
{
lean_object* v_res_2412_; 
v_res_2412_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_lookup_spec__0_spec__0(v_00_u03b2_2409_, v_a_2410_, v_x_2411_);
lean_dec(v_x_2411_);
lean_dec_ref(v_a_2410_);
return v_res_2412_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2(lean_object* v_00_u03b2_2413_, lean_object* v_a_2414_, lean_object* v_x_2415_){
_start:
{
uint8_t v___x_2416_; 
v___x_2416_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___redArg(v_a_2414_, v_x_2415_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2417_, lean_object* v_a_2418_, lean_object* v_x_2419_){
_start:
{
uint8_t v_res_2420_; lean_object* v_r_2421_; 
v_res_2420_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__2(v_00_u03b2_2417_, v_a_2418_, v_x_2419_);
lean_dec(v_x_2419_);
lean_dec_ref(v_a_2418_);
v_r_2421_ = lean_box(v_res_2420_);
return v_r_2421_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3(lean_object* v_00_u03b2_2422_, lean_object* v_data_2423_){
_start:
{
lean_object* v___x_2424_; 
v___x_2424_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3___redArg(v_data_2423_);
return v___x_2424_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4(lean_object* v_00_u03b2_2425_, lean_object* v_a_2426_, lean_object* v_b_2427_, lean_object* v_x_2428_){
_start:
{
lean_object* v___x_2429_; 
v___x_2429_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__4___redArg(v_a_2426_, v_b_2427_, v_x_2428_);
return v___x_2429_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_2430_, lean_object* v_i_2431_, lean_object* v_source_2432_, lean_object* v_target_2433_){
_start:
{
lean_object* v___x_2434_; 
v___x_2434_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4___redArg(v_i_2431_, v_source_2432_, v_target_2433_);
return v___x_2434_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9(lean_object* v_00_u03b2_2435_, lean_object* v_x_2436_, lean_object* v_x_2437_){
_start:
{
lean_object* v___x_2438_; 
v___x_2438_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_lookup_spec__1_spec__3_spec__4_spec__9___redArg(v_x_2436_, v_x_2437_);
return v___x_2438_;
}
}
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Canonicalizer(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_Omega_OmegaM(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Canonicalizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_Omega_OmegaM(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_Canonicalizer(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_Omega_OmegaM(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Canonicalizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Omega_OmegaM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_Omega_OmegaM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_Omega_OmegaM(builtin);
}
#ifdef __cplusplus
}
#endif
