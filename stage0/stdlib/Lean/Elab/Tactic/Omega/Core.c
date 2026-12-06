// Lean compiler output
// Module: Lean.Elab.Tactic.Omega.Core
// Imports: public import Lean.Elab.Tactic.Omega.OmegaM public import Lean.Elab.Tactic.Omega.MinNatAbs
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
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Omega_IntList_get(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* l_List_zipWithAll___at___00Lean_Omega_IntList_combo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Omega_Constraint_combo(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Omega_Constraint_scale(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkNatLit(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Lean_instToExprInt_mkNat(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkDecideProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Omega_tidy_x3f(lean_object*);
lean_object* l_Lean_Omega_tidy(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_Omega_Constraint_isImpossible(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t l_Lean_Omega_Constraint_isExact(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Omega_instBEqConstraint_beq(lean_object*, lean_object*);
lean_object* l_Lean_Omega_Constraint_exact(lean_object*);
lean_object* l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Int_instDecidableEq___boxed(lean_object*, lean_object*);
uint8_t l_instDecidableEqList___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Omega_Constraint_combine(lean_object*, lean_object*);
uint8_t l_Lean_Omega_instDecidableEqConstraint_decEq(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Elab_Tactic_Omega_List_minNatAbs(lean_object*);
lean_object* l_Lean_Elab_Tactic_Omega_List_maxNatAbs(lean_object*);
lean_object* l_Lean_Elab_Tactic_Omega_lookup(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Omega_bmod__coeffs(lean_object*, lean_object*, lean_object*);
lean_object* l_Int_bmod(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Int_sign(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_paren(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprMVar(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkSorry(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Int_repr___boxed(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Lean_instToExprInt;
lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__0_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "omega"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__0_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__0_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__0_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 155, 144, 136, 132, 122, 189, 157)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__2_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__2_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__2_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__3_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__2_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__3_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__3_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__5_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__3_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__5_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__5_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__7_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__5_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(216, 59, 67, 7, 118, 215, 141, 75)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__7_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__7_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__9_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__7_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(133, 58, 227, 168, 195, 28, 19, 75)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__9_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__9_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Omega"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__11_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__9_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 2, 97, 20, 0, 190, 151, 121)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__11_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__11_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__12_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Core"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__12_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__12_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__13_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__11_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__12_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 127, 112, 137, 173, 73, 6, 123)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__13_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__13_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__14_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__13_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(163, 175, 232, 83, 151, 83, 109, 118)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__14_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__14_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__15_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__14_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(238, 106, 137, 58, 220, 39, 120, 132)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__15_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__15_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__16_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__15_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(188, 56, 156, 139, 49, 21, 86, 208)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__16_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__16_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__17_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__16_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(121, 168, 28, 9, 214, 33, 222, 145)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__17_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__17_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__18_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__17_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(186, 182, 253, 204, 178, 225, 195, 63)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__18_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__18_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__19_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__19_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__19_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__20_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__18_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__19_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(31, 195, 243, 156, 202, 148, 124, 21)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__20_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__20_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__21_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__21_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__21_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__22_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__20_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__21_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(42, 37, 81, 161, 75, 125, 164, 210)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__22_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__22_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__23_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__22_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(171, 132, 243, 134, 151, 208, 115, 86)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__23_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__23_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__24_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__23_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__6_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(189, 16, 5, 112, 31, 217, 215, 56)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__24_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__24_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__25_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__24_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(228, 198, 87, 252, 181, 197, 254, 4)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__25_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__25_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__26_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__25_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(123, 202, 173, 43, 15, 49, 145, 122)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__26_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__26_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__27_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__26_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__12_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(19, 223, 148, 224, 253, 48, 85, 158)}};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__27_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__27_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__29_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__29_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__29_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__31_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__31_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__31_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2____boxed(lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LinearCombo"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(157, 132, 214, 18, 187, 72, 22, 121)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(105, 33, 22, 173, 105, 76, 89, 153)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__8_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__13_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__13_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__18 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__18_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__19 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__19_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__18_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__19_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instNegInt"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24_value),LEAN_SCALAR_PTR_LITERAL(217, 109, 233, 1, 211, 122, 77, 88)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(157, 132, 214, 18, 187, 72, 22, 121)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Constraint"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(84, 129, 254, 203, 24, 254, 72, 35)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7;
static const lean_string_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "some"};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__8_value),LEAN_SCALAR_PTR_LITERAL(89, 148, 40, 55, 221, 242, 231, 67)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0_value;
static const lean_string_object l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__2 = (const lean_object*)&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3;
static lean_once_cell_t l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "• "};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n  "};
static const lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = " ∈ "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ": assumption "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 7, .m_data = "(-∞, ∞)"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 5, .m_data = "(-∞, "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 4, .m_data = ", ∞)"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "∅"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": tidying up:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = ": combination of:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__11_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " * x + "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__12_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " * y combo of:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__13_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": bmod with m="};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__14_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " and i="};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__15 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__15_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_toString___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " of:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString___closed__16 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_toString___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_instToString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "tidy_sat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 191, 70, 188, 16, 136, 82, 137)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "combine_sat'"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 94, 145, 248, 63, 179, 150, 35)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "combo_sat'"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(174, 91, 1, 2, 53, 174, 185, 82)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LE"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 149, 183, 186, 191, 145, 216, 115)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__1_value),LEAN_SCALAR_PTR_LITERAL(109, 14, 90, 172, 72, 170, 136, 101)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__4_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instLENat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__7_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__7_value),LEAN_SCALAR_PTR_LITERAL(211, 47, 64, 46, 87, 101, 57, 105)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__8_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Coeffs"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "length"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__11_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__10_value),LEAN_SCALAR_PTR_LITERAL(200, 12, 56, 206, 160, 32, 217, 148)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__11_value),LEAN_SCALAR_PTR_LITERAL(170, 70, 58, 212, 39, 249, 136, 90)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "get"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__14_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__10_value),LEAN_SCALAR_PTR_LITERAL(200, 12, 56, 206, 160, 32, 217, 148)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__14_value),LEAN_SCALAR_PTR_LITERAL(90, 92, 99, 234, 53, 138, 153, 24)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "bmod_div_term"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__17 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__17_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__17_value),LEAN_SCALAR_PTR_LITERAL(146, 160, 30, 167, 226, 78, 110, 197)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "bmod_sat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__20 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__20_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__20_value),LEAN_SCALAR_PTR_LITERAL(53, 80, 238, 64, 134, 240, 94, 90)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__3_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__4_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_instToString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Fact_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Fact_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Fact_instToString___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Fact_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Omega_Fact_instToString = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Fact_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_tidy(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_combo(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2_value;
static const lean_array_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__4_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticRfl"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__8_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(201, 188, 173, 198, 169, 252, 183, 45)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rfl"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__10_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "impossible"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__0_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__3_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__4_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__5_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__6_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__7_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__1_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__2_value)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__8_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__3_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__4_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__5_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__6_value)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__9_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__9_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__7_value)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "trivial"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__0_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_repr___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1_value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__2_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__0_value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "isImpossible"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(102, 130, 136, 130, 117, 192, 112, 247)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__3_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__4_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "not_sat'_of_isImpossible"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__7_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__7_value),LEAN_SCALAR_PTR_LITERAL(98, 38, 67, 93, 24, 197, 229, 14)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_insertConstraint___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addConstraint(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_selectEquality(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_selectEquality___boxed(lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_replayEliminations(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Invalid constraint, expected an equation."};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "When solving hard equality, new atom had been seen before!"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "When solving hard equality, there were unexpected new facts!"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEquality(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEquality___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEqualities(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEqualities___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "addInequality_sat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(83, 20, 9, 160, 52, 15, 198, 221)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "addEquality_sat"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__4_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__10_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(113, 76, 155, 247, 209, 92, 141, 248)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 192, 152, 239, 193, 179, 196, 197)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(88, 42, 95, 243, 198, 248, 249, 159)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addInequalities_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequalities(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addEqualities_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEqualities(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "Fourier-Motzkin elimination data for variable "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 14, .m_data = "• irrelevant: "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 15, .m_data = "• lowerBounds: "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 15, .m_data = "• upperBounds: "};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1_value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__0_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToString___closed__1_value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__0_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__1_value),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__2_value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0;
static const lean_array_object l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Selected variable "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__1_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__0_value;
static const lean_ctor_object l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__0_value)}};
static const lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__1_value;
static lean_once_cell_t l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2;
static lean_once_cell_t l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__4 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__4_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1;
static const lean_closure_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__value)} };
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "Selecting variable to eliminate from (idx, size, exact) triples:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__3_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Running Fourier-Motzkin elimination on:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1;
static const lean_string_object l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Running omega on:\n"};
static const lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_66_ = lean_unsigned_to_nat(3193685152u);
v___x_67_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__27_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_68_ = l_Lean_Name_num___override(v___x_67_, v___x_66_);
return v___x_68_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_70_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__29_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_71_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_, &l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once, _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__28_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_);
v___x_72_ = l_Lean_Name_str___override(v___x_71_, v___x_70_);
return v___x_72_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_74_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__31_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_75_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_, &l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once, _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__30_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_);
v___x_76_ = l_Lean_Name_str___override(v___x_75_, v___x_74_);
return v___x_76_;
}
}
static lean_object* _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_77_ = lean_unsigned_to_nat(2u);
v___x_78_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_, &l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once, _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__32_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_);
v___x_79_ = l_Lean_Name_num___override(v___x_78_, v___x_77_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_81_; uint8_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_81_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_82_ = 0;
v___x_83_ = lean_obj_once(&l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_, &l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2__once, _init_l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__33_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_);
v___x_84_ = l_Lean_registerTraceClass(v___x_81_, v___x_82_, v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2____boxed(lean_object* v_a_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_();
return v_res_86_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = lean_box(0);
v___x_95_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__2));
v___x_96_ = l_Lean_Expr_const___override(v___x_95_, v___x_94_);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v_type_102_; 
v___x_100_ = lean_box(0);
v___x_101_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__5));
v_type_102_ = l_Lean_Expr_const___override(v___x_101_, v___x_100_);
return v_type_102_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11(void){
_start:
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_111_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10));
v___x_112_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__9));
v___x_113_ = l_Lean_mkConst(v___x_112_, v___x_111_);
return v___x_113_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12(void){
_start:
{
lean_object* v_type_114_; lean_object* v___x_115_; lean_object* v_nil_116_; 
v_type_114_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_115_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__11);
v_nil_116_ = l_Lean_Expr_app___override(v___x_115_, v_type_114_);
return v_nil_116_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15(void){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_121_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10));
v___x_122_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__14));
v___x_123_ = l_Lean_mkConst(v___x_122_, v___x_121_);
return v___x_123_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16(void){
_start:
{
lean_object* v_type_124_; lean_object* v___x_125_; lean_object* v_cons_126_; 
v_type_124_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_125_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__15);
v_cons_126_ = l_Lean_Expr_app___override(v___x_125_, v_type_124_);
return v_cons_126_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17(void){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_nat_to_int(v___x_127_);
return v___x_128_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21(void){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_unsigned_to_nat(0u);
v___x_135_ = l_Lean_Level_ofNat(v___x_134_);
return v___x_135_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22(void){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_136_ = lean_box(0);
v___x_137_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__21);
v___x_138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
lean_ctor_set(v___x_138_, 1, v___x_136_);
return v___x_138_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23(void){
_start:
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_139_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__22);
v___x_140_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__20));
v___x_141_ = l_Lean_Expr_const___override(v___x_140_, v___x_139_);
return v___x_141_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26(void){
_start:
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_146_ = lean_box(0);
v___x_147_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__25));
v___x_148_ = l_Lean_Expr_const___override(v___x_147_, v___x_146_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0(lean_object* v___x_149_, lean_object* v_lc_150_){
_start:
{
lean_object* v_const_151_; lean_object* v_coeffs_152_; lean_object* v___x_153_; lean_object* v___y_155_; lean_object* v___x_161_; uint8_t v___x_162_; 
v_const_151_ = lean_ctor_get(v_lc_150_, 0);
lean_inc(v_const_151_);
v_coeffs_152_ = lean_ctor_get(v_lc_150_, 1);
lean_inc(v_coeffs_152_);
lean_dec_ref(v_lc_150_);
v___x_153_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__3);
v___x_161_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_162_ = lean_int_dec_le(v___x_161_, v_const_151_);
if (v___x_162_ == 0)
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_163_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_164_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_165_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_166_ = lean_int_neg(v_const_151_);
lean_dec(v_const_151_);
v___x_167_ = l_Int_toNat(v___x_166_);
lean_dec(v___x_166_);
v___x_168_ = l_Lean_instToExprInt_mkNat(v___x_167_);
v___x_169_ = l_Lean_mkApp3(v___x_163_, v___x_164_, v___x_165_, v___x_168_);
v___y_155_ = v___x_169_;
goto v___jp_154_;
}
else
{
lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_170_ = l_Int_toNat(v_const_151_);
lean_dec(v_const_151_);
v___x_171_ = l_Lean_instToExprInt_mkNat(v___x_170_);
v___y_155_ = v___x_171_;
goto v___jp_154_;
}
v___jp_154_:
{
lean_object* v_nil_156_; lean_object* v___x_157_; lean_object* v_cons_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v_nil_156_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v___x_157_ = l_Lean_Expr_app___override(v___x_153_, v___y_155_);
v_cons_158_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_159_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux(lean_box(0), v___x_149_, v_nil_156_, v_cons_158_, v_coeffs_152_);
v___x_160_ = l_Lean_Expr_app___override(v___x_157_, v___x_159_);
return v___x_160_;
}
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0(void){
_start:
{
lean_object* v___x_172_; lean_object* v___f_173_; 
v___x_172_ = l_Lean_instToExprInt;
v___f_173_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0), 2, 1);
lean_closure_set(v___f_173_, 0, v___x_172_);
return v___f_173_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2(void){
_start:
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_178_ = lean_box(0);
v___x_179_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__1));
v___x_180_ = l_Lean_Expr_const___override(v___x_179_, v___x_178_);
return v___x_180_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3(void){
_start:
{
lean_object* v___x_181_; lean_object* v___f_182_; lean_object* v___x_183_; 
v___x_181_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__2);
v___f_182_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__0);
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v___f_182_);
lean_ctor_set(v___x_183_, 1, v___x_181_);
return v___x_183_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo(void){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___closed__3);
return v___x_184_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = lean_box(0);
v___x_192_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__1));
v___x_193_ = l_Lean_Expr_const___override(v___x_192_, v___x_191_);
return v___x_193_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_199_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10));
v___x_200_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__5));
v___x_201_ = l_Lean_mkConst(v___x_200_, v___x_199_);
return v___x_201_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7(void){
_start:
{
lean_object* v_type_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v_type_202_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_203_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6);
v___x_204_ = l_Lean_Expr_app___override(v___x_203_, v_type_202_);
return v___x_204_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10(void){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_209_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10));
v___x_210_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__9));
v___x_211_ = l_Lean_mkConst(v___x_210_, v___x_209_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0(lean_object* v_s_212_){
_start:
{
lean_object* v_lowerBound_213_; lean_object* v_upperBound_214_; lean_object* v___x_215_; lean_object* v_type_216_; lean_object* v___y_218_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_224_; 
v_lowerBound_213_ = lean_ctor_get(v_s_212_, 0);
v_upperBound_214_ = lean_ctor_get(v_s_212_, 1);
v___x_215_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v_type_216_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_213_) == 0)
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_224_ = v___x_240_;
goto v___jp_223_;
}
else
{
lean_object* v_val_241_; lean_object* v___x_242_; lean_object* v___y_244_; lean_object* v___x_246_; uint8_t v___x_247_; 
v_val_241_ = lean_ctor_get(v_lowerBound_213_, 0);
v___x_242_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_246_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_247_ = lean_int_dec_le(v___x_246_, v_val_241_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v___x_248_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_249_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_250_ = lean_int_neg(v_val_241_);
v___x_251_ = l_Int_toNat(v___x_250_);
lean_dec(v___x_250_);
v___x_252_ = l_Lean_instToExprInt_mkNat(v___x_251_);
v___x_253_ = l_Lean_mkApp3(v___x_248_, v_type_216_, v___x_249_, v___x_252_);
v___y_244_ = v___x_253_;
goto v___jp_243_;
}
else
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = l_Int_toNat(v_val_241_);
v___x_255_ = l_Lean_instToExprInt_mkNat(v___x_254_);
v___y_244_ = v___x_255_;
goto v___jp_243_;
}
v___jp_243_:
{
lean_object* v___x_245_; 
v___x_245_ = l_Lean_mkAppB(v___x_242_, v_type_216_, v___y_244_);
v___y_224_ = v___x_245_;
goto v___jp_223_;
}
}
v___jp_217_:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_inc_ref(v___y_218_);
v___x_221_ = l_Lean_mkAppB(v___y_218_, v_type_216_, v___y_220_);
v___x_222_ = l_Lean_Expr_app___override(v___y_219_, v___x_221_);
return v___x_222_;
}
v___jp_223_:
{
lean_object* v___x_225_; 
v___x_225_ = l_Lean_Expr_app___override(v___x_215_, v___y_224_);
if (lean_obj_tag(v_upperBound_214_) == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___x_227_ = l_Lean_Expr_app___override(v___x_225_, v___x_226_);
return v___x_227_;
}
else
{
lean_object* v_val_228_; lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v_val_228_ = lean_ctor_get(v_upperBound_214_, 0);
v___x_229_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_230_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_231_ = lean_int_dec_le(v___x_230_, v_val_228_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_232_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_233_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_234_ = lean_int_neg(v_val_228_);
v___x_235_ = l_Int_toNat(v___x_234_);
lean_dec(v___x_234_);
v___x_236_ = l_Lean_instToExprInt_mkNat(v___x_235_);
v___x_237_ = l_Lean_mkApp3(v___x_232_, v_type_216_, v___x_233_, v___x_236_);
v___y_218_ = v___x_229_;
v___y_219_ = v___x_225_;
v___y_220_ = v___x_237_;
goto v___jp_217_;
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = l_Int_toNat(v_val_228_);
v___x_239_ = l_Lean_instToExprInt_mkNat(v___x_238_);
v___y_218_ = v___x_229_;
v___y_219_ = v___x_225_;
v___y_220_ = v___x_239_;
goto v___jp_217_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___boxed(lean_object* v_s_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0(v_s_256_);
lean_dec_ref(v_s_256_);
return v_res_257_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2(void){
_start:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_263_ = lean_box(0);
v___x_264_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__1));
v___x_265_ = l_Lean_Expr_const___override(v___x_264_, v___x_263_);
return v___x_265_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3(void){
_start:
{
lean_object* v___x_266_; lean_object* v___f_267_; lean_object* v___x_268_; 
v___x_266_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__2);
v___f_267_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__0));
v___x_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_268_, 0, v___f_267_);
lean_ctor_set(v___x_268_, 1, v___x_266_);
return v___x_268_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint(void){
_start:
{
lean_object* v___x_269_; 
v___x_269_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___closed__3);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___redArg(lean_object* v_x_270_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = lean_obj_tag_nat(v_x_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___redArg___boxed(lean_object* v_x_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___redArg(v_x_272_);
lean_dec_ref(v_x_272_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl(lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_x_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = lean_obj_tag_nat(v_x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl___boxed(lean_object* v_a_278_, lean_object* v_a_279_, lean_object* v_x_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l_Lean_Elab_Tactic_Omega_Justification_ctorIdx___impl(v_a_278_, v_a_279_, v_x_280_);
lean_dec_ref(v_x_280_);
lean_dec(v_a_279_);
lean_dec_ref(v_a_278_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(lean_object* v_t_282_, lean_object* v_k_283_){
_start:
{
switch(lean_obj_tag(v_t_282_))
{
case 0:
{
lean_object* v_s_284_; lean_object* v_x_285_; lean_object* v_i_286_; lean_object* v___x_287_; 
v_s_284_ = lean_ctor_get(v_t_282_, 0);
lean_inc_ref(v_s_284_);
v_x_285_ = lean_ctor_get(v_t_282_, 1);
lean_inc(v_x_285_);
v_i_286_ = lean_ctor_get(v_t_282_, 2);
lean_inc(v_i_286_);
lean_dec_ref_known(v_t_282_, 3);
v___x_287_ = lean_apply_3(v_k_283_, v_s_284_, v_x_285_, v_i_286_);
return v___x_287_;
}
case 1:
{
lean_object* v_s_288_; lean_object* v_c_289_; lean_object* v_j_290_; lean_object* v___x_291_; 
v_s_288_ = lean_ctor_get(v_t_282_, 0);
lean_inc_ref(v_s_288_);
v_c_289_ = lean_ctor_get(v_t_282_, 1);
lean_inc(v_c_289_);
v_j_290_ = lean_ctor_get(v_t_282_, 2);
lean_inc_ref(v_j_290_);
lean_dec_ref_known(v_t_282_, 3);
v___x_291_ = lean_apply_3(v_k_283_, v_s_288_, v_c_289_, v_j_290_);
return v___x_291_;
}
case 2:
{
lean_object* v_s_292_; lean_object* v_t_293_; lean_object* v_c_294_; lean_object* v_j_295_; lean_object* v_k_296_; lean_object* v___x_297_; 
v_s_292_ = lean_ctor_get(v_t_282_, 0);
lean_inc_ref(v_s_292_);
v_t_293_ = lean_ctor_get(v_t_282_, 1);
lean_inc_ref(v_t_293_);
v_c_294_ = lean_ctor_get(v_t_282_, 2);
lean_inc(v_c_294_);
v_j_295_ = lean_ctor_get(v_t_282_, 3);
lean_inc_ref(v_j_295_);
v_k_296_ = lean_ctor_get(v_t_282_, 4);
lean_inc_ref(v_k_296_);
lean_dec_ref_known(v_t_282_, 5);
v___x_297_ = lean_apply_5(v_k_283_, v_s_292_, v_t_293_, v_c_294_, v_j_295_, v_k_296_);
return v___x_297_;
}
case 3:
{
lean_object* v_s_298_; lean_object* v_t_299_; lean_object* v_x_300_; lean_object* v_y_301_; lean_object* v_a_302_; lean_object* v_j_303_; lean_object* v_b_304_; lean_object* v_k_305_; lean_object* v___x_306_; 
v_s_298_ = lean_ctor_get(v_t_282_, 0);
lean_inc_ref(v_s_298_);
v_t_299_ = lean_ctor_get(v_t_282_, 1);
lean_inc_ref(v_t_299_);
v_x_300_ = lean_ctor_get(v_t_282_, 2);
lean_inc(v_x_300_);
v_y_301_ = lean_ctor_get(v_t_282_, 3);
lean_inc(v_y_301_);
v_a_302_ = lean_ctor_get(v_t_282_, 4);
lean_inc(v_a_302_);
v_j_303_ = lean_ctor_get(v_t_282_, 5);
lean_inc_ref(v_j_303_);
v_b_304_ = lean_ctor_get(v_t_282_, 6);
lean_inc(v_b_304_);
v_k_305_ = lean_ctor_get(v_t_282_, 7);
lean_inc_ref(v_k_305_);
lean_dec_ref_known(v_t_282_, 8);
v___x_306_ = lean_apply_8(v_k_283_, v_s_298_, v_t_299_, v_x_300_, v_y_301_, v_a_302_, v_j_303_, v_b_304_, v_k_305_);
return v___x_306_;
}
default: 
{
lean_object* v_m_307_; lean_object* v_r_308_; lean_object* v_i_309_; lean_object* v_x_310_; lean_object* v_j_311_; lean_object* v___x_312_; 
v_m_307_ = lean_ctor_get(v_t_282_, 0);
lean_inc(v_m_307_);
v_r_308_ = lean_ctor_get(v_t_282_, 1);
lean_inc(v_r_308_);
v_i_309_ = lean_ctor_get(v_t_282_, 2);
lean_inc(v_i_309_);
v_x_310_ = lean_ctor_get(v_t_282_, 3);
lean_inc(v_x_310_);
v_j_311_ = lean_ctor_get(v_t_282_, 4);
lean_inc_ref(v_j_311_);
lean_dec_ref_known(v_t_282_, 5);
v___x_312_ = lean_apply_5(v_k_283_, v_m_307_, v_r_308_, v_i_309_, v_x_310_, v_j_311_);
return v___x_312_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim(lean_object* v_motive_313_, lean_object* v_ctorIdx_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_t_317_, lean_object* v_h_318_, lean_object* v_k_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_317_, v_k_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_ctorElim___boxed(lean_object* v_motive_321_, lean_object* v_ctorIdx_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_t_325_, lean_object* v_h_326_, lean_object* v_k_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim(v_motive_321_, v_ctorIdx_322_, v_a_323_, v_a_324_, v_t_325_, v_h_326_, v_k_327_);
lean_dec(v_a_324_);
lean_dec_ref(v_a_323_);
lean_dec(v_ctorIdx_322_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim___redArg(lean_object* v_t_329_, lean_object* v_assumption_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_329_, v_assumption_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim(lean_object* v_motive_332_, lean_object* v_a_333_, lean_object* v_a_334_, lean_object* v_t_335_, lean_object* v_h_336_, lean_object* v_assumption_337_){
_start:
{
lean_object* v___x_338_; 
v___x_338_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_335_, v_assumption_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_assumption_elim___boxed(lean_object* v_motive_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_t_342_, lean_object* v_h_343_, lean_object* v_assumption_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lean_Elab_Tactic_Omega_Justification_assumption_elim(v_motive_339_, v_a_340_, v_a_341_, v_t_342_, v_h_343_, v_assumption_344_);
lean_dec(v_a_341_);
lean_dec_ref(v_a_340_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim___redArg(lean_object* v_t_346_, lean_object* v_tidy_347_){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_346_, v_tidy_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim(lean_object* v_motive_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_t_352_, lean_object* v_h_353_, lean_object* v_tidy_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_352_, v_tidy_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_elim___boxed(lean_object* v_motive_356_, lean_object* v_a_357_, lean_object* v_a_358_, lean_object* v_t_359_, lean_object* v_h_360_, lean_object* v_tidy_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Elab_Tactic_Omega_Justification_tidy_elim(v_motive_356_, v_a_357_, v_a_358_, v_t_359_, v_h_360_, v_tidy_361_);
lean_dec(v_a_358_);
lean_dec_ref(v_a_357_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim___redArg(lean_object* v_t_363_, lean_object* v_combine_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_363_, v_combine_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim(lean_object* v_motive_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_t_369_, lean_object* v_h_370_, lean_object* v_combine_371_){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_369_, v_combine_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combine_elim___boxed(lean_object* v_motive_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_t_376_, lean_object* v_h_377_, lean_object* v_combine_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Lean_Elab_Tactic_Omega_Justification_combine_elim(v_motive_373_, v_a_374_, v_a_375_, v_t_376_, v_h_377_, v_combine_378_);
lean_dec(v_a_375_);
lean_dec_ref(v_a_374_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim___redArg(lean_object* v_t_380_, lean_object* v_combo_381_){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_380_, v_combo_381_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim(lean_object* v_motive_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_t_386_, lean_object* v_h_387_, lean_object* v_combo_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_386_, v_combo_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combo_elim___boxed(lean_object* v_motive_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_t_393_, lean_object* v_h_394_, lean_object* v_combo_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lean_Elab_Tactic_Omega_Justification_combo_elim(v_motive_390_, v_a_391_, v_a_392_, v_t_393_, v_h_394_, v_combo_395_);
lean_dec(v_a_392_);
lean_dec_ref(v_a_391_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim___redArg(lean_object* v_t_397_, lean_object* v_bmod_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_397_, v_bmod_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim(lean_object* v_motive_400_, lean_object* v_a_401_, lean_object* v_a_402_, lean_object* v_t_403_, lean_object* v_h_404_, lean_object* v_bmod_405_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = l_Lean_Elab_Tactic_Omega_Justification_ctorElim___redArg(v_t_403_, v_bmod_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmod_elim___boxed(lean_object* v_motive_407_, lean_object* v_a_408_, lean_object* v_a_409_, lean_object* v_t_410_, lean_object* v_h_411_, lean_object* v_bmod_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lean_Elab_Tactic_Omega_Justification_bmod_elim(v_motive_407_, v_a_408_, v_a_409_, v_t_410_, v_h_411_, v_bmod_412_);
lean_dec(v_a_409_);
lean_dec_ref(v_a_408_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidy_x3f(lean_object* v_s_414_, lean_object* v_c_415_, lean_object* v_j_416_){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; 
lean_inc(v_c_415_);
lean_inc_ref(v_s_414_);
v___x_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_417_, 0, v_s_414_);
lean_ctor_set(v___x_417_, 1, v_c_415_);
lean_inc_ref(v___x_417_);
v___x_418_ = l_Lean_Omega_tidy_x3f(v___x_417_);
if (lean_obj_tag(v___x_418_) == 0)
{
lean_object* v___x_419_; 
lean_dec_ref_known(v___x_417_, 2);
lean_dec_ref(v_j_416_);
lean_dec(v_c_415_);
lean_dec_ref(v_s_414_);
v___x_419_ = lean_box(0);
return v___x_419_;
}
else
{
lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_438_; 
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_418_);
if (v_isSharedCheck_438_ == 0)
{
lean_object* v_unused_439_; 
v_unused_439_ = lean_ctor_get(v___x_418_, 0);
lean_dec(v_unused_439_);
v___x_421_ = v___x_418_;
v_isShared_422_ = v_isSharedCheck_438_;
goto v_resetjp_420_;
}
else
{
lean_dec(v___x_418_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_438_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_423_; lean_object* v_fst_424_; lean_object* v_snd_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_437_; 
v___x_423_ = l_Lean_Omega_tidy(v___x_417_);
v_fst_424_ = lean_ctor_get(v___x_423_, 0);
v_snd_425_ = lean_ctor_get(v___x_423_, 1);
v_isSharedCheck_437_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_437_ == 0)
{
v___x_427_ = v___x_423_;
v_isShared_428_ = v_isSharedCheck_437_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_snd_425_);
lean_inc(v_fst_424_);
lean_dec(v___x_423_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_437_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_429_; lean_object* v___x_431_; 
v___x_429_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_429_, 0, v_s_414_);
lean_ctor_set(v___x_429_, 1, v_c_415_);
lean_ctor_set(v___x_429_, 2, v_j_416_);
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 1, v___x_429_);
lean_ctor_set(v___x_427_, 0, v_snd_425_);
v___x_431_ = v___x_427_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_snd_425_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v___x_429_);
v___x_431_ = v_reuseFailAlloc_436_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_432_, 0, v_fst_424_);
lean_ctor_set(v___x_432_, 1, v___x_431_);
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 0, v___x_432_);
v___x_434_ = v___x_421_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_432_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg(lean_object* v_s_440_, lean_object* v_replacement_441_, lean_object* v_a_442_, lean_object* v_b_443_){
_start:
{
lean_object* v_it_445_; lean_object* v_startPos_446_; lean_object* v_endPos_447_; lean_object* v_it_456_; 
switch(lean_obj_tag(v_a_442_))
{
case 0:
{
lean_object* v_pos_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_474_; 
v_pos_462_ = lean_ctor_get(v_a_442_, 0);
v_isSharedCheck_474_ = !lean_is_exclusive(v_a_442_);
if (v_isSharedCheck_474_ == 0)
{
v___x_464_ = v_a_442_;
v_isShared_465_ = v_isSharedCheck_474_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_pos_462_);
lean_dec(v_a_442_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_474_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v_startInclusive_466_; lean_object* v_endExclusive_467_; lean_object* v___x_468_; uint8_t v_decide_469_; 
v_startInclusive_466_ = lean_ctor_get(v_s_440_, 1);
v_endExclusive_467_ = lean_ctor_get(v_s_440_, 2);
v___x_468_ = lean_nat_sub(v_endExclusive_467_, v_startInclusive_466_);
v_decide_469_ = lean_nat_dec_eq(v_pos_462_, v___x_468_);
lean_dec(v___x_468_);
if (v_decide_469_ == 0)
{
lean_object* v___x_471_; 
if (v_isShared_465_ == 0)
{
lean_ctor_set_tag(v___x_464_, 1);
v___x_471_ = v___x_464_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_pos_462_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
v_it_456_ = v___x_471_;
goto v___jp_455_;
}
}
else
{
lean_object* v___x_473_; 
lean_del_object(v___x_464_);
lean_dec(v_pos_462_);
v___x_473_ = lean_box(3);
v_it_456_ = v___x_473_;
goto v___jp_455_;
}
}
}
case 1:
{
lean_object* v_pos_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_487_; 
v_pos_475_ = lean_ctor_get(v_a_442_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v_a_442_);
if (v_isSharedCheck_487_ == 0)
{
v___x_477_ = v_a_442_;
v_isShared_478_ = v_isSharedCheck_487_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_pos_475_);
lean_dec(v_a_442_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_487_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v_str_479_; lean_object* v_startInclusive_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_485_; 
v_str_479_ = lean_ctor_get(v_s_440_, 0);
v_startInclusive_480_ = lean_ctor_get(v_s_440_, 1);
v___x_481_ = lean_nat_add(v_startInclusive_480_, v_pos_475_);
v___x_482_ = lean_string_utf8_next_fast(v_str_479_, v___x_481_);
lean_dec(v___x_481_);
v___x_483_ = lean_nat_sub(v___x_482_, v_startInclusive_480_);
lean_inc(v___x_483_);
if (v_isShared_478_ == 0)
{
lean_ctor_set_tag(v___x_477_, 0);
lean_ctor_set(v___x_477_, 0, v___x_483_);
v___x_485_ = v___x_477_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
v_it_445_ = v___x_485_;
v_startPos_446_ = v_pos_475_;
v_endPos_447_ = v___x_483_;
goto v___jp_444_;
}
}
}
case 2:
{
lean_object* v_needle_488_; lean_object* v_table_489_; lean_object* v_stackPos_490_; lean_object* v_needlePos_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_552_; 
v_needle_488_ = lean_ctor_get(v_a_442_, 0);
v_table_489_ = lean_ctor_get(v_a_442_, 1);
v_stackPos_490_ = lean_ctor_get(v_a_442_, 2);
v_needlePos_491_ = lean_ctor_get(v_a_442_, 3);
v_isSharedCheck_552_ = !lean_is_exclusive(v_a_442_);
if (v_isSharedCheck_552_ == 0)
{
v___x_493_ = v_a_442_;
v_isShared_494_ = v_isSharedCheck_552_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_needlePos_491_);
lean_inc(v_stackPos_490_);
lean_inc(v_table_489_);
lean_inc(v_needle_488_);
lean_dec(v_a_442_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_552_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v_str_495_; lean_object* v_startInclusive_496_; lean_object* v_endExclusive_497_; lean_object* v_str_498_; lean_object* v_startInclusive_499_; lean_object* v_endExclusive_500_; lean_object* v_basePos_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; 
v_str_495_ = lean_ctor_get(v_needle_488_, 0);
v_startInclusive_496_ = lean_ctor_get(v_needle_488_, 1);
v_endExclusive_497_ = lean_ctor_get(v_needle_488_, 2);
v_str_498_ = lean_ctor_get(v_s_440_, 0);
v_startInclusive_499_ = lean_ctor_get(v_s_440_, 1);
v_endExclusive_500_ = lean_ctor_get(v_s_440_, 2);
v_basePos_501_ = lean_nat_sub(v_stackPos_490_, v_needlePos_491_);
v___x_502_ = lean_nat_sub(v_endExclusive_497_, v_startInclusive_496_);
v___x_503_ = lean_nat_add(v_basePos_501_, v___x_502_);
v___x_504_ = lean_nat_sub(v_endExclusive_500_, v_startInclusive_499_);
v___x_505_ = lean_nat_dec_le(v___x_503_, v___x_504_);
lean_dec(v___x_503_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; lean_object* v___x_507_; uint8_t v___x_508_; 
lean_dec(v___x_502_);
lean_del_object(v___x_493_);
lean_dec(v_needlePos_491_);
lean_dec(v_stackPos_490_);
lean_dec_ref(v_table_489_);
lean_dec_ref(v_needle_488_);
v___x_506_ = lean_unsigned_to_nat(1u);
v___x_507_ = lean_nat_add(v_basePos_501_, v___x_506_);
v___x_508_ = lean_nat_dec_le(v___x_507_, v___x_504_);
lean_dec(v___x_507_);
if (v___x_508_ == 0)
{
lean_dec(v___x_504_);
lean_dec(v_basePos_501_);
lean_dec_ref(v_s_440_);
return v_b_443_;
}
else
{
lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_509_ = l_String_Slice_pos_x21(v_s_440_, v_basePos_501_);
lean_dec(v_basePos_501_);
v___x_510_ = lean_box(3);
v_it_445_ = v___x_510_;
v_startPos_446_ = v___x_509_;
v_endPos_447_ = v___x_504_;
goto v___jp_444_;
}
}
else
{
lean_object* v___x_511_; uint8_t v_stackByte_512_; lean_object* v___x_513_; uint8_t v_patByte_514_; uint8_t v___x_515_; 
lean_dec(v___x_504_);
v___x_511_ = lean_nat_add(v_startInclusive_499_, v_stackPos_490_);
v_stackByte_512_ = lean_string_get_byte_fast(v_str_498_, v___x_511_);
v___x_513_ = lean_nat_add(v_startInclusive_496_, v_needlePos_491_);
v_patByte_514_ = lean_string_get_byte_fast(v_str_495_, v___x_513_);
v___x_515_ = lean_uint8_dec_eq(v_stackByte_512_, v_patByte_514_);
if (v___x_515_ == 0)
{
lean_object* v___x_516_; uint8_t v_decide_517_; 
lean_dec(v___x_502_);
v___x_516_ = lean_unsigned_to_nat(0u);
v_decide_517_ = lean_nat_dec_eq(v_needlePos_491_, v___x_516_);
if (v_decide_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v_newNeedlePos_520_; uint8_t v___x_521_; 
v___x_518_ = lean_unsigned_to_nat(1u);
v___x_519_ = lean_nat_sub(v_needlePos_491_, v___x_518_);
lean_dec(v_needlePos_491_);
v_newNeedlePos_520_ = lean_array_fget_borrowed(v_table_489_, v___x_519_);
lean_dec(v___x_519_);
v___x_521_ = lean_nat_dec_eq(v_newNeedlePos_520_, v___x_516_);
if (v___x_521_ == 0)
{
lean_object* v_oldBasePos_522_; lean_object* v___x_523_; lean_object* v_newBasePos_524_; lean_object* v___x_526_; 
lean_inc(v_newNeedlePos_520_);
v_oldBasePos_522_ = l_String_Slice_pos_x21(v_s_440_, v_basePos_501_);
lean_dec(v_basePos_501_);
v___x_523_ = lean_nat_sub(v_stackPos_490_, v_newNeedlePos_520_);
v_newBasePos_524_ = l_String_Slice_pos_x21(v_s_440_, v___x_523_);
lean_dec(v___x_523_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v_newNeedlePos_520_);
v___x_526_ = v___x_493_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_needle_488_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v_table_489_);
lean_ctor_set(v_reuseFailAlloc_527_, 2, v_stackPos_490_);
lean_ctor_set(v_reuseFailAlloc_527_, 3, v_newNeedlePos_520_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
v_it_445_ = v___x_526_;
v_startPos_446_ = v_oldBasePos_522_;
v_endPos_447_ = v_newBasePos_524_;
goto v___jp_444_;
}
}
else
{
lean_object* v_basePos_528_; lean_object* v_nextStackPos_529_; lean_object* v___x_531_; 
v_basePos_528_ = l_String_Slice_pos_x21(v_s_440_, v_basePos_501_);
lean_dec(v_basePos_501_);
v_nextStackPos_529_ = l_String_Slice_posGE___redArg(v_s_440_, v_stackPos_490_);
lean_inc(v_nextStackPos_529_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v___x_516_);
lean_ctor_set(v___x_493_, 2, v_nextStackPos_529_);
v___x_531_ = v___x_493_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_needle_488_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v_table_489_);
lean_ctor_set(v_reuseFailAlloc_532_, 2, v_nextStackPos_529_);
lean_ctor_set(v_reuseFailAlloc_532_, 3, v___x_516_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
v_it_445_ = v___x_531_;
v_startPos_446_ = v_basePos_528_;
v_endPos_447_ = v_nextStackPos_529_;
goto v___jp_444_;
}
}
}
else
{
lean_object* v_basePos_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v_nextStackPos_536_; lean_object* v___x_538_; 
lean_dec(v_basePos_501_);
lean_dec(v_needlePos_491_);
v_basePos_533_ = l_String_Slice_pos_x21(v_s_440_, v_stackPos_490_);
v___x_534_ = lean_unsigned_to_nat(1u);
v___x_535_ = lean_nat_add(v_stackPos_490_, v___x_534_);
lean_dec(v_stackPos_490_);
v_nextStackPos_536_ = l_String_Slice_posGE___redArg(v_s_440_, v___x_535_);
lean_inc(v_nextStackPos_536_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v___x_516_);
lean_ctor_set(v___x_493_, 2, v_nextStackPos_536_);
v___x_538_ = v___x_493_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_needle_488_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v_table_489_);
lean_ctor_set(v_reuseFailAlloc_539_, 2, v_nextStackPos_536_);
lean_ctor_set(v_reuseFailAlloc_539_, 3, v___x_516_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
v_it_445_ = v___x_538_;
v_startPos_446_ = v_basePos_533_;
v_endPos_447_ = v_nextStackPos_536_;
goto v___jp_444_;
}
}
}
else
{
lean_object* v___x_540_; lean_object* v_nextStackPos_541_; lean_object* v_nextNeedlePos_542_; uint8_t v_decide_543_; 
lean_dec(v_basePos_501_);
v___x_540_ = lean_unsigned_to_nat(1u);
v_nextStackPos_541_ = lean_nat_add(v_stackPos_490_, v___x_540_);
lean_dec(v_stackPos_490_);
v_nextNeedlePos_542_ = lean_nat_add(v_needlePos_491_, v___x_540_);
lean_dec(v_needlePos_491_);
v_decide_543_ = lean_nat_dec_eq(v_nextNeedlePos_542_, v___x_502_);
lean_dec(v___x_502_);
if (v_decide_543_ == 0)
{
lean_object* v___x_545_; 
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v_nextNeedlePos_542_);
lean_ctor_set(v___x_493_, 2, v_nextStackPos_541_);
v___x_545_ = v___x_493_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_needle_488_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_table_489_);
lean_ctor_set(v_reuseFailAlloc_547_, 2, v_nextStackPos_541_);
lean_ctor_set(v_reuseFailAlloc_547_, 3, v_nextNeedlePos_542_);
v___x_545_ = v_reuseFailAlloc_547_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
v_a_442_ = v___x_545_;
goto _start;
}
}
else
{
lean_object* v___x_548_; lean_object* v___x_550_; 
lean_dec(v_nextNeedlePos_542_);
v___x_548_ = lean_unsigned_to_nat(0u);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 3, v___x_548_);
lean_ctor_set(v___x_493_, 2, v_nextStackPos_541_);
v___x_550_ = v___x_493_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_551_; 
v_reuseFailAlloc_551_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_551_, 0, v_needle_488_);
lean_ctor_set(v_reuseFailAlloc_551_, 1, v_table_489_);
lean_ctor_set(v_reuseFailAlloc_551_, 2, v_nextStackPos_541_);
lean_ctor_set(v_reuseFailAlloc_551_, 3, v___x_548_);
v___x_550_ = v_reuseFailAlloc_551_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
v_it_456_ = v___x_550_;
goto v___jp_455_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_440_);
return v_b_443_;
}
}
v___jp_444_:
{
lean_object* v___x_448_; lean_object* v_str_449_; lean_object* v_startInclusive_450_; lean_object* v_endExclusive_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
lean_inc_ref(v_s_440_);
v___x_448_ = l_String_Slice_slice_x21(v_s_440_, v_startPos_446_, v_endPos_447_);
lean_dec(v_endPos_447_);
lean_dec(v_startPos_446_);
v_str_449_ = lean_ctor_get(v___x_448_, 0);
lean_inc_ref(v_str_449_);
v_startInclusive_450_ = lean_ctor_get(v___x_448_, 1);
lean_inc(v_startInclusive_450_);
v_endExclusive_451_ = lean_ctor_get(v___x_448_, 2);
lean_inc(v_endExclusive_451_);
lean_dec_ref(v___x_448_);
v___x_452_ = lean_string_utf8_extract_fast(v_str_449_, v_startInclusive_450_, v_endExclusive_451_);
lean_dec(v_endExclusive_451_);
lean_dec(v_startInclusive_450_);
lean_dec_ref(v_str_449_);
v___x_453_ = lean_string_append(v_b_443_, v___x_452_);
lean_dec_ref(v___x_452_);
v_a_442_ = v_it_445_;
v_b_443_ = v___x_453_;
goto _start;
}
v___jp_455_:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = lean_unsigned_to_nat(0u);
v___x_458_ = lean_string_utf8_byte_size(v_replacement_441_);
v___x_459_ = lean_string_utf8_extract_fast(v_replacement_441_, v___x_457_, v___x_458_);
v___x_460_ = lean_string_append(v_b_443_, v___x_459_);
lean_dec_ref(v___x_459_);
v_a_442_ = v_it_456_;
v_b_443_ = v___x_460_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg___boxed(lean_object* v_s_553_, lean_object* v_replacement_554_, lean_object* v_a_555_, lean_object* v_b_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg(v_s_553_, v_replacement_554_, v_a_555_, v_b_556_);
lean_dec_ref(v_replacement_554_);
return v_res_557_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__2));
v___x_565_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_564_);
return v___x_565_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_566_ = lean_unsigned_to_nat(0u);
v___x_567_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__3);
v___x_568_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__2));
v___x_569_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_567_);
lean_ctor_set(v___x_569_, 2, v___x_566_);
lean_ctor_set(v___x_569_, 3, v___x_566_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg(lean_object* v_s_570_, lean_object* v_replacement_571_){
_start:
{
lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_572_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1));
v___x_573_ = lean_obj_once(&l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4, &l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4_once, _init_l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__4);
v___x_574_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg(v_s_570_, v_replacement_571_, v___x_573_, v___x_572_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___boxed(lean_object* v_s_575_, lean_object* v_replacement_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg(v_s_575_, v_replacement_576_);
lean_dec_ref(v_replacement_576_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(lean_object* v_s_580_){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_581_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__0));
v___x_582_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet___closed__1));
v___x_583_ = lean_unsigned_to_nat(0u);
v___x_584_ = lean_string_utf8_byte_size(v_s_580_);
v___x_585_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_585_, 0, v_s_580_);
lean_ctor_set(v___x_585_, 1, v___x_583_);
lean_ctor_set(v___x_585_, 2, v___x_584_);
v___x_586_ = l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg(v___x_585_, v___x_582_);
v___x_587_ = lean_string_append(v___x_581_, v___x_586_);
lean_dec_ref(v___x_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0(lean_object* v_s_588_, lean_object* v_pattern_589_, lean_object* v_replacement_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg(v_s_588_, v_replacement_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___boxed(lean_object* v_s_592_, lean_object* v_pattern_593_, lean_object* v_replacement_594_){
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0(v_s_592_, v_pattern_593_, v_replacement_594_);
lean_dec_ref(v_replacement_594_);
lean_dec_ref(v_pattern_593_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0(lean_object* v_s_596_, lean_object* v_replacement_597_, lean_object* v_inst_598_, lean_object* v_R_599_, lean_object* v_a_600_, lean_object* v_b_601_, lean_object* v_c_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___redArg(v_s_596_, v_replacement_597_, v_a_600_, v_b_601_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0___boxed(lean_object* v_s_604_, lean_object* v_replacement_605_, lean_object* v_inst_606_, lean_object* v_R_607_, lean_object* v_a_608_, lean_object* v_b_609_, lean_object* v_c_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0_spec__0(v_s_604_, v_replacement_605_, v_inst_606_, v_R_607_, v_a_608_, v_b_609_, v_c_610_);
lean_dec_ref(v_replacement_605_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0(lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
if (lean_obj_tag(v_x_614_) == 0)
{
return v_x_613_;
}
else
{
lean_object* v_head_615_; lean_object* v_tail_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v_head_615_ = lean_ctor_get(v_x_614_, 0);
v_tail_616_ = lean_ctor_get(v_x_614_, 1);
v___x_617_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_618_ = lean_string_append(v_x_613_, v___x_617_);
v___x_619_ = l_Int_repr(v_head_615_);
v___x_620_ = lean_string_append(v___x_618_, v___x_619_);
lean_dec_ref(v___x_619_);
v_x_613_ = v___x_620_;
v_x_614_ = v_tail_616_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___boxed(lean_object* v_x_622_, lean_object* v_x_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0(v_x_622_, v_x_623_);
lean_dec(v_x_623_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(lean_object* v_x_628_){
_start:
{
if (lean_obj_tag(v_x_628_) == 0)
{
lean_object* v___x_629_; 
v___x_629_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__0));
return v___x_629_;
}
else
{
lean_object* v_tail_630_; 
v_tail_630_ = lean_ctor_get(v_x_628_, 1);
if (lean_obj_tag(v_tail_630_) == 0)
{
lean_object* v_head_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v_head_631_ = lean_ctor_get(v_x_628_, 0);
v___x_632_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v___x_633_ = l_Int_repr(v_head_631_);
v___x_634_ = lean_string_append(v___x_632_, v___x_633_);
lean_dec_ref(v___x_633_);
v___x_635_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_636_ = lean_string_append(v___x_634_, v___x_635_);
return v___x_636_;
}
else
{
lean_object* v_head_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; uint32_t v___x_642_; lean_object* v___x_643_; 
v_head_637_ = lean_ctor_get(v_x_628_, 0);
v___x_638_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v___x_639_ = l_Int_repr(v_head_637_);
v___x_640_ = lean_string_append(v___x_638_, v___x_639_);
lean_dec_ref(v___x_639_);
v___x_641_ = l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0(v___x_640_, v_tail_630_);
v___x_642_ = 93;
v___x_643_ = lean_string_push(v___x_641_, v___x_642_);
return v___x_643_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___boxed(lean_object* v_x_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_644_);
lean_dec(v_x_644_);
return v_res_645_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(lean_object* v_x_646_, lean_object* v_x_647_){
_start:
{
if (lean_obj_tag(v_x_646_) == 0)
{
if (lean_obj_tag(v_x_647_) == 0)
{
uint8_t v___x_648_; 
v___x_648_ = 1;
return v___x_648_;
}
else
{
uint8_t v___x_649_; 
v___x_649_ = 0;
return v___x_649_;
}
}
else
{
if (lean_obj_tag(v_x_647_) == 0)
{
uint8_t v___x_650_; 
v___x_650_ = 0;
return v___x_650_;
}
else
{
lean_object* v_head_651_; lean_object* v_tail_652_; lean_object* v_head_653_; lean_object* v_tail_654_; uint8_t v___x_655_; 
v_head_651_ = lean_ctor_get(v_x_646_, 0);
v_tail_652_ = lean_ctor_get(v_x_646_, 1);
v_head_653_ = lean_ctor_get(v_x_647_, 0);
v_tail_654_ = lean_ctor_get(v_x_647_, 1);
v___x_655_ = lean_int_dec_eq(v_head_651_, v_head_653_);
if (v___x_655_ == 0)
{
return v___x_655_;
}
else
{
v_x_646_ = v_tail_652_;
v_x_647_ = v_tail_654_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1___boxed(lean_object* v_x_657_, lean_object* v_x_658_){
_start:
{
uint8_t v_res_659_; lean_object* v_r_660_; 
v_res_659_ = l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(v_x_657_, v_x_658_);
lean_dec(v_x_658_);
lean_dec(v_x_657_);
v_r_660_ = lean_box(v_res_659_);
return v_r_660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_toString(lean_object* v_s_678_, lean_object* v_x_679_, lean_object* v_x_680_){
_start:
{
switch(lean_obj_tag(v_x_680_))
{
case 0:
{
lean_object* v_i_681_; lean_object* v_lowerBound_682_; lean_object* v_upperBound_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___y_688_; 
v_i_681_ = lean_ctor_get(v_x_680_, 2);
lean_inc(v_i_681_);
lean_dec_ref_known(v_x_680_, 3);
v_lowerBound_682_ = lean_ctor_get(v_s_678_, 0);
lean_inc(v_lowerBound_682_);
v_upperBound_683_ = lean_ctor_get(v_s_678_, 1);
lean_inc(v_upperBound_683_);
lean_dec_ref(v_s_678_);
v___x_684_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_679_);
lean_dec(v_x_679_);
v___x_685_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_686_ = lean_string_append(v___x_684_, v___x_685_);
if (lean_obj_tag(v_lowerBound_682_) == 0)
{
if (lean_obj_tag(v_upperBound_683_) == 0)
{
lean_object* v___x_694_; 
v___x_694_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___y_688_ = v___x_694_;
goto v___jp_687_;
}
else
{
lean_object* v_val_695_; lean_object* v___x_696_; lean_object* v___y_698_; lean_object* v_intZero_702_; uint8_t v_isNeg_703_; 
v_val_695_ = lean_ctor_get(v_upperBound_683_, 0);
lean_inc(v_val_695_);
lean_dec_ref_known(v_upperBound_683_, 1);
v___x_696_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_702_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_703_ = lean_int_dec_lt(v_val_695_, v_intZero_702_);
if (v_isNeg_703_ == 0)
{
lean_object* v_a_704_; lean_object* v___x_705_; 
v_a_704_ = lean_nat_abs(v_val_695_);
lean_dec(v_val_695_);
v___x_705_ = l_Nat_reprFast(v_a_704_);
v___y_698_ = v___x_705_;
goto v___jp_697_;
}
else
{
lean_object* v_abs_706_; lean_object* v_one_707_; lean_object* v_a_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_abs_706_ = lean_nat_abs(v_val_695_);
lean_dec(v_val_695_);
v_one_707_ = lean_unsigned_to_nat(1u);
v_a_708_ = lean_nat_sub(v_abs_706_, v_one_707_);
lean_dec(v_abs_706_);
v___x_709_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_710_ = lean_nat_add(v_a_708_, v_one_707_);
lean_dec(v_a_708_);
v___x_711_ = l_Nat_reprFast(v___x_710_);
v___x_712_ = lean_string_append(v___x_709_, v___x_711_);
lean_dec_ref(v___x_711_);
v___y_698_ = v___x_712_;
goto v___jp_697_;
}
v___jp_697_:
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_699_ = lean_string_append(v___x_696_, v___y_698_);
lean_dec_ref(v___y_698_);
v___x_700_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_701_ = lean_string_append(v___x_699_, v___x_700_);
v___y_688_ = v___x_701_;
goto v___jp_687_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_683_) == 0)
{
lean_object* v_val_713_; lean_object* v___x_714_; lean_object* v___y_716_; lean_object* v_intZero_720_; uint8_t v_isNeg_721_; 
v_val_713_ = lean_ctor_get(v_lowerBound_682_, 0);
lean_inc(v_val_713_);
lean_dec_ref_known(v_lowerBound_682_, 1);
v___x_714_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_720_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_721_ = lean_int_dec_lt(v_val_713_, v_intZero_720_);
if (v_isNeg_721_ == 0)
{
lean_object* v_a_722_; lean_object* v___x_723_; 
v_a_722_ = lean_nat_abs(v_val_713_);
lean_dec(v_val_713_);
v___x_723_ = l_Nat_reprFast(v_a_722_);
v___y_716_ = v___x_723_;
goto v___jp_715_;
}
else
{
lean_object* v_abs_724_; lean_object* v_one_725_; lean_object* v_a_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v_abs_724_ = lean_nat_abs(v_val_713_);
lean_dec(v_val_713_);
v_one_725_ = lean_unsigned_to_nat(1u);
v_a_726_ = lean_nat_sub(v_abs_724_, v_one_725_);
lean_dec(v_abs_724_);
v___x_727_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_728_ = lean_nat_add(v_a_726_, v_one_725_);
lean_dec(v_a_726_);
v___x_729_ = l_Nat_reprFast(v___x_728_);
v___x_730_ = lean_string_append(v___x_727_, v___x_729_);
lean_dec_ref(v___x_729_);
v___y_716_ = v___x_730_;
goto v___jp_715_;
}
v___jp_715_:
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_717_ = lean_string_append(v___x_714_, v___y_716_);
lean_dec_ref(v___y_716_);
v___x_718_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_719_ = lean_string_append(v___x_717_, v___x_718_);
v___y_688_ = v___x_719_;
goto v___jp_687_;
}
}
else
{
lean_object* v_val_731_; lean_object* v_val_732_; uint8_t v___x_733_; 
v_val_731_ = lean_ctor_get(v_lowerBound_682_, 0);
lean_inc(v_val_731_);
lean_dec_ref_known(v_lowerBound_682_, 1);
v_val_732_ = lean_ctor_get(v_upperBound_683_, 0);
lean_inc(v_val_732_);
lean_dec_ref_known(v_upperBound_683_, 1);
v___x_733_ = lean_int_dec_lt(v_val_732_, v_val_731_);
if (v___x_733_ == 0)
{
uint8_t v___x_734_; 
v___x_734_ = lean_int_dec_eq(v_val_731_, v_val_732_);
if (v___x_734_ == 0)
{
lean_object* v___y_736_; lean_object* v___y_737_; lean_object* v___x_741_; lean_object* v___y_743_; lean_object* v_intZero_758_; uint8_t v_isNeg_759_; 
v___x_741_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_758_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_759_ = lean_int_dec_lt(v_val_731_, v_intZero_758_);
if (v_isNeg_759_ == 0)
{
lean_object* v_a_760_; lean_object* v___x_761_; 
v_a_760_ = lean_nat_abs(v_val_731_);
lean_dec(v_val_731_);
v___x_761_ = l_Nat_reprFast(v_a_760_);
v___y_743_ = v___x_761_;
goto v___jp_742_;
}
else
{
lean_object* v_abs_762_; lean_object* v_one_763_; lean_object* v_a_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
v_abs_762_ = lean_nat_abs(v_val_731_);
lean_dec(v_val_731_);
v_one_763_ = lean_unsigned_to_nat(1u);
v_a_764_ = lean_nat_sub(v_abs_762_, v_one_763_);
lean_dec(v_abs_762_);
v___x_765_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_766_ = lean_nat_add(v_a_764_, v_one_763_);
lean_dec(v_a_764_);
v___x_767_ = l_Nat_reprFast(v___x_766_);
v___x_768_ = lean_string_append(v___x_765_, v___x_767_);
lean_dec_ref(v___x_767_);
v___y_743_ = v___x_768_;
goto v___jp_742_;
}
v___jp_735_:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_738_ = lean_string_append(v___y_736_, v___y_737_);
lean_dec_ref(v___y_737_);
v___x_739_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_740_ = lean_string_append(v___x_738_, v___x_739_);
v___y_688_ = v___x_740_;
goto v___jp_687_;
}
v___jp_742_:
{
lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v_intZero_747_; uint8_t v_isNeg_748_; 
v___x_744_ = lean_string_append(v___x_741_, v___y_743_);
lean_dec_ref(v___y_743_);
v___x_745_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_746_ = lean_string_append(v___x_744_, v___x_745_);
v_intZero_747_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_748_ = lean_int_dec_lt(v_val_732_, v_intZero_747_);
if (v_isNeg_748_ == 0)
{
lean_object* v_a_749_; lean_object* v___x_750_; 
v_a_749_ = lean_nat_abs(v_val_732_);
lean_dec(v_val_732_);
v___x_750_ = l_Nat_reprFast(v_a_749_);
v___y_736_ = v___x_746_;
v___y_737_ = v___x_750_;
goto v___jp_735_;
}
else
{
lean_object* v_abs_751_; lean_object* v_one_752_; lean_object* v_a_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v_abs_751_ = lean_nat_abs(v_val_732_);
lean_dec(v_val_732_);
v_one_752_ = lean_unsigned_to_nat(1u);
v_a_753_ = lean_nat_sub(v_abs_751_, v_one_752_);
lean_dec(v_abs_751_);
v___x_754_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_755_ = lean_nat_add(v_a_753_, v_one_752_);
lean_dec(v_a_753_);
v___x_756_ = l_Nat_reprFast(v___x_755_);
v___x_757_ = lean_string_append(v___x_754_, v___x_756_);
lean_dec_ref(v___x_756_);
v___y_736_ = v___x_746_;
v___y_737_ = v___x_757_;
goto v___jp_735_;
}
}
}
else
{
lean_object* v___x_769_; lean_object* v___y_771_; lean_object* v_intZero_775_; uint8_t v_isNeg_776_; 
lean_dec(v_val_732_);
v___x_769_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_775_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_776_ = lean_int_dec_lt(v_val_731_, v_intZero_775_);
if (v_isNeg_776_ == 0)
{
lean_object* v_a_777_; lean_object* v___x_778_; 
v_a_777_ = lean_nat_abs(v_val_731_);
lean_dec(v_val_731_);
v___x_778_ = l_Nat_reprFast(v_a_777_);
v___y_771_ = v___x_778_;
goto v___jp_770_;
}
else
{
lean_object* v_abs_779_; lean_object* v_one_780_; lean_object* v_a_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_abs_779_ = lean_nat_abs(v_val_731_);
lean_dec(v_val_731_);
v_one_780_ = lean_unsigned_to_nat(1u);
v_a_781_ = lean_nat_sub(v_abs_779_, v_one_780_);
lean_dec(v_abs_779_);
v___x_782_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_783_ = lean_nat_add(v_a_781_, v_one_780_);
lean_dec(v_a_781_);
v___x_784_ = l_Nat_reprFast(v___x_783_);
v___x_785_ = lean_string_append(v___x_782_, v___x_784_);
lean_dec_ref(v___x_784_);
v___y_771_ = v___x_785_;
goto v___jp_770_;
}
v___jp_770_:
{
lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_772_ = lean_string_append(v___x_769_, v___y_771_);
lean_dec_ref(v___y_771_);
v___x_773_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_774_ = lean_string_append(v___x_772_, v___x_773_);
v___y_688_ = v___x_774_;
goto v___jp_687_;
}
}
}
else
{
lean_object* v___x_786_; 
lean_dec(v_val_732_);
lean_dec(v_val_731_);
v___x_786_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___y_688_ = v___x_786_;
goto v___jp_687_;
}
}
}
v___jp_687_:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_689_ = lean_string_append(v___x_686_, v___y_688_);
lean_dec_ref(v___y_688_);
v___x_690_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__1));
v___x_691_ = lean_string_append(v___x_689_, v___x_690_);
v___x_692_ = l_Nat_reprFast(v_i_681_);
v___x_693_ = lean_string_append(v___x_691_, v___x_692_);
lean_dec_ref(v___x_692_);
return v___x_693_;
}
}
case 1:
{
lean_object* v_s_787_; lean_object* v_c_788_; lean_object* v_j_789_; lean_object* v___y_791_; lean_object* v___y_792_; lean_object* v___y_800_; lean_object* v___y_801_; lean_object* v___y_802_; lean_object* v___y_807_; lean_object* v___y_808_; lean_object* v___y_809_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_816_; lean_object* v___y_821_; lean_object* v___y_822_; lean_object* v___y_823_; lean_object* v___y_824_; lean_object* v___y_840_; lean_object* v___y_841_; lean_object* v___y_842_; uint8_t v___x_908_; 
v_s_787_ = lean_ctor_get(v_x_680_, 0);
lean_inc_ref(v_s_787_);
v_c_788_ = lean_ctor_get(v_x_680_, 1);
lean_inc(v_c_788_);
v_j_789_ = lean_ctor_get(v_x_680_, 2);
lean_inc_ref(v_j_789_);
lean_dec_ref_known(v_x_680_, 3);
v___x_908_ = l_Lean_Omega_instBEqConstraint_beq(v_s_678_, v_s_787_);
if (v___x_908_ == 0)
{
goto v___jp_846_;
}
else
{
uint8_t v___x_909_; 
v___x_909_ = l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(v_x_679_, v_c_788_);
if (v___x_909_ == 0)
{
goto v___jp_846_;
}
else
{
lean_dec(v_x_679_);
lean_dec_ref(v_s_678_);
v_s_678_ = v_s_787_;
v_x_679_ = v_c_788_;
v_x_680_ = v_j_789_;
goto _start;
}
}
v___jp_790_:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_793_ = lean_string_append(v___y_791_, v___y_792_);
lean_dec_ref(v___y_792_);
v___x_794_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__9));
v___x_795_ = lean_string_append(v___x_793_, v___x_794_);
v___x_796_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_s_787_, v_c_788_, v_j_789_);
v___x_797_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_796_);
v___x_798_ = lean_string_append(v___x_795_, v___x_797_);
lean_dec_ref(v___x_797_);
return v___x_798_;
}
v___jp_799_:
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
lean_inc_ref(v___y_801_);
v___x_803_ = lean_string_append(v___y_801_, v___y_802_);
lean_dec_ref(v___y_802_);
v___x_804_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_805_ = lean_string_append(v___x_803_, v___x_804_);
v___y_791_ = v___y_800_;
v___y_792_ = v___x_805_;
goto v___jp_790_;
}
v___jp_806_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
lean_inc_ref(v___y_808_);
v___x_810_ = lean_string_append(v___y_808_, v___y_809_);
lean_dec_ref(v___y_809_);
v___x_811_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_812_ = lean_string_append(v___x_810_, v___x_811_);
v___y_791_ = v___y_807_;
v___y_792_ = v___x_812_;
goto v___jp_790_;
}
v___jp_813_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_817_ = lean_string_append(v___y_815_, v___y_816_);
lean_dec_ref(v___y_816_);
v___x_818_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_819_ = lean_string_append(v___x_817_, v___x_818_);
v___y_791_ = v___y_814_;
v___y_792_ = v___x_819_;
goto v___jp_790_;
}
v___jp_820_:
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v_intZero_828_; uint8_t v_isNeg_829_; 
lean_inc_ref(v___y_821_);
v___x_825_ = lean_string_append(v___y_821_, v___y_824_);
lean_dec_ref(v___y_824_);
v___x_826_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_827_ = lean_string_append(v___x_825_, v___x_826_);
v_intZero_828_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_829_ = lean_int_dec_lt(v___y_823_, v_intZero_828_);
if (v_isNeg_829_ == 0)
{
lean_object* v_a_830_; lean_object* v___x_831_; 
v_a_830_ = lean_nat_abs(v___y_823_);
lean_dec(v___y_823_);
v___x_831_ = l_Nat_reprFast(v_a_830_);
v___y_814_ = v___y_822_;
v___y_815_ = v___x_827_;
v___y_816_ = v___x_831_;
goto v___jp_813_;
}
else
{
lean_object* v_abs_832_; lean_object* v_one_833_; lean_object* v_a_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v_abs_832_ = lean_nat_abs(v___y_823_);
lean_dec(v___y_823_);
v_one_833_ = lean_unsigned_to_nat(1u);
v_a_834_ = lean_nat_sub(v_abs_832_, v_one_833_);
lean_dec(v_abs_832_);
v___x_835_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_836_ = lean_nat_add(v_a_834_, v_one_833_);
lean_dec(v_a_834_);
v___x_837_ = l_Nat_reprFast(v___x_836_);
v___x_838_ = lean_string_append(v___x_835_, v___x_837_);
lean_dec_ref(v___x_837_);
v___y_814_ = v___y_822_;
v___y_815_ = v___x_827_;
v___y_816_ = v___x_838_;
goto v___jp_813_;
}
}
v___jp_839_:
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
lean_inc_ref(v___y_840_);
v___x_843_ = lean_string_append(v___y_840_, v___y_842_);
lean_dec_ref(v___y_842_);
v___x_844_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_845_ = lean_string_append(v___x_843_, v___x_844_);
v___y_791_ = v___y_841_;
v___y_792_ = v___x_845_;
goto v___jp_790_;
}
v___jp_846_:
{
lean_object* v_lowerBound_847_; lean_object* v_upperBound_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; 
v_lowerBound_847_ = lean_ctor_get(v_s_678_, 0);
lean_inc(v_lowerBound_847_);
v_upperBound_848_ = lean_ctor_get(v_s_678_, 1);
lean_inc(v_upperBound_848_);
lean_dec_ref(v_s_678_);
v___x_849_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_679_);
lean_dec(v_x_679_);
v___x_850_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_851_ = lean_string_append(v___x_849_, v___x_850_);
if (lean_obj_tag(v_lowerBound_847_) == 0)
{
if (lean_obj_tag(v_upperBound_848_) == 0)
{
lean_object* v___x_852_; 
v___x_852_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___y_791_ = v___x_851_;
v___y_792_ = v___x_852_;
goto v___jp_790_;
}
else
{
lean_object* v_val_853_; lean_object* v___x_854_; lean_object* v_intZero_855_; uint8_t v_isNeg_856_; 
v_val_853_ = lean_ctor_get(v_upperBound_848_, 0);
lean_inc(v_val_853_);
lean_dec_ref_known(v_upperBound_848_, 1);
v___x_854_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_855_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_856_ = lean_int_dec_lt(v_val_853_, v_intZero_855_);
if (v_isNeg_856_ == 0)
{
lean_object* v_a_857_; lean_object* v___x_858_; 
v_a_857_ = lean_nat_abs(v_val_853_);
lean_dec(v_val_853_);
v___x_858_ = l_Nat_reprFast(v_a_857_);
v___y_800_ = v___x_851_;
v___y_801_ = v___x_854_;
v___y_802_ = v___x_858_;
goto v___jp_799_;
}
else
{
lean_object* v_abs_859_; lean_object* v_one_860_; lean_object* v_a_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v_abs_859_ = lean_nat_abs(v_val_853_);
lean_dec(v_val_853_);
v_one_860_ = lean_unsigned_to_nat(1u);
v_a_861_ = lean_nat_sub(v_abs_859_, v_one_860_);
lean_dec(v_abs_859_);
v___x_862_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_863_ = lean_nat_add(v_a_861_, v_one_860_);
lean_dec(v_a_861_);
v___x_864_ = l_Nat_reprFast(v___x_863_);
v___x_865_ = lean_string_append(v___x_862_, v___x_864_);
lean_dec_ref(v___x_864_);
v___y_800_ = v___x_851_;
v___y_801_ = v___x_854_;
v___y_802_ = v___x_865_;
goto v___jp_799_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_848_) == 0)
{
lean_object* v_val_866_; lean_object* v___x_867_; lean_object* v_intZero_868_; uint8_t v_isNeg_869_; 
v_val_866_ = lean_ctor_get(v_lowerBound_847_, 0);
lean_inc(v_val_866_);
lean_dec_ref_known(v_lowerBound_847_, 1);
v___x_867_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_868_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_869_ = lean_int_dec_lt(v_val_866_, v_intZero_868_);
if (v_isNeg_869_ == 0)
{
lean_object* v_a_870_; lean_object* v___x_871_; 
v_a_870_ = lean_nat_abs(v_val_866_);
lean_dec(v_val_866_);
v___x_871_ = l_Nat_reprFast(v_a_870_);
v___y_807_ = v___x_851_;
v___y_808_ = v___x_867_;
v___y_809_ = v___x_871_;
goto v___jp_806_;
}
else
{
lean_object* v_abs_872_; lean_object* v_one_873_; lean_object* v_a_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v_abs_872_ = lean_nat_abs(v_val_866_);
lean_dec(v_val_866_);
v_one_873_ = lean_unsigned_to_nat(1u);
v_a_874_ = lean_nat_sub(v_abs_872_, v_one_873_);
lean_dec(v_abs_872_);
v___x_875_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_876_ = lean_nat_add(v_a_874_, v_one_873_);
lean_dec(v_a_874_);
v___x_877_ = l_Nat_reprFast(v___x_876_);
v___x_878_ = lean_string_append(v___x_875_, v___x_877_);
lean_dec_ref(v___x_877_);
v___y_807_ = v___x_851_;
v___y_808_ = v___x_867_;
v___y_809_ = v___x_878_;
goto v___jp_806_;
}
}
else
{
lean_object* v_val_879_; lean_object* v_val_880_; uint8_t v___x_881_; 
v_val_879_ = lean_ctor_get(v_lowerBound_847_, 0);
lean_inc(v_val_879_);
lean_dec_ref_known(v_lowerBound_847_, 1);
v_val_880_ = lean_ctor_get(v_upperBound_848_, 0);
lean_inc(v_val_880_);
lean_dec_ref_known(v_upperBound_848_, 1);
v___x_881_ = lean_int_dec_lt(v_val_880_, v_val_879_);
if (v___x_881_ == 0)
{
uint8_t v___x_882_; 
v___x_882_ = lean_int_dec_eq(v_val_879_, v_val_880_);
if (v___x_882_ == 0)
{
lean_object* v___x_883_; lean_object* v_intZero_884_; uint8_t v_isNeg_885_; 
v___x_883_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_884_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_885_ = lean_int_dec_lt(v_val_879_, v_intZero_884_);
if (v_isNeg_885_ == 0)
{
lean_object* v_a_886_; lean_object* v___x_887_; 
v_a_886_ = lean_nat_abs(v_val_879_);
lean_dec(v_val_879_);
v___x_887_ = l_Nat_reprFast(v_a_886_);
v___y_821_ = v___x_883_;
v___y_822_ = v___x_851_;
v___y_823_ = v_val_880_;
v___y_824_ = v___x_887_;
goto v___jp_820_;
}
else
{
lean_object* v_abs_888_; lean_object* v_one_889_; lean_object* v_a_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v_abs_888_ = lean_nat_abs(v_val_879_);
lean_dec(v_val_879_);
v_one_889_ = lean_unsigned_to_nat(1u);
v_a_890_ = lean_nat_sub(v_abs_888_, v_one_889_);
lean_dec(v_abs_888_);
v___x_891_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_892_ = lean_nat_add(v_a_890_, v_one_889_);
lean_dec(v_a_890_);
v___x_893_ = l_Nat_reprFast(v___x_892_);
v___x_894_ = lean_string_append(v___x_891_, v___x_893_);
lean_dec_ref(v___x_893_);
v___y_821_ = v___x_883_;
v___y_822_ = v___x_851_;
v___y_823_ = v_val_880_;
v___y_824_ = v___x_894_;
goto v___jp_820_;
}
}
else
{
lean_object* v___x_895_; lean_object* v_intZero_896_; uint8_t v_isNeg_897_; 
lean_dec(v_val_880_);
v___x_895_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_896_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_897_ = lean_int_dec_lt(v_val_879_, v_intZero_896_);
if (v_isNeg_897_ == 0)
{
lean_object* v_a_898_; lean_object* v___x_899_; 
v_a_898_ = lean_nat_abs(v_val_879_);
lean_dec(v_val_879_);
v___x_899_ = l_Nat_reprFast(v_a_898_);
v___y_840_ = v___x_895_;
v___y_841_ = v___x_851_;
v___y_842_ = v___x_899_;
goto v___jp_839_;
}
else
{
lean_object* v_abs_900_; lean_object* v_one_901_; lean_object* v_a_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
v_abs_900_ = lean_nat_abs(v_val_879_);
lean_dec(v_val_879_);
v_one_901_ = lean_unsigned_to_nat(1u);
v_a_902_ = lean_nat_sub(v_abs_900_, v_one_901_);
lean_dec(v_abs_900_);
v___x_903_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_904_ = lean_nat_add(v_a_902_, v_one_901_);
lean_dec(v_a_902_);
v___x_905_ = l_Nat_reprFast(v___x_904_);
v___x_906_ = lean_string_append(v___x_903_, v___x_905_);
lean_dec_ref(v___x_905_);
v___y_840_ = v___x_895_;
v___y_841_ = v___x_851_;
v___y_842_ = v___x_906_;
goto v___jp_839_;
}
}
}
else
{
lean_object* v___x_907_; 
lean_dec(v_val_880_);
lean_dec(v_val_879_);
v___x_907_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___y_791_ = v___x_851_;
v___y_792_ = v___x_907_;
goto v___jp_790_;
}
}
}
}
}
case 2:
{
lean_object* v_s_911_; lean_object* v_t_912_; lean_object* v_j_913_; lean_object* v_k_914_; lean_object* v_lowerBound_915_; lean_object* v_upperBound_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___y_921_; 
v_s_911_ = lean_ctor_get(v_x_680_, 0);
lean_inc_ref(v_s_911_);
v_t_912_ = lean_ctor_get(v_x_680_, 1);
lean_inc_ref(v_t_912_);
v_j_913_ = lean_ctor_get(v_x_680_, 3);
lean_inc_ref(v_j_913_);
v_k_914_ = lean_ctor_get(v_x_680_, 4);
lean_inc_ref(v_k_914_);
lean_dec_ref_known(v_x_680_, 5);
v_lowerBound_915_ = lean_ctor_get(v_s_678_, 0);
lean_inc(v_lowerBound_915_);
v_upperBound_916_ = lean_ctor_get(v_s_678_, 1);
lean_inc(v_upperBound_916_);
lean_dec_ref(v_s_678_);
v___x_917_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_679_);
v___x_918_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_919_ = lean_string_append(v___x_917_, v___x_918_);
if (lean_obj_tag(v_lowerBound_915_) == 0)
{
if (lean_obj_tag(v_upperBound_916_) == 0)
{
lean_object* v___x_933_; 
v___x_933_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___y_921_ = v___x_933_;
goto v___jp_920_;
}
else
{
lean_object* v_val_934_; lean_object* v___x_935_; lean_object* v___y_937_; lean_object* v_intZero_941_; uint8_t v_isNeg_942_; 
v_val_934_ = lean_ctor_get(v_upperBound_916_, 0);
lean_inc(v_val_934_);
lean_dec_ref_known(v_upperBound_916_, 1);
v___x_935_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_941_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_942_ = lean_int_dec_lt(v_val_934_, v_intZero_941_);
if (v_isNeg_942_ == 0)
{
lean_object* v_a_943_; lean_object* v___x_944_; 
v_a_943_ = lean_nat_abs(v_val_934_);
lean_dec(v_val_934_);
v___x_944_ = l_Nat_reprFast(v_a_943_);
v___y_937_ = v___x_944_;
goto v___jp_936_;
}
else
{
lean_object* v_abs_945_; lean_object* v_one_946_; lean_object* v_a_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v_abs_945_ = lean_nat_abs(v_val_934_);
lean_dec(v_val_934_);
v_one_946_ = lean_unsigned_to_nat(1u);
v_a_947_ = lean_nat_sub(v_abs_945_, v_one_946_);
lean_dec(v_abs_945_);
v___x_948_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_949_ = lean_nat_add(v_a_947_, v_one_946_);
lean_dec(v_a_947_);
v___x_950_ = l_Nat_reprFast(v___x_949_);
v___x_951_ = lean_string_append(v___x_948_, v___x_950_);
lean_dec_ref(v___x_950_);
v___y_937_ = v___x_951_;
goto v___jp_936_;
}
v___jp_936_:
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_938_ = lean_string_append(v___x_935_, v___y_937_);
lean_dec_ref(v___y_937_);
v___x_939_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_940_ = lean_string_append(v___x_938_, v___x_939_);
v___y_921_ = v___x_940_;
goto v___jp_920_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_916_) == 0)
{
lean_object* v_val_952_; lean_object* v___x_953_; lean_object* v___y_955_; lean_object* v_intZero_959_; uint8_t v_isNeg_960_; 
v_val_952_ = lean_ctor_get(v_lowerBound_915_, 0);
lean_inc(v_val_952_);
lean_dec_ref_known(v_lowerBound_915_, 1);
v___x_953_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_959_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_960_ = lean_int_dec_lt(v_val_952_, v_intZero_959_);
if (v_isNeg_960_ == 0)
{
lean_object* v_a_961_; lean_object* v___x_962_; 
v_a_961_ = lean_nat_abs(v_val_952_);
lean_dec(v_val_952_);
v___x_962_ = l_Nat_reprFast(v_a_961_);
v___y_955_ = v___x_962_;
goto v___jp_954_;
}
else
{
lean_object* v_abs_963_; lean_object* v_one_964_; lean_object* v_a_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v_abs_963_ = lean_nat_abs(v_val_952_);
lean_dec(v_val_952_);
v_one_964_ = lean_unsigned_to_nat(1u);
v_a_965_ = lean_nat_sub(v_abs_963_, v_one_964_);
lean_dec(v_abs_963_);
v___x_966_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_967_ = lean_nat_add(v_a_965_, v_one_964_);
lean_dec(v_a_965_);
v___x_968_ = l_Nat_reprFast(v___x_967_);
v___x_969_ = lean_string_append(v___x_966_, v___x_968_);
lean_dec_ref(v___x_968_);
v___y_955_ = v___x_969_;
goto v___jp_954_;
}
v___jp_954_:
{
lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
v___x_956_ = lean_string_append(v___x_953_, v___y_955_);
lean_dec_ref(v___y_955_);
v___x_957_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_958_ = lean_string_append(v___x_956_, v___x_957_);
v___y_921_ = v___x_958_;
goto v___jp_920_;
}
}
else
{
lean_object* v_val_970_; lean_object* v_val_971_; uint8_t v___x_972_; 
v_val_970_ = lean_ctor_get(v_lowerBound_915_, 0);
lean_inc(v_val_970_);
lean_dec_ref_known(v_lowerBound_915_, 1);
v_val_971_ = lean_ctor_get(v_upperBound_916_, 0);
lean_inc(v_val_971_);
lean_dec_ref_known(v_upperBound_916_, 1);
v___x_972_ = lean_int_dec_lt(v_val_971_, v_val_970_);
if (v___x_972_ == 0)
{
uint8_t v___x_973_; 
v___x_973_ = lean_int_dec_eq(v_val_970_, v_val_971_);
if (v___x_973_ == 0)
{
lean_object* v___y_975_; lean_object* v___y_976_; lean_object* v___x_980_; lean_object* v___y_982_; lean_object* v_intZero_997_; uint8_t v_isNeg_998_; 
v___x_980_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_997_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_998_ = lean_int_dec_lt(v_val_970_, v_intZero_997_);
if (v_isNeg_998_ == 0)
{
lean_object* v_a_999_; lean_object* v___x_1000_; 
v_a_999_ = lean_nat_abs(v_val_970_);
lean_dec(v_val_970_);
v___x_1000_ = l_Nat_reprFast(v_a_999_);
v___y_982_ = v___x_1000_;
goto v___jp_981_;
}
else
{
lean_object* v_abs_1001_; lean_object* v_one_1002_; lean_object* v_a_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_abs_1001_ = lean_nat_abs(v_val_970_);
lean_dec(v_val_970_);
v_one_1002_ = lean_unsigned_to_nat(1u);
v_a_1003_ = lean_nat_sub(v_abs_1001_, v_one_1002_);
lean_dec(v_abs_1001_);
v___x_1004_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1005_ = lean_nat_add(v_a_1003_, v_one_1002_);
lean_dec(v_a_1003_);
v___x_1006_ = l_Nat_reprFast(v___x_1005_);
v___x_1007_ = lean_string_append(v___x_1004_, v___x_1006_);
lean_dec_ref(v___x_1006_);
v___y_982_ = v___x_1007_;
goto v___jp_981_;
}
v___jp_974_:
{
lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_977_ = lean_string_append(v___y_975_, v___y_976_);
lean_dec_ref(v___y_976_);
v___x_978_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_979_ = lean_string_append(v___x_977_, v___x_978_);
v___y_921_ = v___x_979_;
goto v___jp_920_;
}
v___jp_981_:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v_intZero_986_; uint8_t v_isNeg_987_; 
v___x_983_ = lean_string_append(v___x_980_, v___y_982_);
lean_dec_ref(v___y_982_);
v___x_984_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_985_ = lean_string_append(v___x_983_, v___x_984_);
v_intZero_986_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_987_ = lean_int_dec_lt(v_val_971_, v_intZero_986_);
if (v_isNeg_987_ == 0)
{
lean_object* v_a_988_; lean_object* v___x_989_; 
v_a_988_ = lean_nat_abs(v_val_971_);
lean_dec(v_val_971_);
v___x_989_ = l_Nat_reprFast(v_a_988_);
v___y_975_ = v___x_985_;
v___y_976_ = v___x_989_;
goto v___jp_974_;
}
else
{
lean_object* v_abs_990_; lean_object* v_one_991_; lean_object* v_a_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
v_abs_990_ = lean_nat_abs(v_val_971_);
lean_dec(v_val_971_);
v_one_991_ = lean_unsigned_to_nat(1u);
v_a_992_ = lean_nat_sub(v_abs_990_, v_one_991_);
lean_dec(v_abs_990_);
v___x_993_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_994_ = lean_nat_add(v_a_992_, v_one_991_);
lean_dec(v_a_992_);
v___x_995_ = l_Nat_reprFast(v___x_994_);
v___x_996_ = lean_string_append(v___x_993_, v___x_995_);
lean_dec_ref(v___x_995_);
v___y_975_ = v___x_985_;
v___y_976_ = v___x_996_;
goto v___jp_974_;
}
}
}
else
{
lean_object* v___x_1008_; lean_object* v___y_1010_; lean_object* v_intZero_1014_; uint8_t v_isNeg_1015_; 
lean_dec(v_val_971_);
v___x_1008_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_1014_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1015_ = lean_int_dec_lt(v_val_970_, v_intZero_1014_);
if (v_isNeg_1015_ == 0)
{
lean_object* v_a_1016_; lean_object* v___x_1017_; 
v_a_1016_ = lean_nat_abs(v_val_970_);
lean_dec(v_val_970_);
v___x_1017_ = l_Nat_reprFast(v_a_1016_);
v___y_1010_ = v___x_1017_;
goto v___jp_1009_;
}
else
{
lean_object* v_abs_1018_; lean_object* v_one_1019_; lean_object* v_a_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; 
v_abs_1018_ = lean_nat_abs(v_val_970_);
lean_dec(v_val_970_);
v_one_1019_ = lean_unsigned_to_nat(1u);
v_a_1020_ = lean_nat_sub(v_abs_1018_, v_one_1019_);
lean_dec(v_abs_1018_);
v___x_1021_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1022_ = lean_nat_add(v_a_1020_, v_one_1019_);
lean_dec(v_a_1020_);
v___x_1023_ = l_Nat_reprFast(v___x_1022_);
v___x_1024_ = lean_string_append(v___x_1021_, v___x_1023_);
lean_dec_ref(v___x_1023_);
v___y_1010_ = v___x_1024_;
goto v___jp_1009_;
}
v___jp_1009_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1011_ = lean_string_append(v___x_1008_, v___y_1010_);
lean_dec_ref(v___y_1010_);
v___x_1012_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_1013_ = lean_string_append(v___x_1011_, v___x_1012_);
v___y_921_ = v___x_1013_;
goto v___jp_920_;
}
}
}
else
{
lean_object* v___x_1025_; 
lean_dec(v_val_971_);
lean_dec(v_val_970_);
v___x_1025_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___y_921_ = v___x_1025_;
goto v___jp_920_;
}
}
}
v___jp_920_:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_922_ = lean_string_append(v___x_919_, v___y_921_);
lean_dec_ref(v___y_921_);
v___x_923_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__10));
v___x_924_ = lean_string_append(v___x_922_, v___x_923_);
lean_inc(v_x_679_);
v___x_925_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_s_911_, v_x_679_, v_j_913_);
v___x_926_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_925_);
v___x_927_ = lean_string_append(v___x_924_, v___x_926_);
lean_dec_ref(v___x_926_);
v___x_928_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_929_ = lean_string_append(v___x_927_, v___x_928_);
v___x_930_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_t_912_, v_x_679_, v_k_914_);
v___x_931_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_930_);
v___x_932_ = lean_string_append(v___x_929_, v___x_931_);
lean_dec_ref(v___x_931_);
return v___x_932_;
}
}
case 3:
{
lean_object* v_s_1026_; lean_object* v_t_1027_; lean_object* v_x_1028_; lean_object* v_y_1029_; lean_object* v_a_1030_; lean_object* v_j_1031_; lean_object* v_b_1032_; lean_object* v_k_1033_; lean_object* v_lowerBound_1034_; lean_object* v_upperBound_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___y_1040_; 
v_s_1026_ = lean_ctor_get(v_x_680_, 0);
lean_inc_ref(v_s_1026_);
v_t_1027_ = lean_ctor_get(v_x_680_, 1);
lean_inc_ref(v_t_1027_);
v_x_1028_ = lean_ctor_get(v_x_680_, 2);
lean_inc(v_x_1028_);
v_y_1029_ = lean_ctor_get(v_x_680_, 3);
lean_inc(v_y_1029_);
v_a_1030_ = lean_ctor_get(v_x_680_, 4);
lean_inc(v_a_1030_);
v_j_1031_ = lean_ctor_get(v_x_680_, 5);
lean_inc_ref(v_j_1031_);
v_b_1032_ = lean_ctor_get(v_x_680_, 6);
lean_inc(v_b_1032_);
v_k_1033_ = lean_ctor_get(v_x_680_, 7);
lean_inc_ref(v_k_1033_);
lean_dec_ref_known(v_x_680_, 8);
v_lowerBound_1034_ = lean_ctor_get(v_s_678_, 0);
lean_inc(v_lowerBound_1034_);
v_upperBound_1035_ = lean_ctor_get(v_s_678_, 1);
lean_inc(v_upperBound_1035_);
lean_dec_ref(v_s_678_);
v___x_1036_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_679_);
lean_dec(v_x_679_);
v___x_1037_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_1038_ = lean_string_append(v___x_1036_, v___x_1037_);
if (lean_obj_tag(v_lowerBound_1034_) == 0)
{
if (lean_obj_tag(v_upperBound_1035_) == 0)
{
lean_object* v___x_1060_; 
v___x_1060_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___y_1040_ = v___x_1060_;
goto v___jp_1039_;
}
else
{
lean_object* v_val_1061_; lean_object* v___x_1062_; lean_object* v___y_1064_; lean_object* v_intZero_1068_; uint8_t v_isNeg_1069_; 
v_val_1061_ = lean_ctor_get(v_upperBound_1035_, 0);
lean_inc(v_val_1061_);
lean_dec_ref_known(v_upperBound_1035_, 1);
v___x_1062_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_1068_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1069_ = lean_int_dec_lt(v_val_1061_, v_intZero_1068_);
if (v_isNeg_1069_ == 0)
{
lean_object* v_a_1070_; lean_object* v___x_1071_; 
v_a_1070_ = lean_nat_abs(v_val_1061_);
lean_dec(v_val_1061_);
v___x_1071_ = l_Nat_reprFast(v_a_1070_);
v___y_1064_ = v___x_1071_;
goto v___jp_1063_;
}
else
{
lean_object* v_abs_1072_; lean_object* v_one_1073_; lean_object* v_a_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v_abs_1072_ = lean_nat_abs(v_val_1061_);
lean_dec(v_val_1061_);
v_one_1073_ = lean_unsigned_to_nat(1u);
v_a_1074_ = lean_nat_sub(v_abs_1072_, v_one_1073_);
lean_dec(v_abs_1072_);
v___x_1075_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1076_ = lean_nat_add(v_a_1074_, v_one_1073_);
lean_dec(v_a_1074_);
v___x_1077_ = l_Nat_reprFast(v___x_1076_);
v___x_1078_ = lean_string_append(v___x_1075_, v___x_1077_);
lean_dec_ref(v___x_1077_);
v___y_1064_ = v___x_1078_;
goto v___jp_1063_;
}
v___jp_1063_:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1065_ = lean_string_append(v___x_1062_, v___y_1064_);
lean_dec_ref(v___y_1064_);
v___x_1066_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_1067_ = lean_string_append(v___x_1065_, v___x_1066_);
v___y_1040_ = v___x_1067_;
goto v___jp_1039_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_1035_) == 0)
{
lean_object* v_val_1079_; lean_object* v___x_1080_; lean_object* v___y_1082_; lean_object* v_intZero_1086_; uint8_t v_isNeg_1087_; 
v_val_1079_ = lean_ctor_get(v_lowerBound_1034_, 0);
lean_inc(v_val_1079_);
lean_dec_ref_known(v_lowerBound_1034_, 1);
v___x_1080_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_1086_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1087_ = lean_int_dec_lt(v_val_1079_, v_intZero_1086_);
if (v_isNeg_1087_ == 0)
{
lean_object* v_a_1088_; lean_object* v___x_1089_; 
v_a_1088_ = lean_nat_abs(v_val_1079_);
lean_dec(v_val_1079_);
v___x_1089_ = l_Nat_reprFast(v_a_1088_);
v___y_1082_ = v___x_1089_;
goto v___jp_1081_;
}
else
{
lean_object* v_abs_1090_; lean_object* v_one_1091_; lean_object* v_a_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; 
v_abs_1090_ = lean_nat_abs(v_val_1079_);
lean_dec(v_val_1079_);
v_one_1091_ = lean_unsigned_to_nat(1u);
v_a_1092_ = lean_nat_sub(v_abs_1090_, v_one_1091_);
lean_dec(v_abs_1090_);
v___x_1093_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1094_ = lean_nat_add(v_a_1092_, v_one_1091_);
lean_dec(v_a_1092_);
v___x_1095_ = l_Nat_reprFast(v___x_1094_);
v___x_1096_ = lean_string_append(v___x_1093_, v___x_1095_);
lean_dec_ref(v___x_1095_);
v___y_1082_ = v___x_1096_;
goto v___jp_1081_;
}
v___jp_1081_:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1083_ = lean_string_append(v___x_1080_, v___y_1082_);
lean_dec_ref(v___y_1082_);
v___x_1084_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_1085_ = lean_string_append(v___x_1083_, v___x_1084_);
v___y_1040_ = v___x_1085_;
goto v___jp_1039_;
}
}
else
{
lean_object* v_val_1097_; lean_object* v_val_1098_; uint8_t v___x_1099_; 
v_val_1097_ = lean_ctor_get(v_lowerBound_1034_, 0);
lean_inc(v_val_1097_);
lean_dec_ref_known(v_lowerBound_1034_, 1);
v_val_1098_ = lean_ctor_get(v_upperBound_1035_, 0);
lean_inc(v_val_1098_);
lean_dec_ref_known(v_upperBound_1035_, 1);
v___x_1099_ = lean_int_dec_lt(v_val_1098_, v_val_1097_);
if (v___x_1099_ == 0)
{
uint8_t v___x_1100_; 
v___x_1100_ = lean_int_dec_eq(v_val_1097_, v_val_1098_);
if (v___x_1100_ == 0)
{
lean_object* v___y_1102_; lean_object* v___y_1103_; lean_object* v___x_1107_; lean_object* v___y_1109_; lean_object* v_intZero_1124_; uint8_t v_isNeg_1125_; 
v___x_1107_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_1124_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1125_ = lean_int_dec_lt(v_val_1097_, v_intZero_1124_);
if (v_isNeg_1125_ == 0)
{
lean_object* v_a_1126_; lean_object* v___x_1127_; 
v_a_1126_ = lean_nat_abs(v_val_1097_);
lean_dec(v_val_1097_);
v___x_1127_ = l_Nat_reprFast(v_a_1126_);
v___y_1109_ = v___x_1127_;
goto v___jp_1108_;
}
else
{
lean_object* v_abs_1128_; lean_object* v_one_1129_; lean_object* v_a_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; 
v_abs_1128_ = lean_nat_abs(v_val_1097_);
lean_dec(v_val_1097_);
v_one_1129_ = lean_unsigned_to_nat(1u);
v_a_1130_ = lean_nat_sub(v_abs_1128_, v_one_1129_);
lean_dec(v_abs_1128_);
v___x_1131_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1132_ = lean_nat_add(v_a_1130_, v_one_1129_);
lean_dec(v_a_1130_);
v___x_1133_ = l_Nat_reprFast(v___x_1132_);
v___x_1134_ = lean_string_append(v___x_1131_, v___x_1133_);
lean_dec_ref(v___x_1133_);
v___y_1109_ = v___x_1134_;
goto v___jp_1108_;
}
v___jp_1101_:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___x_1104_ = lean_string_append(v___y_1102_, v___y_1103_);
lean_dec_ref(v___y_1103_);
v___x_1105_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_1106_ = lean_string_append(v___x_1104_, v___x_1105_);
v___y_1040_ = v___x_1106_;
goto v___jp_1039_;
}
v___jp_1108_:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v_intZero_1113_; uint8_t v_isNeg_1114_; 
v___x_1110_ = lean_string_append(v___x_1107_, v___y_1109_);
lean_dec_ref(v___y_1109_);
v___x_1111_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_1112_ = lean_string_append(v___x_1110_, v___x_1111_);
v_intZero_1113_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1114_ = lean_int_dec_lt(v_val_1098_, v_intZero_1113_);
if (v_isNeg_1114_ == 0)
{
lean_object* v_a_1115_; lean_object* v___x_1116_; 
v_a_1115_ = lean_nat_abs(v_val_1098_);
lean_dec(v_val_1098_);
v___x_1116_ = l_Nat_reprFast(v_a_1115_);
v___y_1102_ = v___x_1112_;
v___y_1103_ = v___x_1116_;
goto v___jp_1101_;
}
else
{
lean_object* v_abs_1117_; lean_object* v_one_1118_; lean_object* v_a_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v_abs_1117_ = lean_nat_abs(v_val_1098_);
lean_dec(v_val_1098_);
v_one_1118_ = lean_unsigned_to_nat(1u);
v_a_1119_ = lean_nat_sub(v_abs_1117_, v_one_1118_);
lean_dec(v_abs_1117_);
v___x_1120_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1121_ = lean_nat_add(v_a_1119_, v_one_1118_);
lean_dec(v_a_1119_);
v___x_1122_ = l_Nat_reprFast(v___x_1121_);
v___x_1123_ = lean_string_append(v___x_1120_, v___x_1122_);
lean_dec_ref(v___x_1122_);
v___y_1102_ = v___x_1112_;
v___y_1103_ = v___x_1123_;
goto v___jp_1101_;
}
}
}
else
{
lean_object* v___x_1135_; lean_object* v___y_1137_; lean_object* v_intZero_1141_; uint8_t v_isNeg_1142_; 
lean_dec(v_val_1098_);
v___x_1135_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_1141_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1142_ = lean_int_dec_lt(v_val_1097_, v_intZero_1141_);
if (v_isNeg_1142_ == 0)
{
lean_object* v_a_1143_; lean_object* v___x_1144_; 
v_a_1143_ = lean_nat_abs(v_val_1097_);
lean_dec(v_val_1097_);
v___x_1144_ = l_Nat_reprFast(v_a_1143_);
v___y_1137_ = v___x_1144_;
goto v___jp_1136_;
}
else
{
lean_object* v_abs_1145_; lean_object* v_one_1146_; lean_object* v_a_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v_abs_1145_ = lean_nat_abs(v_val_1097_);
lean_dec(v_val_1097_);
v_one_1146_ = lean_unsigned_to_nat(1u);
v_a_1147_ = lean_nat_sub(v_abs_1145_, v_one_1146_);
lean_dec(v_abs_1145_);
v___x_1148_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1149_ = lean_nat_add(v_a_1147_, v_one_1146_);
lean_dec(v_a_1147_);
v___x_1150_ = l_Nat_reprFast(v___x_1149_);
v___x_1151_ = lean_string_append(v___x_1148_, v___x_1150_);
lean_dec_ref(v___x_1150_);
v___y_1137_ = v___x_1151_;
goto v___jp_1136_;
}
v___jp_1136_:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1138_ = lean_string_append(v___x_1135_, v___y_1137_);
lean_dec_ref(v___y_1137_);
v___x_1139_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_1140_ = lean_string_append(v___x_1138_, v___x_1139_);
v___y_1040_ = v___x_1140_;
goto v___jp_1039_;
}
}
}
else
{
lean_object* v___x_1152_; 
lean_dec(v_val_1098_);
lean_dec(v_val_1097_);
v___x_1152_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___y_1040_ = v___x_1152_;
goto v___jp_1039_;
}
}
}
v___jp_1039_:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1041_ = lean_string_append(v___x_1038_, v___y_1040_);
lean_dec_ref(v___y_1040_);
v___x_1042_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__11));
v___x_1043_ = lean_string_append(v___x_1041_, v___x_1042_);
v___x_1044_ = l_Int_repr(v_a_1030_);
lean_dec(v_a_1030_);
v___x_1045_ = lean_string_append(v___x_1043_, v___x_1044_);
lean_dec_ref(v___x_1044_);
v___x_1046_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__12));
v___x_1047_ = lean_string_append(v___x_1045_, v___x_1046_);
v___x_1048_ = l_Int_repr(v_b_1032_);
lean_dec(v_b_1032_);
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
lean_dec_ref(v___x_1048_);
v___x_1050_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__13));
v___x_1051_ = lean_string_append(v___x_1049_, v___x_1050_);
v___x_1052_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_s_1026_, v_x_1028_, v_j_1031_);
v___x_1053_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_1052_);
v___x_1054_ = lean_string_append(v___x_1051_, v___x_1053_);
lean_dec_ref(v___x_1053_);
v___x_1055_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_1056_ = lean_string_append(v___x_1054_, v___x_1055_);
v___x_1057_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_t_1027_, v_y_1029_, v_k_1033_);
v___x_1058_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_1057_);
v___x_1059_ = lean_string_append(v___x_1056_, v___x_1058_);
lean_dec_ref(v___x_1058_);
return v___x_1059_;
}
}
default: 
{
lean_object* v_m_1153_; lean_object* v_r_1154_; lean_object* v_i_1155_; lean_object* v_x_1156_; lean_object* v_j_1157_; lean_object* v_lowerBound_1158_; lean_object* v_upperBound_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___y_1164_; 
v_m_1153_ = lean_ctor_get(v_x_680_, 0);
lean_inc(v_m_1153_);
v_r_1154_ = lean_ctor_get(v_x_680_, 1);
lean_inc(v_r_1154_);
v_i_1155_ = lean_ctor_get(v_x_680_, 2);
lean_inc(v_i_1155_);
v_x_1156_ = lean_ctor_get(v_x_680_, 3);
lean_inc(v_x_1156_);
v_j_1157_ = lean_ctor_get(v_x_680_, 4);
lean_inc_ref(v_j_1157_);
lean_dec_ref_known(v_x_680_, 5);
v_lowerBound_1158_ = lean_ctor_get(v_s_678_, 0);
lean_inc(v_lowerBound_1158_);
v_upperBound_1159_ = lean_ctor_get(v_s_678_, 1);
lean_inc(v_upperBound_1159_);
lean_dec_ref(v_s_678_);
v___x_1160_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_x_679_);
lean_dec(v_x_679_);
v___x_1161_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_1162_ = lean_string_append(v___x_1160_, v___x_1161_);
if (lean_obj_tag(v_lowerBound_1158_) == 0)
{
if (lean_obj_tag(v_upperBound_1159_) == 0)
{
lean_object* v___x_1180_; 
v___x_1180_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___y_1164_ = v___x_1180_;
goto v___jp_1163_;
}
else
{
lean_object* v_val_1181_; lean_object* v___x_1182_; lean_object* v___y_1184_; lean_object* v_intZero_1188_; uint8_t v_isNeg_1189_; 
v_val_1181_ = lean_ctor_get(v_upperBound_1159_, 0);
lean_inc(v_val_1181_);
lean_dec_ref_known(v_upperBound_1159_, 1);
v___x_1182_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_1188_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1189_ = lean_int_dec_lt(v_val_1181_, v_intZero_1188_);
if (v_isNeg_1189_ == 0)
{
lean_object* v_a_1190_; lean_object* v___x_1191_; 
v_a_1190_ = lean_nat_abs(v_val_1181_);
lean_dec(v_val_1181_);
v___x_1191_ = l_Nat_reprFast(v_a_1190_);
v___y_1184_ = v___x_1191_;
goto v___jp_1183_;
}
else
{
lean_object* v_abs_1192_; lean_object* v_one_1193_; lean_object* v_a_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v_abs_1192_ = lean_nat_abs(v_val_1181_);
lean_dec(v_val_1181_);
v_one_1193_ = lean_unsigned_to_nat(1u);
v_a_1194_ = lean_nat_sub(v_abs_1192_, v_one_1193_);
lean_dec(v_abs_1192_);
v___x_1195_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1196_ = lean_nat_add(v_a_1194_, v_one_1193_);
lean_dec(v_a_1194_);
v___x_1197_ = l_Nat_reprFast(v___x_1196_);
v___x_1198_ = lean_string_append(v___x_1195_, v___x_1197_);
lean_dec_ref(v___x_1197_);
v___y_1184_ = v___x_1198_;
goto v___jp_1183_;
}
v___jp_1183_:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1185_ = lean_string_append(v___x_1182_, v___y_1184_);
lean_dec_ref(v___y_1184_);
v___x_1186_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_1187_ = lean_string_append(v___x_1185_, v___x_1186_);
v___y_1164_ = v___x_1187_;
goto v___jp_1163_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_1159_) == 0)
{
lean_object* v_val_1199_; lean_object* v___x_1200_; lean_object* v___y_1202_; lean_object* v_intZero_1206_; uint8_t v_isNeg_1207_; 
v_val_1199_ = lean_ctor_get(v_lowerBound_1158_, 0);
lean_inc(v_val_1199_);
lean_dec_ref_known(v_lowerBound_1158_, 1);
v___x_1200_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_1206_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1207_ = lean_int_dec_lt(v_val_1199_, v_intZero_1206_);
if (v_isNeg_1207_ == 0)
{
lean_object* v_a_1208_; lean_object* v___x_1209_; 
v_a_1208_ = lean_nat_abs(v_val_1199_);
lean_dec(v_val_1199_);
v___x_1209_ = l_Nat_reprFast(v_a_1208_);
v___y_1202_ = v___x_1209_;
goto v___jp_1201_;
}
else
{
lean_object* v_abs_1210_; lean_object* v_one_1211_; lean_object* v_a_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
v_abs_1210_ = lean_nat_abs(v_val_1199_);
lean_dec(v_val_1199_);
v_one_1211_ = lean_unsigned_to_nat(1u);
v_a_1212_ = lean_nat_sub(v_abs_1210_, v_one_1211_);
lean_dec(v_abs_1210_);
v___x_1213_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1214_ = lean_nat_add(v_a_1212_, v_one_1211_);
lean_dec(v_a_1212_);
v___x_1215_ = l_Nat_reprFast(v___x_1214_);
v___x_1216_ = lean_string_append(v___x_1213_, v___x_1215_);
lean_dec_ref(v___x_1215_);
v___y_1202_ = v___x_1216_;
goto v___jp_1201_;
}
v___jp_1201_:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1203_ = lean_string_append(v___x_1200_, v___y_1202_);
lean_dec_ref(v___y_1202_);
v___x_1204_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_1205_ = lean_string_append(v___x_1203_, v___x_1204_);
v___y_1164_ = v___x_1205_;
goto v___jp_1163_;
}
}
else
{
lean_object* v_val_1217_; lean_object* v_val_1218_; uint8_t v___x_1219_; 
v_val_1217_ = lean_ctor_get(v_lowerBound_1158_, 0);
lean_inc(v_val_1217_);
lean_dec_ref_known(v_lowerBound_1158_, 1);
v_val_1218_ = lean_ctor_get(v_upperBound_1159_, 0);
lean_inc(v_val_1218_);
lean_dec_ref_known(v_upperBound_1159_, 1);
v___x_1219_ = lean_int_dec_lt(v_val_1218_, v_val_1217_);
if (v___x_1219_ == 0)
{
uint8_t v___x_1220_; 
v___x_1220_ = lean_int_dec_eq(v_val_1217_, v_val_1218_);
if (v___x_1220_ == 0)
{
lean_object* v___y_1222_; lean_object* v___y_1223_; lean_object* v___x_1227_; lean_object* v___y_1229_; lean_object* v_intZero_1244_; uint8_t v_isNeg_1245_; 
v___x_1227_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_1244_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1245_ = lean_int_dec_lt(v_val_1217_, v_intZero_1244_);
if (v_isNeg_1245_ == 0)
{
lean_object* v_a_1246_; lean_object* v___x_1247_; 
v_a_1246_ = lean_nat_abs(v_val_1217_);
lean_dec(v_val_1217_);
v___x_1247_ = l_Nat_reprFast(v_a_1246_);
v___y_1229_ = v___x_1247_;
goto v___jp_1228_;
}
else
{
lean_object* v_abs_1248_; lean_object* v_one_1249_; lean_object* v_a_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v_abs_1248_ = lean_nat_abs(v_val_1217_);
lean_dec(v_val_1217_);
v_one_1249_ = lean_unsigned_to_nat(1u);
v_a_1250_ = lean_nat_sub(v_abs_1248_, v_one_1249_);
lean_dec(v_abs_1248_);
v___x_1251_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1252_ = lean_nat_add(v_a_1250_, v_one_1249_);
lean_dec(v_a_1250_);
v___x_1253_ = l_Nat_reprFast(v___x_1252_);
v___x_1254_ = lean_string_append(v___x_1251_, v___x_1253_);
lean_dec_ref(v___x_1253_);
v___y_1229_ = v___x_1254_;
goto v___jp_1228_;
}
v___jp_1221_:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1224_ = lean_string_append(v___y_1222_, v___y_1223_);
lean_dec_ref(v___y_1223_);
v___x_1225_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_1226_ = lean_string_append(v___x_1224_, v___x_1225_);
v___y_1164_ = v___x_1226_;
goto v___jp_1163_;
}
v___jp_1228_:
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v_intZero_1233_; uint8_t v_isNeg_1234_; 
v___x_1230_ = lean_string_append(v___x_1227_, v___y_1229_);
lean_dec_ref(v___y_1229_);
v___x_1231_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_1232_ = lean_string_append(v___x_1230_, v___x_1231_);
v_intZero_1233_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1234_ = lean_int_dec_lt(v_val_1218_, v_intZero_1233_);
if (v_isNeg_1234_ == 0)
{
lean_object* v_a_1235_; lean_object* v___x_1236_; 
v_a_1235_ = lean_nat_abs(v_val_1218_);
lean_dec(v_val_1218_);
v___x_1236_ = l_Nat_reprFast(v_a_1235_);
v___y_1222_ = v___x_1232_;
v___y_1223_ = v___x_1236_;
goto v___jp_1221_;
}
else
{
lean_object* v_abs_1237_; lean_object* v_one_1238_; lean_object* v_a_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v_abs_1237_ = lean_nat_abs(v_val_1218_);
lean_dec(v_val_1218_);
v_one_1238_ = lean_unsigned_to_nat(1u);
v_a_1239_ = lean_nat_sub(v_abs_1237_, v_one_1238_);
lean_dec(v_abs_1237_);
v___x_1240_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1241_ = lean_nat_add(v_a_1239_, v_one_1238_);
lean_dec(v_a_1239_);
v___x_1242_ = l_Nat_reprFast(v___x_1241_);
v___x_1243_ = lean_string_append(v___x_1240_, v___x_1242_);
lean_dec_ref(v___x_1242_);
v___y_1222_ = v___x_1232_;
v___y_1223_ = v___x_1243_;
goto v___jp_1221_;
}
}
}
else
{
lean_object* v___x_1255_; lean_object* v___y_1257_; lean_object* v_intZero_1261_; uint8_t v_isNeg_1262_; 
lean_dec(v_val_1218_);
v___x_1255_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_1261_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_1262_ = lean_int_dec_lt(v_val_1217_, v_intZero_1261_);
if (v_isNeg_1262_ == 0)
{
lean_object* v_a_1263_; lean_object* v___x_1264_; 
v_a_1263_ = lean_nat_abs(v_val_1217_);
lean_dec(v_val_1217_);
v___x_1264_ = l_Nat_reprFast(v_a_1263_);
v___y_1257_ = v___x_1264_;
goto v___jp_1256_;
}
else
{
lean_object* v_abs_1265_; lean_object* v_one_1266_; lean_object* v_a_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v_abs_1265_ = lean_nat_abs(v_val_1217_);
lean_dec(v_val_1217_);
v_one_1266_ = lean_unsigned_to_nat(1u);
v_a_1267_ = lean_nat_sub(v_abs_1265_, v_one_1266_);
lean_dec(v_abs_1265_);
v___x_1268_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_1269_ = lean_nat_add(v_a_1267_, v_one_1266_);
lean_dec(v_a_1267_);
v___x_1270_ = l_Nat_reprFast(v___x_1269_);
v___x_1271_ = lean_string_append(v___x_1268_, v___x_1270_);
lean_dec_ref(v___x_1270_);
v___y_1257_ = v___x_1271_;
goto v___jp_1256_;
}
v___jp_1256_:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1258_ = lean_string_append(v___x_1255_, v___y_1257_);
lean_dec_ref(v___y_1257_);
v___x_1259_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_1260_ = lean_string_append(v___x_1258_, v___x_1259_);
v___y_1164_ = v___x_1260_;
goto v___jp_1163_;
}
}
}
else
{
lean_object* v___x_1272_; 
lean_dec(v_val_1218_);
lean_dec(v_val_1217_);
v___x_1272_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___y_1164_ = v___x_1272_;
goto v___jp_1163_;
}
}
}
v___jp_1163_:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1165_ = lean_string_append(v___x_1162_, v___y_1164_);
lean_dec_ref(v___y_1164_);
v___x_1166_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__14));
v___x_1167_ = lean_string_append(v___x_1165_, v___x_1166_);
v___x_1168_ = l_Nat_reprFast(v_m_1153_);
v___x_1169_ = lean_string_append(v___x_1167_, v___x_1168_);
lean_dec_ref(v___x_1168_);
v___x_1170_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__15));
v___x_1171_ = lean_string_append(v___x_1169_, v___x_1170_);
v___x_1172_ = l_Nat_reprFast(v_i_1155_);
v___x_1173_ = lean_string_append(v___x_1171_, v___x_1172_);
lean_dec_ref(v___x_1172_);
v___x_1174_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__16));
v___x_1175_ = lean_string_append(v___x_1173_, v___x_1174_);
v___x_1176_ = l_Lean_Omega_Constraint_exact(v_r_1154_);
v___x_1177_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v___x_1176_, v_x_1156_, v_j_1157_);
v___x_1178_ = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet(v___x_1177_);
v___x_1179_ = lean_string_append(v___x_1175_, v___x_1178_);
lean_dec_ref(v___x_1178_);
return v___x_1179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_instToString(lean_object* v_s_1273_, lean_object* v_x_1274_){
_start:
{
lean_object* v___x_1275_; 
v___x_1275_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Justification_toString), 3, 2);
lean_closure_set(v___x_1275_, 0, v_s_1273_);
lean_closure_set(v___x_1275_, 1, v_x_1274_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(lean_object* v_nilFn_1276_, lean_object* v_consFn_1277_, lean_object* v_x_1278_){
_start:
{
if (lean_obj_tag(v_x_1278_) == 0)
{
lean_dec_ref(v_consFn_1277_);
lean_inc_ref(v_nilFn_1276_);
return v_nilFn_1276_;
}
else
{
lean_object* v_head_1279_; lean_object* v_tail_1280_; lean_object* v___y_1282_; lean_object* v___x_1285_; uint8_t v___x_1286_; 
v_head_1279_ = lean_ctor_get(v_x_1278_, 0);
v_tail_1280_ = lean_ctor_get(v_x_1278_, 1);
v___x_1285_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1286_ = lean_int_dec_le(v___x_1285_, v_head_1279_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
v___x_1287_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1288_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_1289_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1290_ = lean_int_neg(v_head_1279_);
v___x_1291_ = l_Int_toNat(v___x_1290_);
lean_dec(v___x_1290_);
v___x_1292_ = l_Lean_instToExprInt_mkNat(v___x_1291_);
v___x_1293_ = l_Lean_mkApp3(v___x_1287_, v___x_1288_, v___x_1289_, v___x_1292_);
v___y_1282_ = v___x_1293_;
goto v___jp_1281_;
}
else
{
lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1294_ = l_Int_toNat(v_head_1279_);
v___x_1295_ = l_Lean_instToExprInt_mkNat(v___x_1294_);
v___y_1282_ = v___x_1295_;
goto v___jp_1281_;
}
v___jp_1281_:
{
lean_object* v___x_1283_; lean_object* v___x_1284_; 
lean_inc_ref(v_consFn_1277_);
v___x_1283_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nilFn_1276_, v_consFn_1277_, v_tail_1280_);
v___x_1284_ = l_Lean_mkAppB(v_consFn_1277_, v___y_1282_, v___x_1283_);
return v___x_1284_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0___boxed(lean_object* v_nilFn_1296_, lean_object* v_consFn_1297_, lean_object* v_x_1298_){
_start:
{
lean_object* v_res_1299_; 
v_res_1299_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nilFn_1296_, v_consFn_1297_, v_x_1298_);
lean_dec(v_x_1298_);
lean_dec_ref(v_nilFn_1296_);
return v_res_1299_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2(void){
_start:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v___x_1305_ = lean_box(0);
v___x_1306_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__1));
v___x_1307_ = l_Lean_Expr_const___override(v___x_1306_, v___x_1305_);
return v___x_1307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof(lean_object* v_s_1308_, lean_object* v_x_1309_, lean_object* v_v_1310_, lean_object* v_prf_1311_){
_start:
{
lean_object* v_lowerBound_1312_; lean_object* v_upperBound_1313_; lean_object* v___x_1314_; lean_object* v___y_1316_; lean_object* v___x_1321_; lean_object* v_type_1322_; lean_object* v___y_1324_; lean_object* v___y_1325_; lean_object* v___y_1326_; lean_object* v___y_1330_; 
v_lowerBound_1312_ = lean_ctor_get(v_s_1308_, 0);
v_upperBound_1313_ = lean_ctor_get(v_s_1308_, 1);
v___x_1314_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2, &l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Justification_tidyProof___closed__2);
v___x_1321_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v_type_1322_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_1312_) == 0)
{
lean_object* v___x_1346_; 
v___x_1346_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_1330_ = v___x_1346_;
goto v___jp_1329_;
}
else
{
lean_object* v_val_1347_; lean_object* v___x_1348_; lean_object* v___y_1350_; lean_object* v___x_1352_; uint8_t v___x_1353_; 
v_val_1347_ = lean_ctor_get(v_lowerBound_1312_, 0);
v___x_1348_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1352_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1353_ = lean_int_dec_le(v___x_1352_, v_val_1347_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1354_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1355_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1356_ = lean_int_neg(v_val_1347_);
v___x_1357_ = l_Int_toNat(v___x_1356_);
lean_dec(v___x_1356_);
v___x_1358_ = l_Lean_instToExprInt_mkNat(v___x_1357_);
v___x_1359_ = l_Lean_mkApp3(v___x_1354_, v_type_1322_, v___x_1355_, v___x_1358_);
v___y_1350_ = v___x_1359_;
goto v___jp_1349_;
}
else
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = l_Int_toNat(v_val_1347_);
v___x_1361_ = l_Lean_instToExprInt_mkNat(v___x_1360_);
v___y_1350_ = v___x_1361_;
goto v___jp_1349_;
}
v___jp_1349_:
{
lean_object* v___x_1351_; 
v___x_1351_ = l_Lean_mkAppB(v___x_1348_, v_type_1322_, v___y_1350_);
v___y_1330_ = v___x_1351_;
goto v___jp_1329_;
}
}
v___jp_1315_:
{
lean_object* v_nil_1317_; lean_object* v_cons_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
v_nil_1317_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_1318_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_1319_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_1317_, v_cons_1318_, v_x_1309_);
v___x_1320_ = l_Lean_mkApp4(v___x_1314_, v___y_1316_, v___x_1319_, v_v_1310_, v_prf_1311_);
return v___x_1320_;
}
v___jp_1323_:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
lean_inc_ref(v___y_1325_);
v___x_1327_ = l_Lean_mkAppB(v___y_1325_, v_type_1322_, v___y_1326_);
v___x_1328_ = l_Lean_Expr_app___override(v___y_1324_, v___x_1327_);
v___y_1316_ = v___x_1328_;
goto v___jp_1315_;
}
v___jp_1329_:
{
lean_object* v___x_1331_; 
v___x_1331_ = l_Lean_Expr_app___override(v___x_1321_, v___y_1330_);
if (lean_obj_tag(v_upperBound_1313_) == 0)
{
lean_object* v___x_1332_; lean_object* v___x_1333_; 
v___x_1332_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___x_1333_ = l_Lean_Expr_app___override(v___x_1331_, v___x_1332_);
v___y_1316_ = v___x_1333_;
goto v___jp_1315_;
}
else
{
lean_object* v_val_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; 
v_val_1334_ = lean_ctor_get(v_upperBound_1313_, 0);
v___x_1335_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1336_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1337_ = lean_int_dec_le(v___x_1336_, v_val_1334_);
if (v___x_1337_ == 0)
{
lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; 
v___x_1338_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1339_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1340_ = lean_int_neg(v_val_1334_);
v___x_1341_ = l_Int_toNat(v___x_1340_);
lean_dec(v___x_1340_);
v___x_1342_ = l_Lean_instToExprInt_mkNat(v___x_1341_);
v___x_1343_ = l_Lean_mkApp3(v___x_1338_, v_type_1322_, v___x_1339_, v___x_1342_);
v___y_1324_ = v___x_1331_;
v___y_1325_ = v___x_1335_;
v___y_1326_ = v___x_1343_;
goto v___jp_1323_;
}
else
{
lean_object* v___x_1344_; lean_object* v___x_1345_; 
v___x_1344_ = l_Int_toNat(v_val_1334_);
v___x_1345_ = l_Lean_instToExprInt_mkNat(v___x_1344_);
v___y_1324_ = v___x_1331_;
v___y_1325_ = v___x_1335_;
v___y_1326_ = v___x_1345_;
goto v___jp_1323_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_tidyProof___boxed(lean_object* v_s_1362_, lean_object* v_x_1363_, lean_object* v_v_1364_, lean_object* v_prf_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_Lean_Elab_Tactic_Omega_Justification_tidyProof(v_s_1362_, v_x_1363_, v_v_1364_, v_prf_1365_);
lean_dec(v_x_1363_);
lean_dec_ref(v_s_1362_);
return v_res_1366_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2(void){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1373_ = lean_box(0);
v___x_1374_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__1));
v___x_1375_ = l_Lean_Expr_const___override(v___x_1374_, v___x_1373_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof(lean_object* v_s_1376_, lean_object* v_t_1377_, lean_object* v_x_1378_, lean_object* v_v_1379_, lean_object* v_ps_1380_, lean_object* v_pt_1381_){
_start:
{
lean_object* v_lowerBound_1382_; lean_object* v_upperBound_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___y_1387_; lean_object* v___y_1388_; lean_object* v___y_1394_; lean_object* v___y_1395_; lean_object* v___y_1396_; lean_object* v___y_1397_; lean_object* v___y_1398_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1427_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1431_; lean_object* v___y_1432_; lean_object* v___y_1435_; lean_object* v___x_1453_; lean_object* v_type_1454_; lean_object* v___y_1456_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1462_; 
v_lowerBound_1382_ = lean_ctor_get(v_s_1376_, 0);
v_upperBound_1383_ = lean_ctor_get(v_s_1376_, 1);
v___x_1384_ = lean_box(0);
v___x_1385_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2, &l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Justification_combineProof___closed__2);
v___x_1453_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v_type_1454_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_1382_) == 0)
{
lean_object* v___x_1478_; 
v___x_1478_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_1462_ = v___x_1478_;
goto v___jp_1461_;
}
else
{
lean_object* v_val_1479_; lean_object* v___x_1480_; lean_object* v___y_1482_; lean_object* v___x_1484_; uint8_t v___x_1485_; 
v_val_1479_ = lean_ctor_get(v_lowerBound_1382_, 0);
v___x_1480_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1484_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1485_ = lean_int_dec_le(v___x_1484_, v_val_1479_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
v___x_1486_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1487_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1488_ = lean_int_neg(v_val_1479_);
v___x_1489_ = l_Int_toNat(v___x_1488_);
lean_dec(v___x_1488_);
v___x_1490_ = l_Lean_instToExprInt_mkNat(v___x_1489_);
v___x_1491_ = l_Lean_mkApp3(v___x_1486_, v_type_1454_, v___x_1487_, v___x_1490_);
v___y_1482_ = v___x_1491_;
goto v___jp_1481_;
}
else
{
lean_object* v___x_1492_; lean_object* v___x_1493_; 
v___x_1492_ = l_Int_toNat(v_val_1479_);
v___x_1493_ = l_Lean_instToExprInt_mkNat(v___x_1492_);
v___y_1482_ = v___x_1493_;
goto v___jp_1481_;
}
v___jp_1481_:
{
lean_object* v___x_1483_; 
v___x_1483_ = l_Lean_mkAppB(v___x_1480_, v_type_1454_, v___y_1482_);
v___y_1462_ = v___x_1483_;
goto v___jp_1461_;
}
}
v___jp_1386_:
{
lean_object* v_nil_1389_; lean_object* v_cons_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; 
v_nil_1389_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_1390_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_1391_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_1389_, v_cons_1390_, v_x_1378_);
v___x_1392_ = l_Lean_mkApp6(v___x_1385_, v___y_1387_, v___y_1388_, v___x_1391_, v_v_1379_, v_ps_1380_, v_pt_1381_);
return v___x_1392_;
}
v___jp_1393_:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
lean_inc_ref(v___y_1396_);
v___x_1399_ = l_Lean_mkAppB(v___y_1396_, v___y_1395_, v___y_1398_);
v___x_1400_ = l_Lean_Expr_app___override(v___y_1394_, v___x_1399_);
v___y_1387_ = v___y_1397_;
v___y_1388_ = v___x_1400_;
goto v___jp_1386_;
}
v___jp_1401_:
{
lean_object* v_upperBound_1407_; lean_object* v___x_1408_; 
v_upperBound_1407_ = lean_ctor_get(v_t_1377_, 1);
lean_inc_ref(v___y_1403_);
v___x_1408_ = l_Lean_Expr_app___override(v___y_1403_, v___y_1406_);
if (lean_obj_tag(v_upperBound_1407_) == 0)
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; 
v___x_1409_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6);
v___x_1410_ = l_Lean_Expr_app___override(v___x_1409_, v___y_1402_);
v___x_1411_ = l_Lean_Expr_app___override(v___x_1408_, v___x_1410_);
v___y_1387_ = v___y_1405_;
v___y_1388_ = v___x_1411_;
goto v___jp_1386_;
}
else
{
lean_object* v_val_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v_val_1412_ = lean_ctor_get(v_upperBound_1407_, 0);
v___x_1413_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1414_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1415_ = lean_int_dec_le(v___x_1414_, v_val_1412_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1416_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1417_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24));
lean_inc_ref(v___y_1404_);
v___x_1418_ = l_Lean_Name_mkStr2(v___y_1404_, v___x_1417_);
v___x_1419_ = l_Lean_Expr_const___override(v___x_1418_, v___x_1384_);
v___x_1420_ = lean_int_neg(v_val_1412_);
v___x_1421_ = l_Int_toNat(v___x_1420_);
lean_dec(v___x_1420_);
v___x_1422_ = l_Lean_instToExprInt_mkNat(v___x_1421_);
lean_inc_ref(v___y_1402_);
v___x_1423_ = l_Lean_mkApp3(v___x_1416_, v___y_1402_, v___x_1419_, v___x_1422_);
v___y_1394_ = v___x_1408_;
v___y_1395_ = v___y_1402_;
v___y_1396_ = v___x_1413_;
v___y_1397_ = v___y_1405_;
v___y_1398_ = v___x_1423_;
goto v___jp_1393_;
}
else
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
v___x_1424_ = l_Int_toNat(v_val_1412_);
v___x_1425_ = l_Lean_instToExprInt_mkNat(v___x_1424_);
v___y_1394_ = v___x_1408_;
v___y_1395_ = v___y_1402_;
v___y_1396_ = v___x_1413_;
v___y_1397_ = v___y_1405_;
v___y_1398_ = v___x_1425_;
goto v___jp_1393_;
}
}
}
v___jp_1426_:
{
lean_object* v___x_1433_; 
lean_inc_ref(v___y_1427_);
lean_inc_ref(v___y_1431_);
v___x_1433_ = l_Lean_mkAppB(v___y_1431_, v___y_1427_, v___y_1432_);
v___y_1402_ = v___y_1427_;
v___y_1403_ = v___y_1428_;
v___y_1404_ = v___y_1429_;
v___y_1405_ = v___y_1430_;
v___y_1406_ = v___x_1433_;
goto v___jp_1401_;
}
v___jp_1434_:
{
lean_object* v_lowerBound_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v_type_1439_; 
v_lowerBound_1436_ = lean_ctor_get(v_t_1377_, 0);
v___x_1437_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v___x_1438_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4));
v_type_1439_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_1436_) == 0)
{
lean_object* v___x_1440_; 
v___x_1440_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_1402_ = v_type_1439_;
v___y_1403_ = v___x_1437_;
v___y_1404_ = v___x_1438_;
v___y_1405_ = v___y_1435_;
v___y_1406_ = v___x_1440_;
goto v___jp_1401_;
}
else
{
lean_object* v_val_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; uint8_t v___x_1444_; 
v_val_1441_ = lean_ctor_get(v_lowerBound_1436_, 0);
v___x_1442_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1443_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1444_ = lean_int_dec_le(v___x_1443_, v_val_1441_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1445_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1446_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1447_ = lean_int_neg(v_val_1441_);
v___x_1448_ = l_Int_toNat(v___x_1447_);
lean_dec(v___x_1447_);
v___x_1449_ = l_Lean_instToExprInt_mkNat(v___x_1448_);
v___x_1450_ = l_Lean_mkApp3(v___x_1445_, v_type_1439_, v___x_1446_, v___x_1449_);
v___y_1427_ = v_type_1439_;
v___y_1428_ = v___x_1437_;
v___y_1429_ = v___x_1438_;
v___y_1430_ = v___y_1435_;
v___y_1431_ = v___x_1442_;
v___y_1432_ = v___x_1450_;
goto v___jp_1426_;
}
else
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = l_Int_toNat(v_val_1441_);
v___x_1452_ = l_Lean_instToExprInt_mkNat(v___x_1451_);
v___y_1427_ = v_type_1439_;
v___y_1428_ = v___x_1437_;
v___y_1429_ = v___x_1438_;
v___y_1430_ = v___y_1435_;
v___y_1431_ = v___x_1442_;
v___y_1432_ = v___x_1452_;
goto v___jp_1426_;
}
}
}
v___jp_1455_:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; 
lean_inc_ref(v___y_1456_);
v___x_1459_ = l_Lean_mkAppB(v___y_1456_, v_type_1454_, v___y_1458_);
v___x_1460_ = l_Lean_Expr_app___override(v___y_1457_, v___x_1459_);
v___y_1435_ = v___x_1460_;
goto v___jp_1434_;
}
v___jp_1461_:
{
lean_object* v___x_1463_; 
v___x_1463_ = l_Lean_Expr_app___override(v___x_1453_, v___y_1462_);
if (lean_obj_tag(v_upperBound_1383_) == 0)
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1464_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___x_1465_ = l_Lean_Expr_app___override(v___x_1463_, v___x_1464_);
v___y_1435_ = v___x_1465_;
goto v___jp_1434_;
}
else
{
lean_object* v_val_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
v_val_1466_ = lean_ctor_get(v_upperBound_1383_, 0);
v___x_1467_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1468_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1469_ = lean_int_dec_le(v___x_1468_, v_val_1466_);
if (v___x_1469_ == 0)
{
lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1470_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1471_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1472_ = lean_int_neg(v_val_1466_);
v___x_1473_ = l_Int_toNat(v___x_1472_);
lean_dec(v___x_1472_);
v___x_1474_ = l_Lean_instToExprInt_mkNat(v___x_1473_);
v___x_1475_ = l_Lean_mkApp3(v___x_1470_, v_type_1454_, v___x_1471_, v___x_1474_);
v___y_1456_ = v___x_1467_;
v___y_1457_ = v___x_1463_;
v___y_1458_ = v___x_1475_;
goto v___jp_1455_;
}
else
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1476_ = l_Int_toNat(v_val_1466_);
v___x_1477_ = l_Lean_instToExprInt_mkNat(v___x_1476_);
v___y_1456_ = v___x_1467_;
v___y_1457_ = v___x_1463_;
v___y_1458_ = v___x_1477_;
goto v___jp_1455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_combineProof___boxed(lean_object* v_s_1494_, lean_object* v_t_1495_, lean_object* v_x_1496_, lean_object* v_v_1497_, lean_object* v_ps_1498_, lean_object* v_pt_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Lean_Elab_Tactic_Omega_Justification_combineProof(v_s_1494_, v_t_1495_, v_x_1496_, v_v_1497_, v_ps_1498_, v_pt_1499_);
lean_dec(v_x_1496_);
lean_dec_ref(v_t_1495_);
lean_dec_ref(v_s_1494_);
return v_res_1500_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2(void){
_start:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; 
v___x_1506_ = lean_box(0);
v___x_1507_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__1));
v___x_1508_ = l_Lean_Expr_const___override(v___x_1507_, v___x_1506_);
return v___x_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof(lean_object* v_s_1509_, lean_object* v_t_1510_, lean_object* v_a_1511_, lean_object* v_x_1512_, lean_object* v_b_1513_, lean_object* v_y_1514_, lean_object* v_v_1515_, lean_object* v_px_1516_, lean_object* v_py_1517_){
_start:
{
lean_object* v_lowerBound_1518_; lean_object* v_upperBound_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___y_1523_; lean_object* v___y_1524_; lean_object* v___y_1525_; lean_object* v___y_1526_; lean_object* v___y_1527_; lean_object* v___y_1528_; lean_object* v___y_1529_; lean_object* v___y_1533_; lean_object* v___y_1534_; lean_object* v___y_1535_; lean_object* v___y_1551_; lean_object* v___y_1552_; lean_object* v___y_1565_; lean_object* v___y_1566_; lean_object* v___y_1567_; lean_object* v___y_1568_; lean_object* v___y_1569_; lean_object* v___y_1573_; lean_object* v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1576_; lean_object* v___y_1577_; lean_object* v___y_1598_; lean_object* v___y_1599_; lean_object* v___y_1600_; lean_object* v___y_1601_; lean_object* v___y_1602_; lean_object* v___y_1603_; lean_object* v___y_1606_; lean_object* v___x_1624_; lean_object* v_type_1625_; lean_object* v___y_1627_; lean_object* v___y_1628_; lean_object* v___y_1629_; lean_object* v___y_1633_; 
v_lowerBound_1518_ = lean_ctor_get(v_s_1509_, 0);
v_upperBound_1519_ = lean_ctor_get(v_s_1509_, 1);
v___x_1520_ = lean_box(0);
v___x_1521_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2, &l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Justification_comboProof___closed__2);
v___x_1624_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v_type_1625_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_1518_) == 0)
{
lean_object* v___x_1649_; 
v___x_1649_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_1633_ = v___x_1649_;
goto v___jp_1632_;
}
else
{
lean_object* v_val_1650_; lean_object* v___x_1651_; lean_object* v___y_1653_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
v_val_1650_ = lean_ctor_get(v_lowerBound_1518_, 0);
v___x_1651_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1655_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1656_ = lean_int_dec_le(v___x_1655_, v_val_1650_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; 
v___x_1657_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1658_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1659_ = lean_int_neg(v_val_1650_);
v___x_1660_ = l_Int_toNat(v___x_1659_);
lean_dec(v___x_1659_);
v___x_1661_ = l_Lean_instToExprInt_mkNat(v___x_1660_);
v___x_1662_ = l_Lean_mkApp3(v___x_1657_, v_type_1625_, v___x_1658_, v___x_1661_);
v___y_1653_ = v___x_1662_;
goto v___jp_1652_;
}
else
{
lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = l_Int_toNat(v_val_1650_);
v___x_1664_ = l_Lean_instToExprInt_mkNat(v___x_1663_);
v___y_1653_ = v___x_1664_;
goto v___jp_1652_;
}
v___jp_1652_:
{
lean_object* v___x_1654_; 
v___x_1654_ = l_Lean_mkAppB(v___x_1651_, v_type_1625_, v___y_1653_);
v___y_1633_ = v___x_1654_;
goto v___jp_1632_;
}
}
v___jp_1522_:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1530_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v___y_1528_, v___y_1527_, v_y_1514_);
v___x_1531_ = l_Lean_mkApp9(v___x_1521_, v___y_1524_, v___y_1526_, v___y_1523_, v___y_1525_, v___y_1529_, v___x_1530_, v_v_1515_, v_px_1516_, v_py_1517_);
return v___x_1531_;
}
v___jp_1532_:
{
lean_object* v_type_1536_; lean_object* v_nil_1537_; lean_object* v_cons_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_type_1536_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v_nil_1537_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_1538_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_1539_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_1537_, v_cons_1538_, v_x_1512_);
v___x_1540_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1541_ = lean_int_dec_le(v___x_1540_, v_b_1513_);
if (v___x_1541_ == 0)
{
lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
v___x_1542_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1543_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1544_ = lean_int_neg(v_b_1513_);
v___x_1545_ = l_Int_toNat(v___x_1544_);
lean_dec(v___x_1544_);
v___x_1546_ = l_Lean_instToExprInt_mkNat(v___x_1545_);
v___x_1547_ = l_Lean_mkApp3(v___x_1542_, v_type_1536_, v___x_1543_, v___x_1546_);
v___y_1523_ = v___y_1535_;
v___y_1524_ = v___y_1533_;
v___y_1525_ = v___x_1539_;
v___y_1526_ = v___y_1534_;
v___y_1527_ = v_cons_1538_;
v___y_1528_ = v_nil_1537_;
v___y_1529_ = v___x_1547_;
goto v___jp_1522_;
}
else
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = l_Int_toNat(v_b_1513_);
v___x_1549_ = l_Lean_instToExprInt_mkNat(v___x_1548_);
v___y_1523_ = v___y_1535_;
v___y_1524_ = v___y_1533_;
v___y_1525_ = v___x_1539_;
v___y_1526_ = v___y_1534_;
v___y_1527_ = v_cons_1538_;
v___y_1528_ = v_nil_1537_;
v___y_1529_ = v___x_1549_;
goto v___jp_1522_;
}
}
v___jp_1550_:
{
lean_object* v___x_1553_; uint8_t v___x_1554_; 
v___x_1553_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1554_ = lean_int_dec_le(v___x_1553_, v_a_1511_);
if (v___x_1554_ == 0)
{
lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1555_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1556_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_1557_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1558_ = lean_int_neg(v_a_1511_);
v___x_1559_ = l_Int_toNat(v___x_1558_);
lean_dec(v___x_1558_);
v___x_1560_ = l_Lean_instToExprInt_mkNat(v___x_1559_);
v___x_1561_ = l_Lean_mkApp3(v___x_1555_, v___x_1556_, v___x_1557_, v___x_1560_);
v___y_1533_ = v___y_1551_;
v___y_1534_ = v___y_1552_;
v___y_1535_ = v___x_1561_;
goto v___jp_1532_;
}
else
{
lean_object* v___x_1562_; lean_object* v___x_1563_; 
v___x_1562_ = l_Int_toNat(v_a_1511_);
v___x_1563_ = l_Lean_instToExprInt_mkNat(v___x_1562_);
v___y_1533_ = v___y_1551_;
v___y_1534_ = v___y_1552_;
v___y_1535_ = v___x_1563_;
goto v___jp_1532_;
}
}
v___jp_1564_:
{
lean_object* v___x_1570_; lean_object* v___x_1571_; 
lean_inc_ref(v___y_1566_);
v___x_1570_ = l_Lean_mkAppB(v___y_1566_, v___y_1568_, v___y_1569_);
v___x_1571_ = l_Lean_Expr_app___override(v___y_1567_, v___x_1570_);
v___y_1551_ = v___y_1565_;
v___y_1552_ = v___x_1571_;
goto v___jp_1550_;
}
v___jp_1572_:
{
lean_object* v_upperBound_1578_; lean_object* v___x_1579_; 
v_upperBound_1578_ = lean_ctor_get(v_t_1510_, 1);
lean_inc_ref(v___y_1575_);
v___x_1579_ = l_Lean_Expr_app___override(v___y_1575_, v___y_1577_);
if (lean_obj_tag(v_upperBound_1578_) == 0)
{
lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1580_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__6);
v___x_1581_ = l_Lean_Expr_app___override(v___x_1580_, v___y_1576_);
v___x_1582_ = l_Lean_Expr_app___override(v___x_1579_, v___x_1581_);
v___y_1551_ = v___y_1573_;
v___y_1552_ = v___x_1582_;
goto v___jp_1550_;
}
else
{
lean_object* v_val_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; uint8_t v___x_1586_; 
v_val_1583_ = lean_ctor_get(v_upperBound_1578_, 0);
v___x_1584_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1585_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1586_ = lean_int_dec_le(v___x_1585_, v_val_1583_);
if (v___x_1586_ == 0)
{
lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
v___x_1587_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1588_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__24));
lean_inc_ref(v___y_1574_);
v___x_1589_ = l_Lean_Name_mkStr2(v___y_1574_, v___x_1588_);
v___x_1590_ = l_Lean_Expr_const___override(v___x_1589_, v___x_1520_);
v___x_1591_ = lean_int_neg(v_val_1583_);
v___x_1592_ = l_Int_toNat(v___x_1591_);
lean_dec(v___x_1591_);
v___x_1593_ = l_Lean_instToExprInt_mkNat(v___x_1592_);
lean_inc_ref(v___y_1576_);
v___x_1594_ = l_Lean_mkApp3(v___x_1587_, v___y_1576_, v___x_1590_, v___x_1593_);
v___y_1565_ = v___y_1573_;
v___y_1566_ = v___x_1584_;
v___y_1567_ = v___x_1579_;
v___y_1568_ = v___y_1576_;
v___y_1569_ = v___x_1594_;
goto v___jp_1564_;
}
else
{
lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1595_ = l_Int_toNat(v_val_1583_);
v___x_1596_ = l_Lean_instToExprInt_mkNat(v___x_1595_);
v___y_1565_ = v___y_1573_;
v___y_1566_ = v___x_1584_;
v___y_1567_ = v___x_1579_;
v___y_1568_ = v___y_1576_;
v___y_1569_ = v___x_1596_;
goto v___jp_1564_;
}
}
}
v___jp_1597_:
{
lean_object* v___x_1604_; 
lean_inc_ref(v___y_1602_);
lean_inc_ref(v___y_1598_);
v___x_1604_ = l_Lean_mkAppB(v___y_1598_, v___y_1602_, v___y_1603_);
v___y_1573_ = v___y_1599_;
v___y_1574_ = v___y_1601_;
v___y_1575_ = v___y_1600_;
v___y_1576_ = v___y_1602_;
v___y_1577_ = v___x_1604_;
goto v___jp_1572_;
}
v___jp_1605_:
{
lean_object* v_lowerBound_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v_type_1610_; 
v_lowerBound_1607_ = lean_ctor_get(v_t_1510_, 0);
v___x_1608_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
v___x_1609_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__4));
v_type_1610_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
if (lean_obj_tag(v_lowerBound_1607_) == 0)
{
lean_object* v___x_1611_; 
v___x_1611_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_1573_ = v___y_1606_;
v___y_1574_ = v___x_1609_;
v___y_1575_ = v___x_1608_;
v___y_1576_ = v_type_1610_;
v___y_1577_ = v___x_1611_;
goto v___jp_1572_;
}
else
{
lean_object* v_val_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; uint8_t v___x_1615_; 
v_val_1612_ = lean_ctor_get(v_lowerBound_1607_, 0);
v___x_1613_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1614_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1615_ = lean_int_dec_le(v___x_1614_, v_val_1612_);
if (v___x_1615_ == 0)
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1616_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1617_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1618_ = lean_int_neg(v_val_1612_);
v___x_1619_ = l_Int_toNat(v___x_1618_);
lean_dec(v___x_1618_);
v___x_1620_ = l_Lean_instToExprInt_mkNat(v___x_1619_);
v___x_1621_ = l_Lean_mkApp3(v___x_1616_, v_type_1610_, v___x_1617_, v___x_1620_);
v___y_1598_ = v___x_1613_;
v___y_1599_ = v___y_1606_;
v___y_1600_ = v___x_1608_;
v___y_1601_ = v___x_1609_;
v___y_1602_ = v_type_1610_;
v___y_1603_ = v___x_1621_;
goto v___jp_1597_;
}
else
{
lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1622_ = l_Int_toNat(v_val_1612_);
v___x_1623_ = l_Lean_instToExprInt_mkNat(v___x_1622_);
v___y_1598_ = v___x_1613_;
v___y_1599_ = v___y_1606_;
v___y_1600_ = v___x_1608_;
v___y_1601_ = v___x_1609_;
v___y_1602_ = v_type_1610_;
v___y_1603_ = v___x_1623_;
goto v___jp_1597_;
}
}
}
v___jp_1626_:
{
lean_object* v___x_1630_; lean_object* v___x_1631_; 
lean_inc_ref(v___y_1628_);
v___x_1630_ = l_Lean_mkAppB(v___y_1628_, v_type_1625_, v___y_1629_);
v___x_1631_ = l_Lean_Expr_app___override(v___y_1627_, v___x_1630_);
v___y_1606_ = v___x_1631_;
goto v___jp_1605_;
}
v___jp_1632_:
{
lean_object* v___x_1634_; 
v___x_1634_ = l_Lean_Expr_app___override(v___x_1624_, v___y_1633_);
if (lean_obj_tag(v_upperBound_1519_) == 0)
{
lean_object* v___x_1635_; lean_object* v___x_1636_; 
v___x_1635_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___x_1636_ = l_Lean_Expr_app___override(v___x_1634_, v___x_1635_);
v___y_1606_ = v___x_1636_;
goto v___jp_1605_;
}
else
{
lean_object* v_val_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v_val_1637_ = lean_ctor_get(v_upperBound_1519_, 0);
v___x_1638_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_1639_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1640_ = lean_int_dec_le(v___x_1639_, v_val_1637_);
if (v___x_1640_ == 0)
{
lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; 
v___x_1641_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1642_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1643_ = lean_int_neg(v_val_1637_);
v___x_1644_ = l_Int_toNat(v___x_1643_);
lean_dec(v___x_1643_);
v___x_1645_ = l_Lean_instToExprInt_mkNat(v___x_1644_);
v___x_1646_ = l_Lean_mkApp3(v___x_1641_, v_type_1625_, v___x_1642_, v___x_1645_);
v___y_1627_ = v___x_1634_;
v___y_1628_ = v___x_1638_;
v___y_1629_ = v___x_1646_;
goto v___jp_1626_;
}
else
{
lean_object* v___x_1647_; lean_object* v___x_1648_; 
v___x_1647_ = l_Int_toNat(v_val_1637_);
v___x_1648_ = l_Lean_instToExprInt_mkNat(v___x_1647_);
v___y_1627_ = v___x_1634_;
v___y_1628_ = v___x_1638_;
v___y_1629_ = v___x_1648_;
goto v___jp_1626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_comboProof___boxed(lean_object* v_s_1665_, lean_object* v_t_1666_, lean_object* v_a_1667_, lean_object* v_x_1668_, lean_object* v_b_1669_, lean_object* v_y_1670_, lean_object* v_v_1671_, lean_object* v_px_1672_, lean_object* v_py_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l_Lean_Elab_Tactic_Omega_Justification_comboProof(v_s_1665_, v_t_1666_, v_a_1667_, v_x_1668_, v_b_1669_, v_y_1670_, v_v_1671_, v_px_1672_, v_py_1673_);
lean_dec(v_y_1670_);
lean_dec(v_b_1669_);
lean_dec(v_x_1668_);
lean_dec(v_a_1667_);
lean_dec_ref(v_t_1666_);
lean_dec_ref(v_s_1665_);
return v_res_1674_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3(void){
_start:
{
lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
v___x_1680_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__10));
v___x_1681_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__2));
v___x_1682_ = l_Lean_Expr_const___override(v___x_1681_, v___x_1680_);
return v___x_1682_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6(void){
_start:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; 
v___x_1686_ = lean_box(0);
v___x_1687_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__5));
v___x_1688_ = l_Lean_Expr_const___override(v___x_1687_, v___x_1686_);
return v___x_1688_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9(void){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; 
v___x_1692_ = lean_box(0);
v___x_1693_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__8));
v___x_1694_ = l_Lean_Expr_const___override(v___x_1693_, v___x_1692_);
return v___x_1694_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13(void){
_start:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; 
v___x_1702_ = lean_box(0);
v___x_1703_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__12));
v___x_1704_ = l_Lean_Expr_const___override(v___x_1703_, v___x_1702_);
return v___x_1704_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16(void){
_start:
{
lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1711_ = lean_box(0);
v___x_1712_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__15));
v___x_1713_ = l_Lean_Expr_const___override(v___x_1712_, v___x_1711_);
return v___x_1713_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19(void){
_start:
{
lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; 
v___x_1719_ = lean_box(0);
v___x_1720_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__18));
v___x_1721_ = l_Lean_Expr_const___override(v___x_1720_, v___x_1719_);
return v___x_1721_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22(void){
_start:
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1727_ = lean_box(0);
v___x_1728_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__21));
v___x_1729_ = l_Lean_Expr_const___override(v___x_1728_, v___x_1727_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof(lean_object* v_m_1730_, lean_object* v_r_1731_, lean_object* v_i_1732_, lean_object* v_x_1733_, lean_object* v_v_1734_, lean_object* v_w_1735_, lean_object* v_a_1736_, lean_object* v_a_1737_, lean_object* v_a_1738_, lean_object* v_a_1739_){
_start:
{
lean_object* v_m_1741_; lean_object* v___y_1743_; lean_object* v___x_1771_; uint8_t v___x_1772_; 
v_m_1741_ = l_Lean_mkNatLit(v_m_1730_);
v___x_1771_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_1772_ = lean_int_dec_le(v___x_1771_, v_r_1731_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1773_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_1774_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_1775_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_1776_ = lean_int_neg(v_r_1731_);
v___x_1777_ = l_Int_toNat(v___x_1776_);
lean_dec(v___x_1776_);
v___x_1778_ = l_Lean_instToExprInt_mkNat(v___x_1777_);
v___x_1779_ = l_Lean_mkApp3(v___x_1773_, v___x_1774_, v___x_1775_, v___x_1778_);
v___y_1743_ = v___x_1779_;
goto v___jp_1742_;
}
else
{
lean_object* v___x_1780_; lean_object* v___x_1781_; 
v___x_1780_ = l_Int_toNat(v_r_1731_);
v___x_1781_ = l_Lean_instToExprInt_mkNat(v___x_1780_);
v___y_1743_ = v___x_1781_;
goto v___jp_1742_;
}
v___jp_1742_:
{
lean_object* v_i_1744_; lean_object* v_nil_1745_; lean_object* v_cons_1746_; lean_object* v_x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; 
v_i_1744_ = l_Lean_mkNatLit(v_i_1732_);
v_nil_1745_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_1746_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v_x_1747_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_1745_, v_cons_1746_, v_x_1733_);
v___x_1748_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__3);
v___x_1749_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__6);
v___x_1750_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__9);
v___x_1751_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__13);
lean_inc_ref(v_x_1747_);
v___x_1752_ = l_Lean_Expr_app___override(v___x_1751_, v_x_1747_);
lean_inc_ref(v_i_1744_);
v___x_1753_ = l_Lean_mkApp4(v___x_1748_, v___x_1749_, v___x_1750_, v___x_1752_, v_i_1744_);
v___x_1754_ = l_Lean_Meta_mkDecideProof(v___x_1753_, v_a_1736_, v_a_1737_, v_a_1738_, v_a_1739_);
if (lean_obj_tag(v___x_1754_) == 0)
{
lean_object* v_a_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; 
v_a_1755_ = lean_ctor_get(v___x_1754_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v___x_1754_, 1);
v___x_1756_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__16);
lean_inc_ref(v_i_1744_);
lean_inc_ref_n(v_v_1734_, 2);
v___x_1757_ = l_Lean_mkAppB(v___x_1756_, v_v_1734_, v_i_1744_);
v___x_1758_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19);
lean_inc_ref(v_x_1747_);
lean_inc_ref(v_m_1741_);
v___x_1759_ = l_Lean_mkApp3(v___x_1758_, v_m_1741_, v_x_1747_, v_v_1734_);
v___x_1760_ = l_Lean_Elab_Tactic_Omega_mkEqReflWithExpectedType(v___x_1757_, v___x_1759_, v_a_1736_, v_a_1737_, v_a_1738_, v_a_1739_);
if (lean_obj_tag(v___x_1760_) == 0)
{
lean_object* v_a_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1770_; 
v_a_1761_ = lean_ctor_get(v___x_1760_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1760_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1763_ = v___x_1760_;
v_isShared_1764_ = v_isSharedCheck_1770_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_a_1761_);
lean_dec(v___x_1760_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1770_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1768_; 
v___x_1765_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__22);
v___x_1766_ = l_Lean_mkApp8(v___x_1765_, v_m_1741_, v___y_1743_, v_i_1744_, v_x_1747_, v_v_1734_, v_a_1755_, v_a_1761_, v_w_1735_);
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 0, v___x_1766_);
v___x_1768_ = v___x_1763_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
else
{
lean_dec(v_a_1755_);
lean_dec_ref(v_x_1747_);
lean_dec_ref(v_i_1744_);
lean_dec_ref(v___y_1743_);
lean_dec_ref(v_m_1741_);
lean_dec_ref(v_w_1735_);
lean_dec_ref(v_v_1734_);
return v___x_1760_;
}
}
else
{
lean_dec_ref(v_x_1747_);
lean_dec_ref(v_i_1744_);
lean_dec_ref(v___y_1743_);
lean_dec_ref(v_m_1741_);
lean_dec_ref(v_w_1735_);
lean_dec_ref(v_v_1734_);
return v___x_1754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_bmodProof___boxed(lean_object* v_m_1782_, lean_object* v_r_1783_, lean_object* v_i_1784_, lean_object* v_x_1785_, lean_object* v_v_1786_, lean_object* v_w_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_, lean_object* v_a_1790_, lean_object* v_a_1791_, lean_object* v_a_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = l_Lean_Elab_Tactic_Omega_Justification_bmodProof(v_m_1782_, v_r_1783_, v_i_1784_, v_x_1785_, v_v_1786_, v_w_1787_, v_a_1788_, v_a_1789_, v_a_1790_, v_a_1791_);
lean_dec(v_a_1791_);
lean_dec_ref(v_a_1790_);
lean_dec(v_a_1789_);
lean_dec_ref(v_a_1788_);
lean_dec(v_x_1785_);
lean_dec(v_r_1783_);
return v_res_1793_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0(void){
_start:
{
lean_object* v___x_1794_; 
v___x_1794_ = l_instMonadEIO___redArg();
return v___x_1794_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1(void){
_start:
{
lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1795_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0, &l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0_once, _init_l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__0);
v___x_1796_ = l_StateRefT_x27_instMonad___redArg(v___x_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(lean_object* v_c_1801_, lean_object* v_v_1802_, lean_object* v_assumptions_1803_, lean_object* v_x_1804_, lean_object* v_a_1805_, lean_object* v_a_1806_, lean_object* v_a_1807_, uint8_t v_a_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v___x_1815_; lean_object* v_toApplicative_1816_; lean_object* v_toFunctor_1817_; lean_object* v_toSeq_1818_; lean_object* v_toSeqLeft_1819_; lean_object* v_toSeqRight_1820_; lean_object* v___f_1821_; lean_object* v___f_1822_; lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v___x_1825_; lean_object* v___f_1826_; lean_object* v___f_1827_; lean_object* v___f_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v_toApplicative_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1927_; 
v___x_1815_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1, &l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__1);
v_toApplicative_1816_ = lean_ctor_get(v___x_1815_, 0);
v_toFunctor_1817_ = lean_ctor_get(v_toApplicative_1816_, 0);
v_toSeq_1818_ = lean_ctor_get(v_toApplicative_1816_, 2);
v_toSeqLeft_1819_ = lean_ctor_get(v_toApplicative_1816_, 3);
v_toSeqRight_1820_ = lean_ctor_get(v_toApplicative_1816_, 4);
v___f_1821_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__2));
v___f_1822_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_1817_, 2);
v___f_1823_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1823_, 0, v_toFunctor_1817_);
v___f_1824_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1824_, 0, v_toFunctor_1817_);
v___x_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1825_, 0, v___f_1823_);
lean_ctor_set(v___x_1825_, 1, v___f_1824_);
lean_inc(v_toSeqRight_1820_);
v___f_1826_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1826_, 0, v_toSeqRight_1820_);
lean_inc(v_toSeqLeft_1819_);
v___f_1827_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1827_, 0, v_toSeqLeft_1819_);
lean_inc(v_toSeq_1818_);
v___f_1828_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1828_, 0, v_toSeq_1818_);
v___x_1829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1825_);
lean_ctor_set(v___x_1829_, 1, v___f_1821_);
lean_ctor_set(v___x_1829_, 2, v___f_1828_);
lean_ctor_set(v___x_1829_, 3, v___f_1827_);
lean_ctor_set(v___x_1829_, 4, v___f_1826_);
v___x_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1830_, 0, v___x_1829_);
lean_ctor_set(v___x_1830_, 1, v___f_1822_);
v___x_1831_ = l_StateRefT_x27_instMonad___redArg(v___x_1830_);
v_toApplicative_1832_ = lean_ctor_get(v___x_1831_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1831_);
if (v_isSharedCheck_1927_ == 0)
{
lean_object* v_unused_1928_; 
v_unused_1928_ = lean_ctor_get(v___x_1831_, 1);
lean_dec(v_unused_1928_);
v___x_1834_ = v___x_1831_;
v_isShared_1835_ = v_isSharedCheck_1927_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_toApplicative_1832_);
lean_dec(v___x_1831_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1927_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v_toFunctor_1836_; lean_object* v_toSeq_1837_; lean_object* v_toSeqLeft_1838_; lean_object* v_toSeqRight_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1925_; 
v_toFunctor_1836_ = lean_ctor_get(v_toApplicative_1832_, 0);
v_toSeq_1837_ = lean_ctor_get(v_toApplicative_1832_, 2);
v_toSeqLeft_1838_ = lean_ctor_get(v_toApplicative_1832_, 3);
v_toSeqRight_1839_ = lean_ctor_get(v_toApplicative_1832_, 4);
v_isSharedCheck_1925_ = !lean_is_exclusive(v_toApplicative_1832_);
if (v_isSharedCheck_1925_ == 0)
{
lean_object* v_unused_1926_; 
v_unused_1926_ = lean_ctor_get(v_toApplicative_1832_, 1);
lean_dec(v_unused_1926_);
v___x_1841_ = v_toApplicative_1832_;
v_isShared_1842_ = v_isSharedCheck_1925_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_toSeqRight_1839_);
lean_inc(v_toSeqLeft_1838_);
lean_inc(v_toSeq_1837_);
lean_inc(v_toFunctor_1836_);
lean_dec(v_toApplicative_1832_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1925_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___f_1843_; lean_object* v___f_1844_; lean_object* v___f_1845_; lean_object* v___f_1846_; lean_object* v___x_1847_; lean_object* v___f_1848_; lean_object* v___f_1849_; lean_object* v___f_1850_; lean_object* v___x_1852_; 
v___f_1843_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__4));
v___f_1844_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___closed__5));
lean_inc_ref(v_toFunctor_1836_);
v___f_1845_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1845_, 0, v_toFunctor_1836_);
v___f_1846_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1846_, 0, v_toFunctor_1836_);
v___x_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1847_, 0, v___f_1845_);
lean_ctor_set(v___x_1847_, 1, v___f_1846_);
v___f_1848_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1848_, 0, v_toSeqRight_1839_);
v___f_1849_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1849_, 0, v_toSeqLeft_1838_);
v___f_1850_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1850_, 0, v_toSeq_1837_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 4, v___f_1848_);
lean_ctor_set(v___x_1841_, 3, v___f_1849_);
lean_ctor_set(v___x_1841_, 2, v___f_1850_);
lean_ctor_set(v___x_1841_, 1, v___f_1843_);
lean_ctor_set(v___x_1841_, 0, v___x_1847_);
v___x_1852_ = v___x_1841_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1847_);
lean_ctor_set(v_reuseFailAlloc_1924_, 1, v___f_1843_);
lean_ctor_set(v_reuseFailAlloc_1924_, 2, v___f_1850_);
lean_ctor_set(v_reuseFailAlloc_1924_, 3, v___f_1849_);
lean_ctor_set(v_reuseFailAlloc_1924_, 4, v___f_1848_);
v___x_1852_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
lean_object* v___x_1854_; 
if (v_isShared_1835_ == 0)
{
lean_ctor_set(v___x_1834_, 1, v___f_1844_);
lean_ctor_set(v___x_1834_, 0, v___x_1852_);
v___x_1854_ = v___x_1834_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v___x_1852_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___f_1844_);
v___x_1854_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1855_ = l_StateRefT_x27_instMonad___redArg(v___x_1854_);
v___x_1856_ = l_ReaderT_instMonad___redArg(v___x_1855_);
v___x_1857_ = l_ReaderT_instMonad___redArg(v___x_1856_);
v___x_1858_ = l_StateRefT_x27_instMonad___redArg(v___x_1857_);
v___x_1859_ = l_StateRefT_x27_instMonad___redArg(v___x_1858_);
switch(lean_obj_tag(v_x_1804_))
{
case 0:
{
lean_object* v_i_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_3464__overap_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
lean_dec_ref(v_v_1802_);
v_i_1860_ = lean_ctor_get(v_x_1804_, 2);
lean_inc(v_i_1860_);
lean_dec_ref_known(v_x_1804_, 3);
v___x_1861_ = l_Lean_instInhabitedExpr;
v___x_1862_ = l_instInhabitedOfMonad___redArg(v___x_1859_, v___x_1861_);
v___x_3464__overap_1863_ = lean_array_get(v___x_1862_, v_assumptions_1803_, v_i_1860_);
lean_dec(v_i_1860_);
lean_dec(v___x_1862_);
v___x_1864_ = lean_box(v_a_1808_);
lean_inc(v_a_1813_);
lean_inc_ref(v_a_1812_);
lean_inc(v_a_1811_);
lean_inc_ref(v_a_1810_);
lean_inc(v_a_1809_);
lean_inc_ref(v_a_1807_);
lean_inc(v_a_1806_);
lean_inc(v_a_1805_);
v___x_1865_ = lean_apply_10(v___x_3464__overap_1863_, v_a_1805_, v_a_1806_, v_a_1807_, v___x_1864_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_, lean_box(0));
return v___x_1865_;
}
case 1:
{
lean_object* v_s_1866_; lean_object* v_c_1867_; lean_object* v_j_1868_; lean_object* v___x_1869_; 
lean_dec_ref(v___x_1859_);
v_s_1866_ = lean_ctor_get(v_x_1804_, 0);
lean_inc_ref(v_s_1866_);
v_c_1867_ = lean_ctor_get(v_x_1804_, 1);
lean_inc(v_c_1867_);
v_j_1868_ = lean_ctor_get(v_x_1804_, 2);
lean_inc_ref(v_j_1868_);
lean_dec_ref_known(v_x_1804_, 3);
lean_inc_ref(v_v_1802_);
v___x_1869_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_c_1867_, v_v_1802_, v_assumptions_1803_, v_j_1868_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1869_) == 0)
{
lean_object* v_a_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1878_; 
v_a_1870_ = lean_ctor_get(v___x_1869_, 0);
v_isSharedCheck_1878_ = !lean_is_exclusive(v___x_1869_);
if (v_isSharedCheck_1878_ == 0)
{
v___x_1872_ = v___x_1869_;
v_isShared_1873_ = v_isSharedCheck_1878_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_a_1870_);
lean_dec(v___x_1869_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1878_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1874_; lean_object* v___x_1876_; 
v___x_1874_ = l_Lean_Elab_Tactic_Omega_Justification_tidyProof(v_s_1866_, v_c_1867_, v_v_1802_, v_a_1870_);
lean_dec(v_c_1867_);
lean_dec_ref(v_s_1866_);
if (v_isShared_1873_ == 0)
{
lean_ctor_set(v___x_1872_, 0, v___x_1874_);
v___x_1876_ = v___x_1872_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
}
else
{
lean_dec(v_c_1867_);
lean_dec_ref(v_s_1866_);
lean_dec_ref(v_v_1802_);
return v___x_1869_;
}
}
case 2:
{
lean_object* v_s_1879_; lean_object* v_t_1880_; lean_object* v_j_1881_; lean_object* v_k_1882_; lean_object* v___x_1883_; 
lean_dec_ref(v___x_1859_);
v_s_1879_ = lean_ctor_get(v_x_1804_, 0);
lean_inc_ref(v_s_1879_);
v_t_1880_ = lean_ctor_get(v_x_1804_, 1);
lean_inc_ref(v_t_1880_);
v_j_1881_ = lean_ctor_get(v_x_1804_, 3);
lean_inc_ref(v_j_1881_);
v_k_1882_ = lean_ctor_get(v_x_1804_, 4);
lean_inc_ref(v_k_1882_);
lean_dec_ref_known(v_x_1804_, 5);
lean_inc_ref(v_v_1802_);
v___x_1883_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_c_1801_, v_v_1802_, v_assumptions_1803_, v_j_1881_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1883_) == 0)
{
lean_object* v_a_1884_; lean_object* v___x_1885_; 
v_a_1884_ = lean_ctor_get(v___x_1883_, 0);
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1883_, 1);
lean_inc_ref(v_v_1802_);
v___x_1885_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_c_1801_, v_v_1802_, v_assumptions_1803_, v_k_1882_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1894_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1888_ = v___x_1885_;
v_isShared_1889_ = v_isSharedCheck_1894_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_a_1886_);
lean_dec(v___x_1885_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1894_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v___x_1890_; lean_object* v___x_1892_; 
v___x_1890_ = l_Lean_Elab_Tactic_Omega_Justification_combineProof(v_s_1879_, v_t_1880_, v_c_1801_, v_v_1802_, v_a_1884_, v_a_1886_);
lean_dec_ref(v_t_1880_);
lean_dec_ref(v_s_1879_);
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 0, v___x_1890_);
v___x_1892_ = v___x_1888_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v___x_1890_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
}
else
{
lean_dec(v_a_1884_);
lean_dec_ref(v_t_1880_);
lean_dec_ref(v_s_1879_);
lean_dec_ref(v_v_1802_);
return v___x_1885_;
}
}
else
{
lean_dec_ref(v_k_1882_);
lean_dec_ref(v_t_1880_);
lean_dec_ref(v_s_1879_);
lean_dec_ref(v_v_1802_);
return v___x_1883_;
}
}
case 3:
{
lean_object* v_s_1895_; lean_object* v_t_1896_; lean_object* v_x_1897_; lean_object* v_y_1898_; lean_object* v_a_1899_; lean_object* v_j_1900_; lean_object* v_b_1901_; lean_object* v_k_1902_; lean_object* v___x_1903_; 
lean_dec_ref(v___x_1859_);
v_s_1895_ = lean_ctor_get(v_x_1804_, 0);
lean_inc_ref(v_s_1895_);
v_t_1896_ = lean_ctor_get(v_x_1804_, 1);
lean_inc_ref(v_t_1896_);
v_x_1897_ = lean_ctor_get(v_x_1804_, 2);
lean_inc(v_x_1897_);
v_y_1898_ = lean_ctor_get(v_x_1804_, 3);
lean_inc(v_y_1898_);
v_a_1899_ = lean_ctor_get(v_x_1804_, 4);
lean_inc(v_a_1899_);
v_j_1900_ = lean_ctor_get(v_x_1804_, 5);
lean_inc_ref(v_j_1900_);
v_b_1901_ = lean_ctor_get(v_x_1804_, 6);
lean_inc(v_b_1901_);
v_k_1902_ = lean_ctor_get(v_x_1804_, 7);
lean_inc_ref(v_k_1902_);
lean_dec_ref_known(v_x_1804_, 8);
lean_inc_ref(v_v_1802_);
v___x_1903_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_x_1897_, v_v_1802_, v_assumptions_1803_, v_j_1900_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1903_) == 0)
{
lean_object* v_a_1904_; lean_object* v___x_1905_; 
v_a_1904_ = lean_ctor_get(v___x_1903_, 0);
lean_inc(v_a_1904_);
lean_dec_ref_known(v___x_1903_, 1);
lean_inc_ref(v_v_1802_);
v___x_1905_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_y_1898_, v_v_1802_, v_assumptions_1803_, v_k_1902_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1905_) == 0)
{
lean_object* v_a_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1914_; 
v_a_1906_ = lean_ctor_get(v___x_1905_, 0);
v_isSharedCheck_1914_ = !lean_is_exclusive(v___x_1905_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1908_ = v___x_1905_;
v_isShared_1909_ = v_isSharedCheck_1914_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_a_1906_);
lean_dec(v___x_1905_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1914_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v___x_1910_; lean_object* v___x_1912_; 
v___x_1910_ = l_Lean_Elab_Tactic_Omega_Justification_comboProof(v_s_1895_, v_t_1896_, v_a_1899_, v_x_1897_, v_b_1901_, v_y_1898_, v_v_1802_, v_a_1904_, v_a_1906_);
lean_dec(v_y_1898_);
lean_dec(v_b_1901_);
lean_dec(v_x_1897_);
lean_dec(v_a_1899_);
lean_dec_ref(v_t_1896_);
lean_dec_ref(v_s_1895_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 0, v___x_1910_);
v___x_1912_ = v___x_1908_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_dec(v_a_1904_);
lean_dec(v_b_1901_);
lean_dec(v_a_1899_);
lean_dec(v_y_1898_);
lean_dec(v_x_1897_);
lean_dec_ref(v_t_1896_);
lean_dec_ref(v_s_1895_);
lean_dec_ref(v_v_1802_);
return v___x_1905_;
}
}
else
{
lean_dec_ref(v_k_1902_);
lean_dec(v_b_1901_);
lean_dec(v_a_1899_);
lean_dec(v_y_1898_);
lean_dec(v_x_1897_);
lean_dec_ref(v_t_1896_);
lean_dec_ref(v_s_1895_);
lean_dec_ref(v_v_1802_);
return v___x_1903_;
}
}
default: 
{
lean_object* v_m_1915_; lean_object* v_r_1916_; lean_object* v_i_1917_; lean_object* v_x_1918_; lean_object* v_j_1919_; lean_object* v___x_1920_; 
lean_dec_ref(v___x_1859_);
v_m_1915_ = lean_ctor_get(v_x_1804_, 0);
lean_inc(v_m_1915_);
v_r_1916_ = lean_ctor_get(v_x_1804_, 1);
lean_inc(v_r_1916_);
v_i_1917_ = lean_ctor_get(v_x_1804_, 2);
lean_inc(v_i_1917_);
v_x_1918_ = lean_ctor_get(v_x_1804_, 3);
lean_inc(v_x_1918_);
v_j_1919_ = lean_ctor_get(v_x_1804_, 4);
lean_inc_ref(v_j_1919_);
lean_dec_ref_known(v_x_1804_, 5);
lean_inc_ref(v_v_1802_);
v___x_1920_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_x_1918_, v_v_1802_, v_assumptions_1803_, v_j_1919_, v_a_1805_, v_a_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v___x_1922_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_a_1921_);
lean_dec_ref_known(v___x_1920_, 1);
v___x_1922_ = l_Lean_Elab_Tactic_Omega_Justification_bmodProof(v_m_1915_, v_r_1916_, v_i_1917_, v_x_1918_, v_v_1802_, v_a_1921_, v_a_1810_, v_a_1811_, v_a_1812_, v_a_1813_);
lean_dec(v_x_1918_);
lean_dec(v_r_1916_);
return v___x_1922_;
}
else
{
lean_dec(v_x_1918_);
lean_dec(v_i_1917_);
lean_dec(v_r_1916_);
lean_dec(v_m_1915_);
lean_dec_ref(v_v_1802_);
return v___x_1920_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___redArg___boxed(lean_object* v_c_1929_, lean_object* v_v_1930_, lean_object* v_assumptions_1931_, lean_object* v_x_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_, lean_object* v_a_1935_, lean_object* v_a_1936_, lean_object* v_a_1937_, lean_object* v_a_1938_, lean_object* v_a_1939_, lean_object* v_a_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_){
_start:
{
uint8_t v_a_boxed_1943_; lean_object* v_res_1944_; 
v_a_boxed_1943_ = lean_unbox(v_a_1936_);
v_res_1944_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_c_1929_, v_v_1930_, v_assumptions_1931_, v_x_1932_, v_a_1933_, v_a_1934_, v_a_1935_, v_a_boxed_1943_, v_a_1937_, v_a_1938_, v_a_1939_, v_a_1940_, v_a_1941_);
lean_dec(v_a_1941_);
lean_dec_ref(v_a_1940_);
lean_dec(v_a_1939_);
lean_dec_ref(v_a_1938_);
lean_dec(v_a_1937_);
lean_dec_ref(v_a_1935_);
lean_dec(v_a_1934_);
lean_dec(v_a_1933_);
lean_dec_ref(v_assumptions_1931_);
lean_dec(v_c_1929_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof(lean_object* v_s_1945_, lean_object* v_c_1946_, lean_object* v_v_1947_, lean_object* v_assumptions_1948_, lean_object* v_x_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_, uint8_t v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_, lean_object* v_a_1956_, lean_object* v_a_1957_, lean_object* v_a_1958_){
_start:
{
lean_object* v___x_1960_; 
v___x_1960_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_c_1946_, v_v_1947_, v_assumptions_1948_, v_x_1949_, v_a_1950_, v_a_1951_, v_a_1952_, v_a_1953_, v_a_1954_, v_a_1955_, v_a_1956_, v_a_1957_, v_a_1958_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Justification_proof___boxed(lean_object* v_s_1961_, lean_object* v_c_1962_, lean_object* v_v_1963_, lean_object* v_assumptions_1964_, lean_object* v_x_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_, lean_object* v_a_1970_, lean_object* v_a_1971_, lean_object* v_a_1972_, lean_object* v_a_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_){
_start:
{
uint8_t v_a_boxed_1976_; lean_object* v_res_1977_; 
v_a_boxed_1976_ = lean_unbox(v_a_1969_);
v_res_1977_ = l_Lean_Elab_Tactic_Omega_Justification_proof(v_s_1961_, v_c_1962_, v_v_1963_, v_assumptions_1964_, v_x_1965_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_boxed_1976_, v_a_1970_, v_a_1971_, v_a_1972_, v_a_1973_, v_a_1974_);
lean_dec(v_a_1974_);
lean_dec_ref(v_a_1973_);
lean_dec(v_a_1972_);
lean_dec_ref(v_a_1971_);
lean_dec(v_a_1970_);
lean_dec_ref(v_a_1968_);
lean_dec(v_a_1967_);
lean_dec(v_a_1966_);
lean_dec_ref(v_assumptions_1964_);
lean_dec(v_c_1962_);
lean_dec_ref(v_s_1961_);
return v_res_1977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_instToString___lam__0(lean_object* v_f_1978_){
_start:
{
lean_object* v_coeffs_1979_; lean_object* v_constraint_1980_; lean_object* v_justification_1981_; lean_object* v___x_1982_; 
v_coeffs_1979_ = lean_ctor_get(v_f_1978_, 0);
lean_inc(v_coeffs_1979_);
v_constraint_1980_ = lean_ctor_get(v_f_1978_, 1);
lean_inc_ref(v_constraint_1980_);
v_justification_1981_ = lean_ctor_get(v_f_1978_, 2);
lean_inc_ref(v_justification_1981_);
lean_dec_ref(v_f_1978_);
v___x_1982_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_constraint_1980_, v_coeffs_1979_, v_justification_1981_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_tidy(lean_object* v_f_1985_){
_start:
{
lean_object* v_coeffs_1986_; lean_object* v_constraint_1987_; lean_object* v_justification_1988_; lean_object* v___x_1989_; 
v_coeffs_1986_ = lean_ctor_get(v_f_1985_, 0);
v_constraint_1987_ = lean_ctor_get(v_f_1985_, 1);
v_justification_1988_ = lean_ctor_get(v_f_1985_, 2);
lean_inc_ref(v_justification_1988_);
lean_inc(v_coeffs_1986_);
lean_inc_ref(v_constraint_1987_);
v___x_1989_ = l_Lean_Elab_Tactic_Omega_Justification_tidy_x3f(v_constraint_1987_, v_coeffs_1986_, v_justification_1988_);
if (lean_obj_tag(v___x_1989_) == 0)
{
return v_f_1985_;
}
else
{
lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2001_; 
v_isSharedCheck_2001_ = !lean_is_exclusive(v_f_1985_);
if (v_isSharedCheck_2001_ == 0)
{
lean_object* v_unused_2002_; lean_object* v_unused_2003_; lean_object* v_unused_2004_; 
v_unused_2002_ = lean_ctor_get(v_f_1985_, 2);
lean_dec(v_unused_2002_);
v_unused_2003_ = lean_ctor_get(v_f_1985_, 1);
lean_dec(v_unused_2003_);
v_unused_2004_ = lean_ctor_get(v_f_1985_, 0);
lean_dec(v_unused_2004_);
v___x_1991_ = v_f_1985_;
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
else
{
lean_dec(v_f_1985_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v_val_1993_; lean_object* v_snd_1994_; lean_object* v_fst_1995_; lean_object* v_fst_1996_; lean_object* v_snd_1997_; lean_object* v___x_1999_; 
v_val_1993_ = lean_ctor_get(v___x_1989_, 0);
lean_inc(v_val_1993_);
lean_dec_ref_known(v___x_1989_, 1);
v_snd_1994_ = lean_ctor_get(v_val_1993_, 1);
lean_inc(v_snd_1994_);
v_fst_1995_ = lean_ctor_get(v_val_1993_, 0);
lean_inc(v_fst_1995_);
lean_dec(v_val_1993_);
v_fst_1996_ = lean_ctor_get(v_snd_1994_, 0);
lean_inc(v_fst_1996_);
v_snd_1997_ = lean_ctor_get(v_snd_1994_, 1);
lean_inc(v_snd_1997_);
lean_dec(v_snd_1994_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 2, v_snd_1997_);
lean_ctor_set(v___x_1991_, 1, v_fst_1995_);
lean_ctor_set(v___x_1991_, 0, v_fst_1996_);
v___x_1999_ = v___x_1991_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_fst_1996_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v_fst_1995_);
lean_ctor_set(v_reuseFailAlloc_2000_, 2, v_snd_1997_);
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
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Fact_combo(lean_object* v_a_2005_, lean_object* v_f_2006_, lean_object* v_b_2007_, lean_object* v_g_2008_){
_start:
{
lean_object* v_coeffs_2009_; lean_object* v_constraint_2010_; lean_object* v_justification_2011_; lean_object* v_coeffs_2012_; lean_object* v_constraint_2013_; lean_object* v_justification_2014_; lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2024_; 
v_coeffs_2009_ = lean_ctor_get(v_f_2006_, 0);
lean_inc(v_coeffs_2009_);
v_constraint_2010_ = lean_ctor_get(v_f_2006_, 1);
lean_inc_ref(v_constraint_2010_);
v_justification_2011_ = lean_ctor_get(v_f_2006_, 2);
lean_inc_ref(v_justification_2011_);
lean_dec_ref(v_f_2006_);
v_coeffs_2012_ = lean_ctor_get(v_g_2008_, 0);
v_constraint_2013_ = lean_ctor_get(v_g_2008_, 1);
v_justification_2014_ = lean_ctor_get(v_g_2008_, 2);
v_isSharedCheck_2024_ = !lean_is_exclusive(v_g_2008_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_2016_ = v_g_2008_;
v_isShared_2017_ = v_isSharedCheck_2024_;
goto v_resetjp_2015_;
}
else
{
lean_inc(v_justification_2014_);
lean_inc(v_constraint_2013_);
lean_inc(v_coeffs_2012_);
lean_dec(v_g_2008_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2024_;
goto v_resetjp_2015_;
}
v_resetjp_2015_:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2022_; 
lean_inc(v_coeffs_2012_);
lean_inc(v_coeffs_2009_);
v___x_2018_ = l_List_zipWithAll___at___00Lean_Omega_IntList_combo_spec__0(v_a_2005_, v_b_2007_, v_coeffs_2009_, v_coeffs_2012_);
lean_inc_ref(v_constraint_2013_);
lean_inc(v_b_2007_);
lean_inc_ref(v_constraint_2010_);
lean_inc(v_a_2005_);
v___x_2019_ = l_Lean_Omega_Constraint_combo(v_a_2005_, v_constraint_2010_, v_b_2007_, v_constraint_2013_);
v___x_2020_ = lean_alloc_ctor(3, 8, 0);
lean_ctor_set(v___x_2020_, 0, v_constraint_2010_);
lean_ctor_set(v___x_2020_, 1, v_constraint_2013_);
lean_ctor_set(v___x_2020_, 2, v_coeffs_2009_);
lean_ctor_set(v___x_2020_, 3, v_coeffs_2012_);
lean_ctor_set(v___x_2020_, 4, v_a_2005_);
lean_ctor_set(v___x_2020_, 5, v_justification_2011_);
lean_ctor_set(v___x_2020_, 6, v_b_2007_);
lean_ctor_set(v___x_2020_, 7, v_justification_2014_);
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 2, v___x_2020_);
lean_ctor_set(v___x_2016_, 1, v___x_2019_);
lean_ctor_set(v___x_2016_, 0, v___x_2018_);
v___x_2022_ = v___x_2016_;
goto v_reusejp_2021_;
}
else
{
lean_object* v_reuseFailAlloc_2023_; 
v_reuseFailAlloc_2023_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2023_, 0, v___x_2018_);
lean_ctor_set(v_reuseFailAlloc_2023_, 1, v___x_2019_);
lean_ctor_set(v_reuseFailAlloc_2023_, 2, v___x_2020_);
v___x_2022_ = v_reuseFailAlloc_2023_;
goto v_reusejp_2021_;
}
v_reusejp_2021_:
{
return v___x_2022_;
}
}
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11(void){
_start:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2050_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__10));
v___x_2051_ = l_Lean_mkAtom(v___x_2050_);
return v___x_2051_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12(void){
_start:
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v___x_2052_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__11);
v___x_2053_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3));
v___x_2054_ = lean_array_push(v___x_2053_, v___x_2052_);
return v___x_2054_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13(void){
_start:
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; 
v___x_2055_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__12);
v___x_2056_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__9));
v___x_2057_ = lean_box(2);
v___x_2058_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2058_, 0, v___x_2057_);
lean_ctor_set(v___x_2058_, 1, v___x_2056_);
lean_ctor_set(v___x_2058_, 2, v___x_2055_);
return v___x_2058_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14(void){
_start:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___x_2059_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__13);
v___x_2060_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3));
v___x_2061_ = lean_array_push(v___x_2060_, v___x_2059_);
return v___x_2061_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15(void){
_start:
{
lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; 
v___x_2062_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__14);
v___x_2063_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__7));
v___x_2064_ = lean_box(2);
v___x_2065_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2065_, 0, v___x_2064_);
lean_ctor_set(v___x_2065_, 1, v___x_2063_);
lean_ctor_set(v___x_2065_, 2, v___x_2062_);
return v___x_2065_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16(void){
_start:
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___x_2066_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__15);
v___x_2067_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3));
v___x_2068_ = lean_array_push(v___x_2067_, v___x_2066_);
return v___x_2068_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17(void){
_start:
{
lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; 
v___x_2069_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__16);
v___x_2070_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__5));
v___x_2071_ = lean_box(2);
v___x_2072_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2072_, 0, v___x_2071_);
lean_ctor_set(v___x_2072_, 1, v___x_2070_);
lean_ctor_set(v___x_2072_, 2, v___x_2069_);
return v___x_2072_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18(void){
_start:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2073_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__17);
v___x_2074_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__3));
v___x_2075_ = lean_array_push(v___x_2074_, v___x_2073_);
return v___x_2075_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19(void){
_start:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2076_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__18);
v___x_2077_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__2));
v___x_2078_ = lean_box(2);
v___x_2079_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
lean_ctor_set(v___x_2079_, 1, v___x_2077_);
lean_ctor_set(v___x_2079_, 2, v___x_2076_);
return v___x_2079_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam(void){
_start:
{
lean_object* v___x_2080_; 
v___x_2080_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam___closed__19);
return v___x_2080_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_isEmpty(lean_object* v_p_2081_){
_start:
{
lean_object* v_constraints_2082_; lean_object* v_size_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v_constraints_2082_ = lean_ctor_get(v_p_2081_, 2);
v_size_2083_ = lean_ctor_get(v_constraints_2082_, 0);
v___x_2084_ = lean_unsigned_to_nat(0u);
v___x_2085_ = lean_nat_dec_eq(v_size_2083_, v___x_2084_);
return v___x_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_isEmpty___boxed(lean_object* v_p_2086_){
_start:
{
uint8_t v_res_2087_; lean_object* v_r_2088_; 
v_res_2087_ = l_Lean_Elab_Tactic_Omega_Problem_isEmpty(v_p_2086_);
lean_dec_ref(v_p_2086_);
v_r_2088_ = lean_box(v_res_2087_);
return v_r_2088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__0(lean_object* v_a_2089_, lean_object* v_b_2090_, lean_object* v_d_2091_){
_start:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; 
v___x_2092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2092_, 0, v_a_2089_);
lean_ctor_set(v___x_2092_, 1, v_b_2090_);
v___x_2093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2093_, 0, v___x_2092_);
lean_ctor_set(v___x_2093_, 1, v_d_2091_);
return v___x_2093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__1(lean_object* v___x_2094_, lean_object* v_x_2095_){
_start:
{
lean_object* v_snd_2096_; lean_object* v_constraint_2097_; lean_object* v_fst_2098_; lean_object* v_lowerBound_2099_; lean_object* v_upperBound_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; 
v_snd_2096_ = lean_ctor_get(v_x_2095_, 1);
v_constraint_2097_ = lean_ctor_get(v_snd_2096_, 1);
lean_inc_ref(v_constraint_2097_);
v_fst_2098_ = lean_ctor_get(v_x_2095_, 0);
lean_inc(v_fst_2098_);
lean_dec_ref(v_x_2095_);
v_lowerBound_2099_ = lean_ctor_get(v_constraint_2097_, 0);
lean_inc(v_lowerBound_2099_);
v_upperBound_2100_ = lean_ctor_get(v_constraint_2097_, 1);
lean_inc(v_upperBound_2100_);
lean_dec_ref(v_constraint_2097_);
v___x_2101_ = l_List_toString___redArg(v___x_2094_, v_fst_2098_);
v___x_2102_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_2103_ = lean_string_append(v___x_2101_, v___x_2102_);
if (lean_obj_tag(v_lowerBound_2099_) == 0)
{
if (lean_obj_tag(v_upperBound_2100_) == 0)
{
lean_object* v___x_2104_; lean_object* v___x_2105_; 
v___x_2104_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___x_2105_ = lean_string_append(v___x_2103_, v___x_2104_);
return v___x_2105_;
}
else
{
lean_object* v_val_2106_; lean_object* v___x_2107_; lean_object* v___y_2109_; lean_object* v_intZero_2114_; uint8_t v_isNeg_2115_; 
v_val_2106_ = lean_ctor_get(v_upperBound_2100_, 0);
lean_inc(v_val_2106_);
lean_dec_ref_known(v_upperBound_2100_, 1);
v___x_2107_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_2114_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2115_ = lean_int_dec_lt(v_val_2106_, v_intZero_2114_);
if (v_isNeg_2115_ == 0)
{
lean_object* v_a_2116_; lean_object* v___x_2117_; 
v_a_2116_ = lean_nat_abs(v_val_2106_);
lean_dec(v_val_2106_);
v___x_2117_ = l_Nat_reprFast(v_a_2116_);
v___y_2109_ = v___x_2117_;
goto v___jp_2108_;
}
else
{
lean_object* v_abs_2118_; lean_object* v_one_2119_; lean_object* v_a_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; 
v_abs_2118_ = lean_nat_abs(v_val_2106_);
lean_dec(v_val_2106_);
v_one_2119_ = lean_unsigned_to_nat(1u);
v_a_2120_ = lean_nat_sub(v_abs_2118_, v_one_2119_);
lean_dec(v_abs_2118_);
v___x_2121_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_2122_ = lean_nat_add(v_a_2120_, v_one_2119_);
lean_dec(v_a_2120_);
v___x_2123_ = l_Nat_reprFast(v___x_2122_);
v___x_2124_ = lean_string_append(v___x_2121_, v___x_2123_);
lean_dec_ref(v___x_2123_);
v___y_2109_ = v___x_2124_;
goto v___jp_2108_;
}
v___jp_2108_:
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2110_ = lean_string_append(v___x_2107_, v___y_2109_);
lean_dec_ref(v___y_2109_);
v___x_2111_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_2112_ = lean_string_append(v___x_2110_, v___x_2111_);
v___x_2113_ = lean_string_append(v___x_2103_, v___x_2112_);
lean_dec_ref(v___x_2112_);
return v___x_2113_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_2100_) == 0)
{
lean_object* v_val_2125_; lean_object* v___x_2126_; lean_object* v___y_2128_; lean_object* v_intZero_2133_; uint8_t v_isNeg_2134_; 
v_val_2125_ = lean_ctor_get(v_lowerBound_2099_, 0);
lean_inc(v_val_2125_);
lean_dec_ref_known(v_lowerBound_2099_, 1);
v___x_2126_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_2133_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2134_ = lean_int_dec_lt(v_val_2125_, v_intZero_2133_);
if (v_isNeg_2134_ == 0)
{
lean_object* v_a_2135_; lean_object* v___x_2136_; 
v_a_2135_ = lean_nat_abs(v_val_2125_);
lean_dec(v_val_2125_);
v___x_2136_ = l_Nat_reprFast(v_a_2135_);
v___y_2128_ = v___x_2136_;
goto v___jp_2127_;
}
else
{
lean_object* v_abs_2137_; lean_object* v_one_2138_; lean_object* v_a_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; 
v_abs_2137_ = lean_nat_abs(v_val_2125_);
lean_dec(v_val_2125_);
v_one_2138_ = lean_unsigned_to_nat(1u);
v_a_2139_ = lean_nat_sub(v_abs_2137_, v_one_2138_);
lean_dec(v_abs_2137_);
v___x_2140_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_2141_ = lean_nat_add(v_a_2139_, v_one_2138_);
lean_dec(v_a_2139_);
v___x_2142_ = l_Nat_reprFast(v___x_2141_);
v___x_2143_ = lean_string_append(v___x_2140_, v___x_2142_);
lean_dec_ref(v___x_2142_);
v___y_2128_ = v___x_2143_;
goto v___jp_2127_;
}
v___jp_2127_:
{
lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2129_ = lean_string_append(v___x_2126_, v___y_2128_);
lean_dec_ref(v___y_2128_);
v___x_2130_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_2131_ = lean_string_append(v___x_2129_, v___x_2130_);
v___x_2132_ = lean_string_append(v___x_2103_, v___x_2131_);
lean_dec_ref(v___x_2131_);
return v___x_2132_;
}
}
else
{
lean_object* v_val_2144_; lean_object* v_val_2145_; uint8_t v___x_2146_; 
v_val_2144_ = lean_ctor_get(v_lowerBound_2099_, 0);
lean_inc(v_val_2144_);
lean_dec_ref_known(v_lowerBound_2099_, 1);
v_val_2145_ = lean_ctor_get(v_upperBound_2100_, 0);
lean_inc(v_val_2145_);
lean_dec_ref_known(v_upperBound_2100_, 1);
v___x_2146_ = lean_int_dec_lt(v_val_2145_, v_val_2144_);
if (v___x_2146_ == 0)
{
uint8_t v___x_2147_; 
v___x_2147_ = lean_int_dec_eq(v_val_2144_, v_val_2145_);
if (v___x_2147_ == 0)
{
lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___x_2155_; lean_object* v___y_2157_; lean_object* v_intZero_2172_; uint8_t v_isNeg_2173_; 
v___x_2155_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_2172_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2173_ = lean_int_dec_lt(v_val_2144_, v_intZero_2172_);
if (v_isNeg_2173_ == 0)
{
lean_object* v_a_2174_; lean_object* v___x_2175_; 
v_a_2174_ = lean_nat_abs(v_val_2144_);
lean_dec(v_val_2144_);
v___x_2175_ = l_Nat_reprFast(v_a_2174_);
v___y_2157_ = v___x_2175_;
goto v___jp_2156_;
}
else
{
lean_object* v_abs_2176_; lean_object* v_one_2177_; lean_object* v_a_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v_abs_2176_ = lean_nat_abs(v_val_2144_);
lean_dec(v_val_2144_);
v_one_2177_ = lean_unsigned_to_nat(1u);
v_a_2178_ = lean_nat_sub(v_abs_2176_, v_one_2177_);
lean_dec(v_abs_2176_);
v___x_2179_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_2180_ = lean_nat_add(v_a_2178_, v_one_2177_);
lean_dec(v_a_2178_);
v___x_2181_ = l_Nat_reprFast(v___x_2180_);
v___x_2182_ = lean_string_append(v___x_2179_, v___x_2181_);
lean_dec_ref(v___x_2181_);
v___y_2157_ = v___x_2182_;
goto v___jp_2156_;
}
v___jp_2148_:
{
lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
v___x_2151_ = lean_string_append(v___y_2149_, v___y_2150_);
lean_dec_ref(v___y_2150_);
v___x_2152_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_2153_ = lean_string_append(v___x_2151_, v___x_2152_);
v___x_2154_ = lean_string_append(v___x_2103_, v___x_2153_);
lean_dec_ref(v___x_2153_);
return v___x_2154_;
}
v___jp_2156_:
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v_intZero_2161_; uint8_t v_isNeg_2162_; 
v___x_2158_ = lean_string_append(v___x_2155_, v___y_2157_);
lean_dec_ref(v___y_2157_);
v___x_2159_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_2160_ = lean_string_append(v___x_2158_, v___x_2159_);
v_intZero_2161_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2162_ = lean_int_dec_lt(v_val_2145_, v_intZero_2161_);
if (v_isNeg_2162_ == 0)
{
lean_object* v_a_2163_; lean_object* v___x_2164_; 
v_a_2163_ = lean_nat_abs(v_val_2145_);
lean_dec(v_val_2145_);
v___x_2164_ = l_Nat_reprFast(v_a_2163_);
v___y_2149_ = v___x_2160_;
v___y_2150_ = v___x_2164_;
goto v___jp_2148_;
}
else
{
lean_object* v_abs_2165_; lean_object* v_one_2166_; lean_object* v_a_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; 
v_abs_2165_ = lean_nat_abs(v_val_2145_);
lean_dec(v_val_2145_);
v_one_2166_ = lean_unsigned_to_nat(1u);
v_a_2167_ = lean_nat_sub(v_abs_2165_, v_one_2166_);
lean_dec(v_abs_2165_);
v___x_2168_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_2169_ = lean_nat_add(v_a_2167_, v_one_2166_);
lean_dec(v_a_2167_);
v___x_2170_ = l_Nat_reprFast(v___x_2169_);
v___x_2171_ = lean_string_append(v___x_2168_, v___x_2170_);
lean_dec_ref(v___x_2170_);
v___y_2149_ = v___x_2160_;
v___y_2150_ = v___x_2171_;
goto v___jp_2148_;
}
}
}
else
{
lean_object* v___x_2183_; lean_object* v___y_2185_; lean_object* v_intZero_2190_; uint8_t v_isNeg_2191_; 
lean_dec(v_val_2145_);
v___x_2183_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_2190_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2191_ = lean_int_dec_lt(v_val_2144_, v_intZero_2190_);
if (v_isNeg_2191_ == 0)
{
lean_object* v_a_2192_; lean_object* v___x_2193_; 
v_a_2192_ = lean_nat_abs(v_val_2144_);
lean_dec(v_val_2144_);
v___x_2193_ = l_Nat_reprFast(v_a_2192_);
v___y_2185_ = v___x_2193_;
goto v___jp_2184_;
}
else
{
lean_object* v_abs_2194_; lean_object* v_one_2195_; lean_object* v_a_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; 
v_abs_2194_ = lean_nat_abs(v_val_2144_);
lean_dec(v_val_2144_);
v_one_2195_ = lean_unsigned_to_nat(1u);
v_a_2196_ = lean_nat_sub(v_abs_2194_, v_one_2195_);
lean_dec(v_abs_2194_);
v___x_2197_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_2198_ = lean_nat_add(v_a_2196_, v_one_2195_);
lean_dec(v_a_2196_);
v___x_2199_ = l_Nat_reprFast(v___x_2198_);
v___x_2200_ = lean_string_append(v___x_2197_, v___x_2199_);
lean_dec_ref(v___x_2199_);
v___y_2185_ = v___x_2200_;
goto v___jp_2184_;
}
v___jp_2184_:
{
lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2186_ = lean_string_append(v___x_2183_, v___y_2185_);
lean_dec_ref(v___y_2185_);
v___x_2187_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_2188_ = lean_string_append(v___x_2186_, v___x_2187_);
v___x_2189_ = lean_string_append(v___x_2103_, v___x_2188_);
lean_dec_ref(v___x_2188_);
return v___x_2189_;
}
}
}
else
{
lean_object* v___x_2201_; lean_object* v___x_2202_; 
lean_dec(v_val_2145_);
lean_dec(v_val_2144_);
v___x_2201_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___x_2202_ = lean_string_append(v___x_2103_, v___x_2201_);
return v___x_2202_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2(lean_object* v___x_2203_, lean_object* v___f_2204_, lean_object* v___f_2205_, lean_object* v___f_2206_, lean_object* v___f_2207_, lean_object* v___f_2208_, lean_object* v___f_2209_, lean_object* v_l_2210_, lean_object* v_acc_2211_){
_start:
{
lean_object* v___x_2212_; 
v___x_2212_ = l_Std_DHashMap_Internal_AssocList_foldrM___flat___redArg(v___x_2203_, v___f_2204_, v___f_2205_, v___f_2206_, v___f_2207_, v___f_2208_, v___f_2209_, v_acc_2211_, v_l_2210_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2___boxed(lean_object* v___x_2213_, lean_object* v___f_2214_, lean_object* v___f_2215_, lean_object* v___f_2216_, lean_object* v___f_2217_, lean_object* v___f_2218_, lean_object* v___f_2219_, lean_object* v_l_2220_, lean_object* v_acc_2221_){
_start:
{
lean_object* v_res_2222_; 
v_res_2222_ = l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2(v___x_2213_, v___f_2214_, v___f_2215_, v___f_2216_, v___f_2217_, v___f_2218_, v___f_2219_, v_l_2220_, v_acc_2221_);
lean_dec(v___f_2217_);
lean_dec(v___f_2216_);
lean_dec(v___f_2215_);
lean_dec_ref(v___x_2213_);
return v_res_2222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3(lean_object* v___f_2244_, lean_object* v___f_2245_, lean_object* v_p_2246_){
_start:
{
uint8_t v_possible_2247_; 
v_possible_2247_ = lean_ctor_get_uint8(v_p_2246_, sizeof(void*)*7);
if (v_possible_2247_ == 0)
{
lean_object* v___x_2248_; 
lean_dec_ref(v_p_2246_);
lean_dec_ref(v___f_2245_);
lean_dec_ref(v___f_2244_);
v___x_2248_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__0));
return v___x_2248_;
}
else
{
lean_object* v_constraints_2249_; uint8_t v___x_2250_; 
v_constraints_2249_ = lean_ctor_get(v_p_2246_, 2);
lean_inc_ref(v_constraints_2249_);
v___x_2250_ = l_Lean_Elab_Tactic_Omega_Problem_isEmpty(v_p_2246_);
lean_dec_ref(v_p_2246_);
if (v___x_2250_ == 0)
{
lean_object* v___f_2251_; lean_object* v___f_2252_; lean_object* v___f_2253_; lean_object* v___f_2254_; lean_object* v___f_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v_buckets_2258_; lean_object* v___x_2259_; lean_object* v___y_2261_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; uint8_t v___x_2268_; 
v___f_2251_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__3));
v___f_2252_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__4));
v___f_2253_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__5));
v___f_2254_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__6));
v___f_2255_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__7));
v___x_2256_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__8));
v___x_2257_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__10));
v_buckets_2258_ = lean_ctor_get(v_constraints_2249_, 1);
lean_inc_ref(v_buckets_2258_);
lean_dec_ref(v_constraints_2249_);
v___x_2259_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_2265_ = lean_box(0);
v___x_2266_ = lean_array_get_size(v_buckets_2258_);
v___x_2267_ = lean_unsigned_to_nat(0u);
v___x_2268_ = lean_nat_dec_lt(v___x_2267_, v___x_2266_);
if (v___x_2268_ == 0)
{
lean_dec_ref(v_buckets_2258_);
lean_dec_ref(v___f_2245_);
v___y_2261_ = v___x_2265_;
goto v___jp_2260_;
}
else
{
lean_object* v___f_2269_; size_t v___x_2270_; size_t v___x_2271_; lean_object* v___x_2272_; 
v___f_2269_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__2___boxed), 9, 7);
lean_closure_set(v___f_2269_, 0, v___x_2256_);
lean_closure_set(v___f_2269_, 1, v___f_2251_);
lean_closure_set(v___f_2269_, 2, v___f_2252_);
lean_closure_set(v___f_2269_, 3, v___f_2253_);
lean_closure_set(v___f_2269_, 4, v___f_2254_);
lean_closure_set(v___f_2269_, 5, v___f_2255_);
lean_closure_set(v___f_2269_, 6, v___f_2245_);
v___x_2270_ = lean_usize_of_nat(v___x_2266_);
v___x_2271_ = ((size_t)0ULL);
v___x_2272_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2257_, v___f_2269_, v_buckets_2258_, v___x_2270_, v___x_2271_, v___x_2265_);
v___y_2261_ = v___x_2272_;
goto v___jp_2260_;
}
v___jp_2260_:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = lean_box(0);
v___x_2263_ = l_List_mapTR_loop___redArg(v___f_2244_, v___y_2261_, v___x_2262_);
v___x_2264_ = l_String_intercalate(v___x_2259_, v___x_2263_);
return v___x_2264_;
}
}
else
{
lean_object* v___x_2273_; 
lean_dec_ref(v_constraints_2249_);
lean_dec_ref(v___f_2245_);
lean_dec_ref(v___f_2244_);
v___x_2273_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__11));
return v___x_2273_;
}
}
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2(void){
_start:
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; 
v___x_2288_ = lean_box(0);
v___x_2289_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__1));
v___x_2290_ = l_Lean_Expr_const___override(v___x_2289_, v___x_2288_);
return v___x_2290_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6(void){
_start:
{
lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; 
v___x_2296_ = lean_box(0);
v___x_2297_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__5));
v___x_2298_ = l_Lean_Expr_const___override(v___x_2297_, v___x_2296_);
return v___x_2298_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9(void){
_start:
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2305_ = lean_box(0);
v___x_2306_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__8));
v___x_2307_ = l_Lean_Expr_const___override(v___x_2306_, v___x_2305_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse(lean_object* v_s_2308_, lean_object* v_x_2309_, lean_object* v_j_2310_, lean_object* v_assumptions_2311_, lean_object* v_a_2312_, lean_object* v_a_2313_, lean_object* v_a_2314_, uint8_t v_a_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_){
_start:
{
lean_object* v___x_2322_; 
v___x_2322_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_2313_, v_a_2317_, v_a_2318_, v_a_2319_, v_a_2320_);
if (lean_obj_tag(v___x_2322_) == 0)
{
lean_object* v_a_2323_; lean_object* v___x_2324_; 
v_a_2323_ = lean_ctor_get(v___x_2322_, 0);
lean_inc_n(v_a_2323_, 2);
lean_dec_ref_known(v___x_2322_, 1);
v___x_2324_ = l_Lean_Elab_Tactic_Omega_Justification_proof___redArg(v_x_2309_, v_a_2323_, v_assumptions_2311_, v_j_2310_, v_a_2312_, v_a_2313_, v_a_2314_, v_a_2315_, v_a_2316_, v_a_2317_, v_a_2318_, v_a_2319_, v_a_2320_);
if (lean_obj_tag(v___x_2324_) == 0)
{
lean_object* v_a_2325_; lean_object* v_lowerBound_2326_; lean_object* v_upperBound_2327_; lean_object* v___x_2328_; lean_object* v_nil_2329_; lean_object* v_cons_2330_; lean_object* v___x_2331_; lean_object* v___y_2333_; lean_object* v___y_2351_; lean_object* v___y_2352_; lean_object* v___y_2353_; lean_object* v___x_2356_; lean_object* v___y_2358_; 
v_a_2325_ = lean_ctor_get(v___x_2324_, 0);
lean_inc(v_a_2325_);
lean_dec_ref_known(v___x_2324_, 1);
v_lowerBound_2326_ = lean_ctor_get(v_s_2308_, 0);
v_upperBound_2327_ = lean_ctor_get(v_s_2308_, 1);
v___x_2328_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v_nil_2329_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_2330_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_2331_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_2329_, v_cons_2330_, v_x_2309_);
v___x_2356_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__2);
if (lean_obj_tag(v_lowerBound_2326_) == 0)
{
lean_object* v___x_2374_; 
v___x_2374_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___y_2358_ = v___x_2374_;
goto v___jp_2357_;
}
else
{
lean_object* v_val_2375_; lean_object* v___x_2376_; lean_object* v___y_2378_; lean_object* v___x_2380_; uint8_t v___x_2381_; 
v_val_2375_ = lean_ctor_get(v_lowerBound_2326_, 0);
v___x_2376_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_2380_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_2381_ = lean_int_dec_le(v___x_2380_, v_val_2375_);
if (v___x_2381_ == 0)
{
lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; 
v___x_2382_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_2383_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_2384_ = lean_int_neg(v_val_2375_);
v___x_2385_ = l_Int_toNat(v___x_2384_);
lean_dec(v___x_2384_);
v___x_2386_ = l_Lean_instToExprInt_mkNat(v___x_2385_);
v___x_2387_ = l_Lean_mkApp3(v___x_2382_, v___x_2328_, v___x_2383_, v___x_2386_);
v___y_2378_ = v___x_2387_;
goto v___jp_2377_;
}
else
{
lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2388_ = l_Int_toNat(v_val_2375_);
v___x_2389_ = l_Lean_instToExprInt_mkNat(v___x_2388_);
v___y_2378_ = v___x_2389_;
goto v___jp_2377_;
}
v___jp_2377_:
{
lean_object* v___x_2379_; 
v___x_2379_ = l_Lean_mkAppB(v___x_2376_, v___x_2328_, v___y_2378_);
v___y_2358_ = v___x_2379_;
goto v___jp_2357_;
}
}
v___jp_2332_:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; 
v___x_2334_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__2);
lean_inc_ref(v___y_2333_);
v___x_2335_ = l_Lean_Expr_app___override(v___x_2334_, v___y_2333_);
v___x_2336_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__6);
v___x_2337_ = l_Lean_Meta_mkEq(v___x_2335_, v___x_2336_, v_a_2317_, v_a_2318_, v_a_2319_, v_a_2320_);
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_a_2338_; lean_object* v___x_2339_; 
v_a_2338_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_a_2338_);
lean_dec_ref_known(v___x_2337_, 1);
v___x_2339_ = l_Lean_Meta_mkDecideProof(v_a_2338_, v_a_2317_, v_a_2318_, v_a_2319_, v_a_2320_);
if (lean_obj_tag(v___x_2339_) == 0)
{
lean_object* v_a_2340_; lean_object* v___x_2342_; uint8_t v_isShared_2343_; uint8_t v_isSharedCheck_2349_; 
v_a_2340_ = lean_ctor_get(v___x_2339_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v___x_2339_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2342_ = v___x_2339_;
v_isShared_2343_ = v_isSharedCheck_2349_;
goto v_resetjp_2341_;
}
else
{
lean_inc(v_a_2340_);
lean_dec(v___x_2339_);
v___x_2342_ = lean_box(0);
v_isShared_2343_ = v_isSharedCheck_2349_;
goto v_resetjp_2341_;
}
v_resetjp_2341_:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2347_; 
v___x_2344_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9, &l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9_once, _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__9);
v___x_2345_ = l_Lean_mkApp5(v___x_2344_, v___y_2333_, v_a_2340_, v___x_2331_, v_a_2323_, v_a_2325_);
if (v_isShared_2343_ == 0)
{
lean_ctor_set(v___x_2342_, 0, v___x_2345_);
v___x_2347_ = v___x_2342_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2348_; 
v_reuseFailAlloc_2348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2348_, 0, v___x_2345_);
v___x_2347_ = v_reuseFailAlloc_2348_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
return v___x_2347_;
}
}
}
else
{
lean_dec_ref(v___y_2333_);
lean_dec_ref(v___x_2331_);
lean_dec(v_a_2325_);
lean_dec(v_a_2323_);
return v___x_2339_;
}
}
else
{
lean_dec_ref(v___y_2333_);
lean_dec_ref(v___x_2331_);
lean_dec(v_a_2325_);
lean_dec(v_a_2323_);
return v___x_2337_;
}
}
v___jp_2350_:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; 
lean_inc_ref(v___y_2352_);
v___x_2354_ = l_Lean_mkAppB(v___y_2352_, v___x_2328_, v___y_2353_);
v___x_2355_ = l_Lean_Expr_app___override(v___y_2351_, v___x_2354_);
v___y_2333_ = v___x_2355_;
goto v___jp_2332_;
}
v___jp_2357_:
{
lean_object* v___x_2359_; 
v___x_2359_ = l_Lean_Expr_app___override(v___x_2356_, v___y_2358_);
if (lean_obj_tag(v_upperBound_2327_) == 0)
{
lean_object* v___x_2360_; lean_object* v___x_2361_; 
v___x_2360_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__7);
v___x_2361_ = l_Lean_Expr_app___override(v___x_2359_, v___x_2360_);
v___y_2333_ = v___x_2361_;
goto v___jp_2332_;
}
else
{
lean_object* v_val_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; uint8_t v___x_2365_; 
v_val_2362_ = lean_ctor_get(v_upperBound_2327_, 0);
v___x_2363_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10, &l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10_once, _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint___lam__0___closed__10);
v___x_2364_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_2365_ = lean_int_dec_le(v___x_2364_, v_val_2362_);
if (v___x_2365_ == 0)
{
lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
v___x_2366_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_2367_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_2368_ = lean_int_neg(v_val_2362_);
v___x_2369_ = l_Int_toNat(v___x_2368_);
lean_dec(v___x_2368_);
v___x_2370_ = l_Lean_instToExprInt_mkNat(v___x_2369_);
v___x_2371_ = l_Lean_mkApp3(v___x_2366_, v___x_2328_, v___x_2367_, v___x_2370_);
v___y_2351_ = v___x_2359_;
v___y_2352_ = v___x_2363_;
v___y_2353_ = v___x_2371_;
goto v___jp_2350_;
}
else
{
lean_object* v___x_2372_; lean_object* v___x_2373_; 
v___x_2372_ = l_Int_toNat(v_val_2362_);
v___x_2373_ = l_Lean_instToExprInt_mkNat(v___x_2372_);
v___y_2351_ = v___x_2359_;
v___y_2352_ = v___x_2363_;
v___y_2353_ = v___x_2373_;
goto v___jp_2350_;
}
}
}
}
else
{
lean_dec(v_a_2323_);
return v___x_2324_;
}
}
else
{
lean_dec_ref(v_j_2310_);
return v___x_2322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_proveFalse___boxed(lean_object* v_s_2390_, lean_object* v_x_2391_, lean_object* v_j_2392_, lean_object* v_assumptions_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_, lean_object* v_a_2396_, lean_object* v_a_2397_, lean_object* v_a_2398_, lean_object* v_a_2399_, lean_object* v_a_2400_, lean_object* v_a_2401_, lean_object* v_a_2402_, lean_object* v_a_2403_){
_start:
{
uint8_t v_a_boxed_2404_; lean_object* v_res_2405_; 
v_a_boxed_2404_ = lean_unbox(v_a_2397_);
v_res_2405_ = l_Lean_Elab_Tactic_Omega_Problem_proveFalse(v_s_2390_, v_x_2391_, v_j_2392_, v_assumptions_2393_, v_a_2394_, v_a_2395_, v_a_2396_, v_a_boxed_2404_, v_a_2398_, v_a_2399_, v_a_2400_, v_a_2401_, v_a_2402_);
lean_dec(v_a_2402_);
lean_dec_ref(v_a_2401_);
lean_dec(v_a_2400_);
lean_dec_ref(v_a_2399_);
lean_dec(v_a_2398_);
lean_dec_ref(v_a_2396_);
lean_dec(v_a_2395_);
lean_dec(v_a_2394_);
lean_dec_ref(v_assumptions_2393_);
lean_dec(v_x_2391_);
lean_dec_ref(v_s_2390_);
return v_res_2405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_insertConstraint___lam__0(lean_object* v_constraint_2406_, lean_object* v_coeffs_2407_, lean_object* v_justification_2408_, lean_object* v_x_2409_){
_start:
{
lean_object* v___x_2410_; 
v___x_2410_ = l_Lean_Elab_Tactic_Omega_Justification_toString(v_constraint_2406_, v_coeffs_2407_, v_justification_2408_);
return v___x_2410_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(lean_object* v_a_2411_, lean_object* v_x_2412_){
_start:
{
if (lean_obj_tag(v_x_2412_) == 0)
{
uint8_t v___x_2413_; 
v___x_2413_ = 0;
return v___x_2413_;
}
else
{
lean_object* v_key_2414_; lean_object* v_tail_2415_; uint8_t v___x_2416_; 
v_key_2414_ = lean_ctor_get(v_x_2412_, 0);
v_tail_2415_ = lean_ctor_get(v_x_2412_, 2);
v___x_2416_ = l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(v_key_2414_, v_a_2411_);
if (v___x_2416_ == 0)
{
v_x_2412_ = v_tail_2415_;
goto _start;
}
else
{
return v___x_2416_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg___boxed(lean_object* v_a_2418_, lean_object* v_x_2419_){
_start:
{
uint8_t v_res_2420_; lean_object* v_r_2421_; 
v_res_2420_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(v_a_2418_, v_x_2419_);
lean_dec(v_x_2419_);
lean_dec(v_a_2418_);
v_r_2421_ = lean_box(v_res_2420_);
return v_r_2421_;
}
}
LEAN_EXPORT uint64_t l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(uint64_t v_x_2422_, lean_object* v_x_2423_){
_start:
{
if (lean_obj_tag(v_x_2423_) == 0)
{
return v_x_2422_;
}
else
{
lean_object* v_head_2424_; lean_object* v_tail_2425_; lean_object* v_intZero_2426_; uint8_t v_isNeg_2427_; 
v_head_2424_ = lean_ctor_get(v_x_2423_, 0);
v_tail_2425_ = lean_ctor_get(v_x_2423_, 1);
v_intZero_2426_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_2427_ = lean_int_dec_lt(v_head_2424_, v_intZero_2426_);
if (v_isNeg_2427_ == 0)
{
lean_object* v_a_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; uint64_t v___x_2431_; uint64_t v___x_2432_; 
v_a_2428_ = lean_nat_abs(v_head_2424_);
v___x_2429_ = lean_unsigned_to_nat(2u);
v___x_2430_ = lean_nat_mul(v___x_2429_, v_a_2428_);
lean_dec(v_a_2428_);
v___x_2431_ = lean_uint64_of_nat(v___x_2430_);
lean_dec(v___x_2430_);
v___x_2432_ = lean_uint64_mix_hash(v_x_2422_, v___x_2431_);
v_x_2422_ = v___x_2432_;
v_x_2423_ = v_tail_2425_;
goto _start;
}
else
{
lean_object* v_abs_2434_; lean_object* v_one_2435_; lean_object* v_a_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; uint64_t v___x_2440_; uint64_t v___x_2441_; 
v_abs_2434_ = lean_nat_abs(v_head_2424_);
v_one_2435_ = lean_unsigned_to_nat(1u);
v_a_2436_ = lean_nat_sub(v_abs_2434_, v_one_2435_);
lean_dec(v_abs_2434_);
v___x_2437_ = lean_unsigned_to_nat(2u);
v___x_2438_ = lean_nat_mul(v___x_2437_, v_a_2436_);
lean_dec(v_a_2436_);
v___x_2439_ = lean_nat_add(v___x_2438_, v_one_2435_);
lean_dec(v___x_2438_);
v___x_2440_ = lean_uint64_of_nat(v___x_2439_);
lean_dec(v___x_2439_);
v___x_2441_ = lean_uint64_mix_hash(v_x_2422_, v___x_2440_);
v_x_2422_ = v___x_2441_;
v_x_2423_ = v_tail_2425_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0___boxed(lean_object* v_x_2443_, lean_object* v_x_2444_){
_start:
{
uint64_t v_x_806__boxed_2445_; uint64_t v_res_2446_; lean_object* v_r_2447_; 
v_x_806__boxed_2445_ = lean_unbox_uint64(v_x_2443_);
lean_dec_ref(v_x_2443_);
v_res_2446_ = l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(v_x_806__boxed_2445_, v_x_2444_);
lean_dec(v_x_2444_);
v_r_2447_ = lean_box_uint64(v_res_2446_);
return v_r_2447_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5___redArg(lean_object* v_x_2448_, lean_object* v_x_2449_){
_start:
{
if (lean_obj_tag(v_x_2449_) == 0)
{
return v_x_2448_;
}
else
{
lean_object* v_key_2450_; lean_object* v_value_2451_; lean_object* v_tail_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2476_; 
v_key_2450_ = lean_ctor_get(v_x_2449_, 0);
v_value_2451_ = lean_ctor_get(v_x_2449_, 1);
v_tail_2452_ = lean_ctor_get(v_x_2449_, 2);
v_isSharedCheck_2476_ = !lean_is_exclusive(v_x_2449_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2454_ = v_x_2449_;
v_isShared_2455_ = v_isSharedCheck_2476_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_tail_2452_);
lean_inc(v_value_2451_);
lean_inc(v_key_2450_);
lean_dec(v_x_2449_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2476_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2456_; uint64_t v___x_2457_; uint64_t v___x_2458_; uint64_t v___x_2459_; uint64_t v___x_2460_; uint64_t v_fold_2461_; uint64_t v___x_2462_; uint64_t v___x_2463_; uint64_t v___x_2464_; size_t v___x_2465_; size_t v___x_2466_; size_t v___x_2467_; size_t v___x_2468_; size_t v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2472_; 
v___x_2456_ = lean_array_get_size(v_x_2448_);
v___x_2457_ = 7ULL;
v___x_2458_ = l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(v___x_2457_, v_key_2450_);
v___x_2459_ = 32ULL;
v___x_2460_ = lean_uint64_shift_right(v___x_2458_, v___x_2459_);
v_fold_2461_ = lean_uint64_xor(v___x_2458_, v___x_2460_);
v___x_2462_ = 16ULL;
v___x_2463_ = lean_uint64_shift_right(v_fold_2461_, v___x_2462_);
v___x_2464_ = lean_uint64_xor(v_fold_2461_, v___x_2463_);
v___x_2465_ = lean_uint64_to_usize(v___x_2464_);
v___x_2466_ = lean_usize_of_nat(v___x_2456_);
v___x_2467_ = ((size_t)1ULL);
v___x_2468_ = lean_usize_sub(v___x_2466_, v___x_2467_);
v___x_2469_ = lean_usize_land(v___x_2465_, v___x_2468_);
v___x_2470_ = lean_array_uget_borrowed(v_x_2448_, v___x_2469_);
lean_inc(v___x_2470_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 2, v___x_2470_);
v___x_2472_ = v___x_2454_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_key_2450_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v_value_2451_);
lean_ctor_set(v_reuseFailAlloc_2475_, 2, v___x_2470_);
v___x_2472_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
lean_object* v___x_2473_; 
v___x_2473_ = lean_array_uset(v_x_2448_, v___x_2469_, v___x_2472_);
v_x_2448_ = v___x_2473_;
v_x_2449_ = v_tail_2452_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize(size_t v_i_2477_, lean_object* v_source_2478_, lean_object* v_target_2479_){
_start:
{
size_t v___x_2480_; uint8_t v___x_2481_; 
v___x_2480_ = lean_array_size(v_source_2478_);
v___x_2481_ = lean_usize_dec_lt(v_i_2477_, v___x_2480_);
if (v___x_2481_ == 0)
{
lean_dec_ref(v_source_2478_);
return v_target_2479_;
}
else
{
lean_object* v_es_2482_; lean_object* v___x_2483_; lean_object* v_source_2484_; lean_object* v_target_2485_; size_t v___x_2486_; size_t v___x_2487_; 
v_es_2482_ = lean_array_uget(v_source_2478_, v_i_2477_);
v___x_2483_ = lean_box(0);
v_source_2484_ = lean_array_uset(v_source_2478_, v_i_2477_, v___x_2483_);
v_target_2485_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5___redArg(v_target_2479_, v_es_2482_);
v___x_2486_ = ((size_t)1ULL);
v___x_2487_ = lean_usize_add(v_i_2477_, v___x_2486_);
v_i_2477_ = v___x_2487_;
v_source_2478_ = v_source_2484_;
v_target_2479_ = v_target_2485_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg(lean_object* v_i_2489_, lean_object* v_source_2490_, lean_object* v_target_2491_){
_start:
{
uint8_t v___x_2492_; 
v___x_2492_ = lean_is_scalar(v_i_2489_);
if (v___x_2492_ == 0)
{
lean_object* v___x_2493_; uint8_t v___x_2494_; 
v___x_2493_ = lean_array_get_size(v_source_2490_);
v___x_2494_ = lean_nat_dec_lt(v_i_2489_, v___x_2493_);
if (v___x_2494_ == 0)
{
lean_dec_ref(v_source_2490_);
lean_dec(v_i_2489_);
return v_target_2491_;
}
else
{
lean_object* v_es_2495_; lean_object* v___x_2496_; lean_object* v_source_2497_; lean_object* v_target_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; 
v_es_2495_ = lean_array_fget(v_source_2490_, v_i_2489_);
v___x_2496_ = lean_box(0);
v_source_2497_ = lean_array_fset(v_source_2490_, v_i_2489_, v___x_2496_);
v_target_2498_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5___redArg(v_target_2491_, v_es_2495_);
v___x_2499_ = lean_unsigned_to_nat(1u);
v___x_2500_ = lean_nat_add(v_i_2489_, v___x_2499_);
lean_dec(v_i_2489_);
v_i_2489_ = v___x_2500_;
v_source_2490_ = v_source_2497_;
v_target_2491_ = v_target_2498_;
goto _start;
}
}
else
{
size_t v___x_2502_; lean_object* v___x_2503_; 
v___x_2502_ = lean_usize_of_nat(v_i_2489_);
lean_dec(v_i_2489_);
v___x_2503_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize(v___x_2502_, v_source_2490_, v_target_2491_);
return v___x_2503_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_2504_, lean_object* v_source_2505_, lean_object* v_target_2506_){
_start:
{
size_t v_i_boxed_2507_; lean_object* v_res_2508_; 
v_i_boxed_2507_ = lean_unbox_usize(v_i_2504_);
lean_dec(v_i_2504_);
v_res_2508_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg___usize(v_i_boxed_2507_, v_source_2505_, v_target_2506_);
return v_res_2508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2___redArg(lean_object* v_data_2509_){
_start:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v_nbuckets_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___x_2510_ = lean_array_get_size(v_data_2509_);
v___x_2511_ = lean_unsigned_to_nat(2u);
v_nbuckets_2512_ = lean_nat_mul(v___x_2510_, v___x_2511_);
v___x_2513_ = lean_unsigned_to_nat(0u);
v___x_2514_ = lean_box(0);
v___x_2515_ = lean_mk_array(v_nbuckets_2512_, v___x_2514_);
v___x_2516_ = lean_array_propagate_mark(v_data_2509_, v___x_2515_);
v___x_2517_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg(v___x_2513_, v_data_2509_, v___x_2516_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1___redArg(lean_object* v_m_2518_, lean_object* v_a_2519_, lean_object* v_b_2520_){
_start:
{
lean_object* v_size_2521_; lean_object* v_buckets_2522_; lean_object* v___x_2523_; uint64_t v___x_2524_; uint64_t v___x_2525_; uint64_t v___x_2526_; uint64_t v___x_2527_; uint64_t v_fold_2528_; uint64_t v___x_2529_; uint64_t v___x_2530_; uint64_t v___x_2531_; size_t v___x_2532_; size_t v___x_2533_; size_t v___x_2534_; size_t v___x_2535_; size_t v___x_2536_; lean_object* v_bkt_2537_; uint8_t v___x_2538_; 
v_size_2521_ = lean_ctor_get(v_m_2518_, 0);
v_buckets_2522_ = lean_ctor_get(v_m_2518_, 1);
v___x_2523_ = lean_array_get_size(v_buckets_2522_);
v___x_2524_ = 7ULL;
v___x_2525_ = l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(v___x_2524_, v_a_2519_);
v___x_2526_ = 32ULL;
v___x_2527_ = lean_uint64_shift_right(v___x_2525_, v___x_2526_);
v_fold_2528_ = lean_uint64_xor(v___x_2525_, v___x_2527_);
v___x_2529_ = 16ULL;
v___x_2530_ = lean_uint64_shift_right(v_fold_2528_, v___x_2529_);
v___x_2531_ = lean_uint64_xor(v_fold_2528_, v___x_2530_);
v___x_2532_ = lean_uint64_to_usize(v___x_2531_);
v___x_2533_ = lean_usize_of_nat(v___x_2523_);
v___x_2534_ = ((size_t)1ULL);
v___x_2535_ = lean_usize_sub(v___x_2533_, v___x_2534_);
v___x_2536_ = lean_usize_land(v___x_2532_, v___x_2535_);
v_bkt_2537_ = lean_array_uget_borrowed(v_buckets_2522_, v___x_2536_);
v___x_2538_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(v_a_2519_, v_bkt_2537_);
if (v___x_2538_ == 0)
{
lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2559_; 
lean_inc_ref(v_buckets_2522_);
lean_inc(v_size_2521_);
v_isSharedCheck_2559_ = !lean_is_exclusive(v_m_2518_);
if (v_isSharedCheck_2559_ == 0)
{
lean_object* v_unused_2560_; lean_object* v_unused_2561_; 
v_unused_2560_ = lean_ctor_get(v_m_2518_, 1);
lean_dec(v_unused_2560_);
v_unused_2561_ = lean_ctor_get(v_m_2518_, 0);
lean_dec(v_unused_2561_);
v___x_2540_ = v_m_2518_;
v_isShared_2541_ = v_isSharedCheck_2559_;
goto v_resetjp_2539_;
}
else
{
lean_dec(v_m_2518_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2559_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2542_; lean_object* v_size_x27_2543_; lean_object* v___x_2544_; lean_object* v_buckets_x27_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; uint8_t v___x_2551_; 
v___x_2542_ = lean_unsigned_to_nat(1u);
v_size_x27_2543_ = lean_nat_add(v_size_2521_, v___x_2542_);
lean_dec(v_size_2521_);
lean_inc(v_bkt_2537_);
v___x_2544_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2544_, 0, v_a_2519_);
lean_ctor_set(v___x_2544_, 1, v_b_2520_);
lean_ctor_set(v___x_2544_, 2, v_bkt_2537_);
v_buckets_x27_2545_ = lean_array_uset(v_buckets_2522_, v___x_2536_, v___x_2544_);
v___x_2546_ = lean_unsigned_to_nat(4u);
v___x_2547_ = lean_nat_mul(v_size_x27_2543_, v___x_2546_);
v___x_2548_ = lean_unsigned_to_nat(3u);
v___x_2549_ = lean_nat_div(v___x_2547_, v___x_2548_);
lean_dec(v___x_2547_);
v___x_2550_ = lean_array_get_size(v_buckets_x27_2545_);
v___x_2551_ = lean_nat_dec_le(v___x_2549_, v___x_2550_);
lean_dec(v___x_2549_);
if (v___x_2551_ == 0)
{
lean_object* v_val_2552_; lean_object* v___x_2554_; 
v_val_2552_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2___redArg(v_buckets_x27_2545_);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v_val_2552_);
lean_ctor_set(v___x_2540_, 0, v_size_x27_2543_);
v___x_2554_ = v___x_2540_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v_size_x27_2543_);
lean_ctor_set(v_reuseFailAlloc_2555_, 1, v_val_2552_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
}
}
else
{
lean_object* v___x_2557_; 
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v_buckets_x27_2545_);
lean_ctor_set(v___x_2540_, 0, v_size_x27_2543_);
v___x_2557_ = v___x_2540_;
goto v_reusejp_2556_;
}
else
{
lean_object* v_reuseFailAlloc_2558_; 
v_reuseFailAlloc_2558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2558_, 0, v_size_x27_2543_);
lean_ctor_set(v_reuseFailAlloc_2558_, 1, v_buckets_x27_2545_);
v___x_2557_ = v_reuseFailAlloc_2558_;
goto v_reusejp_2556_;
}
v_reusejp_2556_:
{
return v___x_2557_;
}
}
}
}
else
{
lean_dec(v_b_2520_);
lean_dec(v_a_2519_);
return v_m_2518_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3___redArg(lean_object* v_a_2562_, lean_object* v_b_2563_, lean_object* v_x_2564_){
_start:
{
if (lean_obj_tag(v_x_2564_) == 0)
{
lean_dec(v_b_2563_);
lean_dec(v_a_2562_);
return v_x_2564_;
}
else
{
lean_object* v_key_2565_; lean_object* v_value_2566_; lean_object* v_tail_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2579_; 
v_key_2565_ = lean_ctor_get(v_x_2564_, 0);
v_value_2566_ = lean_ctor_get(v_x_2564_, 1);
v_tail_2567_ = lean_ctor_get(v_x_2564_, 2);
v_isSharedCheck_2579_ = !lean_is_exclusive(v_x_2564_);
if (v_isSharedCheck_2579_ == 0)
{
v___x_2569_ = v_x_2564_;
v_isShared_2570_ = v_isSharedCheck_2579_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_tail_2567_);
lean_inc(v_value_2566_);
lean_inc(v_key_2565_);
lean_dec(v_x_2564_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2579_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
uint8_t v___x_2571_; 
v___x_2571_ = l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(v_key_2565_, v_a_2562_);
if (v___x_2571_ == 0)
{
lean_object* v___x_2572_; lean_object* v___x_2574_; 
v___x_2572_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3___redArg(v_a_2562_, v_b_2563_, v_tail_2567_);
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 2, v___x_2572_);
v___x_2574_ = v___x_2569_;
goto v_reusejp_2573_;
}
else
{
lean_object* v_reuseFailAlloc_2575_; 
v_reuseFailAlloc_2575_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2575_, 0, v_key_2565_);
lean_ctor_set(v_reuseFailAlloc_2575_, 1, v_value_2566_);
lean_ctor_set(v_reuseFailAlloc_2575_, 2, v___x_2572_);
v___x_2574_ = v_reuseFailAlloc_2575_;
goto v_reusejp_2573_;
}
v_reusejp_2573_:
{
return v___x_2574_;
}
}
else
{
lean_object* v___x_2577_; 
lean_dec(v_value_2566_);
lean_dec(v_key_2565_);
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 1, v_b_2563_);
lean_ctor_set(v___x_2569_, 0, v_a_2562_);
v___x_2577_ = v___x_2569_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v_a_2562_);
lean_ctor_set(v_reuseFailAlloc_2578_, 1, v_b_2563_);
lean_ctor_set(v_reuseFailAlloc_2578_, 2, v_tail_2567_);
v___x_2577_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
return v___x_2577_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0___redArg(lean_object* v_m_2580_, lean_object* v_a_2581_, lean_object* v_b_2582_){
_start:
{
lean_object* v_size_2583_; lean_object* v_buckets_2584_; lean_object* v___x_2586_; uint8_t v_isShared_2587_; uint8_t v_isSharedCheck_2628_; 
v_size_2583_ = lean_ctor_get(v_m_2580_, 0);
v_buckets_2584_ = lean_ctor_get(v_m_2580_, 1);
v_isSharedCheck_2628_ = !lean_is_exclusive(v_m_2580_);
if (v_isSharedCheck_2628_ == 0)
{
v___x_2586_ = v_m_2580_;
v_isShared_2587_ = v_isSharedCheck_2628_;
goto v_resetjp_2585_;
}
else
{
lean_inc(v_buckets_2584_);
lean_inc(v_size_2583_);
lean_dec(v_m_2580_);
v___x_2586_ = lean_box(0);
v_isShared_2587_ = v_isSharedCheck_2628_;
goto v_resetjp_2585_;
}
v_resetjp_2585_:
{
lean_object* v___x_2588_; uint64_t v___x_2589_; uint64_t v___x_2590_; uint64_t v___x_2591_; uint64_t v___x_2592_; uint64_t v_fold_2593_; uint64_t v___x_2594_; uint64_t v___x_2595_; uint64_t v___x_2596_; size_t v___x_2597_; size_t v___x_2598_; size_t v___x_2599_; size_t v___x_2600_; size_t v___x_2601_; lean_object* v_bkt_2602_; uint8_t v___x_2603_; 
v___x_2588_ = lean_array_get_size(v_buckets_2584_);
v___x_2589_ = 7ULL;
v___x_2590_ = l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(v___x_2589_, v_a_2581_);
v___x_2591_ = 32ULL;
v___x_2592_ = lean_uint64_shift_right(v___x_2590_, v___x_2591_);
v_fold_2593_ = lean_uint64_xor(v___x_2590_, v___x_2592_);
v___x_2594_ = 16ULL;
v___x_2595_ = lean_uint64_shift_right(v_fold_2593_, v___x_2594_);
v___x_2596_ = lean_uint64_xor(v_fold_2593_, v___x_2595_);
v___x_2597_ = lean_uint64_to_usize(v___x_2596_);
v___x_2598_ = lean_usize_of_nat(v___x_2588_);
v___x_2599_ = ((size_t)1ULL);
v___x_2600_ = lean_usize_sub(v___x_2598_, v___x_2599_);
v___x_2601_ = lean_usize_land(v___x_2597_, v___x_2600_);
v_bkt_2602_ = lean_array_uget_borrowed(v_buckets_2584_, v___x_2601_);
v___x_2603_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(v_a_2581_, v_bkt_2602_);
if (v___x_2603_ == 0)
{
lean_object* v___x_2604_; lean_object* v_size_x27_2605_; lean_object* v___x_2606_; lean_object* v_buckets_x27_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; uint8_t v___x_2613_; 
v___x_2604_ = lean_unsigned_to_nat(1u);
v_size_x27_2605_ = lean_nat_add(v_size_2583_, v___x_2604_);
lean_dec(v_size_2583_);
lean_inc(v_bkt_2602_);
v___x_2606_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2606_, 0, v_a_2581_);
lean_ctor_set(v___x_2606_, 1, v_b_2582_);
lean_ctor_set(v___x_2606_, 2, v_bkt_2602_);
v_buckets_x27_2607_ = lean_array_uset(v_buckets_2584_, v___x_2601_, v___x_2606_);
v___x_2608_ = lean_unsigned_to_nat(4u);
v___x_2609_ = lean_nat_mul(v_size_x27_2605_, v___x_2608_);
v___x_2610_ = lean_unsigned_to_nat(3u);
v___x_2611_ = lean_nat_div(v___x_2609_, v___x_2610_);
lean_dec(v___x_2609_);
v___x_2612_ = lean_array_get_size(v_buckets_x27_2607_);
v___x_2613_ = lean_nat_dec_le(v___x_2611_, v___x_2612_);
lean_dec(v___x_2611_);
if (v___x_2613_ == 0)
{
lean_object* v_val_2614_; lean_object* v___x_2616_; 
v_val_2614_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2___redArg(v_buckets_x27_2607_);
if (v_isShared_2587_ == 0)
{
lean_ctor_set(v___x_2586_, 1, v_val_2614_);
lean_ctor_set(v___x_2586_, 0, v_size_x27_2605_);
v___x_2616_ = v___x_2586_;
goto v_reusejp_2615_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v_size_x27_2605_);
lean_ctor_set(v_reuseFailAlloc_2617_, 1, v_val_2614_);
v___x_2616_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2615_;
}
v_reusejp_2615_:
{
return v___x_2616_;
}
}
else
{
lean_object* v___x_2619_; 
if (v_isShared_2587_ == 0)
{
lean_ctor_set(v___x_2586_, 1, v_buckets_x27_2607_);
lean_ctor_set(v___x_2586_, 0, v_size_x27_2605_);
v___x_2619_ = v___x_2586_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_size_x27_2605_);
lean_ctor_set(v_reuseFailAlloc_2620_, 1, v_buckets_x27_2607_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
}
else
{
lean_object* v___x_2621_; lean_object* v_buckets_x27_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2626_; 
lean_inc(v_bkt_2602_);
v___x_2621_ = lean_box(0);
v_buckets_x27_2622_ = lean_array_uset(v_buckets_2584_, v___x_2601_, v___x_2621_);
v___x_2623_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3___redArg(v_a_2581_, v_b_2582_, v_bkt_2602_);
v___x_2624_ = lean_array_uset(v_buckets_x27_2622_, v___x_2601_, v___x_2623_);
if (v_isShared_2587_ == 0)
{
lean_ctor_set(v___x_2586_, 1, v___x_2624_);
v___x_2626_ = v___x_2586_;
goto v_reusejp_2625_;
}
else
{
lean_object* v_reuseFailAlloc_2627_; 
v_reuseFailAlloc_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2627_, 0, v_size_2583_);
lean_ctor_set(v_reuseFailAlloc_2627_, 1, v___x_2624_);
v___x_2626_ = v_reuseFailAlloc_2627_;
goto v_reusejp_2625_;
}
v_reusejp_2625_:
{
return v___x_2626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(lean_object* v_p_2629_, lean_object* v_x_2630_){
_start:
{
lean_object* v_coeffs_2631_; lean_object* v_constraint_2632_; lean_object* v_justification_2633_; uint8_t v___x_2634_; 
v_coeffs_2631_ = lean_ctor_get(v_x_2630_, 0);
lean_inc(v_coeffs_2631_);
v_constraint_2632_ = lean_ctor_get(v_x_2630_, 1);
lean_inc_ref(v_constraint_2632_);
v_justification_2633_ = lean_ctor_get(v_x_2630_, 2);
v___x_2634_ = l_Lean_Omega_Constraint_isImpossible(v_constraint_2632_);
if (v___x_2634_ == 0)
{
lean_object* v_assumptions_2635_; lean_object* v_numVars_2636_; lean_object* v_constraints_2637_; lean_object* v_equalities_2638_; lean_object* v_eliminations_2639_; uint8_t v_possible_2640_; lean_object* v_proveFalse_x3f_2641_; lean_object* v_explanation_x3f_2642_; lean_object* v___x_2644_; uint8_t v_isShared_2645_; uint8_t v_isSharedCheck_2660_; 
v_assumptions_2635_ = lean_ctor_get(v_p_2629_, 0);
v_numVars_2636_ = lean_ctor_get(v_p_2629_, 1);
v_constraints_2637_ = lean_ctor_get(v_p_2629_, 2);
v_equalities_2638_ = lean_ctor_get(v_p_2629_, 3);
v_eliminations_2639_ = lean_ctor_get(v_p_2629_, 4);
v_possible_2640_ = lean_ctor_get_uint8(v_p_2629_, sizeof(void*)*7);
v_proveFalse_x3f_2641_ = lean_ctor_get(v_p_2629_, 5);
v_explanation_x3f_2642_ = lean_ctor_get(v_p_2629_, 6);
v_isSharedCheck_2660_ = !lean_is_exclusive(v_p_2629_);
if (v_isSharedCheck_2660_ == 0)
{
v___x_2644_ = v_p_2629_;
v_isShared_2645_ = v_isSharedCheck_2660_;
goto v_resetjp_2643_;
}
else
{
lean_inc(v_explanation_x3f_2642_);
lean_inc(v_proveFalse_x3f_2641_);
lean_inc(v_eliminations_2639_);
lean_inc(v_equalities_2638_);
lean_inc(v_constraints_2637_);
lean_inc(v_numVars_2636_);
lean_inc(v_assumptions_2635_);
lean_dec(v_p_2629_);
v___x_2644_ = lean_box(0);
v_isShared_2645_ = v_isSharedCheck_2660_;
goto v_resetjp_2643_;
}
v_resetjp_2643_:
{
lean_object* v___y_2647_; lean_object* v___x_2658_; uint8_t v___x_2659_; 
v___x_2658_ = l_List_lengthTR___redArg(v_coeffs_2631_);
v___x_2659_ = lean_nat_dec_le(v_numVars_2636_, v___x_2658_);
if (v___x_2659_ == 0)
{
lean_dec(v___x_2658_);
v___y_2647_ = v_numVars_2636_;
goto v___jp_2646_;
}
else
{
lean_dec(v_numVars_2636_);
v___y_2647_ = v___x_2658_;
goto v___jp_2646_;
}
v___jp_2646_:
{
lean_object* v___x_2648_; uint8_t v___x_2649_; 
lean_inc(v_coeffs_2631_);
v___x_2648_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0___redArg(v_constraints_2637_, v_coeffs_2631_, v_x_2630_);
v___x_2649_ = l_Lean_Omega_Constraint_isExact(v_constraint_2632_);
lean_dec_ref(v_constraint_2632_);
if (v___x_2649_ == 0)
{
lean_object* v___x_2651_; 
lean_dec(v_coeffs_2631_);
if (v_isShared_2645_ == 0)
{
lean_ctor_set(v___x_2644_, 2, v___x_2648_);
lean_ctor_set(v___x_2644_, 1, v___y_2647_);
v___x_2651_ = v___x_2644_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v_assumptions_2635_);
lean_ctor_set(v_reuseFailAlloc_2652_, 1, v___y_2647_);
lean_ctor_set(v_reuseFailAlloc_2652_, 2, v___x_2648_);
lean_ctor_set(v_reuseFailAlloc_2652_, 3, v_equalities_2638_);
lean_ctor_set(v_reuseFailAlloc_2652_, 4, v_eliminations_2639_);
lean_ctor_set(v_reuseFailAlloc_2652_, 5, v_proveFalse_x3f_2641_);
lean_ctor_set(v_reuseFailAlloc_2652_, 6, v_explanation_x3f_2642_);
lean_ctor_set_uint8(v_reuseFailAlloc_2652_, sizeof(void*)*7, v_possible_2640_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
else
{
lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2656_; 
v___x_2653_ = lean_box(0);
v___x_2654_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1___redArg(v_equalities_2638_, v_coeffs_2631_, v___x_2653_);
if (v_isShared_2645_ == 0)
{
lean_ctor_set(v___x_2644_, 3, v___x_2654_);
lean_ctor_set(v___x_2644_, 2, v___x_2648_);
lean_ctor_set(v___x_2644_, 1, v___y_2647_);
v___x_2656_ = v___x_2644_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2657_; 
v_reuseFailAlloc_2657_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2657_, 0, v_assumptions_2635_);
lean_ctor_set(v_reuseFailAlloc_2657_, 1, v___y_2647_);
lean_ctor_set(v_reuseFailAlloc_2657_, 2, v___x_2648_);
lean_ctor_set(v_reuseFailAlloc_2657_, 3, v___x_2654_);
lean_ctor_set(v_reuseFailAlloc_2657_, 4, v_eliminations_2639_);
lean_ctor_set(v_reuseFailAlloc_2657_, 5, v_proveFalse_x3f_2641_);
lean_ctor_set(v_reuseFailAlloc_2657_, 6, v_explanation_x3f_2642_);
lean_ctor_set_uint8(v_reuseFailAlloc_2657_, sizeof(void*)*7, v_possible_2640_);
v___x_2656_ = v_reuseFailAlloc_2657_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
return v___x_2656_;
}
}
}
}
}
else
{
lean_object* v_assumptions_2661_; lean_object* v_numVars_2662_; lean_object* v_constraints_2663_; lean_object* v_equalities_2664_; lean_object* v_eliminations_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2677_; 
lean_inc_ref(v_justification_2633_);
lean_dec_ref(v_x_2630_);
v_assumptions_2661_ = lean_ctor_get(v_p_2629_, 0);
v_numVars_2662_ = lean_ctor_get(v_p_2629_, 1);
v_constraints_2663_ = lean_ctor_get(v_p_2629_, 2);
v_equalities_2664_ = lean_ctor_get(v_p_2629_, 3);
v_eliminations_2665_ = lean_ctor_get(v_p_2629_, 4);
v_isSharedCheck_2677_ = !lean_is_exclusive(v_p_2629_);
if (v_isSharedCheck_2677_ == 0)
{
lean_object* v_unused_2678_; lean_object* v_unused_2679_; 
v_unused_2678_ = lean_ctor_get(v_p_2629_, 6);
lean_dec(v_unused_2678_);
v_unused_2679_ = lean_ctor_get(v_p_2629_, 5);
lean_dec(v_unused_2679_);
v___x_2667_ = v_p_2629_;
v_isShared_2668_ = v_isSharedCheck_2677_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_eliminations_2665_);
lean_inc(v_equalities_2664_);
lean_inc(v_constraints_2663_);
lean_inc(v_numVars_2662_);
lean_inc(v_assumptions_2661_);
lean_dec(v_p_2629_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2677_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___f_2669_; uint8_t v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2675_; 
lean_inc_ref(v_justification_2633_);
lean_inc(v_coeffs_2631_);
lean_inc_ref(v_constraint_2632_);
v___f_2669_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_insertConstraint___lam__0), 4, 3);
lean_closure_set(v___f_2669_, 0, v_constraint_2632_);
lean_closure_set(v___f_2669_, 1, v_coeffs_2631_);
lean_closure_set(v___f_2669_, 2, v_justification_2633_);
v___x_2670_ = 0;
lean_inc_ref(v_assumptions_2661_);
v___x_2671_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse___boxed), 14, 4);
lean_closure_set(v___x_2671_, 0, v_constraint_2632_);
lean_closure_set(v___x_2671_, 1, v_coeffs_2631_);
lean_closure_set(v___x_2671_, 2, v_justification_2633_);
lean_closure_set(v___x_2671_, 3, v_assumptions_2661_);
v___x_2672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
v___x_2673_ = lean_mk_thunk(v___f_2669_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 6, v___x_2673_);
lean_ctor_set(v___x_2667_, 5, v___x_2672_);
v___x_2675_ = v___x_2667_;
goto v_reusejp_2674_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v_assumptions_2661_);
lean_ctor_set(v_reuseFailAlloc_2676_, 1, v_numVars_2662_);
lean_ctor_set(v_reuseFailAlloc_2676_, 2, v_constraints_2663_);
lean_ctor_set(v_reuseFailAlloc_2676_, 3, v_equalities_2664_);
lean_ctor_set(v_reuseFailAlloc_2676_, 4, v_eliminations_2665_);
lean_ctor_set(v_reuseFailAlloc_2676_, 5, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2676_, 6, v___x_2673_);
v___x_2675_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2674_;
}
v_reusejp_2674_:
{
lean_ctor_set_uint8(v___x_2675_, sizeof(void*)*7, v___x_2670_);
return v___x_2675_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0(lean_object* v_00_u03b2_2680_, lean_object* v_m_2681_, lean_object* v_a_2682_, lean_object* v_b_2683_){
_start:
{
lean_object* v___x_2684_; 
v___x_2684_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0___redArg(v_m_2681_, v_a_2682_, v_b_2683_);
return v___x_2684_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1(lean_object* v_00_u03b2_2685_, lean_object* v_m_2686_, lean_object* v_a_2687_, lean_object* v_b_2688_){
_start:
{
lean_object* v___x_2689_; 
v___x_2689_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__1___redArg(v_m_2686_, v_a_2687_, v_b_2688_);
return v___x_2689_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1(lean_object* v_00_u03b2_2690_, lean_object* v_a_2691_, lean_object* v_x_2692_){
_start:
{
uint8_t v___x_2693_; 
v___x_2693_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___redArg(v_a_2691_, v_x_2692_);
return v___x_2693_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2694_, lean_object* v_a_2695_, lean_object* v_x_2696_){
_start:
{
uint8_t v_res_2697_; lean_object* v_r_2698_; 
v_res_2697_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__1(v_00_u03b2_2694_, v_a_2695_, v_x_2696_);
lean_dec(v_x_2696_);
lean_dec(v_a_2695_);
v_r_2698_ = lean_box(v_res_2697_);
return v_r_2698_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2(lean_object* v_00_u03b2_2699_, lean_object* v_data_2700_){
_start:
{
lean_object* v___x_2701_; 
v___x_2701_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2___redArg(v_data_2700_);
return v___x_2701_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3(lean_object* v_00_u03b2_2702_, lean_object* v_a_2703_, lean_object* v_b_2704_, lean_object* v_x_2705_){
_start:
{
lean_object* v___x_2706_; 
v___x_2706_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__3___redArg(v_a_2703_, v_b_2704_, v_x_2705_);
return v___x_2706_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3(lean_object* v_00_u03b2_2707_, lean_object* v_i_2708_, lean_object* v_source_2709_, lean_object* v_target_2710_){
_start:
{
lean_object* v___x_2711_; 
v___x_2711_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3___redArg(v_i_2708_, v_source_2709_, v_target_2710_);
return v___x_2711_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_2712_, lean_object* v_x_2713_, lean_object* v_x_2714_){
_start:
{
lean_object* v___x_2715_; 
v___x_2715_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__2_spec__3_spec__5___redArg(v_x_2713_, v_x_2714_);
return v___x_2715_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg(lean_object* v_a_2716_, lean_object* v_x_2717_){
_start:
{
if (lean_obj_tag(v_x_2717_) == 0)
{
lean_object* v___x_2718_; 
v___x_2718_ = lean_box(0);
return v___x_2718_;
}
else
{
lean_object* v_key_2719_; lean_object* v_value_2720_; lean_object* v_tail_2721_; uint8_t v___x_2722_; 
v_key_2719_ = lean_ctor_get(v_x_2717_, 0);
v_value_2720_ = lean_ctor_get(v_x_2717_, 1);
v_tail_2721_ = lean_ctor_get(v_x_2717_, 2);
v___x_2722_ = l_List_beq___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__1(v_key_2719_, v_a_2716_);
if (v___x_2722_ == 0)
{
v_x_2717_ = v_tail_2721_;
goto _start;
}
else
{
lean_object* v___x_2724_; 
lean_inc(v_value_2720_);
v___x_2724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2724_, 0, v_value_2720_);
return v___x_2724_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg___boxed(lean_object* v_a_2725_, lean_object* v_x_2726_){
_start:
{
lean_object* v_res_2727_; 
v_res_2727_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg(v_a_2725_, v_x_2726_);
lean_dec(v_x_2726_);
lean_dec(v_a_2725_);
return v_res_2727_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(lean_object* v_m_2728_, lean_object* v_a_2729_){
_start:
{
lean_object* v_buckets_2730_; lean_object* v___x_2731_; uint64_t v___x_2732_; uint64_t v___x_2733_; uint64_t v___x_2734_; uint64_t v___x_2735_; uint64_t v_fold_2736_; uint64_t v___x_2737_; uint64_t v___x_2738_; uint64_t v___x_2739_; size_t v___x_2740_; size_t v___x_2741_; size_t v___x_2742_; size_t v___x_2743_; size_t v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; 
v_buckets_2730_ = lean_ctor_get(v_m_2728_, 1);
v___x_2731_ = lean_array_get_size(v_buckets_2730_);
v___x_2732_ = 7ULL;
v___x_2733_ = l_List_foldl___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Omega_Problem_insertConstraint_spec__0_spec__0(v___x_2732_, v_a_2729_);
v___x_2734_ = 32ULL;
v___x_2735_ = lean_uint64_shift_right(v___x_2733_, v___x_2734_);
v_fold_2736_ = lean_uint64_xor(v___x_2733_, v___x_2735_);
v___x_2737_ = 16ULL;
v___x_2738_ = lean_uint64_shift_right(v_fold_2736_, v___x_2737_);
v___x_2739_ = lean_uint64_xor(v_fold_2736_, v___x_2738_);
v___x_2740_ = lean_uint64_to_usize(v___x_2739_);
v___x_2741_ = lean_usize_of_nat(v___x_2731_);
v___x_2742_ = ((size_t)1ULL);
v___x_2743_ = lean_usize_sub(v___x_2741_, v___x_2742_);
v___x_2744_ = lean_usize_land(v___x_2740_, v___x_2743_);
v___x_2745_ = lean_array_uget_borrowed(v_buckets_2730_, v___x_2744_);
v___x_2746_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg(v_a_2729_, v___x_2745_);
return v___x_2746_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg___boxed(lean_object* v_m_2747_, lean_object* v_a_2748_){
_start:
{
lean_object* v_res_2749_; 
v_res_2749_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(v_m_2747_, v_a_2748_);
lean_dec(v_a_2748_);
lean_dec_ref(v_m_2747_);
return v_res_2749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addConstraint(lean_object* v_p_2750_, lean_object* v_x_2751_){
_start:
{
uint8_t v_possible_2752_; 
v_possible_2752_ = lean_ctor_get_uint8(v_p_2750_, sizeof(void*)*7);
if (v_possible_2752_ == 0)
{
lean_dec_ref(v_x_2751_);
return v_p_2750_;
}
else
{
lean_object* v_coeffs_2753_; lean_object* v_constraint_2754_; lean_object* v_justification_2755_; lean_object* v_constraints_2756_; lean_object* v___x_2757_; 
v_coeffs_2753_ = lean_ctor_get(v_x_2751_, 0);
v_constraint_2754_ = lean_ctor_get(v_x_2751_, 1);
v_justification_2755_ = lean_ctor_get(v_x_2751_, 2);
v_constraints_2756_ = lean_ctor_get(v_p_2750_, 2);
v___x_2757_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(v_constraints_2756_, v_coeffs_2753_);
if (lean_obj_tag(v___x_2757_) == 0)
{
lean_object* v_lowerBound_2758_; 
v_lowerBound_2758_ = lean_ctor_get(v_constraint_2754_, 0);
if (lean_obj_tag(v_lowerBound_2758_) == 0)
{
lean_object* v_upperBound_2759_; 
v_upperBound_2759_ = lean_ctor_get(v_constraint_2754_, 1);
if (lean_obj_tag(v_upperBound_2759_) == 0)
{
lean_dec_ref(v_x_2751_);
return v_p_2750_;
}
else
{
lean_object* v___x_2760_; 
v___x_2760_ = l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(v_p_2750_, v_x_2751_);
return v___x_2760_;
}
}
else
{
lean_object* v___x_2761_; 
v___x_2761_ = l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(v_p_2750_, v_x_2751_);
return v___x_2761_;
}
}
else
{
lean_object* v_val_2762_; lean_object* v_coeffs_2763_; lean_object* v_constraint_2764_; lean_object* v_justification_2765_; lean_object* v___x_2767_; uint8_t v_isShared_2768_; uint8_t v_isSharedCheck_2780_; 
v_val_2762_ = lean_ctor_get(v___x_2757_, 0);
lean_inc(v_val_2762_);
lean_dec_ref_known(v___x_2757_, 1);
v_coeffs_2763_ = lean_ctor_get(v_val_2762_, 0);
v_constraint_2764_ = lean_ctor_get(v_val_2762_, 1);
v_justification_2765_ = lean_ctor_get(v_val_2762_, 2);
v_isSharedCheck_2780_ = !lean_is_exclusive(v_val_2762_);
if (v_isSharedCheck_2780_ == 0)
{
v___x_2767_ = v_val_2762_;
v_isShared_2768_ = v_isSharedCheck_2780_;
goto v_resetjp_2766_;
}
else
{
lean_inc(v_justification_2765_);
lean_inc(v_constraint_2764_);
lean_inc(v_coeffs_2763_);
lean_dec(v_val_2762_);
v___x_2767_ = lean_box(0);
v_isShared_2768_ = v_isSharedCheck_2780_;
goto v_resetjp_2766_;
}
v_resetjp_2766_:
{
lean_object* v___x_2769_; uint8_t v___x_2770_; 
v___x_2769_ = lean_alloc_closure((void*)(l_Int_instDecidableEq___boxed), 2, 0);
lean_inc(v_coeffs_2753_);
v___x_2770_ = l_instDecidableEqList___redArg(v___x_2769_, v_coeffs_2753_, v_coeffs_2763_);
if (v___x_2770_ == 0)
{
lean_del_object(v___x_2767_);
lean_dec_ref(v_justification_2765_);
lean_dec_ref(v_constraint_2764_);
lean_dec_ref(v_x_2751_);
return v_p_2750_;
}
else
{
lean_object* v_r_2771_; uint8_t v___x_2772_; 
lean_inc_ref_n(v_constraint_2764_, 2);
lean_inc_ref(v_constraint_2754_);
v_r_2771_ = l_Lean_Omega_Constraint_combine(v_constraint_2754_, v_constraint_2764_);
lean_inc_ref(v_r_2771_);
v___x_2772_ = l_Lean_Omega_instDecidableEqConstraint_decEq(v_r_2771_, v_constraint_2764_);
if (v___x_2772_ == 0)
{
uint8_t v___x_2773_; 
lean_inc_ref(v_constraint_2754_);
lean_inc_ref(v_r_2771_);
v___x_2773_ = l_Lean_Omega_instDecidableEqConstraint_decEq(v_r_2771_, v_constraint_2754_);
if (v___x_2773_ == 0)
{
lean_object* v___x_2774_; lean_object* v___x_2776_; 
lean_inc_ref(v_justification_2755_);
lean_inc_ref(v_constraint_2754_);
lean_inc_n(v_coeffs_2753_, 2);
lean_dec_ref(v_x_2751_);
v___x_2774_ = lean_alloc_ctor(2, 5, 0);
lean_ctor_set(v___x_2774_, 0, v_constraint_2754_);
lean_ctor_set(v___x_2774_, 1, v_constraint_2764_);
lean_ctor_set(v___x_2774_, 2, v_coeffs_2753_);
lean_ctor_set(v___x_2774_, 3, v_justification_2755_);
lean_ctor_set(v___x_2774_, 4, v_justification_2765_);
if (v_isShared_2768_ == 0)
{
lean_ctor_set(v___x_2767_, 2, v___x_2774_);
lean_ctor_set(v___x_2767_, 1, v_r_2771_);
lean_ctor_set(v___x_2767_, 0, v_coeffs_2753_);
v___x_2776_ = v___x_2767_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v_coeffs_2753_);
lean_ctor_set(v_reuseFailAlloc_2778_, 1, v_r_2771_);
lean_ctor_set(v_reuseFailAlloc_2778_, 2, v___x_2774_);
v___x_2776_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
lean_object* v___x_2777_; 
v___x_2777_ = l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(v_p_2750_, v___x_2776_);
return v___x_2777_;
}
}
else
{
lean_object* v___x_2779_; 
lean_dec_ref(v_r_2771_);
lean_del_object(v___x_2767_);
lean_dec_ref(v_justification_2765_);
lean_dec_ref(v_constraint_2764_);
v___x_2779_ = l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(v_p_2750_, v_x_2751_);
return v___x_2779_;
}
}
else
{
lean_dec_ref(v_r_2771_);
lean_del_object(v___x_2767_);
lean_dec_ref(v_justification_2765_);
lean_dec_ref(v_constraint_2764_);
lean_dec_ref(v_x_2751_);
return v_p_2750_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0(lean_object* v_00_u03b2_2781_, lean_object* v_m_2782_, lean_object* v_a_2783_){
_start:
{
lean_object* v___x_2784_; 
v___x_2784_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(v_m_2782_, v_a_2783_);
return v___x_2784_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___boxed(lean_object* v_00_u03b2_2785_, lean_object* v_m_2786_, lean_object* v_a_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0(v_00_u03b2_2785_, v_m_2786_, v_a_2787_);
lean_dec(v_a_2787_);
lean_dec_ref(v_m_2786_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0(lean_object* v_00_u03b2_2789_, lean_object* v_a_2790_, lean_object* v_x_2791_){
_start:
{
lean_object* v___x_2792_; 
v___x_2792_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___redArg(v_a_2790_, v_x_2791_);
return v___x_2792_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2793_, lean_object* v_a_2794_, lean_object* v_x_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0_spec__0(v_00_u03b2_2793_, v_a_2794_, v_x_2795_);
lean_dec(v_x_2795_);
lean_dec(v_a_2794_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__0(lean_object* v_x_2797_, lean_object* v_x_2798_){
_start:
{
if (lean_obj_tag(v_x_2798_) == 0)
{
return v_x_2797_;
}
else
{
if (lean_obj_tag(v_x_2797_) == 0)
{
lean_object* v_key_2799_; lean_object* v_tail_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; 
v_key_2799_ = lean_ctor_get(v_x_2798_, 0);
lean_inc_n(v_key_2799_, 2);
v_tail_2800_ = lean_ctor_get(v_x_2798_, 2);
lean_inc(v_tail_2800_);
lean_dec_ref_known(v_x_2798_, 3);
v___x_2801_ = l_Lean_Elab_Tactic_Omega_List_minNatAbs(v_key_2799_);
v___x_2802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2802_, 0, v_key_2799_);
lean_ctor_set(v___x_2802_, 1, v___x_2801_);
v___x_2803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2803_, 0, v___x_2802_);
v_x_2797_ = v___x_2803_;
v_x_2798_ = v_tail_2800_;
goto _start;
}
else
{
lean_object* v_val_2805_; lean_object* v_key_2806_; lean_object* v_tail_2807_; lean_object* v_fst_2808_; lean_object* v_snd_2809_; lean_object* v___x_2811_; uint8_t v_isShared_2812_; uint8_t v_isSharedCheck_2830_; 
v_val_2805_ = lean_ctor_get(v_x_2797_, 0);
lean_inc(v_val_2805_);
v_key_2806_ = lean_ctor_get(v_x_2798_, 0);
lean_inc(v_key_2806_);
v_tail_2807_ = lean_ctor_get(v_x_2798_, 2);
lean_inc(v_tail_2807_);
lean_dec_ref_known(v_x_2798_, 3);
v_fst_2808_ = lean_ctor_get(v_val_2805_, 0);
v_snd_2809_ = lean_ctor_get(v_val_2805_, 1);
v_isSharedCheck_2830_ = !lean_is_exclusive(v_val_2805_);
if (v_isSharedCheck_2830_ == 0)
{
v___x_2811_ = v_val_2805_;
v_isShared_2812_ = v_isSharedCheck_2830_;
goto v_resetjp_2810_;
}
else
{
lean_inc(v_snd_2809_);
lean_inc(v_fst_2808_);
lean_dec(v_val_2805_);
v___x_2811_ = lean_box(0);
v_isShared_2812_ = v_isSharedCheck_2830_;
goto v_resetjp_2810_;
}
v_resetjp_2810_:
{
lean_object* v___x_2813_; uint8_t v___x_2814_; 
v___x_2813_ = lean_unsigned_to_nat(2u);
v___x_2814_ = lean_nat_dec_le(v___x_2813_, v_snd_2809_);
if (v___x_2814_ == 0)
{
lean_del_object(v___x_2811_);
lean_dec(v_snd_2809_);
lean_dec(v_fst_2808_);
lean_dec(v_key_2806_);
v_x_2798_ = v_tail_2807_;
goto _start;
}
else
{
lean_object* v_m_x27_2816_; uint8_t v___x_2823_; 
lean_inc(v_key_2806_);
v_m_x27_2816_ = l_Lean_Elab_Tactic_Omega_List_minNatAbs(v_key_2806_);
v___x_2823_ = lean_nat_dec_lt(v_m_x27_2816_, v_snd_2809_);
if (v___x_2823_ == 0)
{
uint8_t v___x_2824_; 
v___x_2824_ = lean_nat_dec_eq(v_m_x27_2816_, v_snd_2809_);
lean_dec(v_snd_2809_);
if (v___x_2824_ == 0)
{
lean_dec(v_m_x27_2816_);
lean_del_object(v___x_2811_);
lean_dec(v_fst_2808_);
lean_dec(v_key_2806_);
v_x_2798_ = v_tail_2807_;
goto _start;
}
else
{
lean_object* v___x_2826_; lean_object* v___x_2827_; uint8_t v___x_2828_; 
lean_inc(v_key_2806_);
v___x_2826_ = l_Lean_Elab_Tactic_Omega_List_maxNatAbs(v_key_2806_);
v___x_2827_ = l_Lean_Elab_Tactic_Omega_List_maxNatAbs(v_fst_2808_);
v___x_2828_ = lean_nat_dec_lt(v___x_2826_, v___x_2827_);
lean_dec(v___x_2827_);
lean_dec(v___x_2826_);
if (v___x_2828_ == 0)
{
lean_dec(v_m_x27_2816_);
lean_del_object(v___x_2811_);
lean_dec(v_key_2806_);
v_x_2798_ = v_tail_2807_;
goto _start;
}
else
{
lean_dec_ref_known(v_x_2797_, 1);
goto v___jp_2817_;
}
}
}
else
{
lean_dec(v_snd_2809_);
lean_dec(v_fst_2808_);
lean_dec_ref_known(v_x_2797_, 1);
goto v___jp_2817_;
}
v___jp_2817_:
{
lean_object* v___x_2819_; 
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 1, v_m_x27_2816_);
lean_ctor_set(v___x_2811_, 0, v_key_2806_);
v___x_2819_ = v___x_2811_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2822_; 
v_reuseFailAlloc_2822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2822_, 0, v_key_2806_);
lean_ctor_set(v_reuseFailAlloc_2822_, 1, v_m_x27_2816_);
v___x_2819_ = v_reuseFailAlloc_2822_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2820_, 0, v___x_2819_);
v_x_2797_ = v___x_2820_;
v_x_2798_ = v_tail_2807_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1(lean_object* v_as_2831_, size_t v_i_2832_, size_t v_stop_2833_, lean_object* v_b_2834_){
_start:
{
uint8_t v___x_2835_; 
v___x_2835_ = lean_usize_dec_eq(v_i_2832_, v_stop_2833_);
if (v___x_2835_ == 0)
{
lean_object* v___x_2836_; lean_object* v___x_2837_; size_t v___x_2838_; size_t v___x_2839_; 
v___x_2836_ = lean_array_uget_borrowed(v_as_2831_, v_i_2832_);
lean_inc(v___x_2836_);
v___x_2837_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__0(v_b_2834_, v___x_2836_);
v___x_2838_ = ((size_t)1ULL);
v___x_2839_ = lean_usize_add(v_i_2832_, v___x_2838_);
v_i_2832_ = v___x_2839_;
v_b_2834_ = v___x_2837_;
goto _start;
}
else
{
return v_b_2834_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1___boxed(lean_object* v_as_2841_, lean_object* v_i_2842_, lean_object* v_stop_2843_, lean_object* v_b_2844_){
_start:
{
size_t v_i_boxed_2845_; size_t v_stop_boxed_2846_; lean_object* v_res_2847_; 
v_i_boxed_2845_ = lean_unbox_usize(v_i_2842_);
lean_dec(v_i_2842_);
v_stop_boxed_2846_ = lean_unbox_usize(v_stop_2843_);
lean_dec(v_stop_2843_);
v_res_2847_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1(v_as_2841_, v_i_boxed_2845_, v_stop_boxed_2846_, v_b_2844_);
lean_dec_ref(v_as_2841_);
return v_res_2847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_selectEquality(lean_object* v_p_2848_){
_start:
{
lean_object* v_equalities_2849_; lean_object* v_buckets_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; uint8_t v___x_2854_; 
v_equalities_2849_ = lean_ctor_get(v_p_2848_, 3);
v_buckets_2850_ = lean_ctor_get(v_equalities_2849_, 1);
v___x_2851_ = lean_box(0);
v___x_2852_ = lean_unsigned_to_nat(0u);
v___x_2853_ = lean_array_get_size(v_buckets_2850_);
v___x_2854_ = lean_nat_dec_lt(v___x_2852_, v___x_2853_);
if (v___x_2854_ == 0)
{
return v___x_2851_;
}
else
{
size_t v___x_2855_; size_t v___x_2856_; lean_object* v___x_2857_; 
v___x_2855_ = ((size_t)0ULL);
v___x_2856_ = lean_usize_of_nat(v___x_2853_);
v___x_2857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_selectEquality_spec__1(v_buckets_2850_, v___x_2855_, v___x_2856_, v___x_2851_);
return v___x_2857_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_selectEquality___boxed(lean_object* v_p_2858_){
_start:
{
lean_object* v_res_2859_; 
v_res_2859_ = l_Lean_Elab_Tactic_Omega_Problem_selectEquality(v_p_2858_);
lean_dec_ref(v_p_2858_);
return v_res_2859_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2860_; lean_object* v___x_2861_; 
v___x_2860_ = lean_unsigned_to_nat(1u);
v___x_2861_ = lean_nat_to_int(v___x_2860_);
return v___x_2861_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2862_; lean_object* v___x_2863_; 
v___x_2862_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0);
v___x_2863_ = lean_int_neg(v___x_2862_);
return v___x_2863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0(lean_object* v_as_2864_, size_t v_i_2865_, size_t v_stop_2866_, lean_object* v_b_2867_){
_start:
{
uint8_t v___x_2868_; 
v___x_2868_ = lean_usize_dec_eq(v_i_2865_, v_stop_2866_);
if (v___x_2868_ == 0)
{
size_t v___x_2869_; size_t v___x_2870_; lean_object* v___x_2871_; lean_object* v_snd_2872_; lean_object* v_fst_2873_; lean_object* v_fst_2874_; lean_object* v_snd_2875_; lean_object* v_coeffs_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; uint8_t v___x_2879_; 
v___x_2869_ = ((size_t)1ULL);
v___x_2870_ = lean_usize_sub(v_i_2865_, v___x_2869_);
v___x_2871_ = lean_array_uget_borrowed(v_as_2864_, v___x_2870_);
v_snd_2872_ = lean_ctor_get(v___x_2871_, 1);
v_fst_2873_ = lean_ctor_get(v___x_2871_, 0);
v_fst_2874_ = lean_ctor_get(v_snd_2872_, 0);
v_snd_2875_ = lean_ctor_get(v_snd_2872_, 1);
v_coeffs_2876_ = lean_ctor_get(v_b_2867_, 0);
lean_inc(v_fst_2874_);
v___x_2877_ = l_Lean_Omega_IntList_get(v_coeffs_2876_, v_fst_2874_);
v___x_2878_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_2879_ = lean_int_dec_eq(v___x_2877_, v___x_2878_);
if (v___x_2879_ == 0)
{
lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2880_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0);
v___x_2881_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1);
v___x_2882_ = lean_int_mul(v___x_2881_, v_snd_2875_);
v___x_2883_ = lean_int_mul(v___x_2882_, v___x_2877_);
lean_dec(v___x_2877_);
lean_dec(v___x_2882_);
lean_inc(v_fst_2873_);
v___x_2884_ = l_Lean_Elab_Tactic_Omega_Fact_combo(v___x_2883_, v_fst_2873_, v___x_2880_, v_b_2867_);
v_i_2865_ = v___x_2870_;
v_b_2867_ = v___x_2884_;
goto _start;
}
else
{
lean_dec(v___x_2877_);
v_i_2865_ = v___x_2870_;
goto _start;
}
}
else
{
return v_b_2867_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___boxed(lean_object* v_as_2887_, lean_object* v_i_2888_, lean_object* v_stop_2889_, lean_object* v_b_2890_){
_start:
{
size_t v_i_boxed_2891_; size_t v_stop_boxed_2892_; lean_object* v_res_2893_; 
v_i_boxed_2891_ = lean_unbox_usize(v_i_2888_);
lean_dec(v_i_2888_);
v_stop_boxed_2892_ = lean_unbox_usize(v_stop_2889_);
lean_dec(v_stop_2889_);
v_res_2893_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0(v_as_2887_, v_i_boxed_2891_, v_stop_boxed_2892_, v_b_2890_);
lean_dec_ref(v_as_2887_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0(lean_object* v_init_2894_, lean_object* v_l_2895_){
_start:
{
lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; uint8_t v___x_2899_; 
v___x_2896_ = lean_array_mk(v_l_2895_);
v___x_2897_ = lean_array_get_size(v___x_2896_);
v___x_2898_ = lean_unsigned_to_nat(0u);
v___x_2899_ = lean_nat_dec_lt(v___x_2898_, v___x_2897_);
if (v___x_2899_ == 0)
{
lean_dec_ref(v___x_2896_);
return v_init_2894_;
}
else
{
size_t v___x_2900_; size_t v___x_2901_; lean_object* v___x_2902_; 
v___x_2900_ = lean_usize_of_nat(v___x_2897_);
v___x_2901_ = ((size_t)0ULL);
v___x_2902_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0(v___x_2896_, v___x_2900_, v___x_2901_, v_init_2894_);
lean_dec_ref(v___x_2896_);
return v___x_2902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_replayEliminations(lean_object* v_p_2903_, lean_object* v_f_2904_){
_start:
{
lean_object* v_eliminations_2905_; lean_object* v___x_2906_; 
v_eliminations_2905_ = lean_ctor_get(v_p_2903_, 4);
lean_inc(v_eliminations_2905_);
lean_dec_ref(v_p_2903_);
v___x_2906_ = l_List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0(v_f_2904_, v_eliminations_2905_);
return v___x_2906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___lam__0(lean_object* v_x_2907_){
_start:
{
lean_object* v___x_2908_; 
v___x_2908_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1));
return v___x_2908_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0(lean_object* v___y_2909_, lean_object* v_sign_2910_, lean_object* v_val_2911_, lean_object* v_x_2912_, lean_object* v_x_2913_){
_start:
{
if (lean_obj_tag(v_x_2913_) == 0)
{
lean_dec_ref(v_val_2911_);
lean_dec(v___y_2909_);
return v_x_2912_;
}
else
{
lean_object* v_key_2914_; lean_object* v_value_2915_; lean_object* v_tail_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; uint8_t v___x_2919_; 
v_key_2914_ = lean_ctor_get(v_x_2913_, 0);
lean_inc(v_key_2914_);
v_value_2915_ = lean_ctor_get(v_x_2913_, 1);
lean_inc(v_value_2915_);
v_tail_2916_ = lean_ctor_get(v_x_2913_, 2);
lean_inc(v_tail_2916_);
lean_dec_ref_known(v_x_2913_, 3);
lean_inc(v___y_2909_);
v___x_2917_ = l_Lean_Omega_IntList_get(v_key_2914_, v___y_2909_);
lean_dec(v_key_2914_);
v___x_2918_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_2919_ = lean_int_dec_eq(v___x_2917_, v___x_2918_);
if (v___x_2919_ == 0)
{
lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v_k_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; 
v___x_2920_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__0);
v___x_2921_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Elab_Tactic_Omega_Problem_replayEliminations_spec__0_spec__0___closed__1);
v___x_2922_ = lean_int_mul(v___x_2921_, v_sign_2910_);
v_k_2923_ = lean_int_mul(v___x_2922_, v___x_2917_);
lean_dec(v___x_2917_);
lean_dec(v___x_2922_);
lean_inc_ref(v_val_2911_);
v___x_2924_ = l_Lean_Elab_Tactic_Omega_Fact_combo(v_k_2923_, v_val_2911_, v___x_2920_, v_value_2915_);
v___x_2925_ = l_Lean_Elab_Tactic_Omega_Fact_tidy(v___x_2924_);
v___x_2926_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_x_2912_, v___x_2925_);
v_x_2912_ = v___x_2926_;
v_x_2913_ = v_tail_2916_;
goto _start;
}
else
{
lean_object* v___x_2928_; 
lean_dec(v___x_2917_);
v___x_2928_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_x_2912_, v_value_2915_);
v_x_2912_ = v___x_2928_;
v_x_2913_ = v_tail_2916_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0___boxed(lean_object* v___y_2930_, lean_object* v_sign_2931_, lean_object* v_val_2932_, lean_object* v_x_2933_, lean_object* v_x_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0(v___y_2930_, v_sign_2931_, v_val_2932_, v_x_2933_, v_x_2934_);
lean_dec(v_sign_2931_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1(lean_object* v___y_2936_, lean_object* v_sign_2937_, lean_object* v_val_2938_, lean_object* v_as_2939_, size_t v_i_2940_, size_t v_stop_2941_, lean_object* v_b_2942_){
_start:
{
uint8_t v___x_2943_; 
v___x_2943_ = lean_usize_dec_eq(v_i_2940_, v_stop_2941_);
if (v___x_2943_ == 0)
{
lean_object* v___x_2944_; lean_object* v___x_2945_; size_t v___x_2946_; size_t v___x_2947_; 
v___x_2944_ = lean_array_uget_borrowed(v_as_2939_, v_i_2940_);
lean_inc(v___x_2944_);
lean_inc_ref(v_val_2938_);
lean_inc(v___y_2936_);
v___x_2945_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__0(v___y_2936_, v_sign_2937_, v_val_2938_, v_b_2942_, v___x_2944_);
v___x_2946_ = ((size_t)1ULL);
v___x_2947_ = lean_usize_add(v_i_2940_, v___x_2946_);
v_i_2940_ = v___x_2947_;
v_b_2942_ = v___x_2945_;
goto _start;
}
else
{
lean_dec_ref(v_val_2938_);
lean_dec(v___y_2936_);
return v_b_2942_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1___boxed(lean_object* v___y_2949_, lean_object* v_sign_2950_, lean_object* v_val_2951_, lean_object* v_as_2952_, lean_object* v_i_2953_, lean_object* v_stop_2954_, lean_object* v_b_2955_){
_start:
{
size_t v_i_boxed_2956_; size_t v_stop_boxed_2957_; lean_object* v_res_2958_; 
v_i_boxed_2956_ = lean_unbox_usize(v_i_2953_);
lean_dec(v_i_2953_);
v_stop_boxed_2957_ = lean_unbox_usize(v_stop_2954_);
lean_dec(v_stop_2954_);
v_res_2958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1(v___y_2949_, v_sign_2950_, v_val_2951_, v_as_2952_, v_i_boxed_2956_, v_stop_boxed_2957_, v_b_2955_);
lean_dec_ref(v_as_2952_);
lean_dec(v_sign_2950_);
return v_res_2958_;
}
}
LEAN_EXPORT lean_object* l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2(lean_object* v_a_2959_, lean_object* v_a_2960_){
_start:
{
if (lean_obj_tag(v_a_2959_) == 0)
{
lean_object* v___x_2961_; 
lean_dec(v_a_2960_);
v___x_2961_ = lean_box(0);
return v___x_2961_;
}
else
{
lean_object* v_head_2962_; lean_object* v_tail_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; uint8_t v___x_2966_; 
v_head_2962_ = lean_ctor_get(v_a_2959_, 0);
v_tail_2963_ = lean_ctor_get(v_a_2959_, 1);
v___x_2964_ = lean_nat_abs(v_head_2962_);
v___x_2965_ = lean_unsigned_to_nat(1u);
v___x_2966_ = lean_nat_dec_eq(v___x_2964_, v___x_2965_);
lean_dec(v___x_2964_);
if (v___x_2966_ == 0)
{
lean_object* v___x_2967_; 
v___x_2967_ = lean_nat_add(v_a_2960_, v___x_2965_);
lean_dec(v_a_2960_);
v_a_2959_ = v_tail_2963_;
v_a_2960_ = v___x_2967_;
goto _start;
}
else
{
lean_object* v___x_2969_; 
v___x_2969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2969_, 0, v_a_2960_);
return v___x_2969_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2___boxed(lean_object* v_a_2970_, lean_object* v_a_2971_){
_start:
{
lean_object* v_res_2972_; 
v_res_2972_ = l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2(v_a_2970_, v_a_2971_);
lean_dec(v_a_2970_);
return v_res_2972_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1(void){
_start:
{
lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2974_ = lean_box(0);
v___x_2975_ = lean_unsigned_to_nat(16u);
v___x_2976_ = lean_mk_array(v___x_2975_, v___x_2974_);
return v___x_2976_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2(void){
_start:
{
lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; 
v___x_2977_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__1);
v___x_2978_ = lean_unsigned_to_nat(0u);
v___x_2979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2979_, 0, v___x_2978_);
lean_ctor_set(v___x_2979_, 1, v___x_2977_);
return v___x_2979_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3(void){
_start:
{
lean_object* v___f_2980_; lean_object* v___x_2981_; 
v___f_2980_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__0));
v___x_2981_ = lean_mk_thunk(v___f_2980_);
return v___x_2981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality(lean_object* v_p_2982_, lean_object* v_c_2983_){
_start:
{
lean_object* v___y_2985_; lean_object* v___x_3028_; lean_object* v___x_3029_; 
v___x_3028_ = lean_unsigned_to_nat(0u);
v___x_3029_ = l_List_findIdx_x3f_go___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__2(v_c_2983_, v___x_3028_);
if (lean_obj_tag(v___x_3029_) == 0)
{
v___y_2985_ = v___x_3028_;
goto v___jp_2984_;
}
else
{
lean_object* v_val_3030_; 
v_val_3030_ = lean_ctor_get(v___x_3029_, 0);
lean_inc(v_val_3030_);
lean_dec_ref_known(v___x_3029_, 1);
v___y_2985_ = v_val_3030_;
goto v___jp_2984_;
}
v___jp_2984_:
{
lean_object* v_assumptions_2986_; lean_object* v_constraints_2987_; lean_object* v_eliminations_2988_; lean_object* v___x_2989_; 
v_assumptions_2986_ = lean_ctor_get(v_p_2982_, 0);
v_constraints_2987_ = lean_ctor_get(v_p_2982_, 2);
lean_inc_ref(v_constraints_2987_);
v_eliminations_2988_ = lean_ctor_get(v_p_2982_, 4);
v___x_2989_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(v_constraints_2987_, v_c_2983_);
if (lean_obj_tag(v___x_2989_) == 1)
{
lean_object* v___x_2991_; uint8_t v_isShared_2992_; uint8_t v_isSharedCheck_3020_; 
lean_inc(v_eliminations_2988_);
lean_inc_ref(v_assumptions_2986_);
v_isSharedCheck_3020_ = !lean_is_exclusive(v_p_2982_);
if (v_isSharedCheck_3020_ == 0)
{
lean_object* v_unused_3021_; lean_object* v_unused_3022_; lean_object* v_unused_3023_; lean_object* v_unused_3024_; lean_object* v_unused_3025_; lean_object* v_unused_3026_; lean_object* v_unused_3027_; 
v_unused_3021_ = lean_ctor_get(v_p_2982_, 6);
lean_dec(v_unused_3021_);
v_unused_3022_ = lean_ctor_get(v_p_2982_, 5);
lean_dec(v_unused_3022_);
v_unused_3023_ = lean_ctor_get(v_p_2982_, 4);
lean_dec(v_unused_3023_);
v_unused_3024_ = lean_ctor_get(v_p_2982_, 3);
lean_dec(v_unused_3024_);
v_unused_3025_ = lean_ctor_get(v_p_2982_, 2);
lean_dec(v_unused_3025_);
v_unused_3026_ = lean_ctor_get(v_p_2982_, 1);
lean_dec(v_unused_3026_);
v_unused_3027_ = lean_ctor_get(v_p_2982_, 0);
lean_dec(v_unused_3027_);
v___x_2991_ = v_p_2982_;
v_isShared_2992_ = v_isSharedCheck_3020_;
goto v_resetjp_2990_;
}
else
{
lean_dec(v_p_2982_);
v___x_2991_ = lean_box(0);
v_isShared_2992_ = v_isSharedCheck_3020_;
goto v_resetjp_2990_;
}
v_resetjp_2990_:
{
lean_object* v_val_2993_; lean_object* v_buckets_2994_; lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3018_; 
v_val_2993_ = lean_ctor_get(v___x_2989_, 0);
lean_inc(v_val_2993_);
lean_dec_ref_known(v___x_2989_, 1);
v_buckets_2994_ = lean_ctor_get(v_constraints_2987_, 1);
v_isSharedCheck_3018_ = !lean_is_exclusive(v_constraints_2987_);
if (v_isSharedCheck_3018_ == 0)
{
lean_object* v_unused_3019_; 
v_unused_3019_ = lean_ctor_get(v_constraints_2987_, 0);
lean_dec(v_unused_3019_);
v___x_2996_ = v_constraints_2987_;
v_isShared_2997_ = v_isSharedCheck_3018_;
goto v_resetjp_2995_;
}
else
{
lean_inc(v_buckets_2994_);
lean_dec(v_constraints_2987_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3018_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v_sign_3001_; lean_object* v___x_3003_; 
v___x_2998_ = lean_unsigned_to_nat(0u);
v___x_2999_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2, &l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2);
lean_inc_n(v___y_2985_, 2);
v___x_3000_ = l_Lean_Omega_IntList_get(v_c_2983_, v___y_2985_);
v_sign_3001_ = l_Int_sign(v___x_3000_);
lean_dec(v___x_3000_);
lean_inc(v_sign_3001_);
if (v_isShared_2997_ == 0)
{
lean_ctor_set(v___x_2996_, 1, v_sign_3001_);
lean_ctor_set(v___x_2996_, 0, v___y_2985_);
v___x_3003_ = v___x_2996_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3017_; 
v_reuseFailAlloc_3017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3017_, 0, v___y_2985_);
lean_ctor_set(v_reuseFailAlloc_3017_, 1, v_sign_3001_);
v___x_3003_ = v_reuseFailAlloc_3017_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
lean_object* v___x_3004_; lean_object* v___x_3005_; uint8_t v___x_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; lean_object* v_init_3010_; 
lean_inc(v_val_2993_);
v___x_3004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3004_, 0, v_val_2993_);
lean_ctor_set(v___x_3004_, 1, v___x_3003_);
v___x_3005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3005_, 0, v___x_3004_);
lean_ctor_set(v___x_3005_, 1, v_eliminations_2988_);
v___x_3006_ = 1;
v___x_3007_ = lean_box(0);
v___x_3008_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3, &l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3);
if (v_isShared_2992_ == 0)
{
lean_ctor_set(v___x_2991_, 6, v___x_3008_);
lean_ctor_set(v___x_2991_, 5, v___x_3007_);
lean_ctor_set(v___x_2991_, 4, v___x_3005_);
lean_ctor_set(v___x_2991_, 3, v___x_2999_);
lean_ctor_set(v___x_2991_, 2, v___x_2999_);
lean_ctor_set(v___x_2991_, 1, v___x_2998_);
v_init_3010_ = v___x_2991_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3016_; 
v_reuseFailAlloc_3016_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_3016_, 0, v_assumptions_2986_);
lean_ctor_set(v_reuseFailAlloc_3016_, 1, v___x_2998_);
lean_ctor_set(v_reuseFailAlloc_3016_, 2, v___x_2999_);
lean_ctor_set(v_reuseFailAlloc_3016_, 3, v___x_2999_);
lean_ctor_set(v_reuseFailAlloc_3016_, 4, v___x_3005_);
lean_ctor_set(v_reuseFailAlloc_3016_, 5, v___x_3007_);
lean_ctor_set(v_reuseFailAlloc_3016_, 6, v___x_3008_);
v_init_3010_ = v_reuseFailAlloc_3016_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
lean_object* v___x_3011_; uint8_t v___x_3012_; 
lean_ctor_set_uint8(v_init_3010_, sizeof(void*)*7, v___x_3006_);
v___x_3011_ = lean_array_get_size(v_buckets_2994_);
v___x_3012_ = lean_nat_dec_lt(v___x_2998_, v___x_3011_);
if (v___x_3012_ == 0)
{
lean_dec(v_sign_3001_);
lean_dec_ref(v_buckets_2994_);
lean_dec(v_val_2993_);
lean_dec(v___y_2985_);
return v_init_3010_;
}
else
{
size_t v___x_3013_; size_t v___x_3014_; lean_object* v___x_3015_; 
v___x_3013_ = ((size_t)0ULL);
v___x_3014_ = lean_usize_of_nat(v___x_3011_);
v___x_3015_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_solveEasyEquality_spec__1(v___y_2985_, v_sign_3001_, v_val_2993_, v_buckets_2994_, v___x_3013_, v___x_3014_, v_init_3010_);
lean_dec_ref(v_buckets_2994_);
lean_dec(v_sign_3001_);
return v___x_3015_;
}
}
}
}
}
}
else
{
lean_dec(v___x_2989_);
lean_dec_ref(v_constraints_2987_);
lean_dec(v___y_2985_);
return v_p_2982_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___boxed(lean_object* v_p_3031_, lean_object* v_c_3032_){
_start:
{
lean_object* v_res_3033_; 
v_res_3033_ = l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality(v_p_3031_, v_c_3032_);
lean_dec(v_c_3032_);
return v_res_3033_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(lean_object* v_msgData_3034_, lean_object* v___y_3035_, lean_object* v___y_3036_, lean_object* v___y_3037_, lean_object* v___y_3038_){
_start:
{
lean_object* v___x_3040_; lean_object* v_env_3041_; uint8_t v___x_3042_; lean_object* v_env_3043_; lean_object* v___x_3044_; lean_object* v_toCold_3045_; lean_object* v_mctx_3046_; lean_object* v_lctx_3047_; lean_object* v_options_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; 
v___x_3040_ = lean_st_ref_get(v___y_3038_);
v_env_3041_ = lean_ctor_get(v___x_3040_, 0);
lean_inc_ref(v_env_3041_);
lean_dec(v___x_3040_);
v___x_3042_ = 0;
v_env_3043_ = l_Lean_Environment_setRecordingDeps(v_env_3041_, v___x_3042_);
v___x_3044_ = lean_st_ref_get(v___y_3036_);
v_toCold_3045_ = lean_ctor_get(v___y_3037_, 0);
v_mctx_3046_ = lean_ctor_get(v___x_3044_, 0);
lean_inc_ref(v_mctx_3046_);
lean_dec(v___x_3044_);
v_lctx_3047_ = lean_ctor_get(v___y_3035_, 2);
v_options_3048_ = lean_ctor_get(v_toCold_3045_, 2);
lean_inc_ref(v_options_3048_);
lean_inc_ref(v_lctx_3047_);
v___x_3049_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3049_, 0, v_env_3043_);
lean_ctor_set(v___x_3049_, 1, v_mctx_3046_);
lean_ctor_set(v___x_3049_, 2, v_lctx_3047_);
lean_ctor_set(v___x_3049_, 3, v_options_3048_);
v___x_3050_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3050_, 0, v___x_3049_);
lean_ctor_set(v___x_3050_, 1, v_msgData_3034_);
v___x_3051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3051_, 0, v___x_3050_);
return v___x_3051_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0___boxed(lean_object* v_msgData_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_, lean_object* v___y_3055_, lean_object* v___y_3056_, lean_object* v___y_3057_){
_start:
{
lean_object* v_res_3058_; 
v_res_3058_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(v_msgData_3052_, v___y_3053_, v___y_3054_, v___y_3055_, v___y_3056_);
lean_dec(v___y_3056_);
lean_dec_ref(v___y_3055_);
lean_dec(v___y_3054_);
lean_dec_ref(v___y_3053_);
return v_res_3058_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(lean_object* v_msg_3059_, lean_object* v___y_3060_, lean_object* v___y_3061_, lean_object* v___y_3062_, lean_object* v___y_3063_){
_start:
{
lean_object* v_ref_3065_; lean_object* v___x_3066_; lean_object* v_a_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3075_; 
v_ref_3065_ = lean_ctor_get(v___y_3062_, 2);
v___x_3066_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(v_msg_3059_, v___y_3060_, v___y_3061_, v___y_3062_, v___y_3063_);
v_a_3067_ = lean_ctor_get(v___x_3066_, 0);
v_isSharedCheck_3075_ = !lean_is_exclusive(v___x_3066_);
if (v_isSharedCheck_3075_ == 0)
{
v___x_3069_ = v___x_3066_;
v_isShared_3070_ = v_isSharedCheck_3075_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_a_3067_);
lean_dec(v___x_3066_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3075_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
lean_object* v___x_3071_; lean_object* v___x_3073_; 
lean_inc(v_ref_3065_);
v___x_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3071_, 0, v_ref_3065_);
lean_ctor_set(v___x_3071_, 1, v_a_3067_);
if (v_isShared_3070_ == 0)
{
lean_ctor_set_tag(v___x_3069_, 1);
lean_ctor_set(v___x_3069_, 0, v___x_3071_);
v___x_3073_ = v___x_3069_;
goto v_reusejp_3072_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v___x_3071_);
v___x_3073_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3072_;
}
v_reusejp_3072_:
{
return v___x_3073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg___boxed(lean_object* v_msg_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_, lean_object* v___y_3079_, lean_object* v___y_3080_, lean_object* v___y_3081_){
_start:
{
lean_object* v_res_3082_; 
v_res_3082_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(v_msg_3076_, v___y_3077_, v___y_3078_, v___y_3079_, v___y_3080_);
lean_dec(v___y_3080_);
lean_dec_ref(v___y_3079_);
lean_dec(v___y_3078_);
lean_dec_ref(v___y_3077_);
return v_res_3082_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1(void){
_start:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; 
v___x_3084_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__0));
v___x_3085_ = l_Lean_stringToMessageData(v___x_3084_);
return v___x_3085_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3(void){
_start:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; 
v___x_3087_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__2));
v___x_3088_ = l_Lean_stringToMessageData(v___x_3087_);
return v___x_3088_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5(void){
_start:
{
lean_object* v___x_3090_; lean_object* v___x_3091_; 
v___x_3090_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__4));
v___x_3091_ = l_Lean_stringToMessageData(v___x_3090_);
return v___x_3091_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality(lean_object* v_p_3092_, lean_object* v_c_3093_, lean_object* v_a_3094_, lean_object* v_a_3095_, lean_object* v_a_3096_, uint8_t v_a_3097_, lean_object* v_a_3098_, lean_object* v_a_3099_, lean_object* v_a_3100_, lean_object* v_a_3101_, lean_object* v_a_3102_){
_start:
{
lean_object* v_constraints_3104_; lean_object* v___x_3105_; 
v_constraints_3104_ = lean_ctor_get(v_p_3092_, 2);
v___x_3105_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Elab_Tactic_Omega_Problem_addConstraint_spec__0___redArg(v_constraints_3104_, v_c_3093_);
if (lean_obj_tag(v___x_3105_) == 1)
{
lean_object* v_val_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3205_; 
v_val_3106_ = lean_ctor_get(v___x_3105_, 0);
v_isSharedCheck_3205_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3205_ == 0)
{
v___x_3108_ = v___x_3105_;
v_isShared_3109_ = v_isSharedCheck_3205_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_val_3106_);
lean_dec(v___x_3105_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3205_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v_constraint_3110_; lean_object* v_lowerBound_3111_; 
v_constraint_3110_ = lean_ctor_get(v_val_3106_, 1);
v_lowerBound_3111_ = lean_ctor_get(v_constraint_3110_, 0);
lean_inc(v_lowerBound_3111_);
if (lean_obj_tag(v_lowerBound_3111_) == 1)
{
lean_object* v_upperBound_3112_; 
lean_del_object(v___x_3108_);
v_upperBound_3112_ = lean_ctor_get(v_constraint_3110_, 1);
lean_inc(v_upperBound_3112_);
if (lean_obj_tag(v_upperBound_3112_) == 1)
{
lean_object* v_coeffs_3113_; lean_object* v_justification_3114_; lean_object* v___x_3116_; uint8_t v_isShared_3117_; uint8_t v_isSharedCheck_3192_; 
v_coeffs_3113_ = lean_ctor_get(v_val_3106_, 0);
v_justification_3114_ = lean_ctor_get(v_val_3106_, 2);
v_isSharedCheck_3192_ = !lean_is_exclusive(v_val_3106_);
if (v_isSharedCheck_3192_ == 0)
{
lean_object* v_unused_3193_; 
v_unused_3193_ = lean_ctor_get(v_val_3106_, 1);
lean_dec(v_unused_3193_);
v___x_3116_ = v_val_3106_;
v_isShared_3117_ = v_isSharedCheck_3192_;
goto v_resetjp_3115_;
}
else
{
lean_inc(v_justification_3114_);
lean_inc(v_coeffs_3113_);
lean_dec(v_val_3106_);
v___x_3116_ = lean_box(0);
v_isShared_3117_ = v_isSharedCheck_3192_;
goto v_resetjp_3115_;
}
v_resetjp_3115_:
{
lean_object* v_val_3118_; lean_object* v_val_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v_m_3122_; lean_object* v___x_3123_; 
v_val_3118_ = lean_ctor_get(v_lowerBound_3111_, 0);
lean_inc(v_val_3118_);
lean_dec_ref_known(v_lowerBound_3111_, 1);
v_val_3119_ = lean_ctor_get(v_upperBound_3112_, 0);
lean_inc(v_val_3119_);
lean_dec_ref_known(v_upperBound_3112_, 1);
lean_inc(v_c_3093_);
v___x_3120_ = l_Lean_Elab_Tactic_Omega_List_minNatAbs(v_c_3093_);
v___x_3121_ = lean_unsigned_to_nat(1u);
v_m_3122_ = lean_nat_add(v___x_3120_, v___x_3121_);
lean_dec(v___x_3120_);
v___x_3123_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_3095_, v_a_3099_, v_a_3100_, v_a_3101_, v_a_3102_);
if (lean_obj_tag(v___x_3123_) == 0)
{
lean_object* v_a_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v_nil_3127_; lean_object* v_cons_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; 
v_a_3124_ = lean_ctor_get(v___x_3123_, 0);
lean_inc(v_a_3124_);
lean_dec_ref_known(v___x_3123_, 1);
v___x_3125_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19, &l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19_once, _init_l_Lean_Elab_Tactic_Omega_Justification_bmodProof___closed__19);
lean_inc(v_m_3122_);
v___x_3126_ = l_Lean_mkNatLit(v_m_3122_);
v_nil_3127_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_3128_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_3129_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_3127_, v_cons_3128_, v_c_3093_);
lean_dec(v_c_3093_);
v___x_3130_ = l_Lean_mkApp3(v___x_3125_, v___x_3126_, v___x_3129_, v_a_3124_);
v___x_3131_ = l_Lean_Elab_Tactic_Omega_lookup(v___x_3130_, v_a_3094_, v_a_3095_, v_a_3096_, v_a_3097_, v_a_3098_, v_a_3099_, v_a_3100_, v_a_3101_, v_a_3102_);
if (lean_obj_tag(v___x_3131_) == 0)
{
lean_object* v_a_3132_; lean_object* v___x_3134_; uint8_t v_isShared_3135_; uint8_t v_isSharedCheck_3175_; 
v_a_3132_ = lean_ctor_get(v___x_3131_, 0);
v_isSharedCheck_3175_ = !lean_is_exclusive(v___x_3131_);
if (v_isSharedCheck_3175_ == 0)
{
v___x_3134_ = v___x_3131_;
v_isShared_3135_ = v_isSharedCheck_3175_;
goto v_resetjp_3133_;
}
else
{
lean_inc(v_a_3132_);
lean_dec(v___x_3131_);
v___x_3134_ = lean_box(0);
v_isShared_3135_ = v_isSharedCheck_3175_;
goto v_resetjp_3133_;
}
v_resetjp_3133_:
{
lean_object* v_fst_3136_; lean_object* v_snd_3137_; uint8_t v___x_3138_; 
v_fst_3136_ = lean_ctor_get(v_a_3132_, 0);
lean_inc(v_fst_3136_);
v_snd_3137_ = lean_ctor_get(v_a_3132_, 1);
lean_inc(v_snd_3137_);
lean_dec(v_a_3132_);
v___x_3138_ = lean_int_dec_eq(v_val_3119_, v_val_3118_);
lean_dec(v_val_3119_);
if (v___x_3138_ == 0)
{
lean_object* v___x_3139_; lean_object* v___x_3140_; 
lean_dec(v_snd_3137_);
lean_dec(v_fst_3136_);
lean_del_object(v___x_3134_);
lean_dec(v_m_3122_);
lean_dec(v_val_3118_);
lean_del_object(v___x_3116_);
lean_dec_ref(v_justification_3114_);
lean_dec(v_coeffs_3113_);
lean_dec_ref(v_p_3092_);
v___x_3139_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__1);
v___x_3140_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(v___x_3139_, v_a_3099_, v_a_3100_, v_a_3101_, v_a_3102_);
return v___x_3140_;
}
else
{
if (lean_obj_tag(v_snd_3137_) == 0)
{
lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v_a_3155_; lean_object* v___x_3157_; uint8_t v_isShared_3158_; uint8_t v_isSharedCheck_3162_; 
lean_dec(v_fst_3136_);
lean_del_object(v___x_3134_);
lean_dec(v_m_3122_);
lean_dec(v_val_3118_);
lean_del_object(v___x_3116_);
lean_dec_ref(v_justification_3114_);
lean_dec(v_coeffs_3113_);
lean_dec_ref(v_p_3092_);
v___x_3153_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3, &l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__3);
v___x_3154_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(v___x_3153_, v_a_3099_, v_a_3100_, v_a_3101_, v_a_3102_);
v_a_3155_ = lean_ctor_get(v___x_3154_, 0);
v_isSharedCheck_3162_ = !lean_is_exclusive(v___x_3154_);
if (v_isSharedCheck_3162_ == 0)
{
v___x_3157_ = v___x_3154_;
v_isShared_3158_ = v_isSharedCheck_3162_;
goto v_resetjp_3156_;
}
else
{
lean_inc(v_a_3155_);
lean_dec(v___x_3154_);
v___x_3157_ = lean_box(0);
v_isShared_3158_ = v_isSharedCheck_3162_;
goto v_resetjp_3156_;
}
v_resetjp_3156_:
{
lean_object* v___x_3160_; 
if (v_isShared_3158_ == 0)
{
v___x_3160_ = v___x_3157_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v_a_3155_);
v___x_3160_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
return v___x_3160_;
}
}
}
else
{
lean_object* v_val_3163_; uint8_t v___x_3164_; 
v_val_3163_ = lean_ctor_get(v_snd_3137_, 0);
lean_inc(v_val_3163_);
lean_dec_ref_known(v_snd_3137_, 1);
v___x_3164_ = l_List_isEmpty___redArg(v_val_3163_);
lean_dec(v_val_3163_);
if (v___x_3164_ == 0)
{
lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec(v_fst_3136_);
lean_del_object(v___x_3134_);
lean_dec(v_m_3122_);
lean_dec(v_val_3118_);
lean_del_object(v___x_3116_);
lean_dec_ref(v_justification_3114_);
lean_dec(v_coeffs_3113_);
lean_dec_ref(v_p_3092_);
v___x_3165_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5, &l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5_once, _init_l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___closed__5);
v___x_3166_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(v___x_3165_, v_a_3099_, v_a_3100_, v_a_3101_, v_a_3102_);
v_a_3167_ = lean_ctor_get(v___x_3166_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3166_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3166_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3166_);
v___x_3169_ = lean_box(0);
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
v_resetjp_3168_:
{
lean_object* v___x_3172_; 
if (v_isShared_3170_ == 0)
{
v___x_3172_ = v___x_3169_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v_a_3167_);
v___x_3172_ = v_reuseFailAlloc_3173_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
return v___x_3172_;
}
}
}
else
{
goto v___jp_3141_;
}
}
v___jp_3141_:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3147_; 
lean_inc(v_coeffs_3113_);
lean_inc_n(v_m_3122_, 2);
v___x_3142_ = l_Lean_Omega_bmod__coeffs(v_m_3122_, v_fst_3136_, v_coeffs_3113_);
v___x_3143_ = l_Int_bmod(v_val_3118_, v_m_3122_);
v___x_3144_ = l_Lean_Omega_Constraint_exact(v___x_3143_);
v___x_3145_ = lean_alloc_ctor(4, 5, 0);
lean_ctor_set(v___x_3145_, 0, v_m_3122_);
lean_ctor_set(v___x_3145_, 1, v_val_3118_);
lean_ctor_set(v___x_3145_, 2, v_fst_3136_);
lean_ctor_set(v___x_3145_, 3, v_coeffs_3113_);
lean_ctor_set(v___x_3145_, 4, v_justification_3114_);
if (v_isShared_3117_ == 0)
{
lean_ctor_set(v___x_3116_, 2, v___x_3145_);
lean_ctor_set(v___x_3116_, 1, v___x_3144_);
lean_ctor_set(v___x_3116_, 0, v___x_3142_);
v___x_3147_ = v___x_3116_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3152_; 
v_reuseFailAlloc_3152_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3152_, 0, v___x_3142_);
lean_ctor_set(v_reuseFailAlloc_3152_, 1, v___x_3144_);
lean_ctor_set(v_reuseFailAlloc_3152_, 2, v___x_3145_);
v___x_3147_ = v_reuseFailAlloc_3152_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
lean_object* v___x_3148_; lean_object* v___x_3150_; 
v___x_3148_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_p_3092_, v___x_3147_);
if (v_isShared_3135_ == 0)
{
lean_ctor_set(v___x_3134_, 0, v___x_3148_);
v___x_3150_ = v___x_3134_;
goto v_reusejp_3149_;
}
else
{
lean_object* v_reuseFailAlloc_3151_; 
v_reuseFailAlloc_3151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3151_, 0, v___x_3148_);
v___x_3150_ = v_reuseFailAlloc_3151_;
goto v_reusejp_3149_;
}
v_reusejp_3149_:
{
return v___x_3150_;
}
}
}
}
}
}
else
{
lean_object* v_a_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3183_; 
lean_dec(v_m_3122_);
lean_dec(v_val_3119_);
lean_dec(v_val_3118_);
lean_del_object(v___x_3116_);
lean_dec_ref(v_justification_3114_);
lean_dec(v_coeffs_3113_);
lean_dec_ref(v_p_3092_);
v_a_3176_ = lean_ctor_get(v___x_3131_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3131_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3178_ = v___x_3131_;
v_isShared_3179_ = v_isSharedCheck_3183_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_a_3176_);
lean_dec(v___x_3131_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3183_;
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
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_a_3176_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
}
else
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3191_; 
lean_dec(v_m_3122_);
lean_dec(v_val_3119_);
lean_dec(v_val_3118_);
lean_del_object(v___x_3116_);
lean_dec_ref(v_justification_3114_);
lean_dec(v_coeffs_3113_);
lean_dec(v_c_3093_);
lean_dec_ref(v_p_3092_);
v_a_3184_ = lean_ctor_get(v___x_3123_, 0);
v_isSharedCheck_3191_ = !lean_is_exclusive(v___x_3123_);
if (v_isSharedCheck_3191_ == 0)
{
v___x_3186_ = v___x_3123_;
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3123_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3189_; 
if (v_isShared_3187_ == 0)
{
v___x_3189_ = v___x_3186_;
goto v_reusejp_3188_;
}
else
{
lean_object* v_reuseFailAlloc_3190_; 
v_reuseFailAlloc_3190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3190_, 0, v_a_3184_);
v___x_3189_ = v_reuseFailAlloc_3190_;
goto v_reusejp_3188_;
}
v_reusejp_3188_:
{
return v___x_3189_;
}
}
}
}
}
else
{
lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3200_; 
lean_dec(v_upperBound_3112_);
lean_dec(v_val_3106_);
lean_dec(v_c_3093_);
v_isSharedCheck_3200_ = !lean_is_exclusive(v_lowerBound_3111_);
if (v_isSharedCheck_3200_ == 0)
{
lean_object* v_unused_3201_; 
v_unused_3201_ = lean_ctor_get(v_lowerBound_3111_, 0);
lean_dec(v_unused_3201_);
v___x_3195_ = v_lowerBound_3111_;
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
else
{
lean_dec(v_lowerBound_3111_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
lean_object* v___x_3198_; 
if (v_isShared_3196_ == 0)
{
lean_ctor_set_tag(v___x_3195_, 0);
lean_ctor_set(v___x_3195_, 0, v_p_3092_);
v___x_3198_ = v___x_3195_;
goto v_reusejp_3197_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v_p_3092_);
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
lean_object* v___x_3203_; 
lean_dec(v_lowerBound_3111_);
lean_dec(v_val_3106_);
lean_dec(v_c_3093_);
if (v_isShared_3109_ == 0)
{
lean_ctor_set_tag(v___x_3108_, 0);
lean_ctor_set(v___x_3108_, 0, v_p_3092_);
v___x_3203_ = v___x_3108_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3204_; 
v_reuseFailAlloc_3204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3204_, 0, v_p_3092_);
v___x_3203_ = v_reuseFailAlloc_3204_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
return v___x_3203_;
}
}
}
}
else
{
lean_object* v___x_3206_; 
lean_dec(v___x_3105_);
lean_dec(v_c_3093_);
v___x_3206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3206_, 0, v_p_3092_);
return v___x_3206_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality___boxed(lean_object* v_p_3207_, lean_object* v_c_3208_, lean_object* v_a_3209_, lean_object* v_a_3210_, lean_object* v_a_3211_, lean_object* v_a_3212_, lean_object* v_a_3213_, lean_object* v_a_3214_, lean_object* v_a_3215_, lean_object* v_a_3216_, lean_object* v_a_3217_, lean_object* v_a_3218_){
_start:
{
uint8_t v_a_boxed_3219_; lean_object* v_res_3220_; 
v_a_boxed_3219_ = lean_unbox(v_a_3212_);
v_res_3220_ = l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality(v_p_3207_, v_c_3208_, v_a_3209_, v_a_3210_, v_a_3211_, v_a_boxed_3219_, v_a_3213_, v_a_3214_, v_a_3215_, v_a_3216_, v_a_3217_);
lean_dec(v_a_3217_);
lean_dec_ref(v_a_3216_);
lean_dec(v_a_3215_);
lean_dec_ref(v_a_3214_);
lean_dec(v_a_3213_);
lean_dec_ref(v_a_3211_);
lean_dec(v_a_3210_);
lean_dec(v_a_3209_);
return v_res_3220_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0(lean_object* v_00_u03b1_3221_, lean_object* v_msg_3222_, lean_object* v___y_3223_, lean_object* v___y_3224_, lean_object* v___y_3225_, uint8_t v___y_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_){
_start:
{
lean_object* v___x_3233_; 
v___x_3233_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___redArg(v_msg_3222_, v___y_3228_, v___y_3229_, v___y_3230_, v___y_3231_);
return v___x_3233_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0___boxed(lean_object* v_00_u03b1_3234_, lean_object* v_msg_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_, lean_object* v___y_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_, lean_object* v___y_3241_, lean_object* v___y_3242_, lean_object* v___y_3243_, lean_object* v___y_3244_, lean_object* v___y_3245_){
_start:
{
uint8_t v___y_9004__boxed_3246_; lean_object* v_res_3247_; 
v___y_9004__boxed_3246_ = lean_unbox(v___y_3239_);
v_res_3247_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0(v_00_u03b1_3234_, v_msg_3235_, v___y_3236_, v___y_3237_, v___y_3238_, v___y_9004__boxed_3246_, v___y_3240_, v___y_3241_, v___y_3242_, v___y_3243_, v___y_3244_);
lean_dec(v___y_3244_);
lean_dec_ref(v___y_3243_);
lean_dec(v___y_3242_);
lean_dec_ref(v___y_3241_);
lean_dec(v___y_3240_);
lean_dec_ref(v___y_3238_);
lean_dec(v___y_3237_);
lean_dec(v___y_3236_);
return v_res_3247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEquality(lean_object* v_p_3248_, lean_object* v_c_3249_, lean_object* v_m_3250_, lean_object* v_a_3251_, lean_object* v_a_3252_, lean_object* v_a_3253_, uint8_t v_a_3254_, lean_object* v_a_3255_, lean_object* v_a_3256_, lean_object* v_a_3257_, lean_object* v_a_3258_, lean_object* v_a_3259_){
_start:
{
lean_object* v___x_3261_; uint8_t v___x_3262_; 
v___x_3261_ = lean_unsigned_to_nat(1u);
v___x_3262_ = lean_nat_dec_eq(v_m_3250_, v___x_3261_);
if (v___x_3262_ == 0)
{
lean_object* v___x_3263_; 
v___x_3263_ = l_Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality(v_p_3248_, v_c_3249_, v_a_3251_, v_a_3252_, v_a_3253_, v_a_3254_, v_a_3255_, v_a_3256_, v_a_3257_, v_a_3258_, v_a_3259_);
return v___x_3263_;
}
else
{
lean_object* v___x_3264_; lean_object* v___x_3265_; 
v___x_3264_ = l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality(v_p_3248_, v_c_3249_);
lean_dec(v_c_3249_);
v___x_3265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3265_, 0, v___x_3264_);
return v___x_3265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEquality___boxed(lean_object* v_p_3266_, lean_object* v_c_3267_, lean_object* v_m_3268_, lean_object* v_a_3269_, lean_object* v_a_3270_, lean_object* v_a_3271_, lean_object* v_a_3272_, lean_object* v_a_3273_, lean_object* v_a_3274_, lean_object* v_a_3275_, lean_object* v_a_3276_, lean_object* v_a_3277_, lean_object* v_a_3278_){
_start:
{
uint8_t v_a_boxed_3279_; lean_object* v_res_3280_; 
v_a_boxed_3279_ = lean_unbox(v_a_3272_);
v_res_3280_ = l_Lean_Elab_Tactic_Omega_Problem_solveEquality(v_p_3266_, v_c_3267_, v_m_3268_, v_a_3269_, v_a_3270_, v_a_3271_, v_a_boxed_3279_, v_a_3273_, v_a_3274_, v_a_3275_, v_a_3276_, v_a_3277_);
lean_dec(v_a_3277_);
lean_dec_ref(v_a_3276_);
lean_dec(v_a_3275_);
lean_dec_ref(v_a_3274_);
lean_dec(v_a_3273_);
lean_dec_ref(v_a_3271_);
lean_dec(v_a_3270_);
lean_dec(v_a_3269_);
lean_dec(v_m_3268_);
return v_res_3280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEqualities(lean_object* v_p_3281_, lean_object* v_a_3282_, lean_object* v_a_3283_, lean_object* v_a_3284_, uint8_t v_a_3285_, lean_object* v_a_3286_, lean_object* v_a_3287_, lean_object* v_a_3288_, lean_object* v_a_3289_, lean_object* v_a_3290_){
_start:
{
uint8_t v_possible_3292_; 
v_possible_3292_ = lean_ctor_get_uint8(v_p_3281_, sizeof(void*)*7);
if (v_possible_3292_ == 0)
{
lean_object* v___x_3293_; 
v___x_3293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3293_, 0, v_p_3281_);
return v___x_3293_;
}
else
{
lean_object* v___x_3294_; 
v___x_3294_ = l_Lean_Elab_Tactic_Omega_Problem_selectEquality(v_p_3281_);
if (lean_obj_tag(v___x_3294_) == 0)
{
lean_object* v___x_3295_; 
v___x_3295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3295_, 0, v_p_3281_);
return v___x_3295_;
}
else
{
lean_object* v_val_3296_; lean_object* v_fst_3297_; lean_object* v_snd_3298_; lean_object* v___x_3299_; 
v_val_3296_ = lean_ctor_get(v___x_3294_, 0);
lean_inc(v_val_3296_);
lean_dec_ref_known(v___x_3294_, 1);
v_fst_3297_ = lean_ctor_get(v_val_3296_, 0);
lean_inc(v_fst_3297_);
v_snd_3298_ = lean_ctor_get(v_val_3296_, 1);
lean_inc(v_snd_3298_);
lean_dec(v_val_3296_);
v___x_3299_ = l_Lean_Elab_Tactic_Omega_Problem_solveEquality(v_p_3281_, v_fst_3297_, v_snd_3298_, v_a_3282_, v_a_3283_, v_a_3284_, v_a_3285_, v_a_3286_, v_a_3287_, v_a_3288_, v_a_3289_, v_a_3290_);
lean_dec(v_snd_3298_);
if (lean_obj_tag(v___x_3299_) == 0)
{
lean_object* v_a_3300_; 
v_a_3300_ = lean_ctor_get(v___x_3299_, 0);
lean_inc(v_a_3300_);
lean_dec_ref_known(v___x_3299_, 1);
v_p_3281_ = v_a_3300_;
goto _start;
}
else
{
return v___x_3299_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_solveEqualities___boxed(lean_object* v_p_3302_, lean_object* v_a_3303_, lean_object* v_a_3304_, lean_object* v_a_3305_, lean_object* v_a_3306_, lean_object* v_a_3307_, lean_object* v_a_3308_, lean_object* v_a_3309_, lean_object* v_a_3310_, lean_object* v_a_3311_, lean_object* v_a_3312_){
_start:
{
uint8_t v_a_boxed_3313_; lean_object* v_res_3314_; 
v_a_boxed_3313_ = lean_unbox(v_a_3306_);
v_res_3314_ = l_Lean_Elab_Tactic_Omega_Problem_solveEqualities(v_p_3302_, v_a_3303_, v_a_3304_, v_a_3305_, v_a_boxed_3313_, v_a_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
lean_dec(v_a_3311_);
lean_dec_ref(v_a_3310_);
lean_dec(v_a_3309_);
lean_dec_ref(v_a_3308_);
lean_dec(v_a_3307_);
lean_dec_ref(v_a_3305_);
lean_dec(v_a_3304_);
lean_dec(v_a_3303_);
return v_res_3314_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2(void){
_start:
{
lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; 
v___x_3321_ = lean_box(0);
v___x_3322_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__1));
v___x_3323_ = l_Lean_Expr_const___override(v___x_3322_, v___x_3321_);
return v___x_3323_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof(lean_object* v_c_3324_, lean_object* v_x_3325_, lean_object* v_p_3326_, lean_object* v_a_3327_, lean_object* v_a_3328_, lean_object* v_a_3329_, uint8_t v_a_3330_, lean_object* v_a_3331_, lean_object* v_a_3332_, lean_object* v_a_3333_, lean_object* v_a_3334_, lean_object* v_a_3335_){
_start:
{
lean_object* v___x_3337_; 
v___x_3337_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_3328_, v_a_3332_, v_a_3333_, v_a_3334_, v_a_3335_);
if (lean_obj_tag(v___x_3337_) == 0)
{
lean_object* v_a_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; 
v_a_3338_ = lean_ctor_get(v___x_3337_, 0);
lean_inc(v_a_3338_);
lean_dec_ref_known(v___x_3337_, 1);
v___x_3339_ = lean_box(v_a_3330_);
lean_inc(v_a_3335_);
lean_inc_ref(v_a_3334_);
lean_inc(v_a_3333_);
lean_inc_ref(v_a_3332_);
lean_inc(v_a_3331_);
lean_inc_ref(v_a_3329_);
lean_inc(v_a_3328_);
lean_inc(v_a_3327_);
v___x_3340_ = lean_apply_10(v_p_3326_, v_a_3327_, v_a_3328_, v_a_3329_, v___x_3339_, v_a_3331_, v_a_3332_, v_a_3333_, v_a_3334_, v_a_3335_, lean_box(0));
if (lean_obj_tag(v___x_3340_) == 0)
{
lean_object* v_a_3341_; lean_object* v___x_3343_; uint8_t v_isShared_3344_; uint8_t v_isSharedCheck_3366_; 
v_a_3341_ = lean_ctor_get(v___x_3340_, 0);
v_isSharedCheck_3366_ = !lean_is_exclusive(v___x_3340_);
if (v_isSharedCheck_3366_ == 0)
{
v___x_3343_ = v___x_3340_;
v_isShared_3344_ = v_isSharedCheck_3366_;
goto v_resetjp_3342_;
}
else
{
lean_inc(v_a_3341_);
lean_dec(v___x_3340_);
v___x_3343_ = lean_box(0);
v_isShared_3344_ = v_isSharedCheck_3366_;
goto v_resetjp_3342_;
}
v_resetjp_3342_:
{
lean_object* v___x_3345_; lean_object* v___y_3347_; lean_object* v___x_3355_; uint8_t v___x_3356_; 
v___x_3345_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2, &l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___closed__2);
v___x_3355_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_3356_ = lean_int_dec_le(v___x_3355_, v_c_3324_);
if (v___x_3356_ == 0)
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; 
v___x_3357_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_3358_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_3359_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_3360_ = lean_int_neg(v_c_3324_);
v___x_3361_ = l_Int_toNat(v___x_3360_);
lean_dec(v___x_3360_);
v___x_3362_ = l_Lean_instToExprInt_mkNat(v___x_3361_);
v___x_3363_ = l_Lean_mkApp3(v___x_3357_, v___x_3358_, v___x_3359_, v___x_3362_);
v___y_3347_ = v___x_3363_;
goto v___jp_3346_;
}
else
{
lean_object* v___x_3364_; lean_object* v___x_3365_; 
v___x_3364_ = l_Int_toNat(v_c_3324_);
v___x_3365_ = l_Lean_instToExprInt_mkNat(v___x_3364_);
v___y_3347_ = v___x_3365_;
goto v___jp_3346_;
}
v___jp_3346_:
{
lean_object* v_nil_3348_; lean_object* v_cons_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3353_; 
v_nil_3348_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_3349_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_3350_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_3348_, v_cons_3349_, v_x_3325_);
v___x_3351_ = l_Lean_mkApp4(v___x_3345_, v___y_3347_, v___x_3350_, v_a_3338_, v_a_3341_);
if (v_isShared_3344_ == 0)
{
lean_ctor_set(v___x_3343_, 0, v___x_3351_);
v___x_3353_ = v___x_3343_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v___x_3351_);
v___x_3353_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
return v___x_3353_;
}
}
}
}
else
{
lean_dec(v_a_3338_);
return v___x_3340_;
}
}
else
{
lean_dec_ref(v_p_3326_);
return v___x_3337_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___boxed(lean_object* v_c_3367_, lean_object* v_x_3368_, lean_object* v_p_3369_, lean_object* v_a_3370_, lean_object* v_a_3371_, lean_object* v_a_3372_, lean_object* v_a_3373_, lean_object* v_a_3374_, lean_object* v_a_3375_, lean_object* v_a_3376_, lean_object* v_a_3377_, lean_object* v_a_3378_, lean_object* v_a_3379_){
_start:
{
uint8_t v_a_boxed_3380_; lean_object* v_res_3381_; 
v_a_boxed_3380_ = lean_unbox(v_a_3373_);
v_res_3381_ = l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof(v_c_3367_, v_x_3368_, v_p_3369_, v_a_3370_, v_a_3371_, v_a_3372_, v_a_boxed_3380_, v_a_3374_, v_a_3375_, v_a_3376_, v_a_3377_, v_a_3378_);
lean_dec(v_a_3378_);
lean_dec_ref(v_a_3377_);
lean_dec(v_a_3376_);
lean_dec_ref(v_a_3375_);
lean_dec(v_a_3374_);
lean_dec_ref(v_a_3372_);
lean_dec(v_a_3371_);
lean_dec(v_a_3370_);
lean_dec(v_x_3368_);
lean_dec(v_c_3367_);
return v_res_3381_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2(void){
_start:
{
lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; 
v___x_3388_ = lean_box(0);
v___x_3389_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__1));
v___x_3390_ = l_Lean_Expr_const___override(v___x_3389_, v___x_3388_);
return v___x_3390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof(lean_object* v_c_3391_, lean_object* v_x_3392_, lean_object* v_p_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_, uint8_t v_a_3397_, lean_object* v_a_3398_, lean_object* v_a_3399_, lean_object* v_a_3400_, lean_object* v_a_3401_, lean_object* v_a_3402_){
_start:
{
lean_object* v___x_3404_; 
v___x_3404_ = l_Lean_Elab_Tactic_Omega_atomsCoeffs___redArg(v_a_3395_, v_a_3399_, v_a_3400_, v_a_3401_, v_a_3402_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v_a_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; 
v_a_3405_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_a_3405_);
lean_dec_ref_known(v___x_3404_, 1);
v___x_3406_ = lean_box(v_a_3397_);
lean_inc(v_a_3402_);
lean_inc_ref(v_a_3401_);
lean_inc(v_a_3400_);
lean_inc_ref(v_a_3399_);
lean_inc(v_a_3398_);
lean_inc_ref(v_a_3396_);
lean_inc(v_a_3395_);
lean_inc(v_a_3394_);
v___x_3407_ = lean_apply_10(v_p_3393_, v_a_3394_, v_a_3395_, v_a_3396_, v___x_3406_, v_a_3398_, v_a_3399_, v_a_3400_, v_a_3401_, v_a_3402_, lean_box(0));
if (lean_obj_tag(v___x_3407_) == 0)
{
lean_object* v_a_3408_; lean_object* v___x_3410_; uint8_t v_isShared_3411_; uint8_t v_isSharedCheck_3433_; 
v_a_3408_ = lean_ctor_get(v___x_3407_, 0);
v_isSharedCheck_3433_ = !lean_is_exclusive(v___x_3407_);
if (v_isSharedCheck_3433_ == 0)
{
v___x_3410_ = v___x_3407_;
v_isShared_3411_ = v_isSharedCheck_3433_;
goto v_resetjp_3409_;
}
else
{
lean_inc(v_a_3408_);
lean_dec(v___x_3407_);
v___x_3410_ = lean_box(0);
v_isShared_3411_ = v_isSharedCheck_3433_;
goto v_resetjp_3409_;
}
v_resetjp_3409_:
{
lean_object* v___x_3412_; lean_object* v___y_3414_; lean_object* v___x_3422_; uint8_t v___x_3423_; 
v___x_3412_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2, &l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___closed__2);
v___x_3422_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_3423_ = lean_int_dec_le(v___x_3422_, v_c_3391_);
if (v___x_3423_ == 0)
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3424_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__23);
v___x_3425_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__6);
v___x_3426_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__26);
v___x_3427_ = lean_int_neg(v_c_3391_);
v___x_3428_ = l_Int_toNat(v___x_3427_);
lean_dec(v___x_3427_);
v___x_3429_ = l_Lean_instToExprInt_mkNat(v___x_3428_);
v___x_3430_ = l_Lean_mkApp3(v___x_3424_, v___x_3425_, v___x_3426_, v___x_3429_);
v___y_3414_ = v___x_3430_;
goto v___jp_3413_;
}
else
{
lean_object* v___x_3431_; lean_object* v___x_3432_; 
v___x_3431_ = l_Int_toNat(v_c_3391_);
v___x_3432_ = l_Lean_instToExprInt_mkNat(v___x_3431_);
v___y_3414_ = v___x_3432_;
goto v___jp_3413_;
}
v___jp_3413_:
{
lean_object* v_nil_3415_; lean_object* v_cons_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3420_; 
v_nil_3415_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__12);
v_cons_3416_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__16);
v___x_3417_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_Elab_Tactic_Omega_Justification_tidyProof_spec__0(v_nil_3415_, v_cons_3416_, v_x_3392_);
v___x_3418_ = l_Lean_mkApp4(v___x_3412_, v___y_3414_, v___x_3417_, v_a_3405_, v_a_3408_);
if (v_isShared_3411_ == 0)
{
lean_ctor_set(v___x_3410_, 0, v___x_3418_);
v___x_3420_ = v___x_3410_;
goto v_reusejp_3419_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v___x_3418_);
v___x_3420_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3419_;
}
v_reusejp_3419_:
{
return v___x_3420_;
}
}
}
}
else
{
lean_dec(v_a_3405_);
return v___x_3407_;
}
}
else
{
lean_dec_ref(v_p_3393_);
return v___x_3404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___boxed(lean_object* v_c_3434_, lean_object* v_x_3435_, lean_object* v_p_3436_, lean_object* v_a_3437_, lean_object* v_a_3438_, lean_object* v_a_3439_, lean_object* v_a_3440_, lean_object* v_a_3441_, lean_object* v_a_3442_, lean_object* v_a_3443_, lean_object* v_a_3444_, lean_object* v_a_3445_, lean_object* v_a_3446_){
_start:
{
uint8_t v_a_boxed_3447_; lean_object* v_res_3448_; 
v_a_boxed_3447_ = lean_unbox(v_a_3440_);
v_res_3448_ = l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof(v_c_3434_, v_x_3435_, v_p_3436_, v_a_3437_, v_a_3438_, v_a_3439_, v_a_boxed_3447_, v_a_3441_, v_a_3442_, v_a_3443_, v_a_3444_, v_a_3445_);
lean_dec(v_a_3445_);
lean_dec_ref(v_a_3444_);
lean_dec(v_a_3443_);
lean_dec_ref(v_a_3442_);
lean_dec(v_a_3441_);
lean_dec_ref(v_a_3439_);
lean_dec(v_a_3438_);
lean_dec(v_a_3437_);
lean_dec(v_x_3435_);
lean_dec(v_c_3434_);
return v_res_3448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0(lean_object* v_prf_x3f_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, uint8_t v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_, lean_object* v___y_3458_){
_start:
{
if (lean_obj_tag(v_prf_x3f_3449_) == 0)
{
lean_object* v___x_3460_; uint8_t v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3460_ = lean_box(0);
v___x_3461_ = 0;
v___x_3462_ = lean_box(0);
v___x_3463_ = l_Lean_Meta_mkFreshExprMVar(v___x_3460_, v___x_3461_, v___x_3462_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_);
if (lean_obj_tag(v___x_3463_) == 0)
{
lean_object* v_a_3464_; uint8_t v___x_3465_; lean_object* v___x_3466_; 
v_a_3464_ = lean_ctor_get(v___x_3463_, 0);
lean_inc(v_a_3464_);
lean_dec_ref_known(v___x_3463_, 1);
v___x_3465_ = 0;
v___x_3466_ = l_Lean_Meta_mkSorry(v_a_3464_, v___x_3465_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_);
return v___x_3466_;
}
else
{
return v___x_3463_;
}
}
else
{
lean_object* v_val_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; 
v_val_3467_ = lean_ctor_get(v_prf_x3f_3449_, 0);
lean_inc(v_val_3467_);
lean_dec_ref_known(v_prf_x3f_3449_, 1);
v___x_3468_ = lean_box(v___y_3453_);
lean_inc(v___y_3458_);
lean_inc_ref(v___y_3457_);
lean_inc(v___y_3456_);
lean_inc_ref(v___y_3455_);
lean_inc(v___y_3454_);
lean_inc_ref(v___y_3452_);
lean_inc(v___y_3451_);
lean_inc(v___y_3450_);
v___x_3469_ = lean_apply_10(v_val_3467_, v___y_3450_, v___y_3451_, v___y_3452_, v___x_3468_, v___y_3454_, v___y_3455_, v___y_3456_, v___y_3457_, v___y_3458_, lean_box(0));
return v___x_3469_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0___boxed(lean_object* v_prf_x3f_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_){
_start:
{
uint8_t v___y_833__boxed_3481_; lean_object* v_res_3482_; 
v___y_833__boxed_3481_ = lean_unbox(v___y_3474_);
v_res_3482_ = l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0(v_prf_x3f_3470_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_833__boxed_3481_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_, v___y_3479_);
lean_dec(v___y_3479_);
lean_dec_ref(v___y_3478_);
lean_dec(v___y_3477_);
lean_dec_ref(v___y_3476_);
lean_dec(v___y_3475_);
lean_dec_ref(v___y_3473_);
lean_dec(v___y_3472_);
lean_dec(v___y_3471_);
return v_res_3482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequality(lean_object* v_p_3483_, lean_object* v_const_3484_, lean_object* v_coeffs_3485_, lean_object* v_prf_x3f_3486_){
_start:
{
lean_object* v_assumptions_3487_; lean_object* v_numVars_3488_; lean_object* v_constraints_3489_; lean_object* v_equalities_3490_; lean_object* v_eliminations_3491_; uint8_t v_possible_3492_; lean_object* v_proveFalse_x3f_3493_; lean_object* v_explanation_x3f_3494_; lean_object* v_prf_3495_; lean_object* v_i_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v_p_x27_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v_f_3505_; lean_object* v_f_3506_; lean_object* v_f_3507_; lean_object* v___x_3508_; 
v_assumptions_3487_ = lean_ctor_get(v_p_3483_, 0);
v_numVars_3488_ = lean_ctor_get(v_p_3483_, 1);
v_constraints_3489_ = lean_ctor_get(v_p_3483_, 2);
v_equalities_3490_ = lean_ctor_get(v_p_3483_, 3);
v_eliminations_3491_ = lean_ctor_get(v_p_3483_, 4);
v_possible_3492_ = lean_ctor_get_uint8(v_p_3483_, sizeof(void*)*7);
v_proveFalse_x3f_3493_ = lean_ctor_get(v_p_3483_, 5);
v_explanation_x3f_3494_ = lean_ctor_get(v_p_3483_, 6);
v_prf_3495_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0___boxed), 11, 1);
lean_closure_set(v_prf_3495_, 0, v_prf_x3f_3486_);
v_i_3496_ = lean_array_get_size(v_assumptions_3487_);
lean_inc_n(v_coeffs_3485_, 2);
lean_inc(v_const_3484_);
v___x_3497_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_addInequality__proof___boxed), 13, 3);
lean_closure_set(v___x_3497_, 0, v_const_3484_);
lean_closure_set(v___x_3497_, 1, v_coeffs_3485_);
lean_closure_set(v___x_3497_, 2, v_prf_3495_);
lean_inc_ref(v_assumptions_3487_);
v___x_3498_ = lean_array_push(v_assumptions_3487_, v___x_3497_);
lean_inc_ref(v_explanation_x3f_3494_);
lean_inc(v_proveFalse_x3f_3493_);
lean_inc(v_eliminations_3491_);
lean_inc_ref(v_equalities_3490_);
lean_inc_ref(v_constraints_3489_);
lean_inc(v_numVars_3488_);
v_p_x27_3499_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_p_x27_3499_, 0, v___x_3498_);
lean_ctor_set(v_p_x27_3499_, 1, v_numVars_3488_);
lean_ctor_set(v_p_x27_3499_, 2, v_constraints_3489_);
lean_ctor_set(v_p_x27_3499_, 3, v_equalities_3490_);
lean_ctor_set(v_p_x27_3499_, 4, v_eliminations_3491_);
lean_ctor_set(v_p_x27_3499_, 5, v_proveFalse_x3f_3493_);
lean_ctor_set(v_p_x27_3499_, 6, v_explanation_x3f_3494_);
lean_ctor_set_uint8(v_p_x27_3499_, sizeof(void*)*7, v_possible_3492_);
v___x_3500_ = lean_int_neg(v_const_3484_);
lean_dec(v_const_3484_);
v___x_3501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3501_, 0, v___x_3500_);
v___x_3502_ = lean_box(0);
v___x_3503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3503_, 0, v___x_3501_);
lean_ctor_set(v___x_3503_, 1, v___x_3502_);
lean_inc_ref(v___x_3503_);
v___x_3504_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3504_, 0, v___x_3503_);
lean_ctor_set(v___x_3504_, 1, v_coeffs_3485_);
lean_ctor_set(v___x_3504_, 2, v_i_3496_);
v_f_3505_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_f_3505_, 0, v_coeffs_3485_);
lean_ctor_set(v_f_3505_, 1, v___x_3503_);
lean_ctor_set(v_f_3505_, 2, v___x_3504_);
v_f_3506_ = l_Lean_Elab_Tactic_Omega_Problem_replayEliminations(v_p_3483_, v_f_3505_);
v_f_3507_ = l_Lean_Elab_Tactic_Omega_Fact_tidy(v_f_3506_);
v___x_3508_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_p_x27_3499_, v_f_3507_);
return v___x_3508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEquality(lean_object* v_p_3509_, lean_object* v_const_3510_, lean_object* v_coeffs_3511_, lean_object* v_prf_x3f_3512_){
_start:
{
lean_object* v_assumptions_3513_; lean_object* v_numVars_3514_; lean_object* v_constraints_3515_; lean_object* v_equalities_3516_; lean_object* v_eliminations_3517_; uint8_t v_possible_3518_; lean_object* v_proveFalse_x3f_3519_; lean_object* v_explanation_x3f_3520_; lean_object* v_prf_3521_; lean_object* v_i_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v_p_x27_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v_f_3530_; lean_object* v_f_3531_; lean_object* v_f_3532_; lean_object* v___x_3533_; 
v_assumptions_3513_ = lean_ctor_get(v_p_3509_, 0);
v_numVars_3514_ = lean_ctor_get(v_p_3509_, 1);
v_constraints_3515_ = lean_ctor_get(v_p_3509_, 2);
v_equalities_3516_ = lean_ctor_get(v_p_3509_, 3);
v_eliminations_3517_ = lean_ctor_get(v_p_3509_, 4);
v_possible_3518_ = lean_ctor_get_uint8(v_p_3509_, sizeof(void*)*7);
v_proveFalse_x3f_3519_ = lean_ctor_get(v_p_3509_, 5);
v_explanation_x3f_3520_ = lean_ctor_get(v_p_3509_, 6);
v_prf_3521_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_addInequality___lam__0___boxed), 11, 1);
lean_closure_set(v_prf_3521_, 0, v_prf_x3f_3512_);
v_i_3522_ = lean_array_get_size(v_assumptions_3513_);
lean_inc_n(v_coeffs_3511_, 2);
lean_inc(v_const_3510_);
v___x_3523_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Omega_Problem_addEquality__proof___boxed), 13, 3);
lean_closure_set(v___x_3523_, 0, v_const_3510_);
lean_closure_set(v___x_3523_, 1, v_coeffs_3511_);
lean_closure_set(v___x_3523_, 2, v_prf_3521_);
lean_inc_ref(v_assumptions_3513_);
v___x_3524_ = lean_array_push(v_assumptions_3513_, v___x_3523_);
lean_inc_ref(v_explanation_x3f_3520_);
lean_inc(v_proveFalse_x3f_3519_);
lean_inc(v_eliminations_3517_);
lean_inc_ref(v_equalities_3516_);
lean_inc_ref(v_constraints_3515_);
lean_inc(v_numVars_3514_);
v_p_x27_3525_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_p_x27_3525_, 0, v___x_3524_);
lean_ctor_set(v_p_x27_3525_, 1, v_numVars_3514_);
lean_ctor_set(v_p_x27_3525_, 2, v_constraints_3515_);
lean_ctor_set(v_p_x27_3525_, 3, v_equalities_3516_);
lean_ctor_set(v_p_x27_3525_, 4, v_eliminations_3517_);
lean_ctor_set(v_p_x27_3525_, 5, v_proveFalse_x3f_3519_);
lean_ctor_set(v_p_x27_3525_, 6, v_explanation_x3f_3520_);
lean_ctor_set_uint8(v_p_x27_3525_, sizeof(void*)*7, v_possible_3518_);
v___x_3526_ = lean_int_neg(v_const_3510_);
lean_dec(v_const_3510_);
v___x_3527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3527_, 0, v___x_3526_);
lean_inc_ref(v___x_3527_);
v___x_3528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3528_, 0, v___x_3527_);
lean_ctor_set(v___x_3528_, 1, v___x_3527_);
lean_inc_ref(v___x_3528_);
v___x_3529_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3529_, 0, v___x_3528_);
lean_ctor_set(v___x_3529_, 1, v_coeffs_3511_);
lean_ctor_set(v___x_3529_, 2, v_i_3522_);
v_f_3530_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_f_3530_, 0, v_coeffs_3511_);
lean_ctor_set(v_f_3530_, 1, v___x_3528_);
lean_ctor_set(v_f_3530_, 2, v___x_3529_);
v_f_3531_ = l_Lean_Elab_Tactic_Omega_Problem_replayEliminations(v_p_3509_, v_f_3530_);
v_f_3532_ = l_Lean_Elab_Tactic_Omega_Fact_tidy(v_f_3531_);
v___x_3533_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_p_x27_3525_, v_f_3532_);
return v___x_3533_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addInequalities_spec__0(lean_object* v_x_3534_, lean_object* v_x_3535_){
_start:
{
if (lean_obj_tag(v_x_3535_) == 0)
{
return v_x_3534_;
}
else
{
lean_object* v_head_3536_; lean_object* v_snd_3537_; lean_object* v_tail_3538_; lean_object* v_fst_3539_; lean_object* v_fst_3540_; lean_object* v_snd_3541_; lean_object* v___x_3542_; 
v_head_3536_ = lean_ctor_get(v_x_3535_, 0);
lean_inc(v_head_3536_);
v_snd_3537_ = lean_ctor_get(v_head_3536_, 1);
lean_inc(v_snd_3537_);
v_tail_3538_ = lean_ctor_get(v_x_3535_, 1);
lean_inc(v_tail_3538_);
lean_dec_ref_known(v_x_3535_, 2);
v_fst_3539_ = lean_ctor_get(v_head_3536_, 0);
lean_inc(v_fst_3539_);
lean_dec(v_head_3536_);
v_fst_3540_ = lean_ctor_get(v_snd_3537_, 0);
lean_inc(v_fst_3540_);
v_snd_3541_ = lean_ctor_get(v_snd_3537_, 1);
lean_inc(v_snd_3541_);
lean_dec(v_snd_3537_);
v___x_3542_ = l_Lean_Elab_Tactic_Omega_Problem_addInequality(v_x_3534_, v_fst_3539_, v_fst_3540_, v_snd_3541_);
v_x_3534_ = v___x_3542_;
v_x_3535_ = v_tail_3538_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addInequalities(lean_object* v_p_3544_, lean_object* v_ineqs_3545_){
_start:
{
lean_object* v___x_3546_; 
v___x_3546_ = l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addInequalities_spec__0(v_p_3544_, v_ineqs_3545_);
return v___x_3546_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addEqualities_spec__0(lean_object* v_x_3547_, lean_object* v_x_3548_){
_start:
{
if (lean_obj_tag(v_x_3548_) == 0)
{
return v_x_3547_;
}
else
{
lean_object* v_head_3549_; lean_object* v_snd_3550_; lean_object* v_tail_3551_; lean_object* v_fst_3552_; lean_object* v_fst_3553_; lean_object* v_snd_3554_; lean_object* v___x_3555_; 
v_head_3549_ = lean_ctor_get(v_x_3548_, 0);
lean_inc(v_head_3549_);
v_snd_3550_ = lean_ctor_get(v_head_3549_, 1);
lean_inc(v_snd_3550_);
v_tail_3551_ = lean_ctor_get(v_x_3548_, 1);
lean_inc(v_tail_3551_);
lean_dec_ref_known(v_x_3548_, 2);
v_fst_3552_ = lean_ctor_get(v_head_3549_, 0);
lean_inc(v_fst_3552_);
lean_dec(v_head_3549_);
v_fst_3553_ = lean_ctor_get(v_snd_3550_, 0);
lean_inc(v_fst_3553_);
v_snd_3554_ = lean_ctor_get(v_snd_3550_, 1);
lean_inc(v_snd_3554_);
lean_dec(v_snd_3550_);
v___x_3555_ = l_Lean_Elab_Tactic_Omega_Problem_addEquality(v_x_3547_, v_fst_3552_, v_fst_3553_, v_snd_3554_);
v_x_3547_ = v___x_3555_;
v_x_3548_ = v_tail_3551_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_addEqualities(lean_object* v_p_3557_, lean_object* v_eqs_3558_){
_start:
{
lean_object* v___x_3559_; 
v___x_3559_ = l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_addEqualities_spec__0(v_p_3557_, v_eqs_3558_);
return v___x_3559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__0(lean_object* v___x_3566_, lean_object* v_x_3567_){
_start:
{
lean_object* v_constraint_3568_; lean_object* v_coeffs_3569_; lean_object* v_lowerBound_3570_; lean_object* v_upperBound_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v_constraint_3568_ = lean_ctor_get(v_x_3567_, 1);
lean_inc_ref(v_constraint_3568_);
v_coeffs_3569_ = lean_ctor_get(v_x_3567_, 0);
lean_inc(v_coeffs_3569_);
lean_dec_ref(v_x_3567_);
v_lowerBound_3570_ = lean_ctor_get(v_constraint_3568_, 0);
lean_inc(v_lowerBound_3570_);
v_upperBound_3571_ = lean_ctor_get(v_constraint_3568_, 1);
lean_inc(v_upperBound_3571_);
lean_dec_ref(v_constraint_3568_);
v___x_3572_ = l_List_toString___redArg(v___x_3566_, v_coeffs_3569_);
v___x_3573_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_3574_ = lean_string_append(v___x_3572_, v___x_3573_);
if (lean_obj_tag(v_lowerBound_3570_) == 0)
{
if (lean_obj_tag(v_upperBound_3571_) == 0)
{
lean_object* v___x_3575_; lean_object* v___x_3576_; 
v___x_3575_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___x_3576_ = lean_string_append(v___x_3574_, v___x_3575_);
return v___x_3576_;
}
else
{
lean_object* v_val_3577_; lean_object* v___x_3578_; lean_object* v___y_3580_; lean_object* v_intZero_3585_; uint8_t v_isNeg_3586_; 
v_val_3577_ = lean_ctor_get(v_upperBound_3571_, 0);
lean_inc(v_val_3577_);
lean_dec_ref_known(v_upperBound_3571_, 1);
v___x_3578_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_3585_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3586_ = lean_int_dec_lt(v_val_3577_, v_intZero_3585_);
if (v_isNeg_3586_ == 0)
{
lean_object* v_a_3587_; lean_object* v___x_3588_; 
v_a_3587_ = lean_nat_abs(v_val_3577_);
lean_dec(v_val_3577_);
v___x_3588_ = l_Nat_reprFast(v_a_3587_);
v___y_3580_ = v___x_3588_;
goto v___jp_3579_;
}
else
{
lean_object* v_abs_3589_; lean_object* v_one_3590_; lean_object* v_a_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; 
v_abs_3589_ = lean_nat_abs(v_val_3577_);
lean_dec(v_val_3577_);
v_one_3590_ = lean_unsigned_to_nat(1u);
v_a_3591_ = lean_nat_sub(v_abs_3589_, v_one_3590_);
lean_dec(v_abs_3589_);
v___x_3592_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3593_ = lean_nat_add(v_a_3591_, v_one_3590_);
lean_dec(v_a_3591_);
v___x_3594_ = l_Nat_reprFast(v___x_3593_);
v___x_3595_ = lean_string_append(v___x_3592_, v___x_3594_);
lean_dec_ref(v___x_3594_);
v___y_3580_ = v___x_3595_;
goto v___jp_3579_;
}
v___jp_3579_:
{
lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; 
v___x_3581_ = lean_string_append(v___x_3578_, v___y_3580_);
lean_dec_ref(v___y_3580_);
v___x_3582_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_3583_ = lean_string_append(v___x_3581_, v___x_3582_);
v___x_3584_ = lean_string_append(v___x_3574_, v___x_3583_);
lean_dec_ref(v___x_3583_);
return v___x_3584_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_3571_) == 0)
{
lean_object* v_val_3596_; lean_object* v___x_3597_; lean_object* v___y_3599_; lean_object* v_intZero_3604_; uint8_t v_isNeg_3605_; 
v_val_3596_ = lean_ctor_get(v_lowerBound_3570_, 0);
lean_inc(v_val_3596_);
lean_dec_ref_known(v_lowerBound_3570_, 1);
v___x_3597_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_3604_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3605_ = lean_int_dec_lt(v_val_3596_, v_intZero_3604_);
if (v_isNeg_3605_ == 0)
{
lean_object* v_a_3606_; lean_object* v___x_3607_; 
v_a_3606_ = lean_nat_abs(v_val_3596_);
lean_dec(v_val_3596_);
v___x_3607_ = l_Nat_reprFast(v_a_3606_);
v___y_3599_ = v___x_3607_;
goto v___jp_3598_;
}
else
{
lean_object* v_abs_3608_; lean_object* v_one_3609_; lean_object* v_a_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; 
v_abs_3608_ = lean_nat_abs(v_val_3596_);
lean_dec(v_val_3596_);
v_one_3609_ = lean_unsigned_to_nat(1u);
v_a_3610_ = lean_nat_sub(v_abs_3608_, v_one_3609_);
lean_dec(v_abs_3608_);
v___x_3611_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3612_ = lean_nat_add(v_a_3610_, v_one_3609_);
lean_dec(v_a_3610_);
v___x_3613_ = l_Nat_reprFast(v___x_3612_);
v___x_3614_ = lean_string_append(v___x_3611_, v___x_3613_);
lean_dec_ref(v___x_3613_);
v___y_3599_ = v___x_3614_;
goto v___jp_3598_;
}
v___jp_3598_:
{
lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; 
v___x_3600_ = lean_string_append(v___x_3597_, v___y_3599_);
lean_dec_ref(v___y_3599_);
v___x_3601_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_3602_ = lean_string_append(v___x_3600_, v___x_3601_);
v___x_3603_ = lean_string_append(v___x_3574_, v___x_3602_);
lean_dec_ref(v___x_3602_);
return v___x_3603_;
}
}
else
{
lean_object* v_val_3615_; lean_object* v_val_3616_; uint8_t v___x_3617_; 
v_val_3615_ = lean_ctor_get(v_lowerBound_3570_, 0);
lean_inc(v_val_3615_);
lean_dec_ref_known(v_lowerBound_3570_, 1);
v_val_3616_ = lean_ctor_get(v_upperBound_3571_, 0);
lean_inc(v_val_3616_);
lean_dec_ref_known(v_upperBound_3571_, 1);
v___x_3617_ = lean_int_dec_lt(v_val_3616_, v_val_3615_);
if (v___x_3617_ == 0)
{
uint8_t v___x_3618_; 
v___x_3618_ = lean_int_dec_eq(v_val_3615_, v_val_3616_);
if (v___x_3618_ == 0)
{
lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___x_3626_; lean_object* v___y_3628_; lean_object* v_intZero_3643_; uint8_t v_isNeg_3644_; 
v___x_3626_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_3643_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3644_ = lean_int_dec_lt(v_val_3615_, v_intZero_3643_);
if (v_isNeg_3644_ == 0)
{
lean_object* v_a_3645_; lean_object* v___x_3646_; 
v_a_3645_ = lean_nat_abs(v_val_3615_);
lean_dec(v_val_3615_);
v___x_3646_ = l_Nat_reprFast(v_a_3645_);
v___y_3628_ = v___x_3646_;
goto v___jp_3627_;
}
else
{
lean_object* v_abs_3647_; lean_object* v_one_3648_; lean_object* v_a_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; 
v_abs_3647_ = lean_nat_abs(v_val_3615_);
lean_dec(v_val_3615_);
v_one_3648_ = lean_unsigned_to_nat(1u);
v_a_3649_ = lean_nat_sub(v_abs_3647_, v_one_3648_);
lean_dec(v_abs_3647_);
v___x_3650_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3651_ = lean_nat_add(v_a_3649_, v_one_3648_);
lean_dec(v_a_3649_);
v___x_3652_ = l_Nat_reprFast(v___x_3651_);
v___x_3653_ = lean_string_append(v___x_3650_, v___x_3652_);
lean_dec_ref(v___x_3652_);
v___y_3628_ = v___x_3653_;
goto v___jp_3627_;
}
v___jp_3619_:
{
lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; 
v___x_3622_ = lean_string_append(v___y_3620_, v___y_3621_);
lean_dec_ref(v___y_3621_);
v___x_3623_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_3624_ = lean_string_append(v___x_3622_, v___x_3623_);
v___x_3625_ = lean_string_append(v___x_3574_, v___x_3624_);
lean_dec_ref(v___x_3624_);
return v___x_3625_;
}
v___jp_3627_:
{
lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v_intZero_3632_; uint8_t v_isNeg_3633_; 
v___x_3629_ = lean_string_append(v___x_3626_, v___y_3628_);
lean_dec_ref(v___y_3628_);
v___x_3630_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_3631_ = lean_string_append(v___x_3629_, v___x_3630_);
v_intZero_3632_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3633_ = lean_int_dec_lt(v_val_3616_, v_intZero_3632_);
if (v_isNeg_3633_ == 0)
{
lean_object* v_a_3634_; lean_object* v___x_3635_; 
v_a_3634_ = lean_nat_abs(v_val_3616_);
lean_dec(v_val_3616_);
v___x_3635_ = l_Nat_reprFast(v_a_3634_);
v___y_3620_ = v___x_3631_;
v___y_3621_ = v___x_3635_;
goto v___jp_3619_;
}
else
{
lean_object* v_abs_3636_; lean_object* v_one_3637_; lean_object* v_a_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; 
v_abs_3636_ = lean_nat_abs(v_val_3616_);
lean_dec(v_val_3616_);
v_one_3637_ = lean_unsigned_to_nat(1u);
v_a_3638_ = lean_nat_sub(v_abs_3636_, v_one_3637_);
lean_dec(v_abs_3636_);
v___x_3639_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3640_ = lean_nat_add(v_a_3638_, v_one_3637_);
lean_dec(v_a_3638_);
v___x_3641_ = l_Nat_reprFast(v___x_3640_);
v___x_3642_ = lean_string_append(v___x_3639_, v___x_3641_);
lean_dec_ref(v___x_3641_);
v___y_3620_ = v___x_3631_;
v___y_3621_ = v___x_3642_;
goto v___jp_3619_;
}
}
}
else
{
lean_object* v___x_3654_; lean_object* v___y_3656_; lean_object* v_intZero_3661_; uint8_t v_isNeg_3662_; 
lean_dec(v_val_3616_);
v___x_3654_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_3661_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3662_ = lean_int_dec_lt(v_val_3615_, v_intZero_3661_);
if (v_isNeg_3662_ == 0)
{
lean_object* v_a_3663_; lean_object* v___x_3664_; 
v_a_3663_ = lean_nat_abs(v_val_3615_);
lean_dec(v_val_3615_);
v___x_3664_ = l_Nat_reprFast(v_a_3663_);
v___y_3656_ = v___x_3664_;
goto v___jp_3655_;
}
else
{
lean_object* v_abs_3665_; lean_object* v_one_3666_; lean_object* v_a_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; 
v_abs_3665_ = lean_nat_abs(v_val_3615_);
lean_dec(v_val_3615_);
v_one_3666_ = lean_unsigned_to_nat(1u);
v_a_3667_ = lean_nat_sub(v_abs_3665_, v_one_3666_);
lean_dec(v_abs_3665_);
v___x_3668_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3669_ = lean_nat_add(v_a_3667_, v_one_3666_);
lean_dec(v_a_3667_);
v___x_3670_ = l_Nat_reprFast(v___x_3669_);
v___x_3671_ = lean_string_append(v___x_3668_, v___x_3670_);
lean_dec_ref(v___x_3670_);
v___y_3656_ = v___x_3671_;
goto v___jp_3655_;
}
v___jp_3655_:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; 
v___x_3657_ = lean_string_append(v___x_3654_, v___y_3656_);
lean_dec_ref(v___y_3656_);
v___x_3658_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_3659_ = lean_string_append(v___x_3657_, v___x_3658_);
v___x_3660_ = lean_string_append(v___x_3574_, v___x_3659_);
lean_dec_ref(v___x_3659_);
return v___x_3660_;
}
}
}
else
{
lean_object* v___x_3672_; lean_object* v___x_3673_; 
lean_dec(v_val_3616_);
lean_dec(v_val_3615_);
v___x_3672_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___x_3673_ = lean_string_append(v___x_3574_, v___x_3672_);
return v___x_3673_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__1(lean_object* v___x_3674_, lean_object* v_x_3675_){
_start:
{
lean_object* v_fst_3676_; lean_object* v_constraint_3677_; lean_object* v_coeffs_3678_; lean_object* v_lowerBound_3679_; lean_object* v_upperBound_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; 
v_fst_3676_ = lean_ctor_get(v_x_3675_, 0);
lean_inc(v_fst_3676_);
lean_dec_ref(v_x_3675_);
v_constraint_3677_ = lean_ctor_get(v_fst_3676_, 1);
lean_inc_ref(v_constraint_3677_);
v_coeffs_3678_ = lean_ctor_get(v_fst_3676_, 0);
lean_inc(v_coeffs_3678_);
lean_dec(v_fst_3676_);
v_lowerBound_3679_ = lean_ctor_get(v_constraint_3677_, 0);
lean_inc(v_lowerBound_3679_);
v_upperBound_3680_ = lean_ctor_get(v_constraint_3677_, 1);
lean_inc(v_upperBound_3680_);
lean_dec_ref(v_constraint_3677_);
v___x_3681_ = l_List_toString___redArg(v___x_3674_, v_coeffs_3678_);
v___x_3682_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_3683_ = lean_string_append(v___x_3681_, v___x_3682_);
if (lean_obj_tag(v_lowerBound_3679_) == 0)
{
if (lean_obj_tag(v_upperBound_3680_) == 0)
{
lean_object* v___x_3684_; lean_object* v___x_3685_; 
v___x_3684_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___x_3685_ = lean_string_append(v___x_3683_, v___x_3684_);
return v___x_3685_;
}
else
{
lean_object* v_val_3686_; lean_object* v___x_3687_; lean_object* v___y_3689_; lean_object* v_intZero_3694_; uint8_t v_isNeg_3695_; 
v_val_3686_ = lean_ctor_get(v_upperBound_3680_, 0);
lean_inc(v_val_3686_);
lean_dec_ref_known(v_upperBound_3680_, 1);
v___x_3687_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_3694_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3695_ = lean_int_dec_lt(v_val_3686_, v_intZero_3694_);
if (v_isNeg_3695_ == 0)
{
lean_object* v_a_3696_; lean_object* v___x_3697_; 
v_a_3696_ = lean_nat_abs(v_val_3686_);
lean_dec(v_val_3686_);
v___x_3697_ = l_Nat_reprFast(v_a_3696_);
v___y_3689_ = v___x_3697_;
goto v___jp_3688_;
}
else
{
lean_object* v_abs_3698_; lean_object* v_one_3699_; lean_object* v_a_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; 
v_abs_3698_ = lean_nat_abs(v_val_3686_);
lean_dec(v_val_3686_);
v_one_3699_ = lean_unsigned_to_nat(1u);
v_a_3700_ = lean_nat_sub(v_abs_3698_, v_one_3699_);
lean_dec(v_abs_3698_);
v___x_3701_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3702_ = lean_nat_add(v_a_3700_, v_one_3699_);
lean_dec(v_a_3700_);
v___x_3703_ = l_Nat_reprFast(v___x_3702_);
v___x_3704_ = lean_string_append(v___x_3701_, v___x_3703_);
lean_dec_ref(v___x_3703_);
v___y_3689_ = v___x_3704_;
goto v___jp_3688_;
}
v___jp_3688_:
{
lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; 
v___x_3690_ = lean_string_append(v___x_3687_, v___y_3689_);
lean_dec_ref(v___y_3689_);
v___x_3691_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_3692_ = lean_string_append(v___x_3690_, v___x_3691_);
v___x_3693_ = lean_string_append(v___x_3683_, v___x_3692_);
lean_dec_ref(v___x_3692_);
return v___x_3693_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_3680_) == 0)
{
lean_object* v_val_3705_; lean_object* v___x_3706_; lean_object* v___y_3708_; lean_object* v_intZero_3713_; uint8_t v_isNeg_3714_; 
v_val_3705_ = lean_ctor_get(v_lowerBound_3679_, 0);
lean_inc(v_val_3705_);
lean_dec_ref_known(v_lowerBound_3679_, 1);
v___x_3706_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_3713_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3714_ = lean_int_dec_lt(v_val_3705_, v_intZero_3713_);
if (v_isNeg_3714_ == 0)
{
lean_object* v_a_3715_; lean_object* v___x_3716_; 
v_a_3715_ = lean_nat_abs(v_val_3705_);
lean_dec(v_val_3705_);
v___x_3716_ = l_Nat_reprFast(v_a_3715_);
v___y_3708_ = v___x_3716_;
goto v___jp_3707_;
}
else
{
lean_object* v_abs_3717_; lean_object* v_one_3718_; lean_object* v_a_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; 
v_abs_3717_ = lean_nat_abs(v_val_3705_);
lean_dec(v_val_3705_);
v_one_3718_ = lean_unsigned_to_nat(1u);
v_a_3719_ = lean_nat_sub(v_abs_3717_, v_one_3718_);
lean_dec(v_abs_3717_);
v___x_3720_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3721_ = lean_nat_add(v_a_3719_, v_one_3718_);
lean_dec(v_a_3719_);
v___x_3722_ = l_Nat_reprFast(v___x_3721_);
v___x_3723_ = lean_string_append(v___x_3720_, v___x_3722_);
lean_dec_ref(v___x_3722_);
v___y_3708_ = v___x_3723_;
goto v___jp_3707_;
}
v___jp_3707_:
{
lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; 
v___x_3709_ = lean_string_append(v___x_3706_, v___y_3708_);
lean_dec_ref(v___y_3708_);
v___x_3710_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_3711_ = lean_string_append(v___x_3709_, v___x_3710_);
v___x_3712_ = lean_string_append(v___x_3683_, v___x_3711_);
lean_dec_ref(v___x_3711_);
return v___x_3712_;
}
}
else
{
lean_object* v_val_3724_; lean_object* v_val_3725_; uint8_t v___x_3726_; 
v_val_3724_ = lean_ctor_get(v_lowerBound_3679_, 0);
lean_inc(v_val_3724_);
lean_dec_ref_known(v_lowerBound_3679_, 1);
v_val_3725_ = lean_ctor_get(v_upperBound_3680_, 0);
lean_inc(v_val_3725_);
lean_dec_ref_known(v_upperBound_3680_, 1);
v___x_3726_ = lean_int_dec_lt(v_val_3725_, v_val_3724_);
if (v___x_3726_ == 0)
{
uint8_t v___x_3727_; 
v___x_3727_ = lean_int_dec_eq(v_val_3724_, v_val_3725_);
if (v___x_3727_ == 0)
{
lean_object* v___y_3729_; lean_object* v___y_3730_; lean_object* v___x_3735_; lean_object* v___y_3737_; lean_object* v_intZero_3752_; uint8_t v_isNeg_3753_; 
v___x_3735_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_3752_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3753_ = lean_int_dec_lt(v_val_3724_, v_intZero_3752_);
if (v_isNeg_3753_ == 0)
{
lean_object* v_a_3754_; lean_object* v___x_3755_; 
v_a_3754_ = lean_nat_abs(v_val_3724_);
lean_dec(v_val_3724_);
v___x_3755_ = l_Nat_reprFast(v_a_3754_);
v___y_3737_ = v___x_3755_;
goto v___jp_3736_;
}
else
{
lean_object* v_abs_3756_; lean_object* v_one_3757_; lean_object* v_a_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; 
v_abs_3756_ = lean_nat_abs(v_val_3724_);
lean_dec(v_val_3724_);
v_one_3757_ = lean_unsigned_to_nat(1u);
v_a_3758_ = lean_nat_sub(v_abs_3756_, v_one_3757_);
lean_dec(v_abs_3756_);
v___x_3759_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3760_ = lean_nat_add(v_a_3758_, v_one_3757_);
lean_dec(v_a_3758_);
v___x_3761_ = l_Nat_reprFast(v___x_3760_);
v___x_3762_ = lean_string_append(v___x_3759_, v___x_3761_);
lean_dec_ref(v___x_3761_);
v___y_3737_ = v___x_3762_;
goto v___jp_3736_;
}
v___jp_3728_:
{
lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; 
v___x_3731_ = lean_string_append(v___y_3729_, v___y_3730_);
lean_dec_ref(v___y_3730_);
v___x_3732_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_3733_ = lean_string_append(v___x_3731_, v___x_3732_);
v___x_3734_ = lean_string_append(v___x_3683_, v___x_3733_);
lean_dec_ref(v___x_3733_);
return v___x_3734_;
}
v___jp_3736_:
{
lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v_intZero_3741_; uint8_t v_isNeg_3742_; 
v___x_3738_ = lean_string_append(v___x_3735_, v___y_3737_);
lean_dec_ref(v___y_3737_);
v___x_3739_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_3740_ = lean_string_append(v___x_3738_, v___x_3739_);
v_intZero_3741_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3742_ = lean_int_dec_lt(v_val_3725_, v_intZero_3741_);
if (v_isNeg_3742_ == 0)
{
lean_object* v_a_3743_; lean_object* v___x_3744_; 
v_a_3743_ = lean_nat_abs(v_val_3725_);
lean_dec(v_val_3725_);
v___x_3744_ = l_Nat_reprFast(v_a_3743_);
v___y_3729_ = v___x_3740_;
v___y_3730_ = v___x_3744_;
goto v___jp_3728_;
}
else
{
lean_object* v_abs_3745_; lean_object* v_one_3746_; lean_object* v_a_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; 
v_abs_3745_ = lean_nat_abs(v_val_3725_);
lean_dec(v_val_3725_);
v_one_3746_ = lean_unsigned_to_nat(1u);
v_a_3747_ = lean_nat_sub(v_abs_3745_, v_one_3746_);
lean_dec(v_abs_3745_);
v___x_3748_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3749_ = lean_nat_add(v_a_3747_, v_one_3746_);
lean_dec(v_a_3747_);
v___x_3750_ = l_Nat_reprFast(v___x_3749_);
v___x_3751_ = lean_string_append(v___x_3748_, v___x_3750_);
lean_dec_ref(v___x_3750_);
v___y_3729_ = v___x_3740_;
v___y_3730_ = v___x_3751_;
goto v___jp_3728_;
}
}
}
else
{
lean_object* v___x_3763_; lean_object* v___y_3765_; lean_object* v_intZero_3770_; uint8_t v_isNeg_3771_; 
lean_dec(v_val_3725_);
v___x_3763_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_3770_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_3771_ = lean_int_dec_lt(v_val_3724_, v_intZero_3770_);
if (v_isNeg_3771_ == 0)
{
lean_object* v_a_3772_; lean_object* v___x_3773_; 
v_a_3772_ = lean_nat_abs(v_val_3724_);
lean_dec(v_val_3724_);
v___x_3773_ = l_Nat_reprFast(v_a_3772_);
v___y_3765_ = v___x_3773_;
goto v___jp_3764_;
}
else
{
lean_object* v_abs_3774_; lean_object* v_one_3775_; lean_object* v_a_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; 
v_abs_3774_ = lean_nat_abs(v_val_3724_);
lean_dec(v_val_3724_);
v_one_3775_ = lean_unsigned_to_nat(1u);
v_a_3776_ = lean_nat_sub(v_abs_3774_, v_one_3775_);
lean_dec(v_abs_3774_);
v___x_3777_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_3778_ = lean_nat_add(v_a_3776_, v_one_3775_);
lean_dec(v_a_3776_);
v___x_3779_ = l_Nat_reprFast(v___x_3778_);
v___x_3780_ = lean_string_append(v___x_3777_, v___x_3779_);
lean_dec_ref(v___x_3779_);
v___y_3765_ = v___x_3780_;
goto v___jp_3764_;
}
v___jp_3764_:
{
lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; 
v___x_3766_ = lean_string_append(v___x_3763_, v___y_3765_);
lean_dec_ref(v___y_3765_);
v___x_3767_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_3768_ = lean_string_append(v___x_3766_, v___x_3767_);
v___x_3769_ = lean_string_append(v___x_3683_, v___x_3768_);
lean_dec_ref(v___x_3768_);
return v___x_3769_;
}
}
}
else
{
lean_object* v___x_3781_; lean_object* v___x_3782_; 
lean_dec(v_val_3725_);
lean_dec(v_val_3724_);
v___x_3781_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___x_3782_ = lean_string_append(v___x_3683_, v___x_3781_);
return v___x_3782_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2(lean_object* v___f_3787_, lean_object* v___f_3788_, lean_object* v___f_3789_, lean_object* v_d_3790_){
_start:
{
lean_object* v_var_3791_; lean_object* v_irrelevant_3792_; lean_object* v_lowerBounds_3793_; lean_object* v_upperBounds_3794_; lean_object* v___x_3795_; lean_object* v_irrelevant_3796_; lean_object* v_lowerBounds_3797_; lean_object* v_upperBounds_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; 
v_var_3791_ = lean_ctor_get(v_d_3790_, 0);
lean_inc(v_var_3791_);
v_irrelevant_3792_ = lean_ctor_get(v_d_3790_, 1);
lean_inc(v_irrelevant_3792_);
v_lowerBounds_3793_ = lean_ctor_get(v_d_3790_, 2);
lean_inc(v_lowerBounds_3793_);
v_upperBounds_3794_ = lean_ctor_get(v_d_3790_, 3);
lean_inc(v_upperBounds_3794_);
lean_dec_ref(v_d_3790_);
v___x_3795_ = lean_box(0);
v_irrelevant_3796_ = l_List_mapTR_loop___redArg(v___f_3787_, v_irrelevant_3792_, v___x_3795_);
lean_inc_ref(v___f_3788_);
v_lowerBounds_3797_ = l_List_mapTR_loop___redArg(v___f_3788_, v_lowerBounds_3793_, v___x_3795_);
v_upperBounds_3798_ = l_List_mapTR_loop___redArg(v___f_3788_, v_upperBounds_3794_, v___x_3795_);
v___x_3799_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__0));
v___x_3800_ = l_Nat_reprFast(v_var_3791_);
v___x_3801_ = lean_string_append(v___x_3799_, v___x_3800_);
lean_dec_ref(v___x_3800_);
v___x_3802_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_3803_ = lean_string_append(v___x_3801_, v___x_3802_);
v___x_3804_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__1));
lean_inc_ref_n(v___f_3789_, 2);
v___x_3805_ = l_List_toString___redArg(v___f_3789_, v_irrelevant_3796_);
v___x_3806_ = lean_string_append(v___x_3804_, v___x_3805_);
lean_dec_ref(v___x_3805_);
v___x_3807_ = lean_string_append(v___x_3806_, v___x_3802_);
v___x_3808_ = lean_string_append(v___x_3803_, v___x_3807_);
lean_dec_ref(v___x_3807_);
v___x_3809_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__2));
v___x_3810_ = l_List_toString___redArg(v___f_3789_, v_lowerBounds_3797_);
v___x_3811_ = lean_string_append(v___x_3809_, v___x_3810_);
lean_dec_ref(v___x_3810_);
v___x_3812_ = lean_string_append(v___x_3811_, v___x_3802_);
v___x_3813_ = lean_string_append(v___x_3808_, v___x_3812_);
lean_dec_ref(v___x_3812_);
v___x_3814_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToStringFourierMotzkinData___lam__2___closed__3));
v___x_3815_ = l_List_toString___redArg(v___f_3789_, v_upperBounds_3798_);
v___x_3816_ = lean_string_append(v___x_3814_, v___x_3815_);
lean_dec_ref(v___x_3815_);
v___x_3817_ = lean_string_append(v___x_3813_, v___x_3816_);
lean_dec_ref(v___x_3816_);
return v___x_3817_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty(lean_object* v_d_3828_){
_start:
{
lean_object* v_lowerBounds_3829_; lean_object* v_upperBounds_3830_; uint8_t v___x_3831_; 
v_lowerBounds_3829_ = lean_ctor_get(v_d_3828_, 2);
v_upperBounds_3830_ = lean_ctor_get(v_d_3828_, 3);
v___x_3831_ = l_List_isEmpty___redArg(v_lowerBounds_3829_);
if (v___x_3831_ == 0)
{
return v___x_3831_;
}
else
{
uint8_t v___x_3832_; 
v___x_3832_ = l_List_isEmpty___redArg(v_upperBounds_3830_);
return v___x_3832_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty___boxed(lean_object* v_d_3833_){
_start:
{
uint8_t v_res_3834_; lean_object* v_r_3835_; 
v_res_3834_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty(v_d_3833_);
lean_dec_ref(v_d_3833_);
v_r_3835_ = lean_box(v_res_3834_);
return v_r_3835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(lean_object* v_d_3836_){
_start:
{
lean_object* v_lowerBounds_3837_; lean_object* v_upperBounds_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; 
v_lowerBounds_3837_ = lean_ctor_get(v_d_3836_, 2);
v_upperBounds_3838_ = lean_ctor_get(v_d_3836_, 3);
v___x_3839_ = l_List_lengthTR___redArg(v_lowerBounds_3837_);
v___x_3840_ = l_List_lengthTR___redArg(v_upperBounds_3838_);
v___x_3841_ = lean_nat_mul(v___x_3839_, v___x_3840_);
lean_dec(v___x_3840_);
lean_dec(v___x_3839_);
return v___x_3841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size___boxed(lean_object* v_d_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(v_d_3842_);
lean_dec_ref(v_d_3842_);
return v_res_3843_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(lean_object* v_d_3844_){
_start:
{
uint8_t v_lowerExact_3845_; 
v_lowerExact_3845_ = lean_ctor_get_uint8(v_d_3844_, sizeof(void*)*4);
if (v_lowerExact_3845_ == 0)
{
uint8_t v_upperExact_3846_; 
v_upperExact_3846_ = lean_ctor_get_uint8(v_d_3844_, sizeof(void*)*4 + 1);
return v_upperExact_3846_;
}
else
{
return v_lowerExact_3845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact___boxed(lean_object* v_d_3847_){
_start:
{
uint8_t v_res_3848_; lean_object* v_r_3849_; 
v_res_3848_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(v_d_3847_);
lean_dec_ref(v_d_3847_);
v_r_3849_ = lean_box(v_res_3848_);
return v_r_3849_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2(lean_object* v_x_3850_, lean_object* v_x_3851_){
_start:
{
if (lean_obj_tag(v_x_3851_) == 0)
{
return v_x_3850_;
}
else
{
lean_object* v_head_3852_; lean_object* v_tail_3853_; lean_object* v___x_3854_; uint8_t v___x_3855_; lean_object* v___x_3856_; lean_object* v___x_3857_; 
v_head_3852_ = lean_ctor_get(v_x_3851_, 0);
v_tail_3853_ = lean_ctor_get(v_x_3851_, 1);
v___x_3854_ = lean_box(0);
v___x_3855_ = 1;
lean_inc(v_head_3852_);
v___x_3856_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3856_, 0, v_head_3852_);
lean_ctor_set(v___x_3856_, 1, v___x_3854_);
lean_ctor_set(v___x_3856_, 2, v___x_3854_);
lean_ctor_set(v___x_3856_, 3, v___x_3854_);
lean_ctor_set_uint8(v___x_3856_, sizeof(void*)*4, v___x_3855_);
lean_ctor_set_uint8(v___x_3856_, sizeof(void*)*4 + 1, v___x_3855_);
v___x_3857_ = lean_array_push(v_x_3850_, v___x_3856_);
v_x_3850_ = v___x_3857_;
v_x_3851_ = v_tail_3853_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2___boxed(lean_object* v_x_3859_, lean_object* v_x_3860_){
_start:
{
lean_object* v_res_3861_; 
v_res_3861_ = l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2(v_x_3859_, v_x_3860_);
lean_dec(v_x_3860_);
return v_res_3861_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(lean_object* v_upperBound_3862_, lean_object* v_b_3863_, lean_object* v___x_3864_, uint8_t v___x_3865_, lean_object* v_____r_3866_, lean_object* v_d_x27_3867_){
_start:
{
if (lean_obj_tag(v_upperBound_3862_) == 0)
{
lean_dec(v___x_3864_);
lean_dec_ref(v_b_3863_);
return v_d_x27_3867_;
}
else
{
lean_object* v_var_3868_; lean_object* v_irrelevant_3869_; lean_object* v_lowerBounds_3870_; lean_object* v_upperBounds_3871_; uint8_t v_lowerExact_3872_; uint8_t v_upperExact_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3888_; 
v_var_3868_ = lean_ctor_get(v_d_x27_3867_, 0);
v_irrelevant_3869_ = lean_ctor_get(v_d_x27_3867_, 1);
v_lowerBounds_3870_ = lean_ctor_get(v_d_x27_3867_, 2);
v_upperBounds_3871_ = lean_ctor_get(v_d_x27_3867_, 3);
v_lowerExact_3872_ = lean_ctor_get_uint8(v_d_x27_3867_, sizeof(void*)*4);
v_upperExact_3873_ = lean_ctor_get_uint8(v_d_x27_3867_, sizeof(void*)*4 + 1);
v_isSharedCheck_3888_ = !lean_is_exclusive(v_d_x27_3867_);
if (v_isSharedCheck_3888_ == 0)
{
v___x_3875_ = v_d_x27_3867_;
v_isShared_3876_ = v_isSharedCheck_3888_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_upperBounds_3871_);
lean_inc(v_lowerBounds_3870_);
lean_inc(v_irrelevant_3869_);
lean_inc(v_var_3868_);
lean_dec(v_d_x27_3867_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3888_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3877_; lean_object* v___x_3878_; 
lean_inc(v___x_3864_);
v___x_3877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3877_, 0, v_b_3863_);
lean_ctor_set(v___x_3877_, 1, v___x_3864_);
v___x_3878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3878_, 0, v___x_3877_);
lean_ctor_set(v___x_3878_, 1, v_upperBounds_3871_);
if (v_upperExact_3873_ == 0)
{
lean_object* v___x_3880_; 
lean_dec(v___x_3864_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 3, v___x_3878_);
v___x_3880_ = v___x_3875_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_var_3868_);
lean_ctor_set(v_reuseFailAlloc_3881_, 1, v_irrelevant_3869_);
lean_ctor_set(v_reuseFailAlloc_3881_, 2, v_lowerBounds_3870_);
lean_ctor_set(v_reuseFailAlloc_3881_, 3, v___x_3878_);
lean_ctor_set_uint8(v_reuseFailAlloc_3881_, sizeof(void*)*4, v_lowerExact_3872_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
lean_ctor_set_uint8(v___x_3880_, sizeof(void*)*4 + 1, v___x_3865_);
return v___x_3880_;
}
}
else
{
lean_object* v___x_3882_; lean_object* v___x_3883_; uint8_t v___x_3884_; lean_object* v___x_3886_; 
v___x_3882_ = lean_nat_abs(v___x_3864_);
lean_dec(v___x_3864_);
v___x_3883_ = lean_unsigned_to_nat(1u);
v___x_3884_ = lean_nat_dec_eq(v___x_3882_, v___x_3883_);
lean_dec(v___x_3882_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 3, v___x_3878_);
v___x_3886_ = v___x_3875_;
goto v_reusejp_3885_;
}
else
{
lean_object* v_reuseFailAlloc_3887_; 
v_reuseFailAlloc_3887_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_3887_, 0, v_var_3868_);
lean_ctor_set(v_reuseFailAlloc_3887_, 1, v_irrelevant_3869_);
lean_ctor_set(v_reuseFailAlloc_3887_, 2, v_lowerBounds_3870_);
lean_ctor_set(v_reuseFailAlloc_3887_, 3, v___x_3878_);
lean_ctor_set_uint8(v_reuseFailAlloc_3887_, sizeof(void*)*4, v_lowerExact_3872_);
v___x_3886_ = v_reuseFailAlloc_3887_;
goto v_reusejp_3885_;
}
v_reusejp_3885_:
{
lean_ctor_set_uint8(v___x_3886_, sizeof(void*)*4 + 1, v___x_3884_);
return v___x_3886_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0___boxed(lean_object* v_upperBound_3889_, lean_object* v_b_3890_, lean_object* v___x_3891_, lean_object* v___x_3892_, lean_object* v_____r_3893_, lean_object* v_d_x27_3894_){
_start:
{
uint8_t v___x_1956__boxed_3895_; lean_object* v_res_3896_; 
v___x_1956__boxed_3895_ = lean_unbox(v___x_3892_);
v_res_3896_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(v_upperBound_3889_, v_b_3890_, v___x_3891_, v___x_1956__boxed_3895_, v_____r_3893_, v_d_x27_3894_);
lean_dec(v_upperBound_3889_);
return v_res_3896_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize(size_t v_upperBound_3897_, lean_object* v_coeffs_3898_, lean_object* v_constraint_3899_, lean_object* v_b_3900_, size_t v_a_3901_, lean_object* v_b_3902_){
_start:
{
lean_object* v_a_3903_; uint8_t v___x_3904_; 
v_a_3903_ = lean_usize_to_nat(v_a_3901_);
v___x_3904_ = lean_usize_dec_lt(v_a_3901_, v_upperBound_3897_);
if (v___x_3904_ == 0)
{
lean_dec(v_a_3903_);
lean_dec_ref(v_b_3900_);
lean_dec_ref(v_constraint_3899_);
return v_b_3902_;
}
else
{
lean_object* v_a_3906_; size_t v___x_3910_; uint8_t v___x_3911_; 
v___x_3910_ = lean_array_size(v_b_3902_);
v___x_3911_ = lean_usize_dec_lt(v_a_3901_, v___x_3910_);
if (v___x_3911_ == 0)
{
lean_dec(v_a_3903_);
v_a_3906_ = v_b_3902_;
goto v___jp_3905_;
}
else
{
lean_object* v___x_3912_; lean_object* v_v_3913_; lean_object* v___x_3914_; lean_object* v_xs_x27_3915_; lean_object* v___y_3917_; lean_object* v___x_3919_; uint8_t v___x_3920_; 
v___x_3912_ = l_Lean_Omega_IntList_get(v_coeffs_3898_, v_a_3903_);
v_v_3913_ = lean_array_uget(v_b_3902_, v_a_3901_);
v___x_3914_ = lean_box(0);
v_xs_x27_3915_ = lean_array_uset(v_b_3902_, v_a_3901_, v___x_3914_);
v___x_3919_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_3920_ = lean_int_dec_eq(v___x_3912_, v___x_3919_);
if (v___x_3920_ == 0)
{
lean_object* v___x_3921_; lean_object* v_lowerBound_3922_; 
lean_inc_ref(v_constraint_3899_);
lean_inc(v___x_3912_);
v___x_3921_ = l_Lean_Omega_Constraint_scale(v___x_3912_, v_constraint_3899_);
v_lowerBound_3922_ = lean_ctor_get(v___x_3921_, 0);
if (lean_obj_tag(v_lowerBound_3922_) == 0)
{
lean_object* v_upperBound_3923_; lean_object* v___x_3924_; 
v_upperBound_3923_ = lean_ctor_get(v___x_3921_, 1);
lean_inc(v_upperBound_3923_);
lean_dec_ref(v___x_3921_);
lean_inc_ref(v_b_3900_);
v___x_3924_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(v_upperBound_3923_, v_b_3900_, v___x_3912_, v___x_3920_, v___x_3914_, v_v_3913_);
lean_dec(v_upperBound_3923_);
v___y_3917_ = v___x_3924_;
goto v___jp_3916_;
}
else
{
lean_object* v_upperBound_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_3952_; 
v_upperBound_3925_ = lean_ctor_get(v___x_3921_, 1);
v_isSharedCheck_3952_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3952_ == 0)
{
lean_object* v_unused_3953_; 
v_unused_3953_ = lean_ctor_get(v___x_3921_, 0);
lean_dec(v_unused_3953_);
v___x_3927_ = v___x_3921_;
v_isShared_3928_ = v_isSharedCheck_3952_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_upperBound_3925_);
lean_dec(v___x_3921_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_3952_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v_var_3929_; lean_object* v_irrelevant_3930_; lean_object* v_lowerBounds_3931_; lean_object* v_upperBounds_3932_; uint8_t v_lowerExact_3933_; uint8_t v_upperExact_3934_; lean_object* v___x_3936_; uint8_t v_isShared_3937_; uint8_t v_isSharedCheck_3951_; 
v_var_3929_ = lean_ctor_get(v_v_3913_, 0);
v_irrelevant_3930_ = lean_ctor_get(v_v_3913_, 1);
v_lowerBounds_3931_ = lean_ctor_get(v_v_3913_, 2);
v_upperBounds_3932_ = lean_ctor_get(v_v_3913_, 3);
v_lowerExact_3933_ = lean_ctor_get_uint8(v_v_3913_, sizeof(void*)*4);
v_upperExact_3934_ = lean_ctor_get_uint8(v_v_3913_, sizeof(void*)*4 + 1);
v_isSharedCheck_3951_ = !lean_is_exclusive(v_v_3913_);
if (v_isSharedCheck_3951_ == 0)
{
v___x_3936_ = v_v_3913_;
v_isShared_3937_ = v_isSharedCheck_3951_;
goto v_resetjp_3935_;
}
else
{
lean_inc(v_upperBounds_3932_);
lean_inc(v_lowerBounds_3931_);
lean_inc(v_irrelevant_3930_);
lean_inc(v_var_3929_);
lean_dec(v_v_3913_);
v___x_3936_ = lean_box(0);
v_isShared_3937_ = v_isSharedCheck_3951_;
goto v_resetjp_3935_;
}
v_resetjp_3935_:
{
lean_object* v___x_3939_; 
lean_inc(v___x_3912_);
lean_inc_ref(v_b_3900_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 1, v___x_3912_);
lean_ctor_set(v___x_3927_, 0, v_b_3900_);
v___x_3939_ = v___x_3927_;
goto v_reusejp_3938_;
}
else
{
lean_object* v_reuseFailAlloc_3950_; 
v_reuseFailAlloc_3950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3950_, 0, v_b_3900_);
lean_ctor_set(v_reuseFailAlloc_3950_, 1, v___x_3912_);
v___x_3939_ = v_reuseFailAlloc_3950_;
goto v_reusejp_3938_;
}
v_reusejp_3938_:
{
lean_object* v___x_3940_; uint8_t v___y_3942_; 
v___x_3940_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3940_, 0, v___x_3939_);
lean_ctor_set(v___x_3940_, 1, v_lowerBounds_3931_);
if (v_lowerExact_3933_ == 0)
{
v___y_3942_ = v___x_3920_;
goto v___jp_3941_;
}
else
{
lean_object* v___x_3947_; lean_object* v___x_3948_; uint8_t v___x_3949_; 
v___x_3947_ = lean_nat_abs(v___x_3912_);
v___x_3948_ = lean_unsigned_to_nat(1u);
v___x_3949_ = lean_nat_dec_eq(v___x_3947_, v___x_3948_);
lean_dec(v___x_3947_);
v___y_3942_ = v___x_3949_;
goto v___jp_3941_;
}
v___jp_3941_:
{
lean_object* v___x_3944_; 
if (v_isShared_3937_ == 0)
{
lean_ctor_set(v___x_3936_, 2, v___x_3940_);
v___x_3944_ = v___x_3936_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3946_; 
v_reuseFailAlloc_3946_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_3946_, 0, v_var_3929_);
lean_ctor_set(v_reuseFailAlloc_3946_, 1, v_irrelevant_3930_);
lean_ctor_set(v_reuseFailAlloc_3946_, 2, v___x_3940_);
lean_ctor_set(v_reuseFailAlloc_3946_, 3, v_upperBounds_3932_);
lean_ctor_set_uint8(v_reuseFailAlloc_3946_, sizeof(void*)*4 + 1, v_upperExact_3934_);
v___x_3944_ = v_reuseFailAlloc_3946_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
lean_object* v___x_3945_; 
lean_ctor_set_uint8(v___x_3944_, sizeof(void*)*4, v___y_3942_);
lean_inc_ref(v_b_3900_);
v___x_3945_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(v_upperBound_3925_, v_b_3900_, v___x_3912_, v___x_3920_, v___x_3914_, v___x_3944_);
lean_dec(v_upperBound_3925_);
v___y_3917_ = v___x_3945_;
goto v___jp_3916_;
}
}
}
}
}
}
}
else
{
lean_object* v_var_3954_; lean_object* v_irrelevant_3955_; lean_object* v_lowerBounds_3956_; lean_object* v_upperBounds_3957_; uint8_t v_lowerExact_3958_; uint8_t v_upperExact_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_3967_; 
lean_dec(v___x_3912_);
v_var_3954_ = lean_ctor_get(v_v_3913_, 0);
v_irrelevant_3955_ = lean_ctor_get(v_v_3913_, 1);
v_lowerBounds_3956_ = lean_ctor_get(v_v_3913_, 2);
v_upperBounds_3957_ = lean_ctor_get(v_v_3913_, 3);
v_lowerExact_3958_ = lean_ctor_get_uint8(v_v_3913_, sizeof(void*)*4);
v_upperExact_3959_ = lean_ctor_get_uint8(v_v_3913_, sizeof(void*)*4 + 1);
v_isSharedCheck_3967_ = !lean_is_exclusive(v_v_3913_);
if (v_isSharedCheck_3967_ == 0)
{
v___x_3961_ = v_v_3913_;
v_isShared_3962_ = v_isSharedCheck_3967_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_upperBounds_3957_);
lean_inc(v_lowerBounds_3956_);
lean_inc(v_irrelevant_3955_);
lean_inc(v_var_3954_);
lean_dec(v_v_3913_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_3967_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v___x_3963_; lean_object* v___x_3965_; 
lean_inc_ref(v_b_3900_);
v___x_3963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3963_, 0, v_b_3900_);
lean_ctor_set(v___x_3963_, 1, v_irrelevant_3955_);
if (v_isShared_3962_ == 0)
{
lean_ctor_set(v___x_3961_, 1, v___x_3963_);
v___x_3965_ = v___x_3961_;
goto v_reusejp_3964_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v_var_3954_);
lean_ctor_set(v_reuseFailAlloc_3966_, 1, v___x_3963_);
lean_ctor_set(v_reuseFailAlloc_3966_, 2, v_lowerBounds_3956_);
lean_ctor_set(v_reuseFailAlloc_3966_, 3, v_upperBounds_3957_);
lean_ctor_set_uint8(v_reuseFailAlloc_3966_, sizeof(void*)*4, v_lowerExact_3958_);
lean_ctor_set_uint8(v_reuseFailAlloc_3966_, sizeof(void*)*4 + 1, v_upperExact_3959_);
v___x_3965_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3964_;
}
v_reusejp_3964_:
{
v___y_3917_ = v___x_3965_;
goto v___jp_3916_;
}
}
}
v___jp_3916_:
{
lean_object* v___x_3918_; 
v___x_3918_ = lean_array_uset(v_xs_x27_3915_, v_a_3901_, v___y_3917_);
v_a_3906_ = v___x_3918_;
goto v___jp_3905_;
}
}
v___jp_3905_:
{
size_t v___x_3907_; size_t v___x_3908_; 
v___x_3907_ = ((size_t)1ULL);
v___x_3908_ = lean_usize_add(v_a_3901_, v___x_3907_);
v_a_3901_ = v___x_3908_;
v_b_3902_ = v_a_3906_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg(lean_object* v_upperBound_3968_, lean_object* v_coeffs_3969_, lean_object* v_constraint_3970_, lean_object* v_b_3971_, lean_object* v_a_3972_, lean_object* v_b_3973_){
_start:
{
uint8_t v___x_4039_; 
v___x_4039_ = lean_is_scalar(v_upperBound_3968_);
if (v___x_4039_ == 0)
{
goto v___jp_3974_;
}
else
{
uint8_t v___x_4040_; 
v___x_4040_ = lean_is_scalar(v_a_3972_);
if (v___x_4040_ == 0)
{
goto v___jp_3974_;
}
else
{
size_t v___x_4041_; size_t v___x_4042_; lean_object* v___x_4043_; 
v___x_4041_ = lean_usize_of_nat(v_upperBound_3968_);
v___x_4042_ = lean_usize_of_nat(v_a_3972_);
lean_dec(v_a_3972_);
v___x_4043_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize(v___x_4041_, v_coeffs_3969_, v_constraint_3970_, v_b_3971_, v___x_4042_, v_b_3973_);
return v___x_4043_;
}
}
v___jp_3974_:
{
uint8_t v___x_3975_; 
v___x_3975_ = lean_nat_dec_lt(v_a_3972_, v_upperBound_3968_);
if (v___x_3975_ == 0)
{
lean_dec(v_a_3972_);
lean_dec_ref(v_b_3971_);
lean_dec_ref(v_constraint_3970_);
return v_b_3973_;
}
else
{
lean_object* v_a_3977_; lean_object* v___x_3981_; uint8_t v___x_3982_; 
v___x_3981_ = lean_array_get_size(v_b_3973_);
v___x_3982_ = lean_nat_dec_lt(v_a_3972_, v___x_3981_);
if (v___x_3982_ == 0)
{
v_a_3977_ = v_b_3973_;
goto v___jp_3976_;
}
else
{
lean_object* v___x_3983_; lean_object* v_v_3984_; lean_object* v___x_3985_; lean_object* v_xs_x27_3986_; lean_object* v___y_3988_; lean_object* v___x_3990_; uint8_t v___x_3991_; 
lean_inc(v_a_3972_);
v___x_3983_ = l_Lean_Omega_IntList_get(v_coeffs_3969_, v_a_3972_);
v_v_3984_ = lean_array_fget(v_b_3973_, v_a_3972_);
v___x_3985_ = lean_box(0);
v_xs_x27_3986_ = lean_array_fset(v_b_3973_, v_a_3972_, v___x_3985_);
v___x_3990_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v___x_3991_ = lean_int_dec_eq(v___x_3983_, v___x_3990_);
if (v___x_3991_ == 0)
{
lean_object* v___x_3992_; lean_object* v_lowerBound_3993_; 
lean_inc_ref(v_constraint_3970_);
lean_inc(v___x_3983_);
v___x_3992_ = l_Lean_Omega_Constraint_scale(v___x_3983_, v_constraint_3970_);
v_lowerBound_3993_ = lean_ctor_get(v___x_3992_, 0);
if (lean_obj_tag(v_lowerBound_3993_) == 0)
{
lean_object* v_upperBound_3994_; lean_object* v___x_3995_; 
v_upperBound_3994_ = lean_ctor_get(v___x_3992_, 1);
lean_inc(v_upperBound_3994_);
lean_dec_ref(v___x_3992_);
lean_inc_ref(v_b_3971_);
v___x_3995_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(v_upperBound_3994_, v_b_3971_, v___x_3983_, v___x_3991_, v___x_3985_, v_v_3984_);
lean_dec(v_upperBound_3994_);
v___y_3988_ = v___x_3995_;
goto v___jp_3987_;
}
else
{
lean_object* v_upperBound_3996_; lean_object* v___x_3998_; uint8_t v_isShared_3999_; uint8_t v_isSharedCheck_4023_; 
v_upperBound_3996_ = lean_ctor_get(v___x_3992_, 1);
v_isSharedCheck_4023_ = !lean_is_exclusive(v___x_3992_);
if (v_isSharedCheck_4023_ == 0)
{
lean_object* v_unused_4024_; 
v_unused_4024_ = lean_ctor_get(v___x_3992_, 0);
lean_dec(v_unused_4024_);
v___x_3998_ = v___x_3992_;
v_isShared_3999_ = v_isSharedCheck_4023_;
goto v_resetjp_3997_;
}
else
{
lean_inc(v_upperBound_3996_);
lean_dec(v___x_3992_);
v___x_3998_ = lean_box(0);
v_isShared_3999_ = v_isSharedCheck_4023_;
goto v_resetjp_3997_;
}
v_resetjp_3997_:
{
lean_object* v_var_4000_; lean_object* v_irrelevant_4001_; lean_object* v_lowerBounds_4002_; lean_object* v_upperBounds_4003_; uint8_t v_lowerExact_4004_; uint8_t v_upperExact_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4022_; 
v_var_4000_ = lean_ctor_get(v_v_3984_, 0);
v_irrelevant_4001_ = lean_ctor_get(v_v_3984_, 1);
v_lowerBounds_4002_ = lean_ctor_get(v_v_3984_, 2);
v_upperBounds_4003_ = lean_ctor_get(v_v_3984_, 3);
v_lowerExact_4004_ = lean_ctor_get_uint8(v_v_3984_, sizeof(void*)*4);
v_upperExact_4005_ = lean_ctor_get_uint8(v_v_3984_, sizeof(void*)*4 + 1);
v_isSharedCheck_4022_ = !lean_is_exclusive(v_v_3984_);
if (v_isSharedCheck_4022_ == 0)
{
v___x_4007_ = v_v_3984_;
v_isShared_4008_ = v_isSharedCheck_4022_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_upperBounds_4003_);
lean_inc(v_lowerBounds_4002_);
lean_inc(v_irrelevant_4001_);
lean_inc(v_var_4000_);
lean_dec(v_v_3984_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4022_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
lean_object* v___x_4010_; 
lean_inc(v___x_3983_);
lean_inc_ref(v_b_3971_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 1, v___x_3983_);
lean_ctor_set(v___x_3998_, 0, v_b_3971_);
v___x_4010_ = v___x_3998_;
goto v_reusejp_4009_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v_b_3971_);
lean_ctor_set(v_reuseFailAlloc_4021_, 1, v___x_3983_);
v___x_4010_ = v_reuseFailAlloc_4021_;
goto v_reusejp_4009_;
}
v_reusejp_4009_:
{
lean_object* v___x_4011_; uint8_t v___y_4013_; 
v___x_4011_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4011_, 0, v___x_4010_);
lean_ctor_set(v___x_4011_, 1, v_lowerBounds_4002_);
if (v_lowerExact_4004_ == 0)
{
v___y_4013_ = v___x_3991_;
goto v___jp_4012_;
}
else
{
lean_object* v___x_4018_; lean_object* v___x_4019_; uint8_t v___x_4020_; 
v___x_4018_ = lean_nat_abs(v___x_3983_);
v___x_4019_ = lean_unsigned_to_nat(1u);
v___x_4020_ = lean_nat_dec_eq(v___x_4018_, v___x_4019_);
lean_dec(v___x_4018_);
v___y_4013_ = v___x_4020_;
goto v___jp_4012_;
}
v___jp_4012_:
{
lean_object* v___x_4015_; 
if (v_isShared_4008_ == 0)
{
lean_ctor_set(v___x_4007_, 2, v___x_4011_);
v___x_4015_ = v___x_4007_;
goto v_reusejp_4014_;
}
else
{
lean_object* v_reuseFailAlloc_4017_; 
v_reuseFailAlloc_4017_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4017_, 0, v_var_4000_);
lean_ctor_set(v_reuseFailAlloc_4017_, 1, v_irrelevant_4001_);
lean_ctor_set(v_reuseFailAlloc_4017_, 2, v___x_4011_);
lean_ctor_set(v_reuseFailAlloc_4017_, 3, v_upperBounds_4003_);
lean_ctor_set_uint8(v_reuseFailAlloc_4017_, sizeof(void*)*4 + 1, v_upperExact_4005_);
v___x_4015_ = v_reuseFailAlloc_4017_;
goto v_reusejp_4014_;
}
v_reusejp_4014_:
{
lean_object* v___x_4016_; 
lean_ctor_set_uint8(v___x_4015_, sizeof(void*)*4, v___y_4013_);
lean_inc_ref(v_b_3971_);
v___x_4016_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___lam__0(v_upperBound_3996_, v_b_3971_, v___x_3983_, v___x_3991_, v___x_3985_, v___x_4015_);
lean_dec(v_upperBound_3996_);
v___y_3988_ = v___x_4016_;
goto v___jp_3987_;
}
}
}
}
}
}
}
else
{
lean_object* v_var_4025_; lean_object* v_irrelevant_4026_; lean_object* v_lowerBounds_4027_; lean_object* v_upperBounds_4028_; uint8_t v_lowerExact_4029_; uint8_t v_upperExact_4030_; lean_object* v___x_4032_; uint8_t v_isShared_4033_; uint8_t v_isSharedCheck_4038_; 
lean_dec(v___x_3983_);
v_var_4025_ = lean_ctor_get(v_v_3984_, 0);
v_irrelevant_4026_ = lean_ctor_get(v_v_3984_, 1);
v_lowerBounds_4027_ = lean_ctor_get(v_v_3984_, 2);
v_upperBounds_4028_ = lean_ctor_get(v_v_3984_, 3);
v_lowerExact_4029_ = lean_ctor_get_uint8(v_v_3984_, sizeof(void*)*4);
v_upperExact_4030_ = lean_ctor_get_uint8(v_v_3984_, sizeof(void*)*4 + 1);
v_isSharedCheck_4038_ = !lean_is_exclusive(v_v_3984_);
if (v_isSharedCheck_4038_ == 0)
{
v___x_4032_ = v_v_3984_;
v_isShared_4033_ = v_isSharedCheck_4038_;
goto v_resetjp_4031_;
}
else
{
lean_inc(v_upperBounds_4028_);
lean_inc(v_lowerBounds_4027_);
lean_inc(v_irrelevant_4026_);
lean_inc(v_var_4025_);
lean_dec(v_v_3984_);
v___x_4032_ = lean_box(0);
v_isShared_4033_ = v_isSharedCheck_4038_;
goto v_resetjp_4031_;
}
v_resetjp_4031_:
{
lean_object* v___x_4034_; lean_object* v___x_4036_; 
lean_inc_ref(v_b_3971_);
v___x_4034_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4034_, 0, v_b_3971_);
lean_ctor_set(v___x_4034_, 1, v_irrelevant_4026_);
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 1, v___x_4034_);
v___x_4036_ = v___x_4032_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v_var_4025_);
lean_ctor_set(v_reuseFailAlloc_4037_, 1, v___x_4034_);
lean_ctor_set(v_reuseFailAlloc_4037_, 2, v_lowerBounds_4027_);
lean_ctor_set(v_reuseFailAlloc_4037_, 3, v_upperBounds_4028_);
lean_ctor_set_uint8(v_reuseFailAlloc_4037_, sizeof(void*)*4, v_lowerExact_4029_);
lean_ctor_set_uint8(v_reuseFailAlloc_4037_, sizeof(void*)*4 + 1, v_upperExact_4030_);
v___x_4036_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
v___y_3988_ = v___x_4036_;
goto v___jp_3987_;
}
}
}
v___jp_3987_:
{
lean_object* v___x_3989_; 
v___x_3989_ = lean_array_fset(v_xs_x27_3986_, v_a_3972_, v___y_3988_);
v_a_3977_ = v___x_3989_;
goto v___jp_3976_;
}
}
v___jp_3976_:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; 
v___x_3978_ = lean_unsigned_to_nat(1u);
v___x_3979_ = lean_nat_add(v_a_3972_, v___x_3978_);
lean_dec(v_a_3972_);
v_a_3972_ = v___x_3979_;
v_b_3973_ = v_a_3977_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize___boxed(lean_object* v_upperBound_4044_, lean_object* v_coeffs_4045_, lean_object* v_constraint_4046_, lean_object* v_b_4047_, lean_object* v_a_4048_, lean_object* v_b_4049_){
_start:
{
size_t v_upperBound_2041__boxed_4050_; size_t v_a_boxed_4051_; lean_object* v_res_4052_; 
v_upperBound_2041__boxed_4050_ = lean_unbox_usize(v_upperBound_4044_);
lean_dec(v_upperBound_4044_);
v_a_boxed_4051_ = lean_unbox_usize(v_a_4048_);
lean_dec(v_a_4048_);
v_res_4052_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___usize(v_upperBound_2041__boxed_4050_, v_coeffs_4045_, v_constraint_4046_, v_b_4047_, v_a_boxed_4051_, v_b_4049_);
lean_dec(v_coeffs_4045_);
return v_res_4052_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg___boxed(lean_object* v_upperBound_4053_, lean_object* v_coeffs_4054_, lean_object* v_constraint_4055_, lean_object* v_b_4056_, lean_object* v_a_4057_, lean_object* v_b_4058_){
_start:
{
lean_object* v_res_4059_; 
v_res_4059_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg(v_upperBound_4053_, v_coeffs_4054_, v_constraint_4055_, v_b_4056_, v_a_4057_, v_b_4058_);
lean_dec(v_coeffs_4054_);
lean_dec(v_upperBound_4053_);
return v_res_4059_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1(lean_object* v_n_4060_, lean_object* v_a_4061_, lean_object* v_a_4062_){
_start:
{
if (lean_obj_tag(v_a_4061_) == 0)
{
lean_object* v___x_4063_; 
v___x_4063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4063_, 0, v_a_4062_);
return v___x_4063_;
}
else
{
lean_object* v_value_4064_; lean_object* v_tail_4065_; lean_object* v_coeffs_4066_; lean_object* v_constraint_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; 
v_value_4064_ = lean_ctor_get(v_a_4061_, 1);
lean_inc(v_value_4064_);
v_tail_4065_ = lean_ctor_get(v_a_4061_, 2);
lean_inc(v_tail_4065_);
lean_dec_ref_known(v_a_4061_, 3);
v_coeffs_4066_ = lean_ctor_get(v_value_4064_, 0);
lean_inc(v_coeffs_4066_);
v_constraint_4067_ = lean_ctor_get(v_value_4064_, 1);
lean_inc_ref(v_constraint_4067_);
v___x_4068_ = lean_unsigned_to_nat(0u);
v___x_4069_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg(v_n_4060_, v_coeffs_4066_, v_constraint_4067_, v_value_4064_, v___x_4068_, v_a_4062_);
lean_dec(v_coeffs_4066_);
v_a_4061_ = v_tail_4065_;
v_a_4062_ = v___x_4069_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1___boxed(lean_object* v_n_4071_, lean_object* v_a_4072_, lean_object* v_a_4073_){
_start:
{
lean_object* v_res_4074_; 
v_res_4074_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1(v_n_4071_, v_a_4072_, v_a_4073_);
lean_dec(v_n_4071_);
return v_res_4074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3(lean_object* v_n_4075_, lean_object* v_as_4076_, size_t v_sz_4077_, size_t v_i_4078_, lean_object* v_b_4079_){
_start:
{
uint8_t v___x_4080_; 
v___x_4080_ = lean_usize_dec_lt(v_i_4078_, v_sz_4077_);
if (v___x_4080_ == 0)
{
return v_b_4079_;
}
else
{
lean_object* v_a_4081_; lean_object* v___x_4082_; 
v_a_4081_ = lean_array_uget_borrowed(v_as_4076_, v_i_4078_);
lean_inc(v_a_4081_);
v___x_4082_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__1(v_n_4075_, v_a_4081_, v_b_4079_);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v_a_4083_; 
v_a_4083_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v___x_4082_, 1);
return v_a_4083_;
}
else
{
lean_object* v_a_4084_; size_t v___x_4085_; size_t v___x_4086_; 
v_a_4084_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_a_4084_);
lean_dec_ref_known(v___x_4082_, 1);
v___x_4085_ = ((size_t)1ULL);
v___x_4086_ = lean_usize_add(v_i_4078_, v___x_4085_);
v_i_4078_ = v___x_4086_;
v_b_4079_ = v_a_4084_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3___boxed(lean_object* v_n_4088_, lean_object* v_as_4089_, lean_object* v_sz_4090_, lean_object* v_i_4091_, lean_object* v_b_4092_){
_start:
{
size_t v_sz_boxed_4093_; size_t v_i_boxed_4094_; lean_object* v_res_4095_; 
v_sz_boxed_4093_ = lean_unbox_usize(v_sz_4090_);
lean_dec(v_sz_4090_);
v_i_boxed_4094_ = lean_unbox_usize(v_i_4091_);
lean_dec(v_i_4091_);
v_res_4095_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3(v_n_4088_, v_as_4089_, v_sz_boxed_4093_, v_i_boxed_4094_, v_b_4092_);
lean_dec_ref(v_as_4089_);
lean_dec(v_n_4088_);
return v_res_4095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData(lean_object* v_p_4098_){
_start:
{
lean_object* v_constraints_4099_; lean_object* v_numVars_4100_; lean_object* v_buckets_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v_data_4104_; size_t v_sz_4105_; size_t v___x_4106_; lean_object* v___x_4107_; 
v_constraints_4099_ = lean_ctor_get(v_p_4098_, 2);
lean_inc_ref(v_constraints_4099_);
v_numVars_4100_ = lean_ctor_get(v_p_4098_, 1);
lean_inc_n(v_numVars_4100_, 2);
lean_dec_ref(v_p_4098_);
v_buckets_4101_ = lean_ctor_get(v_constraints_4099_, 1);
lean_inc_ref(v_buckets_4101_);
lean_dec_ref(v_constraints_4099_);
v___x_4102_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData___closed__0));
v___x_4103_ = l_List_range(v_numVars_4100_);
v_data_4104_ = l_List_foldl___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__2(v___x_4102_, v___x_4103_);
lean_dec(v___x_4103_);
v_sz_4105_ = lean_array_size(v_buckets_4101_);
v___x_4106_ = ((size_t)0ULL);
v___x_4107_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__3(v_numVars_4100_, v_buckets_4101_, v_sz_4105_, v___x_4106_, v_data_4104_);
lean_dec_ref(v_buckets_4101_);
lean_dec(v_numVars_4100_);
return v___x_4107_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0(lean_object* v_upperBound_4108_, lean_object* v_coeffs_4109_, lean_object* v_constraint_4110_, lean_object* v_b_4111_, lean_object* v_inst_4112_, lean_object* v_R_4113_, lean_object* v_a_4114_, lean_object* v_b_4115_, lean_object* v_c_4116_){
_start:
{
lean_object* v___x_4117_; 
v___x_4117_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___redArg(v_upperBound_4108_, v_coeffs_4109_, v_constraint_4110_, v_b_4111_, v_a_4114_, v_b_4115_);
return v___x_4117_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0___boxed(lean_object* v_upperBound_4118_, lean_object* v_coeffs_4119_, lean_object* v_constraint_4120_, lean_object* v_b_4121_, lean_object* v_inst_4122_, lean_object* v_R_4123_, lean_object* v_a_4124_, lean_object* v_b_4125_, lean_object* v_c_4126_){
_start:
{
lean_object* v_res_4127_; 
v_res_4127_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData_spec__0(v_upperBound_4118_, v_coeffs_4119_, v_constraint_4120_, v_b_4121_, v_inst_4122_, v_R_4123_, v_a_4124_, v_b_4125_, v_c_4126_);
lean_dec(v_coeffs_4119_);
lean_dec(v_upperBound_4118_);
return v_res_4127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0(lean_object* v_cls_4131_, lean_object* v___y_4132_, lean_object* v___y_4133_, lean_object* v___y_4134_, lean_object* v___y_4135_){
_start:
{
lean_object* v_toCold_4137_; lean_object* v_options_4138_; uint8_t v_hasTrace_4139_; 
v_toCold_4137_ = lean_ctor_get(v___y_4134_, 0);
v_options_4138_ = lean_ctor_get(v_toCold_4137_, 2);
v_hasTrace_4139_ = lean_ctor_get_uint8(v_options_4138_, sizeof(void*)*1);
if (v_hasTrace_4139_ == 0)
{
lean_object* v___x_4140_; lean_object* v___x_4141_; 
lean_dec(v_cls_4131_);
v___x_4140_ = lean_box(v_hasTrace_4139_);
v___x_4141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4141_, 0, v___x_4140_);
return v___x_4141_;
}
else
{
lean_object* v_inheritedTraceOptions_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; uint8_t v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; 
v_inheritedTraceOptions_4142_ = lean_ctor_get(v_toCold_4137_, 11);
v___x_4143_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__1));
v___x_4144_ = l_Lean_Name_append(v___x_4143_, v_cls_4131_);
v___x_4145_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4142_, v_options_4138_, v___x_4144_);
lean_dec(v___x_4144_);
v___x_4146_ = lean_box(v___x_4145_);
v___x_4147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4147_, 0, v___x_4146_);
return v___x_4147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___boxed(lean_object* v_cls_4148_, lean_object* v___y_4149_, lean_object* v___y_4150_, lean_object* v___y_4151_, lean_object* v___y_4152_, lean_object* v___y_4153_){
_start:
{
lean_object* v_res_4154_; 
v_res_4154_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0(v_cls_4148_, v___y_4149_, v___y_4150_, v___y_4151_, v___y_4152_);
lean_dec(v___y_4152_);
lean_dec_ref(v___y_4151_);
lean_dec(v___y_4150_);
lean_dec_ref(v___y_4149_);
return v_res_4154_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(lean_object* v___x_4155_, lean_object* v_fst_4156_, lean_object* v_snd_4157_, lean_object* v_fst_4158_, lean_object* v_____r_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_, lean_object* v___y_4163_){
_start:
{
lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; 
v___x_4165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4155_);
v___x_4166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4166_, 0, v_fst_4156_);
lean_ctor_set(v___x_4166_, 1, v_snd_4157_);
v___x_4167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4167_, 0, v_fst_4158_);
lean_ctor_set(v___x_4167_, 1, v___x_4166_);
v___x_4168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4165_);
lean_ctor_set(v___x_4168_, 1, v___x_4167_);
v___x_4169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4169_, 0, v___x_4168_);
v___x_4170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
return v___x_4170_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0___boxed(lean_object* v___x_4171_, lean_object* v_fst_4172_, lean_object* v_snd_4173_, lean_object* v_fst_4174_, lean_object* v_____r_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_, lean_object* v___y_4180_){
_start:
{
lean_object* v_res_4181_; 
v_res_4181_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(v___x_4171_, v_fst_4172_, v_snd_4173_, v_fst_4174_, v_____r_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_);
lean_dec(v___y_4179_);
lean_dec_ref(v___y_4178_);
lean_dec(v___y_4177_);
lean_dec_ref(v___y_4176_);
return v_res_4181_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4182_; double v___x_4183_; 
v___x_4182_ = lean_unsigned_to_nat(0u);
v___x_4183_ = lean_float_of_nat(v___x_4182_);
return v___x_4183_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(lean_object* v_cls_4186_, lean_object* v_msg_4187_, lean_object* v___y_4188_, lean_object* v___y_4189_, lean_object* v___y_4190_, lean_object* v___y_4191_){
_start:
{
lean_object* v_ref_4193_; lean_object* v___x_4194_; lean_object* v_a_4195_; lean_object* v___x_4197_; uint8_t v_isShared_4198_; uint8_t v_isSharedCheck_4240_; 
v_ref_4193_ = lean_ctor_get(v___y_4190_, 2);
v___x_4194_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(v_msg_4187_, v___y_4188_, v___y_4189_, v___y_4190_, v___y_4191_);
v_a_4195_ = lean_ctor_get(v___x_4194_, 0);
v_isSharedCheck_4240_ = !lean_is_exclusive(v___x_4194_);
if (v_isSharedCheck_4240_ == 0)
{
v___x_4197_ = v___x_4194_;
v_isShared_4198_ = v_isSharedCheck_4240_;
goto v_resetjp_4196_;
}
else
{
lean_inc(v_a_4195_);
lean_dec(v___x_4194_);
v___x_4197_ = lean_box(0);
v_isShared_4198_ = v_isSharedCheck_4240_;
goto v_resetjp_4196_;
}
v_resetjp_4196_:
{
lean_object* v___x_4199_; lean_object* v_traceState_4200_; lean_object* v_env_4201_; lean_object* v_nextMacroScope_4202_; lean_object* v_ngen_4203_; lean_object* v_auxDeclNGen_4204_; lean_object* v_cache_4205_; lean_object* v_recordedDeps_4206_; lean_object* v_messages_4207_; lean_object* v_infoState_4208_; lean_object* v_snapshotTasks_4209_; lean_object* v___x_4211_; uint8_t v_isShared_4212_; uint8_t v_isSharedCheck_4239_; 
v___x_4199_ = lean_st_ref_take(v___y_4191_);
v_traceState_4200_ = lean_ctor_get(v___x_4199_, 4);
v_env_4201_ = lean_ctor_get(v___x_4199_, 0);
v_nextMacroScope_4202_ = lean_ctor_get(v___x_4199_, 1);
v_ngen_4203_ = lean_ctor_get(v___x_4199_, 2);
v_auxDeclNGen_4204_ = lean_ctor_get(v___x_4199_, 3);
v_cache_4205_ = lean_ctor_get(v___x_4199_, 5);
v_recordedDeps_4206_ = lean_ctor_get(v___x_4199_, 6);
v_messages_4207_ = lean_ctor_get(v___x_4199_, 7);
v_infoState_4208_ = lean_ctor_get(v___x_4199_, 8);
v_snapshotTasks_4209_ = lean_ctor_get(v___x_4199_, 9);
v_isSharedCheck_4239_ = !lean_is_exclusive(v___x_4199_);
if (v_isSharedCheck_4239_ == 0)
{
v___x_4211_ = v___x_4199_;
v_isShared_4212_ = v_isSharedCheck_4239_;
goto v_resetjp_4210_;
}
else
{
lean_inc(v_snapshotTasks_4209_);
lean_inc(v_infoState_4208_);
lean_inc(v_messages_4207_);
lean_inc(v_recordedDeps_4206_);
lean_inc(v_cache_4205_);
lean_inc(v_traceState_4200_);
lean_inc(v_auxDeclNGen_4204_);
lean_inc(v_ngen_4203_);
lean_inc(v_nextMacroScope_4202_);
lean_inc(v_env_4201_);
lean_dec(v___x_4199_);
v___x_4211_ = lean_box(0);
v_isShared_4212_ = v_isSharedCheck_4239_;
goto v_resetjp_4210_;
}
v_resetjp_4210_:
{
uint64_t v_tid_4213_; lean_object* v_traces_4214_; lean_object* v___x_4216_; uint8_t v_isShared_4217_; uint8_t v_isSharedCheck_4238_; 
v_tid_4213_ = lean_ctor_get_uint64(v_traceState_4200_, sizeof(void*)*1);
v_traces_4214_ = lean_ctor_get(v_traceState_4200_, 0);
v_isSharedCheck_4238_ = !lean_is_exclusive(v_traceState_4200_);
if (v_isSharedCheck_4238_ == 0)
{
v___x_4216_ = v_traceState_4200_;
v_isShared_4217_ = v_isSharedCheck_4238_;
goto v_resetjp_4215_;
}
else
{
lean_inc(v_traces_4214_);
lean_dec(v_traceState_4200_);
v___x_4216_ = lean_box(0);
v_isShared_4217_ = v_isSharedCheck_4238_;
goto v_resetjp_4215_;
}
v_resetjp_4215_:
{
lean_object* v___x_4218_; lean_object* v___x_4219_; double v___x_4220_; uint8_t v___x_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4229_; 
v___x_4218_ = lean_box(0);
v___x_4219_ = lean_box(0);
v___x_4220_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0, &l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0);
v___x_4221_ = 0;
v___x_4222_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1));
v___x_4223_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4223_, 0, v_cls_4186_);
lean_ctor_set(v___x_4223_, 1, v___x_4219_);
lean_ctor_set(v___x_4223_, 2, v___x_4222_);
lean_ctor_set_float(v___x_4223_, sizeof(void*)*3, v___x_4220_);
lean_ctor_set_float(v___x_4223_, sizeof(void*)*3 + 8, v___x_4220_);
lean_ctor_set_uint8(v___x_4223_, sizeof(void*)*3 + 16, v___x_4221_);
v___x_4224_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__1));
v___x_4225_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_4225_, 0, v___x_4223_);
lean_ctor_set(v___x_4225_, 1, v_a_4195_);
lean_ctor_set(v___x_4225_, 2, v___x_4224_);
lean_inc(v_ref_4193_);
v___x_4226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4226_, 0, v_ref_4193_);
lean_ctor_set(v___x_4226_, 1, v___x_4225_);
v___x_4227_ = l_Lean_PersistentArray_push___redArg(v_traces_4214_, v___x_4226_);
if (v_isShared_4217_ == 0)
{
lean_ctor_set(v___x_4216_, 0, v___x_4227_);
v___x_4229_ = v___x_4216_;
goto v_reusejp_4228_;
}
else
{
lean_object* v_reuseFailAlloc_4237_; 
v_reuseFailAlloc_4237_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_4237_, 0, v___x_4227_);
lean_ctor_set_uint64(v_reuseFailAlloc_4237_, sizeof(void*)*1, v_tid_4213_);
v___x_4229_ = v_reuseFailAlloc_4237_;
goto v_reusejp_4228_;
}
v_reusejp_4228_:
{
lean_object* v___x_4231_; 
if (v_isShared_4212_ == 0)
{
lean_ctor_set(v___x_4211_, 4, v___x_4229_);
v___x_4231_ = v___x_4211_;
goto v_reusejp_4230_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v_env_4201_);
lean_ctor_set(v_reuseFailAlloc_4236_, 1, v_nextMacroScope_4202_);
lean_ctor_set(v_reuseFailAlloc_4236_, 2, v_ngen_4203_);
lean_ctor_set(v_reuseFailAlloc_4236_, 3, v_auxDeclNGen_4204_);
lean_ctor_set(v_reuseFailAlloc_4236_, 4, v___x_4229_);
lean_ctor_set(v_reuseFailAlloc_4236_, 5, v_cache_4205_);
lean_ctor_set(v_reuseFailAlloc_4236_, 6, v_recordedDeps_4206_);
lean_ctor_set(v_reuseFailAlloc_4236_, 7, v_messages_4207_);
lean_ctor_set(v_reuseFailAlloc_4236_, 8, v_infoState_4208_);
lean_ctor_set(v_reuseFailAlloc_4236_, 9, v_snapshotTasks_4209_);
v___x_4231_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4230_;
}
v_reusejp_4230_:
{
lean_object* v___x_4232_; lean_object* v___x_4234_; 
v___x_4232_ = lean_st_ref_put(v___y_4191_, v___x_4231_);
if (v_isShared_4198_ == 0)
{
lean_ctor_set(v___x_4197_, 0, v___x_4218_);
v___x_4234_ = v___x_4197_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4235_; 
v_reuseFailAlloc_4235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4235_, 0, v___x_4218_);
v___x_4234_ = v_reuseFailAlloc_4235_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
return v___x_4234_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___boxed(lean_object* v_cls_4241_, lean_object* v_msg_4242_, lean_object* v___y_4243_, lean_object* v___y_4244_, lean_object* v___y_4245_, lean_object* v___y_4246_, lean_object* v___y_4247_){
_start:
{
lean_object* v_res_4248_; 
v_res_4248_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v_cls_4241_, v_msg_4242_, v___y_4243_, v___y_4244_, v___y_4245_, v___y_4246_);
lean_dec(v___y_4246_);
lean_dec_ref(v___y_4245_);
lean_dec(v___y_4244_);
lean_dec_ref(v___y_4243_);
return v_res_4248_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0(void){
_start:
{
lean_object* v_cls_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; 
v_cls_4249_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_4250_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0___closed__1));
v___x_4251_ = l_Lean_Name_append(v___x_4250_, v_cls_4249_);
return v___x_4251_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2(void){
_start:
{
lean_object* v___x_4253_; lean_object* v___x_4254_; 
v___x_4253_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__1));
v___x_4254_ = l_Lean_stringToMessageData(v___x_4253_);
return v___x_4254_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize(size_t v_upperBound_4255_, lean_object* v___y_4256_, size_t v_a_4257_, lean_object* v_b_4258_, lean_object* v___y_4259_, lean_object* v___y_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_){
_start:
{
lean_object* v_a_4264_; uint8_t v___x_4265_; 
v_a_4264_ = lean_usize_to_nat(v_a_4257_);
v___x_4265_ = lean_usize_dec_lt(v_a_4257_, v_upperBound_4255_);
if (v___x_4265_ == 0)
{
lean_object* v___x_4266_; 
lean_dec(v_a_4264_);
v___x_4266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4266_, 0, v_b_4258_);
return v___x_4266_;
}
else
{
lean_object* v_snd_4267_; lean_object* v___x_4269_; uint8_t v_isShared_4270_; uint8_t v_isSharedCheck_4362_; 
v_snd_4267_ = lean_ctor_get(v_b_4258_, 1);
v_isSharedCheck_4362_ = !lean_is_exclusive(v_b_4258_);
if (v_isSharedCheck_4362_ == 0)
{
lean_object* v_unused_4363_; 
v_unused_4363_ = lean_ctor_get(v_b_4258_, 0);
lean_dec(v_unused_4363_);
v___x_4269_ = v_b_4258_;
v_isShared_4270_ = v_isSharedCheck_4362_;
goto v_resetjp_4268_;
}
else
{
lean_inc(v_snd_4267_);
lean_dec(v_b_4258_);
v___x_4269_ = lean_box(0);
v_isShared_4270_ = v_isSharedCheck_4362_;
goto v_resetjp_4268_;
}
v_resetjp_4268_:
{
lean_object* v_snd_4271_; lean_object* v_fst_4272_; lean_object* v___x_4274_; uint8_t v_isShared_4275_; uint8_t v_isSharedCheck_4361_; 
v_snd_4271_ = lean_ctor_get(v_snd_4267_, 1);
v_fst_4272_ = lean_ctor_get(v_snd_4267_, 0);
v_isSharedCheck_4361_ = !lean_is_exclusive(v_snd_4267_);
if (v_isSharedCheck_4361_ == 0)
{
v___x_4274_ = v_snd_4267_;
v_isShared_4275_ = v_isSharedCheck_4361_;
goto v_resetjp_4273_;
}
else
{
lean_inc(v_snd_4271_);
lean_inc(v_fst_4272_);
lean_dec(v_snd_4267_);
v___x_4274_ = lean_box(0);
v_isShared_4275_ = v_isSharedCheck_4361_;
goto v_resetjp_4273_;
}
v_resetjp_4273_:
{
lean_object* v_fst_4276_; lean_object* v_snd_4277_; lean_object* v___x_4279_; uint8_t v_isShared_4280_; uint8_t v_isSharedCheck_4360_; 
v_fst_4276_ = lean_ctor_get(v_snd_4271_, 0);
v_snd_4277_ = lean_ctor_get(v_snd_4271_, 1);
v_isSharedCheck_4360_ = !lean_is_exclusive(v_snd_4271_);
if (v_isSharedCheck_4360_ == 0)
{
v___x_4279_ = v_snd_4271_;
v_isShared_4280_ = v_isSharedCheck_4360_;
goto v_resetjp_4278_;
}
else
{
lean_inc(v_snd_4277_);
lean_inc(v_fst_4276_);
lean_dec(v_snd_4271_);
v___x_4279_ = lean_box(0);
v_isShared_4280_ = v_isSharedCheck_4360_;
goto v_resetjp_4278_;
}
v_resetjp_4278_:
{
lean_object* v_a_4282_; lean_object* v___y_4287_; lean_object* v___x_4306_; lean_object* v_bestIdx_4307_; lean_object* v_cls_4308_; lean_object* v___x_4309_; uint8_t v___x_4313_; lean_object* v___x_4314_; uint8_t v___x_4315_; 
v___x_4306_ = lean_box(0);
v_bestIdx_4307_ = lean_unsigned_to_nat(0u);
v_cls_4308_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_4309_ = lean_array_uget_borrowed(v___y_4256_, v_a_4257_);
v___x_4313_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(v___x_4309_);
v___x_4314_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(v___x_4309_);
v___x_4315_ = lean_nat_dec_eq(v___x_4314_, v_bestIdx_4307_);
if (v___x_4315_ == 0)
{
uint8_t v___x_4359_; 
v___x_4359_ = lean_unbox(v_snd_4277_);
if (v___x_4359_ == 0)
{
if (v___x_4313_ == 0)
{
goto v___jp_4356_;
}
else
{
goto v___jp_4316_;
}
}
else
{
goto v___jp_4356_;
}
v___jp_4350_:
{
lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; 
v___x_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4351_, 0, v_fst_4276_);
lean_ctor_set(v___x_4351_, 1, v_snd_4277_);
v___x_4352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4352_, 0, v_fst_4272_);
lean_ctor_set(v___x_4352_, 1, v___x_4351_);
v___x_4353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4353_, 0, v___x_4306_);
lean_ctor_set(v___x_4353_, 1, v___x_4352_);
v_a_4282_ = v___x_4353_;
goto v___jp_4281_;
}
v___jp_4354_:
{
uint8_t v___x_4355_; 
v___x_4355_ = lean_nat_dec_lt(v___x_4314_, v_fst_4276_);
if (v___x_4355_ == 0)
{
lean_dec(v___x_4314_);
lean_del_object(v___x_4279_);
lean_del_object(v___x_4274_);
lean_del_object(v___x_4269_);
lean_dec(v_a_4264_);
goto v___jp_4350_;
}
else
{
goto v___jp_4316_;
}
}
v___jp_4356_:
{
if (v___x_4313_ == 0)
{
uint8_t v___x_4357_; 
v___x_4357_ = lean_unbox(v_snd_4277_);
if (v___x_4357_ == 0)
{
goto v___jp_4354_;
}
else
{
lean_dec(v___x_4314_);
lean_del_object(v___x_4279_);
lean_del_object(v___x_4274_);
lean_del_object(v___x_4269_);
lean_dec(v_a_4264_);
goto v___jp_4350_;
}
}
else
{
uint8_t v___x_4358_; 
v___x_4358_ = lean_unbox(v_snd_4277_);
if (v___x_4358_ == 0)
{
lean_dec(v___x_4314_);
lean_del_object(v___x_4279_);
lean_del_object(v___x_4274_);
lean_del_object(v___x_4269_);
lean_dec(v_a_4264_);
goto v___jp_4350_;
}
else
{
goto v___jp_4354_;
}
}
}
}
else
{
goto v___jp_4316_;
}
v___jp_4281_:
{
size_t v___x_4283_; size_t v___x_4284_; 
v___x_4283_ = ((size_t)1ULL);
v___x_4284_ = lean_usize_add(v_a_4257_, v___x_4283_);
v_a_4257_ = v___x_4284_;
v_b_4258_ = v_a_4282_;
goto _start;
}
v___jp_4286_:
{
if (lean_obj_tag(v___y_4287_) == 0)
{
lean_object* v_a_4288_; lean_object* v___x_4290_; uint8_t v_isShared_4291_; uint8_t v_isSharedCheck_4297_; 
v_a_4288_ = lean_ctor_get(v___y_4287_, 0);
v_isSharedCheck_4297_ = !lean_is_exclusive(v___y_4287_);
if (v_isSharedCheck_4297_ == 0)
{
v___x_4290_ = v___y_4287_;
v_isShared_4291_ = v_isSharedCheck_4297_;
goto v_resetjp_4289_;
}
else
{
lean_inc(v_a_4288_);
lean_dec(v___y_4287_);
v___x_4290_ = lean_box(0);
v_isShared_4291_ = v_isSharedCheck_4297_;
goto v_resetjp_4289_;
}
v_resetjp_4289_:
{
if (lean_obj_tag(v_a_4288_) == 0)
{
lean_object* v_a_4292_; lean_object* v___x_4294_; 
v_a_4292_ = lean_ctor_get(v_a_4288_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v_a_4288_, 1);
if (v_isShared_4291_ == 0)
{
lean_ctor_set(v___x_4290_, 0, v_a_4292_);
v___x_4294_ = v___x_4290_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4295_; 
v_reuseFailAlloc_4295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4295_, 0, v_a_4292_);
v___x_4294_ = v_reuseFailAlloc_4295_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
return v___x_4294_;
}
}
else
{
lean_object* v_a_4296_; 
lean_del_object(v___x_4290_);
v_a_4296_ = lean_ctor_get(v_a_4288_, 0);
lean_inc(v_a_4296_);
lean_dec_ref_known(v_a_4288_, 1);
v_a_4282_ = v_a_4296_;
goto v___jp_4281_;
}
}
}
else
{
lean_object* v_a_4298_; lean_object* v___x_4300_; uint8_t v_isShared_4301_; uint8_t v_isSharedCheck_4305_; 
v_a_4298_ = lean_ctor_get(v___y_4287_, 0);
v_isSharedCheck_4305_ = !lean_is_exclusive(v___y_4287_);
if (v_isSharedCheck_4305_ == 0)
{
v___x_4300_ = v___y_4287_;
v_isShared_4301_ = v_isSharedCheck_4305_;
goto v_resetjp_4299_;
}
else
{
lean_inc(v_a_4298_);
lean_dec(v___y_4287_);
v___x_4300_ = lean_box(0);
v_isShared_4301_ = v_isSharedCheck_4305_;
goto v_resetjp_4299_;
}
v_resetjp_4299_:
{
lean_object* v___x_4303_; 
if (v_isShared_4301_ == 0)
{
v___x_4303_ = v___x_4300_;
goto v_reusejp_4302_;
}
else
{
lean_object* v_reuseFailAlloc_4304_; 
v_reuseFailAlloc_4304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4304_, 0, v_a_4298_);
v___x_4303_ = v_reuseFailAlloc_4304_;
goto v_reusejp_4302_;
}
v_reusejp_4302_:
{
return v___x_4303_;
}
}
}
}
v___jp_4310_:
{
lean_object* v___x_4311_; lean_object* v___x_4312_; 
v___x_4311_ = lean_box(0);
lean_inc(v___x_4309_);
v___x_4312_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(v___x_4309_, v_fst_4276_, v_snd_4277_, v_fst_4272_, v___x_4311_, v___y_4259_, v___y_4260_, v___y_4261_, v___y_4262_);
v___y_4287_ = v___x_4312_;
goto v___jp_4286_;
}
v___jp_4316_:
{
if (v___x_4315_ == 0)
{
lean_object* v___x_4317_; lean_object* v___x_4319_; 
lean_dec(v_snd_4277_);
lean_dec(v_fst_4276_);
lean_dec(v_fst_4272_);
v___x_4317_ = lean_box(v___x_4313_);
if (v_isShared_4280_ == 0)
{
lean_ctor_set(v___x_4279_, 1, v___x_4317_);
lean_ctor_set(v___x_4279_, 0, v___x_4314_);
v___x_4319_ = v___x_4279_;
goto v_reusejp_4318_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v___x_4314_);
lean_ctor_set(v_reuseFailAlloc_4326_, 1, v___x_4317_);
v___x_4319_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4318_;
}
v_reusejp_4318_:
{
lean_object* v___x_4321_; 
if (v_isShared_4275_ == 0)
{
lean_ctor_set(v___x_4274_, 1, v___x_4319_);
lean_ctor_set(v___x_4274_, 0, v_a_4264_);
v___x_4321_ = v___x_4274_;
goto v_reusejp_4320_;
}
else
{
lean_object* v_reuseFailAlloc_4325_; 
v_reuseFailAlloc_4325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4325_, 0, v_a_4264_);
lean_ctor_set(v_reuseFailAlloc_4325_, 1, v___x_4319_);
v___x_4321_ = v_reuseFailAlloc_4325_;
goto v_reusejp_4320_;
}
v_reusejp_4320_:
{
lean_object* v___x_4323_; 
if (v_isShared_4270_ == 0)
{
lean_ctor_set(v___x_4269_, 1, v___x_4321_);
lean_ctor_set(v___x_4269_, 0, v___x_4306_);
v___x_4323_ = v___x_4269_;
goto v_reusejp_4322_;
}
else
{
lean_object* v_reuseFailAlloc_4324_; 
v_reuseFailAlloc_4324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4324_, 0, v___x_4306_);
lean_ctor_set(v_reuseFailAlloc_4324_, 1, v___x_4321_);
v___x_4323_ = v_reuseFailAlloc_4324_;
goto v_reusejp_4322_;
}
v_reusejp_4322_:
{
v_a_4282_ = v___x_4323_;
goto v___jp_4281_;
}
}
}
}
else
{
lean_object* v_toCold_4327_; lean_object* v_options_4328_; uint8_t v_hasTrace_4329_; 
lean_dec(v___x_4314_);
lean_del_object(v___x_4279_);
lean_del_object(v___x_4274_);
lean_del_object(v___x_4269_);
lean_dec(v_a_4264_);
v_toCold_4327_ = lean_ctor_get(v___y_4261_, 0);
v_options_4328_ = lean_ctor_get(v_toCold_4327_, 2);
v_hasTrace_4329_ = lean_ctor_get_uint8(v_options_4328_, sizeof(void*)*1);
if (v_hasTrace_4329_ == 0)
{
goto v___jp_4310_;
}
else
{
lean_object* v_inheritedTraceOptions_4330_; lean_object* v___x_4331_; uint8_t v___x_4332_; 
v_inheritedTraceOptions_4330_ = lean_ctor_get(v_toCold_4327_, 11);
v___x_4331_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0);
v___x_4332_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4330_, v_options_4328_, v___x_4331_);
if (v___x_4332_ == 0)
{
goto v___jp_4310_;
}
else
{
lean_object* v_var_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; 
v_var_4333_ = lean_ctor_get(v___x_4309_, 0);
v___x_4334_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2);
lean_inc(v_var_4333_);
v___x_4335_ = l_Nat_reprFast(v_var_4333_);
v___x_4336_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4336_, 0, v___x_4335_);
v___x_4337_ = l_Lean_MessageData_ofFormat(v___x_4336_);
v___x_4338_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4338_, 0, v___x_4334_);
lean_ctor_set(v___x_4338_, 1, v___x_4337_);
v___x_4339_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v_cls_4308_, v___x_4338_, v___y_4259_, v___y_4260_, v___y_4261_, v___y_4262_);
if (lean_obj_tag(v___x_4339_) == 0)
{
lean_object* v_a_4340_; lean_object* v___x_4341_; 
v_a_4340_ = lean_ctor_get(v___x_4339_, 0);
lean_inc(v_a_4340_);
lean_dec_ref_known(v___x_4339_, 1);
lean_inc(v___x_4309_);
v___x_4341_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(v___x_4309_, v_fst_4276_, v_snd_4277_, v_fst_4272_, v_a_4340_, v___y_4259_, v___y_4260_, v___y_4261_, v___y_4262_);
v___y_4287_ = v___x_4341_;
goto v___jp_4286_;
}
else
{
lean_object* v_a_4342_; lean_object* v___x_4344_; uint8_t v_isShared_4345_; uint8_t v_isSharedCheck_4349_; 
lean_dec(v_snd_4277_);
lean_dec(v_fst_4276_);
lean_dec(v_fst_4272_);
v_a_4342_ = lean_ctor_get(v___x_4339_, 0);
v_isSharedCheck_4349_ = !lean_is_exclusive(v___x_4339_);
if (v_isSharedCheck_4349_ == 0)
{
v___x_4344_ = v___x_4339_;
v_isShared_4345_ = v_isSharedCheck_4349_;
goto v_resetjp_4343_;
}
else
{
lean_inc(v_a_4342_);
lean_dec(v___x_4339_);
v___x_4344_ = lean_box(0);
v_isShared_4345_ = v_isSharedCheck_4349_;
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
lean_object* v_reuseFailAlloc_4348_; 
v_reuseFailAlloc_4348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4348_, 0, v_a_4342_);
v___x_4347_ = v_reuseFailAlloc_4348_;
goto v_reusejp_4346_;
}
v_reusejp_4346_:
{
return v___x_4347_;
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg(lean_object* v_upperBound_4364_, lean_object* v___y_4365_, lean_object* v_a_4366_, lean_object* v_b_4367_, lean_object* v___y_4368_, lean_object* v___y_4369_, lean_object* v___y_4370_, lean_object* v___y_4371_){
_start:
{
uint8_t v___x_4473_; 
v___x_4473_ = lean_is_scalar(v_upperBound_4364_);
if (v___x_4473_ == 0)
{
goto v___jp_4373_;
}
else
{
uint8_t v___x_4474_; 
v___x_4474_ = lean_is_scalar(v_a_4366_);
if (v___x_4474_ == 0)
{
goto v___jp_4373_;
}
else
{
size_t v___x_4475_; size_t v___x_4476_; lean_object* v___x_4477_; 
v___x_4475_ = lean_usize_of_nat(v_upperBound_4364_);
v___x_4476_ = lean_usize_of_nat(v_a_4366_);
lean_dec(v_a_4366_);
v___x_4477_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize(v___x_4475_, v___y_4365_, v___x_4476_, v_b_4367_, v___y_4368_, v___y_4369_, v___y_4370_, v___y_4371_);
return v___x_4477_;
}
}
v___jp_4373_:
{
uint8_t v___x_4374_; 
v___x_4374_ = lean_nat_dec_lt(v_a_4366_, v_upperBound_4364_);
if (v___x_4374_ == 0)
{
lean_object* v___x_4375_; 
lean_dec(v_a_4366_);
v___x_4375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4375_, 0, v_b_4367_);
return v___x_4375_;
}
else
{
lean_object* v_snd_4376_; lean_object* v___x_4378_; uint8_t v_isShared_4379_; uint8_t v_isSharedCheck_4471_; 
v_snd_4376_ = lean_ctor_get(v_b_4367_, 1);
v_isSharedCheck_4471_ = !lean_is_exclusive(v_b_4367_);
if (v_isSharedCheck_4471_ == 0)
{
lean_object* v_unused_4472_; 
v_unused_4472_ = lean_ctor_get(v_b_4367_, 0);
lean_dec(v_unused_4472_);
v___x_4378_ = v_b_4367_;
v_isShared_4379_ = v_isSharedCheck_4471_;
goto v_resetjp_4377_;
}
else
{
lean_inc(v_snd_4376_);
lean_dec(v_b_4367_);
v___x_4378_ = lean_box(0);
v_isShared_4379_ = v_isSharedCheck_4471_;
goto v_resetjp_4377_;
}
v_resetjp_4377_:
{
lean_object* v_snd_4380_; lean_object* v_fst_4381_; lean_object* v___x_4383_; uint8_t v_isShared_4384_; uint8_t v_isSharedCheck_4470_; 
v_snd_4380_ = lean_ctor_get(v_snd_4376_, 1);
v_fst_4381_ = lean_ctor_get(v_snd_4376_, 0);
v_isSharedCheck_4470_ = !lean_is_exclusive(v_snd_4376_);
if (v_isSharedCheck_4470_ == 0)
{
v___x_4383_ = v_snd_4376_;
v_isShared_4384_ = v_isSharedCheck_4470_;
goto v_resetjp_4382_;
}
else
{
lean_inc(v_snd_4380_);
lean_inc(v_fst_4381_);
lean_dec(v_snd_4376_);
v___x_4383_ = lean_box(0);
v_isShared_4384_ = v_isSharedCheck_4470_;
goto v_resetjp_4382_;
}
v_resetjp_4382_:
{
lean_object* v_fst_4385_; lean_object* v_snd_4386_; lean_object* v___x_4388_; uint8_t v_isShared_4389_; uint8_t v_isSharedCheck_4469_; 
v_fst_4385_ = lean_ctor_get(v_snd_4380_, 0);
v_snd_4386_ = lean_ctor_get(v_snd_4380_, 1);
v_isSharedCheck_4469_ = !lean_is_exclusive(v_snd_4380_);
if (v_isSharedCheck_4469_ == 0)
{
v___x_4388_ = v_snd_4380_;
v_isShared_4389_ = v_isSharedCheck_4469_;
goto v_resetjp_4387_;
}
else
{
lean_inc(v_snd_4386_);
lean_inc(v_fst_4385_);
lean_dec(v_snd_4380_);
v___x_4388_ = lean_box(0);
v_isShared_4389_ = v_isSharedCheck_4469_;
goto v_resetjp_4387_;
}
v_resetjp_4387_:
{
lean_object* v_a_4391_; lean_object* v___y_4396_; lean_object* v___x_4415_; lean_object* v_bestIdx_4416_; lean_object* v_cls_4417_; lean_object* v___x_4418_; uint8_t v___x_4422_; lean_object* v___x_4423_; uint8_t v___x_4424_; 
v___x_4415_ = lean_box(0);
v_bestIdx_4416_ = lean_unsigned_to_nat(0u);
v_cls_4417_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_4418_ = lean_array_fget_borrowed(v___y_4365_, v_a_4366_);
v___x_4422_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(v___x_4418_);
v___x_4423_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(v___x_4418_);
v___x_4424_ = lean_nat_dec_eq(v___x_4423_, v_bestIdx_4416_);
if (v___x_4424_ == 0)
{
uint8_t v___x_4468_; 
v___x_4468_ = lean_unbox(v_snd_4386_);
if (v___x_4468_ == 0)
{
if (v___x_4422_ == 0)
{
goto v___jp_4465_;
}
else
{
goto v___jp_4425_;
}
}
else
{
goto v___jp_4465_;
}
v___jp_4459_:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; 
v___x_4460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4460_, 0, v_fst_4385_);
lean_ctor_set(v___x_4460_, 1, v_snd_4386_);
v___x_4461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4461_, 0, v_fst_4381_);
lean_ctor_set(v___x_4461_, 1, v___x_4460_);
v___x_4462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4462_, 0, v___x_4415_);
lean_ctor_set(v___x_4462_, 1, v___x_4461_);
v_a_4391_ = v___x_4462_;
goto v___jp_4390_;
}
v___jp_4463_:
{
uint8_t v___x_4464_; 
v___x_4464_ = lean_nat_dec_lt(v___x_4423_, v_fst_4385_);
if (v___x_4464_ == 0)
{
lean_dec(v___x_4423_);
lean_del_object(v___x_4388_);
lean_del_object(v___x_4383_);
lean_del_object(v___x_4378_);
goto v___jp_4459_;
}
else
{
goto v___jp_4425_;
}
}
v___jp_4465_:
{
if (v___x_4422_ == 0)
{
uint8_t v___x_4466_; 
v___x_4466_ = lean_unbox(v_snd_4386_);
if (v___x_4466_ == 0)
{
goto v___jp_4463_;
}
else
{
lean_dec(v___x_4423_);
lean_del_object(v___x_4388_);
lean_del_object(v___x_4383_);
lean_del_object(v___x_4378_);
goto v___jp_4459_;
}
}
else
{
uint8_t v___x_4467_; 
v___x_4467_ = lean_unbox(v_snd_4386_);
if (v___x_4467_ == 0)
{
lean_dec(v___x_4423_);
lean_del_object(v___x_4388_);
lean_del_object(v___x_4383_);
lean_del_object(v___x_4378_);
goto v___jp_4459_;
}
else
{
goto v___jp_4463_;
}
}
}
}
else
{
goto v___jp_4425_;
}
v___jp_4390_:
{
lean_object* v___x_4392_; lean_object* v___x_4393_; 
v___x_4392_ = lean_unsigned_to_nat(1u);
v___x_4393_ = lean_nat_add(v_a_4366_, v___x_4392_);
lean_dec(v_a_4366_);
v_a_4366_ = v___x_4393_;
v_b_4367_ = v_a_4391_;
goto _start;
}
v___jp_4395_:
{
if (lean_obj_tag(v___y_4396_) == 0)
{
lean_object* v_a_4397_; lean_object* v___x_4399_; uint8_t v_isShared_4400_; uint8_t v_isSharedCheck_4406_; 
v_a_4397_ = lean_ctor_get(v___y_4396_, 0);
v_isSharedCheck_4406_ = !lean_is_exclusive(v___y_4396_);
if (v_isSharedCheck_4406_ == 0)
{
v___x_4399_ = v___y_4396_;
v_isShared_4400_ = v_isSharedCheck_4406_;
goto v_resetjp_4398_;
}
else
{
lean_inc(v_a_4397_);
lean_dec(v___y_4396_);
v___x_4399_ = lean_box(0);
v_isShared_4400_ = v_isSharedCheck_4406_;
goto v_resetjp_4398_;
}
v_resetjp_4398_:
{
if (lean_obj_tag(v_a_4397_) == 0)
{
lean_object* v_a_4401_; lean_object* v___x_4403_; 
lean_dec(v_a_4366_);
v_a_4401_ = lean_ctor_get(v_a_4397_, 0);
lean_inc(v_a_4401_);
lean_dec_ref_known(v_a_4397_, 1);
if (v_isShared_4400_ == 0)
{
lean_ctor_set(v___x_4399_, 0, v_a_4401_);
v___x_4403_ = v___x_4399_;
goto v_reusejp_4402_;
}
else
{
lean_object* v_reuseFailAlloc_4404_; 
v_reuseFailAlloc_4404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4404_, 0, v_a_4401_);
v___x_4403_ = v_reuseFailAlloc_4404_;
goto v_reusejp_4402_;
}
v_reusejp_4402_:
{
return v___x_4403_;
}
}
else
{
lean_object* v_a_4405_; 
lean_del_object(v___x_4399_);
v_a_4405_ = lean_ctor_get(v_a_4397_, 0);
lean_inc(v_a_4405_);
lean_dec_ref_known(v_a_4397_, 1);
v_a_4391_ = v_a_4405_;
goto v___jp_4390_;
}
}
}
else
{
lean_object* v_a_4407_; lean_object* v___x_4409_; uint8_t v_isShared_4410_; uint8_t v_isSharedCheck_4414_; 
lean_dec(v_a_4366_);
v_a_4407_ = lean_ctor_get(v___y_4396_, 0);
v_isSharedCheck_4414_ = !lean_is_exclusive(v___y_4396_);
if (v_isSharedCheck_4414_ == 0)
{
v___x_4409_ = v___y_4396_;
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
else
{
lean_inc(v_a_4407_);
lean_dec(v___y_4396_);
v___x_4409_ = lean_box(0);
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
v_resetjp_4408_:
{
lean_object* v___x_4412_; 
if (v_isShared_4410_ == 0)
{
v___x_4412_ = v___x_4409_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4413_; 
v_reuseFailAlloc_4413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4413_, 0, v_a_4407_);
v___x_4412_ = v_reuseFailAlloc_4413_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
return v___x_4412_;
}
}
}
}
v___jp_4419_:
{
lean_object* v___x_4420_; lean_object* v___x_4421_; 
v___x_4420_ = lean_box(0);
lean_inc(v___x_4418_);
v___x_4421_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(v___x_4418_, v_fst_4385_, v_snd_4386_, v_fst_4381_, v___x_4420_, v___y_4368_, v___y_4369_, v___y_4370_, v___y_4371_);
v___y_4396_ = v___x_4421_;
goto v___jp_4395_;
}
v___jp_4425_:
{
if (v___x_4424_ == 0)
{
lean_object* v___x_4426_; lean_object* v___x_4428_; 
lean_dec(v_snd_4386_);
lean_dec(v_fst_4385_);
lean_dec(v_fst_4381_);
v___x_4426_ = lean_box(v___x_4422_);
if (v_isShared_4389_ == 0)
{
lean_ctor_set(v___x_4388_, 1, v___x_4426_);
lean_ctor_set(v___x_4388_, 0, v___x_4423_);
v___x_4428_ = v___x_4388_;
goto v_reusejp_4427_;
}
else
{
lean_object* v_reuseFailAlloc_4435_; 
v_reuseFailAlloc_4435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4435_, 0, v___x_4423_);
lean_ctor_set(v_reuseFailAlloc_4435_, 1, v___x_4426_);
v___x_4428_ = v_reuseFailAlloc_4435_;
goto v_reusejp_4427_;
}
v_reusejp_4427_:
{
lean_object* v___x_4430_; 
lean_inc(v_a_4366_);
if (v_isShared_4384_ == 0)
{
lean_ctor_set(v___x_4383_, 1, v___x_4428_);
lean_ctor_set(v___x_4383_, 0, v_a_4366_);
v___x_4430_ = v___x_4383_;
goto v_reusejp_4429_;
}
else
{
lean_object* v_reuseFailAlloc_4434_; 
v_reuseFailAlloc_4434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4434_, 0, v_a_4366_);
lean_ctor_set(v_reuseFailAlloc_4434_, 1, v___x_4428_);
v___x_4430_ = v_reuseFailAlloc_4434_;
goto v_reusejp_4429_;
}
v_reusejp_4429_:
{
lean_object* v___x_4432_; 
if (v_isShared_4379_ == 0)
{
lean_ctor_set(v___x_4378_, 1, v___x_4430_);
lean_ctor_set(v___x_4378_, 0, v___x_4415_);
v___x_4432_ = v___x_4378_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v___x_4415_);
lean_ctor_set(v_reuseFailAlloc_4433_, 1, v___x_4430_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
v_a_4391_ = v___x_4432_;
goto v___jp_4390_;
}
}
}
}
else
{
lean_object* v_toCold_4436_; lean_object* v_options_4437_; uint8_t v_hasTrace_4438_; 
lean_dec(v___x_4423_);
lean_del_object(v___x_4388_);
lean_del_object(v___x_4383_);
lean_del_object(v___x_4378_);
v_toCold_4436_ = lean_ctor_get(v___y_4370_, 0);
v_options_4437_ = lean_ctor_get(v_toCold_4436_, 2);
v_hasTrace_4438_ = lean_ctor_get_uint8(v_options_4437_, sizeof(void*)*1);
if (v_hasTrace_4438_ == 0)
{
goto v___jp_4419_;
}
else
{
lean_object* v_inheritedTraceOptions_4439_; lean_object* v___x_4440_; uint8_t v___x_4441_; 
v_inheritedTraceOptions_4439_ = lean_ctor_get(v_toCold_4436_, 11);
v___x_4440_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0);
v___x_4441_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4439_, v_options_4437_, v___x_4440_);
if (v___x_4441_ == 0)
{
goto v___jp_4419_;
}
else
{
lean_object* v_var_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; 
v_var_4442_ = lean_ctor_get(v___x_4418_, 0);
v___x_4443_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2);
lean_inc(v_var_4442_);
v___x_4444_ = l_Nat_reprFast(v_var_4442_);
v___x_4445_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4445_, 0, v___x_4444_);
v___x_4446_ = l_Lean_MessageData_ofFormat(v___x_4445_);
v___x_4447_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4443_);
lean_ctor_set(v___x_4447_, 1, v___x_4446_);
v___x_4448_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v_cls_4417_, v___x_4447_, v___y_4368_, v___y_4369_, v___y_4370_, v___y_4371_);
if (lean_obj_tag(v___x_4448_) == 0)
{
lean_object* v_a_4449_; lean_object* v___x_4450_; 
v_a_4449_ = lean_ctor_get(v___x_4448_, 0);
lean_inc(v_a_4449_);
lean_dec_ref_known(v___x_4448_, 1);
lean_inc(v___x_4418_);
v___x_4450_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___lam__0(v___x_4418_, v_fst_4385_, v_snd_4386_, v_fst_4381_, v_a_4449_, v___y_4368_, v___y_4369_, v___y_4370_, v___y_4371_);
v___y_4396_ = v___x_4450_;
goto v___jp_4395_;
}
else
{
lean_object* v_a_4451_; lean_object* v___x_4453_; uint8_t v_isShared_4454_; uint8_t v_isSharedCheck_4458_; 
lean_dec(v_snd_4386_);
lean_dec(v_fst_4385_);
lean_dec(v_fst_4381_);
lean_dec(v_a_4366_);
v_a_4451_ = lean_ctor_get(v___x_4448_, 0);
v_isSharedCheck_4458_ = !lean_is_exclusive(v___x_4448_);
if (v_isSharedCheck_4458_ == 0)
{
v___x_4453_ = v___x_4448_;
v_isShared_4454_ = v_isSharedCheck_4458_;
goto v_resetjp_4452_;
}
else
{
lean_inc(v_a_4451_);
lean_dec(v___x_4448_);
v___x_4453_ = lean_box(0);
v_isShared_4454_ = v_isSharedCheck_4458_;
goto v_resetjp_4452_;
}
v_resetjp_4452_:
{
lean_object* v___x_4456_; 
if (v_isShared_4454_ == 0)
{
v___x_4456_ = v___x_4453_;
goto v_reusejp_4455_;
}
else
{
lean_object* v_reuseFailAlloc_4457_; 
v_reuseFailAlloc_4457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4457_, 0, v_a_4451_);
v___x_4456_ = v_reuseFailAlloc_4457_;
goto v_reusejp_4455_;
}
v_reusejp_4455_:
{
return v___x_4456_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___boxed(lean_object* v_upperBound_4478_, lean_object* v___y_4479_, lean_object* v_a_4480_, lean_object* v_b_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_){
_start:
{
size_t v_upperBound_6115__boxed_4487_; size_t v_a_boxed_4488_; lean_object* v_res_4489_; 
v_upperBound_6115__boxed_4487_ = lean_unbox_usize(v_upperBound_4478_);
lean_dec(v_upperBound_4478_);
v_a_boxed_4488_ = lean_unbox_usize(v_a_4480_);
lean_dec(v_a_4480_);
v_res_4489_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize(v_upperBound_6115__boxed_4487_, v___y_4479_, v_a_boxed_4488_, v_b_4481_, v___y_4482_, v___y_4483_, v___y_4484_, v___y_4485_);
lean_dec(v___y_4485_);
lean_dec_ref(v___y_4484_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec_ref(v___y_4479_);
return v_res_4489_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___boxed(lean_object* v_upperBound_4490_, lean_object* v___y_4491_, lean_object* v_a_4492_, lean_object* v_b_4493_, lean_object* v___y_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_){
_start:
{
lean_object* v_res_4499_; 
v_res_4499_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg(v_upperBound_4490_, v___y_4491_, v_a_4492_, v_b_4493_, v___y_4494_, v___y_4495_, v___y_4496_, v___y_4497_);
lean_dec(v___y_4497_);
lean_dec_ref(v___y_4496_);
lean_dec(v___y_4495_);
lean_dec_ref(v___y_4494_);
lean_dec_ref(v___y_4491_);
lean_dec(v_upperBound_4490_);
return v_res_4499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4(lean_object* v_as_4500_, size_t v_i_4501_, size_t v_stop_4502_, lean_object* v_b_4503_){
_start:
{
uint8_t v___x_4504_; 
v___x_4504_ = lean_usize_dec_eq(v_i_4501_, v_stop_4502_);
if (v___x_4504_ == 0)
{
lean_object* v___y_4506_; lean_object* v___x_4510_; uint8_t v___x_4511_; 
v___x_4510_ = lean_array_uget_borrowed(v_as_4500_, v_i_4501_);
v___x_4511_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_isEmpty(v___x_4510_);
if (v___x_4511_ == 0)
{
lean_object* v___x_4512_; 
lean_inc(v___x_4510_);
v___x_4512_ = lean_array_push(v_b_4503_, v___x_4510_);
v___y_4506_ = v___x_4512_;
goto v___jp_4505_;
}
else
{
v___y_4506_ = v_b_4503_;
goto v___jp_4505_;
}
v___jp_4505_:
{
size_t v___x_4507_; size_t v___x_4508_; 
v___x_4507_ = ((size_t)1ULL);
v___x_4508_ = lean_usize_add(v_i_4501_, v___x_4507_);
v_i_4501_ = v___x_4508_;
v_b_4503_ = v___y_4506_;
goto _start;
}
}
else
{
return v_b_4503_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4___boxed(lean_object* v_as_4513_, lean_object* v_i_4514_, lean_object* v_stop_4515_, lean_object* v_b_4516_){
_start:
{
size_t v_i_boxed_4517_; size_t v_stop_boxed_4518_; lean_object* v_res_4519_; 
v_i_boxed_4517_ = lean_unbox_usize(v_i_4514_);
lean_dec(v_i_4514_);
v_stop_boxed_4518_ = lean_unbox_usize(v_stop_4515_);
lean_dec(v_stop_4515_);
v_res_4519_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4(v_as_4513_, v_i_boxed_4517_, v_stop_boxed_4518_, v_b_4516_);
lean_dec_ref(v_as_4513_);
return v_res_4519_;
}
}
static lean_object* _init_l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2(void){
_start:
{
lean_object* v___x_4523_; lean_object* v___x_4524_; 
v___x_4523_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__1));
v___x_4524_ = l_Lean_MessageData_ofFormat(v___x_4523_);
return v___x_4524_;
}
}
static lean_object* _init_l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3(void){
_start:
{
lean_object* v___x_4525_; lean_object* v___x_4526_; 
v___x_4525_ = lean_box(1);
v___x_4526_ = l_Lean_MessageData_ofFormat(v___x_4525_);
return v___x_4526_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3(lean_object* v_a_4528_, lean_object* v_a_4529_){
_start:
{
if (lean_obj_tag(v_a_4528_) == 0)
{
lean_object* v___x_4530_; 
v___x_4530_ = l_List_reverse___redArg(v_a_4529_);
return v___x_4530_;
}
else
{
lean_object* v_head_4531_; lean_object* v_snd_4532_; lean_object* v_tail_4533_; lean_object* v___x_4535_; uint8_t v_isShared_4536_; uint8_t v_isSharedCheck_4580_; 
v_head_4531_ = lean_ctor_get(v_a_4528_, 0);
lean_inc(v_head_4531_);
v_snd_4532_ = lean_ctor_get(v_head_4531_, 1);
lean_inc(v_snd_4532_);
v_tail_4533_ = lean_ctor_get(v_a_4528_, 1);
v_isSharedCheck_4580_ = !lean_is_exclusive(v_a_4528_);
if (v_isSharedCheck_4580_ == 0)
{
lean_object* v_unused_4581_; 
v_unused_4581_ = lean_ctor_get(v_a_4528_, 0);
lean_dec(v_unused_4581_);
v___x_4535_ = v_a_4528_;
v_isShared_4536_ = v_isSharedCheck_4580_;
goto v_resetjp_4534_;
}
else
{
lean_inc(v_tail_4533_);
lean_dec(v_a_4528_);
v___x_4535_ = lean_box(0);
v_isShared_4536_ = v_isSharedCheck_4580_;
goto v_resetjp_4534_;
}
v_resetjp_4534_:
{
lean_object* v_fst_4537_; lean_object* v___x_4539_; uint8_t v_isShared_4540_; uint8_t v_isSharedCheck_4578_; 
v_fst_4537_ = lean_ctor_get(v_head_4531_, 0);
v_isSharedCheck_4578_ = !lean_is_exclusive(v_head_4531_);
if (v_isSharedCheck_4578_ == 0)
{
lean_object* v_unused_4579_; 
v_unused_4579_ = lean_ctor_get(v_head_4531_, 1);
lean_dec(v_unused_4579_);
v___x_4539_ = v_head_4531_;
v_isShared_4540_ = v_isSharedCheck_4578_;
goto v_resetjp_4538_;
}
else
{
lean_inc(v_fst_4537_);
lean_dec(v_head_4531_);
v___x_4539_ = lean_box(0);
v_isShared_4540_ = v_isSharedCheck_4578_;
goto v_resetjp_4538_;
}
v_resetjp_4538_:
{
lean_object* v_fst_4541_; lean_object* v_snd_4542_; lean_object* v___x_4544_; uint8_t v_isShared_4545_; uint8_t v_isSharedCheck_4577_; 
v_fst_4541_ = lean_ctor_get(v_snd_4532_, 0);
v_snd_4542_ = lean_ctor_get(v_snd_4532_, 1);
v_isSharedCheck_4577_ = !lean_is_exclusive(v_snd_4532_);
if (v_isSharedCheck_4577_ == 0)
{
v___x_4544_ = v_snd_4532_;
v_isShared_4545_ = v_isSharedCheck_4577_;
goto v_resetjp_4543_;
}
else
{
lean_inc(v_snd_4542_);
lean_inc(v_fst_4541_);
lean_dec(v_snd_4532_);
v___x_4544_ = lean_box(0);
v_isShared_4545_ = v_isSharedCheck_4577_;
goto v_resetjp_4543_;
}
v_resetjp_4543_:
{
lean_object* v___x_4546_; lean_object* v___x_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; lean_object* v___x_4551_; 
v___x_4546_ = l_Nat_reprFast(v_fst_4537_);
v___x_4547_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4547_, 0, v___x_4546_);
v___x_4548_ = l_Lean_MessageData_ofFormat(v___x_4547_);
v___x_4549_ = lean_obj_once(&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2, &l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2_once, _init_l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__2);
if (v_isShared_4545_ == 0)
{
lean_ctor_set_tag(v___x_4544_, 7);
lean_ctor_set(v___x_4544_, 1, v___x_4549_);
lean_ctor_set(v___x_4544_, 0, v___x_4548_);
v___x_4551_ = v___x_4544_;
goto v_reusejp_4550_;
}
else
{
lean_object* v_reuseFailAlloc_4576_; 
v_reuseFailAlloc_4576_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4576_, 0, v___x_4548_);
lean_ctor_set(v_reuseFailAlloc_4576_, 1, v___x_4549_);
v___x_4551_ = v_reuseFailAlloc_4576_;
goto v_reusejp_4550_;
}
v_reusejp_4550_:
{
lean_object* v___x_4552_; lean_object* v___x_4554_; 
v___x_4552_ = lean_obj_once(&l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3, &l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3_once, _init_l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__3);
if (v_isShared_4540_ == 0)
{
lean_ctor_set_tag(v___x_4539_, 7);
lean_ctor_set(v___x_4539_, 1, v___x_4552_);
lean_ctor_set(v___x_4539_, 0, v___x_4551_);
v___x_4554_ = v___x_4539_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4575_; 
v_reuseFailAlloc_4575_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4575_, 0, v___x_4551_);
lean_ctor_set(v_reuseFailAlloc_4575_, 1, v___x_4552_);
v___x_4554_ = v_reuseFailAlloc_4575_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
lean_object* v___x_4555_; lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; lean_object* v___x_4559_; lean_object* v___y_4561_; uint8_t v___x_4572_; 
v___x_4555_ = l_Nat_reprFast(v_fst_4541_);
v___x_4556_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4556_, 0, v___x_4555_);
v___x_4557_ = l_Lean_MessageData_ofFormat(v___x_4556_);
v___x_4558_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4558_, 0, v___x_4557_);
lean_ctor_set(v___x_4558_, 1, v___x_4549_);
v___x_4559_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4559_, 0, v___x_4558_);
lean_ctor_set(v___x_4559_, 1, v___x_4552_);
v___x_4572_ = lean_unbox(v_snd_4542_);
lean_dec(v_snd_4542_);
if (v___x_4572_ == 0)
{
lean_object* v___x_4573_; 
v___x_4573_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3___closed__4));
v___y_4561_ = v___x_4573_;
goto v___jp_4560_;
}
else
{
lean_object* v___x_4574_; 
v___x_4574_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_proveFalse___closed__4));
v___y_4561_ = v___x_4574_;
goto v___jp_4560_;
}
v___jp_4560_:
{
lean_object* v___x_4562_; lean_object* v___x_4563_; lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4569_; 
lean_inc_ref(v___y_4561_);
v___x_4562_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4562_, 0, v___y_4561_);
v___x_4563_ = l_Lean_MessageData_ofFormat(v___x_4562_);
v___x_4564_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4564_, 0, v___x_4559_);
lean_ctor_set(v___x_4564_, 1, v___x_4563_);
v___x_4565_ = l_Lean_MessageData_paren(v___x_4564_);
v___x_4566_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4566_, 0, v___x_4554_);
lean_ctor_set(v___x_4566_, 1, v___x_4565_);
v___x_4567_ = l_Lean_MessageData_paren(v___x_4566_);
if (v_isShared_4536_ == 0)
{
lean_ctor_set(v___x_4535_, 1, v_a_4529_);
lean_ctor_set(v___x_4535_, 0, v___x_4567_);
v___x_4569_ = v___x_4535_;
goto v_reusejp_4568_;
}
else
{
lean_object* v_reuseFailAlloc_4571_; 
v_reuseFailAlloc_4571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4571_, 0, v___x_4567_);
lean_ctor_set(v_reuseFailAlloc_4571_, 1, v_a_4529_);
v___x_4569_ = v_reuseFailAlloc_4571_;
goto v_reusejp_4568_;
}
v_reusejp_4568_:
{
v_a_4528_ = v_tail_4533_;
v_a_4529_ = v___x_4569_;
goto _start;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2(size_t v_sz_4582_, size_t v_i_4583_, lean_object* v_bs_4584_){
_start:
{
uint8_t v___x_4585_; 
v___x_4585_ = lean_usize_dec_lt(v_i_4583_, v_sz_4582_);
if (v___x_4585_ == 0)
{
return v_bs_4584_;
}
else
{
lean_object* v_v_4586_; lean_object* v_var_4587_; lean_object* v___x_4588_; lean_object* v_bs_x27_4589_; lean_object* v___x_4590_; uint8_t v___x_4591_; lean_object* v___x_4592_; lean_object* v___x_4593_; lean_object* v___x_4594_; size_t v___x_4595_; size_t v___x_4596_; lean_object* v___x_4597_; 
v_v_4586_ = lean_array_uget(v_bs_4584_, v_i_4583_);
v_var_4587_ = lean_ctor_get(v_v_4586_, 0);
lean_inc(v_var_4587_);
v___x_4588_ = lean_unsigned_to_nat(0u);
v_bs_x27_4589_ = lean_array_uset(v_bs_4584_, v_i_4583_, v___x_4588_);
v___x_4590_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(v_v_4586_);
v___x_4591_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(v_v_4586_);
lean_dec(v_v_4586_);
v___x_4592_ = lean_box(v___x_4591_);
v___x_4593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4593_, 0, v___x_4590_);
lean_ctor_set(v___x_4593_, 1, v___x_4592_);
v___x_4594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4594_, 0, v_var_4587_);
lean_ctor_set(v___x_4594_, 1, v___x_4593_);
v___x_4595_ = ((size_t)1ULL);
v___x_4596_ = lean_usize_add(v_i_4583_, v___x_4595_);
v___x_4597_ = lean_array_uset(v_bs_x27_4589_, v_i_4583_, v___x_4594_);
v_i_4583_ = v___x_4596_;
v_bs_4584_ = v___x_4597_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2___boxed(lean_object* v_sz_4599_, lean_object* v_i_4600_, lean_object* v_bs_4601_){
_start:
{
size_t v_sz_boxed_4602_; size_t v_i_boxed_4603_; lean_object* v_res_4604_; 
v_sz_boxed_4602_ = lean_unbox_usize(v_sz_4599_);
lean_dec(v_sz_4599_);
v_i_boxed_4603_ = lean_unbox_usize(v_i_4600_);
lean_dec(v_i_4600_);
v_res_4604_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2(v_sz_boxed_4602_, v_i_boxed_4603_, v_bs_4601_);
return v_res_4604_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1(void){
_start:
{
lean_object* v___x_4606_; lean_object* v___x_4607_; 
v___x_4606_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__0));
v___x_4607_ = l_Lean_stringToMessageData(v___x_4606_);
return v___x_4607_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4(void){
_start:
{
lean_object* v___x_4611_; lean_object* v___x_4612_; 
v___x_4611_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__3));
v___x_4612_ = l_Lean_stringToMessageData(v___x_4611_);
return v___x_4612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect(lean_object* v_data_4613_, lean_object* v_a_4614_, lean_object* v_a_4615_, lean_object* v_a_4616_, lean_object* v_a_4617_){
_start:
{
lean_object* v___x_4619_; lean_object* v___y_4621_; lean_object* v___y_4622_; lean_object* v_bestIdx_4625_; lean_object* v___y_4627_; lean_object* v___y_4628_; lean_object* v___y_4629_; lean_object* v___y_4630_; lean_object* v___y_4631_; lean_object* v___y_4632_; lean_object* v___y_4633_; lean_object* v___y_4753_; lean_object* v___x_4777_; lean_object* v___x_4778_; uint8_t v___x_4779_; 
v___x_4619_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instInhabitedFourierMotzkinData_default));
v_bestIdx_4625_ = lean_unsigned_to_nat(0u);
v___x_4777_ = lean_array_get_size(v_data_4613_);
v___x_4778_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData___closed__0));
v___x_4779_ = lean_nat_dec_lt(v_bestIdx_4625_, v___x_4777_);
if (v___x_4779_ == 0)
{
v___y_4753_ = v___x_4778_;
goto v___jp_4752_;
}
else
{
size_t v___x_4780_; size_t v___x_4781_; lean_object* v___x_4782_; 
v___x_4780_ = ((size_t)0ULL);
v___x_4781_ = lean_usize_of_nat(v___x_4777_);
v___x_4782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__4(v_data_4613_, v___x_4780_, v___x_4781_, v___x_4778_);
v___y_4753_ = v___x_4782_;
goto v___jp_4752_;
}
v___jp_4620_:
{
lean_object* v___x_4623_; lean_object* v___x_4624_; 
v___x_4623_ = lean_array_get(v___x_4619_, v___y_4622_, v___y_4621_);
lean_dec(v___y_4621_);
lean_dec_ref(v___y_4622_);
v___x_4624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4624_, 0, v___x_4623_);
return v___x_4624_;
}
v___jp_4626_:
{
lean_object* v___x_4634_; lean_object* v___x_4635_; uint8_t v___x_4636_; 
v___x_4634_ = lean_array_get_borrowed(v___x_4619_, v___y_4629_, v_bestIdx_4625_);
v___x_4635_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_size(v___x_4634_);
v___x_4636_ = lean_nat_dec_eq(v___x_4635_, v_bestIdx_4625_);
if (v___x_4636_ == 0)
{
lean_object* v___x_4637_; lean_object* v___x_4638_; uint8_t v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4645_; 
v___x_4637_ = lean_unsigned_to_nat(1u);
v___x_4638_ = lean_array_get_size(v___y_4629_);
v___x_4639_ = l_Lean_Elab_Tactic_Omega_Problem_FourierMotzkinData_exact(v___x_4634_);
v___x_4640_ = lean_box(0);
v___x_4641_ = lean_box(v___x_4639_);
v___x_4642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4642_, 0, v___x_4635_);
lean_ctor_set(v___x_4642_, 1, v___x_4641_);
v___x_4643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4643_, 0, v_bestIdx_4625_);
lean_ctor_set(v___x_4643_, 1, v___x_4642_);
v___x_4644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4644_, 0, v___x_4640_);
lean_ctor_set(v___x_4644_, 1, v___x_4643_);
v___x_4645_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg(v___x_4638_, v___y_4629_, v___x_4637_, v___x_4644_, v___y_4630_, v___y_4631_, v___y_4632_, v___y_4633_);
if (lean_obj_tag(v___x_4645_) == 0)
{
lean_object* v_a_4646_; lean_object* v___x_4648_; uint8_t v_isShared_4649_; uint8_t v_isSharedCheck_4700_; 
v_a_4646_ = lean_ctor_get(v___x_4645_, 0);
v_isSharedCheck_4700_ = !lean_is_exclusive(v___x_4645_);
if (v_isSharedCheck_4700_ == 0)
{
v___x_4648_ = v___x_4645_;
v_isShared_4649_ = v_isSharedCheck_4700_;
goto v_resetjp_4647_;
}
else
{
lean_inc(v_a_4646_);
lean_dec(v___x_4645_);
v___x_4648_ = lean_box(0);
v_isShared_4649_ = v_isSharedCheck_4700_;
goto v_resetjp_4647_;
}
v_resetjp_4647_:
{
lean_object* v_fst_4650_; 
v_fst_4650_ = lean_ctor_get(v_a_4646_, 0);
if (lean_obj_tag(v_fst_4650_) == 0)
{
lean_object* v_snd_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4694_; 
lean_del_object(v___x_4648_);
v_snd_4651_ = lean_ctor_get(v_a_4646_, 1);
v_isSharedCheck_4694_ = !lean_is_exclusive(v_a_4646_);
if (v_isSharedCheck_4694_ == 0)
{
lean_object* v_unused_4695_; 
v_unused_4695_ = lean_ctor_get(v_a_4646_, 0);
lean_dec(v_unused_4695_);
v___x_4653_ = v_a_4646_;
v_isShared_4654_ = v_isSharedCheck_4694_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_snd_4651_);
lean_dec(v_a_4646_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4694_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v_fst_4655_; lean_object* v___x_4657_; uint8_t v_isShared_4658_; uint8_t v_isSharedCheck_4692_; 
v_fst_4655_ = lean_ctor_get(v_snd_4651_, 0);
v_isSharedCheck_4692_ = !lean_is_exclusive(v_snd_4651_);
if (v_isSharedCheck_4692_ == 0)
{
lean_object* v_unused_4693_; 
v_unused_4693_ = lean_ctor_get(v_snd_4651_, 1);
lean_dec(v_unused_4693_);
v___x_4657_ = v_snd_4651_;
v_isShared_4658_ = v_isSharedCheck_4692_;
goto v_resetjp_4656_;
}
else
{
lean_inc(v_fst_4655_);
lean_dec(v_snd_4651_);
v___x_4657_ = lean_box(0);
v_isShared_4658_ = v_isSharedCheck_4692_;
goto v_resetjp_4656_;
}
v_resetjp_4656_:
{
lean_object* v___x_4659_; 
lean_inc_ref(v___y_4627_);
lean_inc(v___y_4633_);
lean_inc_ref(v___y_4632_);
lean_inc(v___y_4631_);
lean_inc_ref(v___y_4630_);
v___x_4659_ = lean_apply_5(v___y_4627_, v___y_4630_, v___y_4631_, v___y_4632_, v___y_4633_, lean_box(0));
if (lean_obj_tag(v___x_4659_) == 0)
{
lean_object* v_a_4660_; uint8_t v___x_4661_; 
v_a_4660_ = lean_ctor_get(v___x_4659_, 0);
lean_inc(v_a_4660_);
lean_dec_ref_known(v___x_4659_, 1);
v___x_4661_ = lean_unbox(v_a_4660_);
lean_dec(v_a_4660_);
if (v___x_4661_ == 0)
{
lean_del_object(v___x_4657_);
lean_del_object(v___x_4653_);
lean_dec(v___y_4628_);
v___y_4621_ = v_fst_4655_;
v___y_4622_ = v___y_4629_;
goto v___jp_4620_;
}
else
{
lean_object* v___x_4662_; lean_object* v_var_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4669_; 
v___x_4662_ = lean_array_get_borrowed(v___x_4619_, v___y_4629_, v_fst_4655_);
v_var_4663_ = lean_ctor_get(v___x_4662_, 0);
v___x_4664_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2);
lean_inc(v_var_4663_);
v___x_4665_ = l_Nat_reprFast(v_var_4663_);
v___x_4666_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4666_, 0, v___x_4665_);
v___x_4667_ = l_Lean_MessageData_ofFormat(v___x_4666_);
if (v_isShared_4658_ == 0)
{
lean_ctor_set_tag(v___x_4657_, 7);
lean_ctor_set(v___x_4657_, 1, v___x_4667_);
lean_ctor_set(v___x_4657_, 0, v___x_4664_);
v___x_4669_ = v___x_4657_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4664_);
lean_ctor_set(v_reuseFailAlloc_4683_, 1, v___x_4667_);
v___x_4669_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
lean_object* v___x_4670_; lean_object* v___x_4672_; 
v___x_4670_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1);
if (v_isShared_4654_ == 0)
{
lean_ctor_set_tag(v___x_4653_, 7);
lean_ctor_set(v___x_4653_, 1, v___x_4670_);
lean_ctor_set(v___x_4653_, 0, v___x_4669_);
v___x_4672_ = v___x_4653_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4682_; 
v_reuseFailAlloc_4682_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4682_, 0, v___x_4669_);
lean_ctor_set(v_reuseFailAlloc_4682_, 1, v___x_4670_);
v___x_4672_ = v_reuseFailAlloc_4682_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
lean_object* v___x_4673_; 
v___x_4673_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v___y_4628_, v___x_4672_, v___y_4630_, v___y_4631_, v___y_4632_, v___y_4633_);
if (lean_obj_tag(v___x_4673_) == 0)
{
lean_dec_ref_known(v___x_4673_, 1);
v___y_4621_ = v_fst_4655_;
v___y_4622_ = v___y_4629_;
goto v___jp_4620_;
}
else
{
lean_object* v_a_4674_; lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4681_; 
lean_dec(v_fst_4655_);
lean_dec_ref(v___y_4629_);
v_a_4674_ = lean_ctor_get(v___x_4673_, 0);
v_isSharedCheck_4681_ = !lean_is_exclusive(v___x_4673_);
if (v_isSharedCheck_4681_ == 0)
{
v___x_4676_ = v___x_4673_;
v_isShared_4677_ = v_isSharedCheck_4681_;
goto v_resetjp_4675_;
}
else
{
lean_inc(v_a_4674_);
lean_dec(v___x_4673_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4681_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
lean_object* v___x_4679_; 
if (v_isShared_4677_ == 0)
{
v___x_4679_ = v___x_4676_;
goto v_reusejp_4678_;
}
else
{
lean_object* v_reuseFailAlloc_4680_; 
v_reuseFailAlloc_4680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4680_, 0, v_a_4674_);
v___x_4679_ = v_reuseFailAlloc_4680_;
goto v_reusejp_4678_;
}
v_reusejp_4678_:
{
return v___x_4679_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4684_; lean_object* v___x_4686_; uint8_t v_isShared_4687_; uint8_t v_isSharedCheck_4691_; 
lean_del_object(v___x_4657_);
lean_dec(v_fst_4655_);
lean_del_object(v___x_4653_);
lean_dec_ref(v___y_4629_);
lean_dec(v___y_4628_);
v_a_4684_ = lean_ctor_get(v___x_4659_, 0);
v_isSharedCheck_4691_ = !lean_is_exclusive(v___x_4659_);
if (v_isSharedCheck_4691_ == 0)
{
v___x_4686_ = v___x_4659_;
v_isShared_4687_ = v_isSharedCheck_4691_;
goto v_resetjp_4685_;
}
else
{
lean_inc(v_a_4684_);
lean_dec(v___x_4659_);
v___x_4686_ = lean_box(0);
v_isShared_4687_ = v_isSharedCheck_4691_;
goto v_resetjp_4685_;
}
v_resetjp_4685_:
{
lean_object* v___x_4689_; 
if (v_isShared_4687_ == 0)
{
v___x_4689_ = v___x_4686_;
goto v_reusejp_4688_;
}
else
{
lean_object* v_reuseFailAlloc_4690_; 
v_reuseFailAlloc_4690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4690_, 0, v_a_4684_);
v___x_4689_ = v_reuseFailAlloc_4690_;
goto v_reusejp_4688_;
}
v_reusejp_4688_:
{
return v___x_4689_;
}
}
}
}
}
}
else
{
lean_object* v_val_4696_; lean_object* v___x_4698_; 
lean_inc_ref(v_fst_4650_);
lean_dec(v_a_4646_);
lean_dec_ref(v___y_4629_);
lean_dec(v___y_4628_);
v_val_4696_ = lean_ctor_get(v_fst_4650_, 0);
lean_inc(v_val_4696_);
lean_dec_ref_known(v_fst_4650_, 1);
if (v_isShared_4649_ == 0)
{
lean_ctor_set(v___x_4648_, 0, v_val_4696_);
v___x_4698_ = v___x_4648_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4699_; 
v_reuseFailAlloc_4699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4699_, 0, v_val_4696_);
v___x_4698_ = v_reuseFailAlloc_4699_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
return v___x_4698_;
}
}
}
}
else
{
lean_object* v_a_4701_; lean_object* v___x_4703_; uint8_t v_isShared_4704_; uint8_t v_isSharedCheck_4708_; 
lean_dec_ref(v___y_4629_);
lean_dec(v___y_4628_);
v_a_4701_ = lean_ctor_get(v___x_4645_, 0);
v_isSharedCheck_4708_ = !lean_is_exclusive(v___x_4645_);
if (v_isSharedCheck_4708_ == 0)
{
v___x_4703_ = v___x_4645_;
v_isShared_4704_ = v_isSharedCheck_4708_;
goto v_resetjp_4702_;
}
else
{
lean_inc(v_a_4701_);
lean_dec(v___x_4645_);
v___x_4703_ = lean_box(0);
v_isShared_4704_ = v_isSharedCheck_4708_;
goto v_resetjp_4702_;
}
v_resetjp_4702_:
{
lean_object* v___x_4706_; 
if (v_isShared_4704_ == 0)
{
v___x_4706_ = v___x_4703_;
goto v_reusejp_4705_;
}
else
{
lean_object* v_reuseFailAlloc_4707_; 
v_reuseFailAlloc_4707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4707_, 0, v_a_4701_);
v___x_4706_ = v_reuseFailAlloc_4707_;
goto v_reusejp_4705_;
}
v_reusejp_4705_:
{
return v___x_4706_;
}
}
}
}
else
{
lean_object* v___x_4709_; 
lean_inc(v___x_4634_);
lean_dec(v___x_4635_);
lean_dec_ref(v___y_4629_);
lean_inc_ref(v___y_4627_);
lean_inc(v___y_4633_);
lean_inc_ref(v___y_4632_);
lean_inc(v___y_4631_);
lean_inc_ref(v___y_4630_);
v___x_4709_ = lean_apply_5(v___y_4627_, v___y_4630_, v___y_4631_, v___y_4632_, v___y_4633_, lean_box(0));
if (lean_obj_tag(v___x_4709_) == 0)
{
lean_object* v_a_4710_; lean_object* v___x_4712_; uint8_t v_isShared_4713_; uint8_t v_isSharedCheck_4743_; 
v_a_4710_ = lean_ctor_get(v___x_4709_, 0);
v_isSharedCheck_4743_ = !lean_is_exclusive(v___x_4709_);
if (v_isSharedCheck_4743_ == 0)
{
v___x_4712_ = v___x_4709_;
v_isShared_4713_ = v_isSharedCheck_4743_;
goto v_resetjp_4711_;
}
else
{
lean_inc(v_a_4710_);
lean_dec(v___x_4709_);
v___x_4712_ = lean_box(0);
v_isShared_4713_ = v_isSharedCheck_4743_;
goto v_resetjp_4711_;
}
v_resetjp_4711_:
{
uint8_t v___x_4714_; 
v___x_4714_ = lean_unbox(v_a_4710_);
lean_dec(v_a_4710_);
if (v___x_4714_ == 0)
{
lean_object* v___x_4716_; 
lean_dec(v___y_4628_);
if (v_isShared_4713_ == 0)
{
lean_ctor_set(v___x_4712_, 0, v___x_4634_);
v___x_4716_ = v___x_4712_;
goto v_reusejp_4715_;
}
else
{
lean_object* v_reuseFailAlloc_4717_; 
v_reuseFailAlloc_4717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4717_, 0, v___x_4634_);
v___x_4716_ = v_reuseFailAlloc_4717_;
goto v_reusejp_4715_;
}
v_reusejp_4715_:
{
return v___x_4716_;
}
}
else
{
lean_object* v_var_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; 
lean_del_object(v___x_4712_);
v_var_4718_ = lean_ctor_get(v___x_4634_, 0);
v___x_4719_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__2);
lean_inc(v_var_4718_);
v___x_4720_ = l_Nat_reprFast(v_var_4718_);
v___x_4721_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4721_, 0, v___x_4720_);
v___x_4722_ = l_Lean_MessageData_ofFormat(v___x_4721_);
v___x_4723_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4723_, 0, v___x_4719_);
lean_ctor_set(v___x_4723_, 1, v___x_4722_);
v___x_4724_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__1);
v___x_4725_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4725_, 0, v___x_4723_);
lean_ctor_set(v___x_4725_, 1, v___x_4724_);
v___x_4726_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v___y_4628_, v___x_4725_, v___y_4630_, v___y_4631_, v___y_4632_, v___y_4633_);
if (lean_obj_tag(v___x_4726_) == 0)
{
lean_object* v___x_4728_; uint8_t v_isShared_4729_; uint8_t v_isSharedCheck_4733_; 
v_isSharedCheck_4733_ = !lean_is_exclusive(v___x_4726_);
if (v_isSharedCheck_4733_ == 0)
{
lean_object* v_unused_4734_; 
v_unused_4734_ = lean_ctor_get(v___x_4726_, 0);
lean_dec(v_unused_4734_);
v___x_4728_ = v___x_4726_;
v_isShared_4729_ = v_isSharedCheck_4733_;
goto v_resetjp_4727_;
}
else
{
lean_dec(v___x_4726_);
v___x_4728_ = lean_box(0);
v_isShared_4729_ = v_isSharedCheck_4733_;
goto v_resetjp_4727_;
}
v_resetjp_4727_:
{
lean_object* v___x_4731_; 
if (v_isShared_4729_ == 0)
{
lean_ctor_set(v___x_4728_, 0, v___x_4634_);
v___x_4731_ = v___x_4728_;
goto v_reusejp_4730_;
}
else
{
lean_object* v_reuseFailAlloc_4732_; 
v_reuseFailAlloc_4732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4732_, 0, v___x_4634_);
v___x_4731_ = v_reuseFailAlloc_4732_;
goto v_reusejp_4730_;
}
v_reusejp_4730_:
{
return v___x_4731_;
}
}
}
else
{
lean_object* v_a_4735_; lean_object* v___x_4737_; uint8_t v_isShared_4738_; uint8_t v_isSharedCheck_4742_; 
lean_dec(v___x_4634_);
v_a_4735_ = lean_ctor_get(v___x_4726_, 0);
v_isSharedCheck_4742_ = !lean_is_exclusive(v___x_4726_);
if (v_isSharedCheck_4742_ == 0)
{
v___x_4737_ = v___x_4726_;
v_isShared_4738_ = v_isSharedCheck_4742_;
goto v_resetjp_4736_;
}
else
{
lean_inc(v_a_4735_);
lean_dec(v___x_4726_);
v___x_4737_ = lean_box(0);
v_isShared_4738_ = v_isSharedCheck_4742_;
goto v_resetjp_4736_;
}
v_resetjp_4736_:
{
lean_object* v___x_4740_; 
if (v_isShared_4738_ == 0)
{
v___x_4740_ = v___x_4737_;
goto v_reusejp_4739_;
}
else
{
lean_object* v_reuseFailAlloc_4741_; 
v_reuseFailAlloc_4741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4741_, 0, v_a_4735_);
v___x_4740_ = v_reuseFailAlloc_4741_;
goto v_reusejp_4739_;
}
v_reusejp_4739_:
{
return v___x_4740_;
}
}
}
}
}
}
else
{
lean_object* v_a_4744_; lean_object* v___x_4746_; uint8_t v_isShared_4747_; uint8_t v_isSharedCheck_4751_; 
lean_dec(v___x_4634_);
lean_dec(v___y_4628_);
v_a_4744_ = lean_ctor_get(v___x_4709_, 0);
v_isSharedCheck_4751_ = !lean_is_exclusive(v___x_4709_);
if (v_isSharedCheck_4751_ == 0)
{
v___x_4746_ = v___x_4709_;
v_isShared_4747_ = v_isSharedCheck_4751_;
goto v_resetjp_4745_;
}
else
{
lean_inc(v_a_4744_);
lean_dec(v___x_4709_);
v___x_4746_ = lean_box(0);
v_isShared_4747_ = v_isSharedCheck_4751_;
goto v_resetjp_4745_;
}
v_resetjp_4745_:
{
lean_object* v___x_4749_; 
if (v_isShared_4747_ == 0)
{
v___x_4749_ = v___x_4746_;
goto v_reusejp_4748_;
}
else
{
lean_object* v_reuseFailAlloc_4750_; 
v_reuseFailAlloc_4750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4750_, 0, v_a_4744_);
v___x_4749_ = v_reuseFailAlloc_4750_;
goto v_reusejp_4748_;
}
v_reusejp_4748_:
{
return v___x_4749_;
}
}
}
}
}
v___jp_4752_:
{
lean_object* v_cls_4754_; lean_object* v___f_4755_; lean_object* v___x_4756_; lean_object* v_a_4757_; uint8_t v___x_4758_; 
v_cls_4754_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___f_4755_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__2));
v___x_4756_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___lam__0(v_cls_4754_, v_a_4614_, v_a_4615_, v_a_4616_, v_a_4617_);
v_a_4757_ = lean_ctor_get(v___x_4756_, 0);
lean_inc(v_a_4757_);
lean_dec_ref(v___x_4756_);
v___x_4758_ = lean_unbox(v_a_4757_);
lean_dec(v_a_4757_);
if (v___x_4758_ == 0)
{
v___y_4627_ = v___f_4755_;
v___y_4628_ = v_cls_4754_;
v___y_4629_ = v___y_4753_;
v___y_4630_ = v_a_4614_;
v___y_4631_ = v_a_4615_;
v___y_4632_ = v_a_4616_;
v___y_4633_ = v_a_4617_;
goto v___jp_4626_;
}
else
{
lean_object* v___x_4759_; size_t v_sz_4760_; size_t v___x_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; 
v___x_4759_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4, &l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4_once, _init_l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___closed__4);
v_sz_4760_ = lean_array_size(v___y_4753_);
v___x_4761_ = ((size_t)0ULL);
lean_inc_ref(v___y_4753_);
v___x_4762_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__2(v_sz_4760_, v___x_4761_, v___y_4753_);
v___x_4763_ = lean_array_to_list(v___x_4762_);
v___x_4764_ = lean_box(0);
v___x_4765_ = l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__3(v___x_4763_, v___x_4764_);
v___x_4766_ = l_Lean_MessageData_ofList(v___x_4765_);
v___x_4767_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4767_, 0, v___x_4759_);
lean_ctor_set(v___x_4767_, 1, v___x_4766_);
v___x_4768_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0(v_cls_4754_, v___x_4767_, v_a_4614_, v_a_4615_, v_a_4616_, v_a_4617_);
if (lean_obj_tag(v___x_4768_) == 0)
{
lean_dec_ref_known(v___x_4768_, 1);
v___y_4627_ = v___f_4755_;
v___y_4628_ = v_cls_4754_;
v___y_4629_ = v___y_4753_;
v___y_4630_ = v_a_4614_;
v___y_4631_ = v_a_4615_;
v___y_4632_ = v_a_4616_;
v___y_4633_ = v_a_4617_;
goto v___jp_4626_;
}
else
{
lean_object* v_a_4769_; lean_object* v___x_4771_; uint8_t v_isShared_4772_; uint8_t v_isSharedCheck_4776_; 
lean_dec_ref(v___y_4753_);
v_a_4769_ = lean_ctor_get(v___x_4768_, 0);
v_isSharedCheck_4776_ = !lean_is_exclusive(v___x_4768_);
if (v_isSharedCheck_4776_ == 0)
{
v___x_4771_ = v___x_4768_;
v_isShared_4772_ = v_isSharedCheck_4776_;
goto v_resetjp_4770_;
}
else
{
lean_inc(v_a_4769_);
lean_dec(v___x_4768_);
v___x_4771_ = lean_box(0);
v_isShared_4772_ = v_isSharedCheck_4776_;
goto v_resetjp_4770_;
}
v_resetjp_4770_:
{
lean_object* v___x_4774_; 
if (v_isShared_4772_ == 0)
{
v___x_4774_ = v___x_4771_;
goto v_reusejp_4773_;
}
else
{
lean_object* v_reuseFailAlloc_4775_; 
v_reuseFailAlloc_4775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4775_, 0, v_a_4769_);
v___x_4774_ = v_reuseFailAlloc_4775_;
goto v_reusejp_4773_;
}
v_reusejp_4773_:
{
return v___x_4774_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect___boxed(lean_object* v_data_4783_, lean_object* v_a_4784_, lean_object* v_a_4785_, lean_object* v_a_4786_, lean_object* v_a_4787_, lean_object* v_a_4788_){
_start:
{
lean_object* v_res_4789_; 
v_res_4789_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect(v_data_4783_, v_a_4784_, v_a_4785_, v_a_4786_, v_a_4787_);
lean_dec(v_a_4787_);
lean_dec_ref(v_a_4786_);
lean_dec(v_a_4785_);
lean_dec_ref(v_a_4784_);
lean_dec_ref(v_data_4783_);
return v_res_4789_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1(lean_object* v_upperBound_4790_, lean_object* v___y_4791_, lean_object* v_inst_4792_, lean_object* v_R_4793_, lean_object* v_a_4794_, lean_object* v_b_4795_, lean_object* v_c_4796_, lean_object* v___y_4797_, lean_object* v___y_4798_, lean_object* v___y_4799_, lean_object* v___y_4800_){
_start:
{
lean_object* v___x_4802_; 
v___x_4802_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg(v_upperBound_4790_, v___y_4791_, v_a_4794_, v_b_4795_, v___y_4797_, v___y_4798_, v___y_4799_, v___y_4800_);
return v___x_4802_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___boxed(lean_object* v_upperBound_4803_, lean_object* v___y_4804_, lean_object* v_inst_4805_, lean_object* v_R_4806_, lean_object* v_a_4807_, lean_object* v_b_4808_, lean_object* v_c_4809_, lean_object* v___y_4810_, lean_object* v___y_4811_, lean_object* v___y_4812_, lean_object* v___y_4813_, lean_object* v___y_4814_){
_start:
{
lean_object* v_res_4815_; 
v_res_4815_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1(v_upperBound_4803_, v___y_4804_, v_inst_4805_, v_R_4806_, v_a_4807_, v_b_4808_, v_c_4809_, v___y_4810_, v___y_4811_, v___y_4812_, v___y_4813_);
lean_dec(v___y_4813_);
lean_dec_ref(v___y_4812_);
lean_dec(v___y_4811_);
lean_dec_ref(v___y_4810_);
lean_dec_ref(v___y_4804_);
lean_dec(v_upperBound_4803_);
return v_res_4815_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg(lean_object* v_snd_4816_, lean_object* v_fst_4817_, lean_object* v_as_x27_4818_, lean_object* v_b_4819_){
_start:
{
if (lean_obj_tag(v_as_x27_4818_) == 0)
{
lean_object* v___x_4821_; 
lean_dec_ref(v_fst_4817_);
v___x_4821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4821_, 0, v_b_4819_);
return v___x_4821_;
}
else
{
lean_object* v_head_4822_; lean_object* v_tail_4823_; lean_object* v_fst_4824_; lean_object* v_snd_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; lean_object* v___x_4829_; 
v_head_4822_ = lean_ctor_get(v_as_x27_4818_, 0);
v_tail_4823_ = lean_ctor_get(v_as_x27_4818_, 1);
v_fst_4824_ = lean_ctor_get(v_head_4822_, 0);
v_snd_4825_ = lean_ctor_get(v_head_4822_, 1);
v___x_4826_ = lean_int_neg(v_snd_4816_);
lean_inc(v_fst_4824_);
lean_inc_ref(v_fst_4817_);
lean_inc(v_snd_4825_);
v___x_4827_ = l_Lean_Elab_Tactic_Omega_Fact_combo(v_snd_4825_, v_fst_4817_, v___x_4826_, v_fst_4824_);
v___x_4828_ = l_Lean_Elab_Tactic_Omega_Fact_tidy(v___x_4827_);
v___x_4829_ = l_Lean_Elab_Tactic_Omega_Problem_addConstraint(v_b_4819_, v___x_4828_);
v_as_x27_4818_ = v_tail_4823_;
v_b_4819_ = v___x_4829_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg___boxed(lean_object* v_snd_4831_, lean_object* v_fst_4832_, lean_object* v_as_x27_4833_, lean_object* v_b_4834_, lean_object* v___y_4835_){
_start:
{
lean_object* v_res_4836_; 
v_res_4836_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg(v_snd_4831_, v_fst_4832_, v_as_x27_4833_, v_b_4834_);
lean_dec(v_as_x27_4833_);
lean_dec(v_snd_4831_);
return v_res_4836_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg(lean_object* v_upperBounds_4837_, lean_object* v_as_x27_4838_, lean_object* v_b_4839_, lean_object* v___y_4840_, lean_object* v___y_4841_, lean_object* v___y_4842_, lean_object* v___y_4843_){
_start:
{
if (lean_obj_tag(v_as_x27_4838_) == 0)
{
lean_object* v___x_4845_; 
v___x_4845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4845_, 0, v_b_4839_);
return v___x_4845_;
}
else
{
lean_object* v_head_4846_; lean_object* v_tail_4847_; lean_object* v_fst_4848_; lean_object* v_snd_4849_; lean_object* v___x_4850_; lean_object* v_a_4851_; 
v_head_4846_ = lean_ctor_get(v_as_x27_4838_, 0);
v_tail_4847_ = lean_ctor_get(v_as_x27_4838_, 1);
v_fst_4848_ = lean_ctor_get(v_head_4846_, 0);
v_snd_4849_ = lean_ctor_get(v_head_4846_, 1);
lean_inc(v_fst_4848_);
v___x_4850_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg(v_snd_4849_, v_fst_4848_, v_upperBounds_4837_, v_b_4839_);
v_a_4851_ = lean_ctor_get(v___x_4850_, 0);
lean_inc(v_a_4851_);
lean_dec_ref(v___x_4850_);
v_as_x27_4838_ = v_tail_4847_;
v_b_4839_ = v_a_4851_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg___boxed(lean_object* v_upperBounds_4853_, lean_object* v_as_x27_4854_, lean_object* v_b_4855_, lean_object* v___y_4856_, lean_object* v___y_4857_, lean_object* v___y_4858_, lean_object* v___y_4859_, lean_object* v___y_4860_){
_start:
{
lean_object* v_res_4861_; 
v_res_4861_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg(v_upperBounds_4853_, v_as_x27_4854_, v_b_4855_, v___y_4856_, v___y_4857_, v___y_4858_, v___y_4859_);
lean_dec(v___y_4859_);
lean_dec_ref(v___y_4858_);
lean_dec(v___y_4857_);
lean_dec_ref(v___y_4856_);
lean_dec(v_as_x27_4854_);
lean_dec(v_upperBounds_4853_);
return v_res_4861_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg(lean_object* v_as_x27_4862_, lean_object* v_b_4863_){
_start:
{
if (lean_obj_tag(v_as_x27_4862_) == 0)
{
lean_object* v___x_4865_; 
v___x_4865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4865_, 0, v_b_4863_);
return v___x_4865_;
}
else
{
lean_object* v_head_4866_; lean_object* v_tail_4867_; lean_object* v___x_4868_; 
v_head_4866_ = lean_ctor_get(v_as_x27_4862_, 0);
v_tail_4867_ = lean_ctor_get(v_as_x27_4862_, 1);
lean_inc(v_head_4866_);
v___x_4868_ = l_Lean_Elab_Tactic_Omega_Problem_insertConstraint(v_b_4863_, v_head_4866_);
v_as_x27_4862_ = v_tail_4867_;
v_b_4863_ = v___x_4868_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg___boxed(lean_object* v_as_x27_4870_, lean_object* v_b_4871_, lean_object* v___y_4872_){
_start:
{
lean_object* v_res_4873_; 
v_res_4873_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg(v_as_x27_4870_, v_b_4871_);
lean_dec(v_as_x27_4870_);
return v_res_4873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin(lean_object* v_p_4874_, lean_object* v_a_4875_, lean_object* v_a_4876_, lean_object* v_a_4877_, lean_object* v_a_4878_){
_start:
{
lean_object* v_data_4880_; lean_object* v___x_4881_; 
lean_inc_ref(v_p_4874_);
v_data_4880_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinData(v_p_4874_);
v___x_4881_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect(v_data_4880_, v_a_4875_, v_a_4876_, v_a_4877_, v_a_4878_);
lean_dec_ref(v_data_4880_);
if (lean_obj_tag(v___x_4881_) == 0)
{
lean_object* v_a_4882_; lean_object* v_irrelevant_4883_; lean_object* v_lowerBounds_4884_; lean_object* v_upperBounds_4885_; lean_object* v_assumptions_4886_; lean_object* v_eliminations_4887_; lean_object* v___x_4889_; uint8_t v_isShared_4890_; uint8_t v_isSharedCheck_4902_; 
v_a_4882_ = lean_ctor_get(v___x_4881_, 0);
lean_inc(v_a_4882_);
lean_dec_ref_known(v___x_4881_, 1);
v_irrelevant_4883_ = lean_ctor_get(v_a_4882_, 1);
lean_inc(v_irrelevant_4883_);
v_lowerBounds_4884_ = lean_ctor_get(v_a_4882_, 2);
lean_inc(v_lowerBounds_4884_);
v_upperBounds_4885_ = lean_ctor_get(v_a_4882_, 3);
lean_inc(v_upperBounds_4885_);
lean_dec(v_a_4882_);
v_assumptions_4886_ = lean_ctor_get(v_p_4874_, 0);
v_eliminations_4887_ = lean_ctor_get(v_p_4874_, 4);
v_isSharedCheck_4902_ = !lean_is_exclusive(v_p_4874_);
if (v_isSharedCheck_4902_ == 0)
{
lean_object* v_unused_4903_; lean_object* v_unused_4904_; lean_object* v_unused_4905_; lean_object* v_unused_4906_; lean_object* v_unused_4907_; 
v_unused_4903_ = lean_ctor_get(v_p_4874_, 6);
lean_dec(v_unused_4903_);
v_unused_4904_ = lean_ctor_get(v_p_4874_, 5);
lean_dec(v_unused_4904_);
v_unused_4905_ = lean_ctor_get(v_p_4874_, 3);
lean_dec(v_unused_4905_);
v_unused_4906_ = lean_ctor_get(v_p_4874_, 2);
lean_dec(v_unused_4906_);
v_unused_4907_ = lean_ctor_get(v_p_4874_, 1);
lean_dec(v_unused_4907_);
v___x_4889_ = v_p_4874_;
v_isShared_4890_ = v_isSharedCheck_4902_;
goto v_resetjp_4888_;
}
else
{
lean_inc(v_eliminations_4887_);
lean_inc(v_assumptions_4886_);
lean_dec(v_p_4874_);
v___x_4889_ = lean_box(0);
v_isShared_4890_ = v_isSharedCheck_4902_;
goto v_resetjp_4888_;
}
v_resetjp_4888_:
{
lean_object* v___x_4891_; lean_object* v___x_4892_; uint8_t v___x_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4897_; 
v___x_4891_ = lean_unsigned_to_nat(0u);
v___x_4892_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2, &l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2_once, _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__2);
v___x_4893_ = 1;
v___x_4894_ = lean_box(0);
v___x_4895_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3, &l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3_once, _init_l_Lean_Elab_Tactic_Omega_Problem_solveEasyEquality___closed__3);
if (v_isShared_4890_ == 0)
{
lean_ctor_set(v___x_4889_, 6, v___x_4895_);
lean_ctor_set(v___x_4889_, 5, v___x_4894_);
lean_ctor_set(v___x_4889_, 3, v___x_4892_);
lean_ctor_set(v___x_4889_, 2, v___x_4892_);
lean_ctor_set(v___x_4889_, 1, v___x_4891_);
v___x_4897_ = v___x_4889_;
goto v_reusejp_4896_;
}
else
{
lean_object* v_reuseFailAlloc_4901_; 
v_reuseFailAlloc_4901_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_4901_, 0, v_assumptions_4886_);
lean_ctor_set(v_reuseFailAlloc_4901_, 1, v___x_4891_);
lean_ctor_set(v_reuseFailAlloc_4901_, 2, v___x_4892_);
lean_ctor_set(v_reuseFailAlloc_4901_, 3, v___x_4892_);
lean_ctor_set(v_reuseFailAlloc_4901_, 4, v_eliminations_4887_);
lean_ctor_set(v_reuseFailAlloc_4901_, 5, v___x_4894_);
lean_ctor_set(v_reuseFailAlloc_4901_, 6, v___x_4895_);
v___x_4897_ = v_reuseFailAlloc_4901_;
goto v_reusejp_4896_;
}
v_reusejp_4896_:
{
lean_object* v___x_4898_; lean_object* v_a_4899_; lean_object* v___x_4900_; 
lean_ctor_set_uint8(v___x_4897_, sizeof(void*)*7, v___x_4893_);
v___x_4898_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg(v_irrelevant_4883_, v___x_4897_);
lean_dec(v_irrelevant_4883_);
v_a_4899_ = lean_ctor_get(v___x_4898_, 0);
lean_inc(v_a_4899_);
lean_dec_ref(v___x_4898_);
v___x_4900_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg(v_upperBounds_4885_, v_lowerBounds_4884_, v_a_4899_, v_a_4875_, v_a_4876_, v_a_4877_, v_a_4878_);
lean_dec(v_lowerBounds_4884_);
lean_dec(v_upperBounds_4885_);
return v___x_4900_;
}
}
}
else
{
lean_object* v_a_4908_; lean_object* v___x_4910_; uint8_t v_isShared_4911_; uint8_t v_isSharedCheck_4915_; 
lean_dec_ref(v_p_4874_);
v_a_4908_ = lean_ctor_get(v___x_4881_, 0);
v_isSharedCheck_4915_ = !lean_is_exclusive(v___x_4881_);
if (v_isSharedCheck_4915_ == 0)
{
v___x_4910_ = v___x_4881_;
v_isShared_4911_ = v_isSharedCheck_4915_;
goto v_resetjp_4909_;
}
else
{
lean_inc(v_a_4908_);
lean_dec(v___x_4881_);
v___x_4910_ = lean_box(0);
v_isShared_4911_ = v_isSharedCheck_4915_;
goto v_resetjp_4909_;
}
v_resetjp_4909_:
{
lean_object* v___x_4913_; 
if (v_isShared_4911_ == 0)
{
v___x_4913_ = v___x_4910_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4914_; 
v_reuseFailAlloc_4914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4914_, 0, v_a_4908_);
v___x_4913_ = v_reuseFailAlloc_4914_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
return v___x_4913_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin___boxed(lean_object* v_p_4916_, lean_object* v_a_4917_, lean_object* v_a_4918_, lean_object* v_a_4919_, lean_object* v_a_4920_, lean_object* v_a_4921_){
_start:
{
lean_object* v_res_4922_; 
v_res_4922_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin(v_p_4916_, v_a_4917_, v_a_4918_, v_a_4919_, v_a_4920_);
lean_dec(v_a_4920_);
lean_dec_ref(v_a_4919_);
lean_dec(v_a_4918_);
lean_dec_ref(v_a_4917_);
return v_res_4922_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0(lean_object* v_snd_4923_, lean_object* v_fst_4924_, lean_object* v_as_4925_, lean_object* v_as_x27_4926_, lean_object* v_b_4927_, lean_object* v_a_4928_, lean_object* v___y_4929_, lean_object* v___y_4930_, lean_object* v___y_4931_, lean_object* v___y_4932_){
_start:
{
lean_object* v___x_4934_; 
v___x_4934_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___redArg(v_snd_4923_, v_fst_4924_, v_as_x27_4926_, v_b_4927_);
return v___x_4934_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0___boxed(lean_object* v_snd_4935_, lean_object* v_fst_4936_, lean_object* v_as_4937_, lean_object* v_as_x27_4938_, lean_object* v_b_4939_, lean_object* v_a_4940_, lean_object* v___y_4941_, lean_object* v___y_4942_, lean_object* v___y_4943_, lean_object* v___y_4944_, lean_object* v___y_4945_){
_start:
{
lean_object* v_res_4946_; 
v_res_4946_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__0(v_snd_4935_, v_fst_4936_, v_as_4937_, v_as_x27_4938_, v_b_4939_, v_a_4940_, v___y_4941_, v___y_4942_, v___y_4943_, v___y_4944_);
lean_dec(v___y_4944_);
lean_dec_ref(v___y_4943_);
lean_dec(v___y_4942_);
lean_dec_ref(v___y_4941_);
lean_dec(v_as_x27_4938_);
lean_dec(v_as_4937_);
lean_dec(v_snd_4935_);
return v_res_4946_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1(lean_object* v_as_4947_, lean_object* v_as_x27_4948_, lean_object* v_b_4949_, lean_object* v_a_4950_, lean_object* v___y_4951_, lean_object* v___y_4952_, lean_object* v___y_4953_, lean_object* v___y_4954_){
_start:
{
lean_object* v___x_4956_; 
v___x_4956_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___redArg(v_as_x27_4948_, v_b_4949_);
return v___x_4956_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1___boxed(lean_object* v_as_4957_, lean_object* v_as_x27_4958_, lean_object* v_b_4959_, lean_object* v_a_4960_, lean_object* v___y_4961_, lean_object* v___y_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_, lean_object* v___y_4965_){
_start:
{
lean_object* v_res_4966_; 
v_res_4966_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__1(v_as_4957_, v_as_x27_4958_, v_b_4959_, v_a_4960_, v___y_4961_, v___y_4962_, v___y_4963_, v___y_4964_);
lean_dec(v___y_4964_);
lean_dec_ref(v___y_4963_);
lean_dec(v___y_4962_);
lean_dec_ref(v___y_4961_);
lean_dec(v_as_x27_4958_);
lean_dec(v_as_4957_);
return v_res_4966_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2(lean_object* v_upperBounds_4967_, lean_object* v_as_4968_, lean_object* v_as_x27_4969_, lean_object* v_b_4970_, lean_object* v_a_4971_, lean_object* v___y_4972_, lean_object* v___y_4973_, lean_object* v___y_4974_, lean_object* v___y_4975_){
_start:
{
lean_object* v___x_4977_; 
v___x_4977_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___redArg(v_upperBounds_4967_, v_as_x27_4969_, v_b_4970_, v___y_4972_, v___y_4973_, v___y_4974_, v___y_4975_);
return v___x_4977_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2___boxed(lean_object* v_upperBounds_4978_, lean_object* v_as_4979_, lean_object* v_as_x27_4980_, lean_object* v_b_4981_, lean_object* v_a_4982_, lean_object* v___y_4983_, lean_object* v___y_4984_, lean_object* v___y_4985_, lean_object* v___y_4986_, lean_object* v___y_4987_){
_start:
{
lean_object* v_res_4988_; 
v_res_4988_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkin_spec__2(v_upperBounds_4978_, v_as_4979_, v_as_x27_4980_, v_b_4981_, v_a_4982_, v___y_4983_, v___y_4984_, v___y_4985_, v___y_4986_);
lean_dec(v___y_4986_);
lean_dec_ref(v___y_4985_);
lean_dec(v___y_4984_);
lean_dec_ref(v___y_4983_);
lean_dec(v_as_x27_4980_);
lean_dec(v_as_4979_);
lean_dec(v_upperBounds_4978_);
return v_res_4988_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2(lean_object* v_x_4989_, lean_object* v_x_4990_){
_start:
{
if (lean_obj_tag(v_x_4990_) == 0)
{
lean_inc(v_x_4989_);
return v_x_4989_;
}
else
{
lean_object* v_key_4991_; lean_object* v_value_4992_; lean_object* v_tail_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; 
v_key_4991_ = lean_ctor_get(v_x_4990_, 0);
v_value_4992_ = lean_ctor_get(v_x_4990_, 1);
v_tail_4993_ = lean_ctor_get(v_x_4990_, 2);
v___x_4994_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2(v_x_4989_, v_tail_4993_);
lean_inc(v_value_4992_);
lean_inc(v_key_4991_);
v___x_4995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4995_, 0, v_key_4991_);
lean_ctor_set(v___x_4995_, 1, v_value_4992_);
v___x_4996_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4996_, 0, v___x_4995_);
lean_ctor_set(v___x_4996_, 1, v___x_4994_);
return v___x_4996_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2___boxed(lean_object* v_x_4997_, lean_object* v_x_4998_){
_start:
{
lean_object* v_res_4999_; 
v_res_4999_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2(v_x_4997_, v_x_4998_);
lean_dec(v_x_4998_);
lean_dec(v_x_4997_);
return v_res_4999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3(lean_object* v_as_5000_, size_t v_i_5001_, size_t v_stop_5002_, lean_object* v_b_5003_){
_start:
{
uint8_t v___x_5004_; 
v___x_5004_ = lean_usize_dec_eq(v_i_5001_, v_stop_5002_);
if (v___x_5004_ == 0)
{
size_t v___x_5005_; size_t v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; 
v___x_5005_ = ((size_t)1ULL);
v___x_5006_ = lean_usize_sub(v_i_5001_, v___x_5005_);
v___x_5007_ = lean_array_uget_borrowed(v_as_5000_, v___x_5006_);
v___x_5008_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__2(v_b_5003_, v___x_5007_);
lean_dec(v_b_5003_);
v_i_5001_ = v___x_5006_;
v_b_5003_ = v___x_5008_;
goto _start;
}
else
{
return v_b_5003_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3___boxed(lean_object* v_as_5010_, lean_object* v_i_5011_, lean_object* v_stop_5012_, lean_object* v_b_5013_){
_start:
{
size_t v_i_boxed_5014_; size_t v_stop_boxed_5015_; lean_object* v_res_5016_; 
v_i_boxed_5014_ = lean_unbox_usize(v_i_5011_);
lean_dec(v_i_5011_);
v_stop_boxed_5015_ = lean_unbox_usize(v_stop_5012_);
lean_dec(v_stop_5012_);
v_res_5016_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3(v_as_5010_, v_i_boxed_5014_, v_stop_boxed_5015_, v_b_5013_);
lean_dec_ref(v_as_5010_);
return v_res_5016_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__1(lean_object* v_a_5017_, lean_object* v_a_5018_){
_start:
{
if (lean_obj_tag(v_a_5017_) == 0)
{
lean_object* v___x_5019_; 
v___x_5019_ = l_List_reverse___redArg(v_a_5018_);
return v___x_5019_;
}
else
{
lean_object* v_head_5020_; lean_object* v_snd_5021_; lean_object* v_constraint_5022_; lean_object* v_tail_5023_; lean_object* v___x_5025_; uint8_t v_isShared_5026_; uint8_t v_isSharedCheck_5138_; 
v_head_5020_ = lean_ctor_get(v_a_5017_, 0);
lean_inc(v_head_5020_);
v_snd_5021_ = lean_ctor_get(v_head_5020_, 1);
v_constraint_5022_ = lean_ctor_get(v_snd_5021_, 1);
lean_inc_ref(v_constraint_5022_);
v_tail_5023_ = lean_ctor_get(v_a_5017_, 1);
v_isSharedCheck_5138_ = !lean_is_exclusive(v_a_5017_);
if (v_isSharedCheck_5138_ == 0)
{
lean_object* v_unused_5139_; 
v_unused_5139_ = lean_ctor_get(v_a_5017_, 0);
lean_dec(v_unused_5139_);
v___x_5025_ = v_a_5017_;
v_isShared_5026_ = v_isSharedCheck_5138_;
goto v_resetjp_5024_;
}
else
{
lean_inc(v_tail_5023_);
lean_dec(v_a_5017_);
v___x_5025_ = lean_box(0);
v_isShared_5026_ = v_isSharedCheck_5138_;
goto v_resetjp_5024_;
}
v_resetjp_5024_:
{
lean_object* v_fst_5027_; lean_object* v_lowerBound_5028_; lean_object* v_upperBound_5029_; lean_object* v___y_5031_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; 
v_fst_5027_ = lean_ctor_get(v_head_5020_, 0);
lean_inc(v_fst_5027_);
lean_dec(v_head_5020_);
v_lowerBound_5028_ = lean_ctor_get(v_constraint_5022_, 0);
lean_inc(v_lowerBound_5028_);
v_upperBound_5029_ = lean_ctor_get(v_constraint_5022_, 1);
lean_inc(v_upperBound_5029_);
lean_dec_ref(v_constraint_5022_);
v___x_5036_ = l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0(v_fst_5027_);
lean_dec(v_fst_5027_);
v___x_5037_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__0));
v___x_5038_ = lean_string_append(v___x_5036_, v___x_5037_);
if (lean_obj_tag(v_lowerBound_5028_) == 0)
{
if (lean_obj_tag(v_upperBound_5029_) == 0)
{
lean_object* v___x_5039_; lean_object* v___x_5040_; 
v___x_5039_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__2));
v___x_5040_ = lean_string_append(v___x_5038_, v___x_5039_);
v___y_5031_ = v___x_5040_;
goto v___jp_5030_;
}
else
{
lean_object* v_val_5041_; lean_object* v___x_5042_; lean_object* v___y_5044_; lean_object* v_intZero_5049_; uint8_t v_isNeg_5050_; 
v_val_5041_ = lean_ctor_get(v_upperBound_5029_, 0);
lean_inc(v_val_5041_);
lean_dec_ref_known(v_upperBound_5029_, 1);
v___x_5042_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__3));
v_intZero_5049_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_5050_ = lean_int_dec_lt(v_val_5041_, v_intZero_5049_);
if (v_isNeg_5050_ == 0)
{
lean_object* v_a_5051_; lean_object* v___x_5052_; 
v_a_5051_ = lean_nat_abs(v_val_5041_);
lean_dec(v_val_5041_);
v___x_5052_ = l_Nat_reprFast(v_a_5051_);
v___y_5044_ = v___x_5052_;
goto v___jp_5043_;
}
else
{
lean_object* v_abs_5053_; lean_object* v_one_5054_; lean_object* v_a_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; 
v_abs_5053_ = lean_nat_abs(v_val_5041_);
lean_dec(v_val_5041_);
v_one_5054_ = lean_unsigned_to_nat(1u);
v_a_5055_ = lean_nat_sub(v_abs_5053_, v_one_5054_);
lean_dec(v_abs_5053_);
v___x_5056_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_5057_ = lean_nat_add(v_a_5055_, v_one_5054_);
lean_dec(v_a_5055_);
v___x_5058_ = l_Nat_reprFast(v___x_5057_);
v___x_5059_ = lean_string_append(v___x_5056_, v___x_5058_);
lean_dec_ref(v___x_5058_);
v___y_5044_ = v___x_5059_;
goto v___jp_5043_;
}
v___jp_5043_:
{
lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; lean_object* v___x_5048_; 
v___x_5045_ = lean_string_append(v___x_5042_, v___y_5044_);
lean_dec_ref(v___y_5044_);
v___x_5046_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_5047_ = lean_string_append(v___x_5045_, v___x_5046_);
v___x_5048_ = lean_string_append(v___x_5038_, v___x_5047_);
lean_dec_ref(v___x_5047_);
v___y_5031_ = v___x_5048_;
goto v___jp_5030_;
}
}
}
else
{
if (lean_obj_tag(v_upperBound_5029_) == 0)
{
lean_object* v_val_5060_; lean_object* v___x_5061_; lean_object* v___y_5063_; lean_object* v_intZero_5068_; uint8_t v_isNeg_5069_; 
v_val_5060_ = lean_ctor_get(v_lowerBound_5028_, 0);
lean_inc(v_val_5060_);
lean_dec_ref_known(v_lowerBound_5028_, 1);
v___x_5061_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_5068_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_5069_ = lean_int_dec_lt(v_val_5060_, v_intZero_5068_);
if (v_isNeg_5069_ == 0)
{
lean_object* v_a_5070_; lean_object* v___x_5071_; 
v_a_5070_ = lean_nat_abs(v_val_5060_);
lean_dec(v_val_5060_);
v___x_5071_ = l_Nat_reprFast(v_a_5070_);
v___y_5063_ = v___x_5071_;
goto v___jp_5062_;
}
else
{
lean_object* v_abs_5072_; lean_object* v_one_5073_; lean_object* v_a_5074_; lean_object* v___x_5075_; lean_object* v___x_5076_; lean_object* v___x_5077_; lean_object* v___x_5078_; 
v_abs_5072_ = lean_nat_abs(v_val_5060_);
lean_dec(v_val_5060_);
v_one_5073_ = lean_unsigned_to_nat(1u);
v_a_5074_ = lean_nat_sub(v_abs_5072_, v_one_5073_);
lean_dec(v_abs_5072_);
v___x_5075_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_5076_ = lean_nat_add(v_a_5074_, v_one_5073_);
lean_dec(v_a_5074_);
v___x_5077_ = l_Nat_reprFast(v___x_5076_);
v___x_5078_ = lean_string_append(v___x_5075_, v___x_5077_);
lean_dec_ref(v___x_5077_);
v___y_5063_ = v___x_5078_;
goto v___jp_5062_;
}
v___jp_5062_:
{
lean_object* v___x_5064_; lean_object* v___x_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; 
v___x_5064_ = lean_string_append(v___x_5061_, v___y_5063_);
lean_dec_ref(v___y_5063_);
v___x_5065_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__5));
v___x_5066_ = lean_string_append(v___x_5064_, v___x_5065_);
v___x_5067_ = lean_string_append(v___x_5038_, v___x_5066_);
lean_dec_ref(v___x_5066_);
v___y_5031_ = v___x_5067_;
goto v___jp_5030_;
}
}
else
{
lean_object* v_val_5079_; lean_object* v_val_5080_; uint8_t v___x_5081_; 
v_val_5079_ = lean_ctor_get(v_lowerBound_5028_, 0);
lean_inc(v_val_5079_);
lean_dec_ref_known(v_lowerBound_5028_, 1);
v_val_5080_ = lean_ctor_get(v_upperBound_5029_, 0);
lean_inc(v_val_5080_);
lean_dec_ref_known(v_upperBound_5029_, 1);
v___x_5081_ = lean_int_dec_lt(v_val_5080_, v_val_5079_);
if (v___x_5081_ == 0)
{
uint8_t v___x_5082_; 
v___x_5082_ = lean_int_dec_eq(v_val_5079_, v_val_5080_);
if (v___x_5082_ == 0)
{
lean_object* v___y_5084_; lean_object* v___y_5085_; lean_object* v___x_5090_; lean_object* v___y_5092_; lean_object* v_intZero_5107_; uint8_t v_isNeg_5108_; 
v___x_5090_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__1));
v_intZero_5107_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_5108_ = lean_int_dec_lt(v_val_5079_, v_intZero_5107_);
if (v_isNeg_5108_ == 0)
{
lean_object* v_a_5109_; lean_object* v___x_5110_; 
v_a_5109_ = lean_nat_abs(v_val_5079_);
lean_dec(v_val_5079_);
v___x_5110_ = l_Nat_reprFast(v_a_5109_);
v___y_5092_ = v___x_5110_;
goto v___jp_5091_;
}
else
{
lean_object* v_abs_5111_; lean_object* v_one_5112_; lean_object* v_a_5113_; lean_object* v___x_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; 
v_abs_5111_ = lean_nat_abs(v_val_5079_);
lean_dec(v_val_5079_);
v_one_5112_ = lean_unsigned_to_nat(1u);
v_a_5113_ = lean_nat_sub(v_abs_5111_, v_one_5112_);
lean_dec(v_abs_5111_);
v___x_5114_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_5115_ = lean_nat_add(v_a_5113_, v_one_5112_);
lean_dec(v_a_5113_);
v___x_5116_ = l_Nat_reprFast(v___x_5115_);
v___x_5117_ = lean_string_append(v___x_5114_, v___x_5116_);
lean_dec_ref(v___x_5116_);
v___y_5092_ = v___x_5117_;
goto v___jp_5091_;
}
v___jp_5083_:
{
lean_object* v___x_5086_; lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5089_; 
v___x_5086_ = lean_string_append(v___y_5084_, v___y_5085_);
lean_dec_ref(v___y_5085_);
v___x_5087_ = ((lean_object*)(l_List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0___closed__2));
v___x_5088_ = lean_string_append(v___x_5086_, v___x_5087_);
v___x_5089_ = lean_string_append(v___x_5038_, v___x_5088_);
lean_dec_ref(v___x_5088_);
v___y_5031_ = v___x_5089_;
goto v___jp_5030_;
}
v___jp_5091_:
{
lean_object* v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; lean_object* v_intZero_5096_; uint8_t v_isNeg_5097_; 
v___x_5093_ = lean_string_append(v___x_5090_, v___y_5092_);
lean_dec_ref(v___y_5092_);
v___x_5094_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Elab_Tactic_Omega_Justification_toString_spec__0_spec__0___closed__0));
v___x_5095_ = lean_string_append(v___x_5093_, v___x_5094_);
v_intZero_5096_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_5097_ = lean_int_dec_lt(v_val_5080_, v_intZero_5096_);
if (v_isNeg_5097_ == 0)
{
lean_object* v_a_5098_; lean_object* v___x_5099_; 
v_a_5098_ = lean_nat_abs(v_val_5080_);
lean_dec(v_val_5080_);
v___x_5099_ = l_Nat_reprFast(v_a_5098_);
v___y_5084_ = v___x_5095_;
v___y_5085_ = v___x_5099_;
goto v___jp_5083_;
}
else
{
lean_object* v_abs_5100_; lean_object* v_one_5101_; lean_object* v_a_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; lean_object* v___x_5106_; 
v_abs_5100_ = lean_nat_abs(v_val_5080_);
lean_dec(v_val_5080_);
v_one_5101_ = lean_unsigned_to_nat(1u);
v_a_5102_ = lean_nat_sub(v_abs_5100_, v_one_5101_);
lean_dec(v_abs_5100_);
v___x_5103_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_5104_ = lean_nat_add(v_a_5102_, v_one_5101_);
lean_dec(v_a_5102_);
v___x_5105_ = l_Nat_reprFast(v___x_5104_);
v___x_5106_ = lean_string_append(v___x_5103_, v___x_5105_);
lean_dec_ref(v___x_5105_);
v___y_5084_ = v___x_5095_;
v___y_5085_ = v___x_5106_;
goto v___jp_5083_;
}
}
}
else
{
lean_object* v___x_5118_; lean_object* v___y_5120_; lean_object* v_intZero_5125_; uint8_t v_isNeg_5126_; 
lean_dec(v_val_5080_);
v___x_5118_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__6));
v_intZero_5125_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17, &l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17_once, _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo___lam__0___closed__17);
v_isNeg_5126_ = lean_int_dec_lt(v_val_5079_, v_intZero_5125_);
if (v_isNeg_5126_ == 0)
{
lean_object* v_a_5127_; lean_object* v___x_5128_; 
v_a_5127_ = lean_nat_abs(v_val_5079_);
lean_dec(v_val_5079_);
v___x_5128_ = l_Nat_reprFast(v_a_5127_);
v___y_5120_ = v___x_5128_;
goto v___jp_5119_;
}
else
{
lean_object* v_abs_5129_; lean_object* v_one_5130_; lean_object* v_a_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; lean_object* v___x_5135_; 
v_abs_5129_ = lean_nat_abs(v_val_5079_);
lean_dec(v_val_5079_);
v_one_5130_ = lean_unsigned_to_nat(1u);
v_a_5131_ = lean_nat_sub(v_abs_5129_, v_one_5130_);
lean_dec(v_abs_5129_);
v___x_5132_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__4));
v___x_5133_ = lean_nat_add(v_a_5131_, v_one_5130_);
lean_dec(v_a_5131_);
v___x_5134_ = l_Nat_reprFast(v___x_5133_);
v___x_5135_ = lean_string_append(v___x_5132_, v___x_5134_);
lean_dec_ref(v___x_5134_);
v___y_5120_ = v___x_5135_;
goto v___jp_5119_;
}
v___jp_5119_:
{
lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; 
v___x_5121_ = lean_string_append(v___x_5118_, v___y_5120_);
lean_dec_ref(v___y_5120_);
v___x_5122_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__7));
v___x_5123_ = lean_string_append(v___x_5121_, v___x_5122_);
v___x_5124_ = lean_string_append(v___x_5038_, v___x_5123_);
lean_dec_ref(v___x_5123_);
v___y_5031_ = v___x_5124_;
goto v___jp_5030_;
}
}
}
else
{
lean_object* v___x_5136_; lean_object* v___x_5137_; 
lean_dec(v_val_5080_);
lean_dec(v_val_5079_);
v___x_5136_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Justification_toString___closed__8));
v___x_5137_ = lean_string_append(v___x_5038_, v___x_5136_);
v___y_5031_ = v___x_5137_;
goto v___jp_5030_;
}
}
}
v___jp_5030_:
{
lean_object* v___x_5033_; 
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v_a_5018_);
lean_ctor_set(v___x_5025_, 0, v___y_5031_);
v___x_5033_ = v___x_5025_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5035_; 
v_reuseFailAlloc_5035_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5035_, 0, v___y_5031_);
lean_ctor_set(v_reuseFailAlloc_5035_, 1, v_a_5018_);
v___x_5033_ = v_reuseFailAlloc_5035_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
v_a_5017_ = v_tail_5023_;
v_a_5018_ = v___x_5033_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(lean_object* v_cls_5140_, lean_object* v_msg_5141_, lean_object* v___y_5142_, lean_object* v___y_5143_, lean_object* v___y_5144_, lean_object* v___y_5145_){
_start:
{
lean_object* v_ref_5147_; lean_object* v___x_5148_; lean_object* v_a_5149_; lean_object* v___x_5151_; uint8_t v_isShared_5152_; uint8_t v_isSharedCheck_5194_; 
v_ref_5147_ = lean_ctor_get(v___y_5144_, 2);
v___x_5148_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Omega_Problem_dealWithHardEquality_spec__0_spec__0(v_msg_5141_, v___y_5142_, v___y_5143_, v___y_5144_, v___y_5145_);
v_a_5149_ = lean_ctor_get(v___x_5148_, 0);
v_isSharedCheck_5194_ = !lean_is_exclusive(v___x_5148_);
if (v_isSharedCheck_5194_ == 0)
{
v___x_5151_ = v___x_5148_;
v_isShared_5152_ = v_isSharedCheck_5194_;
goto v_resetjp_5150_;
}
else
{
lean_inc(v_a_5149_);
lean_dec(v___x_5148_);
v___x_5151_ = lean_box(0);
v_isShared_5152_ = v_isSharedCheck_5194_;
goto v_resetjp_5150_;
}
v_resetjp_5150_:
{
lean_object* v___x_5153_; lean_object* v_traceState_5154_; lean_object* v_env_5155_; lean_object* v_nextMacroScope_5156_; lean_object* v_ngen_5157_; lean_object* v_auxDeclNGen_5158_; lean_object* v_cache_5159_; lean_object* v_recordedDeps_5160_; lean_object* v_messages_5161_; lean_object* v_infoState_5162_; lean_object* v_snapshotTasks_5163_; lean_object* v___x_5165_; uint8_t v_isShared_5166_; uint8_t v_isSharedCheck_5193_; 
v___x_5153_ = lean_st_ref_take(v___y_5145_);
v_traceState_5154_ = lean_ctor_get(v___x_5153_, 4);
v_env_5155_ = lean_ctor_get(v___x_5153_, 0);
v_nextMacroScope_5156_ = lean_ctor_get(v___x_5153_, 1);
v_ngen_5157_ = lean_ctor_get(v___x_5153_, 2);
v_auxDeclNGen_5158_ = lean_ctor_get(v___x_5153_, 3);
v_cache_5159_ = lean_ctor_get(v___x_5153_, 5);
v_recordedDeps_5160_ = lean_ctor_get(v___x_5153_, 6);
v_messages_5161_ = lean_ctor_get(v___x_5153_, 7);
v_infoState_5162_ = lean_ctor_get(v___x_5153_, 8);
v_snapshotTasks_5163_ = lean_ctor_get(v___x_5153_, 9);
v_isSharedCheck_5193_ = !lean_is_exclusive(v___x_5153_);
if (v_isSharedCheck_5193_ == 0)
{
v___x_5165_ = v___x_5153_;
v_isShared_5166_ = v_isSharedCheck_5193_;
goto v_resetjp_5164_;
}
else
{
lean_inc(v_snapshotTasks_5163_);
lean_inc(v_infoState_5162_);
lean_inc(v_messages_5161_);
lean_inc(v_recordedDeps_5160_);
lean_inc(v_cache_5159_);
lean_inc(v_traceState_5154_);
lean_inc(v_auxDeclNGen_5158_);
lean_inc(v_ngen_5157_);
lean_inc(v_nextMacroScope_5156_);
lean_inc(v_env_5155_);
lean_dec(v___x_5153_);
v___x_5165_ = lean_box(0);
v_isShared_5166_ = v_isSharedCheck_5193_;
goto v_resetjp_5164_;
}
v_resetjp_5164_:
{
uint64_t v_tid_5167_; lean_object* v_traces_5168_; lean_object* v___x_5170_; uint8_t v_isShared_5171_; uint8_t v_isSharedCheck_5192_; 
v_tid_5167_ = lean_ctor_get_uint64(v_traceState_5154_, sizeof(void*)*1);
v_traces_5168_ = lean_ctor_get(v_traceState_5154_, 0);
v_isSharedCheck_5192_ = !lean_is_exclusive(v_traceState_5154_);
if (v_isSharedCheck_5192_ == 0)
{
v___x_5170_ = v_traceState_5154_;
v_isShared_5171_ = v_isSharedCheck_5192_;
goto v_resetjp_5169_;
}
else
{
lean_inc(v_traces_5168_);
lean_dec(v_traceState_5154_);
v___x_5170_ = lean_box(0);
v_isShared_5171_ = v_isSharedCheck_5192_;
goto v_resetjp_5169_;
}
v_resetjp_5169_:
{
lean_object* v___x_5172_; lean_object* v___x_5173_; double v___x_5174_; uint8_t v___x_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5183_; 
v___x_5172_ = lean_box(0);
v___x_5173_ = lean_box(0);
v___x_5174_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0, &l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__0);
v___x_5175_ = 0;
v___x_5176_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__1));
v___x_5177_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_5177_, 0, v_cls_5140_);
lean_ctor_set(v___x_5177_, 1, v___x_5173_);
lean_ctor_set(v___x_5177_, 2, v___x_5176_);
lean_ctor_set_float(v___x_5177_, sizeof(void*)*3, v___x_5174_);
lean_ctor_set_float(v___x_5177_, sizeof(void*)*3 + 8, v___x_5174_);
lean_ctor_set_uint8(v___x_5177_, sizeof(void*)*3 + 16, v___x_5175_);
v___x_5178_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__0___closed__1));
v___x_5179_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_5179_, 0, v___x_5177_);
lean_ctor_set(v___x_5179_, 1, v_a_5149_);
lean_ctor_set(v___x_5179_, 2, v___x_5178_);
lean_inc(v_ref_5147_);
v___x_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5180_, 0, v_ref_5147_);
lean_ctor_set(v___x_5180_, 1, v___x_5179_);
v___x_5181_ = l_Lean_PersistentArray_push___redArg(v_traces_5168_, v___x_5180_);
if (v_isShared_5171_ == 0)
{
lean_ctor_set(v___x_5170_, 0, v___x_5181_);
v___x_5183_ = v___x_5170_;
goto v_reusejp_5182_;
}
else
{
lean_object* v_reuseFailAlloc_5191_; 
v_reuseFailAlloc_5191_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_5191_, 0, v___x_5181_);
lean_ctor_set_uint64(v_reuseFailAlloc_5191_, sizeof(void*)*1, v_tid_5167_);
v___x_5183_ = v_reuseFailAlloc_5191_;
goto v_reusejp_5182_;
}
v_reusejp_5182_:
{
lean_object* v___x_5185_; 
if (v_isShared_5166_ == 0)
{
lean_ctor_set(v___x_5165_, 4, v___x_5183_);
v___x_5185_ = v___x_5165_;
goto v_reusejp_5184_;
}
else
{
lean_object* v_reuseFailAlloc_5190_; 
v_reuseFailAlloc_5190_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5190_, 0, v_env_5155_);
lean_ctor_set(v_reuseFailAlloc_5190_, 1, v_nextMacroScope_5156_);
lean_ctor_set(v_reuseFailAlloc_5190_, 2, v_ngen_5157_);
lean_ctor_set(v_reuseFailAlloc_5190_, 3, v_auxDeclNGen_5158_);
lean_ctor_set(v_reuseFailAlloc_5190_, 4, v___x_5183_);
lean_ctor_set(v_reuseFailAlloc_5190_, 5, v_cache_5159_);
lean_ctor_set(v_reuseFailAlloc_5190_, 6, v_recordedDeps_5160_);
lean_ctor_set(v_reuseFailAlloc_5190_, 7, v_messages_5161_);
lean_ctor_set(v_reuseFailAlloc_5190_, 8, v_infoState_5162_);
lean_ctor_set(v_reuseFailAlloc_5190_, 9, v_snapshotTasks_5163_);
v___x_5185_ = v_reuseFailAlloc_5190_;
goto v_reusejp_5184_;
}
v_reusejp_5184_:
{
lean_object* v___x_5186_; lean_object* v___x_5188_; 
v___x_5186_ = lean_st_ref_put(v___y_5145_, v___x_5185_);
if (v_isShared_5152_ == 0)
{
lean_ctor_set(v___x_5151_, 0, v___x_5172_);
v___x_5188_ = v___x_5151_;
goto v_reusejp_5187_;
}
else
{
lean_object* v_reuseFailAlloc_5189_; 
v_reuseFailAlloc_5189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5189_, 0, v___x_5172_);
v___x_5188_ = v_reuseFailAlloc_5189_;
goto v_reusejp_5187_;
}
v_reusejp_5187_:
{
return v___x_5188_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg___boxed(lean_object* v_cls_5195_, lean_object* v_msg_5196_, lean_object* v___y_5197_, lean_object* v___y_5198_, lean_object* v___y_5199_, lean_object* v___y_5200_, lean_object* v___y_5201_){
_start:
{
lean_object* v_res_5202_; 
v_res_5202_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(v_cls_5195_, v_msg_5196_, v___y_5197_, v___y_5198_, v___y_5199_, v___y_5200_);
lean_dec(v___y_5200_);
lean_dec_ref(v___y_5199_);
lean_dec(v___y_5198_);
lean_dec_ref(v___y_5197_);
return v_res_5202_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1(void){
_start:
{
lean_object* v___x_5204_; lean_object* v___x_5205_; 
v___x_5204_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__0));
v___x_5205_ = l_Lean_stringToMessageData(v___x_5204_);
return v___x_5205_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1(void){
_start:
{
lean_object* v___x_5207_; lean_object* v___x_5208_; 
v___x_5207_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__0));
v___x_5208_ = l_Lean_stringToMessageData(v___x_5207_);
return v___x_5208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega(lean_object* v_p_5209_, lean_object* v_a_5210_, lean_object* v_a_5211_, lean_object* v_a_5212_, uint8_t v_a_5213_, lean_object* v_a_5214_, lean_object* v_a_5215_, lean_object* v_a_5216_, lean_object* v_a_5217_, lean_object* v_a_5218_){
_start:
{
lean_object* v_toCold_5220_; lean_object* v_options_5221_; lean_object* v_inheritedTraceOptions_5222_; uint8_t v_hasTrace_5223_; lean_object* v___y_5225_; lean_object* v___y_5226_; lean_object* v___y_5227_; uint8_t v___y_5228_; lean_object* v___y_5229_; lean_object* v___y_5230_; lean_object* v___y_5231_; lean_object* v___y_5232_; lean_object* v___y_5233_; 
v_toCold_5220_ = lean_ctor_get(v_a_5217_, 0);
v_options_5221_ = lean_ctor_get(v_toCold_5220_, 2);
v_inheritedTraceOptions_5222_ = lean_ctor_get(v_toCold_5220_, 11);
v_hasTrace_5223_ = lean_ctor_get_uint8(v_options_5221_, sizeof(void*)*1);
if (v_hasTrace_5223_ == 0)
{
v___y_5225_ = v_a_5210_;
v___y_5226_ = v_a_5211_;
v___y_5227_ = v_a_5212_;
v___y_5228_ = v_a_5213_;
v___y_5229_ = v_a_5214_;
v___y_5230_ = v_a_5215_;
v___y_5231_ = v_a_5216_;
v___y_5232_ = v_a_5217_;
v___y_5233_ = v_a_5218_;
goto v___jp_5224_;
}
else
{
lean_object* v_cls_5239_; lean_object* v___x_5240_; uint8_t v___x_5241_; 
v_cls_5239_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_5240_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0);
v___x_5241_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5222_, v_options_5221_, v___x_5240_);
if (v___x_5241_ == 0)
{
v___y_5225_ = v_a_5210_;
v___y_5226_ = v_a_5211_;
v___y_5227_ = v_a_5212_;
v___y_5228_ = v_a_5213_;
v___y_5229_ = v_a_5214_;
v___y_5230_ = v_a_5215_;
v___y_5231_ = v_a_5216_;
v___y_5232_ = v_a_5217_;
v___y_5233_ = v_a_5218_;
goto v___jp_5224_;
}
else
{
lean_object* v_constraints_5242_; uint8_t v_possible_5243_; lean_object* v___x_5244_; lean_object* v___y_5246_; 
v_constraints_5242_ = lean_ctor_get(v_p_5209_, 2);
v_possible_5243_ = lean_ctor_get_uint8(v_p_5209_, sizeof(void*)*7);
v___x_5244_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_runOmega___closed__1);
if (v_possible_5243_ == 0)
{
lean_object* v___x_5259_; 
v___x_5259_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__0));
v___y_5246_ = v___x_5259_;
goto v___jp_5245_;
}
else
{
uint8_t v___x_5260_; 
v___x_5260_ = l_Lean_Elab_Tactic_Omega_Problem_isEmpty(v_p_5209_);
if (v___x_5260_ == 0)
{
lean_object* v_buckets_5261_; lean_object* v___x_5262_; lean_object* v___y_5264_; lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v___x_5270_; uint8_t v___x_5271_; 
v_buckets_5261_ = lean_ctor_get(v_constraints_5242_, 1);
v___x_5262_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_5268_ = lean_box(0);
v___x_5269_ = lean_array_get_size(v_buckets_5261_);
v___x_5270_ = lean_unsigned_to_nat(0u);
v___x_5271_ = lean_nat_dec_lt(v___x_5270_, v___x_5269_);
if (v___x_5271_ == 0)
{
v___y_5264_ = v___x_5268_;
goto v___jp_5263_;
}
else
{
size_t v___x_5272_; size_t v___x_5273_; lean_object* v___x_5274_; 
v___x_5272_ = lean_usize_of_nat(v___x_5269_);
v___x_5273_ = ((size_t)0ULL);
v___x_5274_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3(v_buckets_5261_, v___x_5272_, v___x_5273_, v___x_5268_);
v___y_5264_ = v___x_5274_;
goto v___jp_5263_;
}
v___jp_5263_:
{
lean_object* v___x_5265_; lean_object* v___x_5266_; lean_object* v___x_5267_; 
v___x_5265_ = lean_box(0);
v___x_5266_ = l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__1(v___y_5264_, v___x_5265_);
v___x_5267_ = l_String_intercalate(v___x_5262_, v___x_5266_);
v___y_5246_ = v___x_5267_;
goto v___jp_5245_;
}
}
else
{
lean_object* v___x_5275_; 
v___x_5275_ = ((lean_object*)(l_Lean_Elab_Tactic_Omega_Problem_instToString___lam__3___closed__11));
v___y_5246_ = v___x_5275_;
goto v___jp_5245_;
}
}
v___jp_5245_:
{
lean_object* v___x_5247_; lean_object* v___x_5248_; lean_object* v___x_5249_; lean_object* v___x_5250_; 
v___x_5247_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5247_, 0, v___y_5246_);
v___x_5248_ = l_Lean_MessageData_ofFormat(v___x_5247_);
v___x_5249_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5249_, 0, v___x_5244_);
lean_ctor_set(v___x_5249_, 1, v___x_5248_);
v___x_5250_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(v_cls_5239_, v___x_5249_, v_a_5215_, v_a_5216_, v_a_5217_, v_a_5218_);
if (lean_obj_tag(v___x_5250_) == 0)
{
lean_dec_ref_known(v___x_5250_, 1);
v___y_5225_ = v_a_5210_;
v___y_5226_ = v_a_5211_;
v___y_5227_ = v_a_5212_;
v___y_5228_ = v_a_5213_;
v___y_5229_ = v_a_5214_;
v___y_5230_ = v_a_5215_;
v___y_5231_ = v_a_5216_;
v___y_5232_ = v_a_5217_;
v___y_5233_ = v_a_5218_;
goto v___jp_5224_;
}
else
{
lean_object* v_a_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5258_; 
lean_dec_ref(v_p_5209_);
v_a_5251_ = lean_ctor_get(v___x_5250_, 0);
v_isSharedCheck_5258_ = !lean_is_exclusive(v___x_5250_);
if (v_isSharedCheck_5258_ == 0)
{
v___x_5253_ = v___x_5250_;
v_isShared_5254_ = v_isSharedCheck_5258_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_a_5251_);
lean_dec(v___x_5250_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5258_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v___x_5256_; 
if (v_isShared_5254_ == 0)
{
v___x_5256_ = v___x_5253_;
goto v_reusejp_5255_;
}
else
{
lean_object* v_reuseFailAlloc_5257_; 
v_reuseFailAlloc_5257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5257_, 0, v_a_5251_);
v___x_5256_ = v_reuseFailAlloc_5257_;
goto v_reusejp_5255_;
}
v_reusejp_5255_:
{
return v___x_5256_;
}
}
}
}
}
}
v___jp_5224_:
{
uint8_t v_possible_5234_; 
v_possible_5234_ = lean_ctor_get_uint8(v_p_5209_, sizeof(void*)*7);
if (v_possible_5234_ == 0)
{
lean_object* v___x_5235_; 
v___x_5235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5235_, 0, v_p_5209_);
return v___x_5235_;
}
else
{
lean_object* v___x_5236_; 
v___x_5236_ = l_Lean_Elab_Tactic_Omega_Problem_solveEqualities(v_p_5209_, v___y_5225_, v___y_5226_, v___y_5227_, v___y_5228_, v___y_5229_, v___y_5230_, v___y_5231_, v___y_5232_, v___y_5233_);
if (lean_obj_tag(v___x_5236_) == 0)
{
lean_object* v_a_5237_; lean_object* v___x_5238_; 
v_a_5237_ = lean_ctor_get(v___x_5236_, 0);
lean_inc(v_a_5237_);
lean_dec_ref_known(v___x_5236_, 1);
v___x_5238_ = l_Lean_Elab_Tactic_Omega_Problem_elimination(v_a_5237_, v___y_5225_, v___y_5226_, v___y_5227_, v___y_5228_, v___y_5229_, v___y_5230_, v___y_5231_, v___y_5232_, v___y_5233_);
return v___x_5238_;
}
else
{
return v___x_5236_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination(lean_object* v_p_5276_, lean_object* v_a_5277_, lean_object* v_a_5278_, lean_object* v_a_5279_, uint8_t v_a_5280_, lean_object* v_a_5281_, lean_object* v_a_5282_, lean_object* v_a_5283_, lean_object* v_a_5284_, lean_object* v_a_5285_){
_start:
{
uint8_t v_possible_5287_; 
v_possible_5287_ = lean_ctor_get_uint8(v_p_5276_, sizeof(void*)*7);
if (v_possible_5287_ == 0)
{
lean_object* v___x_5288_; 
v___x_5288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5288_, 0, v_p_5276_);
return v___x_5288_;
}
else
{
lean_object* v_constraints_5289_; uint8_t v___x_5290_; 
v_constraints_5289_ = lean_ctor_get(v_p_5276_, 2);
lean_inc_ref(v_constraints_5289_);
v___x_5290_ = l_Lean_Elab_Tactic_Omega_Problem_isEmpty(v_p_5276_);
if (v___x_5290_ == 0)
{
lean_object* v_toCold_5291_; lean_object* v_options_5292_; lean_object* v_inheritedTraceOptions_5293_; uint8_t v_hasTrace_5294_; lean_object* v___y_5296_; lean_object* v___y_5297_; lean_object* v___y_5298_; uint8_t v___y_5299_; lean_object* v___y_5300_; lean_object* v___y_5301_; lean_object* v___y_5302_; lean_object* v___y_5303_; lean_object* v___y_5304_; 
v_toCold_5291_ = lean_ctor_get(v_a_5284_, 0);
v_options_5292_ = lean_ctor_get(v_toCold_5291_, 2);
v_inheritedTraceOptions_5293_ = lean_ctor_get(v_toCold_5291_, 11);
v_hasTrace_5294_ = lean_ctor_get_uint8(v_options_5292_, sizeof(void*)*1);
if (v_hasTrace_5294_ == 0)
{
lean_dec_ref(v_constraints_5289_);
v___y_5296_ = v_a_5277_;
v___y_5297_ = v_a_5278_;
v___y_5298_ = v_a_5279_;
v___y_5299_ = v_a_5280_;
v___y_5300_ = v_a_5281_;
v___y_5301_ = v_a_5282_;
v___y_5302_ = v_a_5283_;
v___y_5303_ = v_a_5284_;
v___y_5304_ = v_a_5285_;
goto v___jp_5295_;
}
else
{
lean_object* v_cls_5308_; lean_object* v___x_5309_; uint8_t v___x_5310_; 
v_cls_5308_ = ((lean_object*)(l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn___closed__1_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_));
v___x_5309_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Elab_Tactic_Omega_Problem_fourierMotzkinSelect_spec__1___redArg___usize___closed__0);
v___x_5310_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5293_, v_options_5292_, v___x_5309_);
if (v___x_5310_ == 0)
{
lean_dec_ref(v_constraints_5289_);
v___y_5296_ = v_a_5277_;
v___y_5297_ = v_a_5278_;
v___y_5298_ = v_a_5279_;
v___y_5299_ = v_a_5280_;
v___y_5300_ = v_a_5281_;
v___y_5301_ = v_a_5282_;
v___y_5302_ = v_a_5283_;
v___y_5303_ = v_a_5284_;
v___y_5304_ = v_a_5285_;
goto v___jp_5295_;
}
else
{
lean_object* v_buckets_5311_; lean_object* v___x_5313_; uint8_t v_isShared_5314_; uint8_t v_isSharedCheck_5343_; 
v_buckets_5311_ = lean_ctor_get(v_constraints_5289_, 1);
v_isSharedCheck_5343_ = !lean_is_exclusive(v_constraints_5289_);
if (v_isSharedCheck_5343_ == 0)
{
lean_object* v_unused_5344_; 
v_unused_5344_ = lean_ctor_get(v_constraints_5289_, 0);
lean_dec(v_unused_5344_);
v___x_5313_ = v_constraints_5289_;
v_isShared_5314_ = v_isSharedCheck_5343_;
goto v_resetjp_5312_;
}
else
{
lean_inc(v_buckets_5311_);
lean_dec(v_constraints_5289_);
v___x_5313_ = lean_box(0);
v_isShared_5314_ = v_isSharedCheck_5343_;
goto v_resetjp_5312_;
}
v_resetjp_5312_:
{
lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___y_5318_; lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; uint8_t v___x_5339_; 
v___x_5315_ = lean_obj_once(&l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1, &l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1_once, _init_l_Lean_Elab_Tactic_Omega_Problem_elimination___closed__1);
v___x_5316_ = ((lean_object*)(l_String_Slice_replace___at___00__private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_Justification_bullet_spec__0___redArg___closed__0));
v___x_5336_ = lean_box(0);
v___x_5337_ = lean_array_get_size(v_buckets_5311_);
v___x_5338_ = lean_unsigned_to_nat(0u);
v___x_5339_ = lean_nat_dec_lt(v___x_5338_, v___x_5337_);
if (v___x_5339_ == 0)
{
lean_dec_ref(v_buckets_5311_);
v___y_5318_ = v___x_5336_;
goto v___jp_5317_;
}
else
{
size_t v___x_5340_; size_t v___x_5341_; lean_object* v___x_5342_; 
v___x_5340_ = lean_usize_of_nat(v___x_5337_);
v___x_5341_ = ((size_t)0ULL);
v___x_5342_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__3(v_buckets_5311_, v___x_5340_, v___x_5341_, v___x_5336_);
lean_dec_ref(v_buckets_5311_);
v___y_5318_ = v___x_5342_;
goto v___jp_5317_;
}
v___jp_5317_:
{
lean_object* v___x_5319_; lean_object* v___x_5320_; lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5325_; 
v___x_5319_ = lean_box(0);
v___x_5320_ = l_List_mapTR_loop___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__1(v___y_5318_, v___x_5319_);
v___x_5321_ = l_String_intercalate(v___x_5316_, v___x_5320_);
v___x_5322_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5322_, 0, v___x_5321_);
v___x_5323_ = l_Lean_MessageData_ofFormat(v___x_5322_);
if (v_isShared_5314_ == 0)
{
lean_ctor_set_tag(v___x_5313_, 7);
lean_ctor_set(v___x_5313_, 1, v___x_5323_);
lean_ctor_set(v___x_5313_, 0, v___x_5315_);
v___x_5325_ = v___x_5313_;
goto v_reusejp_5324_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v___x_5315_);
lean_ctor_set(v_reuseFailAlloc_5335_, 1, v___x_5323_);
v___x_5325_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5324_;
}
v_reusejp_5324_:
{
lean_object* v___x_5326_; 
v___x_5326_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(v_cls_5308_, v___x_5325_, v_a_5282_, v_a_5283_, v_a_5284_, v_a_5285_);
if (lean_obj_tag(v___x_5326_) == 0)
{
lean_dec_ref_known(v___x_5326_, 1);
v___y_5296_ = v_a_5277_;
v___y_5297_ = v_a_5278_;
v___y_5298_ = v_a_5279_;
v___y_5299_ = v_a_5280_;
v___y_5300_ = v_a_5281_;
v___y_5301_ = v_a_5282_;
v___y_5302_ = v_a_5283_;
v___y_5303_ = v_a_5284_;
v___y_5304_ = v_a_5285_;
goto v___jp_5295_;
}
else
{
lean_object* v_a_5327_; lean_object* v___x_5329_; uint8_t v_isShared_5330_; uint8_t v_isSharedCheck_5334_; 
lean_dec_ref(v_p_5276_);
v_a_5327_ = lean_ctor_get(v___x_5326_, 0);
v_isSharedCheck_5334_ = !lean_is_exclusive(v___x_5326_);
if (v_isSharedCheck_5334_ == 0)
{
v___x_5329_ = v___x_5326_;
v_isShared_5330_ = v_isSharedCheck_5334_;
goto v_resetjp_5328_;
}
else
{
lean_inc(v_a_5327_);
lean_dec(v___x_5326_);
v___x_5329_ = lean_box(0);
v_isShared_5330_ = v_isSharedCheck_5334_;
goto v_resetjp_5328_;
}
v_resetjp_5328_:
{
lean_object* v___x_5332_; 
if (v_isShared_5330_ == 0)
{
v___x_5332_ = v___x_5329_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v_a_5327_);
v___x_5332_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
return v___x_5332_;
}
}
}
}
}
}
}
}
v___jp_5295_:
{
lean_object* v___x_5305_; 
v___x_5305_ = l_Lean_Elab_Tactic_Omega_Problem_fourierMotzkin(v_p_5276_, v___y_5301_, v___y_5302_, v___y_5303_, v___y_5304_);
if (lean_obj_tag(v___x_5305_) == 0)
{
lean_object* v_a_5306_; lean_object* v___x_5307_; 
v_a_5306_ = lean_ctor_get(v___x_5305_, 0);
lean_inc(v_a_5306_);
lean_dec_ref_known(v___x_5305_, 1);
v___x_5307_ = l_Lean_Elab_Tactic_Omega_Problem_runOmega(v_a_5306_, v___y_5296_, v___y_5297_, v___y_5298_, v___y_5299_, v___y_5300_, v___y_5301_, v___y_5302_, v___y_5303_, v___y_5304_);
return v___x_5307_;
}
else
{
return v___x_5305_;
}
}
}
else
{
lean_object* v___x_5345_; 
lean_dec_ref(v_constraints_5289_);
v___x_5345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5345_, 0, v_p_5276_);
return v___x_5345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_elimination___boxed(lean_object* v_p_5346_, lean_object* v_a_5347_, lean_object* v_a_5348_, lean_object* v_a_5349_, lean_object* v_a_5350_, lean_object* v_a_5351_, lean_object* v_a_5352_, lean_object* v_a_5353_, lean_object* v_a_5354_, lean_object* v_a_5355_, lean_object* v_a_5356_){
_start:
{
uint8_t v_a_boxed_5357_; lean_object* v_res_5358_; 
v_a_boxed_5357_ = lean_unbox(v_a_5350_);
v_res_5358_ = l_Lean_Elab_Tactic_Omega_Problem_elimination(v_p_5346_, v_a_5347_, v_a_5348_, v_a_5349_, v_a_boxed_5357_, v_a_5351_, v_a_5352_, v_a_5353_, v_a_5354_, v_a_5355_);
lean_dec(v_a_5355_);
lean_dec_ref(v_a_5354_);
lean_dec(v_a_5353_);
lean_dec_ref(v_a_5352_);
lean_dec(v_a_5351_);
lean_dec_ref(v_a_5349_);
lean_dec(v_a_5348_);
lean_dec(v_a_5347_);
return v_res_5358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Omega_Problem_runOmega___boxed(lean_object* v_p_5359_, lean_object* v_a_5360_, lean_object* v_a_5361_, lean_object* v_a_5362_, lean_object* v_a_5363_, lean_object* v_a_5364_, lean_object* v_a_5365_, lean_object* v_a_5366_, lean_object* v_a_5367_, lean_object* v_a_5368_, lean_object* v_a_5369_){
_start:
{
uint8_t v_a_boxed_5370_; lean_object* v_res_5371_; 
v_a_boxed_5370_ = lean_unbox(v_a_5363_);
v_res_5371_ = l_Lean_Elab_Tactic_Omega_Problem_runOmega(v_p_5359_, v_a_5360_, v_a_5361_, v_a_5362_, v_a_boxed_5370_, v_a_5364_, v_a_5365_, v_a_5366_, v_a_5367_, v_a_5368_);
lean_dec(v_a_5368_);
lean_dec_ref(v_a_5367_);
lean_dec(v_a_5366_);
lean_dec_ref(v_a_5365_);
lean_dec(v_a_5364_);
lean_dec_ref(v_a_5362_);
lean_dec(v_a_5361_);
lean_dec(v_a_5360_);
return v_res_5371_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0(lean_object* v_cls_5372_, lean_object* v_msg_5373_, lean_object* v___y_5374_, lean_object* v___y_5375_, lean_object* v___y_5376_, uint8_t v___y_5377_, lean_object* v___y_5378_, lean_object* v___y_5379_, lean_object* v___y_5380_, lean_object* v___y_5381_, lean_object* v___y_5382_){
_start:
{
lean_object* v___x_5384_; 
v___x_5384_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___redArg(v_cls_5372_, v_msg_5373_, v___y_5379_, v___y_5380_, v___y_5381_, v___y_5382_);
return v___x_5384_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0___boxed(lean_object* v_cls_5385_, lean_object* v_msg_5386_, lean_object* v___y_5387_, lean_object* v___y_5388_, lean_object* v___y_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_, lean_object* v___y_5392_, lean_object* v___y_5393_, lean_object* v___y_5394_, lean_object* v___y_5395_, lean_object* v___y_5396_){
_start:
{
uint8_t v___y_16419__boxed_5397_; lean_object* v_res_5398_; 
v___y_16419__boxed_5397_ = lean_unbox(v___y_5390_);
v_res_5398_ = l_Lean_addTrace___at___00Lean_Elab_Tactic_Omega_Problem_runOmega_spec__0(v_cls_5385_, v_msg_5386_, v___y_5387_, v___y_5388_, v___y_5389_, v___y_16419__boxed_5397_, v___y_5391_, v___y_5392_, v___y_5393_, v___y_5394_, v___y_5395_);
lean_dec(v___y_5395_);
lean_dec_ref(v___y_5394_);
lean_dec(v___y_5393_);
lean_dec_ref(v___y_5392_);
lean_dec(v___y_5391_);
lean_dec_ref(v___y_5389_);
lean_dec(v___y_5388_);
lean_dec(v___y_5387_);
return v_res_5398_;
}
}
lean_object* runtime_initialize_Lean_Elab_Tactic_Omega_OmegaM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Omega_MinNatAbs(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_Omega_Core(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Tactic_Omega_OmegaM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Omega_MinNatAbs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_Omega_Core_0__Lean_Elab_Tactic_Omega_initFn_00___x40_Lean_Elab_Tactic_Omega_Core_3193685152____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Elab_Tactic_Omega_instToExprLinearCombo = _init_l_Lean_Elab_Tactic_Omega_instToExprLinearCombo();
lean_mark_persistent(l_Lean_Elab_Tactic_Omega_instToExprLinearCombo);
l_Lean_Elab_Tactic_Omega_instToExprConstraint = _init_l_Lean_Elab_Tactic_Omega_instToExprConstraint();
lean_mark_persistent(l_Lean_Elab_Tactic_Omega_instToExprConstraint);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_Omega_Core(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam = _init_l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam();
lean_mark_persistent(l_Lean_Elab_Tactic_Omega_Problem_proveFalse_x3f__spec___autoParam);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Tactic_Omega_OmegaM(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Omega_MinNatAbs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_Omega_Core(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Tactic_Omega_OmegaM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Omega_MinNatAbs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Omega_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_Omega_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_Omega_Core(builtin);
}
#ifdef __cplusplus
}
#endif
