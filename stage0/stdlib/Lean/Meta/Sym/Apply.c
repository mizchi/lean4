// Lean compiler output
// Module: Lean.Meta.Sym.Apply
// Imports: public import Lean.Meta.Sym.Pattern import Lean.Util.FindMVar import Init.Data.Range.Polymorphic.Iterators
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
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_expr_instantiate_rev_range(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_st_ref_get(lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* l_Lean_MVarId_getDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Pattern_unify_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParams(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_List_reverse___redArg(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_FindMVar_main(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_constName_x3f(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isBVar(lean_object*);
lean_object* l_Lean_Meta_Sym_mkPatternFromExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Meta_Sym_mkPatternFromDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__6_value;
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize(lean_object*, lean_object*, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "_private.Lean.Meta.Sym.Apply.0.Lean.Meta.Sym.markMatchedVars"};
static const lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Meta.Sym.Apply"};
static const lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, size_t, size_t, uint8_t);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_sym_pre"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 124, 57, 118, 127, 154, 73, 9)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_mkBackwardRuleFromExpr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_failed_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_failed_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_goals_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_goals_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0_value),((lean_object*)&l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0_value)}};
static const lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "rule is not applicable to goal"};
static const lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1;
static const lean_string_object l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rule:"};
static const lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = l_Array_instInhabited___redArg();
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2(lean_object* v_msg_9_){
_start:
{
lean_object* v___f_10_; lean_object* v___f_11_; lean_object* v___f_12_; lean_object* v___f_13_; lean_object* v___f_14_; lean_object* v___f_15_; lean_object* v___f_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___f_10_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__0));
v___f_11_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__1));
v___f_12_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__2));
v___f_13_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__3));
v___f_14_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__4));
v___f_15_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__5));
v___f_16_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__6));
v___x_17_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_17_, 0, v___f_10_);
lean_ctor_set(v___x_17_, 1, v___f_11_);
v___x_18_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
lean_ctor_set(v___x_18_, 1, v___f_12_);
lean_ctor_set(v___x_18_, 2, v___f_13_);
lean_ctor_set(v___x_18_, 3, v___f_14_);
lean_ctor_set(v___x_18_, 4, v___f_15_);
v___x_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___f_16_);
v___x_20_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7, &l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7_once, _init_l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2___closed__7);
v___x_21_ = l_instInhabitedOfMonad___redArg(v___x_19_, v___x_20_);
v___x_22_ = lean_panic_fn_borrowed(v___x_21_, v_msg_9_);
lean_dec(v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg(lean_object* v_a_23_, lean_object* v_x_24_){
_start:
{
if (lean_obj_tag(v_x_24_) == 0)
{
lean_object* v___x_25_; 
v___x_25_ = lean_box(0);
return v___x_25_;
}
else
{
lean_object* v_key_26_; lean_object* v_value_27_; lean_object* v_tail_28_; uint8_t v___x_29_; 
v_key_26_ = lean_ctor_get(v_x_24_, 0);
v_value_27_ = lean_ctor_get(v_x_24_, 1);
v_tail_28_ = lean_ctor_get(v_x_24_, 2);
v___x_29_ = lean_name_eq(v_key_26_, v_a_23_);
if (v___x_29_ == 0)
{
v_x_24_ = v_tail_28_;
goto _start;
}
else
{
lean_object* v___x_31_; 
lean_inc(v_value_27_);
v___x_31_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_31_, 0, v_value_27_);
return v___x_31_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg___boxed(lean_object* v_a_32_, lean_object* v_x_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg(v_a_32_, v_x_33_);
lean_dec(v_x_33_);
lean_dec(v_a_32_);
return v_res_34_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0(void){
_start:
{
lean_object* v___x_35_; lean_object* v_dummy_36_; 
v___x_35_ = lean_box(0);
v_dummy_36_ = l_Lean_Expr_sort___override(v___x_35_);
return v_dummy_36_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(lean_object* v_args_37_, lean_object* v_a_38_, lean_object* v_pattern_39_, lean_object* v_offset_40_, lean_object* v_b_41_, lean_object* v_____r_42_){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_43_ = lean_array_fget_borrowed(v_args_37_, v_a_38_);
lean_inc(v___x_43_);
v___x_44_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_39_, v___x_43_, v_offset_40_, v_b_41_);
v___x_45_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize(lean_object* v_args_46_, lean_object* v_pattern_47_, size_t v_offset_48_, size_t v_upperBound_49_, lean_object* v___y_50_, size_t v_a_51_, lean_object* v_b_52_){
_start:
{
lean_object* v_a_53_; uint8_t v___x_54_; 
v_a_53_ = lean_usize_to_nat(v_a_51_);
v___x_54_ = lean_usize_dec_lt(v_a_51_, v_upperBound_49_);
if (v___x_54_ == 0)
{
lean_dec(v_a_53_);
return v_b_52_;
}
else
{
lean_object* v_offset_55_; lean_object* v_a_57_; lean_object* v___y_62_; size_t v___x_65_; uint8_t v___x_66_; 
v_offset_55_ = lean_usize_to_nat(v_offset_48_);
v___x_65_ = lean_array_size(v_args_46_);
v___x_66_ = lean_usize_dec_lt(v_a_51_, v___x_65_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_instInhabitedExpr;
if (lean_obj_tag(v___y_50_) == 1)
{
lean_object* v_val_68_; size_t v___x_69_; uint8_t v___x_70_; 
v_val_68_ = lean_ctor_get(v___y_50_, 0);
v___x_69_ = lean_array_size(v_val_68_);
v___x_70_ = lean_usize_dec_lt(v_a_51_, v___x_69_);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_box(0);
v___x_72_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_67_, v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_71_);
lean_dec(v_a_53_);
v___y_62_ = v___x_72_;
goto v___jp_61_;
}
else
{
lean_object* v___x_73_; uint8_t v_isProof_74_; 
v___x_73_ = lean_array_uget_borrowed(v_val_68_, v_a_51_);
v_isProof_74_ = lean_ctor_get_uint8(v___x_73_, 0);
if (v_isProof_74_ == 0)
{
goto v___jp_75_;
}
else
{
lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(0u);
v___x_79_ = lean_nat_dec_eq(v_offset_55_, v___x_78_);
if (v___x_79_ == 0)
{
lean_dec(v_offset_55_);
lean_dec(v_a_53_);
v_a_57_ = v_b_52_;
goto v___jp_56_;
}
else
{
lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_80_ = lean_array_get_borrowed(v___x_67_, v_args_46_, v_a_53_);
v___x_81_ = l_Lean_Expr_isBVar(v___x_80_);
if (v___x_81_ == 0)
{
lean_dec(v_offset_55_);
lean_dec(v_a_53_);
v_a_57_ = v_b_52_;
goto v___jp_56_;
}
else
{
goto v___jp_75_;
}
}
}
v___jp_75_:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = lean_box(0);
v___x_77_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_67_, v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_76_);
lean_dec(v_a_53_);
v___y_62_ = v___x_77_;
goto v___jp_61_;
}
}
}
else
{
lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_82_ = lean_box(0);
v___x_83_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_67_, v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_82_);
lean_dec(v_a_53_);
v___y_62_ = v___x_83_;
goto v___jp_61_;
}
}
else
{
if (lean_obj_tag(v___y_50_) == 1)
{
lean_object* v_val_84_; size_t v___x_85_; uint8_t v___x_86_; 
v_val_84_ = lean_ctor_get(v___y_50_, 0);
v___x_85_ = lean_array_size(v_val_84_);
v___x_86_ = lean_usize_dec_lt(v_a_51_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_box(0);
v___x_88_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_87_);
lean_dec(v_a_53_);
v___y_62_ = v___x_88_;
goto v___jp_61_;
}
else
{
lean_object* v___x_89_; uint8_t v_isProof_90_; 
v___x_89_ = lean_array_uget_borrowed(v_val_84_, v_a_51_);
v_isProof_90_ = lean_ctor_get_uint8(v___x_89_, 0);
if (v_isProof_90_ == 0)
{
goto v___jp_91_;
}
else
{
lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = lean_nat_dec_eq(v_offset_55_, v___x_94_);
if (v___x_95_ == 0)
{
lean_dec(v_offset_55_);
lean_dec(v_a_53_);
v_a_57_ = v_b_52_;
goto v___jp_56_;
}
else
{
lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_96_ = lean_array_uget_borrowed(v_args_46_, v_a_51_);
v___x_97_ = l_Lean_Expr_isBVar(v___x_96_);
if (v___x_97_ == 0)
{
lean_dec(v_offset_55_);
lean_dec(v_a_53_);
v_a_57_ = v_b_52_;
goto v___jp_56_;
}
else
{
goto v___jp_91_;
}
}
}
v___jp_91_:
{
lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_box(0);
v___x_93_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_92_);
lean_dec(v_a_53_);
v___y_62_ = v___x_93_;
goto v___jp_61_;
}
}
}
else
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_box(0);
v___x_99_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_46_, v_a_53_, v_pattern_47_, v_offset_55_, v_b_52_, v___x_98_);
lean_dec(v_a_53_);
v___y_62_ = v___x_99_;
goto v___jp_61_;
}
}
v___jp_56_:
{
size_t v___x_58_; size_t v___x_59_; 
v___x_58_ = ((size_t)1ULL);
v___x_59_ = lean_usize_add(v_a_51_, v___x_58_);
v_a_51_ = v___x_59_;
v_b_52_ = v_a_57_;
goto _start;
}
v___jp_61_:
{
if (lean_obj_tag(v___y_62_) == 0)
{
lean_object* v_a_63_; 
v_a_63_ = lean_ctor_get(v___y_62_, 0);
lean_inc(v_a_63_);
lean_dec_ref_known(v___y_62_, 1);
return v_a_63_;
}
else
{
lean_object* v_a_64_; 
v_a_64_ = lean_ctor_get(v___y_62_, 0);
lean_inc(v_a_64_);
lean_dec_ref_known(v___y_62_, 1);
v_a_57_ = v_a_64_;
goto v___jp_56_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg(lean_object* v_args_100_, lean_object* v_pattern_101_, lean_object* v_offset_102_, lean_object* v_upperBound_103_, lean_object* v___y_104_, lean_object* v_a_105_, lean_object* v_b_106_){
_start:
{
uint8_t v___x_153_; 
v___x_153_ = lean_is_scalar(v_offset_102_);
if (v___x_153_ == 0)
{
goto v___jp_107_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = lean_is_scalar(v_upperBound_103_);
if (v___x_154_ == 0)
{
goto v___jp_107_;
}
else
{
uint8_t v___x_155_; 
v___x_155_ = lean_is_scalar(v_a_105_);
if (v___x_155_ == 0)
{
goto v___jp_107_;
}
else
{
size_t v___x_156_; size_t v___x_157_; size_t v___x_158_; lean_object* v___x_159_; 
v___x_156_ = lean_usize_of_nat(v_offset_102_);
lean_dec(v_offset_102_);
v___x_157_ = lean_usize_of_nat(v_upperBound_103_);
v___x_158_ = lean_usize_of_nat(v_a_105_);
lean_dec(v_a_105_);
v___x_159_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize(v_args_100_, v_pattern_101_, v___x_156_, v___x_157_, v___y_104_, v___x_158_, v_b_106_);
return v___x_159_;
}
}
}
v___jp_107_:
{
uint8_t v___x_108_; 
v___x_108_ = lean_nat_dec_lt(v_a_105_, v_upperBound_103_);
if (v___x_108_ == 0)
{
lean_dec(v_a_105_);
lean_dec(v_offset_102_);
return v_b_106_;
}
else
{
lean_object* v_a_110_; lean_object* v___y_115_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_array_get_size(v_args_100_);
v___x_119_ = lean_nat_dec_lt(v_a_105_, v___x_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; 
v___x_120_ = l_Lean_instInhabitedExpr;
if (lean_obj_tag(v___y_104_) == 1)
{
lean_object* v_val_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v_val_121_ = lean_ctor_get(v___y_104_, 0);
v___x_122_ = lean_array_get_size(v_val_121_);
v___x_123_ = lean_nat_dec_lt(v_a_105_, v___x_122_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_124_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_125_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_120_, v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_124_);
v___y_115_ = v___x_125_;
goto v___jp_114_;
}
else
{
lean_object* v___x_126_; uint8_t v_isProof_127_; 
v___x_126_ = lean_array_fget_borrowed(v_val_121_, v_a_105_);
v_isProof_127_ = lean_ctor_get_uint8(v___x_126_, 0);
if (v_isProof_127_ == 0)
{
goto v___jp_128_;
}
else
{
lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = lean_nat_dec_eq(v_offset_102_, v___x_131_);
if (v___x_132_ == 0)
{
v_a_110_ = v_b_106_;
goto v___jp_109_;
}
else
{
lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_133_ = lean_array_get_borrowed(v___x_120_, v_args_100_, v_a_105_);
v___x_134_ = l_Lean_Expr_isBVar(v___x_133_);
if (v___x_134_ == 0)
{
v_a_110_ = v_b_106_;
goto v___jp_109_;
}
else
{
goto v___jp_128_;
}
}
}
v___jp_128_:
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_130_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_120_, v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_129_);
v___y_115_ = v___x_130_;
goto v___jp_114_;
}
}
}
else
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_136_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_120_, v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_135_);
v___y_115_ = v___x_136_;
goto v___jp_114_;
}
}
else
{
if (lean_obj_tag(v___y_104_) == 1)
{
lean_object* v_val_137_; lean_object* v___x_138_; uint8_t v___x_139_; 
v_val_137_ = lean_ctor_get(v___y_104_, 0);
v___x_138_ = lean_array_get_size(v_val_137_);
v___x_139_ = lean_nat_dec_lt(v_a_105_, v___x_138_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_140_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_141_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_140_);
v___y_115_ = v___x_141_;
goto v___jp_114_;
}
else
{
lean_object* v___x_142_; uint8_t v_isProof_143_; 
v___x_142_ = lean_array_fget_borrowed(v_val_137_, v_a_105_);
v_isProof_143_ = lean_ctor_get_uint8(v___x_142_, 0);
if (v_isProof_143_ == 0)
{
goto v___jp_144_;
}
else
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = lean_unsigned_to_nat(0u);
v___x_148_ = lean_nat_dec_eq(v_offset_102_, v___x_147_);
if (v___x_148_ == 0)
{
v_a_110_ = v_b_106_;
goto v___jp_109_;
}
else
{
lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_149_ = lean_array_fget_borrowed(v_args_100_, v_a_105_);
v___x_150_ = l_Lean_Expr_isBVar(v___x_149_);
if (v___x_150_ == 0)
{
v_a_110_ = v_b_106_;
goto v___jp_109_;
}
else
{
goto v___jp_144_;
}
}
}
v___jp_144_:
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_146_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_145_);
v___y_115_ = v___x_146_;
goto v___jp_114_;
}
}
}
else
{
lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_151_ = lean_box(0);
lean_inc(v_offset_102_);
v___x_152_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_100_, v_a_105_, v_pattern_101_, v_offset_102_, v_b_106_, v___x_151_);
v___y_115_ = v___x_152_;
goto v___jp_114_;
}
}
v___jp_109_:
{
lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_111_ = lean_unsigned_to_nat(1u);
v___x_112_ = lean_nat_add(v_a_105_, v___x_111_);
lean_dec(v_a_105_);
v_a_105_ = v___x_112_;
v_b_106_ = v_a_110_;
goto _start;
}
v___jp_114_:
{
if (lean_obj_tag(v___y_115_) == 0)
{
lean_object* v_a_116_; 
lean_dec(v_a_105_);
lean_dec(v_offset_102_);
v_a_116_ = lean_ctor_get(v___y_115_, 0);
lean_inc(v_a_116_);
lean_dec_ref_known(v___y_115_, 1);
return v_a_116_;
}
else
{
lean_object* v_a_117_; 
v_a_117_ = lean_ctor_get(v___y_115_, 0);
lean_inc(v_a_117_);
lean_dec_ref_known(v___y_115_, 1);
v_a_110_ = v_a_117_;
goto v___jp_109_;
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4(void){
_start:
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_163_ = ((lean_object*)(l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__3));
v___x_164_ = lean_unsigned_to_nat(27u);
v___x_165_ = lean_unsigned_to_nat(73u);
v___x_166_ = ((lean_object*)(l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__2));
v___x_167_ = ((lean_object*)(l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__1));
v___x_168_ = l_mkPanicMessageWithDecl(v___x_167_, v___x_166_, v___x_165_, v___x_164_, v___x_163_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(lean_object* v_pattern_169_, lean_object* v_e_170_, lean_object* v_offset_171_, lean_object* v_found_172_){
_start:
{
uint8_t v___x_173_; 
v___x_173_ = l_Lean_Expr_hasLooseBVars(v_e_170_);
if (v___x_173_ == 0)
{
lean_dec(v_offset_171_);
lean_dec_ref(v_e_170_);
return v_found_172_;
}
else
{
lean_object* v_d_175_; lean_object* v_b_176_; 
switch(lean_obj_tag(v_e_170_))
{
case 0:
{
lean_object* v_deBruijnIndex_181_; uint8_t v___x_182_; 
v_deBruijnIndex_181_ = lean_ctor_get(v_e_170_, 0);
lean_inc(v_deBruijnIndex_181_);
lean_dec_ref_known(v_e_170_, 1);
v___x_182_ = lean_nat_dec_le(v_offset_171_, v_deBruijnIndex_181_);
if (v___x_182_ == 0)
{
lean_dec(v_deBruijnIndex_181_);
lean_dec(v_offset_171_);
return v_found_172_;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_183_ = lean_array_get_size(v_found_172_);
v___x_184_ = lean_nat_sub(v_deBruijnIndex_181_, v_offset_171_);
lean_dec(v_offset_171_);
lean_dec(v_deBruijnIndex_181_);
v___x_185_ = lean_nat_sub(v___x_183_, v___x_184_);
lean_dec(v___x_184_);
v___x_186_ = lean_unsigned_to_nat(1u);
v___x_187_ = lean_nat_sub(v___x_185_, v___x_186_);
lean_dec(v___x_185_);
v___x_188_ = lean_box(v___x_182_);
v___x_189_ = lean_array_set(v_found_172_, v___x_187_, v___x_188_);
lean_dec(v___x_187_);
return v___x_189_;
}
}
case 5:
{
lean_object* v_f_190_; lean_object* v_dummy_191_; lean_object* v_nargs_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v_args_196_; lean_object* v___y_198_; lean_object* v___x_203_; 
v_f_190_ = l_Lean_Expr_getAppFn(v_e_170_);
v_dummy_191_ = lean_obj_once(&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0, &l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0_once, _init_l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__0);
v_nargs_192_ = l_Lean_Expr_getAppNumArgs(v_e_170_);
lean_inc(v_nargs_192_);
v___x_193_ = lean_mk_array(v_nargs_192_, v_dummy_191_);
v___x_194_ = lean_unsigned_to_nat(1u);
v___x_195_ = lean_nat_sub(v_nargs_192_, v___x_194_);
lean_dec(v_nargs_192_);
v_args_196_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_170_, v___x_193_, v___x_195_);
v___x_203_ = l_Lean_Expr_constName_x3f(v_f_190_);
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v___x_204_; 
v___x_204_ = lean_box(0);
v___y_198_ = v___x_204_;
goto v___jp_197_;
}
else
{
lean_object* v_val_205_; lean_object* v_fnInfos_206_; lean_object* v___x_207_; 
v_val_205_ = lean_ctor_get(v___x_203_, 0);
lean_inc(v_val_205_);
lean_dec_ref_known(v___x_203_, 1);
v_fnInfos_206_ = lean_ctor_get(v_pattern_169_, 4);
v___x_207_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg(v_val_205_, v_fnInfos_206_);
lean_dec(v_val_205_);
v___y_198_ = v___x_207_;
goto v___jp_197_;
}
v___jp_197_:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v_found_201_; lean_object* v___x_202_; 
v___x_199_ = lean_array_get_size(v_args_196_);
v___x_200_ = lean_unsigned_to_nat(0u);
lean_inc(v_offset_171_);
v_found_201_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_169_, v_f_190_, v_offset_171_, v_found_172_);
v___x_202_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg(v_args_196_, v_pattern_169_, v_offset_171_, v___x_199_, v___y_198_, v___x_200_, v_found_201_);
lean_dec(v___y_198_);
lean_dec_ref(v_args_196_);
return v___x_202_;
}
}
case 7:
{
lean_object* v_binderType_208_; lean_object* v_body_209_; 
v_binderType_208_ = lean_ctor_get(v_e_170_, 1);
lean_inc_ref(v_binderType_208_);
v_body_209_ = lean_ctor_get(v_e_170_, 2);
lean_inc_ref(v_body_209_);
lean_dec_ref_known(v_e_170_, 3);
v_d_175_ = v_binderType_208_;
v_b_176_ = v_body_209_;
goto v___jp_174_;
}
case 6:
{
lean_object* v_binderType_210_; lean_object* v_body_211_; 
v_binderType_210_ = lean_ctor_get(v_e_170_, 1);
lean_inc_ref(v_binderType_210_);
v_body_211_ = lean_ctor_get(v_e_170_, 2);
lean_inc_ref(v_body_211_);
lean_dec_ref_known(v_e_170_, 3);
v_d_175_ = v_binderType_210_;
v_b_176_ = v_body_211_;
goto v___jp_174_;
}
case 10:
{
lean_object* v_expr_212_; 
v_expr_212_ = lean_ctor_get(v_e_170_, 1);
lean_inc_ref(v_expr_212_);
lean_dec_ref_known(v_e_170_, 2);
v_e_170_ = v_expr_212_;
goto _start;
}
case 8:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec_ref_known(v_e_170_, 4);
lean_dec_ref(v_found_172_);
lean_dec(v_offset_171_);
v___x_214_ = lean_obj_once(&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4, &l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4_once, _init_l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4);
v___x_215_ = l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2(v___x_214_);
return v___x_215_;
}
case 11:
{
lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec_ref_known(v_e_170_, 3);
lean_dec_ref(v_found_172_);
lean_dec(v_offset_171_);
v___x_216_ = lean_obj_once(&l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4, &l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4_once, _init_l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___closed__4);
v___x_217_ = l_panic___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__2(v___x_216_);
return v___x_217_;
}
default: 
{
lean_dec(v_offset_171_);
lean_dec_ref(v_e_170_);
return v_found_172_;
}
}
v___jp_174_:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_177_ = lean_unsigned_to_nat(1u);
v___x_178_ = lean_nat_add(v_offset_171_, v___x_177_);
v___x_179_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_169_, v_d_175_, v_offset_171_, v_found_172_);
v_e_170_ = v_b_176_;
v_offset_171_ = v___x_178_;
v_found_172_ = v___x_179_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(lean_object* v___x_218_, lean_object* v_args_219_, lean_object* v_a_220_, lean_object* v_pattern_221_, lean_object* v_offset_222_, lean_object* v_b_223_, lean_object* v_____r_224_){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_225_ = lean_array_get_borrowed(v___x_218_, v_args_219_, v_a_220_);
lean_inc(v___x_225_);
v___x_226_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_221_, v___x_225_, v_offset_222_, v_b_223_);
v___x_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0___boxed(lean_object* v___x_228_, lean_object* v_args_229_, lean_object* v_a_230_, lean_object* v_pattern_231_, lean_object* v_offset_232_, lean_object* v_b_233_, lean_object* v_____r_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__0(v___x_228_, v_args_229_, v_a_230_, v_pattern_231_, v_offset_232_, v_b_233_, v_____r_234_);
lean_dec_ref(v_pattern_231_);
lean_dec(v_a_230_);
lean_dec_ref(v_args_229_);
lean_dec_ref(v___x_228_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1___boxed(lean_object* v_args_236_, lean_object* v_a_237_, lean_object* v_pattern_238_, lean_object* v_offset_239_, lean_object* v_b_240_, lean_object* v_____r_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___lam__1(v_args_236_, v_a_237_, v_pattern_238_, v_offset_239_, v_b_240_, v_____r_241_);
lean_dec_ref(v_pattern_238_);
lean_dec(v_a_237_);
lean_dec_ref(v_args_236_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars___boxed(lean_object* v_pattern_243_, lean_object* v_e_244_, lean_object* v_offset_245_, lean_object* v_found_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_243_, v_e_244_, v_offset_245_, v_found_246_);
lean_dec_ref(v_pattern_243_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize___boxed(lean_object* v_args_248_, lean_object* v_pattern_249_, lean_object* v_offset_250_, lean_object* v_upperBound_251_, lean_object* v___y_252_, lean_object* v_a_253_, lean_object* v_b_254_){
_start:
{
size_t v_offset_boxed_255_; size_t v_upperBound_1815__boxed_256_; size_t v_a_boxed_257_; lean_object* v_res_258_; 
v_offset_boxed_255_ = lean_unbox_usize(v_offset_250_);
lean_dec(v_offset_250_);
v_upperBound_1815__boxed_256_ = lean_unbox_usize(v_upperBound_251_);
lean_dec(v_upperBound_251_);
v_a_boxed_257_ = lean_unbox_usize(v_a_253_);
lean_dec(v_a_253_);
v_res_258_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___usize(v_args_248_, v_pattern_249_, v_offset_boxed_255_, v_upperBound_1815__boxed_256_, v___y_252_, v_a_boxed_257_, v_b_254_);
lean_dec(v___y_252_);
lean_dec_ref(v_pattern_249_);
lean_dec_ref(v_args_248_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg___boxed(lean_object* v_args_259_, lean_object* v_pattern_260_, lean_object* v_offset_261_, lean_object* v_upperBound_262_, lean_object* v___y_263_, lean_object* v_a_264_, lean_object* v_b_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg(v_args_259_, v_pattern_260_, v_offset_261_, v_upperBound_262_, v___y_263_, v_a_264_, v_b_265_);
lean_dec(v___y_263_);
lean_dec(v_upperBound_262_);
lean_dec_ref(v_pattern_260_);
lean_dec_ref(v_args_259_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0(lean_object* v_args_267_, lean_object* v_pattern_268_, lean_object* v_offset_269_, lean_object* v_upperBound_270_, lean_object* v___y_271_, lean_object* v_inst_272_, lean_object* v_R_273_, lean_object* v_a_274_, lean_object* v_b_275_, lean_object* v_c_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___redArg(v_args_267_, v_pattern_268_, v_offset_269_, v_upperBound_270_, v___y_271_, v_a_274_, v_b_275_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0___boxed(lean_object* v_args_278_, lean_object* v_pattern_279_, lean_object* v_offset_280_, lean_object* v_upperBound_281_, lean_object* v___y_282_, lean_object* v_inst_283_, lean_object* v_R_284_, lean_object* v_a_285_, lean_object* v_b_286_, lean_object* v_c_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__0(v_args_278_, v_pattern_279_, v_offset_280_, v_upperBound_281_, v___y_282_, v_inst_283_, v_R_284_, v_a_285_, v_b_286_, v_c_287_);
lean_dec(v___y_282_);
lean_dec(v_upperBound_281_);
lean_dec_ref(v_pattern_279_);
lean_dec_ref(v_args_278_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1(lean_object* v_00_u03b2_289_, lean_object* v_a_290_, lean_object* v_x_291_){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___redArg(v_a_290_, v_x_291_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1___boxed(lean_object* v_00_u03b2_293_, lean_object* v_a_294_, lean_object* v_x_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Lean_AssocList_find_x3f___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars_spec__1(v_00_u03b2_293_, v_a_294_, v_x_295_);
lean_dec(v_x_295_);
lean_dec(v_a_294_);
return v_res_296_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize(size_t v_upperBound_297_, lean_object* v_found_298_, lean_object* v_argTypes_299_, lean_object* v___x_300_, size_t v_next_301_, size_t v_upperBound_302_, size_t v_a_303_, uint8_t v_b_304_){
_start:
{
lean_object* v_a_305_; uint8_t v___x_306_; 
v_a_305_ = lean_usize_to_nat(v_a_303_);
v___x_306_ = lean_usize_dec_lt(v_a_303_, v_upperBound_297_);
if (v___x_306_ == 0)
{
lean_dec(v_a_305_);
return v_b_304_;
}
else
{
uint8_t v_a_308_; uint8_t v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_312_ = 0;
v___x_313_ = lean_box(v___x_312_);
v___x_314_ = lean_array_get(v___x_313_, v_found_298_, v_a_305_);
lean_dec(v___x_313_);
v___x_315_ = lean_unbox(v___x_314_);
lean_dec(v___x_314_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; 
v___x_316_ = l_Lean_instInhabitedExpr;
v___x_317_ = lean_array_get_borrowed(v___x_316_, v_argTypes_299_, v_a_305_);
lean_dec(v_a_305_);
v___x_318_ = l_Lean_Expr_fvarId_x21(v___x_300_);
v___x_319_ = l_Lean_Expr_containsFVar(v___x_317_, v___x_318_);
lean_dec(v___x_318_);
if (v___x_319_ == 0)
{
v_a_308_ = v_b_304_;
goto v___jp_307_;
}
else
{
uint8_t v___x_320_; 
v___x_320_ = lean_usize_dec_lt(v_next_301_, v_upperBound_302_);
return v___x_320_;
}
}
else
{
lean_dec(v_a_305_);
v_a_308_ = v_b_304_;
goto v___jp_307_;
}
v___jp_307_:
{
size_t v___x_309_; size_t v___x_310_; 
v___x_309_ = ((size_t)1ULL);
v___x_310_ = lean_usize_add(v_a_303_, v___x_309_);
v_a_303_ = v___x_310_;
v_b_304_ = v_a_308_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(lean_object* v_upperBound_321_, lean_object* v_found_322_, lean_object* v_argTypes_323_, lean_object* v___x_324_, lean_object* v_next_325_, lean_object* v_upperBound_326_, lean_object* v_a_327_, uint8_t v_b_328_){
_start:
{
uint8_t v___x_345_; 
v___x_345_ = lean_is_scalar(v_upperBound_321_);
if (v___x_345_ == 0)
{
goto v___jp_329_;
}
else
{
uint8_t v___x_346_; 
v___x_346_ = lean_is_scalar(v_next_325_);
if (v___x_346_ == 0)
{
goto v___jp_329_;
}
else
{
uint8_t v___x_347_; 
v___x_347_ = lean_is_scalar(v_upperBound_326_);
if (v___x_347_ == 0)
{
goto v___jp_329_;
}
else
{
uint8_t v___x_348_; 
v___x_348_ = lean_is_scalar(v_a_327_);
if (v___x_348_ == 0)
{
goto v___jp_329_;
}
else
{
size_t v___x_349_; size_t v___x_350_; size_t v___x_351_; size_t v___x_352_; uint8_t v___x_353_; 
v___x_349_ = lean_usize_of_nat(v_upperBound_321_);
v___x_350_ = lean_usize_of_nat(v_next_325_);
v___x_351_ = lean_usize_of_nat(v_upperBound_326_);
v___x_352_ = lean_usize_of_nat(v_a_327_);
lean_dec(v_a_327_);
v___x_353_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize(v___x_349_, v_found_322_, v_argTypes_323_, v___x_324_, v___x_350_, v___x_351_, v___x_352_, v_b_328_);
return v___x_353_;
}
}
}
}
v___jp_329_:
{
uint8_t v___x_330_; 
v___x_330_ = lean_nat_dec_lt(v_a_327_, v_upperBound_321_);
if (v___x_330_ == 0)
{
lean_dec(v_a_327_);
return v_b_328_;
}
else
{
uint8_t v_a_332_; uint8_t v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v___x_336_ = 0;
v___x_337_ = lean_box(v___x_336_);
v___x_338_ = lean_array_get(v___x_337_, v_found_322_, v_a_327_);
lean_dec(v___x_337_);
v___x_339_ = lean_unbox(v___x_338_);
lean_dec(v___x_338_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; 
v___x_340_ = l_Lean_instInhabitedExpr;
v___x_341_ = lean_array_get_borrowed(v___x_340_, v_argTypes_323_, v_a_327_);
v___x_342_ = l_Lean_Expr_fvarId_x21(v___x_324_);
v___x_343_ = l_Lean_Expr_containsFVar(v___x_341_, v___x_342_);
lean_dec(v___x_342_);
if (v___x_343_ == 0)
{
v_a_332_ = v_b_328_;
goto v___jp_331_;
}
else
{
uint8_t v___x_344_; 
lean_dec(v_a_327_);
v___x_344_ = lean_nat_dec_lt(v_next_325_, v_upperBound_326_);
return v___x_344_;
}
}
else
{
v_a_332_ = v_b_328_;
goto v___jp_331_;
}
v___jp_331_:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = lean_unsigned_to_nat(1u);
v___x_334_ = lean_nat_add(v_a_327_, v___x_333_);
lean_dec(v_a_327_);
v_a_327_ = v___x_334_;
v_b_328_ = v_a_332_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize___boxed(lean_object* v_upperBound_354_, lean_object* v_found_355_, lean_object* v_argTypes_356_, lean_object* v___x_357_, lean_object* v_next_358_, lean_object* v_upperBound_359_, lean_object* v_a_360_, lean_object* v_b_361_){
_start:
{
size_t v_upperBound_1876__boxed_362_; size_t v_next_boxed_363_; size_t v_upperBound_1878__boxed_364_; size_t v_a_boxed_365_; uint8_t v_b_boxed_366_; uint8_t v_res_367_; lean_object* v_r_368_; 
v_upperBound_1876__boxed_362_ = lean_unbox_usize(v_upperBound_354_);
lean_dec(v_upperBound_354_);
v_next_boxed_363_ = lean_unbox_usize(v_next_358_);
lean_dec(v_next_358_);
v_upperBound_1878__boxed_364_ = lean_unbox_usize(v_upperBound_359_);
lean_dec(v_upperBound_359_);
v_a_boxed_365_ = lean_unbox_usize(v_a_360_);
lean_dec(v_a_360_);
v_b_boxed_366_ = lean_unbox(v_b_361_);
v_res_367_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___usize(v_upperBound_1876__boxed_362_, v_found_355_, v_argTypes_356_, v___x_357_, v_next_boxed_363_, v_upperBound_1878__boxed_364_, v_a_boxed_365_, v_b_boxed_366_);
lean_dec_ref(v___x_357_);
lean_dec_ref(v_argTypes_356_);
lean_dec_ref(v_found_355_);
v_r_368_ = lean_box(v_res_367_);
return v_r_368_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg___boxed(lean_object* v_upperBound_369_, lean_object* v_found_370_, lean_object* v_argTypes_371_, lean_object* v___x_372_, lean_object* v_next_373_, lean_object* v_upperBound_374_, lean_object* v_a_375_, lean_object* v_b_376_){
_start:
{
uint8_t v_b_boxed_377_; uint8_t v_res_378_; lean_object* v_r_379_; 
v_b_boxed_377_ = lean_unbox(v_b_376_);
v_res_378_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(v_upperBound_369_, v_found_370_, v_argTypes_371_, v___x_372_, v_next_373_, v_upperBound_374_, v_a_375_, v_b_boxed_377_);
lean_dec(v_upperBound_374_);
lean_dec(v_next_373_);
lean_dec_ref(v___x_372_);
lean_dec_ref(v_argTypes_371_);
lean_dec_ref(v_found_370_);
lean_dec(v_upperBound_369_);
v_r_379_ = lean_box(v_res_378_);
return v_r_379_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize(size_t v_upperBound_380_, lean_object* v_found_381_, size_t v_numArgs_382_, lean_object* v_auxVars_383_, lean_object* v_argTypes_384_, size_t v_a_385_, lean_object* v_fst_386_, lean_object* v_snd_387_){
_start:
{
lean_object* v_upperBound_388_; lean_object* v_a_389_; uint8_t v___x_390_; 
v_upperBound_388_ = lean_usize_to_nat(v_upperBound_380_);
v_a_389_ = lean_usize_to_nat(v_a_385_);
v___x_390_ = lean_usize_dec_lt(v_a_385_, v_upperBound_380_);
if (v___x_390_ == 0)
{
lean_object* v___s_391_; 
lean_dec(v_a_389_);
lean_dec(v_upperBound_388_);
v___s_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_391_, 0, v_fst_386_);
lean_ctor_set(v___s_391_, 1, v_snd_387_);
return v___s_391_;
}
else
{
lean_object* v___f_393_; lean_object* v___f_394_; uint8_t v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; 
v___x_398_ = 0;
v___x_399_ = lean_box(v___x_398_);
v___x_400_ = lean_array_get(v___x_399_, v_found_381_, v_a_389_);
lean_dec(v___x_399_);
v___x_401_ = lean_unbox(v___x_400_);
if (v___x_401_ == 0)
{
lean_object* v_numArgs_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; uint8_t v___x_408_; 
v_numArgs_402_ = lean_usize_to_nat(v_numArgs_382_);
v___x_403_ = l_Lean_instInhabitedExpr;
v___x_404_ = lean_unsigned_to_nat(1u);
v___x_405_ = lean_nat_add(v_a_389_, v___x_404_);
v___x_406_ = lean_array_get_borrowed(v___x_403_, v_auxVars_383_, v_a_389_);
v___x_407_ = lean_unbox(v___x_400_);
lean_dec(v___x_400_);
v___x_408_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(v_numArgs_402_, v_found_381_, v_argTypes_384_, v___x_406_, v_a_389_, v_upperBound_388_, v___x_405_, v___x_407_);
lean_dec(v_upperBound_388_);
lean_dec(v_numArgs_402_);
if (v___x_408_ == 0)
{
lean_object* v___x_409_; 
v___x_409_ = lean_array_push(v_snd_387_, v_a_389_);
v___f_393_ = v_fst_386_;
v___f_394_ = v___x_409_;
goto v___jp_392_;
}
else
{
lean_object* v___x_410_; 
v___x_410_ = lean_array_push(v_fst_386_, v_a_389_);
v___f_393_ = v___x_410_;
v___f_394_ = v_snd_387_;
goto v___jp_392_;
}
}
else
{
lean_dec(v___x_400_);
lean_dec(v_a_389_);
lean_dec(v_upperBound_388_);
v___f_393_ = v_fst_386_;
v___f_394_ = v_snd_387_;
goto v___jp_392_;
}
v___jp_392_:
{
size_t v___x_395_; size_t v___x_396_; 
v___x_395_ = ((size_t)1ULL);
v___x_396_ = lean_usize_add(v_a_385_, v___x_395_);
v_a_385_ = v___x_396_;
v_fst_386_ = v___f_393_;
v_snd_387_ = v___f_394_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(lean_object* v_upperBound_411_, lean_object* v_found_412_, lean_object* v_numArgs_413_, lean_object* v_auxVars_414_, lean_object* v_argTypes_415_, lean_object* v_a_416_, lean_object* v_fst_417_, lean_object* v_snd_418_){
_start:
{
uint8_t v___x_440_; 
v___x_440_ = lean_is_scalar(v_upperBound_411_);
if (v___x_440_ == 0)
{
goto v___jp_419_;
}
else
{
uint8_t v___x_441_; 
v___x_441_ = lean_is_scalar(v_numArgs_413_);
if (v___x_441_ == 0)
{
goto v___jp_419_;
}
else
{
uint8_t v___x_442_; 
v___x_442_ = lean_is_scalar(v_a_416_);
if (v___x_442_ == 0)
{
goto v___jp_419_;
}
else
{
size_t v___x_443_; size_t v___x_444_; size_t v___x_445_; lean_object* v___x_446_; 
v___x_443_ = lean_usize_of_nat(v_upperBound_411_);
v___x_444_ = lean_usize_of_nat(v_numArgs_413_);
v___x_445_ = lean_usize_of_nat(v_a_416_);
lean_dec(v_a_416_);
v___x_446_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize(v___x_443_, v_found_412_, v___x_444_, v_auxVars_414_, v_argTypes_415_, v___x_445_, v_fst_417_, v_snd_418_);
return v___x_446_;
}
}
}
v___jp_419_:
{
uint8_t v___x_420_; 
v___x_420_ = lean_nat_dec_lt(v_a_416_, v_upperBound_411_);
if (v___x_420_ == 0)
{
lean_object* v___s_421_; 
lean_dec(v_a_416_);
v___s_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_421_, 0, v_fst_417_);
lean_ctor_set(v___s_421_, 1, v_snd_418_);
return v___s_421_;
}
else
{
lean_object* v___f_423_; lean_object* v___f_424_; uint8_t v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; uint8_t v___x_431_; 
v___x_428_ = 0;
v___x_429_ = lean_box(v___x_428_);
v___x_430_ = lean_array_get(v___x_429_, v_found_412_, v_a_416_);
lean_dec(v___x_429_);
v___x_431_ = lean_unbox(v___x_430_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; uint8_t v___x_436_; uint8_t v___x_437_; 
v___x_432_ = l_Lean_instInhabitedExpr;
v___x_433_ = lean_unsigned_to_nat(1u);
v___x_434_ = lean_nat_add(v_a_416_, v___x_433_);
v___x_435_ = lean_array_get_borrowed(v___x_432_, v_auxVars_414_, v_a_416_);
v___x_436_ = lean_unbox(v___x_430_);
lean_dec(v___x_430_);
v___x_437_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(v_numArgs_413_, v_found_412_, v_argTypes_415_, v___x_435_, v_a_416_, v_upperBound_411_, v___x_434_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_inc(v_a_416_);
v___x_438_ = lean_array_push(v_snd_418_, v_a_416_);
v___f_423_ = v_fst_417_;
v___f_424_ = v___x_438_;
goto v___jp_422_;
}
else
{
lean_object* v___x_439_; 
lean_inc(v_a_416_);
v___x_439_ = lean_array_push(v_fst_417_, v_a_416_);
v___f_423_ = v___x_439_;
v___f_424_ = v_snd_418_;
goto v___jp_422_;
}
}
else
{
lean_dec(v___x_430_);
v___f_423_ = v_fst_417_;
v___f_424_ = v_snd_418_;
goto v___jp_422_;
}
v___jp_422_:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_unsigned_to_nat(1u);
v___x_426_ = lean_nat_add(v_a_416_, v___x_425_);
lean_dec(v_a_416_);
v_a_416_ = v___x_426_;
v_fst_417_ = v___f_423_;
v_snd_418_ = v___f_424_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize___boxed(lean_object* v_upperBound_447_, lean_object* v_found_448_, lean_object* v_numArgs_449_, lean_object* v_auxVars_450_, lean_object* v_argTypes_451_, lean_object* v_a_452_, lean_object* v_fst_453_, lean_object* v_snd_454_){
_start:
{
size_t v_upperBound_2011__boxed_455_; size_t v_numArgs_boxed_456_; size_t v_a_boxed_457_; lean_object* v_res_458_; 
v_upperBound_2011__boxed_455_ = lean_unbox_usize(v_upperBound_447_);
lean_dec(v_upperBound_447_);
v_numArgs_boxed_456_ = lean_unbox_usize(v_numArgs_449_);
lean_dec(v_numArgs_449_);
v_a_boxed_457_ = lean_unbox_usize(v_a_452_);
lean_dec(v_a_452_);
v_res_458_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___usize(v_upperBound_2011__boxed_455_, v_found_448_, v_numArgs_boxed_456_, v_auxVars_450_, v_argTypes_451_, v_a_boxed_457_, v_fst_453_, v_snd_454_);
lean_dec_ref(v_argTypes_451_);
lean_dec_ref(v_auxVars_450_);
lean_dec_ref(v_found_448_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg___boxed(lean_object* v_upperBound_459_, lean_object* v_found_460_, lean_object* v_numArgs_461_, lean_object* v_auxVars_462_, lean_object* v_argTypes_463_, lean_object* v_a_464_, lean_object* v_fst_465_, lean_object* v_snd_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(v_upperBound_459_, v_found_460_, v_numArgs_461_, v_auxVars_462_, v_argTypes_463_, v_a_464_, v_fst_465_, v_snd_466_);
lean_dec_ref(v_argTypes_463_);
lean_dec_ref(v_auxVars_462_);
lean_dec(v_numArgs_461_);
lean_dec_ref(v_found_460_);
lean_dec(v_upperBound_459_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4(size_t v_sz_468_, size_t v_i_469_, lean_object* v_bs_470_){
_start:
{
uint8_t v___x_471_; 
v___x_471_ = lean_usize_dec_lt(v_i_469_, v_sz_468_);
if (v___x_471_ == 0)
{
return v_bs_470_;
}
else
{
lean_object* v_v_472_; uint8_t v_isInstance_473_; lean_object* v___x_474_; lean_object* v_bs_x27_475_; size_t v___x_476_; size_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; 
v_v_472_ = lean_array_uget_borrowed(v_bs_470_, v_i_469_);
v_isInstance_473_ = lean_ctor_get_uint8(v_v_472_, 1);
v___x_474_ = lean_unsigned_to_nat(0u);
v_bs_x27_475_ = lean_array_uset(v_bs_470_, v_i_469_, v___x_474_);
v___x_476_ = ((size_t)1ULL);
v___x_477_ = lean_usize_add(v_i_469_, v___x_476_);
v___x_478_ = lean_box(v_isInstance_473_);
v___x_479_ = lean_array_uset(v_bs_x27_475_, v_i_469_, v___x_478_);
v_i_469_ = v___x_477_;
v_bs_470_ = v___x_479_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4___boxed(lean_object* v_sz_481_, lean_object* v_i_482_, lean_object* v_bs_483_){
_start:
{
size_t v_sz_boxed_484_; size_t v_i_boxed_485_; lean_object* v_res_486_; 
v_sz_boxed_484_ = lean_unbox_usize(v_sz_481_);
lean_dec(v_sz_481_);
v_i_boxed_485_ = lean_unbox_usize(v_i_482_);
lean_dec(v_i_482_);
v_res_486_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4(v_sz_boxed_484_, v_i_boxed_485_, v_bs_483_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg(size_t v_sz_490_, size_t v_i_491_, lean_object* v_bs_492_){
_start:
{
uint8_t v___x_493_; 
v___x_493_ = lean_usize_dec_lt(v_i_491_, v_sz_490_);
if (v___x_493_ == 0)
{
return v_bs_492_;
}
else
{
lean_object* v_auxPrefix_494_; lean_object* v___x_495_; lean_object* v_bs_x27_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; size_t v___x_500_; size_t v___x_501_; lean_object* v___x_502_; 
v_auxPrefix_494_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___closed__1));
v___x_495_ = lean_unsigned_to_nat(0u);
v_bs_x27_496_ = lean_array_uset(v_bs_492_, v_i_491_, v___x_495_);
v___x_497_ = lean_usize_to_nat(v_i_491_);
v___x_498_ = l_Lean_Name_num___override(v_auxPrefix_494_, v___x_497_);
v___x_499_ = l_Lean_mkFVar(v___x_498_);
v___x_500_ = ((size_t)1ULL);
v___x_501_ = lean_usize_add(v_i_491_, v___x_500_);
v___x_502_ = lean_array_uset(v_bs_x27_496_, v_i_491_, v___x_499_);
v_i_491_ = v___x_501_;
v_bs_492_ = v___x_502_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg___boxed(lean_object* v_sz_504_, lean_object* v_i_505_, lean_object* v_bs_506_){
_start:
{
size_t v_sz_boxed_507_; size_t v_i_boxed_508_; lean_object* v_res_509_; 
v_sz_boxed_507_ = lean_unbox_usize(v_sz_504_);
lean_dec(v_sz_504_);
v_i_boxed_508_ = lean_unbox_usize(v_i_505_);
lean_dec(v_i_505_);
v_res_509_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg(v_sz_boxed_507_, v_i_boxed_508_, v_bs_506_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg(lean_object* v_auxVars_510_, size_t v_sz_511_, size_t v_i_512_, lean_object* v_bs_513_){
_start:
{
uint8_t v___x_514_; 
v___x_514_ = lean_usize_dec_lt(v_i_512_, v_sz_511_);
if (v___x_514_ == 0)
{
return v_bs_513_;
}
else
{
lean_object* v___x_515_; lean_object* v_v_516_; lean_object* v_bs_x27_517_; lean_object* v___x_518_; lean_object* v___x_519_; size_t v___x_520_; size_t v___x_521_; lean_object* v___x_522_; 
v___x_515_ = lean_unsigned_to_nat(0u);
v_v_516_ = lean_array_uget(v_bs_513_, v_i_512_);
v_bs_x27_517_ = lean_array_uset(v_bs_513_, v_i_512_, v___x_515_);
v___x_518_ = lean_usize_to_nat(v_i_512_);
v___x_519_ = lean_expr_instantiate_rev_range(v_v_516_, v___x_515_, v___x_518_, v_auxVars_510_);
lean_dec(v___x_518_);
lean_dec(v_v_516_);
v___x_520_ = ((size_t)1ULL);
v___x_521_ = lean_usize_add(v_i_512_, v___x_520_);
v___x_522_ = lean_array_uset(v_bs_x27_517_, v_i_512_, v___x_519_);
v_i_512_ = v___x_521_;
v_bs_513_ = v___x_522_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg___boxed(lean_object* v_auxVars_524_, lean_object* v_sz_525_, lean_object* v_i_526_, lean_object* v_bs_527_){
_start:
{
size_t v_sz_boxed_528_; size_t v_i_boxed_529_; lean_object* v_res_530_; 
v_sz_boxed_528_ = lean_unbox_usize(v_sz_525_);
lean_dec(v_sz_525_);
v_i_boxed_529_ = lean_unbox_usize(v_i_526_);
lean_dec(v_i_526_);
v_res_530_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg(v_auxVars_524_, v_sz_boxed_528_, v_i_boxed_529_, v_bs_527_);
lean_dec_ref(v_auxVars_524_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos(lean_object* v_pattern_533_){
_start:
{
lean_object* v_varTypes_534_; lean_object* v_varInfos_x3f_535_; lean_object* v_pattern_536_; lean_object* v_numArgs_537_; lean_object* v___y_539_; 
v_varTypes_534_ = lean_ctor_get(v_pattern_533_, 1);
v_varInfos_x3f_535_ = lean_ctor_get(v_pattern_533_, 2);
v_pattern_536_ = lean_ctor_get(v_pattern_533_, 3);
lean_inc_ref(v_pattern_536_);
v_numArgs_537_ = lean_array_get_size(v_varTypes_534_);
if (lean_obj_tag(v_varInfos_x3f_535_) == 1)
{
lean_object* v_val_552_; size_t v_sz_553_; size_t v___x_554_; lean_object* v___x_555_; 
v_val_552_ = lean_ctor_get(v_varInfos_x3f_535_, 0);
v_sz_553_ = lean_array_size(v_val_552_);
v___x_554_ = ((size_t)0ULL);
lean_inc(v_val_552_);
v___x_555_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__4(v_sz_553_, v___x_554_, v_val_552_);
v___y_539_ = v___x_555_;
goto v___jp_538_;
}
else
{
uint8_t v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_556_ = 0;
v___x_557_ = lean_box(v___x_556_);
v___x_558_ = lean_mk_array(v_numArgs_537_, v___x_557_);
v___y_539_ = v___x_558_;
goto v___jp_538_;
}
v___jp_538_:
{
size_t v_sz_540_; size_t v___x_541_; lean_object* v_auxVars_542_; lean_object* v___x_543_; lean_object* v_argTypes_544_; lean_object* v_deps_545_; lean_object* v_found_546_; lean_object* v___x_547_; lean_object* v_fst_548_; lean_object* v_snd_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v_sz_540_ = lean_array_size(v_varTypes_534_);
v___x_541_ = ((size_t)0ULL);
lean_inc_ref_n(v_varTypes_534_, 2);
v_auxVars_542_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg(v_sz_540_, v___x_541_, v_varTypes_534_);
v___x_543_ = lean_unsigned_to_nat(0u);
v_argTypes_544_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg(v_auxVars_542_, v_sz_540_, v___x_541_, v_varTypes_534_);
v_deps_545_ = ((lean_object*)(l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos___closed__0));
v_found_546_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_markMatchedVars(v_pattern_533_, v_pattern_536_, v___x_543_, v___y_539_);
lean_dec_ref(v_pattern_533_);
v___x_547_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(v_numArgs_537_, v_found_546_, v_numArgs_537_, v_auxVars_542_, v_argTypes_544_, v___x_543_, v_deps_545_, v_deps_545_);
lean_dec_ref(v_argTypes_544_);
lean_dec_ref(v_auxVars_542_);
lean_dec_ref(v_found_546_);
v_fst_548_ = lean_ctor_get(v___x_547_, 0);
lean_inc(v_fst_548_);
v_snd_549_ = lean_ctor_get(v___x_547_, 1);
lean_inc(v_snd_549_);
lean_dec_ref(v___x_547_);
v___x_550_ = l_Array_append___redArg(v_snd_549_, v_fst_548_);
lean_dec(v_fst_548_);
v___x_551_ = lean_array_to_list(v___x_550_);
return v___x_551_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0(lean_object* v_as_559_, size_t v_sz_560_, size_t v_i_561_, lean_object* v_bs_562_){
_start:
{
lean_object* v___x_563_; 
v___x_563_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___redArg(v_sz_560_, v_i_561_, v_bs_562_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0___boxed(lean_object* v_as_564_, lean_object* v_sz_565_, lean_object* v_i_566_, lean_object* v_bs_567_){
_start:
{
size_t v_sz_boxed_568_; size_t v_i_boxed_569_; lean_object* v_res_570_; 
v_sz_boxed_568_ = lean_unbox_usize(v_sz_565_);
lean_dec(v_sz_565_);
v_i_boxed_569_ = lean_unbox_usize(v_i_566_);
lean_dec(v_i_566_);
v_res_570_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__0(v_as_564_, v_sz_boxed_568_, v_i_boxed_569_, v_bs_567_);
lean_dec_ref(v_as_564_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1(lean_object* v_auxVars_571_, lean_object* v_as_572_, size_t v_sz_573_, size_t v_i_574_, lean_object* v_bs_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___redArg(v_auxVars_571_, v_sz_573_, v_i_574_, v_bs_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1___boxed(lean_object* v_auxVars_577_, lean_object* v_as_578_, lean_object* v_sz_579_, lean_object* v_i_580_, lean_object* v_bs_581_){
_start:
{
size_t v_sz_boxed_582_; size_t v_i_boxed_583_; lean_object* v_res_584_; 
v_sz_boxed_582_ = lean_unbox_usize(v_sz_579_);
lean_dec(v_sz_579_);
v_i_boxed_583_ = lean_unbox_usize(v_i_580_);
lean_dec(v_i_580_);
v_res_584_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__1(v_auxVars_577_, v_as_578_, v_sz_boxed_582_, v_i_boxed_583_, v_bs_581_);
lean_dec_ref(v_as_578_);
lean_dec_ref(v_auxVars_577_);
return v_res_584_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2(lean_object* v_upperBound_585_, lean_object* v_found_586_, lean_object* v_argTypes_587_, lean_object* v___x_588_, lean_object* v_next_589_, lean_object* v_upperBound_590_, lean_object* v_inst_591_, lean_object* v_R_592_, lean_object* v_a_593_, uint8_t v_b_594_, lean_object* v_c_595_){
_start:
{
uint8_t v___x_596_; 
v___x_596_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___redArg(v_upperBound_585_, v_found_586_, v_argTypes_587_, v___x_588_, v_next_589_, v_upperBound_590_, v_a_593_, v_b_594_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2___boxed(lean_object* v_upperBound_597_, lean_object* v_found_598_, lean_object* v_argTypes_599_, lean_object* v___x_600_, lean_object* v_next_601_, lean_object* v_upperBound_602_, lean_object* v_inst_603_, lean_object* v_R_604_, lean_object* v_a_605_, lean_object* v_b_606_, lean_object* v_c_607_){
_start:
{
uint8_t v_b_boxed_608_; uint8_t v_res_609_; lean_object* v_r_610_; 
v_b_boxed_608_ = lean_unbox(v_b_606_);
v_res_609_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__2(v_upperBound_597_, v_found_598_, v_argTypes_599_, v___x_600_, v_next_601_, v_upperBound_602_, v_inst_603_, v_R_604_, v_a_605_, v_b_boxed_608_, v_c_607_);
lean_dec(v_upperBound_602_);
lean_dec(v_next_601_);
lean_dec_ref(v___x_600_);
lean_dec_ref(v_argTypes_599_);
lean_dec_ref(v_found_598_);
lean_dec(v_upperBound_597_);
v_r_610_ = lean_box(v_res_609_);
return v_r_610_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat(lean_object* v_upperBound_611_, lean_object* v_found_612_, lean_object* v_numArgs_613_, lean_object* v_auxVars_614_, lean_object* v_argTypes_615_, lean_object* v_inst_616_, lean_object* v_R_617_, lean_object* v_a_618_, lean_object* v_fst_619_, lean_object* v_snd_620_, lean_object* v_c_621_){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(v_upperBound_611_, v_found_612_, v_numArgs_613_, v_auxVars_614_, v_argTypes_615_, v_a_618_, v_fst_619_, v_snd_620_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___boxed(lean_object* v_upperBound_623_, lean_object* v_found_624_, lean_object* v_numArgs_625_, lean_object* v_auxVars_626_, lean_object* v_argTypes_627_, lean_object* v_inst_628_, lean_object* v_R_629_, lean_object* v_a_630_, lean_object* v_fst_631_, lean_object* v_snd_632_, lean_object* v_c_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat(v_upperBound_623_, v_found_624_, v_numArgs_625_, v_auxVars_626_, v_argTypes_627_, v_inst_628_, v_R_629_, v_a_630_, v_fst_631_, v_snd_632_, v_c_633_);
lean_dec_ref(v_argTypes_627_);
lean_dec_ref(v_auxVars_626_);
lean_dec(v_numArgs_625_);
lean_dec_ref(v_found_624_);
lean_dec(v_upperBound_623_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3(lean_object* v_upperBound_635_, lean_object* v_found_636_, lean_object* v_numArgs_637_, lean_object* v_auxVars_638_, lean_object* v_argTypes_639_, lean_object* v_inst_640_, lean_object* v_R_641_, lean_object* v_a_642_, lean_object* v_b_643_, lean_object* v_c_644_){
_start:
{
lean_object* v___f_645_; lean_object* v___f_646_; lean_object* v___x_647_; 
v___f_645_ = lean_ctor_get(v_b_643_, 0);
lean_inc(v___f_645_);
v___f_646_ = lean_ctor_get(v_b_643_, 1);
lean_inc(v___f_646_);
lean_dec_ref(v_b_643_);
v___x_647_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___flat___redArg(v_upperBound_635_, v_found_636_, v_numArgs_637_, v_auxVars_638_, v_argTypes_639_, v_a_642_, v___f_645_, v___f_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3___boxed(lean_object* v_upperBound_648_, lean_object* v_found_649_, lean_object* v_numArgs_650_, lean_object* v_auxVars_651_, lean_object* v_argTypes_652_, lean_object* v_inst_653_, lean_object* v_R_654_, lean_object* v_a_655_, lean_object* v_b_656_, lean_object* v_c_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos_spec__3(v_upperBound_648_, v_found_649_, v_numArgs_650_, v_auxVars_651_, v_argTypes_652_, v_inst_653_, v_R_654_, v_a_655_, v_b_656_, v_c_657_);
lean_dec_ref(v_argTypes_652_);
lean_dec_ref(v_auxVars_651_);
lean_dec(v_numArgs_650_);
lean_dec_ref(v_found_649_);
lean_dec(v_upperBound_648_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromDecl(lean_object* v_declName_659_, lean_object* v_num_x3f_660_, lean_object* v_a_661_, lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_){
_start:
{
lean_object* v___x_666_; 
lean_inc(v_declName_659_);
v___x_666_ = l_Lean_Meta_Sym_mkPatternFromDecl(v_declName_659_, v_num_x3f_660_, v_a_661_, v_a_662_, v_a_663_, v_a_664_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v_a_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_678_; 
v_a_667_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_678_ == 0)
{
v___x_669_ = v___x_666_;
v_isShared_670_ = v_isSharedCheck_678_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_a_667_);
lean_dec(v___x_666_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_678_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
lean_inc(v_a_667_);
v___x_671_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos(v_a_667_);
v___x_672_ = lean_box(0);
v___x_673_ = l_Lean_mkConst(v_declName_659_, v___x_672_);
v___x_674_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_674_, 0, v___x_673_);
lean_ctor_set(v___x_674_, 1, v_a_667_);
lean_ctor_set(v___x_674_, 2, v___x_671_);
if (v_isShared_670_ == 0)
{
lean_ctor_set(v___x_669_, 0, v___x_674_);
v___x_676_ = v___x_669_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
else
{
lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_686_; 
lean_dec(v_declName_659_);
v_a_679_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_686_ == 0)
{
v___x_681_ = v___x_666_;
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_679_);
lean_dec(v___x_666_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_684_; 
if (v_isShared_682_ == 0)
{
v___x_684_ = v___x_681_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_a_679_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
return v___x_684_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromDecl___boxed(lean_object* v_declName_687_, lean_object* v_num_x3f_688_, lean_object* v_a_689_, lean_object* v_a_690_, lean_object* v_a_691_, lean_object* v_a_692_, lean_object* v_a_693_){
_start:
{
lean_object* v_res_694_; 
v_res_694_ = l_Lean_Meta_Sym_mkBackwardRuleFromDecl(v_declName_687_, v_num_x3f_688_, v_a_689_, v_a_690_, v_a_691_, v_a_692_);
lean_dec(v_a_692_);
lean_dec_ref(v_a_691_);
lean_dec(v_a_690_);
lean_dec_ref(v_a_689_);
return v_res_694_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_mkBackwardRuleFromExpr_spec__0(lean_object* v_a_695_, lean_object* v_a_696_){
_start:
{
if (lean_obj_tag(v_a_695_) == 0)
{
lean_object* v___x_697_; 
v___x_697_ = l_List_reverse___redArg(v_a_696_);
return v___x_697_;
}
else
{
lean_object* v_head_698_; lean_object* v_tail_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_708_; 
v_head_698_ = lean_ctor_get(v_a_695_, 0);
v_tail_699_ = lean_ctor_get(v_a_695_, 1);
v_isSharedCheck_708_ = !lean_is_exclusive(v_a_695_);
if (v_isSharedCheck_708_ == 0)
{
v___x_701_ = v_a_695_;
v_isShared_702_ = v_isSharedCheck_708_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_tail_699_);
lean_inc(v_head_698_);
lean_dec(v_a_695_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_708_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_703_ = l_Lean_mkLevelParam(v_head_698_);
if (v_isShared_702_ == 0)
{
lean_ctor_set(v___x_701_, 1, v_a_696_);
lean_ctor_set(v___x_701_, 0, v___x_703_);
v___x_705_ = v___x_701_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v___x_703_);
lean_ctor_set(v_reuseFailAlloc_707_, 1, v_a_696_);
v___x_705_ = v_reuseFailAlloc_707_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
v_a_695_ = v_tail_699_;
v_a_696_ = v___x_705_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromExpr(lean_object* v_e_709_, lean_object* v_levelParams_710_, lean_object* v_num_x3f_711_, lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v_a_714_, lean_object* v_a_715_){
_start:
{
lean_object* v___x_717_; 
lean_inc_ref(v_e_709_);
v___x_717_ = l_Lean_Meta_Sym_mkPatternFromExpr(v_e_709_, v_levelParams_710_, v_num_x3f_711_, v_a_712_, v_a_713_, v_a_714_, v_a_715_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v_a_718_; lean_object* v___x_720_; uint8_t v_isShared_721_; uint8_t v_isSharedCheck_731_; 
v_a_718_ = lean_ctor_get(v___x_717_, 0);
v_isSharedCheck_731_ = !lean_is_exclusive(v___x_717_);
if (v_isSharedCheck_731_ == 0)
{
v___x_720_ = v___x_717_;
v_isShared_721_ = v_isSharedCheck_731_;
goto v_resetjp_719_;
}
else
{
lean_inc(v_a_718_);
lean_dec(v___x_717_);
v___x_720_ = lean_box(0);
v_isShared_721_ = v_isSharedCheck_731_;
goto v_resetjp_719_;
}
v_resetjp_719_:
{
lean_object* v_levelParams_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_729_; 
v_levelParams_722_ = lean_ctor_get(v_a_718_, 0);
lean_inc(v_a_718_);
v___x_723_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkResultPos(v_a_718_);
v___x_724_ = lean_box(0);
lean_inc(v_levelParams_722_);
v___x_725_ = l_List_mapTR_loop___at___00Lean_Meta_Sym_mkBackwardRuleFromExpr_spec__0(v_levelParams_722_, v___x_724_);
v___x_726_ = l_Lean_Expr_instantiateLevelParams(v_e_709_, v_levelParams_710_, v___x_725_);
lean_dec(v___x_725_);
lean_dec_ref(v_e_709_);
v___x_727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
lean_ctor_set(v___x_727_, 1, v_a_718_);
lean_ctor_set(v___x_727_, 2, v___x_723_);
if (v_isShared_721_ == 0)
{
lean_ctor_set(v___x_720_, 0, v___x_727_);
v___x_729_ = v___x_720_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_727_);
v___x_729_ = v_reuseFailAlloc_730_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
return v___x_729_;
}
}
}
else
{
lean_object* v_a_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_739_; 
lean_dec_ref(v_e_709_);
v_a_732_ = lean_ctor_get(v___x_717_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_717_);
if (v_isSharedCheck_739_ == 0)
{
v___x_734_ = v___x_717_;
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_a_732_);
lean_dec(v___x_717_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_737_; 
if (v_isShared_735_ == 0)
{
v___x_737_ = v___x_734_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_a_732_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_mkBackwardRuleFromExpr___boxed(lean_object* v_e_740_, lean_object* v_levelParams_741_, lean_object* v_num_x3f_742_, lean_object* v_a_743_, lean_object* v_a_744_, lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Lean_Meta_Sym_mkBackwardRuleFromExpr(v_e_740_, v_levelParams_741_, v_num_x3f_742_, v_a_743_, v_a_744_, v_a_745_, v_a_746_);
lean_dec(v_a_746_);
lean_dec_ref(v_a_745_);
lean_dec(v_a_744_);
lean_dec_ref(v_a_743_);
lean_dec(v_levelParams_741_);
return v_res_748_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue(lean_object* v_expr_749_, lean_object* v_pattern_750_, lean_object* v_result_751_){
_start:
{
if (lean_obj_tag(v_expr_749_) == 4)
{
lean_object* v_us_758_; 
v_us_758_ = lean_ctor_get(v_expr_749_, 1);
if (lean_obj_tag(v_us_758_) == 0)
{
lean_object* v_declName_759_; lean_object* v_us_760_; lean_object* v_args_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v_declName_759_ = lean_ctor_get(v_expr_749_, 0);
lean_inc(v_declName_759_);
lean_dec_ref_known(v_expr_749_, 2);
v_us_760_ = lean_ctor_get(v_result_751_, 0);
lean_inc(v_us_760_);
v_args_761_ = lean_ctor_get(v_result_751_, 1);
lean_inc_ref(v_args_761_);
lean_dec_ref(v_result_751_);
v___x_762_ = l_Lean_mkConst(v_declName_759_, v_us_760_);
v___x_763_ = l_Lean_mkAppN(v___x_762_, v_args_761_);
lean_dec_ref(v_args_761_);
return v___x_763_;
}
else
{
goto v___jp_752_;
}
}
else
{
goto v___jp_752_;
}
v___jp_752_:
{
lean_object* v_levelParams_753_; lean_object* v_us_754_; lean_object* v_args_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v_levelParams_753_ = lean_ctor_get(v_pattern_750_, 0);
v_us_754_ = lean_ctor_get(v_result_751_, 0);
lean_inc(v_us_754_);
v_args_755_ = lean_ctor_get(v_result_751_, 1);
lean_inc_ref(v_args_755_);
lean_dec_ref(v_result_751_);
v___x_756_ = l_Lean_Expr_instantiateLevelParams(v_expr_749_, v_levelParams_753_, v_us_754_);
lean_dec(v_us_754_);
lean_dec_ref(v_expr_749_);
v___x_757_ = l_Lean_mkAppN(v___x_756_, v_args_755_);
lean_dec_ref(v_args_755_);
return v___x_757_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue___boxed(lean_object* v_expr_764_, lean_object* v_pattern_765_, lean_object* v_result_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue(v_expr_764_, v_pattern_765_, v_result_766_);
lean_dec_ref(v_pattern_765_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorIdx___impl(lean_object* v_x_768_){
_start:
{
lean_object* v___x_769_; 
v___x_769_ = lean_obj_tag_nat(v_x_768_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorIdx___impl___boxed(lean_object* v_x_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lean_Meta_Sym_ApplyResult_ctorIdx___impl(v_x_770_);
lean_dec(v_x_770_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(lean_object* v_t_772_, lean_object* v_k_773_){
_start:
{
if (lean_obj_tag(v_t_772_) == 0)
{
return v_k_773_;
}
else
{
lean_object* v_mvarIds_774_; lean_object* v___x_775_; 
v_mvarIds_774_ = lean_ctor_get(v_t_772_, 0);
lean_inc(v_mvarIds_774_);
lean_dec_ref_known(v_t_772_, 1);
v___x_775_ = lean_apply_1(v_k_773_, v_mvarIds_774_);
return v___x_775_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim(lean_object* v_motive_776_, lean_object* v_ctorIdx_777_, lean_object* v_t_778_, lean_object* v_h_779_, lean_object* v_k_780_){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(v_t_778_, v_k_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_ctorElim___boxed(lean_object* v_motive_782_, lean_object* v_ctorIdx_783_, lean_object* v_t_784_, lean_object* v_h_785_, lean_object* v_k_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Lean_Meta_Sym_ApplyResult_ctorElim(v_motive_782_, v_ctorIdx_783_, v_t_784_, v_h_785_, v_k_786_);
lean_dec(v_ctorIdx_783_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_failed_elim___redArg(lean_object* v_t_788_, lean_object* v_failed_789_){
_start:
{
lean_object* v___x_790_; 
v___x_790_ = l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(v_t_788_, v_failed_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_failed_elim(lean_object* v_motive_791_, lean_object* v_t_792_, lean_object* v_h_793_, lean_object* v_failed_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(v_t_792_, v_failed_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_goals_elim___redArg(lean_object* v_t_796_, lean_object* v_goals_797_){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(v_t_796_, v_goals_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_ApplyResult_goals_elim(lean_object* v_motive_799_, lean_object* v_t_800_, lean_object* v_h_801_, lean_object* v_goals_802_){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l_Lean_Meta_Sym_ApplyResult_ctorElim___redArg(v_t_800_, v_goals_802_);
return v___x_803_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_keys_804_, size_t v_i_805_, lean_object* v_k_806_){
_start:
{
size_t v___x_807_; uint8_t v___x_808_; 
v___x_807_ = lean_array_size(v_keys_804_);
v___x_808_ = lean_usize_dec_lt(v_i_805_, v___x_807_);
if (v___x_808_ == 0)
{
return v___x_808_;
}
else
{
lean_object* v_k_x27_809_; uint8_t v___x_810_; 
v_k_x27_809_ = lean_array_uget_borrowed(v_keys_804_, v_i_805_);
v___x_810_ = l_Lean_instBEqMVarId_beq(v_k_806_, v_k_x27_809_);
if (v___x_810_ == 0)
{
size_t v___x_811_; size_t v___x_812_; 
v___x_811_ = ((size_t)1ULL);
v___x_812_ = lean_usize_add(v_i_805_, v___x_811_);
v_i_805_ = v___x_812_;
goto _start;
}
else
{
return v___x_808_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_keys_814_, lean_object* v_i_815_, lean_object* v_k_816_){
_start:
{
uint8_t v___x_817_; 
v___x_817_ = lean_is_scalar(v_i_815_);
if (v___x_817_ == 0)
{
lean_object* v___x_818_; uint8_t v___x_819_; 
v___x_818_ = lean_array_get_size(v_keys_814_);
v___x_819_ = lean_nat_dec_lt(v_i_815_, v___x_818_);
if (v___x_819_ == 0)
{
lean_dec(v_i_815_);
return v___x_819_;
}
else
{
lean_object* v_k_x27_820_; uint8_t v___x_821_; 
v_k_x27_820_ = lean_array_fget_borrowed(v_keys_814_, v_i_815_);
v___x_821_ = l_Lean_instBEqMVarId_beq(v_k_816_, v_k_x27_820_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = lean_unsigned_to_nat(1u);
v___x_823_ = lean_nat_add(v_i_815_, v___x_822_);
lean_dec(v_i_815_);
v_i_815_ = v___x_823_;
goto _start;
}
else
{
lean_dec(v_i_815_);
return v___x_819_;
}
}
}
else
{
size_t v___x_825_; uint8_t v___x_826_; 
v___x_825_ = lean_usize_of_nat(v_i_815_);
lean_dec(v_i_815_);
v___x_826_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_keys_814_, v___x_825_, v_k_816_);
return v___x_826_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_keys_827_, lean_object* v_i_828_, lean_object* v_k_829_){
_start:
{
size_t v_i_boxed_830_; uint8_t v_res_831_; lean_object* v_r_832_; 
v_i_boxed_830_ = lean_unbox_usize(v_i_828_);
lean_dec(v_i_828_);
v_res_831_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_keys_827_, v_i_boxed_830_, v_k_829_);
lean_dec(v_k_829_);
lean_dec_ref(v_keys_827_);
v_r_832_ = lean_box(v_res_831_);
return v_r_832_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_keys_833_, lean_object* v_i_834_, lean_object* v_k_835_){
_start:
{
uint8_t v_res_836_; lean_object* v_r_837_; 
v_res_836_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_keys_833_, v_i_834_, v_k_835_);
lean_dec(v_k_835_);
lean_dec_ref(v_keys_833_);
v_r_837_ = lean_box(v_res_836_);
return v_r_837_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_x_838_, size_t v_x_839_, lean_object* v_x_840_){
_start:
{
if (lean_obj_tag(v_x_838_) == 0)
{
lean_object* v_es_841_; lean_object* v___x_842_; size_t v___x_843_; size_t v___x_844_; lean_object* v_j_845_; lean_object* v___x_846_; 
v_es_841_ = lean_ctor_get(v_x_838_, 0);
v___x_842_ = lean_box(2);
v___x_843_ = ((size_t)31ULL);
v___x_844_ = lean_usize_land(v_x_839_, v___x_843_);
v_j_845_ = lean_usize_to_nat(v___x_844_);
v___x_846_ = lean_array_get_borrowed(v___x_842_, v_es_841_, v_j_845_);
lean_dec(v_j_845_);
switch(lean_obj_tag(v___x_846_))
{
case 0:
{
lean_object* v_key_847_; uint8_t v___x_848_; 
v_key_847_ = lean_ctor_get(v___x_846_, 0);
v___x_848_ = l_Lean_instBEqMVarId_beq(v_x_840_, v_key_847_);
return v___x_848_;
}
case 1:
{
lean_object* v_node_849_; size_t v___x_850_; size_t v___x_851_; 
v_node_849_ = lean_ctor_get(v___x_846_, 0);
v___x_850_ = ((size_t)5ULL);
v___x_851_ = lean_usize_shift_right(v_x_839_, v___x_850_);
v_x_838_ = v_node_849_;
v_x_839_ = v___x_851_;
goto _start;
}
default: 
{
uint8_t v___x_853_; 
v___x_853_ = 0;
return v___x_853_;
}
}
}
else
{
lean_object* v_ks_854_; lean_object* v___x_855_; uint8_t v___x_856_; 
v_ks_854_ = lean_ctor_get(v_x_838_, 0);
v___x_855_ = lean_unsigned_to_nat(0u);
v___x_856_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_ks_854_, v___x_855_, v_x_840_);
return v___x_856_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_857_, lean_object* v_x_858_, lean_object* v_x_859_){
_start:
{
size_t v_x_969__boxed_860_; uint8_t v_res_861_; lean_object* v_r_862_; 
v_x_969__boxed_860_ = lean_unbox_usize(v_x_858_);
lean_dec(v_x_858_);
v_res_861_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg(v_x_857_, v_x_969__boxed_860_, v_x_859_);
lean_dec(v_x_859_);
lean_dec_ref(v_x_857_);
v_r_862_ = lean_box(v_res_861_);
return v_r_862_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg(lean_object* v_x_863_, lean_object* v_x_864_){
_start:
{
uint64_t v___x_865_; size_t v___x_866_; uint8_t v___x_867_; 
v___x_865_ = l_Lean_instHashableMVarId_hash(v_x_864_);
v___x_866_ = lean_uint64_to_usize(v___x_865_);
v___x_867_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg(v_x_863_, v___x_866_, v_x_864_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_868_, lean_object* v_x_869_){
_start:
{
uint8_t v_res_870_; lean_object* v_r_871_; 
v_res_870_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg(v_x_868_, v_x_869_);
lean_dec(v_x_869_);
lean_dec_ref(v_x_868_);
v_r_871_ = lean_box(v_res_870_);
return v_r_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg(lean_object* v_mvarId_872_, lean_object* v___y_873_){
_start:
{
lean_object* v___x_875_; lean_object* v_mctx_876_; lean_object* v_eAssignment_877_; uint8_t v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_875_ = lean_st_ref_get(v___y_873_);
v_mctx_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc_ref(v_mctx_876_);
lean_dec(v___x_875_);
v_eAssignment_877_ = lean_ctor_get(v_mctx_876_, 8);
lean_inc_ref(v_eAssignment_877_);
lean_dec_ref(v_mctx_876_);
v___x_878_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg(v_eAssignment_877_, v_mvarId_872_);
lean_dec_ref(v_eAssignment_877_);
v___x_879_ = lean_box(v___x_878_);
v___x_880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_880_, 0, v___x_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg___boxed(lean_object* v_mvarId_881_, lean_object* v___y_882_, lean_object* v___y_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg(v_mvarId_881_, v___y_882_);
lean_dec(v___y_882_);
lean_dec(v_mvarId_881_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f(lean_object* v_arg_885_, lean_object* v_mvarCounter_886_, lean_object* v_a_887_, lean_object* v_a_888_, lean_object* v_a_889_, lean_object* v_a_890_){
_start:
{
if (lean_obj_tag(v_arg_885_) == 2)
{
lean_object* v_mvarId_892_; lean_object* v___x_893_; lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_924_; 
v_mvarId_892_ = lean_ctor_get(v_arg_885_, 0);
lean_inc(v_mvarId_892_);
lean_dec_ref_known(v_arg_885_, 1);
v___x_893_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg(v_mvarId_892_, v_a_888_);
v_a_894_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_924_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_924_ == 0)
{
v___x_896_ = v___x_893_;
v_isShared_897_ = v_isSharedCheck_924_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_dec(v___x_893_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_924_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_898_; 
lean_inc(v_mvarId_892_);
v___x_898_ = l_Lean_MVarId_getDecl(v_mvarId_892_, v_a_887_, v_a_888_, v_a_889_, v_a_890_);
if (lean_obj_tag(v___x_898_) == 0)
{
lean_object* v_a_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_915_; 
v_a_899_ = lean_ctor_get(v___x_898_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v___x_898_);
if (v_isSharedCheck_915_ == 0)
{
v___x_901_ = v___x_898_;
v_isShared_902_ = v_isSharedCheck_915_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_a_899_);
lean_dec(v___x_898_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_915_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
uint8_t v___x_908_; 
v___x_908_ = lean_unbox(v_a_894_);
lean_dec(v_a_894_);
if (v___x_908_ == 0)
{
lean_object* v_index_909_; uint8_t v___x_910_; 
v_index_909_ = lean_ctor_get(v_a_899_, 6);
lean_inc(v_index_909_);
lean_dec(v_a_899_);
v___x_910_ = lean_nat_dec_lt(v_index_909_, v_mvarCounter_886_);
lean_dec(v_index_909_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_913_; 
lean_del_object(v___x_901_);
v___x_911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_911_, 0, v_mvarId_892_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_911_);
v___x_913_ = v___x_896_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v___x_911_);
v___x_913_ = v_reuseFailAlloc_914_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
return v___x_913_;
}
}
else
{
lean_del_object(v___x_896_);
lean_dec(v_mvarId_892_);
goto v___jp_903_;
}
}
else
{
lean_dec(v_a_899_);
lean_del_object(v___x_896_);
lean_dec(v_mvarId_892_);
goto v___jp_903_;
}
v___jp_903_:
{
lean_object* v___x_904_; lean_object* v___x_906_; 
v___x_904_ = lean_box(0);
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 0, v___x_904_);
v___x_906_ = v___x_901_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v___x_904_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
}
}
else
{
lean_object* v_a_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_923_; 
lean_del_object(v___x_896_);
lean_dec(v_a_894_);
lean_dec(v_mvarId_892_);
v_a_916_ = lean_ctor_get(v___x_898_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_898_);
if (v_isSharedCheck_923_ == 0)
{
v___x_918_ = v___x_898_;
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_a_916_);
lean_dec(v___x_898_);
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
}
else
{
lean_object* v___x_925_; lean_object* v___x_926_; 
lean_dec_ref(v_arg_885_);
v___x_925_ = lean_box(0);
v___x_926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_926_, 0, v___x_925_);
return v___x_926_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f___boxed(lean_object* v_arg_927_, lean_object* v_mvarCounter_928_, lean_object* v_a_929_, lean_object* v_a_930_, lean_object* v_a_931_, lean_object* v_a_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f(v_arg_927_, v_mvarCounter_928_, v_a_929_, v_a_930_, v_a_931_, v_a_932_);
lean_dec(v_a_932_);
lean_dec_ref(v_a_931_);
lean_dec(v_a_930_);
lean_dec_ref(v_a_929_);
lean_dec(v_mvarCounter_928_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0(lean_object* v_mvarId_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_, lean_object* v___y_939_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___redArg(v_mvarId_935_, v___y_937_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0___boxed(lean_object* v_mvarId_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_){
_start:
{
lean_object* v_res_948_; 
v_res_948_ = l_Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0(v_mvarId_942_, v___y_943_, v___y_944_, v___y_945_, v___y_946_);
lean_dec(v___y_946_);
lean_dec_ref(v___y_945_);
lean_dec(v___y_944_);
lean_dec_ref(v___y_943_);
lean_dec(v_mvarId_942_);
return v_res_948_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0(lean_object* v_00_u03b2_949_, lean_object* v_x_950_, lean_object* v_x_951_){
_start:
{
uint8_t v___x_952_; 
v___x_952_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___redArg(v_x_950_, v_x_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_953_, lean_object* v_x_954_, lean_object* v_x_955_){
_start:
{
uint8_t v_res_956_; lean_object* v_r_957_; 
v_res_956_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0(v_00_u03b2_953_, v_x_954_, v_x_955_);
lean_dec(v_x_955_);
lean_dec_ref(v_x_954_);
v_r_957_ = lean_box(v_res_956_);
return v_r_957_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_958_, lean_object* v_x_959_, size_t v_x_960_, lean_object* v_x_961_){
_start:
{
uint8_t v___x_962_; 
v___x_962_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___redArg(v_x_959_, v_x_960_, v_x_961_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_963_, lean_object* v_x_964_, lean_object* v_x_965_, lean_object* v_x_966_){
_start:
{
size_t v_x_1133__boxed_967_; uint8_t v_res_968_; lean_object* v_r_969_; 
v_x_1133__boxed_967_ = lean_unbox_usize(v_x_965_);
lean_dec(v_x_965_);
v_res_968_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1(v_00_u03b2_963_, v_x_964_, v_x_1133__boxed_967_, v_x_966_);
lean_dec(v_x_966_);
lean_dec_ref(v_x_964_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_970_, lean_object* v_keys_971_, lean_object* v_vals_972_, lean_object* v_heq_973_, lean_object* v_i_974_, lean_object* v_k_975_){
_start:
{
uint8_t v___x_976_; 
v___x_976_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_keys_971_, v_i_974_, v_k_975_);
return v___x_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_977_, lean_object* v_keys_978_, lean_object* v_vals_979_, lean_object* v_heq_980_, lean_object* v_i_981_, lean_object* v_k_982_){
_start:
{
uint8_t v_res_983_; lean_object* v_r_984_; 
v_res_983_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f_spec__0_spec__0_spec__1_spec__2(v_00_u03b2_977_, v_keys_978_, v_vals_979_, v_heq_980_, v_i_981_, v_k_982_);
lean_dec(v_k_982_);
lean_dec_ref(v_vals_979_);
lean_dec_ref(v_keys_978_);
v_r_984_ = lean_box(v_res_983_);
return v_r_984_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(lean_object* v_mvarCounter_985_, lean_object* v_as_986_, size_t v_i_987_, size_t v_stop_988_, lean_object* v_b_989_, lean_object* v___y_990_, lean_object* v___y_991_, lean_object* v___y_992_, lean_object* v___y_993_){
_start:
{
uint8_t v___x_995_; 
v___x_995_ = lean_usize_dec_eq(v_i_987_, v_stop_988_);
if (v___x_995_ == 0)
{
lean_object* v_a_997_; lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_1001_ = lean_array_uget_borrowed(v_as_986_, v_i_987_);
lean_inc(v___x_1001_);
v___x_1002_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_getNewGoal_x3f(v___x_1001_, v_mvarCounter_985_, v___y_990_, v___y_991_, v___y_992_, v___y_993_);
if (lean_obj_tag(v___x_1002_) == 0)
{
lean_object* v_a_1003_; 
v_a_1003_ = lean_ctor_get(v___x_1002_, 0);
lean_inc(v_a_1003_);
lean_dec_ref_known(v___x_1002_, 1);
if (lean_obj_tag(v_a_1003_) == 0)
{
v_a_997_ = v_b_989_;
goto v___jp_996_;
}
else
{
lean_object* v_val_1004_; lean_object* v___x_1005_; 
v_val_1004_ = lean_ctor_get(v_a_1003_, 0);
lean_inc(v_val_1004_);
lean_dec_ref_known(v_a_1003_, 1);
v___x_1005_ = lean_array_push(v_b_989_, v_val_1004_);
v_a_997_ = v___x_1005_;
goto v___jp_996_;
}
}
else
{
lean_object* v_a_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1013_; 
lean_dec_ref(v_b_989_);
v_a_1006_ = lean_ctor_get(v___x_1002_, 0);
v_isSharedCheck_1013_ = !lean_is_exclusive(v___x_1002_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1008_ = v___x_1002_;
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_a_1006_);
lean_dec(v___x_1002_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v___x_1011_; 
if (v_isShared_1009_ == 0)
{
v___x_1011_ = v___x_1008_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_a_1006_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
v___jp_996_:
{
size_t v___x_998_; size_t v___x_999_; 
v___x_998_ = ((size_t)1ULL);
v___x_999_ = lean_usize_add(v_i_987_, v___x_998_);
v_i_987_ = v___x_999_;
v_b_989_ = v_a_997_;
goto _start;
}
}
else
{
lean_object* v___x_1014_; 
v___x_1014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1014_, 0, v_b_989_);
return v___x_1014_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg___boxed(lean_object* v_mvarCounter_1015_, lean_object* v_as_1016_, lean_object* v_i_1017_, lean_object* v_stop_1018_, lean_object* v_b_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_){
_start:
{
size_t v_i_boxed_1025_; size_t v_stop_boxed_1026_; lean_object* v_res_1027_; 
v_i_boxed_1025_ = lean_unbox_usize(v_i_1017_);
lean_dec(v_i_1017_);
v_stop_boxed_1026_ = lean_unbox_usize(v_stop_1018_);
lean_dec(v_stop_1018_);
v_res_1027_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(v_mvarCounter_1015_, v_as_1016_, v_i_boxed_1025_, v_stop_boxed_1026_, v_b_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
lean_dec(v___y_1023_);
lean_dec_ref(v___y_1022_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec_ref(v_as_1016_);
lean_dec(v_mvarCounter_1015_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0(lean_object* v_mvarCounter_1030_, lean_object* v_as_1031_, lean_object* v_start_1032_, lean_object* v_stop_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_){
_start:
{
lean_object* v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___closed__0));
v___x_1042_ = lean_nat_dec_lt(v_start_1032_, v_stop_1033_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
v___x_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1041_);
return v___x_1043_;
}
else
{
lean_object* v___x_1044_; uint8_t v___x_1045_; 
v___x_1044_ = lean_array_get_size(v_as_1031_);
v___x_1045_ = lean_nat_dec_le(v_stop_1033_, v___x_1044_);
if (v___x_1045_ == 0)
{
uint8_t v___x_1046_; 
v___x_1046_ = lean_nat_dec_lt(v_start_1032_, v___x_1044_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1047_; 
v___x_1047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1041_);
return v___x_1047_;
}
else
{
size_t v___x_1048_; size_t v___x_1049_; lean_object* v___x_1050_; 
v___x_1048_ = lean_usize_of_nat(v_start_1032_);
v___x_1049_ = lean_usize_of_nat(v___x_1044_);
v___x_1050_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(v_mvarCounter_1030_, v_as_1031_, v___x_1048_, v___x_1049_, v___x_1041_, v___y_1036_, v___y_1037_, v___y_1038_, v___y_1039_);
return v___x_1050_;
}
}
else
{
size_t v___x_1051_; size_t v___x_1052_; lean_object* v___x_1053_; 
v___x_1051_ = lean_usize_of_nat(v_start_1032_);
v___x_1052_ = lean_usize_of_nat(v_stop_1033_);
v___x_1053_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(v_mvarCounter_1030_, v_as_1031_, v___x_1051_, v___x_1052_, v___x_1041_, v___y_1036_, v___y_1037_, v___y_1038_, v___y_1039_);
return v___x_1053_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0___boxed(lean_object* v_mvarCounter_1054_, lean_object* v_as_1055_, lean_object* v_start_1056_, lean_object* v_stop_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0(v_mvarCounter_1054_, v_as_1055_, v_start_1056_, v_stop_1057_, v___y_1058_, v___y_1059_, v___y_1060_, v___y_1061_, v___y_1062_, v___y_1063_);
lean_dec(v___y_1063_);
lean_dec_ref(v___y_1062_);
lean_dec(v___y_1061_);
lean_dec_ref(v___y_1060_);
lean_dec(v___y_1059_);
lean_dec_ref(v___y_1058_);
lean_dec(v_stop_1057_);
lean_dec(v_start_1056_);
lean_dec_ref(v_as_1055_);
lean_dec(v_mvarCounter_1054_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg(size_t v_sz_1066_, size_t v_i_1067_, lean_object* v_bs_1068_, lean_object* v___y_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_){
_start:
{
uint8_t v___x_1074_; 
v___x_1074_ = lean_usize_dec_lt(v_i_1067_, v_sz_1066_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; 
v___x_1075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1075_, 0, v_bs_1068_);
return v___x_1075_;
}
else
{
lean_object* v_v_1076_; lean_object* v___x_1077_; lean_object* v_bs_x27_1078_; lean_object* v___x_1079_; 
v_v_1076_ = lean_array_uget(v_bs_1068_, v_i_1067_);
v___x_1077_ = lean_unsigned_to_nat(0u);
v_bs_x27_1078_ = lean_array_uset(v_bs_1068_, v_i_1067_, v___x_1077_);
v___x_1079_ = l_Lean_MVarId_getDecl(v_v_1076_, v___y_1069_, v___y_1070_, v___y_1071_, v___y_1072_);
if (lean_obj_tag(v___x_1079_) == 0)
{
lean_object* v_a_1080_; lean_object* v_type_1081_; size_t v___x_1082_; size_t v___x_1083_; lean_object* v___x_1084_; 
v_a_1080_ = lean_ctor_get(v___x_1079_, 0);
lean_inc(v_a_1080_);
lean_dec_ref_known(v___x_1079_, 1);
v_type_1081_ = lean_ctor_get(v_a_1080_, 2);
lean_inc_ref(v_type_1081_);
lean_dec(v_a_1080_);
v___x_1082_ = ((size_t)1ULL);
v___x_1083_ = lean_usize_add(v_i_1067_, v___x_1082_);
v___x_1084_ = lean_array_uset(v_bs_x27_1078_, v_i_1067_, v_type_1081_);
v_i_1067_ = v___x_1083_;
v_bs_1068_ = v___x_1084_;
goto _start;
}
else
{
lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1093_; 
lean_dec_ref(v_bs_x27_1078_);
v_a_1086_ = lean_ctor_get(v___x_1079_, 0);
v_isSharedCheck_1093_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1088_ = v___x_1079_;
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_dec(v___x_1079_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v___x_1091_; 
if (v_isShared_1089_ == 0)
{
v___x_1091_ = v___x_1088_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v_a_1086_);
v___x_1091_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
return v___x_1091_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg___boxed(lean_object* v_sz_1094_, lean_object* v_i_1095_, lean_object* v_bs_1096_, lean_object* v___y_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_){
_start:
{
size_t v_sz_boxed_1102_; size_t v_i_boxed_1103_; lean_object* v_res_1104_; 
v_sz_boxed_1102_ = lean_unbox_usize(v_sz_1094_);
lean_dec(v_sz_1094_);
v_i_boxed_1103_ = lean_unbox_usize(v_i_1095_);
lean_dec(v_i_1095_);
v_res_1104_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg(v_sz_boxed_1102_, v_i_boxed_1103_, v_bs_1096_, v___y_1097_, v___y_1098_, v___y_1099_, v___y_1100_);
lean_dec(v___y_1100_);
lean_dec_ref(v___y_1099_);
lean_dec(v___y_1098_);
lean_dec_ref(v___y_1097_);
return v_res_1104_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0(lean_object* v_a_1105_, lean_object* v_x_1106_){
_start:
{
uint8_t v___x_1107_; 
v___x_1107_ = l_Lean_instBEqMVarId_beq(v_x_1106_, v_a_1105_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0___boxed(lean_object* v_a_1108_, lean_object* v_x_1109_){
_start:
{
uint8_t v_res_1110_; lean_object* v_r_1111_; 
v_res_1110_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0(v_a_1108_, v_x_1109_);
lean_dec(v_x_1109_);
lean_dec(v_a_1108_);
v_r_1111_ = lean_box(v_res_1110_);
return v_r_1111_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2(lean_object* v_a_1112_, lean_object* v_as_1113_, size_t v_i_1114_, size_t v_stop_1115_){
_start:
{
uint8_t v___x_1116_; 
v___x_1116_ = lean_usize_dec_eq(v_i_1114_, v_stop_1115_);
if (v___x_1116_ == 0)
{
lean_object* v___f_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_inc(v_a_1112_);
v___f_1117_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1117_, 0, v_a_1112_);
v___x_1118_ = lean_array_uget_borrowed(v_as_1113_, v_i_1114_);
v___x_1119_ = lean_box(0);
lean_inc(v___x_1118_);
v___x_1120_ = l_Lean_FindMVar_main(v___f_1117_, v___x_1118_, v___x_1119_);
if (lean_obj_tag(v___x_1120_) == 0)
{
size_t v___x_1121_; size_t v___x_1122_; 
v___x_1121_ = ((size_t)1ULL);
v___x_1122_ = lean_usize_add(v_i_1114_, v___x_1121_);
v_i_1114_ = v___x_1122_;
goto _start;
}
else
{
uint8_t v___x_1124_; 
lean_dec_ref_known(v___x_1120_, 1);
lean_dec(v_a_1112_);
v___x_1124_ = 1;
return v___x_1124_;
}
}
else
{
uint8_t v___x_1125_; 
lean_dec(v_a_1112_);
v___x_1125_ = 0;
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2___boxed(lean_object* v_a_1126_, lean_object* v_as_1127_, lean_object* v_i_1128_, lean_object* v_stop_1129_){
_start:
{
size_t v_i_boxed_1130_; size_t v_stop_boxed_1131_; uint8_t v_res_1132_; lean_object* v_r_1133_; 
v_i_boxed_1130_ = lean_unbox_usize(v_i_1128_);
lean_dec(v_i_1128_);
v_stop_boxed_1131_ = lean_unbox_usize(v_stop_1129_);
lean_dec(v_stop_1129_);
v_res_1132_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2(v_a_1126_, v_as_1127_, v_i_boxed_1130_, v_stop_boxed_1131_);
lean_dec_ref(v_as_1127_);
v_r_1133_ = lean_box(v_res_1132_);
return v_r_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg(lean_object* v_a_1134_, lean_object* v_as_1135_, size_t v_sz_1136_, size_t v_i_1137_, lean_object* v_b_1138_){
_start:
{
uint8_t v___x_1140_; 
v___x_1140_ = lean_usize_dec_lt(v_i_1137_, v_sz_1136_);
if (v___x_1140_ == 0)
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1141_, 0, v_b_1138_);
return v___x_1141_;
}
else
{
lean_object* v_fst_1142_; lean_object* v_snd_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1171_; 
v_fst_1142_ = lean_ctor_get(v_b_1138_, 0);
v_snd_1143_ = lean_ctor_get(v_b_1138_, 1);
v_isSharedCheck_1171_ = !lean_is_exclusive(v_b_1138_);
if (v_isSharedCheck_1171_ == 0)
{
v___x_1145_ = v_b_1138_;
v_isShared_1146_ = v_isSharedCheck_1171_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_snd_1143_);
lean_inc(v_fst_1142_);
lean_dec(v_b_1138_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1171_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v_a_1148_; lean_object* v___x_1152_; lean_object* v_a_1153_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v___x_1152_ = lean_unsigned_to_nat(0u);
v_a_1153_ = lean_array_uget_borrowed(v_as_1135_, v_i_1137_);
v___x_1159_ = lean_array_get_size(v_a_1134_);
v___x_1160_ = lean_nat_dec_lt(v___x_1152_, v___x_1159_);
if (v___x_1160_ == 0)
{
if (v___x_1160_ == 0)
{
goto v___jp_1154_;
}
else
{
if (v___x_1160_ == 0)
{
goto v___jp_1154_;
}
else
{
size_t v___x_1161_; size_t v___x_1162_; uint8_t v___x_1163_; 
v___x_1161_ = ((size_t)0ULL);
v___x_1162_ = lean_usize_of_nat(v___x_1159_);
lean_inc(v_a_1153_);
v___x_1163_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2(v_a_1153_, v_a_1134_, v___x_1161_, v___x_1162_);
if (v___x_1163_ == 0)
{
goto v___jp_1154_;
}
else
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
lean_del_object(v___x_1145_);
lean_inc(v_a_1153_);
v___x_1164_ = lean_array_push(v_snd_1143_, v_a_1153_);
v___x_1165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1165_, 0, v_fst_1142_);
lean_ctor_set(v___x_1165_, 1, v___x_1164_);
v_a_1148_ = v___x_1165_;
goto v___jp_1147_;
}
}
}
}
else
{
size_t v___x_1166_; size_t v___x_1167_; uint8_t v___x_1168_; 
v___x_1166_ = ((size_t)0ULL);
v___x_1167_ = lean_usize_of_nat(v___x_1159_);
lean_inc(v_a_1153_);
v___x_1168_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__2(v_a_1153_, v_a_1134_, v___x_1166_, v___x_1167_);
if (v___x_1168_ == 0)
{
goto v___jp_1154_;
}
else
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
lean_del_object(v___x_1145_);
lean_inc(v_a_1153_);
v___x_1169_ = lean_array_push(v_snd_1143_, v_a_1153_);
v___x_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1170_, 0, v_fst_1142_);
lean_ctor_set(v___x_1170_, 1, v___x_1169_);
v_a_1148_ = v___x_1170_;
goto v___jp_1147_;
}
}
v___jp_1147_:
{
size_t v___x_1149_; size_t v___x_1150_; 
v___x_1149_ = ((size_t)1ULL);
v___x_1150_ = lean_usize_add(v_i_1137_, v___x_1149_);
v_i_1137_ = v___x_1150_;
v_b_1138_ = v_a_1148_;
goto _start;
}
v___jp_1154_:
{
lean_object* v___x_1155_; lean_object* v___x_1157_; 
lean_inc(v_a_1153_);
v___x_1155_ = lean_array_push(v_fst_1142_, v_a_1153_);
if (v_isShared_1146_ == 0)
{
lean_ctor_set(v___x_1145_, 0, v___x_1155_);
v___x_1157_ = v___x_1145_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1158_; 
v_reuseFailAlloc_1158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1158_, 0, v___x_1155_);
lean_ctor_set(v_reuseFailAlloc_1158_, 1, v_snd_1143_);
v___x_1157_ = v_reuseFailAlloc_1158_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
v_a_1148_ = v___x_1157_;
goto v___jp_1147_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg___boxed(lean_object* v_a_1172_, lean_object* v_as_1173_, lean_object* v_sz_1174_, lean_object* v_i_1175_, lean_object* v_b_1176_, lean_object* v___y_1177_){
_start:
{
size_t v_sz_boxed_1178_; size_t v_i_boxed_1179_; lean_object* v_res_1180_; 
v_sz_boxed_1178_ = lean_unbox_usize(v_sz_1174_);
lean_dec(v_sz_1174_);
v_i_boxed_1179_ = lean_unbox_usize(v_i_1175_);
lean_dec(v_i_1175_);
v_res_1180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg(v_a_1172_, v_as_1173_, v_sz_boxed_1178_, v_i_boxed_1179_, v_b_1176_);
lean_dec_ref(v_as_1173_);
lean_dec_ref(v_a_1172_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals(lean_object* v_args_1183_, lean_object* v_mvarCounter_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_, lean_object* v_a_1188_, lean_object* v_a_1189_, lean_object* v_a_1190_){
_start:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1192_ = lean_unsigned_to_nat(0u);
v___x_1193_ = lean_array_get_size(v_args_1183_);
v___x_1194_ = l_Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0(v_mvarCounter_1184_, v_args_1183_, v___x_1192_, v___x_1193_, v_a_1185_, v_a_1186_, v_a_1187_, v_a_1188_, v_a_1189_, v_a_1190_);
if (lean_obj_tag(v___x_1194_) == 0)
{
lean_object* v_a_1195_; size_t v_sz_1196_; size_t v___x_1197_; lean_object* v___x_1198_; 
v_a_1195_ = lean_ctor_get(v___x_1194_, 0);
lean_inc_n(v_a_1195_, 2);
lean_dec_ref_known(v___x_1194_, 1);
v_sz_1196_ = lean_array_size(v_a_1195_);
v___x_1197_ = ((size_t)0ULL);
v___x_1198_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg(v_sz_1196_, v___x_1197_, v_a_1195_, v_a_1187_, v_a_1188_, v_a_1189_, v_a_1190_);
if (lean_obj_tag(v___x_1198_) == 0)
{
lean_object* v_a_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v_a_1199_ = lean_ctor_get(v___x_1198_, 0);
lean_inc(v_a_1199_);
lean_dec_ref_known(v___x_1198_, 1);
v___x_1200_ = ((lean_object*)(l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___closed__0));
v___x_1201_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg(v_a_1199_, v_a_1195_, v_sz_1196_, v___x_1197_, v___x_1200_);
lean_dec(v_a_1195_);
lean_dec(v_a_1199_);
if (lean_obj_tag(v___x_1201_) == 0)
{
lean_object* v_a_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1213_; 
v_a_1202_ = lean_ctor_get(v___x_1201_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1201_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1204_ = v___x_1201_;
v_isShared_1205_ = v_isSharedCheck_1213_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_a_1202_);
lean_dec(v___x_1201_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1213_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v_fst_1206_; lean_object* v_snd_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1211_; 
v_fst_1206_ = lean_ctor_get(v_a_1202_, 0);
lean_inc(v_fst_1206_);
v_snd_1207_ = lean_ctor_get(v_a_1202_, 1);
lean_inc(v_snd_1207_);
lean_dec(v_a_1202_);
v___x_1208_ = l_Array_append___redArg(v_fst_1206_, v_snd_1207_);
lean_dec(v_snd_1207_);
v___x_1209_ = lean_array_to_list(v___x_1208_);
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v___x_1209_);
v___x_1211_ = v___x_1204_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1209_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1221_; 
v_a_1214_ = lean_ctor_get(v___x_1201_, 0);
v_isSharedCheck_1221_ = !lean_is_exclusive(v___x_1201_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1216_ = v___x_1201_;
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_a_1214_);
lean_dec(v___x_1201_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1221_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1219_; 
if (v_isShared_1217_ == 0)
{
v___x_1219_ = v___x_1216_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v_a_1214_);
v___x_1219_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
return v___x_1219_;
}
}
}
}
else
{
lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1229_; 
lean_dec(v_a_1195_);
v_a_1222_ = lean_ctor_get(v___x_1198_, 0);
v_isSharedCheck_1229_ = !lean_is_exclusive(v___x_1198_);
if (v_isSharedCheck_1229_ == 0)
{
v___x_1224_ = v___x_1198_;
v_isShared_1225_ = v_isSharedCheck_1229_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_dec(v___x_1198_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1229_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1225_ == 0)
{
v___x_1227_ = v___x_1224_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v_a_1222_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
}
else
{
lean_object* v_a_1230_; lean_object* v___x_1232_; uint8_t v_isShared_1233_; uint8_t v_isSharedCheck_1237_; 
v_a_1230_ = lean_ctor_get(v___x_1194_, 0);
v_isSharedCheck_1237_ = !lean_is_exclusive(v___x_1194_);
if (v_isSharedCheck_1237_ == 0)
{
v___x_1232_ = v___x_1194_;
v_isShared_1233_ = v_isSharedCheck_1237_;
goto v_resetjp_1231_;
}
else
{
lean_inc(v_a_1230_);
lean_dec(v___x_1194_);
v___x_1232_ = lean_box(0);
v_isShared_1233_ = v_isSharedCheck_1237_;
goto v_resetjp_1231_;
}
v_resetjp_1231_:
{
lean_object* v___x_1235_; 
if (v_isShared_1233_ == 0)
{
v___x_1235_ = v___x_1232_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v_a_1230_);
v___x_1235_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
return v___x_1235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals___boxed(lean_object* v_args_1238_, lean_object* v_mvarCounter_1239_, lean_object* v_a_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals(v_args_1238_, v_mvarCounter_1239_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_, v_a_1244_, v_a_1245_);
lean_dec(v_a_1245_);
lean_dec_ref(v_a_1244_);
lean_dec(v_a_1243_);
lean_dec_ref(v_a_1242_);
lean_dec(v_a_1241_);
lean_dec_ref(v_a_1240_);
lean_dec(v_mvarCounter_1239_);
lean_dec_ref(v_args_1238_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1(size_t v_sz_1248_, size_t v_i_1249_, lean_object* v_bs_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_){
_start:
{
lean_object* v___x_1258_; 
v___x_1258_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___redArg(v_sz_1248_, v_i_1249_, v_bs_1250_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_);
return v___x_1258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1___boxed(lean_object* v_sz_1259_, lean_object* v_i_1260_, lean_object* v_bs_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_){
_start:
{
size_t v_sz_boxed_1269_; size_t v_i_boxed_1270_; lean_object* v_res_1271_; 
v_sz_boxed_1269_ = lean_unbox_usize(v_sz_1259_);
lean_dec(v_sz_1259_);
v_i_boxed_1270_ = lean_unbox_usize(v_i_1260_);
lean_dec(v_i_1260_);
v_res_1271_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__1(v_sz_boxed_1269_, v_i_boxed_1270_, v_bs_1261_, v___y_1262_, v___y_1263_, v___y_1264_, v___y_1265_, v___y_1266_, v___y_1267_);
lean_dec(v___y_1267_);
lean_dec_ref(v___y_1266_);
lean_dec(v___y_1265_);
lean_dec_ref(v___y_1264_);
lean_dec(v___y_1263_);
lean_dec_ref(v___y_1262_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3(lean_object* v_a_1272_, lean_object* v_as_1273_, size_t v_sz_1274_, size_t v_i_1275_, lean_object* v_b_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_){
_start:
{
lean_object* v___x_1284_; 
v___x_1284_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___redArg(v_a_1272_, v_as_1273_, v_sz_1274_, v_i_1275_, v_b_1276_);
return v___x_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3___boxed(lean_object* v_a_1285_, lean_object* v_as_1286_, lean_object* v_sz_1287_, lean_object* v_i_1288_, lean_object* v_b_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
size_t v_sz_boxed_1297_; size_t v_i_boxed_1298_; lean_object* v_res_1299_; 
v_sz_boxed_1297_ = lean_unbox_usize(v_sz_1287_);
lean_dec(v_sz_1287_);
v_i_boxed_1298_ = lean_unbox_usize(v_i_1288_);
lean_dec(v_i_1288_);
v_res_1299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__3(v_a_1285_, v_as_1286_, v_sz_boxed_1297_, v_i_boxed_1298_, v_b_1289_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_, v___y_1295_);
lean_dec(v___y_1295_);
lean_dec_ref(v___y_1294_);
lean_dec(v___y_1293_);
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1291_);
lean_dec_ref(v___y_1290_);
lean_dec_ref(v_as_1286_);
lean_dec_ref(v_a_1285_);
return v_res_1299_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0(lean_object* v_mvarCounter_1300_, lean_object* v_as_1301_, size_t v_i_1302_, size_t v_stop_1303_, lean_object* v_b_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_){
_start:
{
lean_object* v___x_1312_; 
v___x_1312_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___redArg(v_mvarCounter_1300_, v_as_1301_, v_i_1302_, v_stop_1303_, v_b_1304_, v___y_1307_, v___y_1308_, v___y_1309_, v___y_1310_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0___boxed(lean_object* v_mvarCounter_1313_, lean_object* v_as_1314_, lean_object* v_i_1315_, lean_object* v_stop_1316_, lean_object* v_b_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_){
_start:
{
size_t v_i_boxed_1325_; size_t v_stop_boxed_1326_; lean_object* v_res_1327_; 
v_i_boxed_1325_ = lean_unbox_usize(v_i_1315_);
lean_dec(v_i_1315_);
v_stop_boxed_1326_ = lean_unbox_usize(v_stop_1316_);
lean_dec(v_stop_1316_);
v_res_1327_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals_spec__0_spec__0(v_mvarCounter_1313_, v_as_1314_, v_i_boxed_1325_, v_stop_boxed_1326_, v_b_1317_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_);
lean_dec(v___y_1323_);
lean_dec_ref(v___y_1322_);
lean_dec(v___y_1321_);
lean_dec_ref(v___y_1320_);
lean_dec(v___y_1319_);
lean_dec_ref(v___y_1318_);
lean_dec_ref(v_as_1314_);
lean_dec(v_mvarCounter_1313_);
return v_res_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0(lean_object* v_x_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_){
_start:
{
lean_object* v___x_1336_; 
lean_inc(v___y_1330_);
lean_inc_ref(v___y_1329_);
v___x_1336_ = lean_apply_7(v_x_1328_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_, v___y_1334_, lean_box(0));
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0___boxed(lean_object* v_x_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0(v_x_1337_, v___y_1338_, v___y_1339_, v___y_1340_, v___y_1341_, v___y_1342_, v___y_1343_);
lean_dec(v___y_1339_);
lean_dec_ref(v___y_1338_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg(lean_object* v_mvarId_1346_, lean_object* v_x_1347_, lean_object* v___y_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v___f_1355_; lean_object* v___x_1356_; 
lean_inc(v___y_1349_);
lean_inc_ref(v___y_1348_);
v___f_1355_ = lean_alloc_closure((void*)(l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___lam__0___boxed), 8, 3);
lean_closure_set(v___f_1355_, 0, v_x_1347_);
lean_closure_set(v___f_1355_, 1, v___y_1348_);
lean_closure_set(v___f_1355_, 2, v___y_1349_);
v___x_1356_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_1346_, v___f_1355_, v___y_1350_, v___y_1351_, v___y_1352_, v___y_1353_);
if (lean_obj_tag(v___x_1356_) == 0)
{
return v___x_1356_;
}
else
{
lean_object* v_a_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1364_; 
v_a_1357_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1364_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1364_ == 0)
{
v___x_1359_ = v___x_1356_;
v_isShared_1360_ = v_isSharedCheck_1364_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_a_1357_);
lean_dec(v___x_1356_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1364_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
lean_object* v___x_1362_; 
if (v_isShared_1360_ == 0)
{
v___x_1362_ = v___x_1359_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1363_; 
v_reuseFailAlloc_1363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1363_, 0, v_a_1357_);
v___x_1362_ = v_reuseFailAlloc_1363_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
return v___x_1362_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg___boxed(lean_object* v_mvarId_1365_, lean_object* v_x_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_){
_start:
{
lean_object* v_res_1374_; 
v_res_1374_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg(v_mvarId_1365_, v_x_1366_, v___y_1367_, v___y_1368_, v___y_1369_, v___y_1370_, v___y_1371_, v___y_1372_);
lean_dec(v___y_1372_);
lean_dec_ref(v___y_1371_);
lean_dec(v___y_1370_);
lean_dec_ref(v___y_1369_);
lean_dec(v___y_1368_);
lean_dec_ref(v___y_1367_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2(lean_object* v_00_u03b1_1375_, lean_object* v_mvarId_1376_, lean_object* v_x_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_){
_start:
{
lean_object* v___x_1385_; 
v___x_1385_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg(v_mvarId_1376_, v_x_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
return v___x_1385_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___boxed(lean_object* v_00_u03b1_1386_, lean_object* v_mvarId_1387_, lean_object* v_x_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_, lean_object* v___y_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_){
_start:
{
lean_object* v_res_1396_; 
v_res_1396_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2(v_00_u03b1_1386_, v_mvarId_1387_, v_x_1388_, v___y_1389_, v___y_1390_, v___y_1391_, v___y_1392_, v___y_1393_, v___y_1394_);
lean_dec(v___y_1394_);
lean_dec_ref(v___y_1393_);
lean_dec(v___y_1392_);
lean_dec_ref(v___y_1391_);
lean_dec(v___y_1390_);
lean_dec_ref(v___y_1389_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat(lean_object* v_us_1397_, lean_object* v_args_1398_, uint8_t v_assignedOld_1399_, lean_object* v_unresolvedInsts_1400_, lean_object* v_a_1401_, lean_object* v_a_1402_){
_start:
{
if (lean_obj_tag(v_a_1401_) == 0)
{
lean_object* v___x_1403_; 
v___x_1403_ = l_List_reverse___redArg(v_a_1402_);
return v___x_1403_;
}
else
{
lean_object* v_head_1404_; lean_object* v_tail_1405_; lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1416_; 
v_head_1404_ = lean_ctor_get(v_a_1401_, 0);
v_tail_1405_ = lean_ctor_get(v_a_1401_, 1);
v_isSharedCheck_1416_ = !lean_is_exclusive(v_a_1401_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1407_ = v_a_1401_;
v_isShared_1408_ = v_isSharedCheck_1416_;
goto v_resetjp_1406_;
}
else
{
lean_inc(v_tail_1405_);
lean_inc(v_head_1404_);
lean_dec(v_a_1401_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1416_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1413_; 
v___x_1409_ = l_Lean_instInhabitedExpr;
v___x_1410_ = lean_array_get_borrowed(v___x_1409_, v_args_1398_, v_head_1404_);
lean_dec(v_head_1404_);
v___x_1411_ = l_Lean_Expr_mvarId_x21(v___x_1410_);
if (v_isShared_1408_ == 0)
{
lean_ctor_set(v___x_1407_, 1, v_a_1402_);
lean_ctor_set(v___x_1407_, 0, v___x_1411_);
v___x_1413_ = v___x_1407_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1411_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_a_1402_);
v___x_1413_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1412_;
}
v_reusejp_1412_:
{
v_a_1401_ = v_tail_1405_;
v_a_1402_ = v___x_1413_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat___boxed(lean_object* v_us_1417_, lean_object* v_args_1418_, lean_object* v_assignedOld_1419_, lean_object* v_unresolvedInsts_1420_, lean_object* v_a_1421_, lean_object* v_a_1422_){
_start:
{
uint8_t v_assignedOld_boxed_1423_; lean_object* v_res_1424_; 
v_assignedOld_boxed_1423_ = lean_unbox(v_assignedOld_1419_);
v_res_1424_ = l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat(v_us_1417_, v_args_1418_, v_assignedOld_boxed_1423_, v_unresolvedInsts_1420_, v_a_1421_, v_a_1422_);
lean_dec_ref(v_unresolvedInsts_1420_);
lean_dec_ref(v_args_1418_);
lean_dec(v_us_1417_);
return v_res_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize(lean_object* v_x_1425_, size_t v_x_1426_, lean_object* v_x_1427_, lean_object* v_x_1428_){
_start:
{
lean_object* v_ks_1429_; lean_object* v_vs_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1454_; 
v_ks_1429_ = lean_ctor_get(v_x_1425_, 0);
v_vs_1430_ = lean_ctor_get(v_x_1425_, 1);
v_isSharedCheck_1454_ = !lean_is_exclusive(v_x_1425_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1432_ = v_x_1425_;
v_isShared_1433_ = v_isSharedCheck_1454_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_vs_1430_);
lean_inc(v_ks_1429_);
lean_dec(v_x_1425_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1454_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
size_t v___x_1434_; uint8_t v___x_1435_; 
v___x_1434_ = lean_array_size(v_ks_1429_);
v___x_1435_ = lean_usize_dec_lt(v_x_1426_, v___x_1434_);
if (v___x_1435_ == 0)
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1439_; 
v___x_1436_ = lean_array_push(v_ks_1429_, v_x_1427_);
v___x_1437_ = lean_array_push(v_vs_1430_, v_x_1428_);
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 1, v___x_1437_);
lean_ctor_set(v___x_1432_, 0, v___x_1436_);
v___x_1439_ = v___x_1432_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1436_);
lean_ctor_set(v_reuseFailAlloc_1440_, 1, v___x_1437_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
else
{
lean_object* v_k_x27_1441_; uint8_t v___x_1442_; 
v_k_x27_1441_ = lean_array_uget_borrowed(v_ks_1429_, v_x_1426_);
v___x_1442_ = l_Lean_instBEqMVarId_beq(v_x_1427_, v_k_x27_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1444_; 
if (v_isShared_1433_ == 0)
{
v___x_1444_ = v___x_1432_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v_ks_1429_);
lean_ctor_set(v_reuseFailAlloc_1448_, 1, v_vs_1430_);
v___x_1444_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
size_t v___x_1445_; size_t v___x_1446_; 
v___x_1445_ = ((size_t)1ULL);
v___x_1446_ = lean_usize_add(v_x_1426_, v___x_1445_);
v_x_1425_ = v___x_1444_;
v_x_1426_ = v___x_1446_;
goto _start;
}
}
else
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1452_; 
v___x_1449_ = lean_array_uset(v_ks_1429_, v_x_1426_, v_x_1427_);
v___x_1450_ = lean_array_uset(v_vs_1430_, v_x_1426_, v_x_1428_);
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 1, v___x_1450_);
lean_ctor_set(v___x_1432_, 0, v___x_1449_);
v___x_1452_ = v___x_1432_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v___x_1449_);
lean_ctor_set(v_reuseFailAlloc_1453_, 1, v___x_1450_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object* v_x_1455_, lean_object* v_x_1456_, lean_object* v_x_1457_, lean_object* v_x_1458_){
_start:
{
uint8_t v___x_1459_; 
v___x_1459_ = lean_is_scalar(v_x_1456_);
if (v___x_1459_ == 0)
{
lean_object* v_ks_1460_; lean_object* v_vs_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1485_; 
v_ks_1460_ = lean_ctor_get(v_x_1455_, 0);
v_vs_1461_ = lean_ctor_get(v_x_1455_, 1);
v_isSharedCheck_1485_ = !lean_is_exclusive(v_x_1455_);
if (v_isSharedCheck_1485_ == 0)
{
v___x_1463_ = v_x_1455_;
v_isShared_1464_ = v_isSharedCheck_1485_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_vs_1461_);
lean_inc(v_ks_1460_);
lean_dec(v_x_1455_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1485_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1465_; uint8_t v___x_1466_; 
v___x_1465_ = lean_array_get_size(v_ks_1460_);
v___x_1466_ = lean_nat_dec_lt(v_x_1456_, v___x_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1470_; 
lean_dec(v_x_1456_);
v___x_1467_ = lean_array_push(v_ks_1460_, v_x_1457_);
v___x_1468_ = lean_array_push(v_vs_1461_, v_x_1458_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 1, v___x_1468_);
lean_ctor_set(v___x_1463_, 0, v___x_1467_);
v___x_1470_ = v___x_1463_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v___x_1467_);
lean_ctor_set(v_reuseFailAlloc_1471_, 1, v___x_1468_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
else
{
lean_object* v_k_x27_1472_; uint8_t v___x_1473_; 
v_k_x27_1472_ = lean_array_fget_borrowed(v_ks_1460_, v_x_1456_);
v___x_1473_ = l_Lean_instBEqMVarId_beq(v_x_1457_, v_k_x27_1472_);
if (v___x_1473_ == 0)
{
lean_object* v___x_1475_; 
if (v_isShared_1464_ == 0)
{
v___x_1475_ = v___x_1463_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v_ks_1460_);
lean_ctor_set(v_reuseFailAlloc_1479_, 1, v_vs_1461_);
v___x_1475_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1476_ = lean_unsigned_to_nat(1u);
v___x_1477_ = lean_nat_add(v_x_1456_, v___x_1476_);
lean_dec(v_x_1456_);
v_x_1455_ = v___x_1475_;
v_x_1456_ = v___x_1477_;
goto _start;
}
}
else
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1483_; 
v___x_1480_ = lean_array_fset(v_ks_1460_, v_x_1456_, v_x_1457_);
v___x_1481_ = lean_array_fset(v_vs_1461_, v_x_1456_, v_x_1458_);
lean_dec(v_x_1456_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 1, v___x_1481_);
lean_ctor_set(v___x_1463_, 0, v___x_1480_);
v___x_1483_ = v___x_1463_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v___x_1480_);
lean_ctor_set(v_reuseFailAlloc_1484_, 1, v___x_1481_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
}
}
else
{
size_t v___x_1486_; lean_object* v___x_1487_; 
v___x_1486_ = lean_usize_of_nat(v_x_1456_);
lean_dec(v_x_1456_);
v___x_1487_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize(v_x_1455_, v___x_1486_, v_x_1457_, v_x_1458_);
return v___x_1487_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_x_1488_, lean_object* v_x_1489_, lean_object* v_x_1490_, lean_object* v_x_1491_){
_start:
{
size_t v_x_4815__boxed_1492_; lean_object* v_res_1493_; 
v_x_4815__boxed_1492_ = lean_unbox_usize(v_x_1489_);
lean_dec(v_x_1489_);
v_res_1493_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___usize(v_x_1488_, v_x_4815__boxed_1492_, v_x_1490_, v_x_1491_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_n_1494_, lean_object* v_k_1495_, lean_object* v_v_1496_){
_start:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = lean_unsigned_to_nat(0u);
v___x_1498_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_n_1494_, v___x_1497_, v_k_1495_, v_v_1496_);
return v___x_1498_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1499_; 
v___x_1499_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg(size_t v_depth_1500_, lean_object* v_keys_1501_, lean_object* v_vals_1502_, lean_object* v_i_1503_, lean_object* v_entries_1504_){
_start:
{
uint8_t v___x_1505_; 
v___x_1505_ = lean_is_scalar(v_i_1503_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; uint8_t v___x_1507_; 
v___x_1506_ = lean_array_get_size(v_keys_1501_);
v___x_1507_ = lean_nat_dec_lt(v_i_1503_, v___x_1506_);
if (v___x_1507_ == 0)
{
lean_dec(v_i_1503_);
return v_entries_1504_;
}
else
{
lean_object* v_k_1508_; lean_object* v_v_1509_; uint64_t v___x_1510_; size_t v_h_1511_; size_t v___x_1512_; lean_object* v___x_1513_; size_t v___x_1514_; size_t v___x_1515_; size_t v___x_1516_; size_t v_h_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; 
v_k_1508_ = lean_array_fget_borrowed(v_keys_1501_, v_i_1503_);
v_v_1509_ = lean_array_fget_borrowed(v_vals_1502_, v_i_1503_);
v___x_1510_ = l_Lean_instHashableMVarId_hash(v_k_1508_);
v_h_1511_ = lean_uint64_to_usize(v___x_1510_);
v___x_1512_ = ((size_t)5ULL);
v___x_1513_ = lean_unsigned_to_nat(1u);
v___x_1514_ = ((size_t)1ULL);
v___x_1515_ = lean_usize_sub(v_depth_1500_, v___x_1514_);
v___x_1516_ = lean_usize_mul(v___x_1512_, v___x_1515_);
v_h_1517_ = lean_usize_shift_right(v_h_1511_, v___x_1516_);
v___x_1518_ = lean_nat_add(v_i_1503_, v___x_1513_);
lean_dec(v_i_1503_);
lean_inc(v_v_1509_);
lean_inc(v_k_1508_);
v___x_1519_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_entries_1504_, v_h_1517_, v_depth_1500_, v_k_1508_, v_v_1509_);
v_i_1503_ = v___x_1518_;
v_entries_1504_ = v___x_1519_;
goto _start;
}
}
else
{
size_t v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = lean_usize_of_nat(v_i_1503_);
lean_dec(v_i_1503_);
v___x_1522_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize(v_depth_1500_, v_keys_1501_, v_vals_1502_, v___x_1521_, v_entries_1504_);
return v___x_1522_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(lean_object* v_x_1523_, size_t v_x_1524_, size_t v_x_1525_, lean_object* v_x_1526_, lean_object* v_x_1527_){
_start:
{
if (lean_obj_tag(v_x_1523_) == 0)
{
lean_object* v_es_1528_; size_t v___x_1529_; size_t v___x_1530_; lean_object* v_j_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v_es_1528_ = lean_ctor_get(v_x_1523_, 0);
v___x_1529_ = ((size_t)31ULL);
v___x_1530_ = lean_usize_land(v_x_1524_, v___x_1529_);
v_j_1531_ = lean_usize_to_nat(v___x_1530_);
v___x_1532_ = lean_array_get_size(v_es_1528_);
v___x_1533_ = lean_nat_dec_lt(v_j_1531_, v___x_1532_);
lean_dec(v_j_1531_);
if (v___x_1533_ == 0)
{
lean_dec(v_x_1527_);
lean_dec(v_x_1526_);
return v_x_1523_;
}
else
{
lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1572_; 
lean_inc_ref(v_es_1528_);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_x_1523_);
if (v_isSharedCheck_1572_ == 0)
{
lean_object* v_unused_1573_; 
v_unused_1573_ = lean_ctor_get(v_x_1523_, 0);
lean_dec(v_unused_1573_);
v___x_1535_ = v_x_1523_;
v_isShared_1536_ = v_isSharedCheck_1572_;
goto v_resetjp_1534_;
}
else
{
lean_dec(v_x_1523_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1572_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
lean_object* v_v_1537_; lean_object* v___x_1538_; lean_object* v_xs_x27_1539_; lean_object* v___y_1541_; 
v_v_1537_ = lean_array_uget(v_es_1528_, v___x_1530_);
v___x_1538_ = lean_box(0);
v_xs_x27_1539_ = lean_array_uset(v_es_1528_, v___x_1530_, v___x_1538_);
switch(lean_obj_tag(v_v_1537_))
{
case 0:
{
lean_object* v_key_1546_; lean_object* v_val_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1557_; 
v_key_1546_ = lean_ctor_get(v_v_1537_, 0);
v_val_1547_ = lean_ctor_get(v_v_1537_, 1);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_v_1537_);
if (v_isSharedCheck_1557_ == 0)
{
v___x_1549_ = v_v_1537_;
v_isShared_1550_ = v_isSharedCheck_1557_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_val_1547_);
lean_inc(v_key_1546_);
lean_dec(v_v_1537_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1557_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
uint8_t v___x_1551_; 
v___x_1551_ = l_Lean_instBEqMVarId_beq(v_x_1526_, v_key_1546_);
if (v___x_1551_ == 0)
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
lean_del_object(v___x_1549_);
v___x_1552_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1546_, v_val_1547_, v_x_1526_, v_x_1527_);
v___x_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
v___y_1541_ = v___x_1553_;
goto v___jp_1540_;
}
else
{
lean_object* v___x_1555_; 
lean_dec(v_val_1547_);
lean_dec(v_key_1546_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 1, v_x_1527_);
lean_ctor_set(v___x_1549_, 0, v_x_1526_);
v___x_1555_ = v___x_1549_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v_x_1526_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_x_1527_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
v___y_1541_ = v___x_1555_;
goto v___jp_1540_;
}
}
}
}
case 1:
{
lean_object* v_node_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1570_; 
v_node_1558_ = lean_ctor_get(v_v_1537_, 0);
v_isSharedCheck_1570_ = !lean_is_exclusive(v_v_1537_);
if (v_isSharedCheck_1570_ == 0)
{
v___x_1560_ = v_v_1537_;
v_isShared_1561_ = v_isSharedCheck_1570_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_node_1558_);
lean_dec(v_v_1537_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1570_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
size_t v___x_1562_; size_t v___x_1563_; size_t v___x_1564_; size_t v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1568_; 
v___x_1562_ = ((size_t)5ULL);
v___x_1563_ = lean_usize_shift_right(v_x_1524_, v___x_1562_);
v___x_1564_ = ((size_t)1ULL);
v___x_1565_ = lean_usize_add(v_x_1525_, v___x_1564_);
v___x_1566_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_node_1558_, v___x_1563_, v___x_1565_, v_x_1526_, v_x_1527_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 0, v___x_1566_);
v___x_1568_ = v___x_1560_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v___x_1566_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
v___y_1541_ = v___x_1568_;
goto v___jp_1540_;
}
}
}
default: 
{
lean_object* v___x_1571_; 
v___x_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1571_, 0, v_x_1526_);
lean_ctor_set(v___x_1571_, 1, v_x_1527_);
v___y_1541_ = v___x_1571_;
goto v___jp_1540_;
}
}
v___jp_1540_:
{
lean_object* v___x_1542_; lean_object* v___x_1544_; 
v___x_1542_ = lean_array_uset(v_xs_x27_1539_, v___x_1530_, v___y_1541_);
if (v_isShared_1536_ == 0)
{
lean_ctor_set(v___x_1535_, 0, v___x_1542_);
v___x_1544_ = v___x_1535_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v___x_1542_);
v___x_1544_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
return v___x_1544_;
}
}
}
}
}
else
{
lean_object* v_ks_1574_; lean_object* v_vs_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1593_; 
v_ks_1574_ = lean_ctor_get(v_x_1523_, 0);
v_vs_1575_ = lean_ctor_get(v_x_1523_, 1);
v_isSharedCheck_1593_ = !lean_is_exclusive(v_x_1523_);
if (v_isSharedCheck_1593_ == 0)
{
v___x_1577_ = v_x_1523_;
v_isShared_1578_ = v_isSharedCheck_1593_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_vs_1575_);
lean_inc(v_ks_1574_);
lean_dec(v_x_1523_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1593_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1580_; 
if (v_isShared_1578_ == 0)
{
v___x_1580_ = v___x_1577_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_ks_1574_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v_vs_1575_);
v___x_1580_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v_newNode_1581_; size_t v___x_1582_; uint8_t v___x_1583_; 
v_newNode_1581_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4___redArg(v___x_1580_, v_x_1526_, v_x_1527_);
v___x_1582_ = ((size_t)7ULL);
v___x_1583_ = lean_usize_dec_le(v___x_1582_, v_x_1525_);
if (v___x_1583_ == 0)
{
lean_object* v___x_1584_; lean_object* v___x_1585_; uint8_t v___x_1586_; 
v___x_1584_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1581_);
v___x_1585_ = lean_unsigned_to_nat(4u);
v___x_1586_ = lean_nat_dec_lt(v___x_1584_, v___x_1585_);
lean_dec(v___x_1584_);
if (v___x_1586_ == 0)
{
lean_object* v_ks_1587_; lean_object* v_vs_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; 
v_ks_1587_ = lean_ctor_get(v_newNode_1581_, 0);
lean_inc_ref(v_ks_1587_);
v_vs_1588_ = lean_ctor_get(v_newNode_1581_, 1);
lean_inc_ref(v_vs_1588_);
lean_dec_ref(v_newNode_1581_);
v___x_1589_ = lean_unsigned_to_nat(0u);
v___x_1590_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___closed__0);
v___x_1591_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg(v_x_1525_, v_ks_1587_, v_vs_1588_, v___x_1589_, v___x_1590_);
lean_dec_ref(v_vs_1588_);
lean_dec_ref(v_ks_1587_);
return v___x_1591_;
}
else
{
return v_newNode_1581_;
}
}
else
{
return v_newNode_1581_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize(size_t v_depth_1594_, lean_object* v_keys_1595_, lean_object* v_vals_1596_, size_t v_i_1597_, lean_object* v_entries_1598_){
_start:
{
size_t v___x_1599_; uint8_t v___x_1600_; 
v___x_1599_ = lean_array_size(v_keys_1595_);
v___x_1600_ = lean_usize_dec_lt(v_i_1597_, v___x_1599_);
if (v___x_1600_ == 0)
{
return v_entries_1598_;
}
else
{
lean_object* v_k_1601_; lean_object* v_v_1602_; uint64_t v___x_1603_; size_t v_h_1604_; size_t v___x_1605_; size_t v___x_1606_; size_t v___x_1607_; size_t v___x_1608_; size_t v_h_1609_; lean_object* v___x_1610_; size_t v___x_1611_; 
v_k_1601_ = lean_array_uget_borrowed(v_keys_1595_, v_i_1597_);
v_v_1602_ = lean_array_uget_borrowed(v_vals_1596_, v_i_1597_);
v___x_1603_ = l_Lean_instHashableMVarId_hash(v_k_1601_);
v_h_1604_ = lean_uint64_to_usize(v___x_1603_);
v___x_1605_ = ((size_t)5ULL);
v___x_1606_ = ((size_t)1ULL);
v___x_1607_ = lean_usize_sub(v_depth_1594_, v___x_1606_);
v___x_1608_ = lean_usize_mul(v___x_1605_, v___x_1607_);
v_h_1609_ = lean_usize_shift_right(v_h_1604_, v___x_1608_);
lean_inc(v_v_1602_);
lean_inc(v_k_1601_);
v___x_1610_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_entries_1598_, v_h_1609_, v_depth_1594_, v_k_1601_, v_v_1602_);
v___x_1611_ = lean_usize_add(v_i_1597_, v___x_1606_);
v_i_1597_ = v___x_1611_;
v_entries_1598_ = v___x_1610_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize___boxed(lean_object* v_depth_1613_, lean_object* v_keys_1614_, lean_object* v_vals_1615_, lean_object* v_i_1616_, lean_object* v_entries_1617_){
_start:
{
size_t v_depth_boxed_1618_; size_t v_i_boxed_1619_; lean_object* v_res_1620_; 
v_depth_boxed_1618_ = lean_unbox_usize(v_depth_1613_);
lean_dec(v_depth_1613_);
v_i_boxed_1619_ = lean_unbox_usize(v_i_1616_);
lean_dec(v_i_1616_);
v_res_1620_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___usize(v_depth_boxed_1618_, v_keys_1614_, v_vals_1615_, v_i_boxed_1619_, v_entries_1617_);
lean_dec_ref(v_vals_1615_);
lean_dec_ref(v_keys_1614_);
return v_res_1620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg___boxed(lean_object* v_depth_1621_, lean_object* v_keys_1622_, lean_object* v_vals_1623_, lean_object* v_i_1624_, lean_object* v_entries_1625_){
_start:
{
size_t v_depth_boxed_1626_; lean_object* v_res_1627_; 
v_depth_boxed_1626_ = lean_unbox_usize(v_depth_1621_);
lean_dec(v_depth_1621_);
v_res_1627_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg(v_depth_boxed_1626_, v_keys_1622_, v_vals_1623_, v_i_1624_, v_entries_1625_);
lean_dec_ref(v_vals_1623_);
lean_dec_ref(v_keys_1622_);
return v_res_1627_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_x_1628_, lean_object* v_x_1629_, lean_object* v_x_1630_, lean_object* v_x_1631_, lean_object* v_x_1632_){
_start:
{
size_t v_x_5002__boxed_1633_; size_t v_x_5003__boxed_1634_; lean_object* v_res_1635_; 
v_x_5002__boxed_1633_ = lean_unbox_usize(v_x_1629_);
lean_dec(v_x_1629_);
v_x_5003__boxed_1634_ = lean_unbox_usize(v_x_1630_);
lean_dec(v_x_1630_);
v_res_1635_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_x_1628_, v_x_5002__boxed_1633_, v_x_5003__boxed_1634_, v_x_1631_, v_x_1632_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0___redArg(lean_object* v_x_1636_, lean_object* v_x_1637_, lean_object* v_x_1638_){
_start:
{
uint64_t v___x_1639_; size_t v___x_1640_; size_t v___x_1641_; lean_object* v___x_1642_; 
v___x_1639_ = l_Lean_instHashableMVarId_hash(v_x_1637_);
v___x_1640_ = lean_uint64_to_usize(v___x_1639_);
v___x_1641_ = ((size_t)1ULL);
v___x_1642_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_x_1636_, v___x_1640_, v___x_1641_, v_x_1637_, v_x_1638_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg(lean_object* v_mvarId_1643_, lean_object* v_val_1644_, lean_object* v___y_1645_){
_start:
{
lean_object* v___x_1647_; lean_object* v_mctx_1648_; lean_object* v_cache_1649_; lean_object* v_zetaDeltaFVarIds_1650_; lean_object* v_postponed_1651_; lean_object* v_diag_1652_; lean_object* v___x_1654_; uint8_t v_isShared_1655_; uint8_t v_isSharedCheck_1681_; 
v___x_1647_ = lean_st_ref_take(v___y_1645_);
v_mctx_1648_ = lean_ctor_get(v___x_1647_, 0);
v_cache_1649_ = lean_ctor_get(v___x_1647_, 1);
v_zetaDeltaFVarIds_1650_ = lean_ctor_get(v___x_1647_, 2);
v_postponed_1651_ = lean_ctor_get(v___x_1647_, 3);
v_diag_1652_ = lean_ctor_get(v___x_1647_, 4);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1654_ = v___x_1647_;
v_isShared_1655_ = v_isSharedCheck_1681_;
goto v_resetjp_1653_;
}
else
{
lean_inc(v_diag_1652_);
lean_inc(v_postponed_1651_);
lean_inc(v_zetaDeltaFVarIds_1650_);
lean_inc(v_cache_1649_);
lean_inc(v_mctx_1648_);
lean_dec(v___x_1647_);
v___x_1654_ = lean_box(0);
v_isShared_1655_ = v_isSharedCheck_1681_;
goto v_resetjp_1653_;
}
v_resetjp_1653_:
{
lean_object* v_depth_1656_; lean_object* v_levelAssignDepth_1657_; lean_object* v_lmvarCounter_1658_; lean_object* v_mvarCounter_1659_; lean_object* v_lDecls_1660_; lean_object* v_decls_1661_; lean_object* v_userNames_1662_; lean_object* v_lAssignment_1663_; lean_object* v_eAssignment_1664_; lean_object* v_dAssignment_1665_; lean_object* v_instanceTypedMVars_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1680_; 
v_depth_1656_ = lean_ctor_get(v_mctx_1648_, 0);
v_levelAssignDepth_1657_ = lean_ctor_get(v_mctx_1648_, 1);
v_lmvarCounter_1658_ = lean_ctor_get(v_mctx_1648_, 2);
v_mvarCounter_1659_ = lean_ctor_get(v_mctx_1648_, 3);
v_lDecls_1660_ = lean_ctor_get(v_mctx_1648_, 4);
v_decls_1661_ = lean_ctor_get(v_mctx_1648_, 5);
v_userNames_1662_ = lean_ctor_get(v_mctx_1648_, 6);
v_lAssignment_1663_ = lean_ctor_get(v_mctx_1648_, 7);
v_eAssignment_1664_ = lean_ctor_get(v_mctx_1648_, 8);
v_dAssignment_1665_ = lean_ctor_get(v_mctx_1648_, 9);
v_instanceTypedMVars_1666_ = lean_ctor_get(v_mctx_1648_, 10);
v_isSharedCheck_1680_ = !lean_is_exclusive(v_mctx_1648_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1668_ = v_mctx_1648_;
v_isShared_1669_ = v_isSharedCheck_1680_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_instanceTypedMVars_1666_);
lean_inc(v_dAssignment_1665_);
lean_inc(v_eAssignment_1664_);
lean_inc(v_lAssignment_1663_);
lean_inc(v_userNames_1662_);
lean_inc(v_decls_1661_);
lean_inc(v_lDecls_1660_);
lean_inc(v_mvarCounter_1659_);
lean_inc(v_lmvarCounter_1658_);
lean_inc(v_levelAssignDepth_1657_);
lean_inc(v_depth_1656_);
lean_dec(v_mctx_1648_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1680_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1670_ = lean_box(0);
v___x_1671_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0___redArg(v_eAssignment_1664_, v_mvarId_1643_, v_val_1644_);
if (v_isShared_1669_ == 0)
{
lean_ctor_set(v___x_1668_, 8, v___x_1671_);
v___x_1673_ = v___x_1668_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v_depth_1656_);
lean_ctor_set(v_reuseFailAlloc_1679_, 1, v_levelAssignDepth_1657_);
lean_ctor_set(v_reuseFailAlloc_1679_, 2, v_lmvarCounter_1658_);
lean_ctor_set(v_reuseFailAlloc_1679_, 3, v_mvarCounter_1659_);
lean_ctor_set(v_reuseFailAlloc_1679_, 4, v_lDecls_1660_);
lean_ctor_set(v_reuseFailAlloc_1679_, 5, v_decls_1661_);
lean_ctor_set(v_reuseFailAlloc_1679_, 6, v_userNames_1662_);
lean_ctor_set(v_reuseFailAlloc_1679_, 7, v_lAssignment_1663_);
lean_ctor_set(v_reuseFailAlloc_1679_, 8, v___x_1671_);
lean_ctor_set(v_reuseFailAlloc_1679_, 9, v_dAssignment_1665_);
lean_ctor_set(v_reuseFailAlloc_1679_, 10, v_instanceTypedMVars_1666_);
v___x_1673_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1675_; 
if (v_isShared_1655_ == 0)
{
lean_ctor_set(v___x_1654_, 0, v___x_1673_);
v___x_1675_ = v___x_1654_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v___x_1673_);
lean_ctor_set(v_reuseFailAlloc_1678_, 1, v_cache_1649_);
lean_ctor_set(v_reuseFailAlloc_1678_, 2, v_zetaDeltaFVarIds_1650_);
lean_ctor_set(v_reuseFailAlloc_1678_, 3, v_postponed_1651_);
lean_ctor_set(v_reuseFailAlloc_1678_, 4, v_diag_1652_);
v___x_1675_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1676_ = lean_st_ref_put(v___y_1645_, v___x_1675_);
v___x_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1670_);
return v___x_1677_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg___boxed(lean_object* v_mvarId_1682_, lean_object* v_val_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_){
_start:
{
lean_object* v_res_1686_; 
v_res_1686_ = l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg(v_mvarId_1682_, v_val_1683_, v___y_1684_);
lean_dec(v___y_1684_);
return v_res_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___lam__0(lean_object* v_mvarId_1687_, lean_object* v_rule_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_, lean_object* v___y_1693_, lean_object* v___y_1694_){
_start:
{
lean_object* v___x_1696_; 
lean_inc(v_mvarId_1687_);
v___x_1696_ = l_Lean_MVarId_getDecl(v_mvarId_1687_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_);
if (lean_obj_tag(v___x_1696_) == 0)
{
lean_object* v_a_1697_; lean_object* v___x_1699_; uint8_t v_isShared_1700_; uint8_t v_isSharedCheck_1786_; 
v_a_1697_ = lean_ctor_get(v___x_1696_, 0);
v_isSharedCheck_1786_ = !lean_is_exclusive(v___x_1696_);
if (v_isSharedCheck_1786_ == 0)
{
v___x_1699_ = v___x_1696_;
v_isShared_1700_ = v_isSharedCheck_1786_;
goto v_resetjp_1698_;
}
else
{
lean_inc(v_a_1697_);
lean_dec(v___x_1696_);
v___x_1699_ = lean_box(0);
v_isShared_1700_ = v_isSharedCheck_1786_;
goto v_resetjp_1698_;
}
v_resetjp_1698_:
{
lean_object* v___x_1701_; lean_object* v_mctx_1702_; lean_object* v_expr_1703_; lean_object* v_pattern_1704_; lean_object* v_resultPos_1705_; lean_object* v_type_1706_; lean_object* v___y_1708_; uint8_t v___x_1727_; lean_object* v___x_1728_; 
v___x_1701_ = lean_st_ref_get(v___y_1692_);
v_mctx_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc_ref(v_mctx_1702_);
lean_dec(v___x_1701_);
v_expr_1703_ = lean_ctor_get(v_rule_1688_, 0);
lean_inc_ref(v_expr_1703_);
v_pattern_1704_ = lean_ctor_get(v_rule_1688_, 1);
lean_inc_ref_n(v_pattern_1704_, 2);
v_resultPos_1705_ = lean_ctor_get(v_rule_1688_, 2);
lean_inc(v_resultPos_1705_);
lean_dec_ref(v_rule_1688_);
v_type_1706_ = lean_ctor_get(v_a_1697_, 2);
lean_inc_ref(v_type_1706_);
lean_dec(v_a_1697_);
v___x_1727_ = 1;
v___x_1728_ = l_Lean_Meta_Sym_Pattern_unify_x3f(v_pattern_1704_, v_type_1706_, v___x_1727_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_);
if (lean_obj_tag(v___x_1728_) == 0)
{
lean_object* v_a_1729_; 
v_a_1729_ = lean_ctor_get(v___x_1728_, 0);
lean_inc(v_a_1729_);
lean_dec_ref_known(v___x_1728_, 1);
if (lean_obj_tag(v_a_1729_) == 1)
{
lean_object* v_val_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1777_; 
v_val_1730_ = lean_ctor_get(v_a_1729_, 0);
v_isSharedCheck_1777_ = !lean_is_exclusive(v_a_1729_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1732_ = v_a_1729_;
v_isShared_1733_ = v_isSharedCheck_1777_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_val_1730_);
lean_dec(v_a_1729_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1777_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v_us_1734_; lean_object* v_args_1735_; uint8_t v_assignedOld_1736_; lean_object* v_unresolvedInsts_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; uint8_t v___x_1740_; 
v_us_1734_ = lean_ctor_get(v_val_1730_, 0);
lean_inc(v_us_1734_);
v_args_1735_ = lean_ctor_get(v_val_1730_, 1);
lean_inc_ref(v_args_1735_);
v_assignedOld_1736_ = lean_ctor_get_uint8(v_val_1730_, sizeof(void*)*3);
v_unresolvedInsts_1737_ = lean_ctor_get(v_val_1730_, 2);
lean_inc_ref(v_unresolvedInsts_1737_);
v___x_1738_ = lean_array_get_size(v_unresolvedInsts_1737_);
v___x_1739_ = lean_unsigned_to_nat(0u);
v___x_1740_ = lean_nat_dec_eq(v___x_1738_, v___x_1739_);
if (v___x_1740_ == 0)
{
lean_dec_ref(v_unresolvedInsts_1737_);
lean_dec_ref(v_args_1735_);
lean_dec(v_us_1734_);
lean_del_object(v___x_1732_);
lean_dec(v_val_1730_);
lean_dec(v_resultPos_1705_);
lean_dec_ref(v_pattern_1704_);
lean_dec_ref(v_expr_1703_);
lean_dec(v_mvarId_1687_);
v___y_1708_ = v___y_1692_;
goto v___jp_1707_;
}
else
{
lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1775_; 
lean_del_object(v___x_1699_);
v___x_1741_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_mkValue(v_expr_1703_, v_pattern_1704_, v_val_1730_);
lean_dec_ref(v_pattern_1704_);
v___x_1742_ = l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg(v_mvarId_1687_, v___x_1741_, v___y_1692_);
v_isSharedCheck_1775_ = !lean_is_exclusive(v___x_1742_);
if (v_isSharedCheck_1775_ == 0)
{
lean_object* v_unused_1776_; 
v_unused_1776_ = lean_ctor_get(v___x_1742_, 0);
lean_dec(v_unused_1776_);
v___x_1744_ = v___x_1742_;
v_isShared_1745_ = v_isSharedCheck_1775_;
goto v_resetjp_1743_;
}
else
{
lean_dec(v___x_1742_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1775_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
if (v_assignedOld_1736_ == 0)
{
lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1749_; 
lean_dec_ref(v_mctx_1702_);
v___x_1746_ = lean_box(0);
v___x_1747_ = l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat(v_us_1734_, v_args_1735_, v_assignedOld_1736_, v_unresolvedInsts_1737_, v_resultPos_1705_, v___x_1746_);
lean_dec_ref(v_unresolvedInsts_1737_);
lean_dec_ref(v_args_1735_);
lean_dec(v_us_1734_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 0, v___x_1747_);
v___x_1749_ = v___x_1732_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v___x_1747_);
v___x_1749_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
lean_object* v___x_1751_; 
if (v_isShared_1745_ == 0)
{
lean_ctor_set(v___x_1744_, 0, v___x_1749_);
v___x_1751_ = v___x_1744_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1749_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
else
{
lean_object* v_mvarCounter_1754_; lean_object* v___x_1755_; 
lean_del_object(v___x_1744_);
lean_dec_ref(v_unresolvedInsts_1737_);
lean_dec(v_us_1734_);
lean_dec(v_resultPos_1705_);
v_mvarCounter_1754_ = lean_ctor_get(v_mctx_1702_, 3);
lean_inc(v_mvarCounter_1754_);
lean_dec_ref(v_mctx_1702_);
v___x_1755_ = l___private_Lean_Meta_Sym_Apply_0__Lean_Meta_Sym_collectNewGoals(v_args_1735_, v_mvarCounter_1754_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_, v___y_1693_, v___y_1694_);
lean_dec(v_mvarCounter_1754_);
lean_dec_ref(v_args_1735_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1766_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1758_ = v___x_1755_;
v_isShared_1759_ = v_isSharedCheck_1766_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_a_1756_);
lean_dec(v___x_1755_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1766_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1761_; 
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 0, v_a_1756_);
v___x_1761_ = v___x_1732_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v_a_1756_);
v___x_1761_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
lean_object* v___x_1763_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 0, v___x_1761_);
v___x_1763_ = v___x_1758_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v___x_1761_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
return v___x_1763_;
}
}
}
}
else
{
lean_object* v_a_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
lean_del_object(v___x_1732_);
v_a_1767_ = lean_ctor_get(v___x_1755_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1755_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1769_ = v___x_1755_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_a_1767_);
lean_dec(v___x_1755_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_a_1767_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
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
lean_dec(v_a_1729_);
lean_dec(v_resultPos_1705_);
lean_dec_ref(v_pattern_1704_);
lean_dec_ref(v_expr_1703_);
lean_dec(v_mvarId_1687_);
v___y_1708_ = v___y_1692_;
goto v___jp_1707_;
}
}
else
{
lean_object* v_a_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1785_; 
lean_dec(v_resultPos_1705_);
lean_dec_ref(v_pattern_1704_);
lean_dec_ref(v_expr_1703_);
lean_dec_ref(v_mctx_1702_);
lean_del_object(v___x_1699_);
lean_dec(v_mvarId_1687_);
v_a_1778_ = lean_ctor_get(v___x_1728_, 0);
v_isSharedCheck_1785_ = !lean_is_exclusive(v___x_1728_);
if (v_isSharedCheck_1785_ == 0)
{
v___x_1780_ = v___x_1728_;
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_a_1778_);
lean_dec(v___x_1728_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v___x_1783_; 
if (v_isShared_1781_ == 0)
{
v___x_1783_ = v___x_1780_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v_a_1778_);
v___x_1783_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
return v___x_1783_;
}
}
}
v___jp_1707_:
{
lean_object* v___x_1709_; lean_object* v_cache_1710_; lean_object* v_zetaDeltaFVarIds_1711_; lean_object* v_postponed_1712_; lean_object* v_diag_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1725_; 
v___x_1709_ = lean_st_ref_take(v___y_1708_);
v_cache_1710_ = lean_ctor_get(v___x_1709_, 1);
v_zetaDeltaFVarIds_1711_ = lean_ctor_get(v___x_1709_, 2);
v_postponed_1712_ = lean_ctor_get(v___x_1709_, 3);
v_diag_1713_ = lean_ctor_get(v___x_1709_, 4);
v_isSharedCheck_1725_ = !lean_is_exclusive(v___x_1709_);
if (v_isSharedCheck_1725_ == 0)
{
lean_object* v_unused_1726_; 
v_unused_1726_ = lean_ctor_get(v___x_1709_, 0);
lean_dec(v_unused_1726_);
v___x_1715_ = v___x_1709_;
v_isShared_1716_ = v_isSharedCheck_1725_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_diag_1713_);
lean_inc(v_postponed_1712_);
lean_inc(v_zetaDeltaFVarIds_1711_);
lean_inc(v_cache_1710_);
lean_dec(v___x_1709_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1725_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v___x_1718_; 
if (v_isShared_1716_ == 0)
{
lean_ctor_set(v___x_1715_, 0, v_mctx_1702_);
v___x_1718_ = v___x_1715_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_mctx_1702_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v_cache_1710_);
lean_ctor_set(v_reuseFailAlloc_1724_, 2, v_zetaDeltaFVarIds_1711_);
lean_ctor_set(v_reuseFailAlloc_1724_, 3, v_postponed_1712_);
lean_ctor_set(v_reuseFailAlloc_1724_, 4, v_diag_1713_);
v___x_1718_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1722_; 
v___x_1719_ = lean_st_ref_put(v___y_1708_, v___x_1718_);
v___x_1720_ = lean_box(0);
if (v_isShared_1700_ == 0)
{
lean_ctor_set(v___x_1699_, 0, v___x_1720_);
v___x_1722_ = v___x_1699_;
goto v_reusejp_1721_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v___x_1720_);
v___x_1722_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1721_;
}
v_reusejp_1721_:
{
return v___x_1722_;
}
}
}
}
}
}
else
{
lean_object* v_a_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1794_; 
lean_dec_ref(v_rule_1688_);
lean_dec(v_mvarId_1687_);
v_a_1787_ = lean_ctor_get(v___x_1696_, 0);
v_isSharedCheck_1794_ = !lean_is_exclusive(v___x_1696_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1789_ = v___x_1696_;
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_a_1787_);
lean_dec(v___x_1696_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___x_1792_; 
if (v_isShared_1790_ == 0)
{
v___x_1792_ = v___x_1789_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v_a_1787_);
v___x_1792_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
return v___x_1792_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___lam__0___boxed(lean_object* v_mvarId_1795_, lean_object* v_rule_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_, lean_object* v___y_1800_, lean_object* v___y_1801_, lean_object* v___y_1802_, lean_object* v___y_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l_Lean_Meta_Sym_BackwardRule_apply___lam__0(v_mvarId_1795_, v_rule_1796_, v___y_1797_, v___y_1798_, v___y_1799_, v___y_1800_, v___y_1801_, v___y_1802_);
lean_dec(v___y_1802_);
lean_dec_ref(v___y_1801_);
lean_dec(v___y_1800_);
lean_dec_ref(v___y_1799_);
lean_dec(v___y_1798_);
lean_dec_ref(v___y_1797_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply(lean_object* v_mvarId_1805_, lean_object* v_rule_1806_, lean_object* v_a_1807_, lean_object* v_a_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_){
_start:
{
lean_object* v___f_1814_; lean_object* v___x_1815_; 
lean_inc(v_mvarId_1805_);
v___f_1814_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_BackwardRule_apply___lam__0___boxed), 9, 2);
lean_closure_set(v___f_1814_, 0, v_mvarId_1805_);
lean_closure_set(v___f_1814_, 1, v_rule_1806_);
v___x_1815_ = l_Lean_MVarId_withContext___at___00Lean_Meta_Sym_BackwardRule_apply_spec__2___redArg(v_mvarId_1805_, v___f_1814_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply___boxed(lean_object* v_mvarId_1816_, lean_object* v_rule_1817_, lean_object* v_a_1818_, lean_object* v_a_1819_, lean_object* v_a_1820_, lean_object* v_a_1821_, lean_object* v_a_1822_, lean_object* v_a_1823_, lean_object* v_a_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Lean_Meta_Sym_BackwardRule_apply(v_mvarId_1816_, v_rule_1817_, v_a_1818_, v_a_1819_, v_a_1820_, v_a_1821_, v_a_1822_, v_a_1823_);
lean_dec(v_a_1823_);
lean_dec_ref(v_a_1822_);
lean_dec(v_a_1821_);
lean_dec_ref(v_a_1820_);
lean_dec(v_a_1819_);
lean_dec_ref(v_a_1818_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0(lean_object* v_mvarId_1826_, lean_object* v_val_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___redArg(v_mvarId_1826_, v_val_1827_, v___y_1831_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0___boxed(lean_object* v_mvarId_1836_, lean_object* v_val_1837_, lean_object* v___y_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_){
_start:
{
lean_object* v_res_1845_; 
v_res_1845_ = l_Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0(v_mvarId_1836_, v_val_1837_, v___y_1838_, v___y_1839_, v___y_1840_, v___y_1841_, v___y_1842_, v___y_1843_);
lean_dec(v___y_1843_);
lean_dec_ref(v___y_1842_);
lean_dec(v___y_1841_);
lean_dec_ref(v___y_1840_);
lean_dec(v___y_1839_);
lean_dec_ref(v___y_1838_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1(lean_object* v_val_1846_, lean_object* v_a_1847_, lean_object* v_a_1848_){
_start:
{
lean_object* v___f_1849_; lean_object* v___f_1850_; uint8_t v___f_1851_; lean_object* v___f_1852_; lean_object* v___x_1853_; 
v___f_1849_ = lean_ctor_get(v_val_1846_, 0);
v___f_1850_ = lean_ctor_get(v_val_1846_, 1);
v___f_1851_ = lean_ctor_get_uint8(v_val_1846_, sizeof(void*)*3);
v___f_1852_ = lean_ctor_get(v_val_1846_, 2);
v___x_1853_ = l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___flat(v___f_1849_, v___f_1850_, v___f_1851_, v___f_1852_, v_a_1847_, v_a_1848_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1___boxed(lean_object* v_val_1854_, lean_object* v_a_1855_, lean_object* v_a_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l_List_mapTR_loop___at___00Lean_Meta_Sym_BackwardRule_apply_spec__1(v_val_1854_, v_a_1855_, v_a_1856_);
lean_dec_ref(v_val_1854_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0(lean_object* v_00_u03b2_1858_, lean_object* v_x_1859_, lean_object* v_x_1860_, lean_object* v_x_1861_){
_start:
{
lean_object* v___x_1862_; 
v___x_1862_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0___redArg(v_x_1859_, v_x_1860_, v_x_1861_);
return v___x_1862_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1863_, lean_object* v_x_1864_, size_t v_x_1865_, size_t v_x_1866_, lean_object* v_x_1867_, lean_object* v_x_1868_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___redArg(v_x_1864_, v_x_1865_, v_x_1866_, v_x_1867_, v_x_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1870_, lean_object* v_x_1871_, lean_object* v_x_1872_, lean_object* v_x_1873_, lean_object* v_x_1874_, lean_object* v_x_1875_){
_start:
{
size_t v_x_5466__boxed_1876_; size_t v_x_5467__boxed_1877_; lean_object* v_res_1878_; 
v_x_5466__boxed_1876_ = lean_unbox_usize(v_x_1872_);
lean_dec(v_x_1872_);
v_x_5467__boxed_1877_ = lean_unbox_usize(v_x_1873_);
lean_dec(v_x_1873_);
v_res_1878_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2(v_00_u03b2_1870_, v_x_1871_, v_x_5466__boxed_1876_, v_x_5467__boxed_1877_, v_x_1874_, v_x_1875_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4(lean_object* v_00_u03b2_1879_, lean_object* v_n_1880_, lean_object* v_k_1881_, lean_object* v_v_1882_){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4___redArg(v_n_1880_, v_k_1881_, v_v_1882_);
return v___x_1883_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5(lean_object* v_00_u03b2_1884_, size_t v_depth_1885_, lean_object* v_keys_1886_, lean_object* v_vals_1887_, lean_object* v_heq_1888_, lean_object* v_i_1889_, lean_object* v_entries_1890_){
_start:
{
lean_object* v___x_1891_; 
v___x_1891_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___redArg(v_depth_1885_, v_keys_1886_, v_vals_1887_, v_i_1889_, v_entries_1890_);
return v___x_1891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5___boxed(lean_object* v_00_u03b2_1892_, lean_object* v_depth_1893_, lean_object* v_keys_1894_, lean_object* v_vals_1895_, lean_object* v_heq_1896_, lean_object* v_i_1897_, lean_object* v_entries_1898_){
_start:
{
size_t v_depth_boxed_1899_; lean_object* v_res_1900_; 
v_depth_boxed_1899_ = lean_unbox_usize(v_depth_1893_);
lean_dec(v_depth_1893_);
v_res_1900_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__5(v_00_u03b2_1892_, v_depth_boxed_1899_, v_keys_1894_, v_vals_1895_, v_heq_1896_, v_i_1897_, v_entries_1898_);
lean_dec_ref(v_vals_1895_);
lean_dec_ref(v_keys_1894_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_1901_, lean_object* v_x_1902_, lean_object* v_x_1903_, lean_object* v_x_1904_, lean_object* v_x_1905_){
_start:
{
lean_object* v___x_1906_; 
v___x_1906_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_Sym_BackwardRule_apply_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_x_1902_, v_x_1903_, v_x_1904_, v_x_1905_);
return v___x_1906_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0(lean_object* v_msgData_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_){
_start:
{
lean_object* v___x_1913_; lean_object* v_env_1914_; uint8_t v___x_1915_; lean_object* v_env_1916_; lean_object* v___x_1917_; lean_object* v_toCold_1918_; lean_object* v_mctx_1919_; lean_object* v_lctx_1920_; lean_object* v_options_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; 
v___x_1913_ = lean_st_ref_get(v___y_1911_);
v_env_1914_ = lean_ctor_get(v___x_1913_, 0);
lean_inc_ref(v_env_1914_);
lean_dec(v___x_1913_);
v___x_1915_ = 0;
v_env_1916_ = l_Lean_Environment_setRecordingDeps(v_env_1914_, v___x_1915_);
v___x_1917_ = lean_st_ref_get(v___y_1909_);
v_toCold_1918_ = lean_ctor_get(v___y_1910_, 0);
v_mctx_1919_ = lean_ctor_get(v___x_1917_, 0);
lean_inc_ref(v_mctx_1919_);
lean_dec(v___x_1917_);
v_lctx_1920_ = lean_ctor_get(v___y_1908_, 2);
v_options_1921_ = lean_ctor_get(v_toCold_1918_, 2);
lean_inc_ref(v_options_1921_);
lean_inc_ref(v_lctx_1920_);
v___x_1922_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1922_, 0, v_env_1916_);
lean_ctor_set(v___x_1922_, 1, v_mctx_1919_);
lean_ctor_set(v___x_1922_, 2, v_lctx_1920_);
lean_ctor_set(v___x_1922_, 3, v_options_1921_);
v___x_1923_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
lean_ctor_set(v___x_1923_, 1, v_msgData_1907_);
v___x_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0___boxed(lean_object* v_msgData_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_, lean_object* v___y_1930_){
_start:
{
lean_object* v_res_1931_; 
v_res_1931_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0(v_msgData_1925_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_);
lean_dec(v___y_1929_);
lean_dec_ref(v___y_1928_);
lean_dec(v___y_1927_);
lean_dec_ref(v___y_1926_);
return v_res_1931_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg(lean_object* v_msg_1932_, lean_object* v___y_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_){
_start:
{
lean_object* v_ref_1938_; lean_object* v___x_1939_; lean_object* v_a_1940_; lean_object* v___x_1942_; uint8_t v_isShared_1943_; uint8_t v_isSharedCheck_1948_; 
v_ref_1938_ = lean_ctor_get(v___y_1935_, 2);
v___x_1939_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0_spec__0(v_msg_1932_, v___y_1933_, v___y_1934_, v___y_1935_, v___y_1936_);
v_a_1940_ = lean_ctor_get(v___x_1939_, 0);
v_isSharedCheck_1948_ = !lean_is_exclusive(v___x_1939_);
if (v_isSharedCheck_1948_ == 0)
{
v___x_1942_ = v___x_1939_;
v_isShared_1943_ = v_isSharedCheck_1948_;
goto v_resetjp_1941_;
}
else
{
lean_inc(v_a_1940_);
lean_dec(v___x_1939_);
v___x_1942_ = lean_box(0);
v_isShared_1943_ = v_isSharedCheck_1948_;
goto v_resetjp_1941_;
}
v_resetjp_1941_:
{
lean_object* v___x_1944_; lean_object* v___x_1946_; 
lean_inc(v_ref_1938_);
v___x_1944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1944_, 0, v_ref_1938_);
lean_ctor_set(v___x_1944_, 1, v_a_1940_);
if (v_isShared_1943_ == 0)
{
lean_ctor_set_tag(v___x_1942_, 1);
lean_ctor_set(v___x_1942_, 0, v___x_1944_);
v___x_1946_ = v___x_1942_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(1, 1, 0);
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
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg___boxed(lean_object* v_msg_1949_, lean_object* v___y_1950_, lean_object* v___y_1951_, lean_object* v___y_1952_, lean_object* v___y_1953_, lean_object* v___y_1954_){
_start:
{
lean_object* v_res_1955_; 
v_res_1955_ = l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg(v_msg_1949_, v___y_1950_, v___y_1951_, v___y_1952_, v___y_1953_);
lean_dec(v___y_1953_);
lean_dec_ref(v___y_1952_);
lean_dec(v___y_1951_);
lean_dec_ref(v___y_1950_);
return v_res_1955_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1(void){
_start:
{
lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1957_ = ((lean_object*)(l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__0));
v___x_1958_ = l_Lean_stringToMessageData(v___x_1957_);
return v___x_1958_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3(void){
_start:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1960_ = ((lean_object*)(l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__2));
v___x_1961_ = l_Lean_stringToMessageData(v___x_1960_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27(lean_object* v_mvarId_1962_, lean_object* v_rule_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_){
_start:
{
lean_object* v___x_1971_; 
lean_inc_ref(v_rule_1963_);
lean_inc(v_mvarId_1962_);
v___x_1971_ = l_Lean_Meta_Sym_BackwardRule_apply(v_mvarId_1962_, v_rule_1963_, v_a_1964_, v_a_1965_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_1969_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1989_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_1989_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_1989_ == 0)
{
v___x_1974_ = v___x_1971_;
v_isShared_1975_ = v_isSharedCheck_1989_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1971_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1989_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
if (lean_obj_tag(v_a_1972_) == 1)
{
lean_object* v_mvarIds_1976_; lean_object* v___x_1978_; 
lean_dec_ref(v_rule_1963_);
lean_dec(v_mvarId_1962_);
v_mvarIds_1976_ = lean_ctor_get(v_a_1972_, 0);
lean_inc(v_mvarIds_1976_);
lean_dec_ref_known(v_a_1972_, 1);
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 0, v_mvarIds_1976_);
v___x_1978_ = v___x_1974_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1979_; 
v_reuseFailAlloc_1979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1979_, 0, v_mvarIds_1976_);
v___x_1978_ = v_reuseFailAlloc_1979_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
return v___x_1978_;
}
}
else
{
lean_object* v_expr_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; 
lean_del_object(v___x_1974_);
lean_dec(v_a_1972_);
v_expr_1980_ = lean_ctor_get(v_rule_1963_, 0);
lean_inc_ref(v_expr_1980_);
lean_dec_ref(v_rule_1963_);
v___x_1981_ = lean_obj_once(&l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1, &l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1_once, _init_l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__1);
v___x_1982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1982_, 0, v_mvarId_1962_);
v___x_1983_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1981_);
lean_ctor_set(v___x_1983_, 1, v___x_1982_);
v___x_1984_ = lean_obj_once(&l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3, &l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3_once, _init_l_Lean_Meta_Sym_BackwardRule_apply_x27___closed__3);
v___x_1985_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1985_, 0, v___x_1983_);
lean_ctor_set(v___x_1985_, 1, v___x_1984_);
v___x_1986_ = l_Lean_indentExpr(v_expr_1980_);
v___x_1987_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1985_);
lean_ctor_set(v___x_1987_, 1, v___x_1986_);
v___x_1988_ = l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg(v___x_1987_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_1969_);
return v___x_1988_;
}
}
}
else
{
lean_object* v_a_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_1997_; 
lean_dec_ref(v_rule_1963_);
lean_dec(v_mvarId_1962_);
v_a_1990_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_1997_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_1997_ == 0)
{
v___x_1992_ = v___x_1971_;
v_isShared_1993_ = v_isSharedCheck_1997_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_a_1990_);
lean_dec(v___x_1971_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_1997_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
lean_object* v___x_1995_; 
if (v_isShared_1993_ == 0)
{
v___x_1995_ = v___x_1992_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_a_1990_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_BackwardRule_apply_x27___boxed(lean_object* v_mvarId_1998_, lean_object* v_rule_1999_, lean_object* v_a_2000_, lean_object* v_a_2001_, lean_object* v_a_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_, lean_object* v_a_2005_, lean_object* v_a_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l_Lean_Meta_Sym_BackwardRule_apply_x27(v_mvarId_1998_, v_rule_1999_, v_a_2000_, v_a_2001_, v_a_2002_, v_a_2003_, v_a_2004_, v_a_2005_);
lean_dec(v_a_2005_);
lean_dec_ref(v_a_2004_);
lean_dec(v_a_2003_);
lean_dec_ref(v_a_2002_);
lean_dec(v_a_2001_);
lean_dec_ref(v_a_2000_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0(lean_object* v_00_u03b1_2008_, lean_object* v_msg_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_){
_start:
{
lean_object* v___x_2017_; 
v___x_2017_ = l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___redArg(v_msg_2009_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0___boxed(lean_object* v_00_u03b1_2018_, lean_object* v_msg_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_){
_start:
{
lean_object* v_res_2027_; 
v_res_2027_ = l_Lean_throwError___at___00Lean_Meta_Sym_BackwardRule_apply_x27_spec__0(v_00_u03b1_2018_, v_msg_2019_, v___y_2020_, v___y_2021_, v___y_2022_, v___y_2023_, v___y_2024_, v___y_2025_);
lean_dec(v___y_2025_);
lean_dec_ref(v___y_2024_);
lean_dec(v___y_2023_);
lean_dec_ref(v___y_2022_);
lean_dec(v___y_2021_);
lean_dec_ref(v___y_2020_);
return v_res_2027_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_Pattern(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FindMVar(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Apply(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FindMVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Apply(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_Pattern(uint8_t builtin);
lean_object* initialize_Lean_Util_FindMVar(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Apply(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FindMVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Apply(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Apply(builtin);
}
#ifdef __cplusplus
}
#endif
