// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Linear.Util
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Linear.LinearM import Lean.Meta.Tactic.Grind.Arith.Util import Init.Data.Int.Gcd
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
lean_object* l_Rat_ofInt(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_instInhabitedRat;
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Rat_mul(lean_object*, lean_object*);
lean_object* l_Rat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_outOfBounds___redArg(lean_object*);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_Linear_linearExt;
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t l_Rat_instDecidableLe(lean_object*, lean_object*);
uint8_t l_Lean_Bool_toLBool(uint8_t);
uint8_t l_Rat_blt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_Int_gcd(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Meta_Grind_Arith_Linear_get_x27___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_shrink(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isInconsistent___redArg(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Meta_Sym_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_reportIssue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_instDecidableEqRat_decEq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_throwNotRing___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getZero(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getZero___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOne(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOne___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isCommRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isCommRing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedCommRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedCommRing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isLinearOrder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isLinearOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasLawfulLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasLawfulLT___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "expression in two different structure in linarith module"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "`grind linarith` internal error, structure does not implement `NoNatZeroDivisors`"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "`grind linarith` internal error, structure does not support LE"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "`grind linarith` internal error, structure does not support LT"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "`grind linarith` internal error, structure does not have a lawful LT instance"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "`grind linarith` internal error, structure is not a preorder"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "`grind linarith` internal error, structure is not an ordered module"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "`grind linarith` internal error, structure is not an ordered int module"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "`grind linarith` internal error, structure is not a linear order"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "`grind linarith` internal error, structure is not a ring"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "`grind linarith` internal error, structure is not a commutative ring"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "`grind linarith` internal error, structure is not an ordered ring"};
static const lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Poly_eval_x3f_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_eval_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_eval_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00Lean_Grind_Linarith_Poly_eval_x3f_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_satisfied(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_satisfied___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_inconsistent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_inconsistent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_eliminated(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_eliminated___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOccursOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOccursOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Grind_Linarith_Poly_updateOccs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "`grind linarith` internal error, unexpected constant polynomial"};
static const lean_object* l_Lean_Grind_Linarith_Poly_updateOccs___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_Poly_updateOccs___closed__0_value;
static lean_once_cell_t l_Lean_Grind_Linarith_Poly_updateOccs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_Poly_updateOccs___closed__1;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_updateOccs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_updateOccs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_findVarToSubst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_findVarToSubst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffsAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffsAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_div(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_div___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_pickVarToElim_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getZero(lean_object* v_a_1_, lean_object* v_a_2_, lean_object* v_a_3_, lean_object* v_a_4_, lean_object* v_a_5_, lean_object* v_a_6_, lean_object* v_a_7_, lean_object* v_a_8_, lean_object* v_a_9_, lean_object* v_a_10_, lean_object* v_a_11_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1_, v_a_2_, v_a_3_, v_a_4_, v_a_5_, v_a_6_, v_a_7_, v_a_8_, v_a_9_, v_a_10_, v_a_11_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_22_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
v_isSharedCheck_22_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_22_ == 0)
{
v___x_16_ = v___x_13_;
v_isShared_17_ = v_isSharedCheck_22_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_a_14_);
lean_dec(v___x_13_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_22_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v_zero_18_; lean_object* v___x_20_; 
v_zero_18_ = lean_ctor_get(v_a_14_, 17);
lean_inc_ref(v_zero_18_);
lean_dec(v_a_14_);
if (v_isShared_17_ == 0)
{
lean_ctor_set(v___x_16_, 0, v_zero_18_);
v___x_20_ = v___x_16_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v_zero_18_);
v___x_20_ = v_reuseFailAlloc_21_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
return v___x_20_;
}
}
}
else
{
lean_object* v_a_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_30_; 
v_a_23_ = lean_ctor_get(v___x_13_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_30_ == 0)
{
v___x_25_ = v___x_13_;
v_isShared_26_ = v_isSharedCheck_30_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_a_23_);
lean_dec(v___x_13_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_30_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v___x_28_; 
if (v_isShared_26_ == 0)
{
v___x_28_ = v___x_25_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v_a_23_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getZero___boxed(lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_, lean_object* v_a_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Meta_Grind_Arith_Linear_getZero(v_a_31_, v_a_32_, v_a_33_, v_a_34_, v_a_35_, v_a_36_, v_a_37_, v_a_38_, v_a_39_, v_a_40_, v_a_41_);
lean_dec(v_a_41_);
lean_dec_ref(v_a_40_);
lean_dec(v_a_39_);
lean_dec_ref(v_a_38_);
lean_dec(v_a_37_);
lean_dec_ref(v_a_36_);
lean_dec(v_a_35_);
lean_dec_ref(v_a_34_);
lean_dec(v_a_33_);
lean_dec(v_a_32_);
lean_dec(v_a_31_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOne(lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_, lean_object* v_a_48_, lean_object* v_a_49_, lean_object* v_a_50_, lean_object* v_a_51_, lean_object* v_a_52_, lean_object* v_a_53_, lean_object* v_a_54_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_44_, v_a_45_, v_a_46_, v_a_47_, v_a_48_, v_a_49_, v_a_50_, v_a_51_, v_a_52_, v_a_53_, v_a_54_);
if (lean_obj_tag(v___x_56_) == 0)
{
lean_object* v_a_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_67_; 
v_a_57_ = lean_ctor_get(v___x_56_, 0);
v_isSharedCheck_67_ = !lean_is_exclusive(v___x_56_);
if (v_isSharedCheck_67_ == 0)
{
v___x_59_ = v___x_56_;
v_isShared_60_ = v_isSharedCheck_67_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_a_57_);
lean_dec(v___x_56_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_67_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v_one_x3f_61_; 
v_one_x3f_61_ = lean_ctor_get(v_a_57_, 19);
lean_inc(v_one_x3f_61_);
lean_dec(v_a_57_);
if (lean_obj_tag(v_one_x3f_61_) == 1)
{
lean_object* v_val_62_; lean_object* v___x_64_; 
v_val_62_ = lean_ctor_get(v_one_x3f_61_, 0);
lean_inc(v_val_62_);
lean_dec_ref_known(v_one_x3f_61_, 1);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 0, v_val_62_);
v___x_64_ = v___x_59_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v_val_62_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
else
{
lean_object* v___x_66_; 
lean_dec(v_one_x3f_61_);
lean_del_object(v___x_59_);
v___x_66_ = l_Lean_Meta_Grind_Arith_Linear_throwNotRing___redArg(v_a_51_, v_a_52_, v_a_53_, v_a_54_);
return v___x_66_;
}
}
}
else
{
lean_object* v_a_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_75_; 
v_a_68_ = lean_ctor_get(v___x_56_, 0);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_56_);
if (v_isSharedCheck_75_ == 0)
{
v___x_70_ = v___x_56_;
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_a_68_);
lean_dec(v___x_56_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_73_; 
if (v_isShared_71_ == 0)
{
v___x_73_ = v___x_70_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_a_68_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOne___boxed(lean_object* v_a_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_, lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lean_Meta_Grind_Arith_Linear_getOne(v_a_76_, v_a_77_, v_a_78_, v_a_79_, v_a_80_, v_a_81_, v_a_82_, v_a_83_, v_a_84_, v_a_85_, v_a_86_);
lean_dec(v_a_86_);
lean_dec_ref(v_a_85_);
lean_dec(v_a_84_);
lean_dec_ref(v_a_83_);
lean_dec(v_a_82_);
lean_dec_ref(v_a_81_);
lean_dec(v_a_80_);
lean_dec_ref(v_a_79_);
lean_dec(v_a_78_);
lean_dec(v_a_77_);
lean_dec(v_a_76_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isCommRing(lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_, v_a_94_, v_a_95_, v_a_96_, v_a_97_, v_a_98_, v_a_99_);
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v_a_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_117_; 
v_a_102_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_117_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_117_ == 0)
{
v___x_104_ = v___x_101_;
v_isShared_105_ = v_isSharedCheck_117_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_a_102_);
lean_dec(v___x_101_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_117_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v_ringId_x3f_106_; 
v_ringId_x3f_106_ = lean_ctor_get(v_a_102_, 1);
lean_inc(v_ringId_x3f_106_);
lean_dec(v_a_102_);
if (lean_obj_tag(v_ringId_x3f_106_) == 0)
{
uint8_t v___x_107_; lean_object* v___x_108_; lean_object* v___x_110_; 
v___x_107_ = 0;
v___x_108_ = lean_box(v___x_107_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v___x_108_);
v___x_110_ = v___x_104_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_111_; 
v_reuseFailAlloc_111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_111_, 0, v___x_108_);
v___x_110_ = v_reuseFailAlloc_111_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
return v___x_110_;
}
}
else
{
uint8_t v___x_112_; lean_object* v___x_113_; lean_object* v___x_115_; 
lean_dec_ref_known(v_ringId_x3f_106_, 1);
v___x_112_ = 1;
v___x_113_ = lean_box(v___x_112_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v___x_113_);
v___x_115_ = v___x_104_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v___x_113_);
v___x_115_ = v_reuseFailAlloc_116_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
return v___x_115_;
}
}
}
}
else
{
lean_object* v_a_118_; lean_object* v___x_120_; uint8_t v_isShared_121_; uint8_t v_isSharedCheck_125_; 
v_a_118_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_125_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_125_ == 0)
{
v___x_120_ = v___x_101_;
v_isShared_121_ = v_isSharedCheck_125_;
goto v_resetjp_119_;
}
else
{
lean_inc(v_a_118_);
lean_dec(v___x_101_);
v___x_120_ = lean_box(0);
v_isShared_121_ = v_isSharedCheck_125_;
goto v_resetjp_119_;
}
v_resetjp_119_:
{
lean_object* v___x_123_; 
if (v_isShared_121_ == 0)
{
v___x_123_ = v___x_120_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_a_118_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isCommRing___boxed(lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_, lean_object* v_a_133_, lean_object* v_a_134_, lean_object* v_a_135_, lean_object* v_a_136_, lean_object* v_a_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_Lean_Meta_Grind_Arith_Linear_isCommRing(v_a_126_, v_a_127_, v_a_128_, v_a_129_, v_a_130_, v_a_131_, v_a_132_, v_a_133_, v_a_134_, v_a_135_, v_a_136_);
lean_dec(v_a_136_);
lean_dec_ref(v_a_135_);
lean_dec(v_a_134_);
lean_dec_ref(v_a_133_);
lean_dec(v_a_132_);
lean_dec_ref(v_a_131_);
lean_dec(v_a_130_);
lean_dec_ref(v_a_129_);
lean_dec(v_a_128_);
lean_dec(v_a_127_);
lean_dec(v_a_126_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedCommRing(lean_object* v_a_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_, lean_object* v_a_147_, lean_object* v_a_148_, lean_object* v_a_149_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Lean_Meta_Grind_Arith_Linear_isCommRing(v_a_139_, v_a_140_, v_a_141_, v_a_142_, v_a_143_, v_a_144_, v_a_145_, v_a_146_, v_a_147_, v_a_148_, v_a_149_);
if (lean_obj_tag(v___x_151_) == 0)
{
lean_object* v_a_152_; lean_object* v___x_153_; 
v_a_152_ = lean_ctor_get(v___x_151_, 0);
lean_inc(v_a_152_);
lean_dec_ref_known(v___x_151_, 1);
v___x_153_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_139_, v_a_140_, v_a_141_, v_a_142_, v_a_143_, v_a_144_, v_a_145_, v_a_146_, v_a_147_, v_a_148_, v_a_149_);
if (lean_obj_tag(v___x_153_) == 0)
{
uint8_t v___x_154_; 
v___x_154_ = lean_unbox(v_a_152_);
if (v___x_154_ == 0)
{
lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_161_; 
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_161_ == 0)
{
lean_object* v_unused_162_; 
v_unused_162_ = lean_ctor_get(v___x_153_, 0);
lean_dec(v_unused_162_);
v___x_156_ = v___x_153_;
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
else
{
lean_dec(v___x_153_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_159_; 
if (v_isShared_157_ == 0)
{
lean_ctor_set(v___x_156_, 0, v_a_152_);
v___x_159_ = v___x_156_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_a_152_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
else
{
lean_object* v_a_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_176_; 
v_a_163_ = lean_ctor_get(v___x_153_, 0);
v_isSharedCheck_176_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_176_ == 0)
{
v___x_165_ = v___x_153_;
v_isShared_166_ = v_isSharedCheck_176_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_a_163_);
lean_dec(v___x_153_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_176_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v_orderedRingInst_x3f_167_; 
v_orderedRingInst_x3f_167_ = lean_ctor_get(v_a_163_, 14);
lean_inc(v_orderedRingInst_x3f_167_);
lean_dec(v_a_163_);
if (lean_obj_tag(v_orderedRingInst_x3f_167_) == 0)
{
uint8_t v___x_168_; lean_object* v___x_169_; lean_object* v___x_171_; 
lean_dec(v_a_152_);
v___x_168_ = 0;
v___x_169_ = lean_box(v___x_168_);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___x_169_);
v___x_171_ = v___x_165_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v___x_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
else
{
lean_object* v___x_174_; 
lean_dec_ref_known(v_orderedRingInst_x3f_167_, 1);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v_a_152_);
v___x_174_ = v___x_165_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_a_152_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
}
}
else
{
lean_object* v_a_177_; lean_object* v___x_179_; uint8_t v_isShared_180_; uint8_t v_isSharedCheck_184_; 
lean_dec(v_a_152_);
v_a_177_ = lean_ctor_get(v___x_153_, 0);
v_isSharedCheck_184_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_184_ == 0)
{
v___x_179_ = v___x_153_;
v_isShared_180_ = v_isSharedCheck_184_;
goto v_resetjp_178_;
}
else
{
lean_inc(v_a_177_);
lean_dec(v___x_153_);
v___x_179_ = lean_box(0);
v_isShared_180_ = v_isSharedCheck_184_;
goto v_resetjp_178_;
}
v_resetjp_178_:
{
lean_object* v___x_182_; 
if (v_isShared_180_ == 0)
{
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
return v___x_182_;
}
}
}
}
else
{
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedCommRing___boxed(lean_object* v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_, lean_object* v_a_188_, lean_object* v_a_189_, lean_object* v_a_190_, lean_object* v_a_191_, lean_object* v_a_192_, lean_object* v_a_193_, lean_object* v_a_194_, lean_object* v_a_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Lean_Meta_Grind_Arith_Linear_isOrderedCommRing(v_a_185_, v_a_186_, v_a_187_, v_a_188_, v_a_189_, v_a_190_, v_a_191_, v_a_192_, v_a_193_, v_a_194_, v_a_195_);
lean_dec(v_a_195_);
lean_dec_ref(v_a_194_);
lean_dec(v_a_193_);
lean_dec_ref(v_a_192_);
lean_dec(v_a_191_);
lean_dec_ref(v_a_190_);
lean_dec(v_a_189_);
lean_dec_ref(v_a_188_);
lean_dec(v_a_187_);
lean_dec(v_a_186_);
lean_dec(v_a_185_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isLinearOrder(lean_object* v_a_198_, lean_object* v_a_199_, lean_object* v_a_200_, lean_object* v_a_201_, lean_object* v_a_202_, lean_object* v_a_203_, lean_object* v_a_204_, lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_, lean_object* v_a_208_){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_198_, v_a_199_, v_a_200_, v_a_201_, v_a_202_, v_a_203_, v_a_204_, v_a_205_, v_a_206_, v_a_207_, v_a_208_);
if (lean_obj_tag(v___x_210_) == 0)
{
lean_object* v_a_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_226_; 
v_a_211_ = lean_ctor_get(v___x_210_, 0);
v_isSharedCheck_226_ = !lean_is_exclusive(v___x_210_);
if (v_isSharedCheck_226_ == 0)
{
v___x_213_ = v___x_210_;
v_isShared_214_ = v_isSharedCheck_226_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_a_211_);
lean_dec(v___x_210_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_226_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v_isLinearInst_x3f_215_; 
v_isLinearInst_x3f_215_ = lean_ctor_get(v_a_211_, 10);
lean_inc(v_isLinearInst_x3f_215_);
lean_dec(v_a_211_);
if (lean_obj_tag(v_isLinearInst_x3f_215_) == 0)
{
uint8_t v___x_216_; lean_object* v___x_217_; lean_object* v___x_219_; 
v___x_216_ = 0;
v___x_217_ = lean_box(v___x_216_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 0, v___x_217_);
v___x_219_ = v___x_213_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_217_);
v___x_219_ = v_reuseFailAlloc_220_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
return v___x_219_;
}
}
else
{
uint8_t v___x_221_; lean_object* v___x_222_; lean_object* v___x_224_; 
lean_dec_ref_known(v_isLinearInst_x3f_215_, 1);
v___x_221_ = 1;
v___x_222_ = lean_box(v___x_221_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 0, v___x_222_);
v___x_224_ = v___x_213_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v___x_222_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
else
{
lean_object* v_a_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_234_; 
v_a_227_ = lean_ctor_get(v___x_210_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v___x_210_);
if (v_isSharedCheck_234_ == 0)
{
v___x_229_ = v___x_210_;
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_a_227_);
lean_dec(v___x_210_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_232_; 
if (v_isShared_230_ == 0)
{
v___x_232_ = v___x_229_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_a_227_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isLinearOrder___boxed(lean_object* v_a_235_, lean_object* v_a_236_, lean_object* v_a_237_, lean_object* v_a_238_, lean_object* v_a_239_, lean_object* v_a_240_, lean_object* v_a_241_, lean_object* v_a_242_, lean_object* v_a_243_, lean_object* v_a_244_, lean_object* v_a_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Lean_Meta_Grind_Arith_Linear_isLinearOrder(v_a_235_, v_a_236_, v_a_237_, v_a_238_, v_a_239_, v_a_240_, v_a_241_, v_a_242_, v_a_243_, v_a_244_, v_a_245_);
lean_dec(v_a_245_);
lean_dec_ref(v_a_244_);
lean_dec(v_a_243_);
lean_dec_ref(v_a_242_);
lean_dec(v_a_241_);
lean_dec_ref(v_a_240_);
lean_dec(v_a_239_);
lean_dec_ref(v_a_238_);
lean_dec(v_a_237_);
lean_dec(v_a_236_);
lean_dec(v_a_235_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasLawfulLT(lean_object* v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_, lean_object* v_a_252_, lean_object* v_a_253_, lean_object* v_a_254_, lean_object* v_a_255_, lean_object* v_a_256_, lean_object* v_a_257_, lean_object* v_a_258_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_248_, v_a_249_, v_a_250_, v_a_251_, v_a_252_, v_a_253_, v_a_254_, v_a_255_, v_a_256_, v_a_257_, v_a_258_);
if (lean_obj_tag(v___x_260_) == 0)
{
lean_object* v_a_261_; lean_object* v___x_263_; uint8_t v_isShared_264_; uint8_t v_isSharedCheck_276_; 
v_a_261_ = lean_ctor_get(v___x_260_, 0);
v_isSharedCheck_276_ = !lean_is_exclusive(v___x_260_);
if (v_isSharedCheck_276_ == 0)
{
v___x_263_ = v___x_260_;
v_isShared_264_ = v_isSharedCheck_276_;
goto v_resetjp_262_;
}
else
{
lean_inc(v_a_261_);
lean_dec(v___x_260_);
v___x_263_ = lean_box(0);
v_isShared_264_ = v_isSharedCheck_276_;
goto v_resetjp_262_;
}
v_resetjp_262_:
{
lean_object* v_lawfulOrderLTInst_x3f_265_; 
v_lawfulOrderLTInst_x3f_265_ = lean_ctor_get(v_a_261_, 7);
lean_inc(v_lawfulOrderLTInst_x3f_265_);
lean_dec(v_a_261_);
if (lean_obj_tag(v_lawfulOrderLTInst_x3f_265_) == 0)
{
uint8_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_269_; 
v___x_266_ = 0;
v___x_267_ = lean_box(v___x_266_);
if (v_isShared_264_ == 0)
{
lean_ctor_set(v___x_263_, 0, v___x_267_);
v___x_269_ = v___x_263_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v___x_267_);
v___x_269_ = v_reuseFailAlloc_270_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
return v___x_269_;
}
}
else
{
uint8_t v___x_271_; lean_object* v___x_272_; lean_object* v___x_274_; 
lean_dec_ref_known(v_lawfulOrderLTInst_x3f_265_, 1);
v___x_271_ = 1;
v___x_272_ = lean_box(v___x_271_);
if (v_isShared_264_ == 0)
{
lean_ctor_set(v___x_263_, 0, v___x_272_);
v___x_274_ = v___x_263_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v___x_272_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
}
}
else
{
lean_object* v_a_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_284_; 
v_a_277_ = lean_ctor_get(v___x_260_, 0);
v_isSharedCheck_284_ = !lean_is_exclusive(v___x_260_);
if (v_isSharedCheck_284_ == 0)
{
v___x_279_ = v___x_260_;
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_a_277_);
lean_dec(v___x_260_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_282_; 
if (v_isShared_280_ == 0)
{
v___x_282_ = v___x_279_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_a_277_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasLawfulLT___boxed(lean_object* v_a_285_, lean_object* v_a_286_, lean_object* v_a_287_, lean_object* v_a_288_, lean_object* v_a_289_, lean_object* v_a_290_, lean_object* v_a_291_, lean_object* v_a_292_, lean_object* v_a_293_, lean_object* v_a_294_, lean_object* v_a_295_, lean_object* v_a_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_Lean_Meta_Grind_Arith_Linear_hasLawfulLT(v_a_285_, v_a_286_, v_a_287_, v_a_288_, v_a_289_, v_a_290_, v_a_291_, v_a_292_, v_a_293_, v_a_294_, v_a_295_);
lean_dec(v_a_295_);
lean_dec_ref(v_a_294_);
lean_dec(v_a_293_);
lean_dec_ref(v_a_292_);
lean_dec(v_a_291_);
lean_dec_ref(v_a_290_);
lean_dec(v_a_289_);
lean_dec_ref(v_a_288_);
lean_dec(v_a_287_);
lean_dec(v_a_286_);
lean_dec(v_a_285_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(lean_object* v_a_298_, lean_object* v_a_299_, lean_object* v_a_300_, lean_object* v_a_301_, lean_object* v_a_302_, lean_object* v_a_303_, lean_object* v_a_304_, lean_object* v_a_305_, lean_object* v_a_306_, lean_object* v_a_307_, lean_object* v_a_308_){
_start:
{
lean_object* v___x_310_; 
v___x_310_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_298_, v_a_299_, v_a_300_, v_a_301_, v_a_302_, v_a_303_, v_a_304_, v_a_305_, v_a_306_, v_a_307_, v_a_308_);
if (lean_obj_tag(v___x_310_) == 0)
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_326_; 
v_a_311_ = lean_ctor_get(v___x_310_, 0);
v_isSharedCheck_326_ = !lean_is_exclusive(v___x_310_);
if (v_isSharedCheck_326_ == 0)
{
v___x_313_ = v___x_310_;
v_isShared_314_ = v_isSharedCheck_326_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_310_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_326_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v_noNatDivInst_x3f_315_; 
v_noNatDivInst_x3f_315_ = lean_ctor_get(v_a_311_, 11);
lean_inc(v_noNatDivInst_x3f_315_);
lean_dec(v_a_311_);
if (lean_obj_tag(v_noNatDivInst_x3f_315_) == 0)
{
uint8_t v___x_316_; lean_object* v___x_317_; lean_object* v___x_319_; 
v___x_316_ = 0;
v___x_317_ = lean_box(v___x_316_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 0, v___x_317_);
v___x_319_ = v___x_313_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v___x_317_);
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
uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v___x_324_; 
lean_dec_ref_known(v_noNatDivInst_x3f_315_, 1);
v___x_321_ = 1;
v___x_322_ = lean_box(v___x_321_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 0, v___x_322_);
v___x_324_ = v___x_313_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
else
{
lean_object* v_a_327_; lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_334_; 
v_a_327_ = lean_ctor_get(v___x_310_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_310_);
if (v_isSharedCheck_334_ == 0)
{
v___x_329_ = v___x_310_;
v_isShared_330_ = v_isSharedCheck_334_;
goto v_resetjp_328_;
}
else
{
lean_inc(v_a_327_);
lean_dec(v___x_310_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_334_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v___x_332_; 
if (v_isShared_330_ == 0)
{
v___x_332_ = v___x_329_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v_a_327_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors___boxed(lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, lean_object* v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_Meta_Grind_Arith_Linear_hasNoNatZeroDivisors(v_a_335_, v_a_336_, v_a_337_, v_a_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_, v_a_345_);
lean_dec(v_a_345_);
lean_dec_ref(v_a_344_);
lean_dec(v_a_343_);
lean_dec_ref(v_a_342_);
lean_dec(v_a_341_);
lean_dec_ref(v_a_340_);
lean_dec(v_a_339_);
lean_dec_ref(v_a_338_);
lean_dec(v_a_337_);
lean_dec(v_a_336_);
lean_dec(v_a_335_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_348_, lean_object* v_vals_349_, size_t v_i_350_, lean_object* v_k_351_){
_start:
{
size_t v___x_352_; uint8_t v___x_353_; 
v___x_352_ = lean_array_size(v_keys_348_);
v___x_353_ = lean_usize_dec_lt(v_i_350_, v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; 
v___x_354_ = lean_box(0);
return v___x_354_;
}
else
{
lean_object* v_k_x27_355_; size_t v___x_356_; size_t v___x_357_; uint8_t v___x_358_; 
v_k_x27_355_ = lean_array_uget_borrowed(v_keys_348_, v_i_350_);
v___x_356_ = lean_ptr_addr(v_k_351_);
v___x_357_ = lean_ptr_addr(v_k_x27_355_);
v___x_358_ = lean_usize_dec_eq(v___x_356_, v___x_357_);
if (v___x_358_ == 0)
{
size_t v___x_359_; size_t v___x_360_; 
v___x_359_ = ((size_t)1ULL);
v___x_360_ = lean_usize_add(v_i_350_, v___x_359_);
v_i_350_ = v___x_360_;
goto _start;
}
else
{
lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_362_ = lean_array_uget_borrowed(v_vals_349_, v_i_350_);
lean_inc(v___x_362_);
v___x_363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
return v___x_363_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_364_, lean_object* v_vals_365_, lean_object* v_i_366_, lean_object* v_k_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = lean_is_scalar(v_i_366_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = lean_array_get_size(v_keys_364_);
v___x_370_ = lean_nat_dec_lt(v_i_366_, v___x_369_);
if (v___x_370_ == 0)
{
lean_object* v___x_371_; 
lean_dec(v_i_366_);
v___x_371_ = lean_box(0);
return v___x_371_;
}
else
{
lean_object* v_k_x27_372_; size_t v___x_373_; size_t v___x_374_; uint8_t v___x_375_; 
v_k_x27_372_ = lean_array_fget_borrowed(v_keys_364_, v_i_366_);
v___x_373_ = lean_ptr_addr(v_k_367_);
v___x_374_ = lean_ptr_addr(v_k_x27_372_);
v___x_375_ = lean_usize_dec_eq(v___x_373_, v___x_374_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_376_ = lean_unsigned_to_nat(1u);
v___x_377_ = lean_nat_add(v_i_366_, v___x_376_);
lean_dec(v_i_366_);
v_i_366_ = v___x_377_;
goto _start;
}
else
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_array_fget_borrowed(v_vals_365_, v_i_366_);
lean_dec(v_i_366_);
lean_inc(v___x_379_);
v___x_380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
return v___x_380_;
}
}
}
else
{
size_t v___x_381_; lean_object* v___x_382_; 
v___x_381_ = lean_usize_of_nat(v_i_366_);
lean_dec(v_i_366_);
v___x_382_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_364_, v_vals_365_, v___x_381_, v_k_367_);
return v___x_382_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_383_, lean_object* v_vals_384_, lean_object* v_i_385_, lean_object* v_k_386_){
_start:
{
size_t v_i_boxed_387_; lean_object* v_res_388_; 
v_i_boxed_387_ = lean_unbox_usize(v_i_385_);
lean_dec(v_i_385_);
v_res_388_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_383_, v_vals_384_, v_i_boxed_387_, v_k_386_);
lean_dec_ref(v_k_386_);
lean_dec_ref(v_vals_384_);
lean_dec_ref(v_keys_383_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_389_, lean_object* v_vals_390_, lean_object* v_i_391_, lean_object* v_k_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg(v_keys_389_, v_vals_390_, v_i_391_, v_k_392_);
lean_dec_ref(v_k_392_);
lean_dec_ref(v_vals_390_);
lean_dec_ref(v_keys_389_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg(lean_object* v_x_394_, size_t v_x_395_, lean_object* v_x_396_){
_start:
{
if (lean_obj_tag(v_x_394_) == 0)
{
lean_object* v_es_397_; lean_object* v___x_398_; size_t v___x_399_; size_t v___x_400_; lean_object* v_j_401_; lean_object* v___x_402_; 
v_es_397_ = lean_ctor_get(v_x_394_, 0);
v___x_398_ = lean_box(2);
v___x_399_ = ((size_t)31ULL);
v___x_400_ = lean_usize_land(v_x_395_, v___x_399_);
v_j_401_ = lean_usize_to_nat(v___x_400_);
v___x_402_ = lean_array_get_borrowed(v___x_398_, v_es_397_, v_j_401_);
lean_dec(v_j_401_);
switch(lean_obj_tag(v___x_402_))
{
case 0:
{
lean_object* v_key_403_; lean_object* v_val_404_; size_t v___x_405_; size_t v___x_406_; uint8_t v___x_407_; 
v_key_403_ = lean_ctor_get(v___x_402_, 0);
v_val_404_ = lean_ctor_get(v___x_402_, 1);
v___x_405_ = lean_ptr_addr(v_x_396_);
v___x_406_ = lean_ptr_addr(v_key_403_);
v___x_407_ = lean_usize_dec_eq(v___x_405_, v___x_406_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; 
v___x_408_ = lean_box(0);
return v___x_408_;
}
else
{
lean_object* v___x_409_; 
lean_inc(v_val_404_);
v___x_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_409_, 0, v_val_404_);
return v___x_409_;
}
}
case 1:
{
lean_object* v_node_410_; size_t v___x_411_; size_t v___x_412_; 
v_node_410_ = lean_ctor_get(v___x_402_, 0);
v___x_411_ = ((size_t)5ULL);
v___x_412_ = lean_usize_shift_right(v_x_395_, v___x_411_);
v_x_394_ = v_node_410_;
v_x_395_ = v___x_412_;
goto _start;
}
default: 
{
lean_object* v___x_414_; 
v___x_414_ = lean_box(0);
return v___x_414_;
}
}
}
else
{
lean_object* v_ks_415_; lean_object* v_vs_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
v_ks_415_ = lean_ctor_get(v_x_394_, 0);
v_vs_416_ = lean_ctor_get(v_x_394_, 1);
v___x_417_ = lean_unsigned_to_nat(0u);
v___x_418_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg(v_ks_415_, v_vs_416_, v___x_417_, v_x_396_);
return v___x_418_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_419_, lean_object* v_x_420_, lean_object* v_x_421_){
_start:
{
size_t v_x_962__boxed_422_; lean_object* v_res_423_; 
v_x_962__boxed_422_ = lean_unbox_usize(v_x_420_);
lean_dec(v_x_420_);
v_res_423_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg(v_x_419_, v_x_962__boxed_422_, v_x_421_);
lean_dec_ref(v_x_421_);
lean_dec_ref(v_x_419_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg(lean_object* v_x_424_, lean_object* v_x_425_){
_start:
{
size_t v___x_426_; size_t v___x_427_; size_t v___x_428_; uint64_t v___x_429_; size_t v___x_430_; lean_object* v___x_431_; 
v___x_426_ = lean_ptr_addr(v_x_425_);
v___x_427_ = ((size_t)3ULL);
v___x_428_ = lean_usize_shift_right(v___x_426_, v___x_427_);
v___x_429_ = lean_usize_to_uint64(v___x_428_);
v___x_430_ = lean_uint64_to_usize(v___x_429_);
v___x_431_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg(v_x_424_, v___x_430_, v_x_425_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg___boxed(lean_object* v_x_432_, lean_object* v_x_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg(v_x_432_, v_x_433_);
lean_dec_ref(v_x_433_);
lean_dec_ref(v_x_432_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(lean_object* v_e_435_, lean_object* v_a_436_, lean_object* v_a_437_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = l_Lean_Meta_Grind_Arith_Linear_get_x27___redArg(v_a_436_, v_a_437_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_449_; 
v_a_440_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_449_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_449_ == 0)
{
v___x_442_ = v___x_439_;
v_isShared_443_ = v_isSharedCheck_449_;
goto v_resetjp_441_;
}
else
{
lean_inc(v_a_440_);
lean_dec(v___x_439_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_449_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v_exprToStructId_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
v_exprToStructId_444_ = lean_ctor_get(v_a_440_, 2);
lean_inc_ref(v_exprToStructId_444_);
lean_dec(v_a_440_);
v___x_445_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg(v_exprToStructId_444_, v_e_435_);
lean_dec_ref(v_exprToStructId_444_);
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v___x_445_);
v___x_447_ = v___x_442_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v___x_445_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
else
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_457_; 
v_a_450_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_457_ == 0)
{
v___x_452_ = v___x_439_;
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_439_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_455_; 
if (v_isShared_453_ == 0)
{
v___x_455_ = v___x_452_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_a_450_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg___boxed(lean_object* v_e_458_, lean_object* v_a_459_, lean_object* v_a_460_, lean_object* v_a_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(v_e_458_, v_a_459_, v_a_460_);
lean_dec_ref(v_a_460_);
lean_dec(v_a_459_);
lean_dec_ref(v_e_458_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f(lean_object* v_e_463_, lean_object* v_a_464_, lean_object* v_a_465_, lean_object* v_a_466_, lean_object* v_a_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(v_e_463_, v_a_464_, v_a_472_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___boxed(lean_object* v_e_476_, lean_object* v_a_477_, lean_object* v_a_478_, lean_object* v_a_479_, lean_object* v_a_480_, lean_object* v_a_481_, lean_object* v_a_482_, lean_object* v_a_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f(v_e_476_, v_a_477_, v_a_478_, v_a_479_, v_a_480_, v_a_481_, v_a_482_, v_a_483_, v_a_484_, v_a_485_, v_a_486_);
lean_dec(v_a_486_);
lean_dec_ref(v_a_485_);
lean_dec(v_a_484_);
lean_dec_ref(v_a_483_);
lean_dec(v_a_482_);
lean_dec_ref(v_a_481_);
lean_dec(v_a_480_);
lean_dec_ref(v_a_479_);
lean_dec(v_a_478_);
lean_dec(v_a_477_);
lean_dec_ref(v_e_476_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0(lean_object* v_00_u03b2_489_, lean_object* v_x_490_, lean_object* v_x_491_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___redArg(v_x_490_, v_x_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0___boxed(lean_object* v_00_u03b2_493_, lean_object* v_x_494_, lean_object* v_x_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0(v_00_u03b2_493_, v_x_494_, v_x_495_);
lean_dec_ref(v_x_495_);
lean_dec_ref(v_x_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0(lean_object* v_00_u03b2_497_, lean_object* v_x_498_, size_t v_x_499_, lean_object* v_x_500_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___redArg(v_x_498_, v_x_499_, v_x_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_502_, lean_object* v_x_503_, lean_object* v_x_504_, lean_object* v_x_505_){
_start:
{
size_t v_x_1083__boxed_506_; lean_object* v_res_507_; 
v_x_1083__boxed_506_ = lean_unbox_usize(v_x_504_);
lean_dec(v_x_504_);
v_res_507_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0(v_00_u03b2_502_, v_x_503_, v_x_1083__boxed_506_, v_x_505_);
lean_dec_ref(v_x_505_);
lean_dec_ref(v_x_503_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_508_, lean_object* v_keys_509_, lean_object* v_vals_510_, lean_object* v_heq_511_, lean_object* v_i_512_, lean_object* v_k_513_){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___redArg(v_keys_509_, v_vals_510_, v_i_512_, v_k_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_515_, lean_object* v_keys_516_, lean_object* v_vals_517_, lean_object* v_heq_518_, lean_object* v_i_519_, lean_object* v_k_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f_spec__0_spec__0_spec__1(v_00_u03b2_515_, v_keys_516_, v_vals_517_, v_heq_518_, v_i_519_, v_k_520_);
lean_dec_ref(v_k_520_);
lean_dec_ref(v_vals_517_);
lean_dec_ref(v_keys_516_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_522_, size_t v_x_523_, lean_object* v_x_524_, lean_object* v_x_525_){
_start:
{
lean_object* v_ks_526_; lean_object* v_vs_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_553_; 
v_ks_526_ = lean_ctor_get(v_x_522_, 0);
v_vs_527_ = lean_ctor_get(v_x_522_, 1);
v_isSharedCheck_553_ = !lean_is_exclusive(v_x_522_);
if (v_isSharedCheck_553_ == 0)
{
v___x_529_ = v_x_522_;
v_isShared_530_ = v_isSharedCheck_553_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_vs_527_);
lean_inc(v_ks_526_);
lean_dec(v_x_522_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_553_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
size_t v___x_531_; uint8_t v___x_532_; 
v___x_531_ = lean_array_size(v_ks_526_);
v___x_532_ = lean_usize_dec_lt(v_x_523_, v___x_531_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_536_; 
v___x_533_ = lean_array_push(v_ks_526_, v_x_524_);
v___x_534_ = lean_array_push(v_vs_527_, v_x_525_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v___x_534_);
lean_ctor_set(v___x_529_, 0, v___x_533_);
v___x_536_ = v___x_529_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v___x_533_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v___x_534_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
else
{
lean_object* v_k_x27_538_; size_t v___x_539_; size_t v___x_540_; uint8_t v___x_541_; 
v_k_x27_538_ = lean_array_uget_borrowed(v_ks_526_, v_x_523_);
v___x_539_ = lean_ptr_addr(v_x_524_);
v___x_540_ = lean_ptr_addr(v_k_x27_538_);
v___x_541_ = lean_usize_dec_eq(v___x_539_, v___x_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_543_; 
if (v_isShared_530_ == 0)
{
v___x_543_ = v___x_529_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_ks_526_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_vs_527_);
v___x_543_ = v_reuseFailAlloc_547_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
size_t v___x_544_; size_t v___x_545_; 
v___x_544_ = ((size_t)1ULL);
v___x_545_ = lean_usize_add(v_x_523_, v___x_544_);
v_x_522_ = v___x_543_;
v_x_523_ = v___x_545_;
goto _start;
}
}
else
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_551_; 
v___x_548_ = lean_array_uset(v_ks_526_, v_x_523_, v_x_524_);
v___x_549_ = lean_array_uset(v_vs_527_, v_x_523_, v_x_525_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v___x_549_);
lean_ctor_set(v___x_529_, 0, v___x_548_);
v___x_551_ = v___x_529_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v___x_548_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v___x_549_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_554_, lean_object* v_x_555_, lean_object* v_x_556_, lean_object* v_x_557_){
_start:
{
uint8_t v___x_558_; 
v___x_558_ = lean_is_scalar(v_x_555_);
if (v___x_558_ == 0)
{
lean_object* v_ks_559_; lean_object* v_vs_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_586_; 
v_ks_559_ = lean_ctor_get(v_x_554_, 0);
v_vs_560_ = lean_ctor_get(v_x_554_, 1);
v_isSharedCheck_586_ = !lean_is_exclusive(v_x_554_);
if (v_isSharedCheck_586_ == 0)
{
v___x_562_ = v_x_554_;
v_isShared_563_ = v_isSharedCheck_586_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_vs_560_);
lean_inc(v_ks_559_);
lean_dec(v_x_554_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_586_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_564_; uint8_t v___x_565_; 
v___x_564_ = lean_array_get_size(v_ks_559_);
v___x_565_ = lean_nat_dec_lt(v_x_555_, v___x_564_);
if (v___x_565_ == 0)
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_569_; 
lean_dec(v_x_555_);
v___x_566_ = lean_array_push(v_ks_559_, v_x_556_);
v___x_567_ = lean_array_push(v_vs_560_, v_x_557_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 1, v___x_567_);
lean_ctor_set(v___x_562_, 0, v___x_566_);
v___x_569_ = v___x_562_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v___x_567_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
}
}
else
{
lean_object* v_k_x27_571_; size_t v___x_572_; size_t v___x_573_; uint8_t v___x_574_; 
v_k_x27_571_ = lean_array_fget_borrowed(v_ks_559_, v_x_555_);
v___x_572_ = lean_ptr_addr(v_x_556_);
v___x_573_ = lean_ptr_addr(v_k_x27_571_);
v___x_574_ = lean_usize_dec_eq(v___x_572_, v___x_573_);
if (v___x_574_ == 0)
{
lean_object* v___x_576_; 
if (v_isShared_563_ == 0)
{
v___x_576_ = v___x_562_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_ks_559_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_vs_560_);
v___x_576_ = v_reuseFailAlloc_580_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = lean_nat_add(v_x_555_, v___x_577_);
lean_dec(v_x_555_);
v_x_554_ = v___x_576_;
v_x_555_ = v___x_578_;
goto _start;
}
}
else
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_584_; 
v___x_581_ = lean_array_fset(v_ks_559_, v_x_555_, v_x_556_);
v___x_582_ = lean_array_fset(v_vs_560_, v_x_555_, v_x_557_);
lean_dec(v_x_555_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 1, v___x_582_);
lean_ctor_set(v___x_562_, 0, v___x_581_);
v___x_584_ = v___x_562_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_581_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v___x_582_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
}
}
else
{
size_t v___x_587_; lean_object* v___x_588_; 
v___x_587_ = lean_usize_of_nat(v_x_555_);
lean_dec(v_x_555_);
v___x_588_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_554_, v___x_587_, v_x_556_, v_x_557_);
return v___x_588_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_589_, lean_object* v_x_590_, lean_object* v_x_591_, lean_object* v_x_592_){
_start:
{
size_t v_x_6434__boxed_593_; lean_object* v_res_594_; 
v_x_6434__boxed_593_ = lean_unbox_usize(v_x_590_);
lean_dec(v_x_590_);
v_res_594_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_589_, v_x_6434__boxed_593_, v_x_591_, v_x_592_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1___redArg(lean_object* v_n_595_, lean_object* v_k_596_, lean_object* v_v_597_){
_start:
{
lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_598_ = lean_unsigned_to_nat(0u);
v___x_599_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg(v_n_595_, v___x_598_, v_k_596_, v_v_597_);
return v___x_599_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg(size_t v_depth_601_, lean_object* v_keys_602_, lean_object* v_vals_603_, lean_object* v_i_604_, lean_object* v_entries_605_){
_start:
{
uint8_t v___x_606_; 
v___x_606_ = lean_is_scalar(v_i_604_);
if (v___x_606_ == 0)
{
lean_object* v___x_607_; uint8_t v___x_608_; 
v___x_607_ = lean_array_get_size(v_keys_602_);
v___x_608_ = lean_nat_dec_lt(v_i_604_, v___x_607_);
if (v___x_608_ == 0)
{
lean_dec(v_i_604_);
return v_entries_605_;
}
else
{
lean_object* v_k_609_; lean_object* v_v_610_; size_t v___x_611_; size_t v___x_612_; size_t v___x_613_; uint64_t v___x_614_; size_t v_h_615_; size_t v___x_616_; lean_object* v___x_617_; size_t v___x_618_; size_t v___x_619_; size_t v___x_620_; size_t v_h_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v_k_609_ = lean_array_fget_borrowed(v_keys_602_, v_i_604_);
v_v_610_ = lean_array_fget_borrowed(v_vals_603_, v_i_604_);
v___x_611_ = lean_ptr_addr(v_k_609_);
v___x_612_ = ((size_t)3ULL);
v___x_613_ = lean_usize_shift_right(v___x_611_, v___x_612_);
v___x_614_ = lean_usize_to_uint64(v___x_613_);
v_h_615_ = lean_uint64_to_usize(v___x_614_);
v___x_616_ = ((size_t)5ULL);
v___x_617_ = lean_unsigned_to_nat(1u);
v___x_618_ = ((size_t)1ULL);
v___x_619_ = lean_usize_sub(v_depth_601_, v___x_618_);
v___x_620_ = lean_usize_mul(v___x_616_, v___x_619_);
v_h_621_ = lean_usize_shift_right(v_h_615_, v___x_620_);
v___x_622_ = lean_nat_add(v_i_604_, v___x_617_);
lean_dec(v_i_604_);
lean_inc(v_v_610_);
lean_inc(v_k_609_);
v___x_623_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_entries_605_, v_h_621_, v_depth_601_, v_k_609_, v_v_610_);
v_i_604_ = v___x_622_;
v_entries_605_ = v___x_623_;
goto _start;
}
}
else
{
size_t v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_usize_of_nat(v_i_604_);
lean_dec(v_i_604_);
v___x_626_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize(v_depth_601_, v_keys_602_, v_vals_603_, v___x_625_, v_entries_605_);
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(lean_object* v_x_627_, size_t v_x_628_, size_t v_x_629_, lean_object* v_x_630_, lean_object* v_x_631_){
_start:
{
if (lean_obj_tag(v_x_627_) == 0)
{
lean_object* v_es_632_; size_t v___x_633_; size_t v___x_634_; lean_object* v_j_635_; lean_object* v___x_636_; uint8_t v___x_637_; 
v_es_632_ = lean_ctor_get(v_x_627_, 0);
v___x_633_ = ((size_t)31ULL);
v___x_634_ = lean_usize_land(v_x_628_, v___x_633_);
v_j_635_ = lean_usize_to_nat(v___x_634_);
v___x_636_ = lean_array_get_size(v_es_632_);
v___x_637_ = lean_nat_dec_lt(v_j_635_, v___x_636_);
lean_dec(v_j_635_);
if (v___x_637_ == 0)
{
lean_dec(v_x_631_);
lean_dec_ref(v_x_630_);
return v_x_627_;
}
else
{
lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_678_; 
lean_inc_ref(v_es_632_);
v_isSharedCheck_678_ = !lean_is_exclusive(v_x_627_);
if (v_isSharedCheck_678_ == 0)
{
lean_object* v_unused_679_; 
v_unused_679_ = lean_ctor_get(v_x_627_, 0);
lean_dec(v_unused_679_);
v___x_639_ = v_x_627_;
v_isShared_640_ = v_isSharedCheck_678_;
goto v_resetjp_638_;
}
else
{
lean_dec(v_x_627_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_678_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v_v_641_; lean_object* v___x_642_; lean_object* v_xs_x27_643_; lean_object* v___y_645_; 
v_v_641_ = lean_array_uget(v_es_632_, v___x_634_);
v___x_642_ = lean_box(0);
v_xs_x27_643_ = lean_array_uset(v_es_632_, v___x_634_, v___x_642_);
switch(lean_obj_tag(v_v_641_))
{
case 0:
{
lean_object* v_key_650_; lean_object* v_val_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_663_; 
v_key_650_ = lean_ctor_get(v_v_641_, 0);
v_val_651_ = lean_ctor_get(v_v_641_, 1);
v_isSharedCheck_663_ = !lean_is_exclusive(v_v_641_);
if (v_isSharedCheck_663_ == 0)
{
v___x_653_ = v_v_641_;
v_isShared_654_ = v_isSharedCheck_663_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_val_651_);
lean_inc(v_key_650_);
lean_dec(v_v_641_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_663_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
size_t v___x_655_; size_t v___x_656_; uint8_t v___x_657_; 
v___x_655_ = lean_ptr_addr(v_x_630_);
v___x_656_ = lean_ptr_addr(v_key_650_);
v___x_657_ = lean_usize_dec_eq(v___x_655_, v___x_656_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; lean_object* v___x_659_; 
lean_del_object(v___x_653_);
v___x_658_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_650_, v_val_651_, v_x_630_, v_x_631_);
v___x_659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_659_, 0, v___x_658_);
v___y_645_ = v___x_659_;
goto v___jp_644_;
}
else
{
lean_object* v___x_661_; 
lean_dec(v_val_651_);
lean_dec(v_key_650_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v_x_631_);
lean_ctor_set(v___x_653_, 0, v_x_630_);
v___x_661_ = v___x_653_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_x_630_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_x_631_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
v___y_645_ = v___x_661_;
goto v___jp_644_;
}
}
}
}
case 1:
{
lean_object* v_node_664_; lean_object* v___x_666_; uint8_t v_isShared_667_; uint8_t v_isSharedCheck_676_; 
v_node_664_ = lean_ctor_get(v_v_641_, 0);
v_isSharedCheck_676_ = !lean_is_exclusive(v_v_641_);
if (v_isSharedCheck_676_ == 0)
{
v___x_666_ = v_v_641_;
v_isShared_667_ = v_isSharedCheck_676_;
goto v_resetjp_665_;
}
else
{
lean_inc(v_node_664_);
lean_dec(v_v_641_);
v___x_666_ = lean_box(0);
v_isShared_667_ = v_isSharedCheck_676_;
goto v_resetjp_665_;
}
v_resetjp_665_:
{
size_t v___x_668_; size_t v___x_669_; size_t v___x_670_; size_t v___x_671_; lean_object* v___x_672_; lean_object* v___x_674_; 
v___x_668_ = ((size_t)5ULL);
v___x_669_ = lean_usize_shift_right(v_x_628_, v___x_668_);
v___x_670_ = ((size_t)1ULL);
v___x_671_ = lean_usize_add(v_x_629_, v___x_670_);
v___x_672_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_node_664_, v___x_669_, v___x_671_, v_x_630_, v_x_631_);
if (v_isShared_667_ == 0)
{
lean_ctor_set(v___x_666_, 0, v___x_672_);
v___x_674_ = v___x_666_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v___x_672_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
v___y_645_ = v___x_674_;
goto v___jp_644_;
}
}
}
default: 
{
lean_object* v___x_677_; 
v___x_677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_677_, 0, v_x_630_);
lean_ctor_set(v___x_677_, 1, v_x_631_);
v___y_645_ = v___x_677_;
goto v___jp_644_;
}
}
v___jp_644_:
{
lean_object* v___x_646_; lean_object* v___x_648_; 
v___x_646_ = lean_array_uset(v_xs_x27_643_, v___x_634_, v___y_645_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_646_);
v___x_648_ = v___x_639_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_646_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
}
}
}
else
{
lean_object* v_ks_680_; lean_object* v_vs_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_699_; 
v_ks_680_ = lean_ctor_get(v_x_627_, 0);
v_vs_681_ = lean_ctor_get(v_x_627_, 1);
v_isSharedCheck_699_ = !lean_is_exclusive(v_x_627_);
if (v_isSharedCheck_699_ == 0)
{
v___x_683_ = v_x_627_;
v_isShared_684_ = v_isSharedCheck_699_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_vs_681_);
lean_inc(v_ks_680_);
lean_dec(v_x_627_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_699_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v_ks_680_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_vs_681_);
v___x_686_ = v_reuseFailAlloc_698_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
lean_object* v_newNode_687_; size_t v___x_688_; uint8_t v___x_689_; 
v_newNode_687_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1___redArg(v___x_686_, v_x_630_, v_x_631_);
v___x_688_ = ((size_t)7ULL);
v___x_689_ = lean_usize_dec_le(v___x_688_, v_x_629_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; 
v___x_690_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_687_);
v___x_691_ = lean_unsigned_to_nat(4u);
v___x_692_ = lean_nat_dec_lt(v___x_690_, v___x_691_);
lean_dec(v___x_690_);
if (v___x_692_ == 0)
{
lean_object* v_ks_693_; lean_object* v_vs_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v_ks_693_ = lean_ctor_get(v_newNode_687_, 0);
lean_inc_ref(v_ks_693_);
v_vs_694_ = lean_ctor_get(v_newNode_687_, 1);
lean_inc_ref(v_vs_694_);
lean_dec_ref(v_newNode_687_);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___closed__0);
v___x_697_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg(v_x_629_, v_ks_693_, v_vs_694_, v___x_695_, v___x_696_);
lean_dec_ref(v_vs_694_);
lean_dec_ref(v_ks_693_);
return v___x_697_;
}
else
{
return v_newNode_687_;
}
}
else
{
return v_newNode_687_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_700_, lean_object* v_keys_701_, lean_object* v_vals_702_, size_t v_i_703_, lean_object* v_entries_704_){
_start:
{
size_t v___x_705_; uint8_t v___x_706_; 
v___x_705_ = lean_array_size(v_keys_701_);
v___x_706_ = lean_usize_dec_lt(v_i_703_, v___x_705_);
if (v___x_706_ == 0)
{
return v_entries_704_;
}
else
{
lean_object* v_k_707_; lean_object* v_v_708_; size_t v___x_709_; size_t v___x_710_; size_t v___x_711_; uint64_t v___x_712_; size_t v_h_713_; size_t v___x_714_; size_t v___x_715_; size_t v___x_716_; size_t v___x_717_; size_t v_h_718_; lean_object* v___x_719_; size_t v___x_720_; 
v_k_707_ = lean_array_uget_borrowed(v_keys_701_, v_i_703_);
v_v_708_ = lean_array_uget_borrowed(v_vals_702_, v_i_703_);
v___x_709_ = lean_ptr_addr(v_k_707_);
v___x_710_ = ((size_t)3ULL);
v___x_711_ = lean_usize_shift_right(v___x_709_, v___x_710_);
v___x_712_ = lean_usize_to_uint64(v___x_711_);
v_h_713_ = lean_uint64_to_usize(v___x_712_);
v___x_714_ = ((size_t)5ULL);
v___x_715_ = ((size_t)1ULL);
v___x_716_ = lean_usize_sub(v_depth_700_, v___x_715_);
v___x_717_ = lean_usize_mul(v___x_714_, v___x_716_);
v_h_718_ = lean_usize_shift_right(v_h_713_, v___x_717_);
lean_inc(v_v_708_);
lean_inc(v_k_707_);
v___x_719_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_entries_704_, v_h_718_, v_depth_700_, v_k_707_, v_v_708_);
v___x_720_ = lean_usize_add(v_i_703_, v___x_715_);
v_i_703_ = v___x_720_;
v_entries_704_ = v___x_719_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_722_, lean_object* v_keys_723_, lean_object* v_vals_724_, lean_object* v_i_725_, lean_object* v_entries_726_){
_start:
{
size_t v_depth_boxed_727_; size_t v_i_boxed_728_; lean_object* v_res_729_; 
v_depth_boxed_727_ = lean_unbox_usize(v_depth_722_);
lean_dec(v_depth_722_);
v_i_boxed_728_ = lean_unbox_usize(v_i_725_);
lean_dec(v_i_725_);
v_res_729_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_727_, v_keys_723_, v_vals_724_, v_i_boxed_728_, v_entries_726_);
lean_dec_ref(v_vals_724_);
lean_dec_ref(v_keys_723_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_730_, lean_object* v_keys_731_, lean_object* v_vals_732_, lean_object* v_i_733_, lean_object* v_entries_734_){
_start:
{
size_t v_depth_boxed_735_; lean_object* v_res_736_; 
v_depth_boxed_735_ = lean_unbox_usize(v_depth_730_);
lean_dec(v_depth_730_);
v_res_736_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg(v_depth_boxed_735_, v_keys_731_, v_vals_732_, v_i_733_, v_entries_734_);
lean_dec_ref(v_vals_732_);
lean_dec_ref(v_keys_731_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg___boxed(lean_object* v_x_737_, lean_object* v_x_738_, lean_object* v_x_739_, lean_object* v_x_740_, lean_object* v_x_741_){
_start:
{
size_t v_x_6641__boxed_742_; size_t v_x_6642__boxed_743_; lean_object* v_res_744_; 
v_x_6641__boxed_742_ = lean_unbox_usize(v_x_738_);
lean_dec(v_x_738_);
v_x_6642__boxed_743_ = lean_unbox_usize(v_x_739_);
lean_dec(v_x_739_);
v_res_744_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_x_737_, v_x_6641__boxed_742_, v_x_6642__boxed_743_, v_x_740_, v_x_741_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0___redArg(lean_object* v_x_745_, lean_object* v_x_746_, lean_object* v_x_747_){
_start:
{
size_t v___x_748_; size_t v___x_749_; size_t v___x_750_; uint64_t v___x_751_; size_t v___x_752_; size_t v___x_753_; lean_object* v___x_754_; 
v___x_748_ = lean_ptr_addr(v_x_746_);
v___x_749_ = ((size_t)3ULL);
v___x_750_ = lean_usize_shift_right(v___x_748_, v___x_749_);
v___x_751_ = lean_usize_to_uint64(v___x_750_);
v___x_752_ = lean_uint64_to_usize(v___x_751_);
v___x_753_ = ((size_t)1ULL);
v___x_754_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_x_745_, v___x_752_, v___x_753_, v_x_746_, v_x_747_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0(lean_object* v_e_755_, lean_object* v_a_756_, lean_object* v_s_757_){
_start:
{
lean_object* v_structs_758_; lean_object* v_typeIdOf_759_; lean_object* v_exprToStructId_760_; lean_object* v_exprToStructIdEntries_761_; lean_object* v_forbiddenNatModules_762_; lean_object* v_natStructs_763_; lean_object* v_natTypeIdOf_764_; lean_object* v_exprToNatStructId_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_775_; 
v_structs_758_ = lean_ctor_get(v_s_757_, 0);
v_typeIdOf_759_ = lean_ctor_get(v_s_757_, 1);
v_exprToStructId_760_ = lean_ctor_get(v_s_757_, 2);
v_exprToStructIdEntries_761_ = lean_ctor_get(v_s_757_, 3);
v_forbiddenNatModules_762_ = lean_ctor_get(v_s_757_, 4);
v_natStructs_763_ = lean_ctor_get(v_s_757_, 5);
v_natTypeIdOf_764_ = lean_ctor_get(v_s_757_, 6);
v_exprToNatStructId_765_ = lean_ctor_get(v_s_757_, 7);
v_isSharedCheck_775_ = !lean_is_exclusive(v_s_757_);
if (v_isSharedCheck_775_ == 0)
{
v___x_767_ = v_s_757_;
v_isShared_768_ = v_isSharedCheck_775_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_exprToNatStructId_765_);
lean_inc(v_natTypeIdOf_764_);
lean_inc(v_natStructs_763_);
lean_inc(v_forbiddenNatModules_762_);
lean_inc(v_exprToStructIdEntries_761_);
lean_inc(v_exprToStructId_760_);
lean_inc(v_typeIdOf_759_);
lean_inc(v_structs_758_);
lean_dec(v_s_757_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_775_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_773_; 
lean_inc_n(v_a_756_, 2);
lean_inc_ref(v_e_755_);
v___x_769_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0___redArg(v_exprToStructId_760_, v_e_755_, v_a_756_);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v_e_755_);
lean_ctor_set(v___x_770_, 1, v_a_756_);
v___x_771_ = l_Lean_PersistentArray_push___redArg(v_exprToStructIdEntries_761_, v___x_770_);
if (v_isShared_768_ == 0)
{
lean_ctor_set(v___x_767_, 3, v___x_771_);
lean_ctor_set(v___x_767_, 2, v___x_769_);
v___x_773_ = v___x_767_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v_structs_758_);
lean_ctor_set(v_reuseFailAlloc_774_, 1, v_typeIdOf_759_);
lean_ctor_set(v_reuseFailAlloc_774_, 2, v___x_769_);
lean_ctor_set(v_reuseFailAlloc_774_, 3, v___x_771_);
lean_ctor_set(v_reuseFailAlloc_774_, 4, v_forbiddenNatModules_762_);
lean_ctor_set(v_reuseFailAlloc_774_, 5, v_natStructs_763_);
lean_ctor_set(v_reuseFailAlloc_774_, 6, v_natTypeIdOf_764_);
lean_ctor_set(v_reuseFailAlloc_774_, 7, v_exprToNatStructId_765_);
v___x_773_ = v_reuseFailAlloc_774_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
return v___x_773_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0___boxed(lean_object* v_e_776_, lean_object* v_a_777_, lean_object* v_s_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0(v_e_776_, v_a_777_, v_s_778_);
lean_dec(v_a_777_);
return v_res_779_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1(void){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_781_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__0));
v___x_782_ = l_Lean_stringToMessageData(v___x_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(lean_object* v_e_783_, lean_object* v_a_784_, lean_object* v_a_785_, lean_object* v_a_786_, lean_object* v_a_787_, lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_){
_start:
{
lean_object* v___f_796_; lean_object* v___x_797_; 
lean_inc(v_a_784_);
lean_inc_ref(v_e_783_);
v___f_796_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_796_, 0, v_e_783_);
lean_closure_set(v___f_796_, 1, v_a_784_);
v___x_797_ = l_Lean_Meta_Grind_Arith_Linear_getTermStructId_x3f___redArg(v_e_783_, v_a_785_, v_a_790_);
if (lean_obj_tag(v___x_797_) == 0)
{
lean_object* v_a_798_; 
v_a_798_ = lean_ctor_get(v___x_797_, 0);
lean_inc(v_a_798_);
lean_dec_ref_known(v___x_797_, 1);
if (lean_obj_tag(v_a_798_) == 1)
{
lean_object* v_val_799_; uint8_t v___x_800_; 
lean_dec_ref(v___f_796_);
v_val_799_ = lean_ctor_get(v_a_798_, 0);
lean_inc(v_val_799_);
lean_dec_ref_known(v_a_798_, 1);
v___x_800_ = lean_nat_dec_eq(v_val_799_, v_a_784_);
lean_dec(v_val_799_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
v___x_801_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1, &l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___closed__1);
v___x_802_ = l_Lean_indentExpr(v_e_783_);
v___x_803_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_801_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v___x_804_ = l_Lean_Meta_Sym_getConfig___redArg(v_a_786_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_object* v_a_805_; uint8_t v_verbose_806_; 
v_a_805_ = lean_ctor_get(v___x_804_, 0);
lean_inc(v_a_805_);
lean_dec_ref_known(v___x_804_, 1);
v_verbose_806_ = lean_ctor_get_uint8(v_a_805_, 0);
lean_dec(v_a_805_);
if (v_verbose_806_ == 0)
{
lean_dec_ref_known(v___x_803_, 2);
goto v___jp_793_;
}
else
{
lean_object* v___x_807_; 
v___x_807_ = l_Lean_Meta_Sym_reportIssue(v___x_803_, v_a_786_, v_a_787_, v_a_788_, v_a_789_, v_a_790_, v_a_791_);
if (lean_obj_tag(v___x_807_) == 0)
{
lean_dec_ref_known(v___x_807_, 1);
goto v___jp_793_;
}
else
{
return v___x_807_;
}
}
}
else
{
lean_object* v_a_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_815_; 
lean_dec_ref_known(v___x_803_, 2);
v_a_808_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_815_ == 0)
{
v___x_810_ = v___x_804_;
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_a_808_);
lean_dec(v___x_804_);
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
else
{
lean_dec_ref(v_e_783_);
goto v___jp_793_;
}
}
else
{
lean_object* v___x_816_; lean_object* v___x_817_; 
lean_dec(v_a_798_);
lean_dec_ref(v_e_783_);
v___x_816_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_817_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_816_, v___f_796_, v_a_785_);
return v___x_817_;
}
}
else
{
lean_object* v_a_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_825_; 
lean_dec_ref(v___f_796_);
lean_dec_ref(v_e_783_);
v_a_818_ = lean_ctor_get(v___x_797_, 0);
v_isSharedCheck_825_ = !lean_is_exclusive(v___x_797_);
if (v_isSharedCheck_825_ == 0)
{
v___x_820_ = v___x_797_;
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_a_818_);
lean_dec(v___x_797_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_825_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_823_; 
if (v_isShared_821_ == 0)
{
v___x_823_ = v___x_820_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v_a_818_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
}
v___jp_793_:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = lean_box(0);
v___x_795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_795_, 0, v___x_794_);
return v___x_795_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg___boxed(lean_object* v_e_826_, lean_object* v_a_827_, lean_object* v_a_828_, lean_object* v_a_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v_a_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(v_e_826_, v_a_827_, v_a_828_, v_a_829_, v_a_830_, v_a_831_, v_a_832_, v_a_833_, v_a_834_);
lean_dec(v_a_834_);
lean_dec_ref(v_a_833_);
lean_dec(v_a_832_);
lean_dec_ref(v_a_831_);
lean_dec(v_a_830_);
lean_dec_ref(v_a_829_);
lean_dec(v_a_828_);
lean_dec(v_a_827_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId(lean_object* v_e_837_, lean_object* v_a_838_, lean_object* v_a_839_, lean_object* v_a_840_, lean_object* v_a_841_, lean_object* v_a_842_, lean_object* v_a_843_, lean_object* v_a_844_, lean_object* v_a_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(v_e_837_, v_a_838_, v_a_839_, v_a_843_, v_a_844_, v_a_845_, v_a_846_, v_a_847_, v_a_848_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___boxed(lean_object* v_e_851_, lean_object* v_a_852_, lean_object* v_a_853_, lean_object* v_a_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_, lean_object* v_a_859_, lean_object* v_a_860_, lean_object* v_a_861_, lean_object* v_a_862_, lean_object* v_a_863_){
_start:
{
lean_object* v_res_864_; 
v_res_864_ = l_Lean_Meta_Grind_Arith_Linear_setTermStructId(v_e_851_, v_a_852_, v_a_853_, v_a_854_, v_a_855_, v_a_856_, v_a_857_, v_a_858_, v_a_859_, v_a_860_, v_a_861_, v_a_862_);
lean_dec(v_a_862_);
lean_dec_ref(v_a_861_);
lean_dec(v_a_860_);
lean_dec_ref(v_a_859_);
lean_dec(v_a_858_);
lean_dec_ref(v_a_857_);
lean_dec(v_a_856_);
lean_dec_ref(v_a_855_);
lean_dec(v_a_854_);
lean_dec(v_a_853_);
lean_dec(v_a_852_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0(lean_object* v_00_u03b2_865_, lean_object* v_x_866_, lean_object* v_x_867_, lean_object* v_x_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0___redArg(v_x_866_, v_x_867_, v_x_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0(lean_object* v_00_u03b2_870_, lean_object* v_x_871_, size_t v_x_872_, size_t v_x_873_, lean_object* v_x_874_, lean_object* v_x_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___redArg(v_x_871_, v_x_872_, v_x_873_, v_x_874_, v_x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0___boxed(lean_object* v_00_u03b2_877_, lean_object* v_x_878_, lean_object* v_x_879_, lean_object* v_x_880_, lean_object* v_x_881_, lean_object* v_x_882_){
_start:
{
size_t v_x_6947__boxed_883_; size_t v_x_6948__boxed_884_; lean_object* v_res_885_; 
v_x_6947__boxed_883_ = lean_unbox_usize(v_x_879_);
lean_dec(v_x_879_);
v_x_6948__boxed_884_ = lean_unbox_usize(v_x_880_);
lean_dec(v_x_880_);
v_res_885_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0(v_00_u03b2_877_, v_x_878_, v_x_6947__boxed_883_, v_x_6948__boxed_884_, v_x_881_, v_x_882_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_886_, lean_object* v_n_887_, lean_object* v_k_888_, lean_object* v_v_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1___redArg(v_n_887_, v_k_888_, v_v_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_891_, size_t v_depth_892_, lean_object* v_keys_893_, lean_object* v_vals_894_, lean_object* v_heq_895_, lean_object* v_i_896_, lean_object* v_entries_897_){
_start:
{
lean_object* v___x_898_; 
v___x_898_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___redArg(v_depth_892_, v_keys_893_, v_vals_894_, v_i_896_, v_entries_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_899_, lean_object* v_depth_900_, lean_object* v_keys_901_, lean_object* v_vals_902_, lean_object* v_heq_903_, lean_object* v_i_904_, lean_object* v_entries_905_){
_start:
{
size_t v_depth_boxed_906_; lean_object* v_res_907_; 
v_depth_boxed_906_ = lean_unbox_usize(v_depth_900_);
lean_dec(v_depth_900_);
v_res_907_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__2(v_00_u03b2_899_, v_depth_boxed_906_, v_keys_901_, v_vals_902_, v_heq_903_, v_i_904_, v_entries_905_);
lean_dec_ref(v_vals_902_);
lean_dec_ref(v_keys_901_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_908_, lean_object* v_x_909_, lean_object* v_x_910_, lean_object* v_x_911_, lean_object* v_x_912_){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_setTermStructId_spec__0_spec__0_spec__1_spec__2___redArg(v_x_909_, v_x_910_, v_x_911_, v_x_912_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0(lean_object* v_msgData_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_){
_start:
{
lean_object* v___x_920_; lean_object* v_env_921_; uint8_t v___x_922_; lean_object* v_env_923_; lean_object* v___x_924_; lean_object* v_toCold_925_; lean_object* v_mctx_926_; lean_object* v_lctx_927_; lean_object* v_options_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_920_ = lean_st_ref_get(v___y_918_);
v_env_921_ = lean_ctor_get(v___x_920_, 0);
lean_inc_ref(v_env_921_);
lean_dec(v___x_920_);
v___x_922_ = 0;
v_env_923_ = l_Lean_Environment_setRecordingDeps(v_env_921_, v___x_922_);
v___x_924_ = lean_st_ref_get(v___y_916_);
v_toCold_925_ = lean_ctor_get(v___y_917_, 0);
v_mctx_926_ = lean_ctor_get(v___x_924_, 0);
lean_inc_ref(v_mctx_926_);
lean_dec(v___x_924_);
v_lctx_927_ = lean_ctor_get(v___y_915_, 2);
v_options_928_ = lean_ctor_get(v_toCold_925_, 2);
lean_inc_ref(v_options_928_);
lean_inc_ref(v_lctx_927_);
v___x_929_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_929_, 0, v_env_923_);
lean_ctor_set(v___x_929_, 1, v_mctx_926_);
lean_ctor_set(v___x_929_, 2, v_lctx_927_);
lean_ctor_set(v___x_929_, 3, v_options_928_);
v___x_930_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v_msgData_914_);
v___x_931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0___boxed(lean_object* v_msgData_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_){
_start:
{
lean_object* v_res_938_; 
v_res_938_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0(v_msgData_932_, v___y_933_, v___y_934_, v___y_935_, v___y_936_);
lean_dec(v___y_936_);
lean_dec_ref(v___y_935_);
lean_dec(v___y_934_);
lean_dec_ref(v___y_933_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(lean_object* v_msg_939_, lean_object* v___y_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_){
_start:
{
lean_object* v_ref_945_; lean_object* v___x_946_; lean_object* v_a_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_955_; 
v_ref_945_ = lean_ctor_get(v___y_942_, 2);
v___x_946_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0_spec__0(v_msg_939_, v___y_940_, v___y_941_, v___y_942_, v___y_943_);
v_a_947_ = lean_ctor_get(v___x_946_, 0);
v_isSharedCheck_955_ = !lean_is_exclusive(v___x_946_);
if (v_isSharedCheck_955_ == 0)
{
v___x_949_ = v___x_946_;
v_isShared_950_ = v_isSharedCheck_955_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_a_947_);
lean_dec(v___x_946_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_955_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_951_; lean_object* v___x_953_; 
lean_inc(v_ref_945_);
v___x_951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_951_, 0, v_ref_945_);
lean_ctor_set(v___x_951_, 1, v_a_947_);
if (v_isShared_950_ == 0)
{
lean_ctor_set_tag(v___x_949_, 1);
lean_ctor_set(v___x_949_, 0, v___x_951_);
v___x_953_ = v___x_949_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v___x_951_);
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
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg___boxed(lean_object* v_msg_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v_msg_956_, v___y_957_, v___y_958_, v___y_959_, v___y_960_);
lean_dec(v___y_960_);
lean_dec_ref(v___y_959_);
lean_dec(v___y_958_);
lean_dec_ref(v___y_957_);
return v_res_962_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1(void){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__0));
v___x_965_ = l_Lean_stringToMessageData(v___x_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst(lean_object* v_a_966_, lean_object* v_a_967_, lean_object* v_a_968_, lean_object* v_a_969_, lean_object* v_a_970_, lean_object* v_a_971_, lean_object* v_a_972_, lean_object* v_a_973_, lean_object* v_a_974_, lean_object* v_a_975_, lean_object* v_a_976_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_966_, v_a_967_, v_a_968_, v_a_969_, v_a_970_, v_a_971_, v_a_972_, v_a_973_, v_a_974_, v_a_975_, v_a_976_);
if (lean_obj_tag(v___x_978_) == 0)
{
lean_object* v_a_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_990_; 
v_a_979_ = lean_ctor_get(v___x_978_, 0);
v_isSharedCheck_990_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_990_ == 0)
{
v___x_981_ = v___x_978_;
v_isShared_982_ = v_isSharedCheck_990_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_a_979_);
lean_dec(v___x_978_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_990_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_noNatDivInst_x3f_983_; 
v_noNatDivInst_x3f_983_ = lean_ctor_get(v_a_979_, 11);
lean_inc(v_noNatDivInst_x3f_983_);
lean_dec(v_a_979_);
if (lean_obj_tag(v_noNatDivInst_x3f_983_) == 1)
{
lean_object* v_val_984_; lean_object* v___x_986_; 
v_val_984_ = lean_ctor_get(v_noNatDivInst_x3f_983_, 0);
lean_inc(v_val_984_);
lean_dec_ref_known(v_noNatDivInst_x3f_983_, 1);
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 0, v_val_984_);
v___x_986_ = v___x_981_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_val_984_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
else
{
lean_object* v___x_988_; lean_object* v___x_989_; 
lean_dec(v_noNatDivInst_x3f_983_);
lean_del_object(v___x_981_);
v___x_988_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___closed__1);
v___x_989_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_988_, v_a_973_, v_a_974_, v_a_975_, v_a_976_);
return v___x_989_;
}
}
}
else
{
lean_object* v_a_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_998_; 
v_a_991_ = lean_ctor_get(v___x_978_, 0);
v_isSharedCheck_998_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_998_ == 0)
{
v___x_993_ = v___x_978_;
v_isShared_994_ = v_isSharedCheck_998_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_a_991_);
lean_dec(v___x_978_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_998_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v___x_996_; 
if (v_isShared_994_ == 0)
{
v___x_996_ = v___x_993_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_a_991_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
return v___x_996_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst___boxed(lean_object* v_a_999_, lean_object* v_a_1000_, lean_object* v_a_1001_, lean_object* v_a_1002_, lean_object* v_a_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_, lean_object* v_a_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l_Lean_Meta_Grind_Arith_Linear_getNoNatDivInst(v_a_999_, v_a_1000_, v_a_1001_, v_a_1002_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1006_, v_a_1007_, v_a_1008_, v_a_1009_);
lean_dec(v_a_1009_);
lean_dec_ref(v_a_1008_);
lean_dec(v_a_1007_);
lean_dec_ref(v_a_1006_);
lean_dec(v_a_1005_);
lean_dec_ref(v_a_1004_);
lean_dec(v_a_1003_);
lean_dec_ref(v_a_1002_);
lean_dec(v_a_1001_);
lean_dec(v_a_1000_);
lean_dec(v_a_999_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0(lean_object* v_00_u03b1_1012_, lean_object* v_msg_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v_msg_1013_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___boxed(lean_object* v_00_u03b1_1027_, lean_object* v_msg_1028_, lean_object* v___y_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0(v_00_u03b1_1027_, v_msg_1028_, v___y_1029_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_, v___y_1035_, v___y_1036_, v___y_1037_, v___y_1038_, v___y_1039_);
lean_dec(v___y_1039_);
lean_dec_ref(v___y_1038_);
lean_dec(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec(v___y_1035_);
lean_dec_ref(v___y_1034_);
lean_dec(v___y_1033_);
lean_dec_ref(v___y_1032_);
lean_dec(v___y_1031_);
lean_dec(v___y_1030_);
lean_dec(v___y_1029_);
return v_res_1041_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1(void){
_start:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1043_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__0));
v___x_1044_ = l_Lean_stringToMessageData(v___x_1043_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst(lean_object* v_a_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_, lean_object* v_a_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_){
_start:
{
lean_object* v___x_1057_; 
v___x_1057_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1045_, v_a_1046_, v_a_1047_, v_a_1048_, v_a_1049_, v_a_1050_, v_a_1051_, v_a_1052_, v_a_1053_, v_a_1054_, v_a_1055_);
if (lean_obj_tag(v___x_1057_) == 0)
{
lean_object* v_a_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1069_; 
v_a_1058_ = lean_ctor_get(v___x_1057_, 0);
v_isSharedCheck_1069_ = !lean_is_exclusive(v___x_1057_);
if (v_isSharedCheck_1069_ == 0)
{
v___x_1060_ = v___x_1057_;
v_isShared_1061_ = v_isSharedCheck_1069_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_a_1058_);
lean_dec(v___x_1057_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1069_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v_leInst_x3f_1062_; 
v_leInst_x3f_1062_ = lean_ctor_get(v_a_1058_, 5);
lean_inc(v_leInst_x3f_1062_);
lean_dec(v_a_1058_);
if (lean_obj_tag(v_leInst_x3f_1062_) == 1)
{
lean_object* v_val_1063_; lean_object* v___x_1065_; 
v_val_1063_ = lean_ctor_get(v_leInst_x3f_1062_, 0);
lean_inc(v_val_1063_);
lean_dec_ref_known(v_leInst_x3f_1062_, 1);
if (v_isShared_1061_ == 0)
{
lean_ctor_set(v___x_1060_, 0, v_val_1063_);
v___x_1065_ = v___x_1060_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_val_1063_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
else
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
lean_dec(v_leInst_x3f_1062_);
lean_del_object(v___x_1060_);
v___x_1067_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLEInst___closed__1);
v___x_1068_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1067_, v_a_1052_, v_a_1053_, v_a_1054_, v_a_1055_);
return v___x_1068_;
}
}
}
else
{
lean_object* v_a_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1077_; 
v_a_1070_ = lean_ctor_get(v___x_1057_, 0);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1057_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1072_ = v___x_1057_;
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_a_1070_);
lean_dec(v___x_1057_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1075_; 
if (v_isShared_1073_ == 0)
{
v___x_1075_ = v___x_1072_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_a_1070_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLEInst___boxed(lean_object* v_a_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_, lean_object* v_a_1081_, lean_object* v_a_1082_, lean_object* v_a_1083_, lean_object* v_a_1084_, lean_object* v_a_1085_, lean_object* v_a_1086_, lean_object* v_a_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lean_Meta_Grind_Arith_Linear_getLEInst(v_a_1078_, v_a_1079_, v_a_1080_, v_a_1081_, v_a_1082_, v_a_1083_, v_a_1084_, v_a_1085_, v_a_1086_, v_a_1087_, v_a_1088_);
lean_dec(v_a_1088_);
lean_dec_ref(v_a_1087_);
lean_dec(v_a_1086_);
lean_dec_ref(v_a_1085_);
lean_dec(v_a_1084_);
lean_dec_ref(v_a_1083_);
lean_dec(v_a_1082_);
lean_dec_ref(v_a_1081_);
lean_dec(v_a_1080_);
lean_dec(v_a_1079_);
lean_dec(v_a_1078_);
return v_res_1090_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1(void){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__0));
v___x_1093_ = l_Lean_stringToMessageData(v___x_1092_);
return v___x_1093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst(lean_object* v_a_1094_, lean_object* v_a_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_){
_start:
{
lean_object* v___x_1106_; 
v___x_1106_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1094_, v_a_1095_, v_a_1096_, v_a_1097_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
if (lean_obj_tag(v___x_1106_) == 0)
{
lean_object* v_a_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1118_; 
v_a_1107_ = lean_ctor_get(v___x_1106_, 0);
v_isSharedCheck_1118_ = !lean_is_exclusive(v___x_1106_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1109_ = v___x_1106_;
v_isShared_1110_ = v_isSharedCheck_1118_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_a_1107_);
lean_dec(v___x_1106_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1118_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
lean_object* v_ltInst_x3f_1111_; 
v_ltInst_x3f_1111_ = lean_ctor_get(v_a_1107_, 6);
lean_inc(v_ltInst_x3f_1111_);
lean_dec(v_a_1107_);
if (lean_obj_tag(v_ltInst_x3f_1111_) == 1)
{
lean_object* v_val_1112_; lean_object* v___x_1114_; 
v_val_1112_ = lean_ctor_get(v_ltInst_x3f_1111_, 0);
lean_inc(v_val_1112_);
lean_dec_ref_known(v_ltInst_x3f_1111_, 1);
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 0, v_val_1112_);
v___x_1114_ = v___x_1109_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v_val_1112_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
else
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
lean_dec(v_ltInst_x3f_1111_);
lean_del_object(v___x_1109_);
v___x_1116_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLTInst___closed__1);
v___x_1117_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1116_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
return v___x_1117_;
}
}
}
else
{
lean_object* v_a_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1126_; 
v_a_1119_ = lean_ctor_get(v___x_1106_, 0);
v_isSharedCheck_1126_ = !lean_is_exclusive(v___x_1106_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1121_ = v___x_1106_;
v_isShared_1122_ = v_isSharedCheck_1126_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_a_1119_);
lean_dec(v___x_1106_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1126_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
lean_object* v___x_1124_; 
if (v_isShared_1122_ == 0)
{
v___x_1124_ = v___x_1121_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v_a_1119_);
v___x_1124_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
return v___x_1124_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLTInst___boxed(lean_object* v_a_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_){
_start:
{
lean_object* v_res_1139_; 
v_res_1139_ = l_Lean_Meta_Grind_Arith_Linear_getLTInst(v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, v_a_1135_, v_a_1136_, v_a_1137_);
lean_dec(v_a_1137_);
lean_dec_ref(v_a_1136_);
lean_dec(v_a_1135_);
lean_dec_ref(v_a_1134_);
lean_dec(v_a_1133_);
lean_dec_ref(v_a_1132_);
lean_dec(v_a_1131_);
lean_dec_ref(v_a_1130_);
lean_dec(v_a_1129_);
lean_dec(v_a_1128_);
lean_dec(v_a_1127_);
return v_res_1139_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1(void){
_start:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1141_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__0));
v___x_1142_ = l_Lean_stringToMessageData(v___x_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst(lean_object* v_a_1143_, lean_object* v_a_1144_, lean_object* v_a_1145_, lean_object* v_a_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_){
_start:
{
lean_object* v___x_1155_; 
v___x_1155_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1143_, v_a_1144_, v_a_1145_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_, v_a_1150_, v_a_1151_, v_a_1152_, v_a_1153_);
if (lean_obj_tag(v___x_1155_) == 0)
{
lean_object* v_a_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1167_; 
v_a_1156_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1158_ = v___x_1155_;
v_isShared_1159_ = v_isSharedCheck_1167_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_a_1156_);
lean_dec(v___x_1155_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1167_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v_lawfulOrderLTInst_x3f_1160_; 
v_lawfulOrderLTInst_x3f_1160_ = lean_ctor_get(v_a_1156_, 7);
lean_inc(v_lawfulOrderLTInst_x3f_1160_);
lean_dec(v_a_1156_);
if (lean_obj_tag(v_lawfulOrderLTInst_x3f_1160_) == 1)
{
lean_object* v_val_1161_; lean_object* v___x_1163_; 
v_val_1161_ = lean_ctor_get(v_lawfulOrderLTInst_x3f_1160_, 0);
lean_inc(v_val_1161_);
lean_dec_ref_known(v_lawfulOrderLTInst_x3f_1160_, 1);
if (v_isShared_1159_ == 0)
{
lean_ctor_set(v___x_1158_, 0, v_val_1161_);
v___x_1163_ = v___x_1158_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_val_1161_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
else
{
lean_object* v___x_1165_; lean_object* v___x_1166_; 
lean_dec(v_lawfulOrderLTInst_x3f_1160_);
lean_del_object(v___x_1158_);
v___x_1165_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___closed__1);
v___x_1166_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1165_, v_a_1150_, v_a_1151_, v_a_1152_, v_a_1153_);
return v___x_1166_;
}
}
}
else
{
lean_object* v_a_1168_; lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1175_; 
v_a_1168_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1175_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1175_ == 0)
{
v___x_1170_ = v___x_1155_;
v_isShared_1171_ = v_isSharedCheck_1175_;
goto v_resetjp_1169_;
}
else
{
lean_inc(v_a_1168_);
lean_dec(v___x_1155_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1175_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
lean_object* v___x_1173_; 
if (v_isShared_1171_ == 0)
{
v___x_1173_ = v___x_1170_;
goto v_reusejp_1172_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v_a_1168_);
v___x_1173_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1172_;
}
v_reusejp_1172_:
{
return v___x_1173_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst___boxed(lean_object* v_a_1176_, lean_object* v_a_1177_, lean_object* v_a_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lean_Meta_Grind_Arith_Linear_getLawfulOrderLTInst(v_a_1176_, v_a_1177_, v_a_1178_, v_a_1179_, v_a_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_, v_a_1186_);
lean_dec(v_a_1186_);
lean_dec_ref(v_a_1185_);
lean_dec(v_a_1184_);
lean_dec_ref(v_a_1183_);
lean_dec(v_a_1182_);
lean_dec_ref(v_a_1181_);
lean_dec(v_a_1180_);
lean_dec_ref(v_a_1179_);
lean_dec(v_a_1178_);
lean_dec(v_a_1177_);
lean_dec(v_a_1176_);
return v_res_1188_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1(void){
_start:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1190_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__0));
v___x_1191_ = l_Lean_stringToMessageData(v___x_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst(lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_, lean_object* v_a_1196_, lean_object* v_a_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_){
_start:
{
lean_object* v___x_1204_; 
v___x_1204_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1192_, v_a_1193_, v_a_1194_, v_a_1195_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_);
if (lean_obj_tag(v___x_1204_) == 0)
{
lean_object* v_a_1205_; lean_object* v___x_1207_; uint8_t v_isShared_1208_; uint8_t v_isSharedCheck_1216_; 
v_a_1205_ = lean_ctor_get(v___x_1204_, 0);
v_isSharedCheck_1216_ = !lean_is_exclusive(v___x_1204_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1207_ = v___x_1204_;
v_isShared_1208_ = v_isSharedCheck_1216_;
goto v_resetjp_1206_;
}
else
{
lean_inc(v_a_1205_);
lean_dec(v___x_1204_);
v___x_1207_ = lean_box(0);
v_isShared_1208_ = v_isSharedCheck_1216_;
goto v_resetjp_1206_;
}
v_resetjp_1206_:
{
lean_object* v_isPreorderInst_x3f_1209_; 
v_isPreorderInst_x3f_1209_ = lean_ctor_get(v_a_1205_, 8);
lean_inc(v_isPreorderInst_x3f_1209_);
lean_dec(v_a_1205_);
if (lean_obj_tag(v_isPreorderInst_x3f_1209_) == 1)
{
lean_object* v_val_1210_; lean_object* v___x_1212_; 
v_val_1210_ = lean_ctor_get(v_isPreorderInst_x3f_1209_, 0);
lean_inc(v_val_1210_);
lean_dec_ref_known(v_isPreorderInst_x3f_1209_, 1);
if (v_isShared_1208_ == 0)
{
lean_ctor_set(v___x_1207_, 0, v_val_1210_);
v___x_1212_ = v___x_1207_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_val_1210_);
v___x_1212_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
return v___x_1212_;
}
}
else
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
lean_dec(v_isPreorderInst_x3f_1209_);
lean_del_object(v___x_1207_);
v___x_1214_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___closed__1);
v___x_1215_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1214_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_);
return v___x_1215_;
}
}
}
else
{
lean_object* v_a_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1224_; 
v_a_1217_ = lean_ctor_get(v___x_1204_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1204_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1219_ = v___x_1204_;
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_a_1217_);
lean_dec(v___x_1204_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1222_; 
if (v_isShared_1220_ == 0)
{
v___x_1222_ = v___x_1219_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_a_1217_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst___boxed(lean_object* v_a_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_, lean_object* v_a_1228_, lean_object* v_a_1229_, lean_object* v_a_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_){
_start:
{
lean_object* v_res_1237_; 
v_res_1237_ = l_Lean_Meta_Grind_Arith_Linear_getIsPreorderInst(v_a_1225_, v_a_1226_, v_a_1227_, v_a_1228_, v_a_1229_, v_a_1230_, v_a_1231_, v_a_1232_, v_a_1233_, v_a_1234_, v_a_1235_);
lean_dec(v_a_1235_);
lean_dec_ref(v_a_1234_);
lean_dec(v_a_1233_);
lean_dec_ref(v_a_1232_);
lean_dec(v_a_1231_);
lean_dec_ref(v_a_1230_);
lean_dec(v_a_1229_);
lean_dec_ref(v_a_1228_);
lean_dec(v_a_1227_);
lean_dec(v_a_1226_);
lean_dec(v_a_1225_);
return v_res_1237_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1(void){
_start:
{
lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1239_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__0));
v___x_1240_ = l_Lean_stringToMessageData(v___x_1239_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst(lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_){
_start:
{
lean_object* v___x_1253_; 
v___x_1253_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1241_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_, v_a_1246_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_, v_a_1251_);
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v_a_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1265_; 
v_a_1254_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1265_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1256_ = v___x_1253_;
v_isShared_1257_ = v_isSharedCheck_1265_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_a_1254_);
lean_dec(v___x_1253_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1265_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v_orderedAddInst_x3f_1258_; 
v_orderedAddInst_x3f_1258_ = lean_ctor_get(v_a_1254_, 9);
lean_inc(v_orderedAddInst_x3f_1258_);
lean_dec(v_a_1254_);
if (lean_obj_tag(v_orderedAddInst_x3f_1258_) == 1)
{
lean_object* v_val_1259_; lean_object* v___x_1261_; 
v_val_1259_ = lean_ctor_get(v_orderedAddInst_x3f_1258_, 0);
lean_inc(v_val_1259_);
lean_dec_ref_known(v_orderedAddInst_x3f_1258_, 1);
if (v_isShared_1257_ == 0)
{
lean_ctor_set(v___x_1256_, 0, v_val_1259_);
v___x_1261_ = v___x_1256_;
goto v_reusejp_1260_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v_val_1259_);
v___x_1261_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1260_;
}
v_reusejp_1260_:
{
return v___x_1261_;
}
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
lean_dec(v_orderedAddInst_x3f_1258_);
lean_del_object(v___x_1256_);
v___x_1263_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1);
v___x_1264_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1263_, v_a_1248_, v_a_1249_, v_a_1250_, v_a_1251_);
return v___x_1264_;
}
}
}
else
{
lean_object* v_a_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1273_; 
v_a_1266_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1273_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1268_ = v___x_1253_;
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_a_1266_);
lean_dec(v___x_1253_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
lean_object* v___x_1271_; 
if (v_isShared_1269_ == 0)
{
v___x_1271_ = v___x_1268_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_a_1266_);
v___x_1271_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
return v___x_1271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___boxed(lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_, lean_object* v_a_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst(v_a_1274_, v_a_1275_, v_a_1276_, v_a_1277_, v_a_1278_, v_a_1279_, v_a_1280_, v_a_1281_, v_a_1282_, v_a_1283_, v_a_1284_);
lean_dec(v_a_1284_);
lean_dec_ref(v_a_1283_);
lean_dec(v_a_1282_);
lean_dec_ref(v_a_1281_);
lean_dec(v_a_1280_);
lean_dec_ref(v_a_1279_);
lean_dec(v_a_1278_);
lean_dec_ref(v_a_1277_);
lean_dec(v_a_1276_);
lean_dec(v_a_1275_);
lean_dec(v_a_1274_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd(lean_object* v_a_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_, lean_object* v_a_1295_, lean_object* v_a_1296_, lean_object* v_a_1297_){
_start:
{
lean_object* v___x_1299_; 
v___x_1299_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1287_, v_a_1288_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_, v_a_1293_, v_a_1294_, v_a_1295_, v_a_1296_, v_a_1297_);
if (lean_obj_tag(v___x_1299_) == 0)
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1315_; 
v_a_1300_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1315_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1302_ = v___x_1299_;
v_isShared_1303_ = v_isSharedCheck_1315_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1299_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1315_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v_orderedAddInst_x3f_1304_; 
v_orderedAddInst_x3f_1304_ = lean_ctor_get(v_a_1300_, 9);
lean_inc(v_orderedAddInst_x3f_1304_);
lean_dec(v_a_1300_);
if (lean_obj_tag(v_orderedAddInst_x3f_1304_) == 0)
{
uint8_t v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1308_; 
v___x_1305_ = 0;
v___x_1306_ = lean_box(v___x_1305_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 0, v___x_1306_);
v___x_1308_ = v___x_1302_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v___x_1306_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
else
{
uint8_t v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1313_; 
lean_dec_ref_known(v_orderedAddInst_x3f_1304_, 1);
v___x_1310_ = 1;
v___x_1311_ = lean_box(v___x_1310_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 0, v___x_1311_);
v___x_1313_ = v___x_1302_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v___x_1311_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
}
}
else
{
lean_object* v_a_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1323_; 
v_a_1316_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1323_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1318_ = v___x_1299_;
v_isShared_1319_ = v_isSharedCheck_1323_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_a_1316_);
lean_dec(v___x_1299_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1323_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1321_; 
if (v_isShared_1319_ == 0)
{
v___x_1321_ = v___x_1318_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v_a_1316_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd___boxed(lean_object* v_a_1324_, lean_object* v_a_1325_, lean_object* v_a_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_){
_start:
{
lean_object* v_res_1336_; 
v_res_1336_ = l_Lean_Meta_Grind_Arith_Linear_isOrderedAdd(v_a_1324_, v_a_1325_, v_a_1326_, v_a_1327_, v_a_1328_, v_a_1329_, v_a_1330_, v_a_1331_, v_a_1332_, v_a_1333_, v_a_1334_);
lean_dec(v_a_1334_);
lean_dec_ref(v_a_1333_);
lean_dec(v_a_1332_);
lean_dec_ref(v_a_1331_);
lean_dec(v_a_1330_);
lean_dec_ref(v_a_1329_);
lean_dec(v_a_1328_);
lean_dec_ref(v_a_1327_);
lean_dec(v_a_1326_);
lean_dec(v_a_1325_);
lean_dec(v_a_1324_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg___lam__0(lean_object* v_toPure_1337_, lean_object* v_inst_1338_, lean_object* v_inst_1339_, lean_object* v_____do__lift_1340_){
_start:
{
lean_object* v_ltFn_x3f_1341_; 
v_ltFn_x3f_1341_ = lean_ctor_get(v_____do__lift_1340_, 21);
lean_inc(v_ltFn_x3f_1341_);
lean_dec_ref(v_____do__lift_1340_);
if (lean_obj_tag(v_ltFn_x3f_1341_) == 1)
{
lean_object* v_val_1342_; lean_object* v___x_1343_; 
lean_dec_ref(v_inst_1339_);
lean_dec_ref(v_inst_1338_);
v_val_1342_ = lean_ctor_get(v_ltFn_x3f_1341_, 0);
lean_inc(v_val_1342_);
lean_dec_ref_known(v_ltFn_x3f_1341_, 1);
v___x_1343_ = lean_apply_2(v_toPure_1337_, lean_box(0), v_val_1342_);
return v___x_1343_;
}
else
{
lean_object* v___x_1344_; lean_object* v___x_1345_; 
lean_dec(v_ltFn_x3f_1341_);
lean_dec(v_toPure_1337_);
v___x_1344_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getOrderedAddInst___closed__1);
v___x_1345_ = l_Lean_throwError___redArg(v_inst_1338_, v_inst_1339_, v___x_1344_);
return v___x_1345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg(lean_object* v_inst_1346_, lean_object* v_inst_1347_, lean_object* v_inst_1348_){
_start:
{
lean_object* v_toApplicative_1349_; lean_object* v_toBind_1350_; lean_object* v_toPure_1351_; lean_object* v___f_1352_; lean_object* v___x_1353_; 
v_toApplicative_1349_ = lean_ctor_get(v_inst_1346_, 0);
v_toBind_1350_ = lean_ctor_get(v_inst_1346_, 1);
lean_inc(v_toBind_1350_);
v_toPure_1351_ = lean_ctor_get(v_toApplicative_1349_, 1);
lean_inc(v_toPure_1351_);
v___f_1352_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1352_, 0, v_toPure_1351_);
lean_closure_set(v___f_1352_, 1, v_inst_1346_);
lean_closure_set(v___f_1352_, 2, v_inst_1347_);
v___x_1353_ = lean_apply_4(v_toBind_1350_, lean_box(0), lean_box(0), v_inst_1348_, v___f_1352_);
return v___x_1353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLtFn(lean_object* v_m_1354_, lean_object* v_inst_1355_, lean_object* v_inst_1356_, lean_object* v_inst_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l_Lean_Meta_Grind_Arith_Linear_getLtFn___redArg(v_inst_1355_, v_inst_1356_, v_inst_1357_);
return v___x_1358_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__0));
v___x_1361_ = l_Lean_stringToMessageData(v___x_1360_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0(lean_object* v_toPure_1362_, lean_object* v_inst_1363_, lean_object* v_inst_1364_, lean_object* v_____do__lift_1365_){
_start:
{
lean_object* v_leFn_x3f_1366_; 
v_leFn_x3f_1366_ = lean_ctor_get(v_____do__lift_1365_, 20);
lean_inc(v_leFn_x3f_1366_);
lean_dec_ref(v_____do__lift_1365_);
if (lean_obj_tag(v_leFn_x3f_1366_) == 1)
{
lean_object* v_val_1367_; lean_object* v___x_1368_; 
lean_dec_ref(v_inst_1364_);
lean_dec_ref(v_inst_1363_);
v_val_1367_ = lean_ctor_get(v_leFn_x3f_1366_, 0);
lean_inc(v_val_1367_);
lean_dec_ref_known(v_leFn_x3f_1366_, 1);
v___x_1368_ = lean_apply_2(v_toPure_1362_, lean_box(0), v_val_1367_);
return v___x_1368_;
}
else
{
lean_object* v___x_1369_; lean_object* v___x_1370_; 
lean_dec(v_leFn_x3f_1366_);
lean_dec(v_toPure_1362_);
v___x_1369_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0___closed__1);
v___x_1370_ = l_Lean_throwError___redArg(v_inst_1363_, v_inst_1364_, v___x_1369_);
return v___x_1370_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg(lean_object* v_inst_1371_, lean_object* v_inst_1372_, lean_object* v_inst_1373_){
_start:
{
lean_object* v_toApplicative_1374_; lean_object* v_toBind_1375_; lean_object* v_toPure_1376_; lean_object* v___f_1377_; lean_object* v___x_1378_; 
v_toApplicative_1374_ = lean_ctor_get(v_inst_1371_, 0);
v_toBind_1375_ = lean_ctor_get(v_inst_1371_, 1);
lean_inc(v_toBind_1375_);
v_toPure_1376_ = lean_ctor_get(v_toApplicative_1374_, 1);
lean_inc(v_toPure_1376_);
v___f_1377_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1377_, 0, v_toPure_1376_);
lean_closure_set(v___f_1377_, 1, v_inst_1371_);
lean_closure_set(v___f_1377_, 2, v_inst_1372_);
v___x_1378_ = lean_apply_4(v_toBind_1375_, lean_box(0), lean_box(0), v_inst_1373_, v___f_1377_);
return v___x_1378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getLeFn(lean_object* v_m_1379_, lean_object* v_inst_1380_, lean_object* v_inst_1381_, lean_object* v_inst_1382_){
_start:
{
lean_object* v___x_1383_; 
v___x_1383_ = l_Lean_Meta_Grind_Arith_Linear_getLeFn___redArg(v_inst_1380_, v_inst_1381_, v_inst_1382_);
return v___x_1383_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1(void){
_start:
{
lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1385_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__0));
v___x_1386_ = l_Lean_stringToMessageData(v___x_1385_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst(lean_object* v_a_1387_, lean_object* v_a_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_, lean_object* v_a_1393_, lean_object* v_a_1394_, lean_object* v_a_1395_, lean_object* v_a_1396_, lean_object* v_a_1397_){
_start:
{
lean_object* v___x_1399_; 
v___x_1399_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1387_, v_a_1388_, v_a_1389_, v_a_1390_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_, v_a_1395_, v_a_1396_, v_a_1397_);
if (lean_obj_tag(v___x_1399_) == 0)
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1411_; 
v_a_1400_ = lean_ctor_get(v___x_1399_, 0);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1399_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1402_ = v___x_1399_;
v_isShared_1403_ = v_isSharedCheck_1411_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1399_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1411_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v_isLinearInst_x3f_1404_; 
v_isLinearInst_x3f_1404_ = lean_ctor_get(v_a_1400_, 10);
lean_inc(v_isLinearInst_x3f_1404_);
lean_dec(v_a_1400_);
if (lean_obj_tag(v_isLinearInst_x3f_1404_) == 1)
{
lean_object* v_val_1405_; lean_object* v___x_1407_; 
v_val_1405_ = lean_ctor_get(v_isLinearInst_x3f_1404_, 0);
lean_inc(v_val_1405_);
lean_dec_ref_known(v_isLinearInst_x3f_1404_, 1);
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 0, v_val_1405_);
v___x_1407_ = v___x_1402_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_val_1405_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
else
{
lean_object* v___x_1409_; lean_object* v___x_1410_; 
lean_dec(v_isLinearInst_x3f_1404_);
lean_del_object(v___x_1402_);
v___x_1409_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___closed__1);
v___x_1410_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1409_, v_a_1394_, v_a_1395_, v_a_1396_, v_a_1397_);
return v___x_1410_;
}
}
}
else
{
lean_object* v_a_1412_; lean_object* v___x_1414_; uint8_t v_isShared_1415_; uint8_t v_isSharedCheck_1419_; 
v_a_1412_ = lean_ctor_get(v___x_1399_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1399_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1414_ = v___x_1399_;
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
else
{
lean_inc(v_a_1412_);
lean_dec(v___x_1399_);
v___x_1414_ = lean_box(0);
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
v_resetjp_1413_:
{
lean_object* v___x_1417_; 
if (v_isShared_1415_ == 0)
{
v___x_1417_ = v___x_1414_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_a_1412_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst___boxed(lean_object* v_a_1420_, lean_object* v_a_1421_, lean_object* v_a_1422_, lean_object* v_a_1423_, lean_object* v_a_1424_, lean_object* v_a_1425_, lean_object* v_a_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Lean_Meta_Grind_Arith_Linear_getIsLinearOrderInst(v_a_1420_, v_a_1421_, v_a_1422_, v_a_1423_, v_a_1424_, v_a_1425_, v_a_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_);
lean_dec(v_a_1430_);
lean_dec_ref(v_a_1429_);
lean_dec(v_a_1428_);
lean_dec_ref(v_a_1427_);
lean_dec(v_a_1426_);
lean_dec_ref(v_a_1425_);
lean_dec(v_a_1424_);
lean_dec_ref(v_a_1423_);
lean_dec(v_a_1422_);
lean_dec(v_a_1421_);
lean_dec(v_a_1420_);
return v_res_1432_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1(void){
_start:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___x_1434_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__0));
v___x_1435_ = l_Lean_stringToMessageData(v___x_1434_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst(lean_object* v_a_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_, lean_object* v_a_1439_, lean_object* v_a_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_, lean_object* v_a_1443_, lean_object* v_a_1444_, lean_object* v_a_1445_, lean_object* v_a_1446_){
_start:
{
lean_object* v___x_1448_; 
v___x_1448_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1436_, v_a_1437_, v_a_1438_, v_a_1439_, v_a_1440_, v_a_1441_, v_a_1442_, v_a_1443_, v_a_1444_, v_a_1445_, v_a_1446_);
if (lean_obj_tag(v___x_1448_) == 0)
{
lean_object* v_a_1449_; lean_object* v___x_1451_; uint8_t v_isShared_1452_; uint8_t v_isSharedCheck_1460_; 
v_a_1449_ = lean_ctor_get(v___x_1448_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1451_ = v___x_1448_;
v_isShared_1452_ = v_isSharedCheck_1460_;
goto v_resetjp_1450_;
}
else
{
lean_inc(v_a_1449_);
lean_dec(v___x_1448_);
v___x_1451_ = lean_box(0);
v_isShared_1452_ = v_isSharedCheck_1460_;
goto v_resetjp_1450_;
}
v_resetjp_1450_:
{
lean_object* v_ringInst_x3f_1453_; 
v_ringInst_x3f_1453_ = lean_ctor_get(v_a_1449_, 12);
lean_inc(v_ringInst_x3f_1453_);
lean_dec(v_a_1449_);
if (lean_obj_tag(v_ringInst_x3f_1453_) == 1)
{
lean_object* v_val_1454_; lean_object* v___x_1456_; 
v_val_1454_ = lean_ctor_get(v_ringInst_x3f_1453_, 0);
lean_inc(v_val_1454_);
lean_dec_ref_known(v_ringInst_x3f_1453_, 1);
if (v_isShared_1452_ == 0)
{
lean_ctor_set(v___x_1451_, 0, v_val_1454_);
v___x_1456_ = v___x_1451_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_val_1454_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
else
{
lean_object* v___x_1458_; lean_object* v___x_1459_; 
lean_dec(v_ringInst_x3f_1453_);
lean_del_object(v___x_1451_);
v___x_1458_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getRingInst___closed__1);
v___x_1459_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1458_, v_a_1443_, v_a_1444_, v_a_1445_, v_a_1446_);
return v___x_1459_;
}
}
}
else
{
lean_object* v_a_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1468_; 
v_a_1461_ = lean_ctor_get(v___x_1448_, 0);
v_isSharedCheck_1468_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1468_ == 0)
{
v___x_1463_ = v___x_1448_;
v_isShared_1464_ = v_isSharedCheck_1468_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_a_1461_);
lean_dec(v___x_1448_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1468_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1466_; 
if (v_isShared_1464_ == 0)
{
v___x_1466_ = v___x_1463_;
goto v_reusejp_1465_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v_a_1461_);
v___x_1466_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1465_;
}
v_reusejp_1465_:
{
return v___x_1466_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getRingInst___boxed(lean_object* v_a_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_, lean_object* v_a_1472_, lean_object* v_a_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l_Lean_Meta_Grind_Arith_Linear_getRingInst(v_a_1469_, v_a_1470_, v_a_1471_, v_a_1472_, v_a_1473_, v_a_1474_, v_a_1475_, v_a_1476_, v_a_1477_, v_a_1478_, v_a_1479_);
lean_dec(v_a_1479_);
lean_dec_ref(v_a_1478_);
lean_dec(v_a_1477_);
lean_dec_ref(v_a_1476_);
lean_dec(v_a_1475_);
lean_dec_ref(v_a_1474_);
lean_dec(v_a_1473_);
lean_dec_ref(v_a_1472_);
lean_dec(v_a_1471_);
lean_dec(v_a_1470_);
lean_dec(v_a_1469_);
return v_res_1481_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1(void){
_start:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1483_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__0));
v___x_1484_ = l_Lean_stringToMessageData(v___x_1483_);
return v___x_1484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst(lean_object* v_a_1485_, lean_object* v_a_1486_, lean_object* v_a_1487_, lean_object* v_a_1488_, lean_object* v_a_1489_, lean_object* v_a_1490_, lean_object* v_a_1491_, lean_object* v_a_1492_, lean_object* v_a_1493_, lean_object* v_a_1494_, lean_object* v_a_1495_){
_start:
{
lean_object* v___x_1497_; 
v___x_1497_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1485_, v_a_1486_, v_a_1487_, v_a_1488_, v_a_1489_, v_a_1490_, v_a_1491_, v_a_1492_, v_a_1493_, v_a_1494_, v_a_1495_);
if (lean_obj_tag(v___x_1497_) == 0)
{
lean_object* v_a_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1509_; 
v_a_1498_ = lean_ctor_get(v___x_1497_, 0);
v_isSharedCheck_1509_ = !lean_is_exclusive(v___x_1497_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1500_ = v___x_1497_;
v_isShared_1501_ = v_isSharedCheck_1509_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_a_1498_);
lean_dec(v___x_1497_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1509_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v_commRingInst_x3f_1502_; 
v_commRingInst_x3f_1502_ = lean_ctor_get(v_a_1498_, 13);
lean_inc(v_commRingInst_x3f_1502_);
lean_dec(v_a_1498_);
if (lean_obj_tag(v_commRingInst_x3f_1502_) == 1)
{
lean_object* v_val_1503_; lean_object* v___x_1505_; 
v_val_1503_ = lean_ctor_get(v_commRingInst_x3f_1502_, 0);
lean_inc(v_val_1503_);
lean_dec_ref_known(v_commRingInst_x3f_1502_, 1);
if (v_isShared_1501_ == 0)
{
lean_ctor_set(v___x_1500_, 0, v_val_1503_);
v___x_1505_ = v___x_1500_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1506_; 
v_reuseFailAlloc_1506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1506_, 0, v_val_1503_);
v___x_1505_ = v_reuseFailAlloc_1506_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
return v___x_1505_;
}
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; 
lean_dec(v_commRingInst_x3f_1502_);
lean_del_object(v___x_1500_);
v___x_1507_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___closed__1);
v___x_1508_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1507_, v_a_1492_, v_a_1493_, v_a_1494_, v_a_1495_);
return v___x_1508_;
}
}
}
else
{
lean_object* v_a_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1517_; 
v_a_1510_ = lean_ctor_get(v___x_1497_, 0);
v_isSharedCheck_1517_ = !lean_is_exclusive(v___x_1497_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1512_ = v___x_1497_;
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_a_1510_);
lean_dec(v___x_1497_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_a_1510_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getCommRingInst___boxed(lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_, lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_){
_start:
{
lean_object* v_res_1530_; 
v_res_1530_ = l_Lean_Meta_Grind_Arith_Linear_getCommRingInst(v_a_1518_, v_a_1519_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_, v_a_1528_);
lean_dec(v_a_1528_);
lean_dec_ref(v_a_1527_);
lean_dec(v_a_1526_);
lean_dec_ref(v_a_1525_);
lean_dec(v_a_1524_);
lean_dec_ref(v_a_1523_);
lean_dec(v_a_1522_);
lean_dec_ref(v_a_1521_);
lean_dec(v_a_1520_);
lean_dec(v_a_1519_);
lean_dec(v_a_1518_);
return v_res_1530_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1(void){
_start:
{
lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__0));
v___x_1533_ = l_Lean_stringToMessageData(v___x_1532_);
return v___x_1533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst(lean_object* v_a_1534_, lean_object* v_a_1535_, lean_object* v_a_1536_, lean_object* v_a_1537_, lean_object* v_a_1538_, lean_object* v_a_1539_, lean_object* v_a_1540_, lean_object* v_a_1541_, lean_object* v_a_1542_, lean_object* v_a_1543_, lean_object* v_a_1544_){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1534_, v_a_1535_, v_a_1536_, v_a_1537_, v_a_1538_, v_a_1539_, v_a_1540_, v_a_1541_, v_a_1542_, v_a_1543_, v_a_1544_);
if (lean_obj_tag(v___x_1546_) == 0)
{
lean_object* v_a_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1558_; 
v_a_1547_ = lean_ctor_get(v___x_1546_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1558_ == 0)
{
v___x_1549_ = v___x_1546_;
v_isShared_1550_ = v_isSharedCheck_1558_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_a_1547_);
lean_dec(v___x_1546_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1558_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v_orderedRingInst_x3f_1551_; 
v_orderedRingInst_x3f_1551_ = lean_ctor_get(v_a_1547_, 14);
lean_inc(v_orderedRingInst_x3f_1551_);
lean_dec(v_a_1547_);
if (lean_obj_tag(v_orderedRingInst_x3f_1551_) == 1)
{
lean_object* v_val_1552_; lean_object* v___x_1554_; 
v_val_1552_ = lean_ctor_get(v_orderedRingInst_x3f_1551_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v_orderedRingInst_x3f_1551_, 1);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 0, v_val_1552_);
v___x_1554_ = v___x_1549_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_val_1552_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
else
{
lean_object* v___x_1556_; lean_object* v___x_1557_; 
lean_dec(v_orderedRingInst_x3f_1551_);
lean_del_object(v___x_1549_);
v___x_1556_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1, &l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___closed__1);
v___x_1557_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_1556_, v_a_1541_, v_a_1542_, v_a_1543_, v_a_1544_);
return v___x_1557_;
}
}
}
else
{
lean_object* v_a_1559_; lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1566_; 
v_a_1559_ = lean_ctor_get(v___x_1546_, 0);
v_isSharedCheck_1566_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1566_ == 0)
{
v___x_1561_ = v___x_1546_;
v_isShared_1562_ = v_isSharedCheck_1566_;
goto v_resetjp_1560_;
}
else
{
lean_inc(v_a_1559_);
lean_dec(v___x_1546_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1566_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1564_; 
if (v_isShared_1562_ == 0)
{
v___x_1564_ = v___x_1561_;
goto v_reusejp_1563_;
}
else
{
lean_object* v_reuseFailAlloc_1565_; 
v_reuseFailAlloc_1565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1565_, 0, v_a_1559_);
v___x_1564_ = v_reuseFailAlloc_1565_;
goto v_reusejp_1563_;
}
v_reusejp_1563_:
{
return v___x_1564_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst___boxed(lean_object* v_a_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_, lean_object* v_a_1572_, lean_object* v_a_1573_, lean_object* v_a_1574_, lean_object* v_a_1575_, lean_object* v_a_1576_, lean_object* v_a_1577_, lean_object* v_a_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l_Lean_Meta_Grind_Arith_Linear_getOrderedRingInst(v_a_1567_, v_a_1568_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_, v_a_1573_, v_a_1574_, v_a_1575_, v_a_1576_, v_a_1577_);
lean_dec(v_a_1577_);
lean_dec_ref(v_a_1576_);
lean_dec(v_a_1575_);
lean_dec_ref(v_a_1574_);
lean_dec(v_a_1573_);
lean_dec_ref(v_a_1572_);
lean_dec(v_a_1571_);
lean_dec_ref(v_a_1570_);
lean_dec(v_a_1569_);
lean_dec(v_a_1568_);
lean_dec(v_a_1567_);
return v_res_1579_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go_spec__0(lean_object* v_a_1580_){
_start:
{
lean_object* v___x_1581_; 
v___x_1581_ = l_Rat_ofInt(v_a_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go(lean_object* v_a_1582_, lean_object* v_v_1583_, lean_object* v_a_1584_){
_start:
{
if (lean_obj_tag(v_a_1584_) == 0)
{
lean_object* v___x_1585_; 
v___x_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1585_, 0, v_v_1583_);
return v___x_1585_;
}
else
{
lean_object* v_k_1586_; lean_object* v_v_1587_; lean_object* v_p_1588_; lean_object* v_size_1589_; uint8_t v___x_1590_; 
v_k_1586_ = lean_ctor_get(v_a_1584_, 0);
lean_inc(v_k_1586_);
v_v_1587_ = lean_ctor_get(v_a_1584_, 1);
lean_inc(v_v_1587_);
v_p_1588_ = lean_ctor_get(v_a_1584_, 2);
lean_inc(v_p_1588_);
lean_dec_ref_known(v_a_1584_, 3);
v_size_1589_ = lean_ctor_get(v_a_1582_, 2);
v___x_1590_ = lean_nat_dec_lt(v_v_1587_, v_size_1589_);
if (v___x_1590_ == 0)
{
lean_object* v___x_1591_; 
lean_dec(v_p_1588_);
lean_dec(v_v_1587_);
lean_dec(v_k_1586_);
lean_dec_ref(v_v_1583_);
v___x_1591_ = lean_box(0);
return v___x_1591_;
}
else
{
lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1592_ = l_instInhabitedRat;
v___x_1593_ = l_Rat_ofInt(v_k_1586_);
v___x_1594_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1592_, v_a_1582_, v_v_1587_);
lean_dec(v_v_1587_);
v___x_1595_ = l_Rat_mul(v___x_1593_, v___x_1594_);
lean_dec_ref(v___x_1593_);
v___x_1596_ = l_Rat_add(v_v_1583_, v___x_1595_);
v_v_1583_ = v___x_1596_;
v_a_1584_ = v_p_1588_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go___boxed(lean_object* v_a_1598_, lean_object* v_v_1599_, lean_object* v_a_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go(v_a_1598_, v_v_1599_, v_a_1600_);
lean_dec_ref(v_a_1598_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Poly_eval_x3f_spec__0(lean_object* v_a_1602_){
_start:
{
lean_object* v___x_1603_; lean_object* v___x_1604_; 
v___x_1603_ = lean_nat_to_int(v_a_1602_);
v___x_1604_ = l_Rat_ofInt(v___x_1603_);
return v___x_1604_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0(void){
_start:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1605_ = lean_unsigned_to_nat(0u);
v___x_1606_ = l_Nat_cast___at___00Lean_Grind_Linarith_Poly_eval_x3f_spec__0(v___x_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_eval_x3f(lean_object* v_p_1607_, lean_object* v_a_1608_, lean_object* v_a_1609_, lean_object* v_a_1610_, lean_object* v_a_1611_, lean_object* v_a_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_, lean_object* v_a_1618_){
_start:
{
lean_object* v___x_1620_; 
v___x_1620_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1608_, v_a_1609_, v_a_1610_, v_a_1611_, v_a_1612_, v_a_1613_, v_a_1614_, v_a_1615_, v_a_1616_, v_a_1617_, v_a_1618_);
if (lean_obj_tag(v___x_1620_) == 0)
{
lean_object* v_a_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1631_; 
v_a_1621_ = lean_ctor_get(v___x_1620_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v___x_1620_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1623_ = v___x_1620_;
v_isShared_1624_ = v_isSharedCheck_1631_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_a_1621_);
lean_dec(v___x_1620_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1631_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v_assignment_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1629_; 
v_assignment_1625_ = lean_ctor_get(v_a_1621_, 35);
lean_inc_ref(v_assignment_1625_);
lean_dec(v_a_1621_);
v___x_1626_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0, &l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0_once, _init_l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0);
v___x_1627_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_eval_x3f_go(v_assignment_1625_, v___x_1626_, v_p_1607_);
lean_dec_ref(v_assignment_1625_);
if (v_isShared_1624_ == 0)
{
lean_ctor_set(v___x_1623_, 0, v___x_1627_);
v___x_1629_ = v___x_1623_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1627_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_dec(v_p_1607_);
v_a_1632_ = lean_ctor_get(v___x_1620_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1620_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1620_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1620_);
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
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_eval_x3f___boxed(lean_object* v_p_1640_, lean_object* v_a_1641_, lean_object* v_a_1642_, lean_object* v_a_1643_, lean_object* v_a_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_, lean_object* v_a_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l_Lean_Grind_Linarith_Poly_eval_x3f(v_p_1640_, v_a_1641_, v_a_1642_, v_a_1643_, v_a_1644_, v_a_1645_, v_a_1646_, v_a_1647_, v_a_1648_, v_a_1649_, v_a_1650_, v_a_1651_);
lean_dec(v_a_1651_);
lean_dec_ref(v_a_1650_);
lean_dec(v_a_1649_);
lean_dec_ref(v_a_1648_);
lean_dec(v_a_1647_);
lean_dec_ref(v_a_1646_);
lean_dec(v_a_1645_);
lean_dec_ref(v_a_1644_);
lean_dec(v_a_1643_);
lean_dec(v_a_1642_);
lean_dec(v_a_1641_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00Lean_Grind_Linarith_Poly_eval_x3f_spec__0_spec__0(lean_object* v_a_1654_){
_start:
{
lean_object* v___x_1655_; 
v___x_1655_ = lean_nat_to_int(v_a_1654_);
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_satisfied(lean_object* v_c_1656_, lean_object* v_a_1657_, lean_object* v_a_1658_, lean_object* v_a_1659_, lean_object* v_a_1660_, lean_object* v_a_1661_, lean_object* v_a_1662_, lean_object* v_a_1663_, lean_object* v_a_1664_, lean_object* v_a_1665_, lean_object* v_a_1666_, lean_object* v_a_1667_){
_start:
{
lean_object* v_p_1669_; uint8_t v_strict_1670_; lean_object* v___x_1671_; 
v_p_1669_ = lean_ctor_get(v_c_1656_, 0);
lean_inc(v_p_1669_);
v_strict_1670_ = lean_ctor_get_uint8(v_c_1656_, sizeof(void*)*2);
lean_dec_ref(v_c_1656_);
v___x_1671_ = l_Lean_Grind_Linarith_Poly_eval_x3f(v_p_1669_, v_a_1657_, v_a_1658_, v_a_1659_, v_a_1660_, v_a_1661_, v_a_1662_, v_a_1663_, v_a_1664_, v_a_1665_, v_a_1666_, v_a_1667_);
if (lean_obj_tag(v___x_1671_) == 0)
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1697_; 
v_a_1672_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1697_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1697_ == 0)
{
v___x_1674_ = v___x_1671_;
v_isShared_1675_ = v_isSharedCheck_1697_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1671_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1697_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
if (lean_obj_tag(v_a_1672_) == 1)
{
if (v_strict_1670_ == 0)
{
lean_object* v_val_1676_; lean_object* v___x_1677_; uint8_t v___x_1678_; uint8_t v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1682_; 
v_val_1676_ = lean_ctor_get(v_a_1672_, 0);
lean_inc(v_val_1676_);
lean_dec_ref_known(v_a_1672_, 1);
v___x_1677_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0, &l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0_once, _init_l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0);
v___x_1678_ = l_Rat_instDecidableLe(v_val_1676_, v___x_1677_);
v___x_1679_ = l_Lean_Bool_toLBool(v___x_1678_);
v___x_1680_ = lean_box(v___x_1679_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1680_);
v___x_1682_ = v___x_1674_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v___x_1680_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
else
{
lean_object* v_val_1684_; lean_object* v___x_1685_; uint8_t v___x_1686_; uint8_t v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1690_; 
v_val_1684_ = lean_ctor_get(v_a_1672_, 0);
lean_inc(v_val_1684_);
lean_dec_ref_known(v_a_1672_, 1);
v___x_1685_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0, &l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0_once, _init_l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0);
v___x_1686_ = l_Rat_blt(v_val_1684_, v___x_1685_);
v___x_1687_ = l_Lean_Bool_toLBool(v___x_1686_);
v___x_1688_ = lean_box(v___x_1687_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1688_);
v___x_1690_ = v___x_1674_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1688_);
v___x_1690_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
return v___x_1690_;
}
}
}
else
{
uint8_t v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1695_; 
lean_dec(v_a_1672_);
v___x_1692_ = 2;
v___x_1693_ = lean_box(v___x_1692_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1693_);
v___x_1695_ = v___x_1674_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v___x_1693_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
return v___x_1695_;
}
}
}
}
else
{
lean_object* v_a_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
v_a_1698_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1700_ = v___x_1671_;
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_a_1698_);
lean_dec(v___x_1671_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_a_1698_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_satisfied___boxed(lean_object* v_c_1706_, lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_, lean_object* v_a_1710_, lean_object* v_a_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_, lean_object* v_a_1714_, lean_object* v_a_1715_, lean_object* v_a_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_){
_start:
{
lean_object* v_res_1719_; 
v_res_1719_ = l_Lean_Meta_Grind_Arith_Linear_IneqCnstr_satisfied(v_c_1706_, v_a_1707_, v_a_1708_, v_a_1709_, v_a_1710_, v_a_1711_, v_a_1712_, v_a_1713_, v_a_1714_, v_a_1715_, v_a_1716_, v_a_1717_);
lean_dec(v_a_1717_);
lean_dec_ref(v_a_1716_);
lean_dec(v_a_1715_);
lean_dec_ref(v_a_1714_);
lean_dec(v_a_1713_);
lean_dec_ref(v_a_1712_);
lean_dec(v_a_1711_);
lean_dec_ref(v_a_1710_);
lean_dec(v_a_1709_);
lean_dec(v_a_1708_);
lean_dec(v_a_1707_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied(lean_object* v_c_1720_, lean_object* v_a_1721_, lean_object* v_a_1722_, lean_object* v_a_1723_, lean_object* v_a_1724_, lean_object* v_a_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_, lean_object* v_a_1728_, lean_object* v_a_1729_, lean_object* v_a_1730_, lean_object* v_a_1731_){
_start:
{
lean_object* v_p_1733_; lean_object* v___x_1734_; 
v_p_1733_ = lean_ctor_get(v_c_1720_, 0);
lean_inc(v_p_1733_);
lean_dec_ref(v_c_1720_);
v___x_1734_ = l_Lean_Grind_Linarith_Poly_eval_x3f(v_p_1733_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_, v_a_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_, v_a_1730_, v_a_1731_);
if (lean_obj_tag(v___x_1734_) == 0)
{
lean_object* v_a_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1756_; 
v_a_1735_ = lean_ctor_get(v___x_1734_, 0);
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1734_);
if (v_isSharedCheck_1756_ == 0)
{
v___x_1737_ = v___x_1734_;
v_isShared_1738_ = v_isSharedCheck_1756_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_a_1735_);
lean_dec(v___x_1734_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1756_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
if (lean_obj_tag(v_a_1735_) == 1)
{
lean_object* v_val_1739_; uint8_t v___y_1741_; lean_object* v___x_1747_; uint8_t v___x_1748_; 
v_val_1739_ = lean_ctor_get(v_a_1735_, 0);
lean_inc(v_val_1739_);
lean_dec_ref_known(v_a_1735_, 1);
v___x_1747_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0, &l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0_once, _init_l_Lean_Grind_Linarith_Poly_eval_x3f___closed__0);
v___x_1748_ = l_instDecidableEqRat_decEq(v_val_1739_, v___x_1747_);
lean_dec(v_val_1739_);
if (v___x_1748_ == 0)
{
uint8_t v___x_1749_; 
v___x_1749_ = 1;
v___y_1741_ = v___x_1749_;
goto v___jp_1740_;
}
else
{
uint8_t v___x_1750_; 
v___x_1750_ = 0;
v___y_1741_ = v___x_1750_;
goto v___jp_1740_;
}
v___jp_1740_:
{
uint8_t v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1745_; 
v___x_1742_ = l_Lean_Bool_toLBool(v___y_1741_);
v___x_1743_ = lean_box(v___x_1742_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 0, v___x_1743_);
v___x_1745_ = v___x_1737_;
goto v_reusejp_1744_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v___x_1743_);
v___x_1745_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1744_;
}
v_reusejp_1744_:
{
return v___x_1745_;
}
}
}
else
{
uint8_t v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1754_; 
lean_dec(v_a_1735_);
v___x_1751_ = 2;
v___x_1752_ = lean_box(v___x_1751_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 0, v___x_1752_);
v___x_1754_ = v___x_1737_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v___x_1752_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
}
else
{
lean_object* v_a_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1764_; 
v_a_1757_ = lean_ctor_get(v___x_1734_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1734_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1759_ = v___x_1734_;
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_a_1757_);
lean_dec(v___x_1734_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1762_; 
if (v_isShared_1760_ == 0)
{
v___x_1762_ = v___x_1759_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_a_1757_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied___boxed(lean_object* v_c_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_, lean_object* v_a_1774_, lean_object* v_a_1775_, lean_object* v_a_1776_, lean_object* v_a_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l_Lean_Meta_Grind_Arith_Linear_DiseqCnstr_satisfied(v_c_1765_, v_a_1766_, v_a_1767_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_, v_a_1772_, v_a_1773_, v_a_1774_, v_a_1775_, v_a_1776_);
lean_dec(v_a_1776_);
lean_dec_ref(v_a_1775_);
lean_dec(v_a_1774_);
lean_dec_ref(v_a_1773_);
lean_dec(v_a_1772_);
lean_dec_ref(v_a_1771_);
lean_dec(v_a_1770_);
lean_dec_ref(v_a_1769_);
lean_dec(v_a_1768_);
lean_dec(v_a_1767_);
lean_dec(v_a_1766_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0(lean_object* v_a_1779_, lean_object* v_x_1780_, lean_object* v_s_1781_){
_start:
{
lean_object* v_structs_1782_; lean_object* v_typeIdOf_1783_; lean_object* v_exprToStructId_1784_; lean_object* v_exprToStructIdEntries_1785_; lean_object* v_forbiddenNatModules_1786_; lean_object* v_natStructs_1787_; lean_object* v_natTypeIdOf_1788_; lean_object* v_exprToNatStructId_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; 
v_structs_1782_ = lean_ctor_get(v_s_1781_, 0);
v_typeIdOf_1783_ = lean_ctor_get(v_s_1781_, 1);
v_exprToStructId_1784_ = lean_ctor_get(v_s_1781_, 2);
v_exprToStructIdEntries_1785_ = lean_ctor_get(v_s_1781_, 3);
v_forbiddenNatModules_1786_ = lean_ctor_get(v_s_1781_, 4);
v_natStructs_1787_ = lean_ctor_get(v_s_1781_, 5);
v_natTypeIdOf_1788_ = lean_ctor_get(v_s_1781_, 6);
v_exprToNatStructId_1789_ = lean_ctor_get(v_s_1781_, 7);
v___x_1790_ = lean_array_get_size(v_structs_1782_);
v___x_1791_ = lean_nat_dec_lt(v_a_1779_, v___x_1790_);
if (v___x_1791_ == 0)
{
return v_s_1781_;
}
else
{
lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1853_; 
lean_inc_ref(v_exprToNatStructId_1789_);
lean_inc_ref(v_natTypeIdOf_1788_);
lean_inc_ref(v_natStructs_1787_);
lean_inc_ref(v_forbiddenNatModules_1786_);
lean_inc_ref(v_exprToStructIdEntries_1785_);
lean_inc_ref(v_exprToStructId_1784_);
lean_inc_ref(v_typeIdOf_1783_);
lean_inc_ref(v_structs_1782_);
v_isSharedCheck_1853_ = !lean_is_exclusive(v_s_1781_);
if (v_isSharedCheck_1853_ == 0)
{
lean_object* v_unused_1854_; lean_object* v_unused_1855_; lean_object* v_unused_1856_; lean_object* v_unused_1857_; lean_object* v_unused_1858_; lean_object* v_unused_1859_; lean_object* v_unused_1860_; lean_object* v_unused_1861_; 
v_unused_1854_ = lean_ctor_get(v_s_1781_, 7);
lean_dec(v_unused_1854_);
v_unused_1855_ = lean_ctor_get(v_s_1781_, 6);
lean_dec(v_unused_1855_);
v_unused_1856_ = lean_ctor_get(v_s_1781_, 5);
lean_dec(v_unused_1856_);
v_unused_1857_ = lean_ctor_get(v_s_1781_, 4);
lean_dec(v_unused_1857_);
v_unused_1858_ = lean_ctor_get(v_s_1781_, 3);
lean_dec(v_unused_1858_);
v_unused_1859_ = lean_ctor_get(v_s_1781_, 2);
lean_dec(v_unused_1859_);
v_unused_1860_ = lean_ctor_get(v_s_1781_, 1);
lean_dec(v_unused_1860_);
v_unused_1861_ = lean_ctor_get(v_s_1781_, 0);
lean_dec(v_unused_1861_);
v___x_1793_ = v_s_1781_;
v_isShared_1794_ = v_isSharedCheck_1853_;
goto v_resetjp_1792_;
}
else
{
lean_dec(v_s_1781_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1853_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v_v_1795_; lean_object* v_id_1796_; lean_object* v_ringId_x3f_1797_; lean_object* v_type_1798_; lean_object* v_u_1799_; lean_object* v_intModuleInst_1800_; lean_object* v_leInst_x3f_1801_; lean_object* v_ltInst_x3f_1802_; lean_object* v_lawfulOrderLTInst_x3f_1803_; lean_object* v_isPreorderInst_x3f_1804_; lean_object* v_orderedAddInst_x3f_1805_; lean_object* v_isLinearInst_x3f_1806_; lean_object* v_noNatDivInst_x3f_1807_; lean_object* v_ringInst_x3f_1808_; lean_object* v_commRingInst_x3f_1809_; lean_object* v_orderedRingInst_x3f_1810_; lean_object* v_fieldInst_x3f_1811_; lean_object* v_charInst_x3f_1812_; lean_object* v_zero_1813_; lean_object* v_ofNatZero_1814_; lean_object* v_one_x3f_1815_; lean_object* v_leFn_x3f_1816_; lean_object* v_ltFn_x3f_1817_; lean_object* v_addFn_1818_; lean_object* v_zsmulFn_1819_; lean_object* v_nsmulFn_1820_; lean_object* v_zsmulFn_x3f_1821_; lean_object* v_nsmulFn_x3f_1822_; lean_object* v_homomulFn_x3f_1823_; lean_object* v_subFn_1824_; lean_object* v_negFn_1825_; lean_object* v_vars_1826_; lean_object* v_varMap_1827_; lean_object* v_lowers_1828_; lean_object* v_uppers_1829_; lean_object* v_diseqs_1830_; lean_object* v_assignment_1831_; uint8_t v_caseSplits_1832_; lean_object* v_conflict_x3f_1833_; lean_object* v_diseqSplits_1834_; lean_object* v_elimEqs_1835_; lean_object* v_elimStack_1836_; lean_object* v_occurs_1837_; lean_object* v_ignored_1838_; lean_object* v___x_1840_; uint8_t v_isShared_1841_; uint8_t v_isSharedCheck_1852_; 
v_v_1795_ = lean_array_fget(v_structs_1782_, v_a_1779_);
v_id_1796_ = lean_ctor_get(v_v_1795_, 0);
v_ringId_x3f_1797_ = lean_ctor_get(v_v_1795_, 1);
v_type_1798_ = lean_ctor_get(v_v_1795_, 2);
v_u_1799_ = lean_ctor_get(v_v_1795_, 3);
v_intModuleInst_1800_ = lean_ctor_get(v_v_1795_, 4);
v_leInst_x3f_1801_ = lean_ctor_get(v_v_1795_, 5);
v_ltInst_x3f_1802_ = lean_ctor_get(v_v_1795_, 6);
v_lawfulOrderLTInst_x3f_1803_ = lean_ctor_get(v_v_1795_, 7);
v_isPreorderInst_x3f_1804_ = lean_ctor_get(v_v_1795_, 8);
v_orderedAddInst_x3f_1805_ = lean_ctor_get(v_v_1795_, 9);
v_isLinearInst_x3f_1806_ = lean_ctor_get(v_v_1795_, 10);
v_noNatDivInst_x3f_1807_ = lean_ctor_get(v_v_1795_, 11);
v_ringInst_x3f_1808_ = lean_ctor_get(v_v_1795_, 12);
v_commRingInst_x3f_1809_ = lean_ctor_get(v_v_1795_, 13);
v_orderedRingInst_x3f_1810_ = lean_ctor_get(v_v_1795_, 14);
v_fieldInst_x3f_1811_ = lean_ctor_get(v_v_1795_, 15);
v_charInst_x3f_1812_ = lean_ctor_get(v_v_1795_, 16);
v_zero_1813_ = lean_ctor_get(v_v_1795_, 17);
v_ofNatZero_1814_ = lean_ctor_get(v_v_1795_, 18);
v_one_x3f_1815_ = lean_ctor_get(v_v_1795_, 19);
v_leFn_x3f_1816_ = lean_ctor_get(v_v_1795_, 20);
v_ltFn_x3f_1817_ = lean_ctor_get(v_v_1795_, 21);
v_addFn_1818_ = lean_ctor_get(v_v_1795_, 22);
v_zsmulFn_1819_ = lean_ctor_get(v_v_1795_, 23);
v_nsmulFn_1820_ = lean_ctor_get(v_v_1795_, 24);
v_zsmulFn_x3f_1821_ = lean_ctor_get(v_v_1795_, 25);
v_nsmulFn_x3f_1822_ = lean_ctor_get(v_v_1795_, 26);
v_homomulFn_x3f_1823_ = lean_ctor_get(v_v_1795_, 27);
v_subFn_1824_ = lean_ctor_get(v_v_1795_, 28);
v_negFn_1825_ = lean_ctor_get(v_v_1795_, 29);
v_vars_1826_ = lean_ctor_get(v_v_1795_, 30);
v_varMap_1827_ = lean_ctor_get(v_v_1795_, 31);
v_lowers_1828_ = lean_ctor_get(v_v_1795_, 32);
v_uppers_1829_ = lean_ctor_get(v_v_1795_, 33);
v_diseqs_1830_ = lean_ctor_get(v_v_1795_, 34);
v_assignment_1831_ = lean_ctor_get(v_v_1795_, 35);
v_caseSplits_1832_ = lean_ctor_get_uint8(v_v_1795_, sizeof(void*)*42);
v_conflict_x3f_1833_ = lean_ctor_get(v_v_1795_, 36);
v_diseqSplits_1834_ = lean_ctor_get(v_v_1795_, 37);
v_elimEqs_1835_ = lean_ctor_get(v_v_1795_, 38);
v_elimStack_1836_ = lean_ctor_get(v_v_1795_, 39);
v_occurs_1837_ = lean_ctor_get(v_v_1795_, 40);
v_ignored_1838_ = lean_ctor_get(v_v_1795_, 41);
v_isSharedCheck_1852_ = !lean_is_exclusive(v_v_1795_);
if (v_isSharedCheck_1852_ == 0)
{
v___x_1840_ = v_v_1795_;
v_isShared_1841_ = v_isSharedCheck_1852_;
goto v_resetjp_1839_;
}
else
{
lean_inc(v_ignored_1838_);
lean_inc(v_occurs_1837_);
lean_inc(v_elimStack_1836_);
lean_inc(v_elimEqs_1835_);
lean_inc(v_diseqSplits_1834_);
lean_inc(v_conflict_x3f_1833_);
lean_inc(v_assignment_1831_);
lean_inc(v_diseqs_1830_);
lean_inc(v_uppers_1829_);
lean_inc(v_lowers_1828_);
lean_inc(v_varMap_1827_);
lean_inc(v_vars_1826_);
lean_inc(v_negFn_1825_);
lean_inc(v_subFn_1824_);
lean_inc(v_homomulFn_x3f_1823_);
lean_inc(v_nsmulFn_x3f_1822_);
lean_inc(v_zsmulFn_x3f_1821_);
lean_inc(v_nsmulFn_1820_);
lean_inc(v_zsmulFn_1819_);
lean_inc(v_addFn_1818_);
lean_inc(v_ltFn_x3f_1817_);
lean_inc(v_leFn_x3f_1816_);
lean_inc(v_one_x3f_1815_);
lean_inc(v_ofNatZero_1814_);
lean_inc(v_zero_1813_);
lean_inc(v_charInst_x3f_1812_);
lean_inc(v_fieldInst_x3f_1811_);
lean_inc(v_orderedRingInst_x3f_1810_);
lean_inc(v_commRingInst_x3f_1809_);
lean_inc(v_ringInst_x3f_1808_);
lean_inc(v_noNatDivInst_x3f_1807_);
lean_inc(v_isLinearInst_x3f_1806_);
lean_inc(v_orderedAddInst_x3f_1805_);
lean_inc(v_isPreorderInst_x3f_1804_);
lean_inc(v_lawfulOrderLTInst_x3f_1803_);
lean_inc(v_ltInst_x3f_1802_);
lean_inc(v_leInst_x3f_1801_);
lean_inc(v_intModuleInst_1800_);
lean_inc(v_u_1799_);
lean_inc(v_type_1798_);
lean_inc(v_ringId_x3f_1797_);
lean_inc(v_id_1796_);
lean_dec(v_v_1795_);
v___x_1840_ = lean_box(0);
v_isShared_1841_ = v_isSharedCheck_1852_;
goto v_resetjp_1839_;
}
v_resetjp_1839_:
{
lean_object* v___x_1842_; lean_object* v_xs_x27_1843_; lean_object* v___x_1844_; lean_object* v___x_1846_; 
v___x_1842_ = lean_box(0);
v_xs_x27_1843_ = lean_array_fset(v_structs_1782_, v_a_1779_, v___x_1842_);
v___x_1844_ = l_Lean_Meta_Grind_Arith_shrink(v_assignment_1831_, v_x_1780_);
if (v_isShared_1841_ == 0)
{
lean_ctor_set(v___x_1840_, 35, v___x_1844_);
v___x_1846_ = v___x_1840_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v_id_1796_);
lean_ctor_set(v_reuseFailAlloc_1851_, 1, v_ringId_x3f_1797_);
lean_ctor_set(v_reuseFailAlloc_1851_, 2, v_type_1798_);
lean_ctor_set(v_reuseFailAlloc_1851_, 3, v_u_1799_);
lean_ctor_set(v_reuseFailAlloc_1851_, 4, v_intModuleInst_1800_);
lean_ctor_set(v_reuseFailAlloc_1851_, 5, v_leInst_x3f_1801_);
lean_ctor_set(v_reuseFailAlloc_1851_, 6, v_ltInst_x3f_1802_);
lean_ctor_set(v_reuseFailAlloc_1851_, 7, v_lawfulOrderLTInst_x3f_1803_);
lean_ctor_set(v_reuseFailAlloc_1851_, 8, v_isPreorderInst_x3f_1804_);
lean_ctor_set(v_reuseFailAlloc_1851_, 9, v_orderedAddInst_x3f_1805_);
lean_ctor_set(v_reuseFailAlloc_1851_, 10, v_isLinearInst_x3f_1806_);
lean_ctor_set(v_reuseFailAlloc_1851_, 11, v_noNatDivInst_x3f_1807_);
lean_ctor_set(v_reuseFailAlloc_1851_, 12, v_ringInst_x3f_1808_);
lean_ctor_set(v_reuseFailAlloc_1851_, 13, v_commRingInst_x3f_1809_);
lean_ctor_set(v_reuseFailAlloc_1851_, 14, v_orderedRingInst_x3f_1810_);
lean_ctor_set(v_reuseFailAlloc_1851_, 15, v_fieldInst_x3f_1811_);
lean_ctor_set(v_reuseFailAlloc_1851_, 16, v_charInst_x3f_1812_);
lean_ctor_set(v_reuseFailAlloc_1851_, 17, v_zero_1813_);
lean_ctor_set(v_reuseFailAlloc_1851_, 18, v_ofNatZero_1814_);
lean_ctor_set(v_reuseFailAlloc_1851_, 19, v_one_x3f_1815_);
lean_ctor_set(v_reuseFailAlloc_1851_, 20, v_leFn_x3f_1816_);
lean_ctor_set(v_reuseFailAlloc_1851_, 21, v_ltFn_x3f_1817_);
lean_ctor_set(v_reuseFailAlloc_1851_, 22, v_addFn_1818_);
lean_ctor_set(v_reuseFailAlloc_1851_, 23, v_zsmulFn_1819_);
lean_ctor_set(v_reuseFailAlloc_1851_, 24, v_nsmulFn_1820_);
lean_ctor_set(v_reuseFailAlloc_1851_, 25, v_zsmulFn_x3f_1821_);
lean_ctor_set(v_reuseFailAlloc_1851_, 26, v_nsmulFn_x3f_1822_);
lean_ctor_set(v_reuseFailAlloc_1851_, 27, v_homomulFn_x3f_1823_);
lean_ctor_set(v_reuseFailAlloc_1851_, 28, v_subFn_1824_);
lean_ctor_set(v_reuseFailAlloc_1851_, 29, v_negFn_1825_);
lean_ctor_set(v_reuseFailAlloc_1851_, 30, v_vars_1826_);
lean_ctor_set(v_reuseFailAlloc_1851_, 31, v_varMap_1827_);
lean_ctor_set(v_reuseFailAlloc_1851_, 32, v_lowers_1828_);
lean_ctor_set(v_reuseFailAlloc_1851_, 33, v_uppers_1829_);
lean_ctor_set(v_reuseFailAlloc_1851_, 34, v_diseqs_1830_);
lean_ctor_set(v_reuseFailAlloc_1851_, 35, v___x_1844_);
lean_ctor_set(v_reuseFailAlloc_1851_, 36, v_conflict_x3f_1833_);
lean_ctor_set(v_reuseFailAlloc_1851_, 37, v_diseqSplits_1834_);
lean_ctor_set(v_reuseFailAlloc_1851_, 38, v_elimEqs_1835_);
lean_ctor_set(v_reuseFailAlloc_1851_, 39, v_elimStack_1836_);
lean_ctor_set(v_reuseFailAlloc_1851_, 40, v_occurs_1837_);
lean_ctor_set(v_reuseFailAlloc_1851_, 41, v_ignored_1838_);
lean_ctor_set_uint8(v_reuseFailAlloc_1851_, sizeof(void*)*42, v_caseSplits_1832_);
v___x_1846_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1847_; lean_object* v___x_1849_; 
v___x_1847_ = lean_array_fset(v_xs_x27_1843_, v_a_1779_, v___x_1846_);
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 0, v___x_1847_);
v___x_1849_ = v___x_1793_;
goto v_reusejp_1848_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v___x_1847_);
lean_ctor_set(v_reuseFailAlloc_1850_, 1, v_typeIdOf_1783_);
lean_ctor_set(v_reuseFailAlloc_1850_, 2, v_exprToStructId_1784_);
lean_ctor_set(v_reuseFailAlloc_1850_, 3, v_exprToStructIdEntries_1785_);
lean_ctor_set(v_reuseFailAlloc_1850_, 4, v_forbiddenNatModules_1786_);
lean_ctor_set(v_reuseFailAlloc_1850_, 5, v_natStructs_1787_);
lean_ctor_set(v_reuseFailAlloc_1850_, 6, v_natTypeIdOf_1788_);
lean_ctor_set(v_reuseFailAlloc_1850_, 7, v_exprToNatStructId_1789_);
v___x_1849_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1848_;
}
v_reusejp_1848_:
{
return v___x_1849_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0___boxed(lean_object* v_a_1862_, lean_object* v_x_1863_, lean_object* v_s_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0(v_a_1862_, v_x_1863_, v_s_1864_);
lean_dec(v_x_1863_);
lean_dec(v_a_1862_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(lean_object* v_x_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_){
_start:
{
lean_object* v___f_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_inc(v_a_1867_);
v___f_1870_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1870_, 0, v_a_1867_);
lean_closure_set(v___f_1870_, 1, v_x_1866_);
v___x_1871_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_1872_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_1871_, v___f_1870_, v_a_1868_);
return v___x_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg___boxed(lean_object* v_x_1873_, lean_object* v_a_1874_, lean_object* v_a_1875_, lean_object* v_a_1876_){
_start:
{
lean_object* v_res_1877_; 
v_res_1877_ = l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(v_x_1873_, v_a_1874_, v_a_1875_);
lean_dec(v_a_1875_);
lean_dec(v_a_1874_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom(lean_object* v_x_1878_, lean_object* v_a_1879_, lean_object* v_a_1880_, lean_object* v_a_1881_, lean_object* v_a_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_, lean_object* v_a_1887_, lean_object* v_a_1888_, lean_object* v_a_1889_){
_start:
{
lean_object* v___x_1891_; 
v___x_1891_ = l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___redArg(v_x_1878_, v_a_1879_, v_a_1880_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom___boxed(lean_object* v_x_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_, lean_object* v_a_1903_, lean_object* v_a_1904_){
_start:
{
lean_object* v_res_1905_; 
v_res_1905_ = l_Lean_Meta_Grind_Arith_Linear_resetAssignmentFrom(v_x_1892_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_, v_a_1897_, v_a_1898_, v_a_1899_, v_a_1900_, v_a_1901_, v_a_1902_, v_a_1903_);
lean_dec(v_a_1903_);
lean_dec_ref(v_a_1902_);
lean_dec(v_a_1901_);
lean_dec_ref(v_a_1900_);
lean_dec(v_a_1899_);
lean_dec_ref(v_a_1898_);
lean_dec(v_a_1897_);
lean_dec_ref(v_a_1896_);
lean_dec(v_a_1895_);
lean_dec(v_a_1894_);
lean_dec(v_a_1893_);
return v_res_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getVar(lean_object* v_x_1906_, lean_object* v_a_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_, lean_object* v_a_1916_, lean_object* v_a_1917_){
_start:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1919_ = l_Lean_instInhabitedExpr;
v___x_1920_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1907_, v_a_1908_, v_a_1909_, v_a_1910_, v_a_1911_, v_a_1912_, v_a_1913_, v_a_1914_, v_a_1915_, v_a_1916_, v_a_1917_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1936_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1923_ = v___x_1920_;
v_isShared_1924_ = v_isSharedCheck_1936_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_a_1921_);
lean_dec(v___x_1920_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1936_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v_vars_1925_; lean_object* v_size_1926_; uint8_t v___x_1927_; 
v_vars_1925_ = lean_ctor_get(v_a_1921_, 30);
lean_inc_ref(v_vars_1925_);
lean_dec(v_a_1921_);
v_size_1926_ = lean_ctor_get(v_vars_1925_, 2);
v___x_1927_ = lean_nat_dec_lt(v_x_1906_, v_size_1926_);
if (v___x_1927_ == 0)
{
lean_object* v___x_1928_; lean_object* v___x_1930_; 
lean_dec_ref(v_vars_1925_);
v___x_1928_ = l_outOfBounds___redArg(v___x_1919_);
if (v_isShared_1924_ == 0)
{
lean_ctor_set(v___x_1923_, 0, v___x_1928_);
v___x_1930_ = v___x_1923_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
else
{
lean_object* v___x_1932_; lean_object* v___x_1934_; 
v___x_1932_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1919_, v_vars_1925_, v_x_1906_);
lean_dec_ref(v_vars_1925_);
if (v_isShared_1924_ == 0)
{
lean_ctor_set(v___x_1923_, 0, v___x_1932_);
v___x_1934_ = v___x_1923_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v___x_1932_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
return v___x_1934_;
}
}
}
}
else
{
lean_object* v_a_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1944_; 
v_a_1937_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1944_ == 0)
{
v___x_1939_ = v___x_1920_;
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_a_1937_);
lean_dec(v___x_1920_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1944_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1942_; 
if (v_isShared_1940_ == 0)
{
v___x_1942_ = v___x_1939_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1943_; 
v_reuseFailAlloc_1943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1943_, 0, v_a_1937_);
v___x_1942_ = v_reuseFailAlloc_1943_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
return v___x_1942_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getVar___boxed(lean_object* v_x_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_, lean_object* v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_, lean_object* v_a_1956_, lean_object* v_a_1957_){
_start:
{
lean_object* v_res_1958_; 
v_res_1958_ = l_Lean_Meta_Grind_Arith_Linear_getVar(v_x_1945_, v_a_1946_, v_a_1947_, v_a_1948_, v_a_1949_, v_a_1950_, v_a_1951_, v_a_1952_, v_a_1953_, v_a_1954_, v_a_1955_, v_a_1956_);
lean_dec(v_a_1956_);
lean_dec_ref(v_a_1955_);
lean_dec(v_a_1954_);
lean_dec_ref(v_a_1953_);
lean_dec(v_a_1952_);
lean_dec_ref(v_a_1951_);
lean_dec(v_a_1950_);
lean_dec_ref(v_a_1949_);
lean_dec(v_a_1948_);
lean_dec(v_a_1947_);
lean_dec(v_a_1946_);
lean_dec(v_x_1945_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_inconsistent(lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = l_Lean_Meta_Grind_isInconsistent___redArg(v_a_1960_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; uint8_t v___x_1973_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v___x_1973_ = lean_unbox(v_a_1972_);
if (v___x_1973_ == 0)
{
lean_object* v___x_1974_; 
lean_inc(v_a_1972_);
lean_dec_ref_known(v___x_1971_, 1);
v___x_1974_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_1959_, v_a_1960_, v_a_1961_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_1969_);
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_object* v_a_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1988_; 
v_a_1975_ = lean_ctor_get(v___x_1974_, 0);
v_isSharedCheck_1988_ = !lean_is_exclusive(v___x_1974_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1977_ = v___x_1974_;
v_isShared_1978_ = v_isSharedCheck_1988_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_a_1975_);
lean_dec(v___x_1974_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1988_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v_conflict_x3f_1979_; 
v_conflict_x3f_1979_ = lean_ctor_get(v_a_1975_, 36);
lean_inc(v_conflict_x3f_1979_);
lean_dec(v_a_1975_);
if (lean_obj_tag(v_conflict_x3f_1979_) == 0)
{
lean_object* v___x_1981_; 
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 0, v_a_1972_);
v___x_1981_ = v___x_1977_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_a_1972_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
else
{
uint8_t v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1986_; 
lean_dec_ref_known(v_conflict_x3f_1979_, 1);
lean_dec(v_a_1972_);
v___x_1983_ = 1;
v___x_1984_ = lean_box(v___x_1983_);
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 0, v___x_1984_);
v___x_1986_ = v___x_1977_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v___x_1984_);
v___x_1986_ = v_reuseFailAlloc_1987_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
return v___x_1986_;
}
}
}
}
else
{
lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1996_; 
lean_dec(v_a_1972_);
v_a_1989_ = lean_ctor_get(v___x_1974_, 0);
v_isSharedCheck_1996_ = !lean_is_exclusive(v___x_1974_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1991_ = v___x_1974_;
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v___x_1974_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_a_1989_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
}
}
else
{
return v___x_1971_;
}
}
else
{
return v___x_1971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_inconsistent___boxed(lean_object* v_a_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_, lean_object* v_a_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Lean_Meta_Grind_Arith_Linear_inconsistent(v_a_1997_, v_a_1998_, v_a_1999_, v_a_2000_, v_a_2001_, v_a_2002_, v_a_2003_, v_a_2004_, v_a_2005_, v_a_2006_, v_a_2007_);
lean_dec(v_a_2007_);
lean_dec_ref(v_a_2006_);
lean_dec(v_a_2005_);
lean_dec_ref(v_a_2004_);
lean_dec(v_a_2003_);
lean_dec_ref(v_a_2002_);
lean_dec(v_a_2001_);
lean_dec_ref(v_a_2000_);
lean_dec(v_a_1999_);
lean_dec(v_a_1998_);
lean_dec(v_a_1997_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_eliminated(lean_object* v_x_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_, lean_object* v_a_2021_){
_start:
{
lean_object* v___x_2023_; lean_object* v___x_2024_; 
v___x_2023_ = lean_box(0);
v___x_2024_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_2011_, v_a_2012_, v_a_2013_, v_a_2014_, v_a_2015_, v_a_2016_, v_a_2017_, v_a_2018_, v_a_2019_, v_a_2020_, v_a_2021_);
if (lean_obj_tag(v___x_2024_) == 0)
{
lean_object* v_a_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2046_; 
v_a_2025_ = lean_ctor_get(v___x_2024_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2027_ = v___x_2024_;
v_isShared_2028_ = v_isSharedCheck_2046_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_a_2025_);
lean_dec(v___x_2024_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2046_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v_elimEqs_2029_; lean_object* v_size_2030_; lean_object* v___y_2032_; uint8_t v___x_2043_; 
v_elimEqs_2029_ = lean_ctor_get(v_a_2025_, 38);
lean_inc_ref(v_elimEqs_2029_);
lean_dec(v_a_2025_);
v_size_2030_ = lean_ctor_get(v_elimEqs_2029_, 2);
v___x_2043_ = lean_nat_dec_lt(v_x_2010_, v_size_2030_);
if (v___x_2043_ == 0)
{
lean_object* v___x_2044_; 
lean_dec_ref(v_elimEqs_2029_);
v___x_2044_ = l_outOfBounds___redArg(v___x_2023_);
v___y_2032_ = v___x_2044_;
goto v___jp_2031_;
}
else
{
lean_object* v___x_2045_; 
v___x_2045_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2023_, v_elimEqs_2029_, v_x_2010_);
lean_dec_ref(v_elimEqs_2029_);
v___y_2032_ = v___x_2045_;
goto v___jp_2031_;
}
v___jp_2031_:
{
if (lean_obj_tag(v___y_2032_) == 0)
{
uint8_t v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2036_; 
v___x_2033_ = 0;
v___x_2034_ = lean_box(v___x_2033_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v___x_2034_);
v___x_2036_ = v___x_2027_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v___x_2034_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
else
{
uint8_t v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2041_; 
lean_dec_ref_known(v___y_2032_, 1);
v___x_2038_ = 1;
v___x_2039_ = lean_box(v___x_2038_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v___x_2039_);
v___x_2041_ = v___x_2027_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v___x_2039_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
}
}
}
else
{
lean_object* v_a_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2054_; 
v_a_2047_ = lean_ctor_get(v___x_2024_, 0);
v_isSharedCheck_2054_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2049_ = v___x_2024_;
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_a_2047_);
lean_dec(v___x_2024_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2052_; 
if (v_isShared_2050_ == 0)
{
v___x_2052_ = v___x_2049_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v_a_2047_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
return v___x_2052_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_eliminated___boxed(lean_object* v_x_2055_, lean_object* v_a_2056_, lean_object* v_a_2057_, lean_object* v_a_2058_, lean_object* v_a_2059_, lean_object* v_a_2060_, lean_object* v_a_2061_, lean_object* v_a_2062_, lean_object* v_a_2063_, lean_object* v_a_2064_, lean_object* v_a_2065_, lean_object* v_a_2066_, lean_object* v_a_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l_Lean_Meta_Grind_Arith_Linear_eliminated(v_x_2055_, v_a_2056_, v_a_2057_, v_a_2058_, v_a_2059_, v_a_2060_, v_a_2061_, v_a_2062_, v_a_2063_, v_a_2064_, v_a_2065_, v_a_2066_);
lean_dec(v_a_2066_);
lean_dec_ref(v_a_2065_);
lean_dec(v_a_2064_);
lean_dec_ref(v_a_2063_);
lean_dec(v_a_2062_);
lean_dec_ref(v_a_2061_);
lean_dec(v_a_2060_);
lean_dec_ref(v_a_2059_);
lean_dec(v_a_2058_);
lean_dec(v_a_2057_);
lean_dec(v_a_2056_);
lean_dec(v_x_2055_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOccursOf(lean_object* v_x_2069_, lean_object* v_a_2070_, lean_object* v_a_2071_, lean_object* v_a_2072_, lean_object* v_a_2073_, lean_object* v_a_2074_, lean_object* v_a_2075_, lean_object* v_a_2076_, lean_object* v_a_2077_, lean_object* v_a_2078_, lean_object* v_a_2079_, lean_object* v_a_2080_){
_start:
{
lean_object* v___x_2082_; 
v___x_2082_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_2070_, v_a_2071_, v_a_2072_, v_a_2073_, v_a_2074_, v_a_2075_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_, v_a_2080_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v_a_2083_; lean_object* v___x_2085_; uint8_t v_isShared_2086_; uint8_t v_isSharedCheck_2099_; 
v_a_2083_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2099_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2099_ == 0)
{
v___x_2085_ = v___x_2082_;
v_isShared_2086_ = v_isSharedCheck_2099_;
goto v_resetjp_2084_;
}
else
{
lean_inc(v_a_2083_);
lean_dec(v___x_2082_);
v___x_2085_ = lean_box(0);
v_isShared_2086_ = v_isSharedCheck_2099_;
goto v_resetjp_2084_;
}
v_resetjp_2084_:
{
lean_object* v_occurs_2087_; lean_object* v_size_2088_; lean_object* v___x_2089_; uint8_t v___x_2090_; 
v_occurs_2087_ = lean_ctor_get(v_a_2083_, 40);
lean_inc_ref(v_occurs_2087_);
lean_dec(v_a_2083_);
v_size_2088_ = lean_ctor_get(v_occurs_2087_, 2);
v___x_2089_ = lean_box(1);
v___x_2090_ = lean_nat_dec_lt(v_x_2069_, v_size_2088_);
if (v___x_2090_ == 0)
{
lean_object* v___x_2091_; lean_object* v___x_2093_; 
lean_dec_ref(v_occurs_2087_);
v___x_2091_ = l_outOfBounds___redArg(v___x_2089_);
if (v_isShared_2086_ == 0)
{
lean_ctor_set(v___x_2085_, 0, v___x_2091_);
v___x_2093_ = v___x_2085_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v___x_2091_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
else
{
lean_object* v___x_2095_; lean_object* v___x_2097_; 
v___x_2095_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2089_, v_occurs_2087_, v_x_2069_);
lean_dec_ref(v_occurs_2087_);
if (v_isShared_2086_ == 0)
{
lean_ctor_set(v___x_2085_, 0, v___x_2095_);
v___x_2097_ = v___x_2085_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_2095_);
v___x_2097_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
return v___x_2097_;
}
}
}
}
else
{
lean_object* v_a_2100_; lean_object* v___x_2102_; uint8_t v_isShared_2103_; uint8_t v_isSharedCheck_2107_; 
v_a_2100_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2107_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2102_ = v___x_2082_;
v_isShared_2103_ = v_isSharedCheck_2107_;
goto v_resetjp_2101_;
}
else
{
lean_inc(v_a_2100_);
lean_dec(v___x_2082_);
v___x_2102_ = lean_box(0);
v_isShared_2103_ = v_isSharedCheck_2107_;
goto v_resetjp_2101_;
}
v_resetjp_2101_:
{
lean_object* v___x_2105_; 
if (v_isShared_2103_ == 0)
{
v___x_2105_ = v___x_2102_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v_a_2100_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_getOccursOf___boxed(lean_object* v_x_2108_, lean_object* v_a_2109_, lean_object* v_a_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_, lean_object* v_a_2119_, lean_object* v_a_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l_Lean_Meta_Grind_Arith_Linear_getOccursOf(v_x_2108_, v_a_2109_, v_a_2110_, v_a_2111_, v_a_2112_, v_a_2113_, v_a_2114_, v_a_2115_, v_a_2116_, v_a_2117_, v_a_2118_, v_a_2119_);
lean_dec(v_a_2119_);
lean_dec_ref(v_a_2118_);
lean_dec(v_a_2117_);
lean_dec_ref(v_a_2116_);
lean_dec(v_a_2115_);
lean_dec_ref(v_a_2114_);
lean_dec(v_a_2113_);
lean_dec_ref(v_a_2112_);
lean_dec(v_a_2111_);
lean_dec(v_a_2110_);
lean_dec(v_a_2109_);
lean_dec(v_x_2108_);
return v_res_2121_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(lean_object* v_k_2122_, lean_object* v_t_2123_){
_start:
{
if (lean_obj_tag(v_t_2123_) == 0)
{
lean_object* v_k_2124_; lean_object* v_l_2125_; lean_object* v_r_2126_; uint8_t v___x_2127_; 
v_k_2124_ = lean_ctor_get(v_t_2123_, 1);
v_l_2125_ = lean_ctor_get(v_t_2123_, 3);
v_r_2126_ = lean_ctor_get(v_t_2123_, 4);
v___x_2127_ = lean_nat_dec_lt(v_k_2122_, v_k_2124_);
if (v___x_2127_ == 0)
{
uint8_t v___x_2128_; 
v___x_2128_ = lean_nat_dec_eq(v_k_2122_, v_k_2124_);
if (v___x_2128_ == 0)
{
v_t_2123_ = v_r_2126_;
goto _start;
}
else
{
return v___x_2128_;
}
}
else
{
v_t_2123_ = v_l_2125_;
goto _start;
}
}
else
{
uint8_t v___x_2131_; 
v___x_2131_ = 0;
return v___x_2131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg___boxed(lean_object* v_k_2132_, lean_object* v_t_2133_){
_start:
{
uint8_t v_res_2134_; lean_object* v_r_2135_; 
v_res_2134_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(v_k_2132_, v_t_2133_);
lean_dec(v_t_2133_);
lean_dec(v_k_2132_);
v_r_2135_ = lean_box(v_res_2134_);
return v_r_2135_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(lean_object* v_k_2136_, lean_object* v_v_2137_, lean_object* v_t_2138_){
_start:
{
if (lean_obj_tag(v_t_2138_) == 0)
{
lean_object* v_size_2139_; lean_object* v_k_2140_; lean_object* v_v_2141_; lean_object* v_l_2142_; lean_object* v_r_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2424_; 
v_size_2139_ = lean_ctor_get(v_t_2138_, 0);
v_k_2140_ = lean_ctor_get(v_t_2138_, 1);
v_v_2141_ = lean_ctor_get(v_t_2138_, 2);
v_l_2142_ = lean_ctor_get(v_t_2138_, 3);
v_r_2143_ = lean_ctor_get(v_t_2138_, 4);
v_isSharedCheck_2424_ = !lean_is_exclusive(v_t_2138_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2145_ = v_t_2138_;
v_isShared_2146_ = v_isSharedCheck_2424_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_r_2143_);
lean_inc(v_l_2142_);
lean_inc(v_v_2141_);
lean_inc(v_k_2140_);
lean_inc(v_size_2139_);
lean_dec(v_t_2138_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2424_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
uint8_t v___x_2147_; 
v___x_2147_ = lean_nat_dec_lt(v_k_2136_, v_k_2140_);
if (v___x_2147_ == 0)
{
uint8_t v___x_2148_; 
v___x_2148_ = lean_nat_dec_eq(v_k_2136_, v_k_2140_);
if (v___x_2148_ == 0)
{
lean_object* v_impl_2149_; lean_object* v___x_2150_; 
lean_dec(v_size_2139_);
v_impl_2149_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(v_k_2136_, v_v_2137_, v_r_2143_);
v___x_2150_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_2142_) == 0)
{
lean_object* v_size_2151_; lean_object* v_size_2152_; lean_object* v_k_2153_; lean_object* v_v_2154_; lean_object* v_l_2155_; lean_object* v_r_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; 
v_size_2151_ = lean_ctor_get(v_l_2142_, 0);
v_size_2152_ = lean_ctor_get(v_impl_2149_, 0);
v_k_2153_ = lean_ctor_get(v_impl_2149_, 1);
v_v_2154_ = lean_ctor_get(v_impl_2149_, 2);
v_l_2155_ = lean_ctor_get(v_impl_2149_, 3);
lean_inc(v_l_2155_);
v_r_2156_ = lean_ctor_get(v_impl_2149_, 4);
v___x_2157_ = lean_unsigned_to_nat(3u);
v___x_2158_ = lean_nat_mul(v___x_2157_, v_size_2151_);
v___x_2159_ = lean_nat_dec_lt(v___x_2158_, v_size_2152_);
lean_dec(v___x_2158_);
if (v___x_2159_ == 0)
{
lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2163_; 
lean_dec(v_l_2155_);
v___x_2160_ = lean_nat_add(v___x_2150_, v_size_2151_);
v___x_2161_ = lean_nat_add(v___x_2160_, v_size_2152_);
lean_dec(v___x_2160_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_impl_2149_);
lean_ctor_set(v___x_2145_, 0, v___x_2161_);
v___x_2163_ = v___x_2145_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v___x_2161_);
lean_ctor_set(v_reuseFailAlloc_2164_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2164_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2164_, 3, v_l_2142_);
lean_ctor_set(v_reuseFailAlloc_2164_, 4, v_impl_2149_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
return v___x_2163_;
}
}
else
{
lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2228_; 
lean_inc(v_r_2156_);
lean_inc(v_v_2154_);
lean_inc(v_k_2153_);
lean_inc(v_size_2152_);
v_isSharedCheck_2228_ = !lean_is_exclusive(v_impl_2149_);
if (v_isSharedCheck_2228_ == 0)
{
lean_object* v_unused_2229_; lean_object* v_unused_2230_; lean_object* v_unused_2231_; lean_object* v_unused_2232_; lean_object* v_unused_2233_; 
v_unused_2229_ = lean_ctor_get(v_impl_2149_, 4);
lean_dec(v_unused_2229_);
v_unused_2230_ = lean_ctor_get(v_impl_2149_, 3);
lean_dec(v_unused_2230_);
v_unused_2231_ = lean_ctor_get(v_impl_2149_, 2);
lean_dec(v_unused_2231_);
v_unused_2232_ = lean_ctor_get(v_impl_2149_, 1);
lean_dec(v_unused_2232_);
v_unused_2233_ = lean_ctor_get(v_impl_2149_, 0);
lean_dec(v_unused_2233_);
v___x_2166_ = v_impl_2149_;
v_isShared_2167_ = v_isSharedCheck_2228_;
goto v_resetjp_2165_;
}
else
{
lean_dec(v_impl_2149_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2228_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
lean_object* v_size_2168_; lean_object* v_k_2169_; lean_object* v_v_2170_; lean_object* v_l_2171_; lean_object* v_r_2172_; lean_object* v_size_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; uint8_t v___x_2176_; 
v_size_2168_ = lean_ctor_get(v_l_2155_, 0);
v_k_2169_ = lean_ctor_get(v_l_2155_, 1);
v_v_2170_ = lean_ctor_get(v_l_2155_, 2);
v_l_2171_ = lean_ctor_get(v_l_2155_, 3);
v_r_2172_ = lean_ctor_get(v_l_2155_, 4);
v_size_2173_ = lean_ctor_get(v_r_2156_, 0);
v___x_2174_ = lean_unsigned_to_nat(2u);
v___x_2175_ = lean_nat_mul(v___x_2174_, v_size_2173_);
v___x_2176_ = lean_nat_dec_lt(v_size_2168_, v___x_2175_);
lean_dec(v___x_2175_);
if (v___x_2176_ == 0)
{
lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2204_; 
lean_inc(v_r_2172_);
lean_inc(v_l_2171_);
lean_inc(v_v_2170_);
lean_inc(v_k_2169_);
v_isSharedCheck_2204_ = !lean_is_exclusive(v_l_2155_);
if (v_isSharedCheck_2204_ == 0)
{
lean_object* v_unused_2205_; lean_object* v_unused_2206_; lean_object* v_unused_2207_; lean_object* v_unused_2208_; lean_object* v_unused_2209_; 
v_unused_2205_ = lean_ctor_get(v_l_2155_, 4);
lean_dec(v_unused_2205_);
v_unused_2206_ = lean_ctor_get(v_l_2155_, 3);
lean_dec(v_unused_2206_);
v_unused_2207_ = lean_ctor_get(v_l_2155_, 2);
lean_dec(v_unused_2207_);
v_unused_2208_ = lean_ctor_get(v_l_2155_, 1);
lean_dec(v_unused_2208_);
v_unused_2209_ = lean_ctor_get(v_l_2155_, 0);
lean_dec(v_unused_2209_);
v___x_2178_ = v_l_2155_;
v_isShared_2179_ = v_isSharedCheck_2204_;
goto v_resetjp_2177_;
}
else
{
lean_dec(v_l_2155_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2204_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___y_2183_; lean_object* v___y_2184_; lean_object* v___y_2185_; lean_object* v___y_2194_; 
v___x_2180_ = lean_nat_add(v___x_2150_, v_size_2151_);
v___x_2181_ = lean_nat_add(v___x_2180_, v_size_2152_);
lean_dec(v_size_2152_);
if (lean_obj_tag(v_l_2171_) == 0)
{
lean_object* v_size_2202_; 
v_size_2202_ = lean_ctor_get(v_l_2171_, 0);
lean_inc(v_size_2202_);
v___y_2194_ = v_size_2202_;
goto v___jp_2193_;
}
else
{
lean_object* v___x_2203_; 
v___x_2203_ = lean_unsigned_to_nat(0u);
v___y_2194_ = v___x_2203_;
goto v___jp_2193_;
}
v___jp_2182_:
{
lean_object* v___x_2186_; lean_object* v___x_2188_; 
v___x_2186_ = lean_nat_add(v___y_2183_, v___y_2185_);
lean_dec(v___y_2185_);
lean_dec(v___y_2183_);
if (v_isShared_2179_ == 0)
{
lean_ctor_set(v___x_2178_, 4, v_r_2156_);
lean_ctor_set(v___x_2178_, 3, v_r_2172_);
lean_ctor_set(v___x_2178_, 2, v_v_2154_);
lean_ctor_set(v___x_2178_, 1, v_k_2153_);
lean_ctor_set(v___x_2178_, 0, v___x_2186_);
v___x_2188_ = v___x_2178_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v___x_2186_);
lean_ctor_set(v_reuseFailAlloc_2192_, 1, v_k_2153_);
lean_ctor_set(v_reuseFailAlloc_2192_, 2, v_v_2154_);
lean_ctor_set(v_reuseFailAlloc_2192_, 3, v_r_2172_);
lean_ctor_set(v_reuseFailAlloc_2192_, 4, v_r_2156_);
v___x_2188_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
lean_object* v___x_2190_; 
if (v_isShared_2167_ == 0)
{
lean_ctor_set(v___x_2166_, 4, v___x_2188_);
lean_ctor_set(v___x_2166_, 3, v___y_2184_);
lean_ctor_set(v___x_2166_, 2, v_v_2170_);
lean_ctor_set(v___x_2166_, 1, v_k_2169_);
lean_ctor_set(v___x_2166_, 0, v___x_2181_);
v___x_2190_ = v___x_2166_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___x_2181_);
lean_ctor_set(v_reuseFailAlloc_2191_, 1, v_k_2169_);
lean_ctor_set(v_reuseFailAlloc_2191_, 2, v_v_2170_);
lean_ctor_set(v_reuseFailAlloc_2191_, 3, v___y_2184_);
lean_ctor_set(v_reuseFailAlloc_2191_, 4, v___x_2188_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
}
v___jp_2193_:
{
lean_object* v___x_2195_; lean_object* v___x_2197_; 
v___x_2195_ = lean_nat_add(v___x_2180_, v___y_2194_);
lean_dec(v___y_2194_);
lean_dec(v___x_2180_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_l_2171_);
lean_ctor_set(v___x_2145_, 0, v___x_2195_);
v___x_2197_ = v___x_2145_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v___x_2195_);
lean_ctor_set(v_reuseFailAlloc_2201_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2201_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2201_, 3, v_l_2142_);
lean_ctor_set(v_reuseFailAlloc_2201_, 4, v_l_2171_);
v___x_2197_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
lean_object* v___x_2198_; 
v___x_2198_ = lean_nat_add(v___x_2150_, v_size_2173_);
if (lean_obj_tag(v_r_2172_) == 0)
{
lean_object* v_size_2199_; 
v_size_2199_ = lean_ctor_get(v_r_2172_, 0);
lean_inc(v_size_2199_);
v___y_2183_ = v___x_2198_;
v___y_2184_ = v___x_2197_;
v___y_2185_ = v_size_2199_;
goto v___jp_2182_;
}
else
{
lean_object* v___x_2200_; 
v___x_2200_ = lean_unsigned_to_nat(0u);
v___y_2183_ = v___x_2198_;
v___y_2184_ = v___x_2197_;
v___y_2185_ = v___x_2200_;
goto v___jp_2182_;
}
}
}
}
}
else
{
lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2214_; 
lean_del_object(v___x_2145_);
v___x_2210_ = lean_nat_add(v___x_2150_, v_size_2151_);
v___x_2211_ = lean_nat_add(v___x_2210_, v_size_2152_);
lean_dec(v_size_2152_);
v___x_2212_ = lean_nat_add(v___x_2210_, v_size_2168_);
lean_dec(v___x_2210_);
lean_inc_ref(v_l_2142_);
if (v_isShared_2167_ == 0)
{
lean_ctor_set(v___x_2166_, 4, v_l_2155_);
lean_ctor_set(v___x_2166_, 3, v_l_2142_);
lean_ctor_set(v___x_2166_, 2, v_v_2141_);
lean_ctor_set(v___x_2166_, 1, v_k_2140_);
lean_ctor_set(v___x_2166_, 0, v___x_2212_);
v___x_2214_ = v___x_2166_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2227_; 
v_reuseFailAlloc_2227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2227_, 0, v___x_2212_);
lean_ctor_set(v_reuseFailAlloc_2227_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2227_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2227_, 3, v_l_2142_);
lean_ctor_set(v_reuseFailAlloc_2227_, 4, v_l_2155_);
v___x_2214_ = v_reuseFailAlloc_2227_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
lean_object* v___x_2216_; uint8_t v_isShared_2217_; uint8_t v_isSharedCheck_2221_; 
v_isSharedCheck_2221_ = !lean_is_exclusive(v_l_2142_);
if (v_isSharedCheck_2221_ == 0)
{
lean_object* v_unused_2222_; lean_object* v_unused_2223_; lean_object* v_unused_2224_; lean_object* v_unused_2225_; lean_object* v_unused_2226_; 
v_unused_2222_ = lean_ctor_get(v_l_2142_, 4);
lean_dec(v_unused_2222_);
v_unused_2223_ = lean_ctor_get(v_l_2142_, 3);
lean_dec(v_unused_2223_);
v_unused_2224_ = lean_ctor_get(v_l_2142_, 2);
lean_dec(v_unused_2224_);
v_unused_2225_ = lean_ctor_get(v_l_2142_, 1);
lean_dec(v_unused_2225_);
v_unused_2226_ = lean_ctor_get(v_l_2142_, 0);
lean_dec(v_unused_2226_);
v___x_2216_ = v_l_2142_;
v_isShared_2217_ = v_isSharedCheck_2221_;
goto v_resetjp_2215_;
}
else
{
lean_dec(v_l_2142_);
v___x_2216_ = lean_box(0);
v_isShared_2217_ = v_isSharedCheck_2221_;
goto v_resetjp_2215_;
}
v_resetjp_2215_:
{
lean_object* v___x_2219_; 
if (v_isShared_2217_ == 0)
{
lean_ctor_set(v___x_2216_, 4, v_r_2156_);
lean_ctor_set(v___x_2216_, 3, v___x_2214_);
lean_ctor_set(v___x_2216_, 2, v_v_2154_);
lean_ctor_set(v___x_2216_, 1, v_k_2153_);
lean_ctor_set(v___x_2216_, 0, v___x_2211_);
v___x_2219_ = v___x_2216_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2211_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v_k_2153_);
lean_ctor_set(v_reuseFailAlloc_2220_, 2, v_v_2154_);
lean_ctor_set(v_reuseFailAlloc_2220_, 3, v___x_2214_);
lean_ctor_set(v_reuseFailAlloc_2220_, 4, v_r_2156_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2234_; 
v_l_2234_ = lean_ctor_get(v_impl_2149_, 3);
lean_inc(v_l_2234_);
if (lean_obj_tag(v_l_2234_) == 0)
{
lean_object* v_r_2235_; lean_object* v_k_2236_; lean_object* v_v_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2260_; 
v_r_2235_ = lean_ctor_get(v_impl_2149_, 4);
v_k_2236_ = lean_ctor_get(v_impl_2149_, 1);
v_v_2237_ = lean_ctor_get(v_impl_2149_, 2);
v_isSharedCheck_2260_ = !lean_is_exclusive(v_impl_2149_);
if (v_isSharedCheck_2260_ == 0)
{
lean_object* v_unused_2261_; lean_object* v_unused_2262_; 
v_unused_2261_ = lean_ctor_get(v_impl_2149_, 3);
lean_dec(v_unused_2261_);
v_unused_2262_ = lean_ctor_get(v_impl_2149_, 0);
lean_dec(v_unused_2262_);
v___x_2239_ = v_impl_2149_;
v_isShared_2240_ = v_isSharedCheck_2260_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_r_2235_);
lean_inc(v_v_2237_);
lean_inc(v_k_2236_);
lean_dec(v_impl_2149_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2260_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v_k_2241_; lean_object* v_v_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2256_; 
v_k_2241_ = lean_ctor_get(v_l_2234_, 1);
v_v_2242_ = lean_ctor_get(v_l_2234_, 2);
v_isSharedCheck_2256_ = !lean_is_exclusive(v_l_2234_);
if (v_isSharedCheck_2256_ == 0)
{
lean_object* v_unused_2257_; lean_object* v_unused_2258_; lean_object* v_unused_2259_; 
v_unused_2257_ = lean_ctor_get(v_l_2234_, 4);
lean_dec(v_unused_2257_);
v_unused_2258_ = lean_ctor_get(v_l_2234_, 3);
lean_dec(v_unused_2258_);
v_unused_2259_ = lean_ctor_get(v_l_2234_, 0);
lean_dec(v_unused_2259_);
v___x_2244_ = v_l_2234_;
v_isShared_2245_ = v_isSharedCheck_2256_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_v_2242_);
lean_inc(v_k_2241_);
lean_dec(v_l_2234_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2256_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
lean_object* v___x_2246_; lean_object* v___x_2248_; 
v___x_2246_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2235_, 2);
if (v_isShared_2245_ == 0)
{
lean_ctor_set(v___x_2244_, 4, v_r_2235_);
lean_ctor_set(v___x_2244_, 3, v_r_2235_);
lean_ctor_set(v___x_2244_, 2, v_v_2141_);
lean_ctor_set(v___x_2244_, 1, v_k_2140_);
lean_ctor_set(v___x_2244_, 0, v___x_2150_);
v___x_2248_ = v___x_2244_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2255_; 
v_reuseFailAlloc_2255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2255_, 0, v___x_2150_);
lean_ctor_set(v_reuseFailAlloc_2255_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2255_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2255_, 3, v_r_2235_);
lean_ctor_set(v_reuseFailAlloc_2255_, 4, v_r_2235_);
v___x_2248_ = v_reuseFailAlloc_2255_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
lean_object* v___x_2250_; 
lean_inc(v_r_2235_);
if (v_isShared_2240_ == 0)
{
lean_ctor_set(v___x_2239_, 3, v_r_2235_);
lean_ctor_set(v___x_2239_, 0, v___x_2150_);
v___x_2250_ = v___x_2239_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v___x_2150_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v_k_2236_);
lean_ctor_set(v_reuseFailAlloc_2254_, 2, v_v_2237_);
lean_ctor_set(v_reuseFailAlloc_2254_, 3, v_r_2235_);
lean_ctor_set(v_reuseFailAlloc_2254_, 4, v_r_2235_);
v___x_2250_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
lean_object* v___x_2252_; 
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v___x_2250_);
lean_ctor_set(v___x_2145_, 3, v___x_2248_);
lean_ctor_set(v___x_2145_, 2, v_v_2242_);
lean_ctor_set(v___x_2145_, 1, v_k_2241_);
lean_ctor_set(v___x_2145_, 0, v___x_2246_);
v___x_2252_ = v___x_2145_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v___x_2246_);
lean_ctor_set(v_reuseFailAlloc_2253_, 1, v_k_2241_);
lean_ctor_set(v_reuseFailAlloc_2253_, 2, v_v_2242_);
lean_ctor_set(v_reuseFailAlloc_2253_, 3, v___x_2248_);
lean_ctor_set(v_reuseFailAlloc_2253_, 4, v___x_2250_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
}
}
else
{
lean_object* v_r_2263_; 
v_r_2263_ = lean_ctor_get(v_impl_2149_, 4);
lean_inc(v_r_2263_);
if (lean_obj_tag(v_r_2263_) == 0)
{
lean_object* v_k_2264_; lean_object* v_v_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2276_; 
v_k_2264_ = lean_ctor_get(v_impl_2149_, 1);
v_v_2265_ = lean_ctor_get(v_impl_2149_, 2);
v_isSharedCheck_2276_ = !lean_is_exclusive(v_impl_2149_);
if (v_isSharedCheck_2276_ == 0)
{
lean_object* v_unused_2277_; lean_object* v_unused_2278_; lean_object* v_unused_2279_; 
v_unused_2277_ = lean_ctor_get(v_impl_2149_, 4);
lean_dec(v_unused_2277_);
v_unused_2278_ = lean_ctor_get(v_impl_2149_, 3);
lean_dec(v_unused_2278_);
v_unused_2279_ = lean_ctor_get(v_impl_2149_, 0);
lean_dec(v_unused_2279_);
v___x_2267_ = v_impl_2149_;
v_isShared_2268_ = v_isSharedCheck_2276_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_v_2265_);
lean_inc(v_k_2264_);
lean_dec(v_impl_2149_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2276_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___x_2269_; lean_object* v___x_2271_; 
v___x_2269_ = lean_unsigned_to_nat(3u);
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 4, v_l_2234_);
lean_ctor_set(v___x_2267_, 2, v_v_2141_);
lean_ctor_set(v___x_2267_, 1, v_k_2140_);
lean_ctor_set(v___x_2267_, 0, v___x_2150_);
v___x_2271_ = v___x_2267_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v___x_2150_);
lean_ctor_set(v_reuseFailAlloc_2275_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2275_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2275_, 3, v_l_2234_);
lean_ctor_set(v_reuseFailAlloc_2275_, 4, v_l_2234_);
v___x_2271_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
lean_object* v___x_2273_; 
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_r_2263_);
lean_ctor_set(v___x_2145_, 3, v___x_2271_);
lean_ctor_set(v___x_2145_, 2, v_v_2265_);
lean_ctor_set(v___x_2145_, 1, v_k_2264_);
lean_ctor_set(v___x_2145_, 0, v___x_2269_);
v___x_2273_ = v___x_2145_;
goto v_reusejp_2272_;
}
else
{
lean_object* v_reuseFailAlloc_2274_; 
v_reuseFailAlloc_2274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2274_, 0, v___x_2269_);
lean_ctor_set(v_reuseFailAlloc_2274_, 1, v_k_2264_);
lean_ctor_set(v_reuseFailAlloc_2274_, 2, v_v_2265_);
lean_ctor_set(v_reuseFailAlloc_2274_, 3, v___x_2271_);
lean_ctor_set(v_reuseFailAlloc_2274_, 4, v_r_2263_);
v___x_2273_ = v_reuseFailAlloc_2274_;
goto v_reusejp_2272_;
}
v_reusejp_2272_:
{
return v___x_2273_;
}
}
}
}
else
{
lean_object* v___x_2280_; lean_object* v___x_2282_; 
v___x_2280_ = lean_unsigned_to_nat(2u);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_impl_2149_);
lean_ctor_set(v___x_2145_, 3, v_r_2263_);
lean_ctor_set(v___x_2145_, 0, v___x_2280_);
v___x_2282_ = v___x_2145_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v___x_2280_);
lean_ctor_set(v_reuseFailAlloc_2283_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2283_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2283_, 3, v_r_2263_);
lean_ctor_set(v_reuseFailAlloc_2283_, 4, v_impl_2149_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
}
}
}
else
{
lean_object* v___x_2285_; 
lean_dec(v_v_2141_);
lean_dec(v_k_2140_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 2, v_v_2137_);
lean_ctor_set(v___x_2145_, 1, v_k_2136_);
v___x_2285_ = v___x_2145_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v_size_2139_);
lean_ctor_set(v_reuseFailAlloc_2286_, 1, v_k_2136_);
lean_ctor_set(v_reuseFailAlloc_2286_, 2, v_v_2137_);
lean_ctor_set(v_reuseFailAlloc_2286_, 3, v_l_2142_);
lean_ctor_set(v_reuseFailAlloc_2286_, 4, v_r_2143_);
v___x_2285_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
return v___x_2285_;
}
}
}
else
{
lean_object* v_impl_2287_; lean_object* v___x_2288_; 
lean_dec(v_size_2139_);
v_impl_2287_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(v_k_2136_, v_v_2137_, v_l_2142_);
v___x_2288_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_2143_) == 0)
{
lean_object* v_size_2289_; lean_object* v_size_2290_; lean_object* v_k_2291_; lean_object* v_v_2292_; lean_object* v_l_2293_; lean_object* v_r_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; uint8_t v___x_2297_; 
v_size_2289_ = lean_ctor_get(v_r_2143_, 0);
v_size_2290_ = lean_ctor_get(v_impl_2287_, 0);
v_k_2291_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2292_ = lean_ctor_get(v_impl_2287_, 2);
v_l_2293_ = lean_ctor_get(v_impl_2287_, 3);
v_r_2294_ = lean_ctor_get(v_impl_2287_, 4);
lean_inc(v_r_2294_);
v___x_2295_ = lean_unsigned_to_nat(3u);
v___x_2296_ = lean_nat_mul(v___x_2295_, v_size_2289_);
v___x_2297_ = lean_nat_dec_lt(v___x_2296_, v_size_2290_);
lean_dec(v___x_2296_);
if (v___x_2297_ == 0)
{
lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2301_; 
lean_dec(v_r_2294_);
v___x_2298_ = lean_nat_add(v___x_2288_, v_size_2290_);
v___x_2299_ = lean_nat_add(v___x_2298_, v_size_2289_);
lean_dec(v___x_2298_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 3, v_impl_2287_);
lean_ctor_set(v___x_2145_, 0, v___x_2299_);
v___x_2301_ = v___x_2145_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v___x_2299_);
lean_ctor_set(v_reuseFailAlloc_2302_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2302_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2302_, 3, v_impl_2287_);
lean_ctor_set(v_reuseFailAlloc_2302_, 4, v_r_2143_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
else
{
lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2368_; 
lean_inc(v_l_2293_);
lean_inc(v_v_2292_);
lean_inc(v_k_2291_);
lean_inc(v_size_2290_);
v_isSharedCheck_2368_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2368_ == 0)
{
lean_object* v_unused_2369_; lean_object* v_unused_2370_; lean_object* v_unused_2371_; lean_object* v_unused_2372_; lean_object* v_unused_2373_; 
v_unused_2369_ = lean_ctor_get(v_impl_2287_, 4);
lean_dec(v_unused_2369_);
v_unused_2370_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2370_);
v_unused_2371_ = lean_ctor_get(v_impl_2287_, 2);
lean_dec(v_unused_2371_);
v_unused_2372_ = lean_ctor_get(v_impl_2287_, 1);
lean_dec(v_unused_2372_);
v_unused_2373_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2373_);
v___x_2304_ = v_impl_2287_;
v_isShared_2305_ = v_isSharedCheck_2368_;
goto v_resetjp_2303_;
}
else
{
lean_dec(v_impl_2287_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2368_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v_size_2306_; lean_object* v_size_2307_; lean_object* v_k_2308_; lean_object* v_v_2309_; lean_object* v_l_2310_; lean_object* v_r_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; uint8_t v___x_2314_; 
v_size_2306_ = lean_ctor_get(v_l_2293_, 0);
v_size_2307_ = lean_ctor_get(v_r_2294_, 0);
v_k_2308_ = lean_ctor_get(v_r_2294_, 1);
v_v_2309_ = lean_ctor_get(v_r_2294_, 2);
v_l_2310_ = lean_ctor_get(v_r_2294_, 3);
v_r_2311_ = lean_ctor_get(v_r_2294_, 4);
v___x_2312_ = lean_unsigned_to_nat(2u);
v___x_2313_ = lean_nat_mul(v___x_2312_, v_size_2306_);
v___x_2314_ = lean_nat_dec_lt(v_size_2307_, v___x_2313_);
lean_dec(v___x_2313_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2316_; uint8_t v_isShared_2317_; uint8_t v_isSharedCheck_2343_; 
lean_inc(v_r_2311_);
lean_inc(v_l_2310_);
lean_inc(v_v_2309_);
lean_inc(v_k_2308_);
v_isSharedCheck_2343_ = !lean_is_exclusive(v_r_2294_);
if (v_isSharedCheck_2343_ == 0)
{
lean_object* v_unused_2344_; lean_object* v_unused_2345_; lean_object* v_unused_2346_; lean_object* v_unused_2347_; lean_object* v_unused_2348_; 
v_unused_2344_ = lean_ctor_get(v_r_2294_, 4);
lean_dec(v_unused_2344_);
v_unused_2345_ = lean_ctor_get(v_r_2294_, 3);
lean_dec(v_unused_2345_);
v_unused_2346_ = lean_ctor_get(v_r_2294_, 2);
lean_dec(v_unused_2346_);
v_unused_2347_ = lean_ctor_get(v_r_2294_, 1);
lean_dec(v_unused_2347_);
v_unused_2348_ = lean_ctor_get(v_r_2294_, 0);
lean_dec(v_unused_2348_);
v___x_2316_ = v_r_2294_;
v_isShared_2317_ = v_isSharedCheck_2343_;
goto v_resetjp_2315_;
}
else
{
lean_dec(v_r_2294_);
v___x_2316_ = lean_box(0);
v_isShared_2317_ = v_isSharedCheck_2343_;
goto v_resetjp_2315_;
}
v_resetjp_2315_:
{
lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___x_2331_; lean_object* v___y_2333_; 
v___x_2318_ = lean_nat_add(v___x_2288_, v_size_2290_);
lean_dec(v_size_2290_);
v___x_2319_ = lean_nat_add(v___x_2318_, v_size_2289_);
lean_dec(v___x_2318_);
v___x_2331_ = lean_nat_add(v___x_2288_, v_size_2306_);
if (lean_obj_tag(v_l_2310_) == 0)
{
lean_object* v_size_2341_; 
v_size_2341_ = lean_ctor_get(v_l_2310_, 0);
lean_inc(v_size_2341_);
v___y_2333_ = v_size_2341_;
goto v___jp_2332_;
}
else
{
lean_object* v___x_2342_; 
v___x_2342_ = lean_unsigned_to_nat(0u);
v___y_2333_ = v___x_2342_;
goto v___jp_2332_;
}
v___jp_2320_:
{
lean_object* v___x_2324_; lean_object* v___x_2326_; 
v___x_2324_ = lean_nat_add(v___y_2321_, v___y_2323_);
lean_dec(v___y_2323_);
lean_dec(v___y_2321_);
if (v_isShared_2317_ == 0)
{
lean_ctor_set(v___x_2316_, 4, v_r_2143_);
lean_ctor_set(v___x_2316_, 3, v_r_2311_);
lean_ctor_set(v___x_2316_, 2, v_v_2141_);
lean_ctor_set(v___x_2316_, 1, v_k_2140_);
lean_ctor_set(v___x_2316_, 0, v___x_2324_);
v___x_2326_ = v___x_2316_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v___x_2324_);
lean_ctor_set(v_reuseFailAlloc_2330_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2330_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2330_, 3, v_r_2311_);
lean_ctor_set(v_reuseFailAlloc_2330_, 4, v_r_2143_);
v___x_2326_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
lean_object* v___x_2328_; 
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 4, v___x_2326_);
lean_ctor_set(v___x_2304_, 3, v___y_2322_);
lean_ctor_set(v___x_2304_, 2, v_v_2309_);
lean_ctor_set(v___x_2304_, 1, v_k_2308_);
lean_ctor_set(v___x_2304_, 0, v___x_2319_);
v___x_2328_ = v___x_2304_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v___x_2319_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_k_2308_);
lean_ctor_set(v_reuseFailAlloc_2329_, 2, v_v_2309_);
lean_ctor_set(v_reuseFailAlloc_2329_, 3, v___y_2322_);
lean_ctor_set(v_reuseFailAlloc_2329_, 4, v___x_2326_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
v___jp_2332_:
{
lean_object* v___x_2334_; lean_object* v___x_2336_; 
v___x_2334_ = lean_nat_add(v___x_2331_, v___y_2333_);
lean_dec(v___y_2333_);
lean_dec(v___x_2331_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_l_2310_);
lean_ctor_set(v___x_2145_, 3, v_l_2293_);
lean_ctor_set(v___x_2145_, 2, v_v_2292_);
lean_ctor_set(v___x_2145_, 1, v_k_2291_);
lean_ctor_set(v___x_2145_, 0, v___x_2334_);
v___x_2336_ = v___x_2145_;
goto v_reusejp_2335_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2334_);
lean_ctor_set(v_reuseFailAlloc_2340_, 1, v_k_2291_);
lean_ctor_set(v_reuseFailAlloc_2340_, 2, v_v_2292_);
lean_ctor_set(v_reuseFailAlloc_2340_, 3, v_l_2293_);
lean_ctor_set(v_reuseFailAlloc_2340_, 4, v_l_2310_);
v___x_2336_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2335_;
}
v_reusejp_2335_:
{
lean_object* v___x_2337_; 
v___x_2337_ = lean_nat_add(v___x_2288_, v_size_2289_);
if (lean_obj_tag(v_r_2311_) == 0)
{
lean_object* v_size_2338_; 
v_size_2338_ = lean_ctor_get(v_r_2311_, 0);
lean_inc(v_size_2338_);
v___y_2321_ = v___x_2337_;
v___y_2322_ = v___x_2336_;
v___y_2323_ = v_size_2338_;
goto v___jp_2320_;
}
else
{
lean_object* v___x_2339_; 
v___x_2339_ = lean_unsigned_to_nat(0u);
v___y_2321_ = v___x_2337_;
v___y_2322_ = v___x_2336_;
v___y_2323_ = v___x_2339_;
goto v___jp_2320_;
}
}
}
}
}
else
{
lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2354_; 
lean_del_object(v___x_2145_);
v___x_2349_ = lean_nat_add(v___x_2288_, v_size_2290_);
lean_dec(v_size_2290_);
v___x_2350_ = lean_nat_add(v___x_2349_, v_size_2289_);
lean_dec(v___x_2349_);
v___x_2351_ = lean_nat_add(v___x_2288_, v_size_2289_);
v___x_2352_ = lean_nat_add(v___x_2351_, v_size_2307_);
lean_dec(v___x_2351_);
lean_inc_ref(v_r_2143_);
if (v_isShared_2305_ == 0)
{
lean_ctor_set(v___x_2304_, 4, v_r_2143_);
lean_ctor_set(v___x_2304_, 3, v_r_2294_);
lean_ctor_set(v___x_2304_, 2, v_v_2141_);
lean_ctor_set(v___x_2304_, 1, v_k_2140_);
lean_ctor_set(v___x_2304_, 0, v___x_2352_);
v___x_2354_ = v___x_2304_;
goto v_reusejp_2353_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v___x_2352_);
lean_ctor_set(v_reuseFailAlloc_2367_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2367_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2367_, 3, v_r_2294_);
lean_ctor_set(v_reuseFailAlloc_2367_, 4, v_r_2143_);
v___x_2354_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2353_;
}
v_reusejp_2353_:
{
lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2361_; 
v_isSharedCheck_2361_ = !lean_is_exclusive(v_r_2143_);
if (v_isSharedCheck_2361_ == 0)
{
lean_object* v_unused_2362_; lean_object* v_unused_2363_; lean_object* v_unused_2364_; lean_object* v_unused_2365_; lean_object* v_unused_2366_; 
v_unused_2362_ = lean_ctor_get(v_r_2143_, 4);
lean_dec(v_unused_2362_);
v_unused_2363_ = lean_ctor_get(v_r_2143_, 3);
lean_dec(v_unused_2363_);
v_unused_2364_ = lean_ctor_get(v_r_2143_, 2);
lean_dec(v_unused_2364_);
v_unused_2365_ = lean_ctor_get(v_r_2143_, 1);
lean_dec(v_unused_2365_);
v_unused_2366_ = lean_ctor_get(v_r_2143_, 0);
lean_dec(v_unused_2366_);
v___x_2356_ = v_r_2143_;
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
else
{
lean_dec(v_r_2143_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
lean_object* v___x_2359_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 4, v___x_2354_);
lean_ctor_set(v___x_2356_, 3, v_l_2293_);
lean_ctor_set(v___x_2356_, 2, v_v_2292_);
lean_ctor_set(v___x_2356_, 1, v_k_2291_);
lean_ctor_set(v___x_2356_, 0, v___x_2350_);
v___x_2359_ = v___x_2356_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v___x_2350_);
lean_ctor_set(v_reuseFailAlloc_2360_, 1, v_k_2291_);
lean_ctor_set(v_reuseFailAlloc_2360_, 2, v_v_2292_);
lean_ctor_set(v_reuseFailAlloc_2360_, 3, v_l_2293_);
lean_ctor_set(v_reuseFailAlloc_2360_, 4, v___x_2354_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
return v___x_2359_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2374_; 
v_l_2374_ = lean_ctor_get(v_impl_2287_, 3);
if (lean_obj_tag(v_l_2374_) == 0)
{
lean_object* v_r_2375_; lean_object* v_k_2376_; lean_object* v_v_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2388_; 
lean_inc_ref(v_l_2374_);
v_r_2375_ = lean_ctor_get(v_impl_2287_, 4);
v_k_2376_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2377_ = lean_ctor_get(v_impl_2287_, 2);
v_isSharedCheck_2388_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2388_ == 0)
{
lean_object* v_unused_2389_; lean_object* v_unused_2390_; 
v_unused_2389_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2389_);
v_unused_2390_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2390_);
v___x_2379_ = v_impl_2287_;
v_isShared_2380_ = v_isSharedCheck_2388_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_r_2375_);
lean_inc(v_v_2377_);
lean_inc(v_k_2376_);
lean_dec(v_impl_2287_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2388_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2381_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_2375_);
if (v_isShared_2380_ == 0)
{
lean_ctor_set(v___x_2379_, 3, v_r_2375_);
lean_ctor_set(v___x_2379_, 2, v_v_2141_);
lean_ctor_set(v___x_2379_, 1, v_k_2140_);
lean_ctor_set(v___x_2379_, 0, v___x_2288_);
v___x_2383_ = v___x_2379_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2387_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2387_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2387_, 3, v_r_2375_);
lean_ctor_set(v_reuseFailAlloc_2387_, 4, v_r_2375_);
v___x_2383_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2385_; 
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v___x_2383_);
lean_ctor_set(v___x_2145_, 3, v_l_2374_);
lean_ctor_set(v___x_2145_, 2, v_v_2377_);
lean_ctor_set(v___x_2145_, 1, v_k_2376_);
lean_ctor_set(v___x_2145_, 0, v___x_2381_);
v___x_2385_ = v___x_2145_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2386_, 1, v_k_2376_);
lean_ctor_set(v_reuseFailAlloc_2386_, 2, v_v_2377_);
lean_ctor_set(v_reuseFailAlloc_2386_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2386_, 4, v___x_2383_);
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
lean_object* v_r_2391_; 
v_r_2391_ = lean_ctor_get(v_impl_2287_, 4);
lean_inc(v_r_2391_);
if (lean_obj_tag(v_r_2391_) == 0)
{
lean_object* v_k_2392_; lean_object* v_v_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2416_; 
lean_inc(v_l_2374_);
v_k_2392_ = lean_ctor_get(v_impl_2287_, 1);
v_v_2393_ = lean_ctor_get(v_impl_2287_, 2);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_impl_2287_);
if (v_isSharedCheck_2416_ == 0)
{
lean_object* v_unused_2417_; lean_object* v_unused_2418_; lean_object* v_unused_2419_; 
v_unused_2417_ = lean_ctor_get(v_impl_2287_, 4);
lean_dec(v_unused_2417_);
v_unused_2418_ = lean_ctor_get(v_impl_2287_, 3);
lean_dec(v_unused_2418_);
v_unused_2419_ = lean_ctor_get(v_impl_2287_, 0);
lean_dec(v_unused_2419_);
v___x_2395_ = v_impl_2287_;
v_isShared_2396_ = v_isSharedCheck_2416_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_v_2393_);
lean_inc(v_k_2392_);
lean_dec(v_impl_2287_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2416_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v_k_2397_; lean_object* v_v_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2412_; 
v_k_2397_ = lean_ctor_get(v_r_2391_, 1);
v_v_2398_ = lean_ctor_get(v_r_2391_, 2);
v_isSharedCheck_2412_ = !lean_is_exclusive(v_r_2391_);
if (v_isSharedCheck_2412_ == 0)
{
lean_object* v_unused_2413_; lean_object* v_unused_2414_; lean_object* v_unused_2415_; 
v_unused_2413_ = lean_ctor_get(v_r_2391_, 4);
lean_dec(v_unused_2413_);
v_unused_2414_ = lean_ctor_get(v_r_2391_, 3);
lean_dec(v_unused_2414_);
v_unused_2415_ = lean_ctor_get(v_r_2391_, 0);
lean_dec(v_unused_2415_);
v___x_2400_ = v_r_2391_;
v_isShared_2401_ = v_isSharedCheck_2412_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_v_2398_);
lean_inc(v_k_2397_);
lean_dec(v_r_2391_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2412_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v___x_2402_; lean_object* v___x_2404_; 
v___x_2402_ = lean_unsigned_to_nat(3u);
if (v_isShared_2401_ == 0)
{
lean_ctor_set(v___x_2400_, 4, v_l_2374_);
lean_ctor_set(v___x_2400_, 3, v_l_2374_);
lean_ctor_set(v___x_2400_, 2, v_v_2393_);
lean_ctor_set(v___x_2400_, 1, v_k_2392_);
lean_ctor_set(v___x_2400_, 0, v___x_2288_);
v___x_2404_ = v___x_2400_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2411_, 1, v_k_2392_);
lean_ctor_set(v_reuseFailAlloc_2411_, 2, v_v_2393_);
lean_ctor_set(v_reuseFailAlloc_2411_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2411_, 4, v_l_2374_);
v___x_2404_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
lean_object* v___x_2406_; 
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 4, v_l_2374_);
lean_ctor_set(v___x_2395_, 2, v_v_2141_);
lean_ctor_set(v___x_2395_, 1, v_k_2140_);
lean_ctor_set(v___x_2395_, 0, v___x_2288_);
v___x_2406_ = v___x_2395_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2410_; 
v_reuseFailAlloc_2410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2410_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2410_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2410_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2410_, 3, v_l_2374_);
lean_ctor_set(v_reuseFailAlloc_2410_, 4, v_l_2374_);
v___x_2406_ = v_reuseFailAlloc_2410_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
lean_object* v___x_2408_; 
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v___x_2406_);
lean_ctor_set(v___x_2145_, 3, v___x_2404_);
lean_ctor_set(v___x_2145_, 2, v_v_2398_);
lean_ctor_set(v___x_2145_, 1, v_k_2397_);
lean_ctor_set(v___x_2145_, 0, v___x_2402_);
v___x_2408_ = v___x_2145_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2402_);
lean_ctor_set(v_reuseFailAlloc_2409_, 1, v_k_2397_);
lean_ctor_set(v_reuseFailAlloc_2409_, 2, v_v_2398_);
lean_ctor_set(v_reuseFailAlloc_2409_, 3, v___x_2404_);
lean_ctor_set(v_reuseFailAlloc_2409_, 4, v___x_2406_);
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
}
else
{
lean_object* v___x_2420_; lean_object* v___x_2422_; 
v___x_2420_ = lean_unsigned_to_nat(2u);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 4, v_r_2391_);
lean_ctor_set(v___x_2145_, 3, v_impl_2287_);
lean_ctor_set(v___x_2145_, 0, v___x_2420_);
v___x_2422_ = v___x_2145_;
goto v_reusejp_2421_;
}
else
{
lean_object* v_reuseFailAlloc_2423_; 
v_reuseFailAlloc_2423_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2423_, 0, v___x_2420_);
lean_ctor_set(v_reuseFailAlloc_2423_, 1, v_k_2140_);
lean_ctor_set(v_reuseFailAlloc_2423_, 2, v_v_2141_);
lean_ctor_set(v_reuseFailAlloc_2423_, 3, v_impl_2287_);
lean_ctor_set(v_reuseFailAlloc_2423_, 4, v_r_2391_);
v___x_2422_ = v_reuseFailAlloc_2423_;
goto v_reusejp_2421_;
}
v_reusejp_2421_:
{
return v___x_2422_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2425_; lean_object* v___x_2426_; 
v___x_2425_ = lean_unsigned_to_nat(1u);
v___x_2426_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2426_, 0, v___x_2425_);
lean_ctor_set(v___x_2426_, 1, v_k_2136_);
lean_ctor_set(v___x_2426_, 2, v_v_2137_);
lean_ctor_set(v___x_2426_, 3, v_t_2138_);
lean_ctor_set(v___x_2426_, 4, v_t_2138_);
return v___x_2426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2(lean_object* v_y_2427_, lean_object* v_x_2428_, size_t v_x_2429_, size_t v_x_2430_){
_start:
{
if (lean_obj_tag(v_x_2428_) == 0)
{
lean_object* v_cs_2431_; size_t v_j_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; uint8_t v___x_2435_; 
v_cs_2431_ = lean_ctor_get(v_x_2428_, 0);
v_j_2432_ = lean_usize_shift_right(v_x_2429_, v_x_2430_);
v___x_2433_ = lean_usize_to_nat(v_j_2432_);
v___x_2434_ = lean_array_get_size(v_cs_2431_);
v___x_2435_ = lean_nat_dec_lt(v___x_2433_, v___x_2434_);
lean_dec(v___x_2433_);
if (v___x_2435_ == 0)
{
lean_dec(v_y_2427_);
return v_x_2428_;
}
else
{
lean_object* v___x_2437_; uint8_t v_isShared_2438_; uint8_t v_isSharedCheck_2453_; 
lean_inc_ref(v_cs_2431_);
v_isSharedCheck_2453_ = !lean_is_exclusive(v_x_2428_);
if (v_isSharedCheck_2453_ == 0)
{
lean_object* v_unused_2454_; 
v_unused_2454_ = lean_ctor_get(v_x_2428_, 0);
lean_dec(v_unused_2454_);
v___x_2437_ = v_x_2428_;
v_isShared_2438_ = v_isSharedCheck_2453_;
goto v_resetjp_2436_;
}
else
{
lean_dec(v_x_2428_);
v___x_2437_ = lean_box(0);
v_isShared_2438_ = v_isSharedCheck_2453_;
goto v_resetjp_2436_;
}
v_resetjp_2436_:
{
size_t v___x_2439_; size_t v___x_2440_; size_t v___x_2441_; size_t v_i_2442_; size_t v___x_2443_; size_t v_shift_2444_; lean_object* v_v_2445_; lean_object* v___x_2446_; lean_object* v_xs_x27_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v___x_2439_ = ((size_t)1ULL);
v___x_2440_ = lean_usize_shift_left(v___x_2439_, v_x_2430_);
v___x_2441_ = lean_usize_sub(v___x_2440_, v___x_2439_);
v_i_2442_ = lean_usize_land(v_x_2429_, v___x_2441_);
v___x_2443_ = ((size_t)5ULL);
v_shift_2444_ = lean_usize_sub(v_x_2430_, v___x_2443_);
v_v_2445_ = lean_array_uget(v_cs_2431_, v_j_2432_);
v___x_2446_ = lean_box(0);
v_xs_x27_2447_ = lean_array_uset(v_cs_2431_, v_j_2432_, v___x_2446_);
v___x_2448_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2(v_y_2427_, v_v_2445_, v_i_2442_, v_shift_2444_);
v___x_2449_ = lean_array_uset(v_xs_x27_2447_, v_j_2432_, v___x_2448_);
if (v_isShared_2438_ == 0)
{
lean_ctor_set(v___x_2437_, 0, v___x_2449_);
v___x_2451_ = v___x_2437_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v___x_2449_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
}
}
}
}
else
{
lean_object* v_vs_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; uint8_t v___x_2458_; 
v_vs_2455_ = lean_ctor_get(v_x_2428_, 0);
v___x_2456_ = lean_usize_to_nat(v_x_2429_);
v___x_2457_ = lean_array_get_size(v_vs_2455_);
v___x_2458_ = lean_nat_dec_lt(v___x_2456_, v___x_2457_);
lean_dec(v___x_2456_);
if (v___x_2458_ == 0)
{
lean_dec(v_y_2427_);
return v_x_2428_;
}
else
{
lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2473_; 
lean_inc_ref(v_vs_2455_);
v_isSharedCheck_2473_ = !lean_is_exclusive(v_x_2428_);
if (v_isSharedCheck_2473_ == 0)
{
lean_object* v_unused_2474_; 
v_unused_2474_ = lean_ctor_get(v_x_2428_, 0);
lean_dec(v_unused_2474_);
v___x_2460_ = v_x_2428_;
v_isShared_2461_ = v_isSharedCheck_2473_;
goto v_resetjp_2459_;
}
else
{
lean_dec(v_x_2428_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2473_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v_v_2462_; lean_object* v___x_2463_; lean_object* v_xs_x27_2464_; lean_object* v___y_2466_; uint8_t v___x_2471_; 
v_v_2462_ = lean_array_uget(v_vs_2455_, v_x_2429_);
v___x_2463_ = lean_box(0);
v_xs_x27_2464_ = lean_array_uset(v_vs_2455_, v_x_2429_, v___x_2463_);
v___x_2471_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(v_y_2427_, v_v_2462_);
if (v___x_2471_ == 0)
{
lean_object* v___x_2472_; 
v___x_2472_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(v_y_2427_, v___x_2463_, v_v_2462_);
v___y_2466_ = v___x_2472_;
goto v___jp_2465_;
}
else
{
lean_dec(v_y_2427_);
v___y_2466_ = v_v_2462_;
goto v___jp_2465_;
}
v___jp_2465_:
{
lean_object* v___x_2467_; lean_object* v___x_2469_; 
v___x_2467_ = lean_array_uset(v_xs_x27_2464_, v_x_2429_, v___y_2466_);
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 0, v___x_2467_);
v___x_2469_ = v___x_2460_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v___x_2467_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2___boxed(lean_object* v_y_2475_, lean_object* v_x_2476_, lean_object* v_x_2477_, lean_object* v_x_2478_){
_start:
{
size_t v_x_5144__boxed_2479_; size_t v_x_5145__boxed_2480_; lean_object* v_res_2481_; 
v_x_5144__boxed_2479_ = lean_unbox_usize(v_x_2477_);
lean_dec(v_x_2477_);
v_x_5145__boxed_2480_ = lean_unbox_usize(v_x_2478_);
lean_dec(v_x_2478_);
v_res_2481_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2(v_y_2475_, v_x_2476_, v_x_5144__boxed_2479_, v_x_5145__boxed_2480_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2(lean_object* v_y_2482_, lean_object* v_t_2483_, lean_object* v_i_2484_){
_start:
{
lean_object* v_root_2485_; lean_object* v_tail_2486_; lean_object* v_size_2487_; size_t v_shift_2488_; lean_object* v_tailOff_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2516_; 
v_root_2485_ = lean_ctor_get(v_t_2483_, 0);
v_tail_2486_ = lean_ctor_get(v_t_2483_, 1);
v_size_2487_ = lean_ctor_get(v_t_2483_, 2);
v_shift_2488_ = lean_ctor_get_usize(v_t_2483_, 4);
v_tailOff_2489_ = lean_ctor_get(v_t_2483_, 3);
v_isSharedCheck_2516_ = !lean_is_exclusive(v_t_2483_);
if (v_isSharedCheck_2516_ == 0)
{
v___x_2491_ = v_t_2483_;
v_isShared_2492_ = v_isSharedCheck_2516_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_tailOff_2489_);
lean_inc(v_size_2487_);
lean_inc(v_tail_2486_);
lean_inc(v_root_2485_);
lean_dec(v_t_2483_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2516_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
uint8_t v___x_2493_; 
v___x_2493_ = lean_nat_dec_le(v_tailOff_2489_, v_i_2484_);
if (v___x_2493_ == 0)
{
size_t v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2497_; 
v___x_2494_ = lean_usize_of_nat(v_i_2484_);
v___x_2495_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2_spec__2(v_y_2482_, v_root_2485_, v___x_2494_, v_shift_2488_);
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 0, v___x_2495_);
v___x_2497_ = v___x_2491_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v___x_2495_);
lean_ctor_set(v_reuseFailAlloc_2498_, 1, v_tail_2486_);
lean_ctor_set(v_reuseFailAlloc_2498_, 2, v_size_2487_);
lean_ctor_set(v_reuseFailAlloc_2498_, 3, v_tailOff_2489_);
lean_ctor_set_usize(v_reuseFailAlloc_2498_, 4, v_shift_2488_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
else
{
lean_object* v___x_2499_; lean_object* v___x_2500_; uint8_t v___x_2501_; 
v___x_2499_ = lean_nat_sub(v_i_2484_, v_tailOff_2489_);
v___x_2500_ = lean_array_get_size(v_tail_2486_);
v___x_2501_ = lean_nat_dec_lt(v___x_2499_, v___x_2500_);
if (v___x_2501_ == 0)
{
lean_object* v___x_2503_; 
lean_dec(v___x_2499_);
lean_dec(v_y_2482_);
if (v_isShared_2492_ == 0)
{
v___x_2503_ = v___x_2491_;
goto v_reusejp_2502_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v_root_2485_);
lean_ctor_set(v_reuseFailAlloc_2504_, 1, v_tail_2486_);
lean_ctor_set(v_reuseFailAlloc_2504_, 2, v_size_2487_);
lean_ctor_set(v_reuseFailAlloc_2504_, 3, v_tailOff_2489_);
lean_ctor_set_usize(v_reuseFailAlloc_2504_, 4, v_shift_2488_);
v___x_2503_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2502_;
}
v_reusejp_2502_:
{
return v___x_2503_;
}
}
else
{
lean_object* v_v_2505_; lean_object* v___x_2506_; lean_object* v_xs_x27_2507_; lean_object* v___y_2509_; uint8_t v___x_2514_; 
v_v_2505_ = lean_array_fget(v_tail_2486_, v___x_2499_);
v___x_2506_ = lean_box(0);
v_xs_x27_2507_ = lean_array_fset(v_tail_2486_, v___x_2499_, v___x_2506_);
v___x_2514_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(v_y_2482_, v_v_2505_);
if (v___x_2514_ == 0)
{
lean_object* v___x_2515_; 
v___x_2515_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(v_y_2482_, v___x_2506_, v_v_2505_);
v___y_2509_ = v___x_2515_;
goto v___jp_2508_;
}
else
{
lean_dec(v_y_2482_);
v___y_2509_ = v_v_2505_;
goto v___jp_2508_;
}
v___jp_2508_:
{
lean_object* v___x_2510_; lean_object* v___x_2512_; 
v___x_2510_ = lean_array_fset(v_xs_x27_2507_, v___x_2499_, v___y_2509_);
lean_dec(v___x_2499_);
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 1, v___x_2510_);
v___x_2512_ = v___x_2491_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v_root_2485_);
lean_ctor_set(v_reuseFailAlloc_2513_, 1, v___x_2510_);
lean_ctor_set(v_reuseFailAlloc_2513_, 2, v_size_2487_);
lean_ctor_set(v_reuseFailAlloc_2513_, 3, v_tailOff_2489_);
lean_ctor_set_usize(v_reuseFailAlloc_2513_, 4, v_shift_2488_);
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
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2___boxed(lean_object* v_y_2517_, lean_object* v_t_2518_, lean_object* v_i_2519_){
_start:
{
lean_object* v_res_2520_; 
v_res_2520_ = l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2(v_y_2517_, v_t_2518_, v_i_2519_);
lean_dec(v_i_2519_);
return v_res_2520_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0(lean_object* v_a_2521_, lean_object* v_y_2522_, lean_object* v_x_2523_, lean_object* v_s_2524_){
_start:
{
lean_object* v_structs_2525_; lean_object* v_typeIdOf_2526_; lean_object* v_exprToStructId_2527_; lean_object* v_exprToStructIdEntries_2528_; lean_object* v_forbiddenNatModules_2529_; lean_object* v_natStructs_2530_; lean_object* v_natTypeIdOf_2531_; lean_object* v_exprToNatStructId_2532_; lean_object* v___x_2533_; uint8_t v___x_2534_; 
v_structs_2525_ = lean_ctor_get(v_s_2524_, 0);
v_typeIdOf_2526_ = lean_ctor_get(v_s_2524_, 1);
v_exprToStructId_2527_ = lean_ctor_get(v_s_2524_, 2);
v_exprToStructIdEntries_2528_ = lean_ctor_get(v_s_2524_, 3);
v_forbiddenNatModules_2529_ = lean_ctor_get(v_s_2524_, 4);
v_natStructs_2530_ = lean_ctor_get(v_s_2524_, 5);
v_natTypeIdOf_2531_ = lean_ctor_get(v_s_2524_, 6);
v_exprToNatStructId_2532_ = lean_ctor_get(v_s_2524_, 7);
v___x_2533_ = lean_array_get_size(v_structs_2525_);
v___x_2534_ = lean_nat_dec_lt(v_a_2521_, v___x_2533_);
if (v___x_2534_ == 0)
{
lean_dec(v_y_2522_);
return v_s_2524_;
}
else
{
lean_object* v___x_2536_; uint8_t v_isShared_2537_; uint8_t v_isSharedCheck_2596_; 
lean_inc_ref(v_exprToNatStructId_2532_);
lean_inc_ref(v_natTypeIdOf_2531_);
lean_inc_ref(v_natStructs_2530_);
lean_inc_ref(v_forbiddenNatModules_2529_);
lean_inc_ref(v_exprToStructIdEntries_2528_);
lean_inc_ref(v_exprToStructId_2527_);
lean_inc_ref(v_typeIdOf_2526_);
lean_inc_ref(v_structs_2525_);
v_isSharedCheck_2596_ = !lean_is_exclusive(v_s_2524_);
if (v_isSharedCheck_2596_ == 0)
{
lean_object* v_unused_2597_; lean_object* v_unused_2598_; lean_object* v_unused_2599_; lean_object* v_unused_2600_; lean_object* v_unused_2601_; lean_object* v_unused_2602_; lean_object* v_unused_2603_; lean_object* v_unused_2604_; 
v_unused_2597_ = lean_ctor_get(v_s_2524_, 7);
lean_dec(v_unused_2597_);
v_unused_2598_ = lean_ctor_get(v_s_2524_, 6);
lean_dec(v_unused_2598_);
v_unused_2599_ = lean_ctor_get(v_s_2524_, 5);
lean_dec(v_unused_2599_);
v_unused_2600_ = lean_ctor_get(v_s_2524_, 4);
lean_dec(v_unused_2600_);
v_unused_2601_ = lean_ctor_get(v_s_2524_, 3);
lean_dec(v_unused_2601_);
v_unused_2602_ = lean_ctor_get(v_s_2524_, 2);
lean_dec(v_unused_2602_);
v_unused_2603_ = lean_ctor_get(v_s_2524_, 1);
lean_dec(v_unused_2603_);
v_unused_2604_ = lean_ctor_get(v_s_2524_, 0);
lean_dec(v_unused_2604_);
v___x_2536_ = v_s_2524_;
v_isShared_2537_ = v_isSharedCheck_2596_;
goto v_resetjp_2535_;
}
else
{
lean_dec(v_s_2524_);
v___x_2536_ = lean_box(0);
v_isShared_2537_ = v_isSharedCheck_2596_;
goto v_resetjp_2535_;
}
v_resetjp_2535_:
{
lean_object* v_v_2538_; lean_object* v_id_2539_; lean_object* v_ringId_x3f_2540_; lean_object* v_type_2541_; lean_object* v_u_2542_; lean_object* v_intModuleInst_2543_; lean_object* v_leInst_x3f_2544_; lean_object* v_ltInst_x3f_2545_; lean_object* v_lawfulOrderLTInst_x3f_2546_; lean_object* v_isPreorderInst_x3f_2547_; lean_object* v_orderedAddInst_x3f_2548_; lean_object* v_isLinearInst_x3f_2549_; lean_object* v_noNatDivInst_x3f_2550_; lean_object* v_ringInst_x3f_2551_; lean_object* v_commRingInst_x3f_2552_; lean_object* v_orderedRingInst_x3f_2553_; lean_object* v_fieldInst_x3f_2554_; lean_object* v_charInst_x3f_2555_; lean_object* v_zero_2556_; lean_object* v_ofNatZero_2557_; lean_object* v_one_x3f_2558_; lean_object* v_leFn_x3f_2559_; lean_object* v_ltFn_x3f_2560_; lean_object* v_addFn_2561_; lean_object* v_zsmulFn_2562_; lean_object* v_nsmulFn_2563_; lean_object* v_zsmulFn_x3f_2564_; lean_object* v_nsmulFn_x3f_2565_; lean_object* v_homomulFn_x3f_2566_; lean_object* v_subFn_2567_; lean_object* v_negFn_2568_; lean_object* v_vars_2569_; lean_object* v_varMap_2570_; lean_object* v_lowers_2571_; lean_object* v_uppers_2572_; lean_object* v_diseqs_2573_; lean_object* v_assignment_2574_; uint8_t v_caseSplits_2575_; lean_object* v_conflict_x3f_2576_; lean_object* v_diseqSplits_2577_; lean_object* v_elimEqs_2578_; lean_object* v_elimStack_2579_; lean_object* v_occurs_2580_; lean_object* v_ignored_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2595_; 
v_v_2538_ = lean_array_fget(v_structs_2525_, v_a_2521_);
v_id_2539_ = lean_ctor_get(v_v_2538_, 0);
v_ringId_x3f_2540_ = lean_ctor_get(v_v_2538_, 1);
v_type_2541_ = lean_ctor_get(v_v_2538_, 2);
v_u_2542_ = lean_ctor_get(v_v_2538_, 3);
v_intModuleInst_2543_ = lean_ctor_get(v_v_2538_, 4);
v_leInst_x3f_2544_ = lean_ctor_get(v_v_2538_, 5);
v_ltInst_x3f_2545_ = lean_ctor_get(v_v_2538_, 6);
v_lawfulOrderLTInst_x3f_2546_ = lean_ctor_get(v_v_2538_, 7);
v_isPreorderInst_x3f_2547_ = lean_ctor_get(v_v_2538_, 8);
v_orderedAddInst_x3f_2548_ = lean_ctor_get(v_v_2538_, 9);
v_isLinearInst_x3f_2549_ = lean_ctor_get(v_v_2538_, 10);
v_noNatDivInst_x3f_2550_ = lean_ctor_get(v_v_2538_, 11);
v_ringInst_x3f_2551_ = lean_ctor_get(v_v_2538_, 12);
v_commRingInst_x3f_2552_ = lean_ctor_get(v_v_2538_, 13);
v_orderedRingInst_x3f_2553_ = lean_ctor_get(v_v_2538_, 14);
v_fieldInst_x3f_2554_ = lean_ctor_get(v_v_2538_, 15);
v_charInst_x3f_2555_ = lean_ctor_get(v_v_2538_, 16);
v_zero_2556_ = lean_ctor_get(v_v_2538_, 17);
v_ofNatZero_2557_ = lean_ctor_get(v_v_2538_, 18);
v_one_x3f_2558_ = lean_ctor_get(v_v_2538_, 19);
v_leFn_x3f_2559_ = lean_ctor_get(v_v_2538_, 20);
v_ltFn_x3f_2560_ = lean_ctor_get(v_v_2538_, 21);
v_addFn_2561_ = lean_ctor_get(v_v_2538_, 22);
v_zsmulFn_2562_ = lean_ctor_get(v_v_2538_, 23);
v_nsmulFn_2563_ = lean_ctor_get(v_v_2538_, 24);
v_zsmulFn_x3f_2564_ = lean_ctor_get(v_v_2538_, 25);
v_nsmulFn_x3f_2565_ = lean_ctor_get(v_v_2538_, 26);
v_homomulFn_x3f_2566_ = lean_ctor_get(v_v_2538_, 27);
v_subFn_2567_ = lean_ctor_get(v_v_2538_, 28);
v_negFn_2568_ = lean_ctor_get(v_v_2538_, 29);
v_vars_2569_ = lean_ctor_get(v_v_2538_, 30);
v_varMap_2570_ = lean_ctor_get(v_v_2538_, 31);
v_lowers_2571_ = lean_ctor_get(v_v_2538_, 32);
v_uppers_2572_ = lean_ctor_get(v_v_2538_, 33);
v_diseqs_2573_ = lean_ctor_get(v_v_2538_, 34);
v_assignment_2574_ = lean_ctor_get(v_v_2538_, 35);
v_caseSplits_2575_ = lean_ctor_get_uint8(v_v_2538_, sizeof(void*)*42);
v_conflict_x3f_2576_ = lean_ctor_get(v_v_2538_, 36);
v_diseqSplits_2577_ = lean_ctor_get(v_v_2538_, 37);
v_elimEqs_2578_ = lean_ctor_get(v_v_2538_, 38);
v_elimStack_2579_ = lean_ctor_get(v_v_2538_, 39);
v_occurs_2580_ = lean_ctor_get(v_v_2538_, 40);
v_ignored_2581_ = lean_ctor_get(v_v_2538_, 41);
v_isSharedCheck_2595_ = !lean_is_exclusive(v_v_2538_);
if (v_isSharedCheck_2595_ == 0)
{
v___x_2583_ = v_v_2538_;
v_isShared_2584_ = v_isSharedCheck_2595_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_ignored_2581_);
lean_inc(v_occurs_2580_);
lean_inc(v_elimStack_2579_);
lean_inc(v_elimEqs_2578_);
lean_inc(v_diseqSplits_2577_);
lean_inc(v_conflict_x3f_2576_);
lean_inc(v_assignment_2574_);
lean_inc(v_diseqs_2573_);
lean_inc(v_uppers_2572_);
lean_inc(v_lowers_2571_);
lean_inc(v_varMap_2570_);
lean_inc(v_vars_2569_);
lean_inc(v_negFn_2568_);
lean_inc(v_subFn_2567_);
lean_inc(v_homomulFn_x3f_2566_);
lean_inc(v_nsmulFn_x3f_2565_);
lean_inc(v_zsmulFn_x3f_2564_);
lean_inc(v_nsmulFn_2563_);
lean_inc(v_zsmulFn_2562_);
lean_inc(v_addFn_2561_);
lean_inc(v_ltFn_x3f_2560_);
lean_inc(v_leFn_x3f_2559_);
lean_inc(v_one_x3f_2558_);
lean_inc(v_ofNatZero_2557_);
lean_inc(v_zero_2556_);
lean_inc(v_charInst_x3f_2555_);
lean_inc(v_fieldInst_x3f_2554_);
lean_inc(v_orderedRingInst_x3f_2553_);
lean_inc(v_commRingInst_x3f_2552_);
lean_inc(v_ringInst_x3f_2551_);
lean_inc(v_noNatDivInst_x3f_2550_);
lean_inc(v_isLinearInst_x3f_2549_);
lean_inc(v_orderedAddInst_x3f_2548_);
lean_inc(v_isPreorderInst_x3f_2547_);
lean_inc(v_lawfulOrderLTInst_x3f_2546_);
lean_inc(v_ltInst_x3f_2545_);
lean_inc(v_leInst_x3f_2544_);
lean_inc(v_intModuleInst_2543_);
lean_inc(v_u_2542_);
lean_inc(v_type_2541_);
lean_inc(v_ringId_x3f_2540_);
lean_inc(v_id_2539_);
lean_dec(v_v_2538_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2595_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
lean_object* v___x_2585_; lean_object* v_xs_x27_2586_; lean_object* v___x_2587_; lean_object* v___x_2589_; 
v___x_2585_ = lean_box(0);
v_xs_x27_2586_ = lean_array_fset(v_structs_2525_, v_a_2521_, v___x_2585_);
v___x_2587_ = l_Lean_PersistentArray_modify___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__2(v_y_2522_, v_occurs_2580_, v_x_2523_);
if (v_isShared_2584_ == 0)
{
lean_ctor_set(v___x_2583_, 40, v___x_2587_);
v___x_2589_ = v___x_2583_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2594_; 
v_reuseFailAlloc_2594_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_2594_, 0, v_id_2539_);
lean_ctor_set(v_reuseFailAlloc_2594_, 1, v_ringId_x3f_2540_);
lean_ctor_set(v_reuseFailAlloc_2594_, 2, v_type_2541_);
lean_ctor_set(v_reuseFailAlloc_2594_, 3, v_u_2542_);
lean_ctor_set(v_reuseFailAlloc_2594_, 4, v_intModuleInst_2543_);
lean_ctor_set(v_reuseFailAlloc_2594_, 5, v_leInst_x3f_2544_);
lean_ctor_set(v_reuseFailAlloc_2594_, 6, v_ltInst_x3f_2545_);
lean_ctor_set(v_reuseFailAlloc_2594_, 7, v_lawfulOrderLTInst_x3f_2546_);
lean_ctor_set(v_reuseFailAlloc_2594_, 8, v_isPreorderInst_x3f_2547_);
lean_ctor_set(v_reuseFailAlloc_2594_, 9, v_orderedAddInst_x3f_2548_);
lean_ctor_set(v_reuseFailAlloc_2594_, 10, v_isLinearInst_x3f_2549_);
lean_ctor_set(v_reuseFailAlloc_2594_, 11, v_noNatDivInst_x3f_2550_);
lean_ctor_set(v_reuseFailAlloc_2594_, 12, v_ringInst_x3f_2551_);
lean_ctor_set(v_reuseFailAlloc_2594_, 13, v_commRingInst_x3f_2552_);
lean_ctor_set(v_reuseFailAlloc_2594_, 14, v_orderedRingInst_x3f_2553_);
lean_ctor_set(v_reuseFailAlloc_2594_, 15, v_fieldInst_x3f_2554_);
lean_ctor_set(v_reuseFailAlloc_2594_, 16, v_charInst_x3f_2555_);
lean_ctor_set(v_reuseFailAlloc_2594_, 17, v_zero_2556_);
lean_ctor_set(v_reuseFailAlloc_2594_, 18, v_ofNatZero_2557_);
lean_ctor_set(v_reuseFailAlloc_2594_, 19, v_one_x3f_2558_);
lean_ctor_set(v_reuseFailAlloc_2594_, 20, v_leFn_x3f_2559_);
lean_ctor_set(v_reuseFailAlloc_2594_, 21, v_ltFn_x3f_2560_);
lean_ctor_set(v_reuseFailAlloc_2594_, 22, v_addFn_2561_);
lean_ctor_set(v_reuseFailAlloc_2594_, 23, v_zsmulFn_2562_);
lean_ctor_set(v_reuseFailAlloc_2594_, 24, v_nsmulFn_2563_);
lean_ctor_set(v_reuseFailAlloc_2594_, 25, v_zsmulFn_x3f_2564_);
lean_ctor_set(v_reuseFailAlloc_2594_, 26, v_nsmulFn_x3f_2565_);
lean_ctor_set(v_reuseFailAlloc_2594_, 27, v_homomulFn_x3f_2566_);
lean_ctor_set(v_reuseFailAlloc_2594_, 28, v_subFn_2567_);
lean_ctor_set(v_reuseFailAlloc_2594_, 29, v_negFn_2568_);
lean_ctor_set(v_reuseFailAlloc_2594_, 30, v_vars_2569_);
lean_ctor_set(v_reuseFailAlloc_2594_, 31, v_varMap_2570_);
lean_ctor_set(v_reuseFailAlloc_2594_, 32, v_lowers_2571_);
lean_ctor_set(v_reuseFailAlloc_2594_, 33, v_uppers_2572_);
lean_ctor_set(v_reuseFailAlloc_2594_, 34, v_diseqs_2573_);
lean_ctor_set(v_reuseFailAlloc_2594_, 35, v_assignment_2574_);
lean_ctor_set(v_reuseFailAlloc_2594_, 36, v_conflict_x3f_2576_);
lean_ctor_set(v_reuseFailAlloc_2594_, 37, v_diseqSplits_2577_);
lean_ctor_set(v_reuseFailAlloc_2594_, 38, v_elimEqs_2578_);
lean_ctor_set(v_reuseFailAlloc_2594_, 39, v_elimStack_2579_);
lean_ctor_set(v_reuseFailAlloc_2594_, 40, v___x_2587_);
lean_ctor_set(v_reuseFailAlloc_2594_, 41, v_ignored_2581_);
lean_ctor_set_uint8(v_reuseFailAlloc_2594_, sizeof(void*)*42, v_caseSplits_2575_);
v___x_2589_ = v_reuseFailAlloc_2594_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
lean_object* v___x_2590_; lean_object* v___x_2592_; 
v___x_2590_ = lean_array_fset(v_xs_x27_2586_, v_a_2521_, v___x_2589_);
if (v_isShared_2537_ == 0)
{
lean_ctor_set(v___x_2536_, 0, v___x_2590_);
v___x_2592_ = v___x_2536_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v___x_2590_);
lean_ctor_set(v_reuseFailAlloc_2593_, 1, v_typeIdOf_2526_);
lean_ctor_set(v_reuseFailAlloc_2593_, 2, v_exprToStructId_2527_);
lean_ctor_set(v_reuseFailAlloc_2593_, 3, v_exprToStructIdEntries_2528_);
lean_ctor_set(v_reuseFailAlloc_2593_, 4, v_forbiddenNatModules_2529_);
lean_ctor_set(v_reuseFailAlloc_2593_, 5, v_natStructs_2530_);
lean_ctor_set(v_reuseFailAlloc_2593_, 6, v_natTypeIdOf_2531_);
lean_ctor_set(v_reuseFailAlloc_2593_, 7, v_exprToNatStructId_2532_);
v___x_2592_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
return v___x_2592_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0___boxed(lean_object* v_a_2605_, lean_object* v_y_2606_, lean_object* v_x_2607_, lean_object* v_s_2608_){
_start:
{
lean_object* v_res_2609_; 
v_res_2609_ = l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0(v_a_2605_, v_y_2606_, v_x_2607_, v_s_2608_);
lean_dec(v_x_2607_);
lean_dec(v_a_2605_);
return v_res_2609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc(lean_object* v_x_2610_, lean_object* v_y_2611_, lean_object* v_a_2612_, lean_object* v_a_2613_, lean_object* v_a_2614_, lean_object* v_a_2615_, lean_object* v_a_2616_, lean_object* v_a_2617_, lean_object* v_a_2618_, lean_object* v_a_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_, lean_object* v_a_2622_){
_start:
{
lean_object* v___f_2624_; lean_object* v___x_2625_; 
lean_inc(v_x_2610_);
lean_inc(v_y_2611_);
lean_inc(v_a_2612_);
v___f_2624_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_addOcc___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2624_, 0, v_a_2612_);
lean_closure_set(v___f_2624_, 1, v_y_2611_);
lean_closure_set(v___f_2624_, 2, v_x_2610_);
v___x_2625_ = l_Lean_Meta_Grind_Arith_Linear_getOccursOf(v_x_2610_, v_a_2612_, v_a_2613_, v_a_2614_, v_a_2615_, v_a_2616_, v_a_2617_, v_a_2618_, v_a_2619_, v_a_2620_, v_a_2621_, v_a_2622_);
lean_dec(v_x_2610_);
if (lean_obj_tag(v___x_2625_) == 0)
{
lean_object* v_a_2626_; lean_object* v___x_2628_; uint8_t v_isShared_2629_; uint8_t v_isSharedCheck_2637_; 
v_a_2626_ = lean_ctor_get(v___x_2625_, 0);
v_isSharedCheck_2637_ = !lean_is_exclusive(v___x_2625_);
if (v_isSharedCheck_2637_ == 0)
{
v___x_2628_ = v___x_2625_;
v_isShared_2629_ = v_isSharedCheck_2637_;
goto v_resetjp_2627_;
}
else
{
lean_inc(v_a_2626_);
lean_dec(v___x_2625_);
v___x_2628_ = lean_box(0);
v_isShared_2629_ = v_isSharedCheck_2637_;
goto v_resetjp_2627_;
}
v_resetjp_2627_:
{
uint8_t v___x_2630_; 
v___x_2630_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(v_y_2611_, v_a_2626_);
lean_dec(v_a_2626_);
lean_dec(v_y_2611_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; lean_object* v___x_2632_; 
lean_del_object(v___x_2628_);
v___x_2631_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_2632_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_2631_, v___f_2624_, v_a_2613_);
return v___x_2632_;
}
else
{
lean_object* v___x_2633_; lean_object* v___x_2635_; 
lean_dec_ref(v___f_2624_);
v___x_2633_ = lean_box(0);
if (v_isShared_2629_ == 0)
{
lean_ctor_set(v___x_2628_, 0, v___x_2633_);
v___x_2635_ = v___x_2628_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v___x_2633_);
v___x_2635_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
return v___x_2635_;
}
}
}
}
else
{
lean_object* v_a_2638_; lean_object* v___x_2640_; uint8_t v_isShared_2641_; uint8_t v_isSharedCheck_2645_; 
lean_dec_ref(v___f_2624_);
lean_dec(v_y_2611_);
v_a_2638_ = lean_ctor_get(v___x_2625_, 0);
v_isSharedCheck_2645_ = !lean_is_exclusive(v___x_2625_);
if (v_isSharedCheck_2645_ == 0)
{
v___x_2640_ = v___x_2625_;
v_isShared_2641_ = v_isSharedCheck_2645_;
goto v_resetjp_2639_;
}
else
{
lean_inc(v_a_2638_);
lean_dec(v___x_2625_);
v___x_2640_ = lean_box(0);
v_isShared_2641_ = v_isSharedCheck_2645_;
goto v_resetjp_2639_;
}
v_resetjp_2639_:
{
lean_object* v___x_2643_; 
if (v_isShared_2641_ == 0)
{
v___x_2643_ = v___x_2640_;
goto v_reusejp_2642_;
}
else
{
lean_object* v_reuseFailAlloc_2644_; 
v_reuseFailAlloc_2644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2644_, 0, v_a_2638_);
v___x_2643_ = v_reuseFailAlloc_2644_;
goto v_reusejp_2642_;
}
v_reusejp_2642_:
{
return v___x_2643_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_addOcc___boxed(lean_object* v_x_2646_, lean_object* v_y_2647_, lean_object* v_a_2648_, lean_object* v_a_2649_, lean_object* v_a_2650_, lean_object* v_a_2651_, lean_object* v_a_2652_, lean_object* v_a_2653_, lean_object* v_a_2654_, lean_object* v_a_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l_Lean_Meta_Grind_Arith_Linear_addOcc(v_x_2646_, v_y_2647_, v_a_2648_, v_a_2649_, v_a_2650_, v_a_2651_, v_a_2652_, v_a_2653_, v_a_2654_, v_a_2655_, v_a_2656_, v_a_2657_, v_a_2658_);
lean_dec(v_a_2658_);
lean_dec_ref(v_a_2657_);
lean_dec(v_a_2656_);
lean_dec_ref(v_a_2655_);
lean_dec(v_a_2654_);
lean_dec_ref(v_a_2653_);
lean_dec(v_a_2652_);
lean_dec_ref(v_a_2651_);
lean_dec(v_a_2650_);
lean_dec(v_a_2649_);
lean_dec(v_a_2648_);
return v_res_2660_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0(lean_object* v_00_u03b2_2661_, lean_object* v_k_2662_, lean_object* v_t_2663_){
_start:
{
uint8_t v___x_2664_; 
v___x_2664_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___redArg(v_k_2662_, v_t_2663_);
return v___x_2664_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0___boxed(lean_object* v_00_u03b2_2665_, lean_object* v_k_2666_, lean_object* v_t_2667_){
_start:
{
uint8_t v_res_2668_; lean_object* v_r_2669_; 
v_res_2668_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__0(v_00_u03b2_2665_, v_k_2666_, v_t_2667_);
lean_dec(v_t_2667_);
lean_dec(v_k_2666_);
v_r_2669_ = lean_box(v_res_2668_);
return v_r_2669_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1(lean_object* v_00_u03b2_2670_, lean_object* v_k_2671_, lean_object* v_v_2672_, lean_object* v_t_2673_, lean_object* v_hl_2674_){
_start:
{
lean_object* v___x_2675_; 
v___x_2675_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Meta_Grind_Arith_Linear_addOcc_spec__1___redArg(v_k_2671_, v_v_2672_, v_t_2673_);
return v___x_2675_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go(lean_object* v_y_2676_, lean_object* v_p_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_, lean_object* v_a_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_, lean_object* v_a_2685_, lean_object* v_a_2686_, lean_object* v_a_2687_, lean_object* v_a_2688_){
_start:
{
if (lean_obj_tag(v_p_2677_) == 1)
{
lean_object* v_v_2690_; lean_object* v_p_2691_; lean_object* v___x_2692_; 
v_v_2690_ = lean_ctor_get(v_p_2677_, 1);
lean_inc(v_v_2690_);
v_p_2691_ = lean_ctor_get(v_p_2677_, 2);
lean_inc(v_p_2691_);
lean_dec_ref_known(v_p_2677_, 3);
lean_inc(v_y_2676_);
v___x_2692_ = l_Lean_Meta_Grind_Arith_Linear_addOcc(v_v_2690_, v_y_2676_, v_a_2678_, v_a_2679_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_, v_a_2688_);
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_dec_ref_known(v___x_2692_, 1);
v_p_2677_ = v_p_2691_;
goto _start;
}
else
{
lean_dec(v_p_2691_);
lean_dec(v_y_2676_);
return v___x_2692_;
}
}
else
{
lean_object* v___x_2694_; lean_object* v___x_2695_; 
lean_dec(v_p_2677_);
lean_dec(v_y_2676_);
v___x_2694_ = lean_box(0);
v___x_2695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2695_, 0, v___x_2694_);
return v___x_2695_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go___boxed(lean_object* v_y_2696_, lean_object* v_p_2697_, lean_object* v_a_2698_, lean_object* v_a_2699_, lean_object* v_a_2700_, lean_object* v_a_2701_, lean_object* v_a_2702_, lean_object* v_a_2703_, lean_object* v_a_2704_, lean_object* v_a_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_, lean_object* v_a_2708_, lean_object* v_a_2709_){
_start:
{
lean_object* v_res_2710_; 
v_res_2710_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go(v_y_2696_, v_p_2697_, v_a_2698_, v_a_2699_, v_a_2700_, v_a_2701_, v_a_2702_, v_a_2703_, v_a_2704_, v_a_2705_, v_a_2706_, v_a_2707_, v_a_2708_);
lean_dec(v_a_2708_);
lean_dec_ref(v_a_2707_);
lean_dec(v_a_2706_);
lean_dec_ref(v_a_2705_);
lean_dec(v_a_2704_);
lean_dec_ref(v_a_2703_);
lean_dec(v_a_2702_);
lean_dec_ref(v_a_2701_);
lean_dec(v_a_2700_);
lean_dec(v_a_2699_);
lean_dec(v_a_2698_);
return v_res_2710_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_Poly_updateOccs___closed__1(void){
_start:
{
lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2712_ = ((lean_object*)(l_Lean_Grind_Linarith_Poly_updateOccs___closed__0));
v___x_2713_ = l_Lean_stringToMessageData(v___x_2712_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_updateOccs(lean_object* v_p_2714_, lean_object* v_a_2715_, lean_object* v_a_2716_, lean_object* v_a_2717_, lean_object* v_a_2718_, lean_object* v_a_2719_, lean_object* v_a_2720_, lean_object* v_a_2721_, lean_object* v_a_2722_, lean_object* v_a_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_){
_start:
{
if (lean_obj_tag(v_p_2714_) == 1)
{
lean_object* v_v_2727_; lean_object* v_p_2728_; lean_object* v___x_2729_; 
v_v_2727_ = lean_ctor_get(v_p_2714_, 1);
lean_inc(v_v_2727_);
v_p_2728_ = lean_ctor_get(v_p_2714_, 2);
lean_inc(v_p_2728_);
lean_dec_ref_known(v_p_2714_, 3);
v___x_2729_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_updateOccs_go(v_v_2727_, v_p_2728_, v_a_2715_, v_a_2716_, v_a_2717_, v_a_2718_, v_a_2719_, v_a_2720_, v_a_2721_, v_a_2722_, v_a_2723_, v_a_2724_, v_a_2725_);
return v___x_2729_;
}
else
{
lean_object* v___x_2730_; lean_object* v___x_2731_; 
lean_dec(v_p_2714_);
v___x_2730_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_updateOccs___closed__1, &l_Lean_Grind_Linarith_Poly_updateOccs___closed__1_once, _init_l_Lean_Grind_Linarith_Poly_updateOccs___closed__1);
v___x_2731_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_Linear_getNoNatDivInst_spec__0___redArg(v___x_2730_, v_a_2722_, v_a_2723_, v_a_2724_, v_a_2725_);
return v___x_2731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_updateOccs___boxed(lean_object* v_p_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_, lean_object* v_a_2735_, lean_object* v_a_2736_, lean_object* v_a_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_, lean_object* v_a_2741_, lean_object* v_a_2742_, lean_object* v_a_2743_, lean_object* v_a_2744_){
_start:
{
lean_object* v_res_2745_; 
v_res_2745_ = l_Lean_Grind_Linarith_Poly_updateOccs(v_p_2732_, v_a_2733_, v_a_2734_, v_a_2735_, v_a_2736_, v_a_2737_, v_a_2738_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_, v_a_2743_);
lean_dec(v_a_2743_);
lean_dec_ref(v_a_2742_);
lean_dec(v_a_2741_);
lean_dec_ref(v_a_2740_);
lean_dec(v_a_2739_);
lean_dec_ref(v_a_2738_);
lean_dec(v_a_2737_);
lean_dec_ref(v_a_2736_);
lean_dec(v_a_2735_);
lean_dec(v_a_2734_);
lean_dec(v_a_2733_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_findVarToSubst(lean_object* v_p_2746_, lean_object* v_a_2747_, lean_object* v_a_2748_, lean_object* v_a_2749_, lean_object* v_a_2750_, lean_object* v_a_2751_, lean_object* v_a_2752_, lean_object* v_a_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_, lean_object* v_a_2757_){
_start:
{
if (lean_obj_tag(v_p_2746_) == 0)
{
lean_object* v___x_2759_; lean_object* v___x_2760_; 
v___x_2759_ = lean_box(0);
v___x_2760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2760_, 0, v___x_2759_);
return v___x_2760_;
}
else
{
lean_object* v_k_2761_; lean_object* v_v_2762_; lean_object* v_p_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; 
v_k_2761_ = lean_ctor_get(v_p_2746_, 0);
v_v_2762_ = lean_ctor_get(v_p_2746_, 1);
v_p_2763_ = lean_ctor_get(v_p_2746_, 2);
v___x_2764_ = lean_box(0);
v___x_2765_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_2747_, v_a_2748_, v_a_2749_, v_a_2750_, v_a_2751_, v_a_2752_, v_a_2753_, v_a_2754_, v_a_2755_, v_a_2756_, v_a_2757_);
if (lean_obj_tag(v___x_2765_) == 0)
{
lean_object* v_a_2766_; lean_object* v___x_2768_; uint8_t v_isShared_2769_; uint8_t v_isSharedCheck_2791_; 
v_a_2766_ = lean_ctor_get(v___x_2765_, 0);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2765_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2768_ = v___x_2765_;
v_isShared_2769_ = v_isSharedCheck_2791_;
goto v_resetjp_2767_;
}
else
{
lean_inc(v_a_2766_);
lean_dec(v___x_2765_);
v___x_2768_ = lean_box(0);
v_isShared_2769_ = v_isSharedCheck_2791_;
goto v_resetjp_2767_;
}
v_resetjp_2767_:
{
lean_object* v_elimEqs_2770_; lean_object* v_size_2771_; lean_object* v___y_2773_; uint8_t v___x_2788_; 
v_elimEqs_2770_ = lean_ctor_get(v_a_2766_, 38);
lean_inc_ref(v_elimEqs_2770_);
lean_dec(v_a_2766_);
v_size_2771_ = lean_ctor_get(v_elimEqs_2770_, 2);
v___x_2788_ = lean_nat_dec_lt(v_v_2762_, v_size_2771_);
if (v___x_2788_ == 0)
{
lean_object* v___x_2789_; 
lean_dec_ref(v_elimEqs_2770_);
v___x_2789_ = l_outOfBounds___redArg(v___x_2764_);
v___y_2773_ = v___x_2789_;
goto v___jp_2772_;
}
else
{
lean_object* v___x_2790_; 
v___x_2790_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2764_, v_elimEqs_2770_, v_v_2762_);
lean_dec_ref(v_elimEqs_2770_);
v___y_2773_ = v___x_2790_;
goto v___jp_2772_;
}
v___jp_2772_:
{
if (lean_obj_tag(v___y_2773_) == 1)
{
lean_object* v_val_2774_; lean_object* v___x_2776_; uint8_t v_isShared_2777_; uint8_t v_isSharedCheck_2786_; 
v_val_2774_ = lean_ctor_get(v___y_2773_, 0);
v_isSharedCheck_2786_ = !lean_is_exclusive(v___y_2773_);
if (v_isSharedCheck_2786_ == 0)
{
v___x_2776_ = v___y_2773_;
v_isShared_2777_ = v_isSharedCheck_2786_;
goto v_resetjp_2775_;
}
else
{
lean_inc(v_val_2774_);
lean_dec(v___y_2773_);
v___x_2776_ = lean_box(0);
v_isShared_2777_ = v_isSharedCheck_2786_;
goto v_resetjp_2775_;
}
v_resetjp_2775_:
{
lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2781_; 
lean_inc(v_v_2762_);
v___x_2778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2778_, 0, v_v_2762_);
lean_ctor_set(v___x_2778_, 1, v_val_2774_);
lean_inc(v_k_2761_);
v___x_2779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2779_, 0, v_k_2761_);
lean_ctor_set(v___x_2779_, 1, v___x_2778_);
if (v_isShared_2777_ == 0)
{
lean_ctor_set(v___x_2776_, 0, v___x_2779_);
v___x_2781_ = v___x_2776_;
goto v_reusejp_2780_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v___x_2779_);
v___x_2781_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2780_;
}
v_reusejp_2780_:
{
lean_object* v___x_2783_; 
if (v_isShared_2769_ == 0)
{
lean_ctor_set(v___x_2768_, 0, v___x_2781_);
v___x_2783_ = v___x_2768_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v___x_2781_);
v___x_2783_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
return v___x_2783_;
}
}
}
}
else
{
lean_dec(v___y_2773_);
lean_del_object(v___x_2768_);
v_p_2746_ = v_p_2763_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_2792_; lean_object* v___x_2794_; uint8_t v_isShared_2795_; uint8_t v_isSharedCheck_2799_; 
v_a_2792_ = lean_ctor_get(v___x_2765_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v___x_2765_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2794_ = v___x_2765_;
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
else
{
lean_inc(v_a_2792_);
lean_dec(v___x_2765_);
v___x_2794_ = lean_box(0);
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
v_resetjp_2793_:
{
lean_object* v___x_2797_; 
if (v_isShared_2795_ == 0)
{
v___x_2797_ = v___x_2794_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v_a_2792_);
v___x_2797_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
return v___x_2797_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_findVarToSubst___boxed(lean_object* v_p_2800_, lean_object* v_a_2801_, lean_object* v_a_2802_, lean_object* v_a_2803_, lean_object* v_a_2804_, lean_object* v_a_2805_, lean_object* v_a_2806_, lean_object* v_a_2807_, lean_object* v_a_2808_, lean_object* v_a_2809_, lean_object* v_a_2810_, lean_object* v_a_2811_, lean_object* v_a_2812_){
_start:
{
lean_object* v_res_2813_; 
v_res_2813_ = l_Lean_Grind_Linarith_Poly_findVarToSubst(v_p_2800_, v_a_2801_, v_a_2802_, v_a_2803_, v_a_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_, v_a_2809_, v_a_2810_, v_a_2811_);
lean_dec(v_a_2811_);
lean_dec_ref(v_a_2810_);
lean_dec(v_a_2809_);
lean_dec_ref(v_a_2808_);
lean_dec(v_a_2807_);
lean_dec_ref(v_a_2806_);
lean_dec(v_a_2805_);
lean_dec_ref(v_a_2804_);
lean_dec(v_a_2803_);
lean_dec(v_a_2802_);
lean_dec(v_a_2801_);
lean_dec(v_p_2800_);
return v_res_2813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffsAux(lean_object* v_x_2814_, lean_object* v_x_2815_){
_start:
{
if (lean_obj_tag(v_x_2814_) == 0)
{
return v_x_2815_;
}
else
{
lean_object* v_k_2816_; lean_object* v_p_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; 
v_k_2816_ = lean_ctor_get(v_x_2814_, 0);
v_p_2817_ = lean_ctor_get(v_x_2814_, 2);
v___x_2818_ = lean_nat_to_int(v_x_2815_);
v___x_2819_ = l_Int_gcd(v_k_2816_, v___x_2818_);
lean_dec(v___x_2818_);
v_x_2814_ = v_p_2817_;
v_x_2815_ = v___x_2819_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffsAux___boxed(lean_object* v_x_2821_, lean_object* v_x_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = l_Lean_Grind_Linarith_Poly_gcdCoeffsAux(v_x_2821_, v_x_2822_);
lean_dec(v_x_2821_);
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffs(lean_object* v_p_2824_){
_start:
{
if (lean_obj_tag(v_p_2824_) == 0)
{
lean_object* v___x_2825_; 
v___x_2825_ = lean_unsigned_to_nat(1u);
return v___x_2825_;
}
else
{
lean_object* v_k_2826_; lean_object* v_p_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
v_k_2826_ = lean_ctor_get(v_p_2824_, 0);
v_p_2827_ = lean_ctor_get(v_p_2824_, 2);
v___x_2828_ = lean_nat_abs(v_k_2826_);
v___x_2829_ = l_Lean_Grind_Linarith_Poly_gcdCoeffsAux(v_p_2827_, v___x_2828_);
return v___x_2829_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_gcdCoeffs___boxed(lean_object* v_p_2830_){
_start:
{
lean_object* v_res_2831_; 
v_res_2831_ = l_Lean_Grind_Linarith_Poly_gcdCoeffs(v_p_2830_);
lean_dec(v_p_2830_);
return v_res_2831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_div(lean_object* v_p_2832_, lean_object* v_k_2833_){
_start:
{
if (lean_obj_tag(v_p_2832_) == 0)
{
return v_p_2832_;
}
else
{
lean_object* v_k_2834_; lean_object* v_v_2835_; lean_object* v_p_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2845_; 
v_k_2834_ = lean_ctor_get(v_p_2832_, 0);
v_v_2835_ = lean_ctor_get(v_p_2832_, 1);
v_p_2836_ = lean_ctor_get(v_p_2832_, 2);
v_isSharedCheck_2845_ = !lean_is_exclusive(v_p_2832_);
if (v_isSharedCheck_2845_ == 0)
{
v___x_2838_ = v_p_2832_;
v_isShared_2839_ = v_isSharedCheck_2845_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_p_2836_);
lean_inc(v_v_2835_);
lean_inc(v_k_2834_);
lean_dec(v_p_2832_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2845_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2843_; 
v___x_2840_ = lean_int_ediv(v_k_2834_, v_k_2833_);
lean_dec(v_k_2834_);
v___x_2841_ = l_Lean_Grind_Linarith_Poly_div(v_p_2836_, v_k_2833_);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 2, v___x_2841_);
lean_ctor_set(v___x_2838_, 0, v___x_2840_);
v___x_2843_ = v___x_2838_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v___x_2840_);
lean_ctor_set(v_reuseFailAlloc_2844_, 1, v_v_2835_);
lean_ctor_set(v_reuseFailAlloc_2844_, 2, v___x_2841_);
v___x_2843_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
return v___x_2843_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_div___boxed(lean_object* v_p_2846_, lean_object* v_k_2847_){
_start:
{
lean_object* v_res_2848_; 
v_res_2848_ = l_Lean_Grind_Linarith_Poly_div(v_p_2846_, v_k_2847_);
lean_dec(v_k_2847_);
return v_res_2848_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0(void){
_start:
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___x_2849_ = lean_unsigned_to_nat(1u);
v___x_2850_ = lean_nat_to_int(v___x_2849_);
return v___x_2850_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1(void){
_start:
{
lean_object* v___x_2851_; lean_object* v___x_2852_; 
v___x_2851_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0);
v___x_2852_ = lean_int_neg(v___x_2851_);
return v___x_2852_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go(lean_object* v_k_2853_, lean_object* v_x_2854_, lean_object* v_p_2855_){
_start:
{
lean_object* v___x_2856_; uint8_t v___x_2857_; 
v___x_2856_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__0);
v___x_2857_ = lean_int_dec_eq(v_k_2853_, v___x_2856_);
if (v___x_2857_ == 0)
{
lean_object* v___x_2858_; uint8_t v___x_2859_; 
v___x_2858_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1, &l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go___closed__1);
v___x_2859_ = lean_int_dec_eq(v_k_2853_, v___x_2858_);
if (v___x_2859_ == 0)
{
if (lean_obj_tag(v_p_2855_) == 0)
{
lean_object* v___x_2860_; 
v___x_2860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2860_, 0, v_k_2853_);
lean_ctor_set(v___x_2860_, 1, v_x_2854_);
return v___x_2860_;
}
else
{
lean_object* v_k_2861_; lean_object* v_v_2862_; lean_object* v_p_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; uint8_t v___x_2866_; 
v_k_2861_ = lean_ctor_get(v_p_2855_, 0);
lean_inc(v_k_2861_);
v_v_2862_ = lean_ctor_get(v_p_2855_, 1);
lean_inc(v_v_2862_);
v_p_2863_ = lean_ctor_get(v_p_2855_, 2);
lean_inc(v_p_2863_);
lean_dec_ref_known(v_p_2855_, 3);
v___x_2864_ = lean_nat_abs(v_k_2861_);
v___x_2865_ = lean_nat_abs(v_k_2853_);
v___x_2866_ = lean_nat_dec_lt(v___x_2864_, v___x_2865_);
lean_dec(v___x_2865_);
lean_dec(v___x_2864_);
if (v___x_2866_ == 0)
{
lean_dec(v_v_2862_);
lean_dec(v_k_2861_);
v_p_2855_ = v_p_2863_;
goto _start;
}
else
{
lean_dec(v_x_2854_);
lean_dec(v_k_2853_);
v_k_2853_ = v_k_2861_;
v_x_2854_ = v_v_2862_;
v_p_2855_ = v_p_2863_;
goto _start;
}
}
}
else
{
lean_object* v___x_2869_; 
lean_dec(v_p_2855_);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v_k_2853_);
lean_ctor_set(v___x_2869_, 1, v_x_2854_);
return v___x_2869_;
}
}
else
{
lean_object* v___x_2870_; 
lean_dec(v_p_2855_);
v___x_2870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2870_, 0, v_k_2853_);
lean_ctor_set(v___x_2870_, 1, v_x_2854_);
return v___x_2870_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_pickVarToElim_x3f(lean_object* v_p_2871_){
_start:
{
if (lean_obj_tag(v_p_2871_) == 0)
{
lean_object* v___x_2872_; 
v___x_2872_ = lean_box(0);
return v___x_2872_;
}
else
{
lean_object* v_k_2873_; lean_object* v_v_2874_; lean_object* v_p_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; 
v_k_2873_ = lean_ctor_get(v_p_2871_, 0);
lean_inc(v_k_2873_);
v_v_2874_ = lean_ctor_get(v_p_2871_, 1);
lean_inc(v_v_2874_);
v_p_2875_ = lean_ctor_get(v_p_2871_, 2);
lean_inc(v_p_2875_);
lean_dec_ref_known(v_p_2871_, 3);
v___x_2876_ = l___private_Lean_Meta_Tactic_Grind_Arith_Linear_Util_0__Lean_Grind_Linarith_Poly_pickVarToElim_x3f_go(v_k_2873_, v_v_2874_, v_p_2875_);
v___x_2877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2877_, 0, v___x_2876_);
return v___x_2877_;
}
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Util(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Gcd(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Util(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Gcd(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(builtin);
}
#ifdef __cplusplus
}
#endif
