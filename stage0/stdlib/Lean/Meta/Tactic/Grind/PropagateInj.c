// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.PropagateInj
// Imports: public import Lean.Meta.Tactic.Grind.Types import Init.Grind.Propagator import Init.Grind.Injective import Lean.Meta.Tactic.Grind.PropagatorAttr import Lean.Meta.Tactic.Grind.Simp import Lean.Meta.Sym.AlphaShareBuilder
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
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint64_t l_Lean_HeadIndex_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
uint8_t l_Lean_instBEqHeadIndex_beq(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t lean_usize_to_uint64(size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Expr_toHeadIndex(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_preprocessLight___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_share1___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Internal_Sym_assertShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushEqCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkEqTrueProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Meta_mkOfEqTrueCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqTrue___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_eta(lean_object*);
lean_object* l_Lean_Meta_Grind_registerBuiltinDownwardPropagator(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Tactic.Grind.PropagateInj"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 74, .m_capacity = 74, .m_length = 73, .m_data = "_private.Lean.Meta.Tactic.Grind.PropagateInj.0.Lean.Meta.Grind.getInvFor\?"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Nonempty"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "intro"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__4_value),LEAN_SCALAR_PTR_LITERAL(142, 191, 110, 220, 210, 100, 152, 183)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__5_value),LEAN_SCALAR_PTR_LITERAL(113, 209, 180, 93, 84, 117, 67, 110)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__7_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__8_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "leftInv"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__9_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__7_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__8_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__9_value),LEAN_SCALAR_PTR_LITERAL(125, 193, 128, 144, 122, 197, 27, 63)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leftInv_eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__12_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__7_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__8_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__12_value),LEAN_SCALAR_PTR_LITERAL(247, 98, 181, 128, 57, 3, 90, 161)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_mkInjEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_mkInjEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inj"};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_mkInjEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assert"};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkInjEq___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkInjEq___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__3_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__1_value),LEAN_SCALAR_PTR_LITERAL(178, 139, 26, 158, 27, 86, 65, 26)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkInjEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__2_value),LEAN_SCALAR_PTR_LITERAL(212, 213, 49, 65, 20, 205, 188, 235)}};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__3_value;
static const lean_string_object l_Lean_Meta_Grind_mkInjEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkInjEq___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__5_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkInjEq___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkInjEq___closed__6;
static const lean_string_object l_Lean_Meta_Grind_mkInjEq___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_Meta_Grind_mkInjEq___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_mkInjEq___closed__7_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkInjEq___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkInjEq___closed__8;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkInjEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkInjEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Function"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Injective"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 8, 186, 189, 152, 89, 197, 12)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__1_value),LEAN_SCALAR_PTR_LITERAL(52, 162, 25, 76, 92, 227, 14, 201)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9____boxed(lean_object*);
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0(lean_object* v_msg_2_, lean_object* v___y_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_, lean_object* v___y_9_, lean_object* v___y_10_, lean_object* v___y_11_, lean_object* v___y_12_){
_start:
{
lean_object* v___x_14_; lean_object* v___x_9557__overap_15_; lean_object* v___x_16_; 
v___x_14_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___closed__0);
v___x_9557__overap_15_ = lean_panic_fn_borrowed(v___x_14_, v_msg_2_);
lean_inc(v___y_12_);
lean_inc_ref(v___y_11_);
lean_inc(v___y_10_);
lean_inc_ref(v___y_9_);
lean_inc(v___y_8_);
lean_inc_ref(v___y_7_);
lean_inc(v___y_6_);
lean_inc_ref(v___y_5_);
lean_inc(v___y_4_);
lean_inc(v___y_3_);
v___x_16_ = lean_apply_11(v___x_9557__overap_15_, v___y_3_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, v___y_9_, v___y_10_, v___y_11_, v___y_12_, lean_box(0));
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0___boxed(lean_object* v_msg_17_, lean_object* v___y_18_, lean_object* v___y_19_, lean_object* v___y_20_, lean_object* v___y_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_, lean_object* v___y_26_, lean_object* v___y_27_, lean_object* v___y_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0(v_msg_17_, v___y_18_, v___y_19_, v___y_20_, v___y_21_, v___y_22_, v___y_23_, v___y_24_, v___y_25_, v___y_26_, v___y_27_);
lean_dec(v___y_27_);
lean_dec_ref(v___y_26_);
lean_dec(v___y_25_);
lean_dec_ref(v___y_24_);
lean_dec(v___y_23_);
lean_dec_ref(v___y_22_);
lean_dec(v___y_21_);
lean_dec_ref(v___y_20_);
lean_dec(v___y_19_);
lean_dec(v___y_18_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize(lean_object* v_keys_30_, lean_object* v_vals_31_, size_t v_i_32_, lean_object* v_k_33_){
_start:
{
size_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = lean_array_size(v_keys_30_);
v___x_35_ = lean_usize_dec_lt(v_i_32_, v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; 
v___x_36_ = lean_box(0);
return v___x_36_;
}
else
{
lean_object* v_k_x27_37_; size_t v___x_38_; size_t v___x_39_; uint8_t v___x_40_; 
v_k_x27_37_ = lean_array_uget_borrowed(v_keys_30_, v_i_32_);
v___x_38_ = lean_ptr_addr(v_k_33_);
v___x_39_ = lean_ptr_addr(v_k_x27_37_);
v___x_40_ = lean_usize_dec_eq(v___x_38_, v___x_39_);
if (v___x_40_ == 0)
{
size_t v___x_41_; size_t v___x_42_; 
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_i_32_, v___x_41_);
v_i_32_ = v___x_42_;
goto _start;
}
else
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = lean_array_uget_borrowed(v_vals_31_, v_i_32_);
lean_inc(v___x_44_);
v___x_45_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
return v___x_45_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg(lean_object* v_keys_46_, lean_object* v_vals_47_, lean_object* v_i_48_, lean_object* v_k_49_){
_start:
{
uint8_t v___x_50_; 
v___x_50_ = lean_is_scalar(v_i_48_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; uint8_t v___x_52_; 
v___x_51_ = lean_array_get_size(v_keys_46_);
v___x_52_ = lean_nat_dec_lt(v_i_48_, v___x_51_);
if (v___x_52_ == 0)
{
lean_object* v___x_53_; 
lean_dec(v_i_48_);
v___x_53_ = lean_box(0);
return v___x_53_;
}
else
{
lean_object* v_k_x27_54_; size_t v___x_55_; size_t v___x_56_; uint8_t v___x_57_; 
v_k_x27_54_ = lean_array_fget_borrowed(v_keys_46_, v_i_48_);
v___x_55_ = lean_ptr_addr(v_k_49_);
v___x_56_ = lean_ptr_addr(v_k_x27_54_);
v___x_57_ = lean_usize_dec_eq(v___x_55_, v___x_56_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = lean_unsigned_to_nat(1u);
v___x_59_ = lean_nat_add(v_i_48_, v___x_58_);
lean_dec(v_i_48_);
v_i_48_ = v___x_59_;
goto _start;
}
else
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = lean_array_fget_borrowed(v_vals_47_, v_i_48_);
lean_dec(v_i_48_);
lean_inc(v___x_61_);
v___x_62_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_62_, 0, v___x_61_);
return v___x_62_;
}
}
}
else
{
size_t v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_usize_of_nat(v_i_48_);
lean_dec(v_i_48_);
v___x_64_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize(v_keys_46_, v_vals_47_, v___x_63_, v_k_49_);
return v___x_64_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_65_, lean_object* v_vals_66_, lean_object* v_i_67_, lean_object* v_k_68_){
_start:
{
size_t v_i_boxed_69_; lean_object* v_res_70_; 
v_i_boxed_69_ = lean_unbox_usize(v_i_67_);
lean_dec(v_i_67_);
v_res_70_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___usize(v_keys_65_, v_vals_66_, v_i_boxed_69_, v_k_68_);
lean_dec_ref(v_k_68_);
lean_dec_ref(v_vals_66_);
lean_dec_ref(v_keys_65_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg___boxed(lean_object* v_keys_71_, lean_object* v_vals_72_, lean_object* v_i_73_, lean_object* v_k_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg(v_keys_71_, v_vals_72_, v_i_73_, v_k_74_);
lean_dec_ref(v_k_74_);
lean_dec_ref(v_vals_72_);
lean_dec_ref(v_keys_71_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg(lean_object* v_x_76_, size_t v_x_77_, lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_76_) == 0)
{
lean_object* v_es_79_; lean_object* v___x_80_; size_t v___x_81_; size_t v___x_82_; lean_object* v_j_83_; lean_object* v___x_84_; 
v_es_79_ = lean_ctor_get(v_x_76_, 0);
v___x_80_ = lean_box(2);
v___x_81_ = ((size_t)31ULL);
v___x_82_ = lean_usize_land(v_x_77_, v___x_81_);
v_j_83_ = lean_usize_to_nat(v___x_82_);
v___x_84_ = lean_array_get_borrowed(v___x_80_, v_es_79_, v_j_83_);
lean_dec(v_j_83_);
switch(lean_obj_tag(v___x_84_))
{
case 0:
{
lean_object* v_key_85_; lean_object* v_val_86_; size_t v___x_87_; size_t v___x_88_; uint8_t v___x_89_; 
v_key_85_ = lean_ctor_get(v___x_84_, 0);
v_val_86_ = lean_ctor_get(v___x_84_, 1);
v___x_87_ = lean_ptr_addr(v_x_78_);
v___x_88_ = lean_ptr_addr(v_key_85_);
v___x_89_ = lean_usize_dec_eq(v___x_87_, v___x_88_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; 
v___x_90_ = lean_box(0);
return v___x_90_;
}
else
{
lean_object* v___x_91_; 
lean_inc(v_val_86_);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v_val_86_);
return v___x_91_;
}
}
case 1:
{
lean_object* v_node_92_; size_t v___x_93_; size_t v___x_94_; 
v_node_92_ = lean_ctor_get(v___x_84_, 0);
v___x_93_ = ((size_t)5ULL);
v___x_94_ = lean_usize_shift_right(v_x_77_, v___x_93_);
v_x_76_ = v_node_92_;
v_x_77_ = v___x_94_;
goto _start;
}
default: 
{
lean_object* v___x_96_; 
v___x_96_ = lean_box(0);
return v___x_96_;
}
}
}
else
{
lean_object* v_ks_97_; lean_object* v_vs_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_ks_97_ = lean_ctor_get(v_x_76_, 0);
v_vs_98_ = lean_ctor_get(v_x_76_, 1);
v___x_99_ = lean_unsigned_to_nat(0u);
v___x_100_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg(v_ks_97_, v_vs_98_, v___x_99_, v_x_78_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_x_101_, lean_object* v_x_102_, lean_object* v_x_103_){
_start:
{
size_t v_x_10163__boxed_104_; lean_object* v_res_105_; 
v_x_10163__boxed_104_ = lean_unbox_usize(v_x_102_);
lean_dec(v_x_102_);
v_res_105_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg(v_x_101_, v_x_10163__boxed_104_, v_x_103_);
lean_dec_ref(v_x_103_);
lean_dec_ref(v_x_101_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg(lean_object* v_x_106_, lean_object* v_x_107_){
_start:
{
size_t v___x_108_; size_t v___x_109_; size_t v___x_110_; uint64_t v___x_111_; size_t v___x_112_; lean_object* v___x_113_; 
v___x_108_ = lean_ptr_addr(v_x_107_);
v___x_109_ = ((size_t)3ULL);
v___x_110_ = lean_usize_shift_right(v___x_108_, v___x_109_);
v___x_111_ = lean_usize_to_uint64(v___x_110_);
v___x_112_ = lean_uint64_to_usize(v___x_111_);
v___x_113_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg(v_x_106_, v___x_112_, v_x_107_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg___boxed(lean_object* v_x_114_, lean_object* v_x_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg(v_x_114_, v_x_115_);
lean_dec_ref(v_x_115_);
lean_dec_ref(v_x_114_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize(lean_object* v_x_117_, size_t v_x_118_, lean_object* v_x_119_, lean_object* v_x_120_){
_start:
{
lean_object* v_ks_121_; lean_object* v_vs_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_148_; 
v_ks_121_ = lean_ctor_get(v_x_117_, 0);
v_vs_122_ = lean_ctor_get(v_x_117_, 1);
v_isSharedCheck_148_ = !lean_is_exclusive(v_x_117_);
if (v_isSharedCheck_148_ == 0)
{
v___x_124_ = v_x_117_;
v_isShared_125_ = v_isSharedCheck_148_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_vs_122_);
lean_inc(v_ks_121_);
lean_dec(v_x_117_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_148_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
size_t v___x_126_; uint8_t v___x_127_; 
v___x_126_ = lean_array_size(v_ks_121_);
v___x_127_ = lean_usize_dec_lt(v_x_118_, v___x_126_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_131_; 
v___x_128_ = lean_array_push(v_ks_121_, v_x_119_);
v___x_129_ = lean_array_push(v_vs_122_, v_x_120_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 1, v___x_129_);
lean_ctor_set(v___x_124_, 0, v___x_128_);
v___x_131_ = v___x_124_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_128_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_129_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
return v___x_131_;
}
}
else
{
lean_object* v_k_x27_133_; size_t v___x_134_; size_t v___x_135_; uint8_t v___x_136_; 
v_k_x27_133_ = lean_array_uget_borrowed(v_ks_121_, v_x_118_);
v___x_134_ = lean_ptr_addr(v_x_119_);
v___x_135_ = lean_ptr_addr(v_k_x27_133_);
v___x_136_ = lean_usize_dec_eq(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_138_; 
if (v_isShared_125_ == 0)
{
v___x_138_ = v___x_124_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_ks_121_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v_vs_122_);
v___x_138_ = v_reuseFailAlloc_142_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
size_t v___x_139_; size_t v___x_140_; 
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_add(v_x_118_, v___x_139_);
v_x_117_ = v___x_138_;
v_x_118_ = v___x_140_;
goto _start;
}
}
else
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_143_ = lean_array_uset(v_ks_121_, v_x_118_, v_x_119_);
v___x_144_ = lean_array_uset(v_vs_122_, v_x_118_, v_x_120_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 1, v___x_144_);
lean_ctor_set(v___x_124_, 0, v___x_143_);
v___x_146_ = v___x_124_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v___x_144_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg(lean_object* v_x_149_, lean_object* v_x_150_, lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
uint8_t v___x_153_; 
v___x_153_ = lean_is_scalar(v_x_150_);
if (v___x_153_ == 0)
{
lean_object* v_ks_154_; lean_object* v_vs_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_181_; 
v_ks_154_ = lean_ctor_get(v_x_149_, 0);
v_vs_155_ = lean_ctor_get(v_x_149_, 1);
v_isSharedCheck_181_ = !lean_is_exclusive(v_x_149_);
if (v_isSharedCheck_181_ == 0)
{
v___x_157_ = v_x_149_;
v_isShared_158_ = v_isSharedCheck_181_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_vs_155_);
lean_inc(v_ks_154_);
lean_dec(v_x_149_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_181_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_159_ = lean_array_get_size(v_ks_154_);
v___x_160_ = lean_nat_dec_lt(v_x_150_, v___x_159_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_164_; 
lean_dec(v_x_150_);
v___x_161_ = lean_array_push(v_ks_154_, v_x_151_);
v___x_162_ = lean_array_push(v_vs_155_, v_x_152_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v___x_162_);
lean_ctor_set(v___x_157_, 0, v___x_161_);
v___x_164_ = v___x_157_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v___x_162_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
return v___x_164_;
}
}
else
{
lean_object* v_k_x27_166_; size_t v___x_167_; size_t v___x_168_; uint8_t v___x_169_; 
v_k_x27_166_ = lean_array_fget_borrowed(v_ks_154_, v_x_150_);
v___x_167_ = lean_ptr_addr(v_x_151_);
v___x_168_ = lean_ptr_addr(v_k_x27_166_);
v___x_169_ = lean_usize_dec_eq(v___x_167_, v___x_168_);
if (v___x_169_ == 0)
{
lean_object* v___x_171_; 
if (v_isShared_158_ == 0)
{
v___x_171_ = v___x_157_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_ks_154_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v_vs_155_);
v___x_171_ = v_reuseFailAlloc_175_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(1u);
v___x_173_ = lean_nat_add(v_x_150_, v___x_172_);
lean_dec(v_x_150_);
v_x_149_ = v___x_171_;
v_x_150_ = v___x_173_;
goto _start;
}
}
else
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v___x_176_ = lean_array_fset(v_ks_154_, v_x_150_, v_x_151_);
v___x_177_ = lean_array_fset(v_vs_155_, v_x_150_, v_x_152_);
lean_dec(v_x_150_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v___x_177_);
lean_ctor_set(v___x_157_, 0, v___x_176_);
v___x_179_ = v___x_157_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v___x_176_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v___x_177_);
v___x_179_ = v_reuseFailAlloc_180_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
return v___x_179_;
}
}
}
}
}
else
{
size_t v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_usize_of_nat(v_x_150_);
lean_dec(v_x_150_);
v___x_183_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize(v_x_149_, v___x_182_, v_x_151_, v_x_152_);
return v___x_183_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize___boxed(lean_object* v_x_184_, lean_object* v_x_185_, lean_object* v_x_186_, lean_object* v_x_187_){
_start:
{
size_t v_x_10281__boxed_188_; lean_object* v_res_189_; 
v_x_10281__boxed_188_ = lean_unbox_usize(v_x_185_);
lean_dec(v_x_185_);
v_res_189_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg___usize(v_x_184_, v_x_10281__boxed_188_, v_x_186_, v_x_187_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5___redArg(lean_object* v_n_190_, lean_object* v_k_191_, lean_object* v_v_192_){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_unsigned_to_nat(0u);
v___x_194_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg(v_n_190_, v___x_193_, v_k_191_, v_v_192_);
return v___x_194_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg(size_t v_depth_196_, lean_object* v_keys_197_, lean_object* v_vals_198_, lean_object* v_i_199_, lean_object* v_entries_200_){
_start:
{
uint8_t v___x_201_; 
v___x_201_ = lean_is_scalar(v_i_199_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_array_get_size(v_keys_197_);
v___x_203_ = lean_nat_dec_lt(v_i_199_, v___x_202_);
if (v___x_203_ == 0)
{
lean_dec(v_i_199_);
return v_entries_200_;
}
else
{
lean_object* v_k_204_; lean_object* v_v_205_; size_t v___x_206_; size_t v___x_207_; size_t v___x_208_; uint64_t v___x_209_; size_t v_h_210_; size_t v___x_211_; lean_object* v___x_212_; size_t v___x_213_; size_t v___x_214_; size_t v___x_215_; size_t v_h_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v_k_204_ = lean_array_fget_borrowed(v_keys_197_, v_i_199_);
v_v_205_ = lean_array_fget_borrowed(v_vals_198_, v_i_199_);
v___x_206_ = lean_ptr_addr(v_k_204_);
v___x_207_ = ((size_t)3ULL);
v___x_208_ = lean_usize_shift_right(v___x_206_, v___x_207_);
v___x_209_ = lean_usize_to_uint64(v___x_208_);
v_h_210_ = lean_uint64_to_usize(v___x_209_);
v___x_211_ = ((size_t)5ULL);
v___x_212_ = lean_unsigned_to_nat(1u);
v___x_213_ = ((size_t)1ULL);
v___x_214_ = lean_usize_sub(v_depth_196_, v___x_213_);
v___x_215_ = lean_usize_mul(v___x_211_, v___x_214_);
v_h_216_ = lean_usize_shift_right(v_h_210_, v___x_215_);
v___x_217_ = lean_nat_add(v_i_199_, v___x_212_);
lean_dec(v_i_199_);
lean_inc(v_v_205_);
lean_inc(v_k_204_);
v___x_218_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_entries_200_, v_h_216_, v_depth_196_, v_k_204_, v_v_205_);
v_i_199_ = v___x_217_;
v_entries_200_ = v___x_218_;
goto _start;
}
}
else
{
size_t v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_usize_of_nat(v_i_199_);
lean_dec(v_i_199_);
v___x_221_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize(v_depth_196_, v_keys_197_, v_vals_198_, v___x_220_, v_entries_200_);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(lean_object* v_x_222_, size_t v_x_223_, size_t v_x_224_, lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
if (lean_obj_tag(v_x_222_) == 0)
{
lean_object* v_es_227_; size_t v___x_228_; size_t v___x_229_; lean_object* v_j_230_; lean_object* v___x_231_; uint8_t v___x_232_; 
v_es_227_ = lean_ctor_get(v_x_222_, 0);
v___x_228_ = ((size_t)31ULL);
v___x_229_ = lean_usize_land(v_x_223_, v___x_228_);
v_j_230_ = lean_usize_to_nat(v___x_229_);
v___x_231_ = lean_array_get_size(v_es_227_);
v___x_232_ = lean_nat_dec_lt(v_j_230_, v___x_231_);
lean_dec(v_j_230_);
if (v___x_232_ == 0)
{
lean_dec(v_x_226_);
lean_dec_ref(v_x_225_);
return v_x_222_;
}
else
{
lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_273_; 
lean_inc_ref(v_es_227_);
v_isSharedCheck_273_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_273_ == 0)
{
lean_object* v_unused_274_; 
v_unused_274_ = lean_ctor_get(v_x_222_, 0);
lean_dec(v_unused_274_);
v___x_234_ = v_x_222_;
v_isShared_235_ = v_isSharedCheck_273_;
goto v_resetjp_233_;
}
else
{
lean_dec(v_x_222_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_273_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v_v_236_; lean_object* v___x_237_; lean_object* v_xs_x27_238_; lean_object* v___y_240_; 
v_v_236_ = lean_array_uget(v_es_227_, v___x_229_);
v___x_237_ = lean_box(0);
v_xs_x27_238_ = lean_array_uset(v_es_227_, v___x_229_, v___x_237_);
switch(lean_obj_tag(v_v_236_))
{
case 0:
{
lean_object* v_key_245_; lean_object* v_val_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_258_; 
v_key_245_ = lean_ctor_get(v_v_236_, 0);
v_val_246_ = lean_ctor_get(v_v_236_, 1);
v_isSharedCheck_258_ = !lean_is_exclusive(v_v_236_);
if (v_isSharedCheck_258_ == 0)
{
v___x_248_ = v_v_236_;
v_isShared_249_ = v_isSharedCheck_258_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_val_246_);
lean_inc(v_key_245_);
lean_dec(v_v_236_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_258_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
size_t v___x_250_; size_t v___x_251_; uint8_t v___x_252_; 
v___x_250_ = lean_ptr_addr(v_x_225_);
v___x_251_ = lean_ptr_addr(v_key_245_);
v___x_252_ = lean_usize_dec_eq(v___x_250_, v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
lean_del_object(v___x_248_);
v___x_253_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_245_, v_val_246_, v_x_225_, v_x_226_);
v___x_254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
v___y_240_ = v___x_254_;
goto v___jp_239_;
}
else
{
lean_object* v___x_256_; 
lean_dec(v_val_246_);
lean_dec(v_key_245_);
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 1, v_x_226_);
lean_ctor_set(v___x_248_, 0, v_x_225_);
v___x_256_ = v___x_248_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v_x_225_);
lean_ctor_set(v_reuseFailAlloc_257_, 1, v_x_226_);
v___x_256_ = v_reuseFailAlloc_257_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
v___y_240_ = v___x_256_;
goto v___jp_239_;
}
}
}
}
case 1:
{
lean_object* v_node_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_271_; 
v_node_259_ = lean_ctor_get(v_v_236_, 0);
v_isSharedCheck_271_ = !lean_is_exclusive(v_v_236_);
if (v_isSharedCheck_271_ == 0)
{
v___x_261_ = v_v_236_;
v_isShared_262_ = v_isSharedCheck_271_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_node_259_);
lean_dec(v_v_236_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_271_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; size_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_269_; 
v___x_263_ = ((size_t)5ULL);
v___x_264_ = lean_usize_shift_right(v_x_223_, v___x_263_);
v___x_265_ = ((size_t)1ULL);
v___x_266_ = lean_usize_add(v_x_224_, v___x_265_);
v___x_267_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_node_259_, v___x_264_, v___x_266_, v_x_225_, v_x_226_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 0, v___x_267_);
v___x_269_ = v___x_261_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v___x_267_);
v___x_269_ = v_reuseFailAlloc_270_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
v___y_240_ = v___x_269_;
goto v___jp_239_;
}
}
}
default: 
{
lean_object* v___x_272_; 
v___x_272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_272_, 0, v_x_225_);
lean_ctor_set(v___x_272_, 1, v_x_226_);
v___y_240_ = v___x_272_;
goto v___jp_239_;
}
}
v___jp_239_:
{
lean_object* v___x_241_; lean_object* v___x_243_; 
v___x_241_ = lean_array_uset(v_xs_x27_238_, v___x_229_, v___y_240_);
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_241_);
v___x_243_ = v___x_234_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v___x_241_);
v___x_243_ = v_reuseFailAlloc_244_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
return v___x_243_;
}
}
}
}
}
else
{
lean_object* v_ks_275_; lean_object* v_vs_276_; lean_object* v___x_278_; uint8_t v_isShared_279_; uint8_t v_isSharedCheck_294_; 
v_ks_275_ = lean_ctor_get(v_x_222_, 0);
v_vs_276_ = lean_ctor_get(v_x_222_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_294_ == 0)
{
v___x_278_ = v_x_222_;
v_isShared_279_ = v_isSharedCheck_294_;
goto v_resetjp_277_;
}
else
{
lean_inc(v_vs_276_);
lean_inc(v_ks_275_);
lean_dec(v_x_222_);
v___x_278_ = lean_box(0);
v_isShared_279_ = v_isSharedCheck_294_;
goto v_resetjp_277_;
}
v_resetjp_277_:
{
lean_object* v___x_281_; 
if (v_isShared_279_ == 0)
{
v___x_281_ = v___x_278_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_ks_275_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_vs_276_);
v___x_281_ = v_reuseFailAlloc_293_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
lean_object* v_newNode_282_; size_t v___x_283_; uint8_t v___x_284_; 
v_newNode_282_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5___redArg(v___x_281_, v_x_225_, v_x_226_);
v___x_283_ = ((size_t)7ULL);
v___x_284_ = lean_usize_dec_le(v___x_283_, v_x_224_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_285_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_282_);
v___x_286_ = lean_unsigned_to_nat(4u);
v___x_287_ = lean_nat_dec_lt(v___x_285_, v___x_286_);
lean_dec(v___x_285_);
if (v___x_287_ == 0)
{
lean_object* v_ks_288_; lean_object* v_vs_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v_ks_288_ = lean_ctor_get(v_newNode_282_, 0);
lean_inc_ref(v_ks_288_);
v_vs_289_ = lean_ctor_get(v_newNode_282_, 1);
lean_inc_ref(v_vs_289_);
lean_dec_ref(v_newNode_282_);
v___x_290_ = lean_unsigned_to_nat(0u);
v___x_291_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___closed__0);
v___x_292_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg(v_x_224_, v_ks_288_, v_vs_289_, v___x_290_, v___x_291_);
lean_dec_ref(v_vs_289_);
lean_dec_ref(v_ks_288_);
return v___x_292_;
}
else
{
return v_newNode_282_;
}
}
else
{
return v_newNode_282_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize(size_t v_depth_295_, lean_object* v_keys_296_, lean_object* v_vals_297_, size_t v_i_298_, lean_object* v_entries_299_){
_start:
{
size_t v___x_300_; uint8_t v___x_301_; 
v___x_300_ = lean_array_size(v_keys_296_);
v___x_301_ = lean_usize_dec_lt(v_i_298_, v___x_300_);
if (v___x_301_ == 0)
{
return v_entries_299_;
}
else
{
lean_object* v_k_302_; lean_object* v_v_303_; size_t v___x_304_; size_t v___x_305_; size_t v___x_306_; uint64_t v___x_307_; size_t v_h_308_; size_t v___x_309_; size_t v___x_310_; size_t v___x_311_; size_t v___x_312_; size_t v_h_313_; lean_object* v___x_314_; size_t v___x_315_; 
v_k_302_ = lean_array_uget_borrowed(v_keys_296_, v_i_298_);
v_v_303_ = lean_array_uget_borrowed(v_vals_297_, v_i_298_);
v___x_304_ = lean_ptr_addr(v_k_302_);
v___x_305_ = ((size_t)3ULL);
v___x_306_ = lean_usize_shift_right(v___x_304_, v___x_305_);
v___x_307_ = lean_usize_to_uint64(v___x_306_);
v_h_308_ = lean_uint64_to_usize(v___x_307_);
v___x_309_ = ((size_t)5ULL);
v___x_310_ = ((size_t)1ULL);
v___x_311_ = lean_usize_sub(v_depth_295_, v___x_310_);
v___x_312_ = lean_usize_mul(v___x_309_, v___x_311_);
v_h_313_ = lean_usize_shift_right(v_h_308_, v___x_312_);
lean_inc(v_v_303_);
lean_inc(v_k_302_);
v___x_314_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_entries_299_, v_h_313_, v_depth_295_, v_k_302_, v_v_303_);
v___x_315_ = lean_usize_add(v_i_298_, v___x_310_);
v_i_298_ = v___x_315_;
v_entries_299_ = v___x_314_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object* v_depth_317_, lean_object* v_keys_318_, lean_object* v_vals_319_, lean_object* v_i_320_, lean_object* v_entries_321_){
_start:
{
size_t v_depth_boxed_322_; size_t v_i_boxed_323_; lean_object* v_res_324_; 
v_depth_boxed_322_ = lean_unbox_usize(v_depth_317_);
lean_dec(v_depth_317_);
v_i_boxed_323_ = lean_unbox_usize(v_i_320_);
lean_dec(v_i_320_);
v_res_324_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___usize(v_depth_boxed_322_, v_keys_318_, v_vals_319_, v_i_boxed_323_, v_entries_321_);
lean_dec_ref(v_vals_319_);
lean_dec_ref(v_keys_318_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_depth_325_, lean_object* v_keys_326_, lean_object* v_vals_327_, lean_object* v_i_328_, lean_object* v_entries_329_){
_start:
{
size_t v_depth_boxed_330_; lean_object* v_res_331_; 
v_depth_boxed_330_ = lean_unbox_usize(v_depth_325_);
lean_dec(v_depth_325_);
v_res_331_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg(v_depth_boxed_330_, v_keys_326_, v_vals_327_, v_i_328_, v_entries_329_);
lean_dec_ref(v_vals_327_);
lean_dec_ref(v_keys_326_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_x_332_, lean_object* v_x_333_, lean_object* v_x_334_, lean_object* v_x_335_, lean_object* v_x_336_){
_start:
{
size_t v_x_10488__boxed_337_; size_t v_x_10489__boxed_338_; lean_object* v_res_339_; 
v_x_10488__boxed_337_ = lean_unbox_usize(v_x_333_);
lean_dec(v_x_333_);
v_x_10489__boxed_338_ = lean_unbox_usize(v_x_334_);
lean_dec(v_x_334_);
v_res_339_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_x_332_, v_x_10488__boxed_337_, v_x_10489__boxed_338_, v_x_335_, v_x_336_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2___redArg(lean_object* v_x_340_, lean_object* v_x_341_, lean_object* v_x_342_){
_start:
{
size_t v___x_343_; size_t v___x_344_; size_t v___x_345_; uint64_t v___x_346_; size_t v___x_347_; size_t v___x_348_; lean_object* v___x_349_; 
v___x_343_ = lean_ptr_addr(v_x_341_);
v___x_344_ = ((size_t)3ULL);
v___x_345_ = lean_usize_shift_right(v___x_343_, v___x_344_);
v___x_346_ = lean_usize_to_uint64(v___x_345_);
v___x_347_ = lean_uint64_to_usize(v___x_346_);
v___x_348_ = ((size_t)1ULL);
v___x_349_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_x_340_, v___x_347_, v___x_348_, v_x_341_, v_x_342_);
return v___x_349_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3(void){
_start:
{
lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_353_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__2));
v___x_354_ = lean_unsigned_to_nat(26u);
v___x_355_ = lean_unsigned_to_nat(20u);
v___x_356_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__1));
v___x_357_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__0));
v___x_358_ = l_mkPanicMessageWithDecl(v___x_357_, v___x_356_, v___x_355_, v___x_354_, v___x_353_);
return v___x_358_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11(void){
_start:
{
lean_object* v___x_371_; lean_object* v_dummy_372_; 
v___x_371_ = lean_box(0);
v_dummy_372_ = l_Lean_Expr_sort___override(v___x_371_);
return v_dummy_372_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f(lean_object* v_f_378_, lean_object* v_a_379_, lean_object* v_a_380_, lean_object* v_a_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_, lean_object* v_a_389_){
_start:
{
lean_object* v___y_392_; lean_object* v___y_393_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; lean_object* v___y_399_; lean_object* v___y_400_; lean_object* v___y_401_; lean_object* v___x_404_; lean_object* v_toGoalState_405_; lean_object* v_inj_406_; lean_object* v_fns_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_536_; 
v___x_404_ = lean_st_ref_get(v_a_380_);
v_toGoalState_405_ = lean_ctor_get(v___x_404_, 0);
lean_inc_ref(v_toGoalState_405_);
lean_dec(v___x_404_);
v_inj_406_ = lean_ctor_get(v_toGoalState_405_, 14);
lean_inc_ref(v_inj_406_);
lean_dec_ref(v_toGoalState_405_);
v_fns_407_ = lean_ctor_get(v_inj_406_, 1);
v_isSharedCheck_536_ = !lean_is_exclusive(v_inj_406_);
if (v_isSharedCheck_536_ == 0)
{
lean_object* v_unused_537_; 
v_unused_537_ = lean_ctor_get(v_inj_406_, 0);
lean_dec(v_unused_537_);
v___x_409_ = v_inj_406_;
v_isShared_410_ = v_isSharedCheck_536_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_fns_407_);
lean_dec(v_inj_406_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_536_;
goto v_resetjp_408_;
}
v___jp_391_:
{
lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_402_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3, &l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__3);
v___x_403_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__0(v___x_402_, v___y_392_, v___y_393_, v___y_394_, v___y_395_, v___y_396_, v___y_397_, v___y_398_, v___y_399_, v___y_400_, v___y_401_);
return v___x_403_;
}
v_resetjp_408_:
{
lean_object* v___x_411_; 
v___x_411_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg(v_fns_407_, v_f_378_);
lean_dec_ref(v_fns_407_);
if (lean_obj_tag(v___x_411_) == 1)
{
lean_object* v_val_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_533_; 
v_val_412_ = lean_ctor_get(v___x_411_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_411_);
if (v_isSharedCheck_533_ == 0)
{
v___x_414_ = v___x_411_;
v_isShared_415_ = v_isSharedCheck_533_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_val_412_);
lean_dec(v___x_411_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_533_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v_inv_x3f_416_; 
v_inv_x3f_416_ = lean_ctor_get(v_val_412_, 4);
if (lean_obj_tag(v_inv_x3f_416_) == 1)
{
lean_object* v___x_417_; 
lean_inc_ref(v_inv_x3f_416_);
lean_del_object(v___x_414_);
lean_dec(v_val_412_);
lean_del_object(v___x_409_);
lean_dec_ref(v_a_379_);
lean_dec_ref(v_f_378_);
v___x_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_417_, 0, v_inv_x3f_416_);
return v___x_417_;
}
else
{
lean_object* v_us_418_; 
v_us_418_ = lean_ctor_get(v_val_412_, 0);
lean_inc(v_us_418_);
if (lean_obj_tag(v_us_418_) == 1)
{
lean_object* v_tail_419_; 
v_tail_419_ = lean_ctor_get(v_us_418_, 1);
lean_inc(v_tail_419_);
if (lean_obj_tag(v_tail_419_) == 1)
{
lean_object* v_tail_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_531_; 
v_tail_420_ = lean_ctor_get(v_tail_419_, 1);
v_isSharedCheck_531_ = !lean_is_exclusive(v_tail_419_);
if (v_isSharedCheck_531_ == 0)
{
lean_object* v_unused_532_; 
v_unused_532_ = lean_ctor_get(v_tail_419_, 0);
lean_dec(v_unused_532_);
v___x_422_ = v_tail_419_;
v_isShared_423_ = v_isSharedCheck_531_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_tail_420_);
lean_dec(v_tail_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_531_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
if (lean_obj_tag(v_tail_420_) == 0)
{
lean_object* v_00_u03b1_424_; lean_object* v_00_u03b2_425_; lean_object* v_h_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_528_; 
v_00_u03b1_424_ = lean_ctor_get(v_val_412_, 1);
v_00_u03b2_425_ = lean_ctor_get(v_val_412_, 2);
v_h_426_ = lean_ctor_get(v_val_412_, 3);
v_isSharedCheck_528_ = !lean_is_exclusive(v_val_412_);
if (v_isSharedCheck_528_ == 0)
{
lean_object* v_unused_529_; lean_object* v_unused_530_; 
v_unused_529_ = lean_ctor_get(v_val_412_, 4);
lean_dec(v_unused_529_);
v_unused_530_ = lean_ctor_get(v_val_412_, 0);
lean_dec(v_unused_530_);
v___x_428_ = v_val_412_;
v_isShared_429_ = v_isSharedCheck_528_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_h_426_);
lean_inc(v_00_u03b2_425_);
lean_inc(v_00_u03b1_424_);
lean_dec(v_val_412_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_528_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_head_430_; lean_object* v___x_431_; lean_object* v___x_433_; 
v_head_430_ = lean_ctor_get(v_us_418_, 0);
v___x_431_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__6));
lean_inc(v_head_430_);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v_head_430_);
v___x_433_ = v___x_422_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_head_430_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v_tail_420_);
v___x_433_ = v_reuseFailAlloc_527_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; 
v___x_434_ = l_Lean_mkConst(v___x_431_, v___x_433_);
lean_inc_ref_n(v_00_u03b1_424_, 2);
v___x_435_ = l_Lean_mkAppB(v___x_434_, v_00_u03b1_424_, v_a_379_);
v___x_436_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__10));
lean_inc_ref(v_us_418_);
v___x_437_ = l_Lean_mkConst(v___x_436_, v_us_418_);
lean_inc_ref(v_h_426_);
lean_inc_ref(v_f_378_);
lean_inc_ref(v_00_u03b2_425_);
v___x_438_ = l_Lean_mkApp5(v___x_437_, v_00_u03b1_424_, v_00_u03b2_425_, v_f_378_, v_h_426_, v___x_435_);
v___x_439_ = l_Lean_Meta_Grind_preprocessLight___redArg(v___x_438_, v_a_381_, v_a_382_, v_a_383_, v_a_384_, v_a_385_, v_a_386_, v_a_387_, v_a_388_, v_a_389_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_518_; 
v_a_440_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_518_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_518_ == 0)
{
v___x_442_ = v___x_439_;
v_isShared_443_ = v_isSharedCheck_518_;
goto v_resetjp_441_;
}
else
{
lean_inc(v_a_440_);
lean_dec(v___x_439_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_518_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v_dummy_444_; lean_object* v_nargs_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_454_; 
v_dummy_444_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11, &l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11_once, _init_l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__11);
v_nargs_445_ = l_Lean_Expr_getAppNumArgs(v_a_440_);
lean_inc(v_nargs_445_);
v___x_446_ = lean_mk_array(v_nargs_445_, v_dummy_444_);
v___x_447_ = lean_unsigned_to_nat(1u);
v___x_448_ = lean_nat_sub(v_nargs_445_, v___x_447_);
lean_dec(v_nargs_445_);
lean_inc(v_a_440_);
v___x_449_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_440_, v___x_446_, v___x_448_);
v___x_450_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___closed__13));
lean_inc_ref(v_us_418_);
v___x_451_ = l_Lean_mkConst(v___x_450_, v_us_418_);
v___x_452_ = l_Lean_mkAppN(v___x_451_, v___x_449_);
lean_dec_ref(v___x_449_);
if (v_isShared_410_ == 0)
{
lean_ctor_set(v___x_409_, 1, v___x_452_);
lean_ctor_set(v___x_409_, 0, v_a_440_);
v___x_454_ = v___x_409_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_a_440_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v___x_452_);
v___x_454_ = v_reuseFailAlloc_517_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
lean_object* v___x_456_; 
if (v_isShared_415_ == 0)
{
lean_ctor_set(v___x_414_, 0, v___x_454_);
v___x_456_ = v___x_414_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v___x_454_);
v___x_456_ = v_reuseFailAlloc_516_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
lean_object* v___x_458_; 
lean_inc_ref(v___x_456_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 4, v___x_456_);
v___x_458_ = v___x_428_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_us_418_);
lean_ctor_set(v_reuseFailAlloc_515_, 1, v_00_u03b1_424_);
lean_ctor_set(v_reuseFailAlloc_515_, 2, v_00_u03b2_425_);
lean_ctor_set(v_reuseFailAlloc_515_, 3, v_h_426_);
lean_ctor_set(v_reuseFailAlloc_515_, 4, v___x_456_);
v___x_458_ = v_reuseFailAlloc_515_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
lean_object* v___x_459_; lean_object* v_toGoalState_460_; lean_object* v_inj_461_; lean_object* v_mvarId_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_513_; 
v___x_459_ = lean_st_ref_take(v_a_380_);
v_toGoalState_460_ = lean_ctor_get(v___x_459_, 0);
lean_inc_ref(v_toGoalState_460_);
v_inj_461_ = lean_ctor_get(v_toGoalState_460_, 14);
lean_inc_ref(v_inj_461_);
v_mvarId_462_ = lean_ctor_get(v___x_459_, 1);
v_isSharedCheck_513_ = !lean_is_exclusive(v___x_459_);
if (v_isSharedCheck_513_ == 0)
{
lean_object* v_unused_514_; 
v_unused_514_ = lean_ctor_get(v___x_459_, 0);
lean_dec(v_unused_514_);
v___x_464_ = v___x_459_;
v_isShared_465_ = v_isSharedCheck_513_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_mvarId_462_);
lean_dec(v___x_459_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_513_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v_nextDeclIdx_466_; lean_object* v_enodeMap_467_; lean_object* v_exprs_468_; lean_object* v_parents_469_; lean_object* v_congrTable_470_; lean_object* v_appMap_471_; lean_object* v_indicesFound_472_; lean_object* v_toProcess_473_; lean_object* v_internalizing_474_; uint8_t v_inconsistent_475_; lean_object* v_nextIdx_476_; lean_object* v_newRawFacts_477_; lean_object* v_facts_478_; lean_object* v_extThms_479_; lean_object* v_ematch_480_; lean_object* v_split_481_; lean_object* v_clean_482_; lean_object* v_sstates_483_; lean_object* v_goalStack_484_; uint64_t v_introBase_485_; lean_object* v_numIntros_486_; lean_object* v_relevance_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_511_; 
v_nextDeclIdx_466_ = lean_ctor_get(v_toGoalState_460_, 0);
v_enodeMap_467_ = lean_ctor_get(v_toGoalState_460_, 1);
v_exprs_468_ = lean_ctor_get(v_toGoalState_460_, 2);
v_parents_469_ = lean_ctor_get(v_toGoalState_460_, 3);
v_congrTable_470_ = lean_ctor_get(v_toGoalState_460_, 4);
v_appMap_471_ = lean_ctor_get(v_toGoalState_460_, 5);
v_indicesFound_472_ = lean_ctor_get(v_toGoalState_460_, 6);
v_toProcess_473_ = lean_ctor_get(v_toGoalState_460_, 7);
v_internalizing_474_ = lean_ctor_get(v_toGoalState_460_, 8);
v_inconsistent_475_ = lean_ctor_get_uint8(v_toGoalState_460_, sizeof(void*)*21 + 8);
v_nextIdx_476_ = lean_ctor_get(v_toGoalState_460_, 9);
v_newRawFacts_477_ = lean_ctor_get(v_toGoalState_460_, 10);
v_facts_478_ = lean_ctor_get(v_toGoalState_460_, 11);
v_extThms_479_ = lean_ctor_get(v_toGoalState_460_, 12);
v_ematch_480_ = lean_ctor_get(v_toGoalState_460_, 13);
v_split_481_ = lean_ctor_get(v_toGoalState_460_, 15);
v_clean_482_ = lean_ctor_get(v_toGoalState_460_, 16);
v_sstates_483_ = lean_ctor_get(v_toGoalState_460_, 17);
v_goalStack_484_ = lean_ctor_get(v_toGoalState_460_, 18);
v_introBase_485_ = lean_ctor_get_uint64(v_toGoalState_460_, sizeof(void*)*21);
v_numIntros_486_ = lean_ctor_get(v_toGoalState_460_, 19);
v_relevance_487_ = lean_ctor_get(v_toGoalState_460_, 20);
v_isSharedCheck_511_ = !lean_is_exclusive(v_toGoalState_460_);
if (v_isSharedCheck_511_ == 0)
{
lean_object* v_unused_512_; 
v_unused_512_ = lean_ctor_get(v_toGoalState_460_, 14);
lean_dec(v_unused_512_);
v___x_489_ = v_toGoalState_460_;
v_isShared_490_ = v_isSharedCheck_511_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_relevance_487_);
lean_inc(v_numIntros_486_);
lean_inc(v_goalStack_484_);
lean_inc(v_sstates_483_);
lean_inc(v_clean_482_);
lean_inc(v_split_481_);
lean_inc(v_ematch_480_);
lean_inc(v_extThms_479_);
lean_inc(v_facts_478_);
lean_inc(v_newRawFacts_477_);
lean_inc(v_nextIdx_476_);
lean_inc(v_internalizing_474_);
lean_inc(v_toProcess_473_);
lean_inc(v_indicesFound_472_);
lean_inc(v_appMap_471_);
lean_inc(v_congrTable_470_);
lean_inc(v_parents_469_);
lean_inc(v_exprs_468_);
lean_inc(v_enodeMap_467_);
lean_inc(v_nextDeclIdx_466_);
lean_dec(v_toGoalState_460_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_511_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v_thms_491_; lean_object* v_fns_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_510_; 
v_thms_491_ = lean_ctor_get(v_inj_461_, 0);
v_fns_492_ = lean_ctor_get(v_inj_461_, 1);
v_isSharedCheck_510_ = !lean_is_exclusive(v_inj_461_);
if (v_isSharedCheck_510_ == 0)
{
v___x_494_ = v_inj_461_;
v_isShared_495_ = v_isSharedCheck_510_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_fns_492_);
lean_inc(v_thms_491_);
lean_dec(v_inj_461_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_510_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_496_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2___redArg(v_fns_492_, v_f_378_, v___x_458_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 1, v___x_496_);
v___x_498_ = v___x_494_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v_thms_491_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v___x_496_);
v___x_498_ = v_reuseFailAlloc_509_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_500_; 
if (v_isShared_490_ == 0)
{
lean_ctor_set(v___x_489_, 14, v___x_498_);
v___x_500_ = v___x_489_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_nextDeclIdx_466_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v_enodeMap_467_);
lean_ctor_set(v_reuseFailAlloc_508_, 2, v_exprs_468_);
lean_ctor_set(v_reuseFailAlloc_508_, 3, v_parents_469_);
lean_ctor_set(v_reuseFailAlloc_508_, 4, v_congrTable_470_);
lean_ctor_set(v_reuseFailAlloc_508_, 5, v_appMap_471_);
lean_ctor_set(v_reuseFailAlloc_508_, 6, v_indicesFound_472_);
lean_ctor_set(v_reuseFailAlloc_508_, 7, v_toProcess_473_);
lean_ctor_set(v_reuseFailAlloc_508_, 8, v_internalizing_474_);
lean_ctor_set(v_reuseFailAlloc_508_, 9, v_nextIdx_476_);
lean_ctor_set(v_reuseFailAlloc_508_, 10, v_newRawFacts_477_);
lean_ctor_set(v_reuseFailAlloc_508_, 11, v_facts_478_);
lean_ctor_set(v_reuseFailAlloc_508_, 12, v_extThms_479_);
lean_ctor_set(v_reuseFailAlloc_508_, 13, v_ematch_480_);
lean_ctor_set(v_reuseFailAlloc_508_, 14, v___x_498_);
lean_ctor_set(v_reuseFailAlloc_508_, 15, v_split_481_);
lean_ctor_set(v_reuseFailAlloc_508_, 16, v_clean_482_);
lean_ctor_set(v_reuseFailAlloc_508_, 17, v_sstates_483_);
lean_ctor_set(v_reuseFailAlloc_508_, 18, v_goalStack_484_);
lean_ctor_set(v_reuseFailAlloc_508_, 19, v_numIntros_486_);
lean_ctor_set(v_reuseFailAlloc_508_, 20, v_relevance_487_);
lean_ctor_set_uint8(v_reuseFailAlloc_508_, sizeof(void*)*21 + 8, v_inconsistent_475_);
lean_ctor_set_uint64(v_reuseFailAlloc_508_, sizeof(void*)*21, v_introBase_485_);
v___x_500_ = v_reuseFailAlloc_508_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
lean_object* v___x_502_; 
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 0, v___x_500_);
v___x_502_ = v___x_464_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v_mvarId_462_);
v___x_502_ = v_reuseFailAlloc_507_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_503_; lean_object* v___x_505_; 
v___x_503_ = lean_st_ref_put(v_a_380_, v___x_502_);
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v___x_456_);
v___x_505_ = v___x_442_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_456_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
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
else
{
lean_object* v_a_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_526_; 
lean_del_object(v___x_428_);
lean_dec_ref(v_h_426_);
lean_dec_ref(v_00_u03b2_425_);
lean_dec_ref(v_00_u03b1_424_);
lean_dec_ref_known(v_us_418_, 2);
lean_del_object(v___x_414_);
lean_del_object(v___x_409_);
lean_dec_ref(v_f_378_);
v_a_519_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_526_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_526_ == 0)
{
v___x_521_ = v___x_439_;
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
else
{
lean_inc(v_a_519_);
lean_dec(v___x_439_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_524_; 
if (v_isShared_522_ == 0)
{
v___x_524_ = v___x_521_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_a_519_);
v___x_524_ = v_reuseFailAlloc_525_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
return v___x_524_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_422_);
lean_dec(v_tail_420_);
lean_dec_ref_known(v_us_418_, 2);
lean_del_object(v___x_414_);
lean_dec(v_val_412_);
lean_del_object(v___x_409_);
lean_dec_ref(v_a_379_);
lean_dec_ref(v_f_378_);
v___y_392_ = v_a_380_;
v___y_393_ = v_a_381_;
v___y_394_ = v_a_382_;
v___y_395_ = v_a_383_;
v___y_396_ = v_a_384_;
v___y_397_ = v_a_385_;
v___y_398_ = v_a_386_;
v___y_399_ = v_a_387_;
v___y_400_ = v_a_388_;
v___y_401_ = v_a_389_;
goto v___jp_391_;
}
}
}
else
{
lean_dec_ref_known(v_us_418_, 2);
lean_dec(v_tail_419_);
lean_del_object(v___x_414_);
lean_dec(v_val_412_);
lean_del_object(v___x_409_);
lean_dec_ref(v_a_379_);
lean_dec_ref(v_f_378_);
v___y_392_ = v_a_380_;
v___y_393_ = v_a_381_;
v___y_394_ = v_a_382_;
v___y_395_ = v_a_383_;
v___y_396_ = v_a_384_;
v___y_397_ = v_a_385_;
v___y_398_ = v_a_386_;
v___y_399_ = v_a_387_;
v___y_400_ = v_a_388_;
v___y_401_ = v_a_389_;
goto v___jp_391_;
}
}
else
{
lean_dec(v_us_418_);
lean_del_object(v___x_414_);
lean_dec(v_val_412_);
lean_del_object(v___x_409_);
lean_dec_ref(v_a_379_);
lean_dec_ref(v_f_378_);
v___y_392_ = v_a_380_;
v___y_393_ = v_a_381_;
v___y_394_ = v_a_382_;
v___y_395_ = v_a_383_;
v___y_396_ = v_a_384_;
v___y_397_ = v_a_385_;
v___y_398_ = v_a_386_;
v___y_399_ = v_a_387_;
v___y_400_ = v_a_388_;
v___y_401_ = v_a_389_;
goto v___jp_391_;
}
}
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec(v___x_411_);
lean_del_object(v___x_409_);
lean_dec_ref(v_a_379_);
lean_dec_ref(v_f_378_);
v___x_534_ = lean_box(0);
v___x_535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f___boxed(lean_object* v_f_538_, lean_object* v_a_539_, lean_object* v_a_540_, lean_object* v_a_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f(v_f_538_, v_a_539_, v_a_540_, v_a_541_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_);
lean_dec(v_a_549_);
lean_dec_ref(v_a_548_);
lean_dec(v_a_547_);
lean_dec_ref(v_a_546_);
lean_dec(v_a_545_);
lean_dec_ref(v_a_544_);
lean_dec(v_a_543_);
lean_dec_ref(v_a_542_);
lean_dec(v_a_541_);
lean_dec(v_a_540_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1(lean_object* v_00_u03b2_552_, lean_object* v_x_553_, lean_object* v_x_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___redArg(v_x_553_, v_x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1___boxed(lean_object* v_00_u03b2_556_, lean_object* v_x_557_, lean_object* v_x_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1(v_00_u03b2_556_, v_x_557_, v_x_558_);
lean_dec_ref(v_x_558_);
lean_dec_ref(v_x_557_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2(lean_object* v_00_u03b2_560_, lean_object* v_x_561_, lean_object* v_x_562_, lean_object* v_x_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2___redArg(v_x_561_, v_x_562_, v_x_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1(lean_object* v_00_u03b2_565_, lean_object* v_x_566_, size_t v_x_567_, lean_object* v_x_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___redArg(v_x_566_, v_x_567_, v_x_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1___boxed(lean_object* v_00_u03b2_570_, lean_object* v_x_571_, lean_object* v_x_572_, lean_object* v_x_573_){
_start:
{
size_t v_x_11004__boxed_574_; lean_object* v_res_575_; 
v_x_11004__boxed_574_ = lean_unbox_usize(v_x_572_);
lean_dec(v_x_572_);
v_res_575_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1(v_00_u03b2_570_, v_x_571_, v_x_11004__boxed_574_, v_x_573_);
lean_dec_ref(v_x_573_);
lean_dec_ref(v_x_571_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3(lean_object* v_00_u03b2_576_, lean_object* v_x_577_, size_t v_x_578_, size_t v_x_579_, lean_object* v_x_580_, lean_object* v_x_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___redArg(v_x_577_, v_x_578_, v_x_579_, v_x_580_, v_x_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3___boxed(lean_object* v_00_u03b2_583_, lean_object* v_x_584_, lean_object* v_x_585_, lean_object* v_x_586_, lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
size_t v_x_11015__boxed_589_; size_t v_x_11016__boxed_590_; lean_object* v_res_591_; 
v_x_11015__boxed_589_ = lean_unbox_usize(v_x_585_);
lean_dec(v_x_585_);
v_x_11016__boxed_590_ = lean_unbox_usize(v_x_586_);
lean_dec(v_x_586_);
v_res_591_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3(v_00_u03b2_583_, v_x_584_, v_x_11015__boxed_589_, v_x_11016__boxed_590_, v_x_587_, v_x_588_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_592_, lean_object* v_keys_593_, lean_object* v_vals_594_, lean_object* v_heq_595_, lean_object* v_i_596_, lean_object* v_k_597_){
_start:
{
lean_object* v___x_598_; 
v___x_598_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___redArg(v_keys_593_, v_vals_594_, v_i_596_, v_k_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_599_, lean_object* v_keys_600_, lean_object* v_vals_601_, lean_object* v_heq_602_, lean_object* v_i_603_, lean_object* v_k_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__1_spec__1_spec__2(v_00_u03b2_599_, v_keys_600_, v_vals_601_, v_heq_602_, v_i_603_, v_k_604_);
lean_dec_ref(v_k_604_);
lean_dec_ref(v_vals_601_);
lean_dec_ref(v_keys_600_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_606_, lean_object* v_n_607_, lean_object* v_k_608_, lean_object* v_v_609_){
_start:
{
lean_object* v___x_610_; 
v___x_610_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5___redArg(v_n_607_, v_k_608_, v_v_609_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_611_, size_t v_depth_612_, lean_object* v_keys_613_, lean_object* v_vals_614_, lean_object* v_heq_615_, lean_object* v_i_616_, lean_object* v_entries_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___redArg(v_depth_612_, v_keys_613_, v_vals_614_, v_i_616_, v_entries_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03b2_619_, lean_object* v_depth_620_, lean_object* v_keys_621_, lean_object* v_vals_622_, lean_object* v_heq_623_, lean_object* v_i_624_, lean_object* v_entries_625_){
_start:
{
size_t v_depth_boxed_626_; lean_object* v_res_627_; 
v_depth_boxed_626_ = lean_unbox_usize(v_depth_620_);
lean_dec(v_depth_620_);
v_res_627_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__6(v_00_u03b2_619_, v_depth_boxed_626_, v_keys_621_, v_vals_622_, v_heq_623_, v_i_624_, v_entries_625_);
lean_dec_ref(v_vals_622_);
lean_dec_ref(v_keys_621_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6(lean_object* v_00_u03b2_628_, lean_object* v_x_629_, lean_object* v_x_630_, lean_object* v_x_631_, lean_object* v_x_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2_spec__3_spec__5_spec__6___redArg(v_x_629_, v_x_630_, v_x_631_, v_x_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg(lean_object* v_f_634_, lean_object* v_a_635_, lean_object* v___y_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_){
_start:
{
lean_object* v___y_644_; lean_object* v___x_647_; uint8_t v_debug_648_; 
v___x_647_ = lean_st_ref_get(v___y_637_);
v_debug_648_ = lean_ctor_get_uint8(v___x_647_, sizeof(void*)*13);
lean_dec(v___x_647_);
if (v_debug_648_ == 0)
{
v___y_644_ = v___y_637_;
goto v___jp_643_;
}
else
{
lean_object* v___x_649_; 
v___x_649_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_f_634_, v___y_636_, v___y_637_, v___y_638_, v___y_639_, v___y_640_, v___y_641_);
if (lean_obj_tag(v___x_649_) == 0)
{
lean_object* v___x_650_; 
lean_dec_ref_known(v___x_649_, 1);
v___x_650_ = l_Lean_Meta_Sym_Internal_Sym_assertShared(v_a_635_, v___y_636_, v___y_637_, v___y_638_, v___y_639_, v___y_640_, v___y_641_);
if (lean_obj_tag(v___x_650_) == 0)
{
lean_dec_ref_known(v___x_650_, 1);
v___y_644_ = v___y_637_;
goto v___jp_643_;
}
else
{
lean_object* v_a_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
lean_dec_ref(v_a_635_);
lean_dec_ref(v_f_634_);
v_a_651_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v___x_650_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_a_651_);
lean_dec(v___x_650_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
else
{
lean_object* v_a_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_666_; 
lean_dec_ref(v_a_635_);
lean_dec_ref(v_f_634_);
v_a_659_ = lean_ctor_get(v___x_649_, 0);
v_isSharedCheck_666_ = !lean_is_exclusive(v___x_649_);
if (v_isSharedCheck_666_ == 0)
{
v___x_661_ = v___x_649_;
v_isShared_662_ = v_isSharedCheck_666_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_a_659_);
lean_dec(v___x_649_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_666_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v___x_664_; 
if (v_isShared_662_ == 0)
{
v___x_664_ = v___x_661_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_a_659_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
return v___x_664_;
}
}
}
}
v___jp_643_:
{
lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_645_ = l_Lean_Expr_app___override(v_f_634_, v_a_635_);
v___x_646_ = l_Lean_Meta_Sym_Internal_Sym_share1___redArg(v___x_645_, v___y_644_);
return v___x_646_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg___boxed(lean_object* v_f_667_, lean_object* v_a_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg(v_f_667_, v_a_668_, v___y_669_, v___y_670_, v___y_671_, v___y_672_, v___y_673_, v___y_674_);
lean_dec(v___y_674_);
lean_dec_ref(v___y_673_);
lean_dec(v___y_672_);
lean_dec_ref(v___y_671_);
lean_dec(v___y_670_);
lean_dec_ref(v___y_669_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0(lean_object* v_f_677_, lean_object* v_a_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v___y_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_, lean_object* v___y_688_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg(v_f_677_, v_a_678_, v___y_683_, v___y_684_, v___y_685_, v___y_686_, v___y_687_, v___y_688_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___boxed(lean_object* v_f_691_, lean_object* v_a_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_, lean_object* v___y_696_, lean_object* v___y_697_, lean_object* v___y_698_, lean_object* v___y_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0(v_f_691_, v_a_692_, v___y_693_, v___y_694_, v___y_695_, v___y_696_, v___y_697_, v___y_698_, v___y_699_, v___y_700_, v___y_701_, v___y_702_);
lean_dec(v___y_702_);
lean_dec_ref(v___y_701_);
lean_dec(v___y_700_);
lean_dec_ref(v___y_699_);
lean_dec(v___y_698_);
lean_dec_ref(v___y_697_);
lean_dec(v___y_696_);
lean_dec_ref(v___y_695_);
lean_dec(v___y_694_);
lean_dec(v___y_693_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1(lean_object* v_msgData_705_, lean_object* v___y_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_){
_start:
{
lean_object* v___x_711_; lean_object* v_env_712_; uint8_t v___x_713_; lean_object* v_env_714_; lean_object* v___x_715_; lean_object* v_toCold_716_; lean_object* v_mctx_717_; lean_object* v_lctx_718_; lean_object* v_options_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; 
v___x_711_ = lean_st_ref_get(v___y_709_);
v_env_712_ = lean_ctor_get(v___x_711_, 0);
lean_inc_ref(v_env_712_);
lean_dec(v___x_711_);
v___x_713_ = 0;
v_env_714_ = l_Lean_Environment_setRecordingDeps(v_env_712_, v___x_713_);
v___x_715_ = lean_st_ref_get(v___y_707_);
v_toCold_716_ = lean_ctor_get(v___y_708_, 0);
v_mctx_717_ = lean_ctor_get(v___x_715_, 0);
lean_inc_ref(v_mctx_717_);
lean_dec(v___x_715_);
v_lctx_718_ = lean_ctor_get(v___y_706_, 2);
v_options_719_ = lean_ctor_get(v_toCold_716_, 2);
lean_inc_ref(v_options_719_);
lean_inc_ref(v_lctx_718_);
v___x_720_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_720_, 0, v_env_714_);
lean_ctor_set(v___x_720_, 1, v_mctx_717_);
lean_ctor_set(v___x_720_, 2, v_lctx_718_);
lean_ctor_set(v___x_720_, 3, v_options_719_);
v___x_721_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_721_, 0, v___x_720_);
lean_ctor_set(v___x_721_, 1, v_msgData_705_);
v___x_722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_722_, 0, v___x_721_);
return v___x_722_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1___boxed(lean_object* v_msgData_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1(v_msgData_723_, v___y_724_, v___y_725_, v___y_726_, v___y_727_);
lean_dec(v___y_727_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_725_);
lean_dec_ref(v___y_724_);
return v_res_729_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_730_; double v___x_731_; 
v___x_730_ = lean_unsigned_to_nat(0u);
v___x_731_ = lean_float_of_nat(v___x_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg(lean_object* v_cls_735_, lean_object* v_msg_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_){
_start:
{
lean_object* v_ref_742_; lean_object* v___x_743_; lean_object* v_a_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_789_; 
v_ref_742_ = lean_ctor_get(v___y_739_, 2);
v___x_743_ = l_Lean_addMessageContextFull___at___00Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1_spec__1(v_msg_736_, v___y_737_, v___y_738_, v___y_739_, v___y_740_);
v_a_744_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_789_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_789_ == 0)
{
v___x_746_ = v___x_743_;
v_isShared_747_ = v_isSharedCheck_789_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_a_744_);
lean_dec(v___x_743_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_789_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; lean_object* v_traceState_749_; lean_object* v_env_750_; lean_object* v_nextMacroScope_751_; lean_object* v_ngen_752_; lean_object* v_auxDeclNGen_753_; lean_object* v_cache_754_; lean_object* v_recordedDeps_755_; lean_object* v_messages_756_; lean_object* v_infoState_757_; lean_object* v_snapshotTasks_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_788_; 
v___x_748_ = lean_st_ref_take(v___y_740_);
v_traceState_749_ = lean_ctor_get(v___x_748_, 4);
v_env_750_ = lean_ctor_get(v___x_748_, 0);
v_nextMacroScope_751_ = lean_ctor_get(v___x_748_, 1);
v_ngen_752_ = lean_ctor_get(v___x_748_, 2);
v_auxDeclNGen_753_ = lean_ctor_get(v___x_748_, 3);
v_cache_754_ = lean_ctor_get(v___x_748_, 5);
v_recordedDeps_755_ = lean_ctor_get(v___x_748_, 6);
v_messages_756_ = lean_ctor_get(v___x_748_, 7);
v_infoState_757_ = lean_ctor_get(v___x_748_, 8);
v_snapshotTasks_758_ = lean_ctor_get(v___x_748_, 9);
v_isSharedCheck_788_ = !lean_is_exclusive(v___x_748_);
if (v_isSharedCheck_788_ == 0)
{
v___x_760_ = v___x_748_;
v_isShared_761_ = v_isSharedCheck_788_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_snapshotTasks_758_);
lean_inc(v_infoState_757_);
lean_inc(v_messages_756_);
lean_inc(v_recordedDeps_755_);
lean_inc(v_cache_754_);
lean_inc(v_traceState_749_);
lean_inc(v_auxDeclNGen_753_);
lean_inc(v_ngen_752_);
lean_inc(v_nextMacroScope_751_);
lean_inc(v_env_750_);
lean_dec(v___x_748_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_788_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
uint64_t v_tid_762_; lean_object* v_traces_763_; lean_object* v___x_765_; uint8_t v_isShared_766_; uint8_t v_isSharedCheck_787_; 
v_tid_762_ = lean_ctor_get_uint64(v_traceState_749_, sizeof(void*)*1);
v_traces_763_ = lean_ctor_get(v_traceState_749_, 0);
v_isSharedCheck_787_ = !lean_is_exclusive(v_traceState_749_);
if (v_isSharedCheck_787_ == 0)
{
v___x_765_ = v_traceState_749_;
v_isShared_766_ = v_isSharedCheck_787_;
goto v_resetjp_764_;
}
else
{
lean_inc(v_traces_763_);
lean_dec(v_traceState_749_);
v___x_765_ = lean_box(0);
v_isShared_766_ = v_isSharedCheck_787_;
goto v_resetjp_764_;
}
v_resetjp_764_:
{
lean_object* v___x_767_; lean_object* v___x_768_; double v___x_769_; uint8_t v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_778_; 
v___x_767_ = lean_box(0);
v___x_768_ = lean_box(0);
v___x_769_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0, &l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__0);
v___x_770_ = 0;
v___x_771_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__1));
v___x_772_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_772_, 0, v_cls_735_);
lean_ctor_set(v___x_772_, 1, v___x_768_);
lean_ctor_set(v___x_772_, 2, v___x_771_);
lean_ctor_set_float(v___x_772_, sizeof(void*)*3, v___x_769_);
lean_ctor_set_float(v___x_772_, sizeof(void*)*3 + 8, v___x_769_);
lean_ctor_set_uint8(v___x_772_, sizeof(void*)*3 + 16, v___x_770_);
v___x_773_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___closed__2));
v___x_774_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_774_, 0, v___x_772_);
lean_ctor_set(v___x_774_, 1, v_a_744_);
lean_ctor_set(v___x_774_, 2, v___x_773_);
lean_inc(v_ref_742_);
v___x_775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_775_, 0, v_ref_742_);
lean_ctor_set(v___x_775_, 1, v___x_774_);
v___x_776_ = l_Lean_PersistentArray_push___redArg(v_traces_763_, v___x_775_);
if (v_isShared_766_ == 0)
{
lean_ctor_set(v___x_765_, 0, v___x_776_);
v___x_778_ = v___x_765_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v___x_776_);
lean_ctor_set_uint64(v_reuseFailAlloc_786_, sizeof(void*)*1, v_tid_762_);
v___x_778_ = v_reuseFailAlloc_786_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
lean_object* v___x_780_; 
if (v_isShared_761_ == 0)
{
lean_ctor_set(v___x_760_, 4, v___x_778_);
v___x_780_ = v___x_760_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_env_750_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_nextMacroScope_751_);
lean_ctor_set(v_reuseFailAlloc_785_, 2, v_ngen_752_);
lean_ctor_set(v_reuseFailAlloc_785_, 3, v_auxDeclNGen_753_);
lean_ctor_set(v_reuseFailAlloc_785_, 4, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_785_, 5, v_cache_754_);
lean_ctor_set(v_reuseFailAlloc_785_, 6, v_recordedDeps_755_);
lean_ctor_set(v_reuseFailAlloc_785_, 7, v_messages_756_);
lean_ctor_set(v_reuseFailAlloc_785_, 8, v_infoState_757_);
lean_ctor_set(v_reuseFailAlloc_785_, 9, v_snapshotTasks_758_);
v___x_780_ = v_reuseFailAlloc_785_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
lean_object* v___x_781_; lean_object* v___x_783_; 
v___x_781_ = lean_st_ref_put(v___y_740_, v___x_780_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 0, v___x_767_);
v___x_783_ = v___x_746_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_767_);
v___x_783_ = v_reuseFailAlloc_784_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
return v___x_783_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg___boxed(lean_object* v_cls_790_, lean_object* v_msg_791_, lean_object* v___y_792_, lean_object* v___y_793_, lean_object* v___y_794_, lean_object* v___y_795_, lean_object* v___y_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg(v_cls_790_, v_msg_791_, v___y_792_, v___y_793_, v___y_794_, v___y_795_);
lean_dec(v___y_795_);
lean_dec_ref(v___y_794_);
lean_dec(v___y_793_);
lean_dec_ref(v___y_792_);
return v_res_797_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkInjEq___closed__6(void){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_808_ = ((lean_object*)(l_Lean_Meta_Grind_mkInjEq___closed__3));
v___x_809_ = ((lean_object*)(l_Lean_Meta_Grind_mkInjEq___closed__5));
v___x_810_ = l_Lean_Name_append(v___x_809_, v___x_808_);
return v___x_810_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkInjEq___closed__8(void){
_start:
{
lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_812_ = ((lean_object*)(l_Lean_Meta_Grind_mkInjEq___closed__7));
v___x_813_ = l_Lean_stringToMessageData(v___x_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkInjEq(lean_object* v_e_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_, lean_object* v_a_819_, lean_object* v_a_820_, lean_object* v_a_821_, lean_object* v_a_822_, lean_object* v_a_823_, lean_object* v_a_824_){
_start:
{
if (lean_obj_tag(v_e_814_) == 5)
{
lean_object* v_fn_826_; lean_object* v_arg_827_; lean_object* v___x_828_; 
v_fn_826_ = lean_ctor_get(v_e_814_, 0);
v_arg_827_ = lean_ctor_get(v_e_814_, 1);
lean_inc_ref_n(v_arg_827_, 2);
lean_inc_ref(v_fn_826_);
v___x_828_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f(v_fn_826_, v_arg_827_, v_a_815_, v_a_816_, v_a_817_, v_a_818_, v_a_819_, v_a_820_, v_a_821_, v_a_822_, v_a_823_, v_a_824_);
if (lean_obj_tag(v___x_828_) == 0)
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_891_; 
v_a_829_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_891_ == 0)
{
v___x_831_ = v___x_828_;
v_isShared_832_ = v_isSharedCheck_891_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_828_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_891_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
if (lean_obj_tag(v_a_829_) == 1)
{
lean_object* v_val_833_; lean_object* v_fst_834_; lean_object* v_snd_835_; lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_886_; 
lean_del_object(v___x_831_);
v_val_833_ = lean_ctor_get(v_a_829_, 0);
lean_inc(v_val_833_);
lean_dec_ref_known(v_a_829_, 1);
v_fst_834_ = lean_ctor_get(v_val_833_, 0);
v_snd_835_ = lean_ctor_get(v_val_833_, 1);
v_isSharedCheck_886_ = !lean_is_exclusive(v_val_833_);
if (v_isSharedCheck_886_ == 0)
{
v___x_837_ = v_val_833_;
v_isShared_838_ = v_isSharedCheck_886_;
goto v_resetjp_836_;
}
else
{
lean_inc(v_snd_835_);
lean_inc(v_fst_834_);
lean_dec(v_val_833_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_886_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v___x_839_; 
lean_inc_ref(v_e_814_);
v___x_839_ = l_Lean_Meta_Sym_Internal_mkAppS___at___00Lean_Meta_Grind_mkInjEq_spec__0___redArg(v_fst_834_, v_e_814_, v_a_819_, v_a_820_, v_a_821_, v_a_822_, v_a_823_, v_a_824_);
if (lean_obj_tag(v___x_839_) == 0)
{
lean_object* v_a_840_; lean_object* v___y_842_; lean_object* v___y_843_; lean_object* v___y_844_; lean_object* v___y_845_; lean_object* v___y_846_; lean_object* v___y_847_; lean_object* v___x_851_; 
v_a_840_ = lean_ctor_get(v___x_839_, 0);
lean_inc(v_a_840_);
lean_dec_ref_known(v___x_839_, 1);
v___x_851_ = l_Lean_Meta_Grind_getGeneration___redArg(v_e_814_, v_a_815_);
lean_dec_ref_known(v_e_814_, 2);
if (lean_obj_tag(v___x_851_) == 0)
{
lean_object* v_a_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v_a_852_ = lean_ctor_get(v___x_851_, 0);
lean_inc(v_a_852_);
lean_dec_ref_known(v___x_851_, 1);
v___x_853_ = lean_box(0);
lean_inc(v_a_824_);
lean_inc_ref(v_a_823_);
lean_inc(v_a_822_);
lean_inc_ref(v_a_821_);
lean_inc(v_a_820_);
lean_inc_ref(v_a_819_);
lean_inc(v_a_818_);
lean_inc_ref(v_a_817_);
lean_inc(v_a_816_);
lean_inc(v_a_815_);
lean_inc(v_a_840_);
v___x_854_ = lean_grind_internalize(v_a_840_, v_a_852_, v___x_853_, v_a_815_, v_a_816_, v_a_817_, v_a_818_, v_a_819_, v_a_820_, v_a_821_, v_a_822_, v_a_823_, v_a_824_);
if (lean_obj_tag(v___x_854_) == 0)
{
lean_object* v_toCold_855_; lean_object* v_options_856_; uint8_t v_hasTrace_857_; 
lean_dec_ref_known(v___x_854_, 1);
v_toCold_855_ = lean_ctor_get(v_a_823_, 0);
v_options_856_ = lean_ctor_get(v_toCold_855_, 2);
v_hasTrace_857_ = lean_ctor_get_uint8(v_options_856_, sizeof(void*)*1);
if (v_hasTrace_857_ == 0)
{
lean_del_object(v___x_837_);
v___y_842_ = v_a_815_;
v___y_843_ = v_a_817_;
v___y_844_ = v_a_821_;
v___y_845_ = v_a_822_;
v___y_846_ = v_a_823_;
v___y_847_ = v_a_824_;
goto v___jp_841_;
}
else
{
lean_object* v_inheritedTraceOptions_858_; lean_object* v___x_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v_inheritedTraceOptions_858_ = lean_ctor_get(v_toCold_855_, 11);
v___x_859_ = ((lean_object*)(l_Lean_Meta_Grind_mkInjEq___closed__3));
v___x_860_ = lean_obj_once(&l_Lean_Meta_Grind_mkInjEq___closed__6, &l_Lean_Meta_Grind_mkInjEq___closed__6_once, _init_l_Lean_Meta_Grind_mkInjEq___closed__6);
v___x_861_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_858_, v_options_856_, v___x_860_);
if (v___x_861_ == 0)
{
lean_del_object(v___x_837_);
v___y_842_ = v_a_815_;
v___y_843_ = v_a_817_;
v___y_844_ = v_a_821_;
v___y_845_ = v_a_822_;
v___y_846_ = v_a_823_;
v___y_847_ = v_a_824_;
goto v___jp_841_;
}
else
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
lean_inc(v_a_840_);
v___x_862_ = l_Lean_MessageData_ofExpr(v_a_840_);
v___x_863_ = lean_obj_once(&l_Lean_Meta_Grind_mkInjEq___closed__8, &l_Lean_Meta_Grind_mkInjEq___closed__8_once, _init_l_Lean_Meta_Grind_mkInjEq___closed__8);
if (v_isShared_838_ == 0)
{
lean_ctor_set_tag(v___x_837_, 7);
lean_ctor_set(v___x_837_, 1, v___x_863_);
lean_ctor_set(v___x_837_, 0, v___x_862_);
v___x_865_ = v___x_837_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v___x_862_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_863_);
v___x_865_ = v_reuseFailAlloc_869_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
lean_inc_ref(v_arg_827_);
v___x_866_ = l_Lean_MessageData_ofExpr(v_arg_827_);
v___x_867_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_867_, 0, v___x_865_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
v___x_868_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg(v___x_859_, v___x_867_, v_a_821_, v_a_822_, v_a_823_, v_a_824_);
if (lean_obj_tag(v___x_868_) == 0)
{
lean_dec_ref_known(v___x_868_, 1);
v___y_842_ = v_a_815_;
v___y_843_ = v_a_817_;
v___y_844_ = v_a_821_;
v___y_845_ = v_a_822_;
v___y_846_ = v_a_823_;
v___y_847_ = v_a_824_;
goto v___jp_841_;
}
else
{
lean_dec(v_a_840_);
lean_dec(v_snd_835_);
lean_dec_ref(v_arg_827_);
return v___x_868_;
}
}
}
}
}
else
{
lean_dec(v_a_840_);
lean_del_object(v___x_837_);
lean_dec(v_snd_835_);
lean_dec_ref(v_arg_827_);
return v___x_854_;
}
}
else
{
lean_object* v_a_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_877_; 
lean_dec(v_a_840_);
lean_del_object(v___x_837_);
lean_dec(v_snd_835_);
lean_dec_ref(v_arg_827_);
v_a_870_ = lean_ctor_get(v___x_851_, 0);
v_isSharedCheck_877_ = !lean_is_exclusive(v___x_851_);
if (v_isSharedCheck_877_ == 0)
{
v___x_872_ = v___x_851_;
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_a_870_);
lean_dec(v___x_851_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_877_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_875_; 
if (v_isShared_873_ == 0)
{
v___x_875_ = v___x_872_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_a_870_);
v___x_875_ = v_reuseFailAlloc_876_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
return v___x_875_;
}
}
}
v___jp_841_:
{
lean_object* v___x_848_; uint8_t v___x_849_; lean_object* v___x_850_; 
lean_inc_ref(v_arg_827_);
v___x_848_ = l_Lean_Expr_app___override(v_snd_835_, v_arg_827_);
v___x_849_ = 0;
v___x_850_ = l_Lean_Meta_Grind_pushEqCore___redArg(v_a_840_, v_arg_827_, v___x_848_, v___x_849_, v___y_842_, v___y_843_, v___y_844_, v___y_845_, v___y_846_, v___y_847_);
return v___x_850_;
}
}
else
{
lean_object* v_a_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_885_; 
lean_del_object(v___x_837_);
lean_dec(v_snd_835_);
lean_dec_ref(v_arg_827_);
lean_dec_ref_known(v_e_814_, 2);
v_a_878_ = lean_ctor_get(v___x_839_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_839_);
if (v_isSharedCheck_885_ == 0)
{
v___x_880_ = v___x_839_;
v_isShared_881_ = v_isSharedCheck_885_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_a_878_);
lean_dec(v___x_839_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_885_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
lean_object* v___x_883_; 
if (v_isShared_881_ == 0)
{
v___x_883_ = v___x_880_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_a_878_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
else
{
lean_object* v___x_887_; lean_object* v___x_889_; 
lean_dec(v_a_829_);
lean_dec_ref(v_arg_827_);
lean_dec_ref_known(v_e_814_, 2);
v___x_887_ = lean_box(0);
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 0, v___x_887_);
v___x_889_ = v___x_831_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v___x_887_);
v___x_889_ = v_reuseFailAlloc_890_;
goto v_reusejp_888_;
}
v_reusejp_888_:
{
return v___x_889_;
}
}
}
}
else
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec_ref(v_arg_827_);
lean_dec_ref_known(v_e_814_, 2);
v_a_892_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_828_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_828_);
v___x_894_ = lean_box(0);
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
v_resetjp_893_:
{
lean_object* v___x_897_; 
if (v_isShared_895_ == 0)
{
v___x_897_ = v___x_894_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_a_892_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
}
}
else
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_dec_ref(v_e_814_);
v___x_900_ = lean_box(0);
v___x_901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_901_, 0, v___x_900_);
return v___x_901_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkInjEq___boxed(lean_object* v_e_902_, lean_object* v_a_903_, lean_object* v_a_904_, lean_object* v_a_905_, lean_object* v_a_906_, lean_object* v_a_907_, lean_object* v_a_908_, lean_object* v_a_909_, lean_object* v_a_910_, lean_object* v_a_911_, lean_object* v_a_912_, lean_object* v_a_913_){
_start:
{
lean_object* v_res_914_; 
v_res_914_ = l_Lean_Meta_Grind_mkInjEq(v_e_902_, v_a_903_, v_a_904_, v_a_905_, v_a_906_, v_a_907_, v_a_908_, v_a_909_, v_a_910_, v_a_911_, v_a_912_);
lean_dec(v_a_912_);
lean_dec_ref(v_a_911_);
lean_dec(v_a_910_);
lean_dec_ref(v_a_909_);
lean_dec(v_a_908_);
lean_dec_ref(v_a_907_);
lean_dec(v_a_906_);
lean_dec_ref(v_a_905_);
lean_dec(v_a_904_);
lean_dec(v_a_903_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1(lean_object* v_cls_915_, lean_object* v_msg_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_, lean_object* v___y_925_, lean_object* v___y_926_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___redArg(v_cls_915_, v_msg_916_, v___y_923_, v___y_924_, v___y_925_, v___y_926_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1___boxed(lean_object* v_cls_929_, lean_object* v_msg_930_, lean_object* v___y_931_, lean_object* v___y_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_, lean_object* v___y_939_, lean_object* v___y_940_, lean_object* v___y_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Lean_addTrace___at___00Lean_Meta_Grind_mkInjEq_spec__1(v_cls_929_, v_msg_930_, v___y_931_, v___y_932_, v___y_933_, v___y_934_, v___y_935_, v___y_936_, v___y_937_, v___y_938_, v___y_939_, v___y_940_);
lean_dec(v___y_940_);
lean_dec_ref(v___y_939_);
lean_dec(v___y_938_);
lean_dec_ref(v___y_937_);
lean_dec(v___y_936_);
lean_dec_ref(v___y_935_);
lean_dec(v___y_934_);
lean_dec_ref(v___y_933_);
lean_dec(v___y_932_);
lean_dec(v___y_931_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize(lean_object* v_keys_943_, lean_object* v_vals_944_, size_t v_i_945_, lean_object* v_k_946_){
_start:
{
size_t v___x_947_; uint8_t v___x_948_; 
v___x_947_ = lean_array_size(v_keys_943_);
v___x_948_ = lean_usize_dec_lt(v_i_945_, v___x_947_);
if (v___x_948_ == 0)
{
lean_object* v___x_949_; 
v___x_949_ = lean_box(0);
return v___x_949_;
}
else
{
lean_object* v_k_x27_950_; uint8_t v___x_951_; 
v_k_x27_950_ = lean_array_uget_borrowed(v_keys_943_, v_i_945_);
v___x_951_ = l_Lean_instBEqHeadIndex_beq(v_k_946_, v_k_x27_950_);
if (v___x_951_ == 0)
{
size_t v___x_952_; size_t v___x_953_; 
v___x_952_ = ((size_t)1ULL);
v___x_953_ = lean_usize_add(v_i_945_, v___x_952_);
v_i_945_ = v___x_953_;
goto _start;
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; 
v___x_955_ = lean_array_uget_borrowed(v_vals_944_, v_i_945_);
lean_inc(v___x_955_);
v___x_956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_956_, 0, v___x_955_);
return v___x_956_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg(lean_object* v_keys_957_, lean_object* v_vals_958_, lean_object* v_i_959_, lean_object* v_k_960_){
_start:
{
uint8_t v___x_961_; 
v___x_961_ = lean_is_scalar(v_i_959_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; uint8_t v___x_963_; 
v___x_962_ = lean_array_get_size(v_keys_957_);
v___x_963_ = lean_nat_dec_lt(v_i_959_, v___x_962_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; 
lean_dec(v_i_959_);
v___x_964_ = lean_box(0);
return v___x_964_;
}
else
{
lean_object* v_k_x27_965_; uint8_t v___x_966_; 
v_k_x27_965_ = lean_array_fget_borrowed(v_keys_957_, v_i_959_);
v___x_966_ = l_Lean_instBEqHeadIndex_beq(v_k_960_, v_k_x27_965_);
if (v___x_966_ == 0)
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = lean_unsigned_to_nat(1u);
v___x_968_ = lean_nat_add(v_i_959_, v___x_967_);
lean_dec(v_i_959_);
v_i_959_ = v___x_968_;
goto _start;
}
else
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = lean_array_fget_borrowed(v_vals_958_, v_i_959_);
lean_dec(v_i_959_);
lean_inc(v___x_970_);
v___x_971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_971_, 0, v___x_970_);
return v___x_971_;
}
}
}
else
{
size_t v___x_972_; lean_object* v___x_973_; 
v___x_972_ = lean_usize_of_nat(v_i_959_);
lean_dec(v_i_959_);
v___x_973_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize(v_keys_957_, v_vals_958_, v___x_972_, v_k_960_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_974_, lean_object* v_vals_975_, lean_object* v_i_976_, lean_object* v_k_977_){
_start:
{
size_t v_i_boxed_978_; lean_object* v_res_979_; 
v_i_boxed_978_ = lean_unbox_usize(v_i_976_);
lean_dec(v_i_976_);
v_res_979_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___usize(v_keys_974_, v_vals_975_, v_i_boxed_978_, v_k_977_);
lean_dec(v_k_977_);
lean_dec_ref(v_vals_975_);
lean_dec_ref(v_keys_974_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg___boxed(lean_object* v_keys_980_, lean_object* v_vals_981_, lean_object* v_i_982_, lean_object* v_k_983_){
_start:
{
lean_object* v_res_984_; 
v_res_984_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg(v_keys_980_, v_vals_981_, v_i_982_, v_k_983_);
lean_dec(v_k_983_);
lean_dec_ref(v_vals_981_);
lean_dec_ref(v_keys_980_);
return v_res_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg(lean_object* v_x_985_, size_t v_x_986_, lean_object* v_x_987_){
_start:
{
if (lean_obj_tag(v_x_985_) == 0)
{
lean_object* v_es_988_; lean_object* v___x_989_; size_t v___x_990_; size_t v___x_991_; lean_object* v_j_992_; lean_object* v___x_993_; 
v_es_988_ = lean_ctor_get(v_x_985_, 0);
v___x_989_ = lean_box(2);
v___x_990_ = ((size_t)31ULL);
v___x_991_ = lean_usize_land(v_x_986_, v___x_990_);
v_j_992_ = lean_usize_to_nat(v___x_991_);
v___x_993_ = lean_array_get_borrowed(v___x_989_, v_es_988_, v_j_992_);
lean_dec(v_j_992_);
switch(lean_obj_tag(v___x_993_))
{
case 0:
{
lean_object* v_key_994_; lean_object* v_val_995_; uint8_t v___x_996_; 
v_key_994_ = lean_ctor_get(v___x_993_, 0);
v_val_995_ = lean_ctor_get(v___x_993_, 1);
v___x_996_ = l_Lean_instBEqHeadIndex_beq(v_x_987_, v_key_994_);
if (v___x_996_ == 0)
{
lean_object* v___x_997_; 
v___x_997_ = lean_box(0);
return v___x_997_;
}
else
{
lean_object* v___x_998_; 
lean_inc(v_val_995_);
v___x_998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_998_, 0, v_val_995_);
return v___x_998_;
}
}
case 1:
{
lean_object* v_node_999_; size_t v___x_1000_; size_t v___x_1001_; 
v_node_999_ = lean_ctor_get(v___x_993_, 0);
v___x_1000_ = ((size_t)5ULL);
v___x_1001_ = lean_usize_shift_right(v_x_986_, v___x_1000_);
v_x_985_ = v_node_999_;
v_x_986_ = v___x_1001_;
goto _start;
}
default: 
{
lean_object* v___x_1003_; 
v___x_1003_ = lean_box(0);
return v___x_1003_;
}
}
}
else
{
lean_object* v_ks_1004_; lean_object* v_vs_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_ks_1004_ = lean_ctor_get(v_x_985_, 0);
v_vs_1005_ = lean_ctor_get(v_x_985_, 1);
v___x_1006_ = lean_unsigned_to_nat(0u);
v___x_1007_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg(v_ks_1004_, v_vs_1005_, v___x_1006_, v_x_987_);
return v___x_1007_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg___boxed(lean_object* v_x_1008_, lean_object* v_x_1009_, lean_object* v_x_1010_){
_start:
{
size_t v_x_9699__boxed_1011_; lean_object* v_res_1012_; 
v_x_9699__boxed_1011_ = lean_unbox_usize(v_x_1009_);
lean_dec(v_x_1009_);
v_res_1012_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg(v_x_1008_, v_x_9699__boxed_1011_, v_x_1010_);
lean_dec(v_x_1010_);
lean_dec_ref(v_x_1008_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg(lean_object* v_x_1013_, lean_object* v_x_1014_){
_start:
{
uint64_t v___x_1015_; size_t v___x_1016_; lean_object* v___x_1017_; 
v___x_1015_ = l_Lean_HeadIndex_hash(v_x_1014_);
v___x_1016_ = lean_uint64_to_usize(v___x_1015_);
v___x_1017_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg(v_x_1013_, v___x_1016_, v_x_1014_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg___boxed(lean_object* v_x_1018_, lean_object* v_x_1019_){
_start:
{
lean_object* v_res_1020_; 
v_res_1020_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg(v_x_1018_, v_x_1019_);
lean_dec(v_x_1019_);
lean_dec_ref(v_x_1018_);
return v_res_1020_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg(lean_object* v_f_1021_, lean_object* v_as_x27_1022_, lean_object* v_b_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_, lean_object* v___y_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_){
_start:
{
if (lean_obj_tag(v_as_x27_1022_) == 0)
{
lean_object* v___x_1035_; 
v___x_1035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1035_, 0, v_b_1023_);
return v___x_1035_;
}
else
{
lean_object* v_head_1036_; lean_object* v_tail_1037_; lean_object* v___x_1038_; uint8_t v___x_1039_; 
v_head_1036_ = lean_ctor_get(v_as_x27_1022_, 0);
v_tail_1037_ = lean_ctor_get(v_as_x27_1022_, 1);
v___x_1038_ = lean_box(0);
v___x_1039_ = l_Lean_Expr_isApp(v_head_1036_);
if (v___x_1039_ == 0)
{
v_as_x27_1022_ = v_tail_1037_;
v_b_1023_ = v___x_1038_;
goto _start;
}
else
{
lean_object* v___x_1041_; size_t v___x_1042_; size_t v___x_1043_; uint8_t v___x_1044_; 
v___x_1041_ = l_Lean_Expr_appFn_x21(v_head_1036_);
v___x_1042_ = lean_ptr_addr(v___x_1041_);
lean_dec_ref(v___x_1041_);
v___x_1043_ = lean_ptr_addr(v_f_1021_);
v___x_1044_ = lean_usize_dec_eq(v___x_1042_, v___x_1043_);
if (v___x_1044_ == 0)
{
v_as_x27_1022_ = v_tail_1037_;
v_b_1023_ = v___x_1038_;
goto _start;
}
else
{
lean_object* v___x_1046_; 
lean_inc(v_head_1036_);
v___x_1046_ = l_Lean_Meta_Grind_mkInjEq(v_head_1036_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_, v___y_1028_, v___y_1029_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_dec_ref_known(v___x_1046_, 1);
v_as_x27_1022_ = v_tail_1037_;
v_b_1023_ = v___x_1038_;
goto _start;
}
else
{
return v___x_1046_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg___boxed(lean_object* v_f_1048_, lean_object* v_as_x27_1049_, lean_object* v_b_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg(v_f_1048_, v_as_x27_1049_, v_b_1050_, v___y_1051_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_, v___y_1060_);
lean_dec(v___y_1060_);
lean_dec_ref(v___y_1059_);
lean_dec(v___y_1058_);
lean_dec_ref(v___y_1057_);
lean_dec(v___y_1056_);
lean_dec_ref(v___y_1055_);
lean_dec(v___y_1054_);
lean_dec_ref(v___y_1053_);
lean_dec(v___y_1052_);
lean_dec(v___y_1051_);
lean_dec(v_as_x27_1049_);
lean_dec_ref(v_f_1048_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn(lean_object* v_us_1063_, lean_object* v_00_u03b1_1064_, lean_object* v_00_u03b2_1065_, lean_object* v_f_1066_, lean_object* v_h_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v___x_1079_; lean_object* v_toGoalState_1080_; lean_object* v_inj_1081_; lean_object* v_mvarId_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1151_; 
v___x_1079_ = lean_st_ref_take(v_a_1068_);
v_toGoalState_1080_ = lean_ctor_get(v___x_1079_, 0);
lean_inc_ref(v_toGoalState_1080_);
v_inj_1081_ = lean_ctor_get(v_toGoalState_1080_, 14);
lean_inc_ref(v_inj_1081_);
v_mvarId_1082_ = lean_ctor_get(v___x_1079_, 1);
v_isSharedCheck_1151_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1151_ == 0)
{
lean_object* v_unused_1152_; 
v_unused_1152_ = lean_ctor_get(v___x_1079_, 0);
lean_dec(v_unused_1152_);
v___x_1084_ = v___x_1079_;
v_isShared_1085_ = v_isSharedCheck_1151_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_mvarId_1082_);
lean_dec(v___x_1079_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1151_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v_nextDeclIdx_1086_; lean_object* v_enodeMap_1087_; lean_object* v_exprs_1088_; lean_object* v_parents_1089_; lean_object* v_congrTable_1090_; lean_object* v_appMap_1091_; lean_object* v_indicesFound_1092_; lean_object* v_toProcess_1093_; lean_object* v_internalizing_1094_; uint8_t v_inconsistent_1095_; lean_object* v_nextIdx_1096_; lean_object* v_newRawFacts_1097_; lean_object* v_facts_1098_; lean_object* v_extThms_1099_; lean_object* v_ematch_1100_; lean_object* v_split_1101_; lean_object* v_clean_1102_; lean_object* v_sstates_1103_; lean_object* v_goalStack_1104_; uint64_t v_introBase_1105_; lean_object* v_numIntros_1106_; lean_object* v_relevance_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1149_; 
v_nextDeclIdx_1086_ = lean_ctor_get(v_toGoalState_1080_, 0);
v_enodeMap_1087_ = lean_ctor_get(v_toGoalState_1080_, 1);
v_exprs_1088_ = lean_ctor_get(v_toGoalState_1080_, 2);
v_parents_1089_ = lean_ctor_get(v_toGoalState_1080_, 3);
v_congrTable_1090_ = lean_ctor_get(v_toGoalState_1080_, 4);
v_appMap_1091_ = lean_ctor_get(v_toGoalState_1080_, 5);
v_indicesFound_1092_ = lean_ctor_get(v_toGoalState_1080_, 6);
v_toProcess_1093_ = lean_ctor_get(v_toGoalState_1080_, 7);
v_internalizing_1094_ = lean_ctor_get(v_toGoalState_1080_, 8);
v_inconsistent_1095_ = lean_ctor_get_uint8(v_toGoalState_1080_, sizeof(void*)*21 + 8);
v_nextIdx_1096_ = lean_ctor_get(v_toGoalState_1080_, 9);
v_newRawFacts_1097_ = lean_ctor_get(v_toGoalState_1080_, 10);
v_facts_1098_ = lean_ctor_get(v_toGoalState_1080_, 11);
v_extThms_1099_ = lean_ctor_get(v_toGoalState_1080_, 12);
v_ematch_1100_ = lean_ctor_get(v_toGoalState_1080_, 13);
v_split_1101_ = lean_ctor_get(v_toGoalState_1080_, 15);
v_clean_1102_ = lean_ctor_get(v_toGoalState_1080_, 16);
v_sstates_1103_ = lean_ctor_get(v_toGoalState_1080_, 17);
v_goalStack_1104_ = lean_ctor_get(v_toGoalState_1080_, 18);
v_introBase_1105_ = lean_ctor_get_uint64(v_toGoalState_1080_, sizeof(void*)*21);
v_numIntros_1106_ = lean_ctor_get(v_toGoalState_1080_, 19);
v_relevance_1107_ = lean_ctor_get(v_toGoalState_1080_, 20);
v_isSharedCheck_1149_ = !lean_is_exclusive(v_toGoalState_1080_);
if (v_isSharedCheck_1149_ == 0)
{
lean_object* v_unused_1150_; 
v_unused_1150_ = lean_ctor_get(v_toGoalState_1080_, 14);
lean_dec(v_unused_1150_);
v___x_1109_ = v_toGoalState_1080_;
v_isShared_1110_ = v_isSharedCheck_1149_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_relevance_1107_);
lean_inc(v_numIntros_1106_);
lean_inc(v_goalStack_1104_);
lean_inc(v_sstates_1103_);
lean_inc(v_clean_1102_);
lean_inc(v_split_1101_);
lean_inc(v_ematch_1100_);
lean_inc(v_extThms_1099_);
lean_inc(v_facts_1098_);
lean_inc(v_newRawFacts_1097_);
lean_inc(v_nextIdx_1096_);
lean_inc(v_internalizing_1094_);
lean_inc(v_toProcess_1093_);
lean_inc(v_indicesFound_1092_);
lean_inc(v_appMap_1091_);
lean_inc(v_congrTable_1090_);
lean_inc(v_parents_1089_);
lean_inc(v_exprs_1088_);
lean_inc(v_enodeMap_1087_);
lean_inc(v_nextDeclIdx_1086_);
lean_dec(v_toGoalState_1080_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1149_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
lean_object* v_thms_1111_; lean_object* v_fns_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1148_; 
v_thms_1111_ = lean_ctor_get(v_inj_1081_, 0);
v_fns_1112_ = lean_ctor_get(v_inj_1081_, 1);
v_isSharedCheck_1148_ = !lean_is_exclusive(v_inj_1081_);
if (v_isSharedCheck_1148_ == 0)
{
v___x_1114_ = v_inj_1081_;
v_isShared_1115_ = v_isSharedCheck_1148_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_fns_1112_);
lean_inc(v_thms_1111_);
lean_dec(v_inj_1081_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1148_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1120_; 
v___x_1116_ = lean_box(0);
v___x_1117_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1117_, 0, v_us_1063_);
lean_ctor_set(v___x_1117_, 1, v_00_u03b1_1064_);
lean_ctor_set(v___x_1117_, 2, v_00_u03b2_1065_);
lean_ctor_set(v___x_1117_, 3, v_h_1067_);
lean_ctor_set(v___x_1117_, 4, v___x_1116_);
lean_inc_ref(v_f_1066_);
v___x_1118_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_getInvFor_x3f_spec__2___redArg(v_fns_1112_, v_f_1066_, v___x_1117_);
if (v_isShared_1115_ == 0)
{
lean_ctor_set(v___x_1114_, 1, v___x_1118_);
v___x_1120_ = v___x_1114_;
goto v_reusejp_1119_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_thms_1111_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v___x_1118_);
v___x_1120_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1119_;
}
v_reusejp_1119_:
{
lean_object* v___x_1122_; 
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 14, v___x_1120_);
v___x_1122_ = v___x_1109_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(0, 21, 9);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v_nextDeclIdx_1086_);
lean_ctor_set(v_reuseFailAlloc_1146_, 1, v_enodeMap_1087_);
lean_ctor_set(v_reuseFailAlloc_1146_, 2, v_exprs_1088_);
lean_ctor_set(v_reuseFailAlloc_1146_, 3, v_parents_1089_);
lean_ctor_set(v_reuseFailAlloc_1146_, 4, v_congrTable_1090_);
lean_ctor_set(v_reuseFailAlloc_1146_, 5, v_appMap_1091_);
lean_ctor_set(v_reuseFailAlloc_1146_, 6, v_indicesFound_1092_);
lean_ctor_set(v_reuseFailAlloc_1146_, 7, v_toProcess_1093_);
lean_ctor_set(v_reuseFailAlloc_1146_, 8, v_internalizing_1094_);
lean_ctor_set(v_reuseFailAlloc_1146_, 9, v_nextIdx_1096_);
lean_ctor_set(v_reuseFailAlloc_1146_, 10, v_newRawFacts_1097_);
lean_ctor_set(v_reuseFailAlloc_1146_, 11, v_facts_1098_);
lean_ctor_set(v_reuseFailAlloc_1146_, 12, v_extThms_1099_);
lean_ctor_set(v_reuseFailAlloc_1146_, 13, v_ematch_1100_);
lean_ctor_set(v_reuseFailAlloc_1146_, 14, v___x_1120_);
lean_ctor_set(v_reuseFailAlloc_1146_, 15, v_split_1101_);
lean_ctor_set(v_reuseFailAlloc_1146_, 16, v_clean_1102_);
lean_ctor_set(v_reuseFailAlloc_1146_, 17, v_sstates_1103_);
lean_ctor_set(v_reuseFailAlloc_1146_, 18, v_goalStack_1104_);
lean_ctor_set(v_reuseFailAlloc_1146_, 19, v_numIntros_1106_);
lean_ctor_set(v_reuseFailAlloc_1146_, 20, v_relevance_1107_);
lean_ctor_set_uint8(v_reuseFailAlloc_1146_, sizeof(void*)*21 + 8, v_inconsistent_1095_);
lean_ctor_set_uint64(v_reuseFailAlloc_1146_, sizeof(void*)*21, v_introBase_1105_);
v___x_1122_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
lean_object* v___x_1124_; 
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 0, v___x_1122_);
v___x_1124_ = v___x_1084_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1122_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_mvarId_1082_);
v___x_1124_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v_toGoalState_1128_; lean_object* v_appMap_1129_; lean_object* v___y_1131_; lean_object* v___x_1142_; 
v___x_1125_ = lean_st_ref_put(v_a_1068_, v___x_1124_);
lean_inc_ref(v_f_1066_);
v___x_1126_ = l_Lean_Expr_toHeadIndex(v_f_1066_);
v___x_1127_ = lean_st_ref_get(v_a_1068_);
v_toGoalState_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc_ref(v_toGoalState_1128_);
lean_dec(v___x_1127_);
v_appMap_1129_ = lean_ctor_get(v_toGoalState_1128_, 5);
lean_inc_ref(v_appMap_1129_);
lean_dec_ref(v_toGoalState_1128_);
v___x_1142_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg(v_appMap_1129_, v___x_1126_);
lean_dec(v___x_1126_);
lean_dec_ref(v_appMap_1129_);
if (lean_obj_tag(v___x_1142_) == 0)
{
lean_object* v___x_1143_; 
v___x_1143_ = lean_box(0);
v___y_1131_ = v___x_1143_;
goto v___jp_1130_;
}
else
{
lean_object* v_val_1144_; 
v_val_1144_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_val_1144_);
lean_dec_ref_known(v___x_1142_, 1);
v___y_1131_ = v_val_1144_;
goto v___jp_1130_;
}
v___jp_1130_:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1132_ = lean_box(0);
v___x_1133_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg(v_f_1066_, v___y_1131_, v___x_1132_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_, v_a_1076_, v_a_1077_);
lean_dec(v___y_1131_);
lean_dec_ref(v_f_1066_);
if (lean_obj_tag(v___x_1133_) == 0)
{
lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1140_; 
v_isSharedCheck_1140_ = !lean_is_exclusive(v___x_1133_);
if (v_isSharedCheck_1140_ == 0)
{
lean_object* v_unused_1141_; 
v_unused_1141_ = lean_ctor_get(v___x_1133_, 0);
lean_dec(v_unused_1141_);
v___x_1135_ = v___x_1133_;
v_isShared_1136_ = v_isSharedCheck_1140_;
goto v_resetjp_1134_;
}
else
{
lean_dec(v___x_1133_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1140_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
lean_object* v___x_1138_; 
if (v_isShared_1136_ == 0)
{
lean_ctor_set(v___x_1135_, 0, v___x_1132_);
v___x_1138_ = v___x_1135_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1132_);
v___x_1138_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
return v___x_1138_;
}
}
}
else
{
return v___x_1133_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn___boxed(lean_object* v_us_1153_, lean_object* v_00_u03b1_1154_, lean_object* v_00_u03b2_1155_, lean_object* v_f_1156_, lean_object* v_h_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_){
_start:
{
lean_object* v_res_1169_; 
v_res_1169_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn(v_us_1153_, v_00_u03b1_1154_, v_00_u03b2_1155_, v_f_1156_, v_h_1157_, v_a_1158_, v_a_1159_, v_a_1160_, v_a_1161_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_, v_a_1166_, v_a_1167_);
lean_dec(v_a_1167_);
lean_dec_ref(v_a_1166_);
lean_dec(v_a_1165_);
lean_dec_ref(v_a_1164_);
lean_dec(v_a_1163_);
lean_dec_ref(v_a_1162_);
lean_dec(v_a_1161_);
lean_dec_ref(v_a_1160_);
lean_dec(v_a_1159_);
lean_dec(v_a_1158_);
return v_res_1169_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0(lean_object* v_f_1170_, lean_object* v_as_1171_, lean_object* v_as_x27_1172_, lean_object* v_b_1173_, lean_object* v_a_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_){
_start:
{
lean_object* v___x_1186_; 
v___x_1186_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___redArg(v_f_1170_, v_as_x27_1172_, v_b_1173_, v___y_1175_, v___y_1176_, v___y_1177_, v___y_1178_, v___y_1179_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_, v___y_1184_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0___boxed(lean_object* v_f_1187_, lean_object* v_as_1188_, lean_object* v_as_x27_1189_, lean_object* v_b_1190_, lean_object* v_a_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__0(v_f_1187_, v_as_1188_, v_as_x27_1189_, v_b_1190_, v_a_1191_, v___y_1192_, v___y_1193_, v___y_1194_, v___y_1195_, v___y_1196_, v___y_1197_, v___y_1198_, v___y_1199_, v___y_1200_, v___y_1201_);
lean_dec(v___y_1201_);
lean_dec_ref(v___y_1200_);
lean_dec(v___y_1199_);
lean_dec_ref(v___y_1198_);
lean_dec(v___y_1197_);
lean_dec_ref(v___y_1196_);
lean_dec(v___y_1195_);
lean_dec_ref(v___y_1194_);
lean_dec(v___y_1193_);
lean_dec(v___y_1192_);
lean_dec(v_as_x27_1189_);
lean_dec(v_as_1188_);
lean_dec_ref(v_f_1187_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1(lean_object* v_00_u03b2_1204_, lean_object* v_x_1205_, lean_object* v_x_1206_){
_start:
{
lean_object* v___x_1207_; 
v___x_1207_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___redArg(v_x_1205_, v_x_1206_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1___boxed(lean_object* v_00_u03b2_1208_, lean_object* v_x_1209_, lean_object* v_x_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1(v_00_u03b2_1208_, v_x_1209_, v_x_1210_);
lean_dec(v_x_1210_);
lean_dec_ref(v_x_1209_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1(lean_object* v_00_u03b2_1212_, lean_object* v_x_1213_, size_t v_x_1214_, lean_object* v_x_1215_){
_start:
{
lean_object* v___x_1216_; 
v___x_1216_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___redArg(v_x_1213_, v_x_1214_, v_x_1215_);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1___boxed(lean_object* v_00_u03b2_1217_, lean_object* v_x_1218_, lean_object* v_x_1219_, lean_object* v_x_1220_){
_start:
{
size_t v_x_9960__boxed_1221_; lean_object* v_res_1222_; 
v_x_9960__boxed_1221_ = lean_unbox_usize(v_x_1219_);
lean_dec(v_x_1219_);
v_res_1222_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1(v_00_u03b2_1217_, v_x_1218_, v_x_9960__boxed_1221_, v_x_1220_);
lean_dec(v_x_1220_);
lean_dec_ref(v_x_1218_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_1223_, lean_object* v_keys_1224_, lean_object* v_vals_1225_, lean_object* v_heq_1226_, lean_object* v_i_1227_, lean_object* v_k_1228_){
_start:
{
lean_object* v___x_1229_; 
v___x_1229_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___redArg(v_keys_1224_, v_vals_1225_, v_i_1227_, v_k_1228_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1230_, lean_object* v_keys_1231_, lean_object* v_vals_1232_, lean_object* v_heq_1233_, lean_object* v_i_1234_, lean_object* v_k_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn_spec__1_spec__1_spec__2(v_00_u03b2_1230_, v_keys_1231_, v_vals_1232_, v_heq_1233_, v_i_1234_, v_k_1235_);
lean_dec(v_k_1235_);
lean_dec_ref(v_vals_1232_);
lean_dec_ref(v_keys_1231_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj(lean_object* v_e_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v___x_1257_; uint8_t v___x_1258_; 
v___x_1257_ = l_Lean_Expr_cleanupAnnotations(v_e_1242_);
v___x_1258_ = l_Lean_Expr_isApp(v___x_1257_);
if (v___x_1258_ == 0)
{
lean_dec_ref(v___x_1257_);
lean_dec_ref(v_e_1242_);
goto v___jp_1254_;
}
else
{
lean_object* v___x_1259_; uint8_t v___x_1260_; 
v___x_1259_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1257_);
v___x_1260_ = l_Lean_Expr_isApp(v___x_1259_);
if (v___x_1260_ == 0)
{
lean_dec_ref(v___x_1259_);
lean_dec_ref(v___x_1257_);
lean_dec_ref(v_e_1242_);
goto v___jp_1254_;
}
else
{
lean_object* v___x_1261_; uint8_t v___x_1262_; 
v___x_1261_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1259_);
v___x_1262_ = l_Lean_Expr_isApp(v___x_1261_);
if (v___x_1262_ == 0)
{
lean_dec_ref(v___x_1261_);
lean_dec_ref(v___x_1259_);
lean_dec_ref(v___x_1257_);
lean_dec_ref(v_e_1242_);
goto v___jp_1254_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; 
v___x_1263_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1261_);
v___x_1264_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2));
v___x_1265_ = l_Lean_Expr_isConstOf(v___x_1263_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_dec_ref(v___x_1263_);
lean_dec_ref(v___x_1261_);
lean_dec_ref(v___x_1259_);
lean_dec_ref(v___x_1257_);
lean_dec_ref(v_e_1242_);
goto v___jp_1254_;
}
else
{
lean_object* v_arg_1266_; lean_object* v_arg_1267_; lean_object* v_arg_1268_; lean_object* v_f_1270_; lean_object* v___y_1271_; lean_object* v___y_1272_; lean_object* v___y_1273_; lean_object* v___y_1274_; lean_object* v___y_1275_; lean_object* v___y_1276_; lean_object* v___y_1277_; lean_object* v___y_1278_; lean_object* v___y_1279_; lean_object* v___y_1280_; lean_object* v___x_1294_; 
v_arg_1266_ = lean_ctor_get(v___x_1257_, 1);
lean_inc_ref(v_arg_1266_);
lean_dec_ref(v___x_1257_);
v_arg_1267_ = lean_ctor_get(v___x_1259_, 1);
lean_inc_ref(v_arg_1267_);
lean_dec_ref(v___x_1259_);
v_arg_1268_ = lean_ctor_get(v___x_1261_, 1);
lean_inc_ref(v_arg_1268_);
lean_dec_ref(v___x_1261_);
lean_inc_ref(v_e_1242_);
v___x_1294_ = l_Lean_Meta_Grind_isEqTrue___redArg(v_e_1242_, v_a_1243_, v_a_1247_, v_a_1249_, v_a_1250_, v_a_1251_, v_a_1252_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v_a_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1330_; 
v_a_1295_ = lean_ctor_get(v___x_1294_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1294_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1297_ = v___x_1294_;
v_isShared_1298_ = v_isSharedCheck_1330_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_a_1295_);
lean_dec(v___x_1294_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1330_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
uint8_t v___x_1299_; 
v___x_1299_ = lean_unbox(v_a_1295_);
lean_dec(v_a_1295_);
if (v___x_1299_ == 0)
{
lean_object* v___x_1300_; lean_object* v___x_1302_; 
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v_arg_1266_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
v___x_1300_ = lean_box(0);
if (v_isShared_1298_ == 0)
{
lean_ctor_set(v___x_1297_, 0, v___x_1300_);
v___x_1302_ = v___x_1297_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v___x_1300_);
v___x_1302_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
return v___x_1302_;
}
}
else
{
lean_object* v___x_1304_; size_t v___x_1305_; size_t v___x_1306_; uint8_t v___x_1307_; 
lean_del_object(v___x_1297_);
lean_inc_ref(v_arg_1266_);
v___x_1304_ = l_Lean_Expr_eta(v_arg_1266_);
v___x_1305_ = lean_ptr_addr(v_arg_1266_);
v___x_1306_ = lean_ptr_addr(v___x_1304_);
v___x_1307_ = lean_usize_dec_eq(v___x_1305_, v___x_1306_);
if (v___x_1307_ == 0)
{
lean_object* v___x_1308_; 
lean_dec_ref(v_arg_1266_);
v___x_1308_ = l_Lean_Meta_Grind_preprocessLight___redArg(v___x_1304_, v_a_1244_, v_a_1245_, v_a_1246_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_, v_a_1251_, v_a_1252_);
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_object* v_a_1309_; lean_object* v___x_1310_; 
v_a_1309_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_a_1309_);
lean_dec_ref_known(v___x_1308_, 1);
v___x_1310_ = l_Lean_Meta_Grind_getGeneration___redArg(v_e_1242_, v_a_1243_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v_a_1311_ = lean_ctor_get(v___x_1310_, 0);
lean_inc(v_a_1311_);
lean_dec_ref_known(v___x_1310_, 1);
v___x_1312_ = lean_box(0);
lean_inc(v_a_1252_);
lean_inc_ref(v_a_1251_);
lean_inc(v_a_1250_);
lean_inc_ref(v_a_1249_);
lean_inc(v_a_1248_);
lean_inc_ref(v_a_1247_);
lean_inc(v_a_1246_);
lean_inc_ref(v_a_1245_);
lean_inc(v_a_1244_);
lean_inc(v_a_1243_);
lean_inc(v_a_1309_);
v___x_1313_ = lean_grind_internalize(v_a_1309_, v_a_1311_, v___x_1312_, v_a_1243_, v_a_1244_, v_a_1245_, v_a_1246_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_, v_a_1251_, v_a_1252_);
if (lean_obj_tag(v___x_1313_) == 0)
{
lean_dec_ref_known(v___x_1313_, 1);
v_f_1270_ = v_a_1309_;
v___y_1271_ = v_a_1243_;
v___y_1272_ = v_a_1244_;
v___y_1273_ = v_a_1245_;
v___y_1274_ = v_a_1246_;
v___y_1275_ = v_a_1247_;
v___y_1276_ = v_a_1248_;
v___y_1277_ = v_a_1249_;
v___y_1278_ = v_a_1250_;
v___y_1279_ = v_a_1251_;
v___y_1280_ = v_a_1252_;
goto v___jp_1269_;
}
else
{
lean_dec(v_a_1309_);
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
return v___x_1313_;
}
}
else
{
lean_object* v_a_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1321_; 
lean_dec(v_a_1309_);
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
v_a_1314_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1316_ = v___x_1310_;
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_a_1314_);
lean_dec(v___x_1310_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v___x_1319_; 
if (v_isShared_1317_ == 0)
{
v___x_1319_ = v___x_1316_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_a_1314_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
}
else
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1329_; 
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
v_a_1322_ = lean_ctor_get(v___x_1308_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1308_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1324_ = v___x_1308_;
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1308_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v___x_1327_; 
if (v_isShared_1325_ == 0)
{
v___x_1327_ = v___x_1324_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_a_1322_);
v___x_1327_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
return v___x_1327_;
}
}
}
}
else
{
lean_dec_ref(v___x_1304_);
v_f_1270_ = v_arg_1266_;
v___y_1271_ = v_a_1243_;
v___y_1272_ = v_a_1244_;
v___y_1273_ = v_a_1245_;
v___y_1274_ = v_a_1246_;
v___y_1275_ = v_a_1247_;
v___y_1276_ = v_a_1248_;
v___y_1277_ = v_a_1249_;
v___y_1278_ = v_a_1250_;
v___y_1279_ = v_a_1251_;
v___y_1280_ = v_a_1252_;
goto v___jp_1269_;
}
}
}
}
else
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v_arg_1266_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
v_a_1331_ = lean_ctor_get(v___x_1294_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1294_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1333_ = v___x_1294_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1294_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
v___jp_1269_:
{
lean_object* v___x_1281_; 
lean_inc_ref(v_e_1242_);
v___x_1281_ = l_Lean_Meta_Grind_mkEqTrueProof(v_e_1242_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_, v___y_1276_, v___y_1277_, v___y_1278_, v___y_1279_, v___y_1280_);
if (lean_obj_tag(v___x_1281_) == 0)
{
lean_object* v_a_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
v_a_1282_ = lean_ctor_get(v___x_1281_, 0);
lean_inc(v_a_1282_);
lean_dec_ref_known(v___x_1281_, 1);
v___x_1283_ = l_Lean_Expr_constLevels_x21(v___x_1263_);
lean_dec_ref(v___x_1263_);
v___x_1284_ = l_Lean_Meta_mkOfEqTrueCore(v_e_1242_, v_a_1282_);
v___x_1285_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_initInjFn(v___x_1283_, v_arg_1268_, v_arg_1267_, v_f_1270_, v___x_1284_, v___y_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_, v___y_1276_, v___y_1277_, v___y_1278_, v___y_1279_, v___y_1280_);
return v___x_1285_;
}
else
{
lean_object* v_a_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1293_; 
lean_dec_ref(v_f_1270_);
lean_dec_ref(v_arg_1268_);
lean_dec_ref(v_arg_1267_);
lean_dec_ref(v___x_1263_);
lean_dec_ref(v_e_1242_);
v_a_1286_ = lean_ctor_get(v___x_1281_, 0);
v_isSharedCheck_1293_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1293_ == 0)
{
v___x_1288_ = v___x_1281_;
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_a_1286_);
lean_dec(v___x_1281_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1291_; 
if (v_isShared_1289_ == 0)
{
v___x_1291_ = v___x_1288_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v_a_1286_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
}
}
}
}
}
v___jp_1254_:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; 
v___x_1255_ = lean_box(0);
v___x_1256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1255_);
return v___x_1256_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___boxed(lean_object* v_e_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_, lean_object* v_a_1348_, lean_object* v_a_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj(v_e_1339_, v_a_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_, v_a_1345_, v_a_1346_, v_a_1347_, v_a_1348_, v_a_1349_);
lean_dec(v_a_1349_);
lean_dec_ref(v_a_1348_);
lean_dec(v_a_1347_);
lean_dec_ref(v_a_1346_);
lean_dec(v_a_1345_);
lean_dec_ref(v_a_1344_);
lean_dec(v_a_1343_);
lean_dec_ref(v_a_1342_);
lean_dec(v_a_1341_);
lean_dec(v_a_1340_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9_(){
_start:
{
lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v___x_1353_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___closed__2));
v___x_1354_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___boxed), 12, 0);
v___x_1355_ = l_Lean_Meta_Grind_registerBuiltinDownwardPropagator(v___x_1353_, v___x_1354_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9____boxed(lean_object* v_a_1356_){
_start:
{
lean_object* v_res_1357_; 
v_res_1357_ = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9_();
return v_res_1357_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Propagator(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Injective(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_PropagateInj(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Propagator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Injective(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj___regBuiltin___private_Lean_Meta_Tactic_Grind_PropagateInj_0__Lean_Meta_Grind_propagateInj_declare__1_00___x40_Lean_Meta_Tactic_Grind_PropagateInj_3930705876____hygCtx___hyg_9_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_PropagateInj(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Init_Grind_Propagator(uint8_t builtin);
lean_object* initialize_Init_Grind_Injective(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_AlphaShareBuilder(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_PropagateInj(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Propagator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Injective(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_AlphaShareBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_PropagateInj(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_PropagateInj(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_PropagateInj(builtin);
}
#ifdef __cplusplus
}
#endif
