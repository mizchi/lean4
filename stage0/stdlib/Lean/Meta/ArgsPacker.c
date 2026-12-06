// Lean compiler output
// Module: Lean.Meta.ArgsPacker
// Imports: public import Lean.Meta.AppBuilder public import Lean.Meta.PProdN public import Lean.Meta.ArgsPacker.Basic import Init.Omega import Init.While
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_getRevArg_x21(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint8_t l_Lean_Expr_isLambda(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_mkFreshUserName(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingName_x21(lean_object*);
lean_object* l_Lean_Meta_whnfForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_mkProj(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_mkAppOptM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isArrow(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_Meta_PProdN_mk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "PSigma"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 171, 149, 177, 120, 131, 37, 223)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_packType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_packType___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_packType___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_packType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_packType___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_packType___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Unary_packType___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Unary_packType___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_packType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_packType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go_spec__0(lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Meta.ArgsPacker"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0_value;
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "_private.Lean.Meta.ArgsPacker.0.Lean.Meta.ArgsPacker.Unary.pack.go"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__1_value;
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "assertion violation: type.isAppOfArity ``PSigma 2\n      "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__2 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3;
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 38, .m_data = "assertion violation: β.isLambda\n      "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5;
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__6 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 171, 149, 177, 120, 131, 37, 223)}};
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__6_value),LEAN_SCALAR_PTR_LITERAL(248, 249, 30, 71, 49, 108, 60, 175)}};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_pack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_pack___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_pack___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_pack___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_pack___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_pack___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_pack___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 186, 243, 194, 96, 12, 218, 7)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_pack___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_pack___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Unary_pack___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Unary_pack___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_pack(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_pack___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_unpack___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0_value)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_unpack___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Meta.ArgsPacker.Unary.uncurryType"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__0_value;
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "assertion violation: xs.size = varNames.size\n      "};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2;
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__3 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__3_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "ArgsPacker.Binary.casesOn: Expected PSigma type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1___boxed(lean_object**);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "casesOn"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__2 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 171, 149, 177, 120, 131, 37, 223)}};
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__2_value),LEAN_SCALAR_PTR_LITERAL(225, 129, 3, 119, 45, 252, 168, 83)}};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.ArgsPacker.Unary.uncurry"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__0_value;
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0_value;
static const lean_string_object l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__1_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__1_value),LEAN_SCALAR_PTR_LITERAL(243, 101, 181, 186, 114, 114, 131, 189)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "curryType: Expected PSigma type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "curryType: Expected forall type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "curryPSigma: Expected PSigma type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "curryPSigma: expected forall type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PSum"};
static const lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value;
static const lean_ctor_object l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(147, 224, 206, 173, 168, 27, 198, 53)}};
static const lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Mutual.unpackType: Expected PSum type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "assertion violation: args.size == 2\n    "};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__1 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__1_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Meta.ArgsPacker.Mutual.pack"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__0 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inr"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__3 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__3_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(147, 224, 206, 173, 168, 27, 198, 53)}};
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4_value_aux_0),((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(201, 156, 94, 164, 220, 114, 107, 70)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4_value;
static const lean_string_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inl"};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__5 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__5_value;
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(147, 224, 206, 173, 168, 27, 198, 53)}};
static const lean_ctor_object l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6_value_aux_0),((lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(14, 217, 178, 28, 107, 212, 157, 131)}};
static const lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6 = (const lean_object*)&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_pack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_pack___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_unpack(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_packType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(147, 224, 206, 173, 168, 27, 198, 53)}};
static const lean_ctor_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0_value_aux_0),((lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 115, 173, 38, 27, 113, 160, 8)}};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "assertion violation: xType.isAppOfArity ``PSum 2\n    "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__1_value;
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 74, .m_capacity = 74, .m_length = 73, .m_data = "_private.Lean.Meta.ArgsPacker.0.Lean.Meta.ArgsPacker.Mutual.mkCodomain.go"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "Mutual.uncurryType: Expected forall type, got "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "Mutual.uncurryTypeND: Expected equal codomains, but got "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "Mutual.uncurryTypeND: Expected non-dependent types, got "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Mutual.casesOn: Expected PSum type, got "};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__0 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Mutual.casesOn: no alternatives"};
static const lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__2 = (const lean_object*)&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Meta.ArgsPacker.Mutual.uncurryWithType"};
static const lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Meta.ArgsPacker.Mutual.uncurryND"};
static const lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_curryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_curryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_numFuncs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_numFuncs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_arities(lean_object*);
static lean_once_cell_t l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0;
LEAN_EXPORT uint8_t l_Lean_Meta_ArgsPacker_onlyOneUnary(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_onlyOneUnary___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_pack___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.Meta.ArgsPacker.pack"};
static const lean_object* l_Lean_Meta_ArgsPacker_pack___cold___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_pack___cold___closed__0_value;
static const lean_string_object l_Lean_Meta_ArgsPacker_pack___cold___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "assertion violation: fidx < argsPacker.numFuncs\n  "};
static const lean_object* l_Lean_Meta_ArgsPacker_pack___cold___closed__1 = (const lean_object*)&l_Lean_Meta_ArgsPacker_pack___cold___closed__1_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_pack___cold___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_pack___cold___closed__2;
static const lean_string_object l_Lean_Meta_ArgsPacker_pack___cold___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "assertion violation: args.size == argsPacker.varNamess[fidx]!.size\n  "};
static const lean_object* l_Lean_Meta_ArgsPacker_pack___cold___closed__3 = (const lean_object*)&l_Lean_Meta_ArgsPacker_pack___cold___closed__3_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_pack___cold___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_pack___cold___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_unpack(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_unpack___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryWithType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryWithType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryND(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryND___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_curryProj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "curryProj: index out of range"};
static const lean_object* l_Lean_Meta_ArgsPacker_curryProj___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_curryProj___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_curryProj___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_curryProj___closed__1;
static const lean_string_object l_Lean_Meta_ArgsPacker_curryProj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.ArgsPacker.curryProj"};
static const lean_object* l_Lean_Meta_ArgsPacker_curryProj___closed__2 = (const lean_object*)&l_Lean_Meta_ArgsPacker_curryProj___closed__2_value;
static const lean_string_object l_Lean_Meta_ArgsPacker_curryProj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "curryProj: expected forall type, got {}"};
static const lean_object* l_Lean_Meta_ArgsPacker_curryProj___closed__3 = (const lean_object*)&l_Lean_Meta_ArgsPacker_curryProj___closed__3_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_curryProj___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_curryProj___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_ArgsPacker_curry___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_curry___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "curryParam: unexpected packed motive, not a forall"};
static const lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1;
static const lean_string_object l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "curryParam: expected forall, got "};
static const lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0(lean_object* v___x_4_, lean_object* v_as_5_, size_t v_sz_6_, size_t v_i_7_, lean_object* v_b_8_, lean_object* v___y_9_, lean_object* v___y_10_, lean_object* v___y_11_, lean_object* v___y_12_){
_start:
{
uint8_t v___x_14_; 
v___x_14_ = lean_usize_dec_lt(v_i_7_, v_sz_6_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; 
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v_b_8_);
return v___x_15_;
}
else
{
lean_object* v___x_16_; uint8_t v___x_17_; lean_object* v_a_18_; lean_object* v___x_19_; 
v___x_16_ = lean_unsigned_to_nat(0u);
v___x_17_ = lean_nat_dec_eq(v___x_4_, v___x_16_);
v_a_18_ = lean_array_uget_borrowed(v_as_5_, v_i_7_);
lean_inc(v___y_12_);
lean_inc_ref(v___y_11_);
lean_inc(v___y_10_);
lean_inc_ref(v___y_9_);
lean_inc(v_a_18_);
v___x_19_ = lean_infer_type(v_a_18_, v___y_9_, v___y_10_, v___y_11_, v___y_12_);
if (lean_obj_tag(v___x_19_) == 0)
{
lean_object* v_a_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_50_; 
v_a_20_ = lean_ctor_get(v___x_19_, 0);
v_isSharedCheck_50_ = !lean_is_exclusive(v___x_19_);
if (v_isSharedCheck_50_ == 0)
{
v___x_22_ = v___x_19_;
v_isShared_23_ = v_isSharedCheck_50_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_a_20_);
lean_dec(v___x_19_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_50_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; uint8_t v___x_27_; lean_object* v___x_28_; 
v___x_24_ = lean_unsigned_to_nat(1u);
v___x_25_ = lean_mk_empty_array_with_capacity(v___x_24_);
lean_inc(v_a_18_);
v___x_26_ = lean_array_push(v___x_25_, v_a_18_);
v___x_27_ = 1;
v___x_28_ = l_Lean_Meta_mkLambdaFVars(v___x_26_, v_b_8_, v___x_17_, v___x_14_, v___x_17_, v___x_14_, v___x_27_, v___y_9_, v___y_10_, v___y_11_, v___y_12_);
lean_dec_ref(v___x_26_);
if (lean_obj_tag(v___x_28_) == 0)
{
lean_object* v_a_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_49_; 
v_a_29_ = lean_ctor_get(v___x_28_, 0);
v_isSharedCheck_49_ = !lean_is_exclusive(v___x_28_);
if (v_isSharedCheck_49_ == 0)
{
v___x_31_ = v___x_28_;
v_isShared_32_ = v_isSharedCheck_49_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_a_29_);
lean_dec(v___x_28_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_49_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_33_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
if (v_isShared_32_ == 0)
{
lean_ctor_set_tag(v___x_31_, 1);
lean_ctor_set(v___x_31_, 0, v_a_20_);
v___x_35_ = v___x_31_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_a_20_);
v___x_35_ = v_reuseFailAlloc_48_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
lean_object* v___x_37_; 
if (v_isShared_23_ == 0)
{
lean_ctor_set_tag(v___x_22_, 1);
lean_ctor_set(v___x_22_, 0, v_a_29_);
v___x_37_ = v___x_22_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_a_29_);
v___x_37_ = v_reuseFailAlloc_47_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_38_ = lean_unsigned_to_nat(2u);
v___x_39_ = lean_mk_empty_array_with_capacity(v___x_38_);
v___x_40_ = lean_array_push(v___x_39_, v___x_35_);
v___x_41_ = lean_array_push(v___x_40_, v___x_37_);
v___x_42_ = l_Lean_Meta_mkAppOptM(v___x_33_, v___x_41_, v___y_9_, v___y_10_, v___y_11_, v___y_12_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v_a_43_; size_t v___x_44_; size_t v___x_45_; 
v_a_43_ = lean_ctor_get(v___x_42_, 0);
lean_inc(v_a_43_);
lean_dec_ref_known(v___x_42_, 1);
v___x_44_ = ((size_t)1ULL);
v___x_45_ = lean_usize_add(v_i_7_, v___x_44_);
v_i_7_ = v___x_45_;
v_b_8_ = v_a_43_;
goto _start;
}
else
{
return v___x_42_;
}
}
}
}
}
else
{
lean_del_object(v___x_22_);
lean_dec(v_a_20_);
return v___x_28_;
}
}
}
else
{
lean_dec_ref(v_b_8_);
return v___x_19_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___boxed(lean_object* v___x_51_, lean_object* v_as_52_, lean_object* v_sz_53_, lean_object* v_i_54_, lean_object* v_b_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_, lean_object* v___y_59_, lean_object* v___y_60_){
_start:
{
size_t v_sz_boxed_61_; size_t v_i_boxed_62_; lean_object* v_res_63_; 
v_sz_boxed_61_ = lean_unbox_usize(v_sz_53_);
lean_dec(v_sz_53_);
v_i_boxed_62_ = lean_unbox_usize(v_i_54_);
lean_dec(v_i_54_);
v_res_63_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0(v___x_51_, v_as_52_, v_sz_boxed_61_, v_i_boxed_62_, v_b_55_, v___y_56_, v___y_57_, v___y_58_, v___y_59_);
lean_dec(v___y_59_);
lean_dec_ref(v___y_58_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
lean_dec_ref(v_as_52_);
lean_dec(v___x_51_);
return v_res_63_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Unary_packType___closed__2(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_box(0);
v___x_68_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_packType___closed__1));
v___x_69_ = l_Lean_mkConst(v___x_68_, v___x_67_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_packType(lean_object* v_xs_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_, lean_object* v_a_74_){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_76_ = lean_array_get_size(v_xs_70_);
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_nat_dec_eq(v___x_76_, v___x_77_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_79_ = l_Lean_instInhabitedExpr;
v___x_80_ = lean_unsigned_to_nat(1u);
v___x_81_ = lean_nat_sub(v___x_76_, v___x_80_);
v___x_82_ = lean_array_get_borrowed(v___x_79_, v_xs_70_, v___x_81_);
lean_dec(v___x_81_);
lean_inc(v_a_74_);
lean_inc_ref(v_a_73_);
lean_inc(v_a_72_);
lean_inc_ref(v_a_71_);
lean_inc(v___x_82_);
v___x_83_ = lean_infer_type(v___x_82_, v_a_71_, v_a_72_, v_a_73_, v_a_74_);
if (lean_obj_tag(v___x_83_) == 0)
{
lean_object* v_a_84_; lean_object* v___x_85_; lean_object* v___x_86_; size_t v_sz_87_; size_t v___x_88_; lean_object* v___x_89_; 
v_a_84_ = lean_ctor_get(v___x_83_, 0);
lean_inc(v_a_84_);
lean_dec_ref_known(v___x_83_, 1);
v___x_85_ = lean_array_pop(v_xs_70_);
v___x_86_ = l_Array_reverse___redArg(v___x_85_);
v_sz_87_ = lean_array_size(v___x_86_);
v___x_88_ = ((size_t)0ULL);
v___x_89_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0(v___x_76_, v___x_86_, v_sz_87_, v___x_88_, v_a_84_, v_a_71_, v_a_72_, v_a_73_, v_a_74_);
lean_dec_ref(v___x_86_);
return v___x_89_;
}
else
{
lean_dec_ref(v_xs_70_);
return v___x_83_;
}
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec_ref(v_xs_70_);
v___x_90_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_packType___closed__2, &l_Lean_Meta_ArgsPacker_Unary_packType___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_packType___closed__2);
v___x_91_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_packType___boxed(lean_object* v_xs_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lean_Meta_ArgsPacker_Unary_packType(v_xs_92_, v_a_93_, v_a_94_, v_a_95_, v_a_96_);
lean_dec(v_a_96_);
lean_dec_ref(v_a_95_);
lean_dec(v_a_94_);
lean_dec_ref(v_a_93_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go_spec__0(lean_object* v_msg_99_){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_100_ = l_Lean_instInhabitedExpr;
v___x_101_ = lean_panic_fn_borrowed(v___x_100_, v_msg_99_);
return v___x_101_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_105_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__2));
v___x_106_ = lean_unsigned_to_nat(6u);
v___x_107_ = lean_unsigned_to_nat(86u);
v___x_108_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__1));
v___x_109_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_110_ = l_mkPanicMessageWithDecl(v___x_109_, v___x_108_, v___x_107_, v___x_106_, v___x_105_);
return v___x_110_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5(void){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_112_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__4));
v___x_113_ = lean_unsigned_to_nat(6u);
v___x_114_ = lean_unsigned_to_nat(90u);
v___x_115_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__1));
v___x_116_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_117_ = l_mkPanicMessageWithDecl(v___x_116_, v___x_115_, v___x_114_, v___x_113_, v___x_112_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go(lean_object* v_args_122_, lean_object* v_i_123_, lean_object* v_type_124_){
_start:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_125_ = lean_array_get_size(v_args_122_);
v___x_126_ = lean_unsigned_to_nat(1u);
v___x_127_ = lean_nat_sub(v___x_125_, v___x_126_);
v___x_128_ = lean_nat_dec_lt(v_i_123_, v___x_127_);
lean_dec(v___x_127_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = l_Lean_instInhabitedExpr;
v___x_130_ = lean_array_get_borrowed(v___x_129_, v_args_122_, v_i_123_);
lean_inc(v___x_130_);
return v___x_130_;
}
else
{
lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
v___x_132_ = lean_unsigned_to_nat(2u);
v___x_133_ = l_Lean_Expr_isAppOfArity(v_type_124_, v___x_131_, v___x_132_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__3);
v___x_135_ = l_panic___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go_spec__0(v___x_134_);
return v___x_135_;
}
else
{
lean_object* v_00_u03b2_136_; uint8_t v___x_137_; 
v_00_u03b2_136_ = l_Lean_Expr_appArg_x21(v_type_124_);
v___x_137_ = l_Lean_Expr_isLambda(v_00_u03b2_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_139_; 
lean_dec_ref(v_00_u03b2_136_);
v___x_138_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__5);
v___x_139_ = l_panic___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go_spec__0(v___x_138_);
return v___x_139_;
}
else
{
lean_object* v_arg_140_; lean_object* v___x_141_; lean_object* v_us_142_; lean_object* v___x_143_; lean_object* v_00_u03b1_144_; lean_object* v___x_145_; lean_object* v_type_146_; lean_object* v___x_147_; lean_object* v_rest_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v_arg_140_ = lean_array_fget_borrowed(v_args_122_, v_i_123_);
v___x_141_ = l_Lean_Expr_getAppFn(v_type_124_);
v_us_142_ = l_Lean_Expr_constLevels_x21(v___x_141_);
lean_dec_ref(v___x_141_);
v___x_143_ = l_Lean_Expr_appFn_x21(v_type_124_);
v_00_u03b1_144_ = l_Lean_Expr_appArg_x21(v___x_143_);
lean_dec_ref(v___x_143_);
v___x_145_ = l_Lean_Expr_bindingBody_x21(v_00_u03b2_136_);
v_type_146_ = lean_expr_instantiate1(v___x_145_, v_arg_140_);
lean_dec_ref(v___x_145_);
v___x_147_ = lean_nat_add(v_i_123_, v___x_126_);
v_rest_148_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go(v_args_122_, v___x_147_, v_type_146_);
lean_dec_ref(v_type_146_);
lean_dec(v___x_147_);
v___x_149_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7));
v___x_150_ = l_Lean_mkConst(v___x_149_, v_us_142_);
lean_inc(v_arg_140_);
v___x_151_ = l_Lean_mkApp4(v___x_150_, v_00_u03b1_144_, v_00_u03b2_136_, v_arg_140_, v_rest_148_);
return v___x_151_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___boxed(lean_object* v_args_152_, lean_object* v_i_153_, lean_object* v_type_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go(v_args_152_, v_i_153_, v_type_154_);
lean_dec_ref(v_type_154_);
lean_dec(v_i_153_);
lean_dec_ref(v_args_152_);
return v_res_155_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Unary_pack___closed__2(void){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_160_ = lean_box(0);
v___x_161_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_pack___closed__1));
v___x_162_ = l_Lean_mkConst(v___x_161_, v___x_160_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_pack(lean_object* v_type_163_, lean_object* v_args_164_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___x_167_; 
v___x_165_ = lean_array_get_size(v_args_164_);
v___x_166_ = lean_unsigned_to_nat(0u);
v___x_167_ = lean_nat_dec_eq(v___x_165_, v___x_166_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; 
v___x_168_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go(v_args_164_, v___x_166_, v_type_163_);
return v___x_168_;
}
else
{
lean_object* v___x_169_; 
v___x_169_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_pack___closed__2, &l_Lean_Meta_ArgsPacker_Unary_pack___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_pack___closed__2);
return v___x_169_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_pack___boxed(lean_object* v_type_170_, lean_object* v_args_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lean_Meta_ArgsPacker_Unary_pack(v_type_170_, v_args_171_);
lean_dec_ref(v_args_171_);
lean_dec_ref(v_type_170_);
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(lean_object* v_arity_173_, lean_object* v_fst_174_, lean_object* v_snd_175_){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_176_ = lean_array_get_size(v_snd_175_);
v___x_177_ = lean_unsigned_to_nat(1u);
v___x_178_ = lean_nat_add(v___x_176_, v___x_177_);
v___x_179_ = lean_nat_dec_lt(v___x_178_, v_arity_173_);
lean_dec(v___x_178_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v_fst_174_);
lean_ctor_set(v___x_180_, 1, v_snd_175_);
v___x_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_181_, 0, v___x_180_);
return v___x_181_;
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_182_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__7));
v___x_183_ = lean_unsigned_to_nat(4u);
v___x_184_ = l_Lean_Expr_isAppOfArity(v_fst_174_, v___x_182_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
lean_dec_ref(v_snd_175_);
lean_dec_ref(v_fst_174_);
v___x_185_ = lean_box(0);
return v___x_185_;
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_186_ = lean_unsigned_to_nat(2u);
v___x_187_ = l_Lean_Expr_getAppNumArgs(v_fst_174_);
v___x_188_ = lean_nat_sub(v___x_187_, v___x_186_);
v___x_189_ = lean_nat_sub(v___x_188_, v___x_177_);
lean_dec(v___x_188_);
v___x_190_ = l_Lean_Expr_getRevArg_x21(v_fst_174_, v___x_189_);
v___x_191_ = lean_array_push(v_snd_175_, v___x_190_);
v___x_192_ = lean_unsigned_to_nat(3u);
v___x_193_ = lean_nat_sub(v___x_187_, v___x_192_);
lean_dec(v___x_187_);
v___x_194_ = lean_nat_sub(v___x_193_, v___x_177_);
lean_dec(v___x_193_);
v___x_195_ = l_Lean_Expr_getRevArg_x21(v_fst_174_, v___x_194_);
lean_dec_ref(v_fst_174_);
v_fst_174_ = v___x_195_;
v_snd_175_ = v___x_191_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg___boxed(lean_object* v_arity_197_, lean_object* v_fst_198_, lean_object* v_snd_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(v_arity_197_, v_fst_198_, v_snd_199_);
lean_dec(v_arity_197_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack(lean_object* v_arity_205_, lean_object* v_e_206_){
_start:
{
lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = lean_unsigned_to_nat(0u);
v___x_208_ = lean_nat_dec_eq(v_arity_205_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v_args_209_; lean_object* v___x_210_; 
v_args_209_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_210_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(v_arity_205_, v_e_206_, v_args_209_);
if (lean_obj_tag(v___x_210_) == 0)
{
lean_object* v___x_211_; 
v___x_211_ = lean_box(0);
return v___x_211_;
}
else
{
lean_object* v_val_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_222_; 
v_val_212_ = lean_ctor_get(v___x_210_, 0);
v_isSharedCheck_222_ = !lean_is_exclusive(v___x_210_);
if (v_isSharedCheck_222_ == 0)
{
v___x_214_ = v___x_210_;
v_isShared_215_ = v_isSharedCheck_222_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_val_212_);
lean_dec(v___x_210_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_222_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v_fst_216_; lean_object* v_snd_217_; lean_object* v___x_218_; lean_object* v___x_220_; 
v_fst_216_ = lean_ctor_get(v_val_212_, 0);
lean_inc(v_fst_216_);
v_snd_217_ = lean_ctor_get(v_val_212_, 1);
lean_inc(v_snd_217_);
lean_dec(v_val_212_);
v___x_218_ = lean_array_push(v_snd_217_, v_fst_216_);
if (v_isShared_215_ == 0)
{
lean_ctor_set(v___x_214_, 0, v___x_218_);
v___x_220_ = v___x_214_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_218_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
return v___x_220_;
}
}
}
}
else
{
lean_object* v___x_223_; 
lean_dec_ref(v_e_206_);
v___x_223_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__1));
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_unpack___boxed(lean_object* v_arity_224_, lean_object* v_e_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_Lean_Meta_ArgsPacker_Unary_unpack(v_arity_224_, v_e_225_);
lean_dec(v_arity_224_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat(lean_object* v_arity_227_, lean_object* v_inst_228_, lean_object* v_fst_229_, lean_object* v_snd_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(v_arity_227_, v_fst_229_, v_snd_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___boxed(lean_object* v_arity_232_, lean_object* v_inst_233_, lean_object* v_fst_234_, lean_object* v_snd_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat(v_arity_232_, v_inst_233_, v_fst_234_, v_snd_235_);
lean_dec(v_arity_232_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0(lean_object* v_arity_237_, lean_object* v_inst_238_, lean_object* v_a_239_){
_start:
{
lean_object* v___f_240_; lean_object* v___f_241_; lean_object* v___x_242_; 
v___f_240_ = lean_ctor_get(v_a_239_, 0);
lean_inc(v___f_240_);
v___f_241_ = lean_ctor_get(v_a_239_, 1);
lean_inc(v___f_241_);
lean_dec_ref(v_a_239_);
v___x_242_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___flat___redArg(v_arity_237_, v___f_240_, v___f_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0___boxed(lean_object* v_arity_243_, lean_object* v_inst_244_, lean_object* v_a_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Meta_ArgsPacker_Unary_unpack_spec__0(v_arity_243_, v_inst_244_, v_a_245_);
lean_dec(v_arity_243_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize(size_t v_upperBound_247_, size_t v_a_248_, lean_object* v_fst_249_, lean_object* v_snd_250_){
_start:
{
uint8_t v___x_251_; 
v___x_251_ = lean_usize_dec_lt(v_a_248_, v_upperBound_247_);
if (v___x_251_ == 0)
{
lean_object* v___s_252_; 
v___s_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_252_, 0, v_fst_249_);
lean_ctor_set(v___s_252_, 1, v_snd_250_);
return v___s_252_;
}
else
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; size_t v___x_259_; size_t v___x_260_; 
v___x_253_ = lean_unsigned_to_nat(0u);
v___x_254_ = lean_unsigned_to_nat(1u);
v___x_255_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
lean_inc_ref(v_snd_250_);
v___x_256_ = l_Lean_mkProj(v___x_255_, v___x_253_, v_snd_250_);
v___x_257_ = lean_array_push(v_fst_249_, v___x_256_);
v___x_258_ = l_Lean_mkProj(v___x_255_, v___x_254_, v_snd_250_);
v___x_259_ = ((size_t)1ULL);
v___x_260_ = lean_usize_add(v_a_248_, v___x_259_);
v_a_248_ = v___x_260_;
v_fst_249_ = v___x_257_;
v_snd_250_ = v___x_258_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(lean_object* v_upperBound_262_, lean_object* v_a_263_, lean_object* v_fst_264_, lean_object* v_snd_265_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = lean_is_scalar(v_upperBound_262_);
if (v___x_277_ == 0)
{
goto v___jp_266_;
}
else
{
uint8_t v___x_278_; 
v___x_278_ = lean_is_scalar(v_a_263_);
if (v___x_278_ == 0)
{
goto v___jp_266_;
}
else
{
size_t v___x_279_; size_t v___x_280_; lean_object* v___x_281_; 
v___x_279_ = lean_usize_of_nat(v_upperBound_262_);
v___x_280_ = lean_usize_of_nat(v_a_263_);
lean_dec(v_a_263_);
v___x_281_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize(v___x_279_, v___x_280_, v_fst_264_, v_snd_265_);
return v___x_281_;
}
}
v___jp_266_:
{
uint8_t v___x_267_; 
v___x_267_ = lean_nat_dec_lt(v_a_263_, v_upperBound_262_);
if (v___x_267_ == 0)
{
lean_object* v___s_268_; 
lean_dec(v_a_263_);
v___s_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_268_, 0, v_fst_264_);
lean_ctor_set(v___s_268_, 1, v_snd_265_);
return v___s_268_;
}
else
{
lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_269_ = lean_unsigned_to_nat(0u);
v___x_270_ = lean_unsigned_to_nat(1u);
v___x_271_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
lean_inc_ref(v_snd_265_);
v___x_272_ = l_Lean_mkProj(v___x_271_, v___x_269_, v_snd_265_);
v___x_273_ = lean_array_push(v_fst_264_, v___x_272_);
v___x_274_ = l_Lean_mkProj(v___x_271_, v___x_270_, v_snd_265_);
v___x_275_ = lean_nat_add(v_a_263_, v___x_270_);
lean_dec(v_a_263_);
v_a_263_ = v___x_275_;
v_fst_264_ = v___x_273_;
v_snd_265_ = v___x_274_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_282_, lean_object* v_a_283_, lean_object* v_fst_284_, lean_object* v_snd_285_){
_start:
{
size_t v_upperBound_615__boxed_286_; size_t v_a_boxed_287_; lean_object* v_res_288_; 
v_upperBound_615__boxed_286_ = lean_unbox_usize(v_upperBound_282_);
lean_dec(v_upperBound_282_);
v_a_boxed_287_ = lean_unbox_usize(v_a_283_);
lean_dec(v_a_283_);
v_res_288_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___usize(v_upperBound_615__boxed_286_, v_a_boxed_287_, v_fst_284_, v_snd_285_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg___boxed(lean_object* v_upperBound_289_, lean_object* v_a_290_, lean_object* v_fst_291_, lean_object* v_snd_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(v_upperBound_289_, v_a_290_, v_fst_291_, v_snd_292_);
lean_dec(v_upperBound_289_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems(lean_object* v_t_294_, lean_object* v_arity_295_){
_start:
{
lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_296_ = lean_unsigned_to_nat(0u);
v___x_297_ = lean_nat_dec_eq(v_arity_295_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v_result_300_; lean_object* v___x_301_; lean_object* v_fst_302_; lean_object* v_snd_303_; lean_object* v___x_304_; 
v___x_298_ = lean_unsigned_to_nat(1u);
v___x_299_ = lean_nat_sub(v_arity_295_, v___x_298_);
v_result_300_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_301_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(v___x_299_, v___x_296_, v_result_300_, v_t_294_);
lean_dec(v___x_299_);
v_fst_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_fst_302_);
v_snd_303_ = lean_ctor_get(v___x_301_, 1);
lean_inc(v_snd_303_);
lean_dec_ref(v___x_301_);
v___x_304_ = lean_array_push(v_fst_302_, v_snd_303_);
return v___x_304_;
}
else
{
lean_object* v___x_305_; 
lean_dec_ref(v_t_294_);
v___x_305_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
return v___x_305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems___boxed(lean_object* v_t_306_, lean_object* v_arity_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems(v_t_306_, v_arity_307_);
lean_dec(v_arity_307_);
return v_res_308_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat(lean_object* v_upperBound_309_, lean_object* v_inst_310_, lean_object* v_R_311_, lean_object* v_a_312_, lean_object* v_fst_313_, lean_object* v_snd_314_, lean_object* v_c_315_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(v_upperBound_309_, v_a_312_, v_fst_313_, v_snd_314_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___boxed(lean_object* v_upperBound_317_, lean_object* v_inst_318_, lean_object* v_R_319_, lean_object* v_a_320_, lean_object* v_fst_321_, lean_object* v_snd_322_, lean_object* v_c_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat(v_upperBound_317_, v_inst_318_, v_R_319_, v_a_320_, v_fst_321_, v_snd_322_, v_c_323_);
lean_dec(v_upperBound_317_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0(lean_object* v_upperBound_325_, lean_object* v_inst_326_, lean_object* v_R_327_, lean_object* v_a_328_, lean_object* v_b_329_, lean_object* v_c_330_){
_start:
{
lean_object* v___f_331_; lean_object* v___f_332_; lean_object* v___x_333_; 
v___f_331_ = lean_ctor_get(v_b_329_, 0);
lean_inc(v___f_331_);
v___f_332_ = lean_ctor_get(v_b_329_, 1);
lean_inc(v___f_332_);
lean_dec_ref(v_b_329_);
v___x_333_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___flat___redArg(v_upperBound_325_, v_a_328_, v___f_331_, v___f_332_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0___boxed(lean_object* v_upperBound_334_, lean_object* v_inst_335_, lean_object* v_R_336_, lean_object* v_a_337_, lean_object* v_b_338_, lean_object* v_c_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems_spec__0(v_upperBound_334_, v_inst_335_, v_R_336_, v_a_337_, v_b_338_, v_c_339_);
lean_dec(v_upperBound_334_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(lean_object* v_msg_342_, lean_object* v___y_343_, lean_object* v___y_344_, lean_object* v___y_345_, lean_object* v___y_346_){
_start:
{
lean_object* v___f_348_; lean_object* v___x_450__overap_349_; lean_object* v___x_350_; 
v___f_348_ = ((lean_object*)(l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___closed__0));
v___x_450__overap_349_ = lean_panic_fn_borrowed(v___f_348_, v_msg_342_);
lean_inc(v___y_346_);
lean_inc_ref(v___y_345_);
lean_inc(v___y_344_);
lean_inc_ref(v___y_343_);
v___x_350_ = lean_apply_5(v___x_450__overap_349_, v___y_343_, v___y_344_, v___y_345_, v___y_346_, lean_box(0));
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___boxed(lean_object* v_msg_351_, lean_object* v___y_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v_msg_351_, v___y_352_, v___y_353_, v___y_354_, v___y_355_);
lean_dec(v___y_355_);
lean_dec_ref(v___y_354_);
lean_dec(v___y_353_);
lean_dec_ref(v___y_352_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0(lean_object* v_k_358_, lean_object* v_b_359_, lean_object* v_c_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_, lean_object* v___y_364_){
_start:
{
lean_object* v___x_366_; 
lean_inc(v___y_364_);
lean_inc_ref(v___y_363_);
lean_inc(v___y_362_);
lean_inc_ref(v___y_361_);
v___x_366_ = lean_apply_7(v_k_358_, v_b_359_, v_c_360_, v___y_361_, v___y_362_, v___y_363_, v___y_364_, lean_box(0));
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0___boxed(lean_object* v_k_367_, lean_object* v_b_368_, lean_object* v_c_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0(v_k_367_, v_b_368_, v_c_369_, v___y_370_, v___y_371_, v___y_372_, v___y_373_);
lean_dec(v___y_373_);
lean_dec_ref(v___y_372_);
lean_dec(v___y_371_);
lean_dec_ref(v___y_370_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(lean_object* v_type_376_, lean_object* v_maxFVars_x3f_377_, lean_object* v_k_378_, uint8_t v_cleanupAnnotations_379_, uint8_t v_whnfType_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_){
_start:
{
lean_object* v___f_386_; lean_object* v___x_387_; 
v___f_386_ = lean_alloc_closure((void*)(l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_386_, 0, v_k_378_);
v___x_387_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_376_, v_maxFVars_x3f_377_, v___f_386_, v_cleanupAnnotations_379_, v_whnfType_380_, v___y_381_, v___y_382_, v___y_383_, v___y_384_);
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_395_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_395_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_395_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_395_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_a_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_395_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_393_; 
if (v_isShared_391_ == 0)
{
v___x_393_ = v___x_390_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v_a_388_);
v___x_393_ = v_reuseFailAlloc_394_;
goto v_reusejp_392_;
}
v_reusejp_392_:
{
return v___x_393_;
}
}
}
else
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
v_a_396_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v___x_387_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_387_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_a_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg___boxed(lean_object* v_type_404_, lean_object* v_maxFVars_x3f_405_, lean_object* v_k_406_, lean_object* v_cleanupAnnotations_407_, lean_object* v_whnfType_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_, lean_object* v___y_413_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_414_; uint8_t v_whnfType_boxed_415_; lean_object* v_res_416_; 
v_cleanupAnnotations_boxed_414_ = lean_unbox(v_cleanupAnnotations_407_);
v_whnfType_boxed_415_ = lean_unbox(v_whnfType_408_);
v_res_416_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_type_404_, v_maxFVars_x3f_405_, v_k_406_, v_cleanupAnnotations_boxed_414_, v_whnfType_boxed_415_, v___y_409_, v___y_410_, v___y_411_, v___y_412_);
lean_dec(v___y_412_);
lean_dec_ref(v___y_411_);
lean_dec(v___y_410_);
lean_dec_ref(v___y_409_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2(lean_object* v_00_u03b1_417_, lean_object* v_type_418_, lean_object* v_maxFVars_x3f_419_, lean_object* v_k_420_, uint8_t v_cleanupAnnotations_421_, uint8_t v_whnfType_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_type_418_, v_maxFVars_x3f_419_, v_k_420_, v_cleanupAnnotations_421_, v_whnfType_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___boxed(lean_object* v_00_u03b1_429_, lean_object* v_type_430_, lean_object* v_maxFVars_x3f_431_, lean_object* v_k_432_, lean_object* v_cleanupAnnotations_433_, lean_object* v_whnfType_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_, lean_object* v___y_439_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_440_; uint8_t v_whnfType_boxed_441_; lean_object* v_res_442_; 
v_cleanupAnnotations_boxed_440_ = lean_unbox(v_cleanupAnnotations_433_);
v_whnfType_boxed_441_ = lean_unbox(v_whnfType_434_);
v_res_442_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2(v_00_u03b1_429_, v_type_430_, v_maxFVars_x3f_431_, v_k_432_, v_cleanupAnnotations_boxed_440_, v_whnfType_boxed_441_, v___y_435_, v___y_436_, v___y_437_, v___y_438_);
lean_dec(v___y_438_);
lean_dec_ref(v___y_437_);
lean_dec(v___y_436_);
lean_dec_ref(v___y_435_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0(lean_object* v___x_443_, lean_object* v_type_444_, uint8_t v___x_445_, uint8_t v___x_446_, lean_object* v_tuple_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_){
_start:
{
lean_object* v___x_453_; lean_object* v___x_454_; 
lean_inc_ref(v_tuple_447_);
v___x_453_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_mkTupleElems(v_tuple_447_, v___x_443_);
v___x_454_ = l_Lean_Meta_instantiateForall(v_type_444_, v___x_453_, v___y_448_, v___y_449_, v___y_450_, v___y_451_);
lean_dec_ref(v___x_453_);
if (lean_obj_tag(v___x_454_) == 0)
{
lean_object* v_a_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; uint8_t v___x_459_; lean_object* v___x_460_; 
v_a_455_ = lean_ctor_get(v___x_454_, 0);
lean_inc(v_a_455_);
lean_dec_ref_known(v___x_454_, 1);
v___x_456_ = lean_unsigned_to_nat(1u);
v___x_457_ = lean_mk_empty_array_with_capacity(v___x_456_);
v___x_458_ = lean_array_push(v___x_457_, v_tuple_447_);
v___x_459_ = 1;
v___x_460_ = l_Lean_Meta_mkForallFVars(v___x_458_, v_a_455_, v___x_445_, v___x_446_, v___x_446_, v___x_459_, v___y_448_, v___y_449_, v___y_450_, v___y_451_);
lean_dec_ref(v___x_458_);
return v___x_460_;
}
else
{
lean_dec_ref(v_tuple_447_);
return v___x_454_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0___boxed(lean_object* v___x_461_, lean_object* v_type_462_, lean_object* v___x_463_, lean_object* v___x_464_, lean_object* v_tuple_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_){
_start:
{
uint8_t v___x_1259__boxed_471_; uint8_t v___x_1260__boxed_472_; lean_object* v_res_473_; 
v___x_1259__boxed_471_ = lean_unbox(v___x_463_);
v___x_1260__boxed_472_ = lean_unbox(v___x_464_);
v_res_473_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0(v___x_461_, v_type_462_, v___x_1259__boxed_471_, v___x_1260__boxed_472_, v_tuple_465_, v___y_466_, v___y_467_, v___y_468_, v___y_469_);
lean_dec(v___y_469_);
lean_dec_ref(v___y_468_);
lean_dec(v___y_467_);
lean_dec_ref(v___y_466_);
lean_dec(v___x_461_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0(lean_object* v_k_474_, lean_object* v_b_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_){
_start:
{
lean_object* v___x_481_; 
lean_inc(v___y_479_);
lean_inc_ref(v___y_478_);
lean_inc(v___y_477_);
lean_inc_ref(v___y_476_);
v___x_481_ = lean_apply_6(v_k_474_, v_b_475_, v___y_476_, v___y_477_, v___y_478_, v___y_479_, lean_box(0));
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0___boxed(lean_object* v_k_482_, lean_object* v_b_483_, lean_object* v___y_484_, lean_object* v___y_485_, lean_object* v___y_486_, lean_object* v___y_487_, lean_object* v___y_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0(v_k_482_, v_b_483_, v___y_484_, v___y_485_, v___y_486_, v___y_487_);
lean_dec(v___y_487_);
lean_dec_ref(v___y_486_);
lean_dec(v___y_485_);
lean_dec_ref(v___y_484_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg(lean_object* v_name_490_, uint8_t v_bi_491_, lean_object* v_type_492_, lean_object* v_k_493_, uint8_t v_kind_494_, lean_object* v___y_495_, lean_object* v___y_496_, lean_object* v___y_497_, lean_object* v___y_498_){
_start:
{
lean_object* v___f_500_; lean_object* v___x_501_; 
v___f_500_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_500_, 0, v_k_493_);
v___x_501_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_490_, v_bi_491_, v_type_492_, v___f_500_, v_kind_494_, v___y_495_, v___y_496_, v___y_497_, v___y_498_);
if (lean_obj_tag(v___x_501_) == 0)
{
lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_509_; 
v_a_502_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_509_ == 0)
{
v___x_504_ = v___x_501_;
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v___x_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_507_; 
if (v_isShared_505_ == 0)
{
v___x_507_ = v___x_504_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_a_502_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
else
{
lean_object* v_a_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_517_; 
v_a_510_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_517_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_517_ == 0)
{
v___x_512_ = v___x_501_;
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_a_510_);
lean_dec(v___x_501_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_517_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_515_; 
if (v_isShared_513_ == 0)
{
v___x_515_ = v___x_512_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_a_510_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg___boxed(lean_object* v_name_518_, lean_object* v_bi_519_, lean_object* v_type_520_, lean_object* v_k_521_, lean_object* v_kind_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_, lean_object* v___y_526_, lean_object* v___y_527_){
_start:
{
uint8_t v_bi_boxed_528_; uint8_t v_kind_boxed_529_; lean_object* v_res_530_; 
v_bi_boxed_528_ = lean_unbox(v_bi_519_);
v_kind_boxed_529_ = lean_unbox(v_kind_522_);
v_res_530_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg(v_name_518_, v_bi_boxed_528_, v_type_520_, v_k_521_, v_kind_boxed_529_, v___y_523_, v___y_524_, v___y_525_, v___y_526_);
lean_dec(v___y_526_);
lean_dec_ref(v___y_525_);
lean_dec(v___y_524_);
lean_dec_ref(v___y_523_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(lean_object* v_name_531_, lean_object* v_type_532_, lean_object* v_k_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_){
_start:
{
uint8_t v___x_539_; uint8_t v___x_540_; lean_object* v___x_541_; 
v___x_539_ = 0;
v___x_540_ = 0;
v___x_541_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg(v_name_531_, v___x_539_, v_type_532_, v_k_533_, v___x_540_, v___y_534_, v___y_535_, v___y_536_, v___y_537_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg___boxed(lean_object* v_name_542_, lean_object* v_type_543_, lean_object* v_k_544_, lean_object* v___y_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_name_542_, v_type_543_, v_k_544_, v___y_545_, v___y_546_, v___y_547_, v___y_548_);
lean_dec(v___y_548_);
lean_dec_ref(v___y_547_);
lean_dec(v___y_546_);
lean_dec_ref(v___y_545_);
return v_res_550_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2(void){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_553_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__1));
v___x_554_ = lean_unsigned_to_nat(6u);
v___x_555_ = lean_unsigned_to_nat(138u);
v___x_556_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__0));
v___x_557_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_558_ = l_mkPanicMessageWithDecl(v___x_557_, v___x_556_, v___x_555_, v___x_554_, v___x_553_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1(lean_object* v___x_562_, lean_object* v_type_563_, uint8_t v___x_564_, uint8_t v___x_565_, lean_object* v___x_566_, lean_object* v_varNames_567_, lean_object* v___x_568_, lean_object* v_xs_569_, lean_object* v_x_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_576_ = lean_array_get_size(v_xs_569_);
v___x_577_ = lean_nat_dec_eq(v___x_576_, v___x_562_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec_ref(v_xs_569_);
lean_dec_ref(v_type_563_);
v___x_578_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2, &l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__2);
v___x_579_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_578_, v___y_571_, v___y_572_, v___y_573_, v___y_574_);
return v___x_579_;
}
else
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___f_582_; lean_object* v___x_583_; 
v___x_580_ = lean_box(v___x_564_);
v___x_581_ = lean_box(v___x_565_);
v___f_582_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__0___boxed), 10, 4);
lean_closure_set(v___f_582_, 0, v___x_576_);
lean_closure_set(v___f_582_, 1, v_type_563_);
lean_closure_set(v___f_582_, 2, v___x_580_);
lean_closure_set(v___f_582_, 3, v___x_581_);
v___x_583_ = l_Lean_Meta_ArgsPacker_Unary_packType(v_xs_569_, v___y_571_, v___y_572_, v___y_573_, v___y_574_);
if (lean_obj_tag(v___x_583_) == 0)
{
lean_object* v_a_584_; lean_object* v___x_585_; uint8_t v___x_586_; 
v_a_584_ = lean_ctor_get(v___x_583_, 0);
lean_inc(v_a_584_);
lean_dec_ref_known(v___x_583_, 1);
v___x_585_ = lean_unsigned_to_nat(1u);
v___x_586_ = lean_nat_dec_eq(v___x_576_, v___x_585_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_587_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4));
v___x_588_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v___x_587_, v_a_584_, v___f_582_, v___y_571_, v___y_572_, v___y_573_, v___y_574_);
return v___x_588_;
}
else
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_array_get_borrowed(v___x_566_, v_varNames_567_, v___x_568_);
lean_inc(v___x_589_);
v___x_590_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v___x_589_, v_a_584_, v___f_582_, v___y_571_, v___y_572_, v___y_573_, v___y_574_);
return v___x_590_;
}
}
else
{
lean_dec_ref(v___f_582_);
return v___x_583_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___boxed(lean_object* v___x_591_, lean_object* v_type_592_, lean_object* v___x_593_, lean_object* v___x_594_, lean_object* v___x_595_, lean_object* v_varNames_596_, lean_object* v___x_597_, lean_object* v_xs_598_, lean_object* v_x_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_, lean_object* v___y_604_){
_start:
{
uint8_t v___x_1412__boxed_605_; uint8_t v___x_1413__boxed_606_; lean_object* v_res_607_; 
v___x_1412__boxed_605_ = lean_unbox(v___x_593_);
v___x_1413__boxed_606_ = lean_unbox(v___x_594_);
v_res_607_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1(v___x_591_, v_type_592_, v___x_1412__boxed_605_, v___x_1413__boxed_606_, v___x_595_, v_varNames_596_, v___x_597_, v_xs_598_, v_x_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_);
lean_dec(v___y_603_);
lean_dec_ref(v___y_602_);
lean_dec(v___y_601_);
lean_dec_ref(v___y_600_);
lean_dec_ref(v_x_599_);
lean_dec(v___x_597_);
lean_dec_ref(v_varNames_596_);
lean_dec(v___x_595_);
lean_dec(v___x_591_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType(lean_object* v_varNames_608_, lean_object* v_type_609_, lean_object* v_a_610_, lean_object* v_a_611_, lean_object* v_a_612_, lean_object* v_a_613_){
_start:
{
lean_object* v___x_615_; lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_615_ = lean_array_get_size(v_varNames_608_);
v___x_616_ = lean_unsigned_to_nat(0u);
v___x_617_ = lean_nat_dec_eq(v___x_615_, v___x_616_);
if (v___x_617_ == 0)
{
lean_object* v___x_618_; uint8_t v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___f_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_618_ = lean_box(0);
v___x_619_ = 1;
v___x_620_ = lean_box(v___x_617_);
v___x_621_ = lean_box(v___x_619_);
lean_inc_ref(v_type_609_);
v___f_622_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___boxed), 14, 7);
lean_closure_set(v___f_622_, 0, v___x_615_);
lean_closure_set(v___f_622_, 1, v_type_609_);
lean_closure_set(v___f_622_, 2, v___x_620_);
lean_closure_set(v___f_622_, 3, v___x_621_);
lean_closure_set(v___f_622_, 4, v___x_618_);
lean_closure_set(v___f_622_, 5, v_varNames_608_);
lean_closure_set(v___f_622_, 6, v___x_616_);
v___x_623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_623_, 0, v___x_615_);
v___x_624_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_type_609_, v___x_623_, v___f_622_, v___x_617_, v___x_617_, v_a_610_, v_a_611_, v_a_612_, v_a_613_);
return v___x_624_;
}
else
{
lean_object* v___x_625_; lean_object* v___x_626_; 
lean_dec_ref(v_varNames_608_);
v___x_625_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_packType___closed__2, &l_Lean_Meta_ArgsPacker_Unary_packType___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_packType___closed__2);
v___x_626_ = l_Lean_mkArrow(v___x_625_, v_type_609_, v_a_612_, v_a_613_);
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurryType___boxed(lean_object* v_varNames_627_, lean_object* v_type_628_, lean_object* v_a_629_, lean_object* v_a_630_, lean_object* v_a_631_, lean_object* v_a_632_, lean_object* v_a_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType(v_varNames_627_, v_type_628_, v_a_629_, v_a_630_, v_a_631_, v_a_632_);
lean_dec(v_a_632_);
lean_dec_ref(v_a_631_);
lean_dec(v_a_630_);
lean_dec_ref(v_a_629_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1(lean_object* v_00_u03b1_635_, lean_object* v_name_636_, uint8_t v_bi_637_, lean_object* v_type_638_, lean_object* v_k_639_, uint8_t v_kind_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_){
_start:
{
lean_object* v___x_646_; 
v___x_646_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___redArg(v_name_636_, v_bi_637_, v_type_638_, v_k_639_, v_kind_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1___boxed(lean_object* v_00_u03b1_647_, lean_object* v_name_648_, lean_object* v_bi_649_, lean_object* v_type_650_, lean_object* v_k_651_, lean_object* v_kind_652_, lean_object* v___y_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_){
_start:
{
uint8_t v_bi_boxed_658_; uint8_t v_kind_boxed_659_; lean_object* v_res_660_; 
v_bi_boxed_658_ = lean_unbox(v_bi_649_);
v_kind_boxed_659_ = lean_unbox(v_kind_652_);
v_res_660_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1_spec__1(v_00_u03b1_647_, v_name_648_, v_bi_boxed_658_, v_type_650_, v_k_651_, v_kind_boxed_659_, v___y_653_, v___y_654_, v___y_655_, v___y_656_);
lean_dec(v___y_656_);
lean_dec_ref(v___y_655_);
lean_dec(v___y_654_);
lean_dec_ref(v___y_653_);
return v_res_660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1(lean_object* v_00_u03b1_661_, lean_object* v_name_662_, lean_object* v_type_663_, lean_object* v_k_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_name_662_, v_type_663_, v_k_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___boxed(lean_object* v_00_u03b1_671_, lean_object* v_name_672_, lean_object* v_type_673_, lean_object* v_k_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1(v_00_u03b1_671_, v_name_672_, v_type_673_, v_k_674_, v___y_675_, v___y_676_, v___y_677_, v___y_678_);
lean_dec(v___y_678_);
lean_dec_ref(v___y_677_);
lean_dec(v___y_676_);
lean_dec_ref(v___y_675_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0(lean_object* v_msgData_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v___y_684_, lean_object* v___y_685_){
_start:
{
lean_object* v___x_687_; lean_object* v_env_688_; uint8_t v___x_689_; lean_object* v_env_690_; lean_object* v___x_691_; lean_object* v_toCold_692_; lean_object* v_mctx_693_; lean_object* v_lctx_694_; lean_object* v_options_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_687_ = lean_st_ref_get(v___y_685_);
v_env_688_ = lean_ctor_get(v___x_687_, 0);
lean_inc_ref(v_env_688_);
lean_dec(v___x_687_);
v___x_689_ = 0;
v_env_690_ = l_Lean_Environment_setRecordingDeps(v_env_688_, v___x_689_);
v___x_691_ = lean_st_ref_get(v___y_683_);
v_toCold_692_ = lean_ctor_get(v___y_684_, 0);
v_mctx_693_ = lean_ctor_get(v___x_691_, 0);
lean_inc_ref(v_mctx_693_);
lean_dec(v___x_691_);
v_lctx_694_ = lean_ctor_get(v___y_682_, 2);
v_options_695_ = lean_ctor_get(v_toCold_692_, 2);
lean_inc_ref(v_options_695_);
lean_inc_ref(v_lctx_694_);
v___x_696_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_696_, 0, v_env_690_);
lean_ctor_set(v___x_696_, 1, v_mctx_693_);
lean_ctor_set(v___x_696_, 2, v_lctx_694_);
lean_ctor_set(v___x_696_, 3, v_options_695_);
v___x_697_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
lean_ctor_set(v___x_697_, 1, v_msgData_681_);
v___x_698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_698_, 0, v___x_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0___boxed(lean_object* v_msgData_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0(v_msgData_699_, v___y_700_, v___y_701_, v___y_702_, v___y_703_);
lean_dec(v___y_703_);
lean_dec_ref(v___y_702_);
lean_dec(v___y_701_);
lean_dec_ref(v___y_700_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(lean_object* v_msg_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_, lean_object* v___y_710_){
_start:
{
lean_object* v_ref_712_; lean_object* v___x_713_; lean_object* v_a_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_722_; 
v_ref_712_ = lean_ctor_get(v___y_709_, 2);
v___x_713_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0_spec__0(v_msg_706_, v___y_707_, v___y_708_, v___y_709_, v___y_710_);
v_a_714_ = lean_ctor_get(v___x_713_, 0);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_713_);
if (v_isSharedCheck_722_ == 0)
{
v___x_716_ = v___x_713_;
v_isShared_717_ = v_isSharedCheck_722_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_a_714_);
lean_dec(v___x_713_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_722_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
lean_object* v___x_718_; lean_object* v___x_720_; 
lean_inc(v_ref_712_);
v___x_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_718_, 0, v_ref_712_);
lean_ctor_set(v___x_718_, 1, v_a_714_);
if (v_isShared_717_ == 0)
{
lean_ctor_set_tag(v___x_716_, 1);
lean_ctor_set(v___x_716_, 0, v___x_718_);
v___x_720_ = v___x_716_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v___x_718_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg___boxed(lean_object* v_msg_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v_msg_723_, v___y_724_, v___y_725_, v___y_726_, v___y_727_);
lean_dec(v___y_727_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_725_);
lean_dec_ref(v___y_724_);
return v_res_729_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1(void){
_start:
{
lean_object* v___x_731_; lean_object* v___x_732_; 
v___x_731_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__0));
v___x_732_ = l_Lean_stringToMessageData(v___x_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1___boxed(lean_object** _args){
lean_object* v___x_733_ = _args[0];
lean_object* v___x_734_ = _args[1];
lean_object* v___x_735_ = _args[2];
lean_object* v_arg_736_ = _args[3];
lean_object* v_arg_737_ = _args[4];
lean_object* v_a_738_ = _args[5];
lean_object* v_alt_739_ = _args[6];
lean_object* v_tail_740_ = _args[7];
lean_object* v_u_741_ = _args[8];
lean_object* v___x_742_ = _args[9];
lean_object* v___x_743_ = _args[10];
lean_object* v___x_744_ = _args[11];
lean_object* v_head_745_ = _args[12];
lean_object* v_x_746_ = _args[13];
lean_object* v___y_747_ = _args[14];
lean_object* v___y_748_ = _args[15];
lean_object* v___y_749_ = _args[16];
lean_object* v___y_750_ = _args[17];
lean_object* v___y_751_ = _args[18];
_start:
{
uint8_t v___x_2865__boxed_752_; uint8_t v___x_2866__boxed_753_; uint8_t v___x_2867__boxed_754_; lean_object* v_res_755_; 
v___x_2865__boxed_752_ = lean_unbox(v___x_742_);
v___x_2866__boxed_753_ = lean_unbox(v___x_743_);
v___x_2867__boxed_754_ = lean_unbox(v___x_744_);
v_res_755_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1(v___x_733_, v___x_734_, v___x_735_, v_arg_736_, v_arg_737_, v_a_738_, v_alt_739_, v_tail_740_, v_u_741_, v___x_2865__boxed_752_, v___x_2866__boxed_753_, v___x_2867__boxed_754_, v_head_745_, v_x_746_, v___y_747_, v___y_748_, v___y_749_, v___y_750_);
lean_dec(v___y_750_);
lean_dec_ref(v___y_749_);
lean_dec(v___y_748_);
lean_dec_ref(v___y_747_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn(lean_object* v_varNames_760_, lean_object* v_e_761_, lean_object* v_u_762_, lean_object* v_codomain_763_, lean_object* v_alt_764_, lean_object* v_a_765_, lean_object* v_a_766_, lean_object* v_a_767_, lean_object* v_a_768_){
_start:
{
if (lean_obj_tag(v_varNames_760_) == 0)
{
lean_object* v___x_770_; 
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
v___x_770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_770_, 0, v_alt_764_);
return v___x_770_;
}
else
{
lean_object* v_tail_771_; 
v_tail_771_ = lean_ctor_get(v_varNames_760_, 1);
lean_inc(v_tail_771_);
if (lean_obj_tag(v_tail_771_) == 0)
{
lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
lean_dec_ref_known(v_varNames_760_, 2);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
v___x_772_ = lean_unsigned_to_nat(1u);
v___x_773_ = lean_mk_empty_array_with_capacity(v___x_772_);
v___x_774_ = lean_array_push(v___x_773_, v_e_761_);
v___x_775_ = l_Lean_Expr_beta(v_alt_764_, v___x_774_);
v___x_776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
return v___x_776_;
}
else
{
lean_object* v_head_777_; lean_object* v___x_779_; uint8_t v_isShared_780_; uint8_t v_isSharedCheck_833_; 
v_head_777_ = lean_ctor_get(v_varNames_760_, 0);
v_isSharedCheck_833_ = !lean_is_exclusive(v_varNames_760_);
if (v_isSharedCheck_833_ == 0)
{
lean_object* v_unused_834_; 
v_unused_834_ = lean_ctor_get(v_varNames_760_, 1);
lean_dec(v_unused_834_);
v___x_779_ = v_varNames_760_;
v_isShared_780_ = v_isSharedCheck_833_;
goto v_resetjp_778_;
}
else
{
lean_inc(v_head_777_);
lean_dec(v_varNames_760_);
v___x_779_ = lean_box(0);
v_isShared_780_ = v_isSharedCheck_833_;
goto v_resetjp_778_;
}
v_resetjp_778_:
{
lean_object* v_head_781_; lean_object* v___x_782_; 
v_head_781_ = lean_ctor_get(v_tail_771_, 0);
lean_inc(v_head_781_);
lean_inc(v_a_768_);
lean_inc_ref(v_a_767_);
lean_inc(v_a_766_);
lean_inc_ref(v_a_765_);
lean_inc_ref(v_e_761_);
v___x_782_ = lean_infer_type(v_e_761_, v_a_765_, v_a_766_, v_a_767_, v_a_768_);
if (lean_obj_tag(v___x_782_) == 0)
{
lean_object* v_a_783_; lean_object* v___y_785_; lean_object* v___y_786_; lean_object* v___y_787_; lean_object* v___y_788_; lean_object* v___x_793_; 
v_a_783_ = lean_ctor_get(v___x_782_, 0);
lean_inc_n(v_a_783_, 2);
lean_dec_ref_known(v___x_782_, 1);
v___x_793_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_a_783_, v_a_766_);
if (lean_obj_tag(v___x_793_) == 0)
{
lean_object* v_a_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v_a_794_ = lean_ctor_get(v___x_793_, 0);
lean_inc(v_a_794_);
lean_dec_ref_known(v___x_793_, 1);
v___x_795_ = l_Lean_Expr_cleanupAnnotations(v_a_794_);
lean_dec(v_a_794_);
v___x_796_ = l_Lean_Expr_isApp(v___x_795_);
if (v___x_796_ == 0)
{
lean_dec_ref(v___x_795_);
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec(v_head_777_);
lean_dec_ref(v_alt_764_);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
v___y_785_ = v_a_765_;
v___y_786_ = v_a_766_;
v___y_787_ = v_a_767_;
v___y_788_ = v_a_768_;
goto v___jp_784_;
}
else
{
lean_object* v___x_797_; uint8_t v___x_798_; 
v___x_797_ = l_Lean_Expr_appFnCleanup___redArg(v___x_795_);
v___x_798_ = l_Lean_Expr_isApp(v___x_797_);
if (v___x_798_ == 0)
{
lean_dec_ref(v___x_797_);
lean_dec_ref(v___x_795_);
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec(v_head_777_);
lean_dec_ref(v_alt_764_);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
v___y_785_ = v_a_765_;
v___y_786_ = v_a_766_;
v___y_787_ = v_a_767_;
v___y_788_ = v_a_768_;
goto v___jp_784_;
}
else
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; uint8_t v___x_802_; 
v___x_799_ = l_Lean_Expr_appFnCleanup___redArg(v___x_797_);
v___x_800_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__0));
v___x_801_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
v___x_802_ = l_Lean_Expr_isConstOf(v___x_799_, v___x_801_);
lean_dec_ref(v___x_799_);
if (v___x_802_ == 0)
{
lean_dec_ref(v___x_797_);
lean_dec_ref(v___x_795_);
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec(v_head_777_);
lean_dec_ref(v_alt_764_);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
v___y_785_ = v_a_765_;
v___y_786_ = v_a_766_;
v___y_787_ = v_a_767_;
v___y_788_ = v_a_768_;
goto v___jp_784_;
}
else
{
lean_object* v_arg_803_; lean_object* v_arg_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; uint8_t v___x_811_; lean_object* v___x_812_; 
v_arg_803_ = lean_ctor_get(v___x_795_, 1);
lean_inc_ref(v_arg_803_);
lean_dec_ref(v___x_795_);
v_arg_804_ = lean_ctor_get(v___x_797_, 1);
lean_inc_ref(v_arg_804_);
lean_dec_ref(v___x_797_);
v___x_805_ = l_Lean_Expr_getAppFn(v_a_783_);
lean_dec(v_a_783_);
v___x_806_ = l_Lean_Expr_constLevels_x21(v___x_805_);
lean_dec_ref(v___x_805_);
v___x_807_ = lean_unsigned_to_nat(1u);
v___x_808_ = lean_mk_empty_array_with_capacity(v___x_807_);
lean_inc_ref(v_e_761_);
lean_inc_ref(v___x_808_);
v___x_809_ = lean_array_push(v___x_808_, v_e_761_);
v___x_810_ = 0;
v___x_811_ = 1;
v___x_812_ = l_Lean_Meta_mkLambdaFVars(v___x_809_, v_codomain_763_, v___x_810_, v___x_802_, v___x_810_, v___x_802_, v___x_811_, v_a_765_, v_a_766_, v_a_767_, v_a_768_);
lean_dec_ref(v___x_809_);
if (lean_obj_tag(v___x_812_) == 0)
{
lean_object* v_a_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___f_817_; lean_object* v___x_818_; 
v_a_813_ = lean_ctor_get(v___x_812_, 0);
lean_inc_n(v_a_813_, 2);
lean_dec_ref_known(v___x_812_, 1);
v___x_814_ = lean_box(v___x_810_);
v___x_815_ = lean_box(v___x_802_);
v___x_816_ = lean_box(v___x_811_);
lean_inc(v_u_762_);
lean_inc_ref(v_arg_803_);
lean_inc_ref_n(v_arg_804_, 2);
lean_inc(v___x_806_);
v___f_817_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1___boxed), 19, 13);
lean_closure_set(v___f_817_, 0, v___x_808_);
lean_closure_set(v___f_817_, 1, v___x_800_);
lean_closure_set(v___f_817_, 2, v___x_806_);
lean_closure_set(v___f_817_, 3, v_arg_804_);
lean_closure_set(v___f_817_, 4, v_arg_803_);
lean_closure_set(v___f_817_, 5, v_a_813_);
lean_closure_set(v___f_817_, 6, v_alt_764_);
lean_closure_set(v___f_817_, 7, v_tail_771_);
lean_closure_set(v___f_817_, 8, v_u_762_);
lean_closure_set(v___f_817_, 9, v___x_814_);
lean_closure_set(v___f_817_, 10, v___x_815_);
lean_closure_set(v___f_817_, 11, v___x_816_);
lean_closure_set(v___f_817_, 12, v_head_781_);
v___x_818_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_777_, v_arg_804_, v___f_817_, v_a_765_, v_a_766_, v_a_767_, v_a_768_);
if (lean_obj_tag(v___x_818_) == 0)
{
lean_object* v_a_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_832_; 
v_a_819_ = lean_ctor_get(v___x_818_, 0);
v_isSharedCheck_832_ = !lean_is_exclusive(v___x_818_);
if (v_isSharedCheck_832_ == 0)
{
v___x_821_ = v___x_818_;
v_isShared_822_ = v_isSharedCheck_832_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_a_819_);
lean_dec(v___x_818_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_832_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_823_; lean_object* v___x_825_; 
v___x_823_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__3));
if (v_isShared_780_ == 0)
{
lean_ctor_set(v___x_779_, 1, v___x_806_);
lean_ctor_set(v___x_779_, 0, v_u_762_);
v___x_825_ = v___x_779_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v_u_762_);
lean_ctor_set(v_reuseFailAlloc_831_, 1, v___x_806_);
v___x_825_ = v_reuseFailAlloc_831_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_829_; 
v___x_826_ = l_Lean_Expr_const___override(v___x_823_, v___x_825_);
v___x_827_ = l_Lean_mkApp5(v___x_826_, v_arg_804_, v_arg_803_, v_a_813_, v_e_761_, v_a_819_);
if (v_isShared_822_ == 0)
{
lean_ctor_set(v___x_821_, 0, v___x_827_);
v___x_829_ = v___x_821_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v___x_827_);
v___x_829_ = v_reuseFailAlloc_830_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
return v___x_829_;
}
}
}
}
else
{
lean_dec(v_a_813_);
lean_dec(v___x_806_);
lean_dec_ref(v_arg_804_);
lean_dec_ref(v_arg_803_);
lean_del_object(v___x_779_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
return v___x_818_;
}
}
else
{
lean_dec_ref(v___x_808_);
lean_dec(v___x_806_);
lean_dec_ref(v_arg_804_);
lean_dec_ref(v_arg_803_);
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec(v_head_777_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec_ref(v_alt_764_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
return v___x_812_;
}
}
}
}
}
else
{
lean_dec(v_a_783_);
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec(v_head_777_);
lean_dec_ref(v_alt_764_);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
return v___x_793_;
}
v___jp_784_:
{
lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_789_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___closed__1);
v___x_790_ = l_Lean_MessageData_ofExpr(v_a_783_);
v___x_791_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_791_, 0, v___x_789_);
lean_ctor_set(v___x_791_, 1, v___x_790_);
v___x_792_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_791_, v___y_785_, v___y_786_, v___y_787_, v___y_788_);
return v___x_792_;
}
}
else
{
lean_dec(v_head_781_);
lean_del_object(v___x_779_);
lean_dec_ref_known(v_tail_771_, 2);
lean_dec(v_head_777_);
lean_dec_ref(v_alt_764_);
lean_dec_ref(v_codomain_763_);
lean_dec(v_u_762_);
lean_dec_ref(v_e_761_);
return v___x_782_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0(lean_object* v___x_835_, lean_object* v___x_836_, lean_object* v_arg_837_, lean_object* v_arg_838_, lean_object* v_x_839_, lean_object* v___x_840_, lean_object* v_a_841_, lean_object* v_alt_842_, lean_object* v___x_843_, lean_object* v_tail_844_, lean_object* v_u_845_, uint8_t v___x_846_, uint8_t v___x_847_, uint8_t v___x_848_, lean_object* v_y_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_){
_start:
{
lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; 
v___x_855_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__6));
v___x_856_ = l_Lean_Name_mkStr2(v___x_835_, v___x_855_);
v___x_857_ = l_Lean_Expr_const___override(v___x_856_, v___x_836_);
lean_inc_ref_n(v_y_849_, 2);
lean_inc_ref(v_x_839_);
v___x_858_ = l_Lean_mkApp4(v___x_857_, v_arg_837_, v_arg_838_, v_x_839_, v_y_849_);
v___x_859_ = lean_array_push(v___x_840_, v___x_858_);
v___x_860_ = l_Lean_Expr_beta(v_a_841_, v___x_859_);
v___x_861_ = l_Lean_Expr_beta(v_alt_842_, v___x_843_);
v___x_862_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn(v_tail_844_, v_y_849_, v_u_845_, v___x_860_, v___x_861_, v___y_850_, v___y_851_, v___y_852_, v___y_853_);
if (lean_obj_tag(v___x_862_) == 0)
{
lean_object* v_a_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v_a_863_ = lean_ctor_get(v___x_862_, 0);
lean_inc(v_a_863_);
lean_dec_ref_known(v___x_862_, 1);
v___x_864_ = lean_unsigned_to_nat(2u);
v___x_865_ = lean_mk_empty_array_with_capacity(v___x_864_);
v___x_866_ = lean_array_push(v___x_865_, v_x_839_);
v___x_867_ = lean_array_push(v___x_866_, v_y_849_);
v___x_868_ = l_Lean_Meta_mkLambdaFVars(v___x_867_, v_a_863_, v___x_846_, v___x_847_, v___x_846_, v___x_847_, v___x_848_, v___y_850_, v___y_851_, v___y_852_, v___y_853_);
lean_dec_ref(v___x_867_);
return v___x_868_;
}
else
{
lean_dec_ref(v_y_849_);
lean_dec_ref(v_x_839_);
return v___x_862_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0___boxed(lean_object** _args){
lean_object* v___x_869_ = _args[0];
lean_object* v___x_870_ = _args[1];
lean_object* v_arg_871_ = _args[2];
lean_object* v_arg_872_ = _args[3];
lean_object* v_x_873_ = _args[4];
lean_object* v___x_874_ = _args[5];
lean_object* v_a_875_ = _args[6];
lean_object* v_alt_876_ = _args[7];
lean_object* v___x_877_ = _args[8];
lean_object* v_tail_878_ = _args[9];
lean_object* v_u_879_ = _args[10];
lean_object* v___x_880_ = _args[11];
lean_object* v___x_881_ = _args[12];
lean_object* v___x_882_ = _args[13];
lean_object* v_y_883_ = _args[14];
lean_object* v___y_884_ = _args[15];
lean_object* v___y_885_ = _args[16];
lean_object* v___y_886_ = _args[17];
lean_object* v___y_887_ = _args[18];
lean_object* v___y_888_ = _args[19];
_start:
{
uint8_t v___x_2886__boxed_889_; uint8_t v___x_2887__boxed_890_; uint8_t v___x_2888__boxed_891_; lean_object* v_res_892_; 
v___x_2886__boxed_889_ = lean_unbox(v___x_880_);
v___x_2887__boxed_890_ = lean_unbox(v___x_881_);
v___x_2888__boxed_891_ = lean_unbox(v___x_882_);
v_res_892_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0(v___x_869_, v___x_870_, v_arg_871_, v_arg_872_, v_x_873_, v___x_874_, v_a_875_, v_alt_876_, v___x_877_, v_tail_878_, v_u_879_, v___x_2886__boxed_889_, v___x_2887__boxed_890_, v___x_2888__boxed_891_, v_y_883_, v___y_884_, v___y_885_, v___y_886_, v___y_887_);
lean_dec(v___y_887_);
lean_dec_ref(v___y_886_);
lean_dec(v___y_885_);
lean_dec_ref(v___y_884_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__1(lean_object* v___x_893_, lean_object* v___x_894_, lean_object* v___x_895_, lean_object* v_arg_896_, lean_object* v_arg_897_, lean_object* v_a_898_, lean_object* v_alt_899_, lean_object* v_tail_900_, lean_object* v_u_901_, uint8_t v___x_902_, uint8_t v___x_903_, uint8_t v___x_904_, lean_object* v_head_905_, lean_object* v_x_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_){
_start:
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___f_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
lean_inc_ref(v_x_906_);
lean_inc_ref(v___x_893_);
v___x_912_ = lean_array_push(v___x_893_, v_x_906_);
v___x_913_ = lean_box(v___x_902_);
v___x_914_ = lean_box(v___x_903_);
v___x_915_ = lean_box(v___x_904_);
lean_inc_ref(v___x_912_);
lean_inc_ref(v_arg_897_);
v___f_916_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___lam__0___boxed), 20, 14);
lean_closure_set(v___f_916_, 0, v___x_894_);
lean_closure_set(v___f_916_, 1, v___x_895_);
lean_closure_set(v___f_916_, 2, v_arg_896_);
lean_closure_set(v___f_916_, 3, v_arg_897_);
lean_closure_set(v___f_916_, 4, v_x_906_);
lean_closure_set(v___f_916_, 5, v___x_893_);
lean_closure_set(v___f_916_, 6, v_a_898_);
lean_closure_set(v___f_916_, 7, v_alt_899_);
lean_closure_set(v___f_916_, 8, v___x_912_);
lean_closure_set(v___f_916_, 9, v_tail_900_);
lean_closure_set(v___f_916_, 10, v_u_901_);
lean_closure_set(v___f_916_, 11, v___x_913_);
lean_closure_set(v___f_916_, 12, v___x_914_);
lean_closure_set(v___f_916_, 13, v___x_915_);
v___x_917_ = l_Lean_Expr_beta(v_arg_897_, v___x_912_);
v___x_918_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_905_, v___x_917_, v___f_916_, v___y_907_, v___y_908_, v___y_909_, v___y_910_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn___boxed(lean_object* v_varNames_919_, lean_object* v_e_920_, lean_object* v_u_921_, lean_object* v_codomain_922_, lean_object* v_alt_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_){
_start:
{
lean_object* v_res_929_; 
v_res_929_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn(v_varNames_919_, v_e_920_, v_u_921_, v_codomain_922_, v_alt_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_);
lean_dec(v_a_927_);
lean_dec_ref(v_a_926_);
lean_dec(v_a_925_);
lean_dec_ref(v_a_924_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0(lean_object* v_00_u03b1_930_, lean_object* v_msg_931_, lean_object* v___y_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v_msg_931_, v___y_932_, v___y_933_, v___y_934_, v___y_935_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___boxed(lean_object* v_00_u03b1_938_, lean_object* v_msg_939_, lean_object* v___y_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0(v_00_u03b1_938_, v_msg_939_, v___y_940_, v___y_941_, v___y_942_, v___y_943_);
lean_dec(v___y_943_);
lean_dec_ref(v___y_942_);
lean_dec(v___y_941_);
lean_dec_ref(v___y_940_);
return v_res_945_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2(void){
_start:
{
lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_948_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1));
v___x_949_ = lean_unsigned_to_nat(23u);
v___x_950_ = lean_unsigned_to_nat(180u);
v___x_951_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__0));
v___x_952_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_953_ = l_mkPanicMessageWithDecl(v___x_952_, v___x_951_, v___x_950_, v___x_949_, v___x_948_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0(lean_object* v___x_954_, lean_object* v___x_955_, lean_object* v_varNames_956_, lean_object* v_e_957_, uint8_t v___x_958_, uint8_t v___x_959_, lean_object* v_xs_960_, lean_object* v_codomain_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_){
_start:
{
lean_object* v___x_967_; uint8_t v___x_968_; 
v___x_967_ = lean_array_get_size(v_xs_960_);
v___x_968_ = lean_nat_dec_eq(v___x_967_, v___x_954_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; lean_object* v___x_970_; 
lean_dec_ref(v_codomain_961_);
lean_dec_ref(v_e_957_);
lean_dec_ref(v_varNames_956_);
v___x_969_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2, &l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__2);
v___x_970_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_969_, v___y_962_, v___y_963_, v___y_964_, v___y_965_);
return v___x_970_;
}
else
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = lean_array_fget_borrowed(v_xs_960_, v___x_955_);
lean_inc_ref(v_codomain_961_);
v___x_972_ = l_Lean_Meta_getLevel(v_codomain_961_, v___y_962_, v___y_963_, v___y_964_, v___y_965_);
if (lean_obj_tag(v___x_972_) == 0)
{
lean_object* v_a_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
v_a_973_ = lean_ctor_get(v___x_972_, 0);
lean_inc(v_a_973_);
lean_dec_ref_known(v___x_972_, 1);
v___x_974_ = lean_array_to_list(v_varNames_956_);
lean_inc(v___x_971_);
v___x_975_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn(v___x_974_, v___x_971_, v_a_973_, v_codomain_961_, v_e_957_, v___y_962_, v___y_963_, v___y_964_, v___y_965_);
if (lean_obj_tag(v___x_975_) == 0)
{
lean_object* v_a_976_; lean_object* v___x_977_; lean_object* v___x_978_; uint8_t v___x_979_; lean_object* v___x_980_; 
v_a_976_ = lean_ctor_get(v___x_975_, 0);
lean_inc(v_a_976_);
lean_dec_ref_known(v___x_975_, 1);
v___x_977_ = lean_mk_empty_array_with_capacity(v___x_954_);
lean_inc(v___x_971_);
v___x_978_ = lean_array_push(v___x_977_, v___x_971_);
v___x_979_ = 1;
v___x_980_ = l_Lean_Meta_mkLambdaFVars(v___x_978_, v_a_976_, v___x_958_, v___x_959_, v___x_958_, v___x_959_, v___x_979_, v___y_962_, v___y_963_, v___y_964_, v___y_965_);
lean_dec_ref(v___x_978_);
return v___x_980_;
}
else
{
return v___x_975_;
}
}
else
{
lean_object* v_a_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_988_; 
lean_dec_ref(v_codomain_961_);
lean_dec_ref(v_e_957_);
lean_dec_ref(v_varNames_956_);
v_a_981_ = lean_ctor_get(v___x_972_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_972_);
if (v_isSharedCheck_988_ == 0)
{
v___x_983_ = v___x_972_;
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_a_981_);
lean_dec(v___x_972_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_986_; 
if (v_isShared_984_ == 0)
{
v___x_986_ = v___x_983_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_a_981_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___boxed(lean_object* v___x_989_, lean_object* v___x_990_, lean_object* v_varNames_991_, lean_object* v_e_992_, lean_object* v___x_993_, lean_object* v___x_994_, lean_object* v_xs_995_, lean_object* v_codomain_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_){
_start:
{
uint8_t v___x_799__boxed_1002_; uint8_t v___x_800__boxed_1003_; lean_object* v_res_1004_; 
v___x_799__boxed_1002_ = lean_unbox(v___x_993_);
v___x_800__boxed_1003_ = lean_unbox(v___x_994_);
v_res_1004_ = l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0(v___x_989_, v___x_990_, v_varNames_991_, v_e_992_, v___x_799__boxed_1002_, v___x_800__boxed_1003_, v_xs_995_, v_codomain_996_, v___y_997_, v___y_998_, v___y_999_, v___y_1000_);
lean_dec(v___y_1000_);
lean_dec_ref(v___y_999_);
lean_dec(v___y_998_);
lean_dec_ref(v___y_997_);
lean_dec_ref(v_xs_995_);
lean_dec(v___x_990_);
lean_dec(v___x_989_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry(lean_object* v_varNames_1010_, lean_object* v_e_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_, lean_object* v_a_1015_){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; uint8_t v___x_1019_; 
v___x_1017_ = lean_array_get_size(v_varNames_1010_);
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = lean_nat_dec_eq(v___x_1017_, v___x_1018_);
if (v___x_1019_ == 0)
{
uint8_t v___x_1020_; lean_object* v___x_1021_; 
v___x_1020_ = 1;
lean_inc(v_a_1015_);
lean_inc_ref(v_a_1014_);
lean_inc(v_a_1013_);
lean_inc_ref(v_a_1012_);
lean_inc_ref(v_e_1011_);
v___x_1021_ = lean_infer_type(v_e_1011_, v_a_1012_, v_a_1013_, v_a_1014_, v_a_1015_);
if (lean_obj_tag(v___x_1021_) == 0)
{
lean_object* v_a_1022_; lean_object* v___x_1023_; 
v_a_1022_ = lean_ctor_get(v___x_1021_, 0);
lean_inc(v_a_1022_);
lean_dec_ref_known(v___x_1021_, 1);
lean_inc_ref(v_varNames_1010_);
v___x_1023_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType(v_varNames_1010_, v_a_1022_, v_a_1012_, v_a_1013_, v_a_1014_, v_a_1015_);
if (lean_obj_tag(v___x_1023_) == 0)
{
lean_object* v_a_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___f_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v_a_1024_ = lean_ctor_get(v___x_1023_, 0);
lean_inc(v_a_1024_);
lean_dec_ref_known(v___x_1023_, 1);
v___x_1025_ = lean_unsigned_to_nat(1u);
v___x_1026_ = lean_box(v___x_1019_);
v___x_1027_ = lean_box(v___x_1020_);
v___f_1028_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___boxed), 13, 6);
lean_closure_set(v___f_1028_, 0, v___x_1025_);
lean_closure_set(v___f_1028_, 1, v___x_1018_);
lean_closure_set(v___f_1028_, 2, v_varNames_1010_);
lean_closure_set(v___f_1028_, 3, v_e_1011_);
lean_closure_set(v___f_1028_, 4, v___x_1026_);
lean_closure_set(v___f_1028_, 5, v___x_1027_);
v___x_1029_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0));
v___x_1030_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_a_1024_, v___x_1029_, v___f_1028_, v___x_1019_, v___x_1019_, v_a_1012_, v_a_1013_, v_a_1014_, v_a_1015_);
return v___x_1030_;
}
else
{
lean_dec_ref(v_e_1011_);
lean_dec_ref(v_varNames_1010_);
return v___x_1023_;
}
}
else
{
lean_dec_ref(v_e_1011_);
lean_dec_ref(v_varNames_1010_);
return v___x_1021_;
}
}
else
{
lean_object* v___x_1031_; uint8_t v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
lean_dec_ref(v_varNames_1010_);
v___x_1031_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2));
v___x_1032_ = 0;
v___x_1033_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_packType___closed__2, &l_Lean_Meta_ArgsPacker_Unary_packType___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_packType___closed__2);
v___x_1034_ = l_Lean_mkLambda(v___x_1031_, v___x_1032_, v___x_1033_, v_e_1011_);
v___x_1035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
return v___x_1035_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Unary_uncurry___boxed(lean_object* v_varNames_1036_, lean_object* v_e_1037_, lean_object* v_a_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l_Lean_Meta_ArgsPacker_Unary_uncurry(v_varNames_1036_, v_e_1037_, v_a_1038_, v_a_1039_, v_a_1040_, v_a_1041_);
lean_dec(v_a_1041_);
lean_dec_ref(v_a_1040_);
lean_dec(v_a_1039_);
lean_dec_ref(v_a_1038_);
return v_res_1043_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v_dummy_1046_; 
v___x_1044_ = lean_box(0);
v___x_1045_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_packType___closed__1));
v_dummy_1046_ = l_Lean_Expr_const___override(v___x_1045_, v___x_1044_);
return v_dummy_1046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0(lean_object* v_args_1047_, lean_object* v_type_1048_, lean_object* v_packedDomain_1049_, lean_object* v_tail_1050_, lean_object* v_x_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_){
_start:
{
lean_object* v_dummy_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v_dummy_1057_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0);
lean_inc_ref(v_x_1051_);
v___x_1058_ = lean_array_push(v_args_1047_, v_x_1051_);
v___x_1059_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(v_type_1048_, v_packedDomain_1049_, v_dummy_1057_, v___x_1058_, v_tail_1050_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_);
if (lean_obj_tag(v___x_1059_) == 0)
{
lean_object* v_a_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; uint8_t v___x_1064_; uint8_t v___x_1065_; uint8_t v___x_1066_; lean_object* v___x_1067_; 
v_a_1060_ = lean_ctor_get(v___x_1059_, 0);
lean_inc(v_a_1060_);
lean_dec_ref_known(v___x_1059_, 1);
v___x_1061_ = lean_unsigned_to_nat(1u);
v___x_1062_ = lean_mk_empty_array_with_capacity(v___x_1061_);
v___x_1063_ = lean_array_push(v___x_1062_, v_x_1051_);
v___x_1064_ = 0;
v___x_1065_ = 1;
v___x_1066_ = 1;
v___x_1067_ = l_Lean_Meta_mkForallFVars(v___x_1063_, v_a_1060_, v___x_1064_, v___x_1065_, v___x_1065_, v___x_1066_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_);
lean_dec_ref(v___x_1063_);
return v___x_1067_;
}
else
{
lean_dec_ref(v_x_1051_);
return v___x_1059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___boxed(lean_object* v_args_1068_, lean_object* v_type_1069_, lean_object* v_packedDomain_1070_, lean_object* v_tail_1071_, lean_object* v_x_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0(v_args_1068_, v_type_1069_, v_packedDomain_1070_, v_tail_1071_, v_x_1072_, v___y_1073_, v___y_1074_, v___y_1075_, v___y_1076_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v___y_1074_);
lean_dec_ref(v___y_1073_);
return v_res_1078_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1(void){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__0));
v___x_1081_ = l_Lean_stringToMessageData(v___x_1080_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1___boxed(lean_object* v_arg_1082_, lean_object* v_args_1083_, lean_object* v_type_1084_, lean_object* v_packedDomain_1085_, lean_object* v_tail_1086_, lean_object* v___x_1087_, lean_object* v_x_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_){
_start:
{
uint8_t v___x_615__boxed_1094_; lean_object* v_res_1095_; 
v___x_615__boxed_1094_ = lean_unbox(v___x_1087_);
v_res_1095_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1(v_arg_1082_, v_args_1083_, v_type_1084_, v_packedDomain_1085_, v_tail_1086_, v___x_615__boxed_1094_, v_x_1088_, v___y_1089_, v___y_1090_, v___y_1091_, v___y_1092_);
lean_dec(v___y_1092_);
lean_dec_ref(v___y_1091_);
lean_dec(v___y_1090_);
lean_dec_ref(v___y_1089_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(lean_object* v_type_1096_, lean_object* v_packedDomain_1097_, lean_object* v_domain_1098_, lean_object* v_args_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_){
_start:
{
if (lean_obj_tag(v_a_1100_) == 0)
{
lean_object* v_packedArg_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
lean_dec_ref(v_domain_1098_);
v_packedArg_1106_ = l_Lean_Meta_ArgsPacker_Unary_pack(v_packedDomain_1097_, v_args_1099_);
lean_dec_ref(v_args_1099_);
lean_dec_ref(v_packedDomain_1097_);
v___x_1107_ = lean_unsigned_to_nat(1u);
v___x_1108_ = lean_mk_empty_array_with_capacity(v___x_1107_);
v___x_1109_ = lean_array_push(v___x_1108_, v_packedArg_1106_);
v___x_1110_ = l_Lean_Meta_instantiateForall(v_type_1096_, v___x_1109_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
lean_dec_ref(v___x_1109_);
return v___x_1110_;
}
else
{
lean_object* v_tail_1111_; 
v_tail_1111_ = lean_ctor_get(v_a_1100_, 1);
lean_inc(v_tail_1111_);
if (lean_obj_tag(v_tail_1111_) == 0)
{
lean_object* v_head_1112_; lean_object* v___f_1113_; lean_object* v___x_1114_; 
v_head_1112_ = lean_ctor_get(v_a_1100_, 0);
lean_inc(v_head_1112_);
lean_dec_ref_known(v_a_1100_, 2);
v___f_1113_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___boxed), 10, 4);
lean_closure_set(v___f_1113_, 0, v_args_1099_);
lean_closure_set(v___f_1113_, 1, v_type_1096_);
lean_closure_set(v___f_1113_, 2, v_packedDomain_1097_);
lean_closure_set(v___f_1113_, 3, v_tail_1111_);
v___x_1114_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_1112_, v_domain_1098_, v___f_1113_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
return v___x_1114_;
}
else
{
lean_object* v_head_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1142_; 
v_head_1115_ = lean_ctor_get(v_a_1100_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_a_1100_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v_a_1100_, 1);
lean_dec(v_unused_1143_);
v___x_1117_ = v_a_1100_;
v_isShared_1118_ = v_isSharedCheck_1142_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_head_1115_);
lean_dec(v_a_1100_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1142_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1130_ = l_Lean_Expr_cleanupAnnotations(v_domain_1098_);
v___x_1131_ = l_Lean_Expr_isApp(v___x_1130_);
if (v___x_1131_ == 0)
{
lean_dec_ref(v___x_1130_);
lean_dec(v_head_1115_);
lean_dec(v_tail_1111_);
lean_dec_ref(v_args_1099_);
lean_dec_ref(v_packedDomain_1097_);
lean_dec_ref(v_type_1096_);
v___y_1120_ = v_a_1101_;
v___y_1121_ = v_a_1102_;
v___y_1122_ = v_a_1103_;
v___y_1123_ = v_a_1104_;
goto v___jp_1119_;
}
else
{
lean_object* v___x_1132_; uint8_t v___x_1133_; 
v___x_1132_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1130_);
v___x_1133_ = l_Lean_Expr_isApp(v___x_1132_);
if (v___x_1133_ == 0)
{
lean_dec_ref(v___x_1132_);
lean_dec_ref(v___x_1130_);
lean_dec(v_head_1115_);
lean_dec(v_tail_1111_);
lean_dec_ref(v_args_1099_);
lean_dec_ref(v_packedDomain_1097_);
lean_dec_ref(v_type_1096_);
v___y_1120_ = v_a_1101_;
v___y_1121_ = v_a_1102_;
v___y_1122_ = v_a_1103_;
v___y_1123_ = v_a_1104_;
goto v___jp_1119_;
}
else
{
lean_object* v___x_1134_; lean_object* v___x_1135_; uint8_t v___x_1136_; 
v___x_1134_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1132_);
v___x_1135_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
v___x_1136_ = l_Lean_Expr_isConstOf(v___x_1134_, v___x_1135_);
lean_dec_ref(v___x_1134_);
if (v___x_1136_ == 0)
{
lean_dec_ref(v___x_1132_);
lean_dec_ref(v___x_1130_);
lean_dec(v_head_1115_);
lean_dec(v_tail_1111_);
lean_dec_ref(v_args_1099_);
lean_dec_ref(v_packedDomain_1097_);
lean_dec_ref(v_type_1096_);
v___y_1120_ = v_a_1101_;
v___y_1121_ = v_a_1102_;
v___y_1122_ = v_a_1103_;
v___y_1123_ = v_a_1104_;
goto v___jp_1119_;
}
else
{
lean_object* v_arg_1137_; lean_object* v_arg_1138_; lean_object* v___x_1139_; lean_object* v___f_1140_; lean_object* v___x_1141_; 
lean_del_object(v___x_1117_);
lean_dec_ref(v_domain_1098_);
v_arg_1137_ = lean_ctor_get(v___x_1130_, 1);
lean_inc_ref(v_arg_1137_);
lean_dec_ref(v___x_1130_);
v_arg_1138_ = lean_ctor_get(v___x_1132_, 1);
lean_inc_ref(v_arg_1138_);
lean_dec_ref(v___x_1132_);
v___x_1139_ = lean_box(v___x_1136_);
v___f_1140_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1___boxed), 12, 6);
lean_closure_set(v___f_1140_, 0, v_arg_1137_);
lean_closure_set(v___f_1140_, 1, v_args_1099_);
lean_closure_set(v___f_1140_, 2, v_type_1096_);
lean_closure_set(v___f_1140_, 3, v_packedDomain_1097_);
lean_closure_set(v___f_1140_, 4, v_tail_1111_);
lean_closure_set(v___f_1140_, 5, v___x_1139_);
v___x_1141_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_1115_, v_arg_1138_, v___f_1140_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_);
return v___x_1141_;
}
}
}
v___jp_1119_:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1127_; 
v___x_1124_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___closed__1);
v___x_1125_ = l_Lean_MessageData_ofExpr(v_domain_1098_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set_tag(v___x_1117_, 7);
lean_ctor_set(v___x_1117_, 1, v___x_1125_);
lean_ctor_set(v___x_1117_, 0, v___x_1124_);
v___x_1127_ = v___x_1117_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1124_);
lean_ctor_set(v_reuseFailAlloc_1129_, 1, v___x_1125_);
v___x_1127_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
lean_object* v___x_1128_; 
v___x_1128_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_1127_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_);
return v___x_1128_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__1(lean_object* v_arg_1144_, lean_object* v_args_1145_, lean_object* v_type_1146_, lean_object* v_packedDomain_1147_, lean_object* v_tail_1148_, uint8_t v___x_1149_, lean_object* v_x_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_){
_start:
{
lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1156_ = lean_unsigned_to_nat(1u);
v___x_1157_ = lean_mk_empty_array_with_capacity(v___x_1156_);
lean_inc_ref(v_x_1150_);
v___x_1158_ = lean_array_push(v___x_1157_, v_x_1150_);
lean_inc_ref(v___x_1158_);
v___x_1159_ = l_Lean_Expr_beta(v_arg_1144_, v___x_1158_);
v___x_1160_ = lean_array_push(v_args_1145_, v_x_1150_);
v___x_1161_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(v_type_1146_, v_packedDomain_1147_, v___x_1159_, v___x_1160_, v_tail_1148_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_);
if (lean_obj_tag(v___x_1161_) == 0)
{
lean_object* v_a_1162_; uint8_t v___x_1163_; uint8_t v___x_1164_; lean_object* v___x_1165_; 
v_a_1162_ = lean_ctor_get(v___x_1161_, 0);
lean_inc(v_a_1162_);
lean_dec_ref_known(v___x_1161_, 1);
v___x_1163_ = 0;
v___x_1164_ = 1;
v___x_1165_ = l_Lean_Meta_mkForallFVars(v___x_1158_, v_a_1162_, v___x_1163_, v___x_1149_, v___x_1149_, v___x_1164_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_);
lean_dec_ref(v___x_1158_);
return v___x_1165_;
}
else
{
lean_dec_ref(v___x_1158_);
return v___x_1161_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___boxed(lean_object* v_type_1166_, lean_object* v_packedDomain_1167_, lean_object* v_domain_1168_, lean_object* v_args_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(v_type_1166_, v_packedDomain_1167_, v_domain_1168_, v_args_1169_, v_a_1170_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_);
lean_dec(v_a_1174_);
lean_dec_ref(v_a_1173_);
lean_dec(v_a_1172_);
lean_dec_ref(v_a_1171_);
return v_res_1176_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1(void){
_start:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__0));
v___x_1179_ = l_Lean_stringToMessageData(v___x_1178_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType(lean_object* v_varNames_1180_, lean_object* v_type_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v___y_1188_; lean_object* v___y_1189_; lean_object* v___y_1190_; lean_object* v___y_1191_; uint8_t v___x_1196_; 
v___x_1196_ = l_Lean_Expr_isForall(v_type_1181_);
if (v___x_1196_ == 0)
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1208_; 
lean_dec_ref(v_varNames_1180_);
v___x_1197_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1);
v___x_1198_ = l_Lean_MessageData_ofExpr(v_type_1181_);
v___x_1199_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1197_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v___x_1200_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_1199_, v_a_1182_, v_a_1183_, v_a_1184_, v_a_1185_);
v_a_1201_ = lean_ctor_get(v___x_1200_, 0);
v_isSharedCheck_1208_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1203_ = v___x_1200_;
v_isShared_1204_ = v_isSharedCheck_1208_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_a_1201_);
lean_dec(v___x_1200_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1208_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v___x_1206_; 
if (v_isShared_1204_ == 0)
{
v___x_1206_ = v___x_1203_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v_a_1201_);
v___x_1206_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
return v___x_1206_;
}
}
}
else
{
v___y_1188_ = v_a_1182_;
v___y_1189_ = v_a_1183_;
v___y_1190_ = v_a_1184_;
v___y_1191_ = v_a_1185_;
goto v___jp_1187_;
}
v___jp_1187_:
{
lean_object* v_packedDomain_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; 
v_packedDomain_1192_ = l_Lean_Expr_bindingDomain_x21(v_type_1181_);
v___x_1193_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_1194_ = lean_array_to_list(v_varNames_1180_);
lean_inc_ref(v_packedDomain_1192_);
v___x_1195_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go(v_type_1181_, v_packedDomain_1192_, v_packedDomain_1192_, v___x_1193_, v___x_1194_, v___y_1188_, v___y_1189_, v___y_1190_, v___y_1191_);
return v___x_1195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___boxed(lean_object* v_varNames_1209_, lean_object* v_type_1210_, lean_object* v_a_1211_, lean_object* v_a_1212_, lean_object* v_a_1213_, lean_object* v_a_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType(v_varNames_1209_, v_type_1210_, v_a_1211_, v_a_1212_, v_a_1213_, v_a_1214_);
lean_dec(v_a_1214_);
lean_dec_ref(v_a_1213_);
lean_dec(v_a_1212_);
lean_dec_ref(v_a_1211_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0(lean_object* v_args_1217_, lean_object* v_e_1218_, lean_object* v_packedDomain_1219_, lean_object* v_tail_1220_, lean_object* v_x_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v_dummy_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v_dummy_1227_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType_go___lam__0___closed__0);
lean_inc_ref(v_x_1221_);
v___x_1228_ = lean_array_push(v_args_1217_, v_x_1221_);
v___x_1229_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(v_e_1218_, v_packedDomain_1219_, v_dummy_1227_, v___x_1228_, v_tail_1220_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
if (lean_obj_tag(v___x_1229_) == 0)
{
lean_object* v_a_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; uint8_t v___x_1234_; uint8_t v___x_1235_; uint8_t v___x_1236_; lean_object* v___x_1237_; 
v_a_1230_ = lean_ctor_get(v___x_1229_, 0);
lean_inc(v_a_1230_);
lean_dec_ref_known(v___x_1229_, 1);
v___x_1231_ = lean_unsigned_to_nat(1u);
v___x_1232_ = lean_mk_empty_array_with_capacity(v___x_1231_);
v___x_1233_ = lean_array_push(v___x_1232_, v_x_1221_);
v___x_1234_ = 0;
v___x_1235_ = 1;
v___x_1236_ = 1;
v___x_1237_ = l_Lean_Meta_mkLambdaFVars(v___x_1233_, v_a_1230_, v___x_1234_, v___x_1235_, v___x_1234_, v___x_1235_, v___x_1236_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
lean_dec_ref(v___x_1233_);
return v___x_1237_;
}
else
{
lean_dec_ref(v_x_1221_);
return v___x_1229_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0___boxed(lean_object* v_args_1238_, lean_object* v_e_1239_, lean_object* v_packedDomain_1240_, lean_object* v_tail_1241_, lean_object* v_x_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
lean_object* v_res_1248_; 
v_res_1248_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0(v_args_1238_, v_e_1239_, v_packedDomain_1240_, v_tail_1241_, v_x_1242_, v___y_1243_, v___y_1244_, v___y_1245_, v___y_1246_);
lean_dec(v___y_1246_);
lean_dec_ref(v___y_1245_);
lean_dec(v___y_1244_);
lean_dec_ref(v___y_1243_);
return v_res_1248_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1(void){
_start:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1250_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__0));
v___x_1251_ = l_Lean_stringToMessageData(v___x_1250_);
return v___x_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1___boxed(lean_object* v_arg_1252_, lean_object* v_args_1253_, lean_object* v_e_1254_, lean_object* v_packedDomain_1255_, lean_object* v_tail_1256_, lean_object* v___x_1257_, lean_object* v_x_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_){
_start:
{
uint8_t v___x_733__boxed_1264_; lean_object* v_res_1265_; 
v___x_733__boxed_1264_ = lean_unbox(v___x_1257_);
v_res_1265_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1(v_arg_1252_, v_args_1253_, v_e_1254_, v_packedDomain_1255_, v_tail_1256_, v___x_733__boxed_1264_, v_x_1258_, v___y_1259_, v___y_1260_, v___y_1261_, v___y_1262_);
lean_dec(v___y_1262_);
lean_dec_ref(v___y_1261_);
lean_dec(v___y_1260_);
lean_dec_ref(v___y_1259_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(lean_object* v_e_1266_, lean_object* v_packedDomain_1267_, lean_object* v_domain_1268_, lean_object* v_args_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_){
_start:
{
if (lean_obj_tag(v_a_1270_) == 0)
{
lean_object* v_packedArg_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
lean_dec_ref(v_domain_1268_);
v_packedArg_1276_ = l_Lean_Meta_ArgsPacker_Unary_pack(v_packedDomain_1267_, v_args_1269_);
lean_dec_ref(v_args_1269_);
lean_dec_ref(v_packedDomain_1267_);
v___x_1277_ = lean_unsigned_to_nat(1u);
v___x_1278_ = lean_mk_empty_array_with_capacity(v___x_1277_);
v___x_1279_ = lean_array_push(v___x_1278_, v_packedArg_1276_);
v___x_1280_ = l_Lean_Expr_beta(v_e_1266_, v___x_1279_);
v___x_1281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
return v___x_1281_;
}
else
{
lean_object* v_tail_1282_; 
v_tail_1282_ = lean_ctor_get(v_a_1270_, 1);
lean_inc(v_tail_1282_);
if (lean_obj_tag(v_tail_1282_) == 0)
{
lean_object* v_head_1283_; lean_object* v___f_1284_; lean_object* v___x_1285_; 
v_head_1283_ = lean_ctor_get(v_a_1270_, 0);
lean_inc(v_head_1283_);
lean_dec_ref_known(v_a_1270_, 2);
v___f_1284_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__0___boxed), 10, 4);
lean_closure_set(v___f_1284_, 0, v_args_1269_);
lean_closure_set(v___f_1284_, 1, v_e_1266_);
lean_closure_set(v___f_1284_, 2, v_packedDomain_1267_);
lean_closure_set(v___f_1284_, 3, v_tail_1282_);
v___x_1285_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_1283_, v_domain_1268_, v___f_1284_, v_a_1271_, v_a_1272_, v_a_1273_, v_a_1274_);
return v___x_1285_;
}
else
{
lean_object* v_head_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1313_; 
v_head_1286_ = lean_ctor_get(v_a_1270_, 0);
v_isSharedCheck_1313_ = !lean_is_exclusive(v_a_1270_);
if (v_isSharedCheck_1313_ == 0)
{
lean_object* v_unused_1314_; 
v_unused_1314_ = lean_ctor_get(v_a_1270_, 1);
lean_dec(v_unused_1314_);
v___x_1288_ = v_a_1270_;
v_isShared_1289_ = v_isSharedCheck_1313_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_head_1286_);
lean_dec(v_a_1270_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1313_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___y_1291_; lean_object* v___y_1292_; lean_object* v___y_1293_; lean_object* v___y_1294_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v___x_1301_ = l_Lean_Expr_cleanupAnnotations(v_domain_1268_);
v___x_1302_ = l_Lean_Expr_isApp(v___x_1301_);
if (v___x_1302_ == 0)
{
lean_dec_ref(v___x_1301_);
lean_dec(v_head_1286_);
lean_dec(v_tail_1282_);
lean_dec_ref(v_args_1269_);
lean_dec_ref(v_packedDomain_1267_);
lean_dec_ref(v_e_1266_);
v___y_1291_ = v_a_1271_;
v___y_1292_ = v_a_1272_;
v___y_1293_ = v_a_1273_;
v___y_1294_ = v_a_1274_;
goto v___jp_1290_;
}
else
{
lean_object* v___x_1303_; uint8_t v___x_1304_; 
v___x_1303_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1301_);
v___x_1304_ = l_Lean_Expr_isApp(v___x_1303_);
if (v___x_1304_ == 0)
{
lean_dec_ref(v___x_1303_);
lean_dec_ref(v___x_1301_);
lean_dec(v_head_1286_);
lean_dec(v_tail_1282_);
lean_dec_ref(v_args_1269_);
lean_dec_ref(v_packedDomain_1267_);
lean_dec_ref(v_e_1266_);
v___y_1291_ = v_a_1271_;
v___y_1292_ = v_a_1272_;
v___y_1293_ = v_a_1273_;
v___y_1294_ = v_a_1274_;
goto v___jp_1290_;
}
else
{
lean_object* v___x_1305_; lean_object* v___x_1306_; uint8_t v___x_1307_; 
v___x_1305_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1303_);
v___x_1306_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_ArgsPacker_Unary_packType_spec__0___closed__1));
v___x_1307_ = l_Lean_Expr_isConstOf(v___x_1305_, v___x_1306_);
lean_dec_ref(v___x_1305_);
if (v___x_1307_ == 0)
{
lean_dec_ref(v___x_1303_);
lean_dec_ref(v___x_1301_);
lean_dec(v_head_1286_);
lean_dec(v_tail_1282_);
lean_dec_ref(v_args_1269_);
lean_dec_ref(v_packedDomain_1267_);
lean_dec_ref(v_e_1266_);
v___y_1291_ = v_a_1271_;
v___y_1292_ = v_a_1272_;
v___y_1293_ = v_a_1273_;
v___y_1294_ = v_a_1274_;
goto v___jp_1290_;
}
else
{
lean_object* v_arg_1308_; lean_object* v_arg_1309_; lean_object* v___x_1310_; lean_object* v___f_1311_; lean_object* v___x_1312_; 
lean_del_object(v___x_1288_);
lean_dec_ref(v_domain_1268_);
v_arg_1308_ = lean_ctor_get(v___x_1301_, 1);
lean_inc_ref(v_arg_1308_);
lean_dec_ref(v___x_1301_);
v_arg_1309_ = lean_ctor_get(v___x_1303_, 1);
lean_inc_ref(v_arg_1309_);
lean_dec_ref(v___x_1303_);
v___x_1310_ = lean_box(v___x_1307_);
v___f_1311_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1___boxed), 12, 6);
lean_closure_set(v___f_1311_, 0, v_arg_1308_);
lean_closure_set(v___f_1311_, 1, v_args_1269_);
lean_closure_set(v___f_1311_, 2, v_e_1266_);
lean_closure_set(v___f_1311_, 3, v_packedDomain_1267_);
lean_closure_set(v___f_1311_, 4, v_tail_1282_);
lean_closure_set(v___f_1311_, 5, v___x_1310_);
v___x_1312_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_head_1286_, v_arg_1309_, v___f_1311_, v_a_1271_, v_a_1272_, v_a_1273_, v_a_1274_);
return v___x_1312_;
}
}
}
v___jp_1290_:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1298_; 
v___x_1295_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___closed__1);
v___x_1296_ = l_Lean_MessageData_ofExpr(v_domain_1268_);
if (v_isShared_1289_ == 0)
{
lean_ctor_set_tag(v___x_1288_, 7);
lean_ctor_set(v___x_1288_, 1, v___x_1296_);
lean_ctor_set(v___x_1288_, 0, v___x_1295_);
v___x_1298_ = v___x_1288_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v___x_1295_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v___x_1296_);
v___x_1298_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1299_; 
v___x_1299_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_1298_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_);
return v___x_1299_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___lam__1(lean_object* v_arg_1315_, lean_object* v_args_1316_, lean_object* v_e_1317_, lean_object* v_packedDomain_1318_, lean_object* v_tail_1319_, uint8_t v___x_1320_, lean_object* v_x_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_){
_start:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
v___x_1327_ = lean_unsigned_to_nat(1u);
v___x_1328_ = lean_mk_empty_array_with_capacity(v___x_1327_);
lean_inc_ref(v_x_1321_);
v___x_1329_ = lean_array_push(v___x_1328_, v_x_1321_);
lean_inc_ref(v___x_1329_);
v___x_1330_ = l_Lean_Expr_beta(v_arg_1315_, v___x_1329_);
v___x_1331_ = lean_array_push(v_args_1316_, v_x_1321_);
v___x_1332_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(v_e_1317_, v_packedDomain_1318_, v___x_1330_, v___x_1331_, v_tail_1319_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; uint8_t v___x_1334_; uint8_t v___x_1335_; lean_object* v___x_1336_; 
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
lean_inc(v_a_1333_);
lean_dec_ref_known(v___x_1332_, 1);
v___x_1334_ = 0;
v___x_1335_ = 1;
v___x_1336_ = l_Lean_Meta_mkLambdaFVars(v___x_1329_, v_a_1333_, v___x_1334_, v___x_1320_, v___x_1334_, v___x_1320_, v___x_1335_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_);
lean_dec_ref(v___x_1329_);
return v___x_1336_;
}
else
{
lean_dec_ref(v___x_1329_);
return v___x_1332_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go___boxed(lean_object* v_e_1337_, lean_object* v_packedDomain_1338_, lean_object* v_domain_1339_, lean_object* v_args_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_, lean_object* v_a_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_){
_start:
{
lean_object* v_res_1347_; 
v_res_1347_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(v_e_1337_, v_packedDomain_1338_, v_domain_1339_, v_args_1340_, v_a_1341_, v_a_1342_, v_a_1343_, v_a_1344_, v_a_1345_);
lean_dec(v_a_1345_);
lean_dec_ref(v_a_1344_);
lean_dec(v_a_1343_);
lean_dec_ref(v_a_1342_);
return v_res_1347_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1(void){
_start:
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1349_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__0));
v___x_1350_ = l_Lean_stringToMessageData(v___x_1349_);
return v___x_1350_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2(void){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1351_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Unary_pack___closed__2, &l_Lean_Meta_ArgsPacker_Unary_pack___closed__2_once, _init_l_Lean_Meta_ArgsPacker_Unary_pack___closed__2);
v___x_1352_ = lean_unsigned_to_nat(1u);
v___x_1353_ = lean_mk_empty_array_with_capacity(v___x_1352_);
v___x_1354_ = lean_array_push(v___x_1353_, v___x_1351_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry(lean_object* v_varNames_1355_, lean_object* v_e_1356_, lean_object* v_a_1357_, lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_){
_start:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; uint8_t v___x_1364_; 
v___x_1362_ = lean_array_get_size(v_varNames_1355_);
v___x_1363_ = lean_unsigned_to_nat(0u);
v___x_1364_ = lean_nat_dec_eq(v___x_1362_, v___x_1363_);
if (v___x_1364_ == 0)
{
lean_object* v___x_1365_; 
lean_inc(v_a_1360_);
lean_inc_ref(v_a_1359_);
lean_inc(v_a_1358_);
lean_inc_ref(v_a_1357_);
lean_inc_ref(v_e_1356_);
v___x_1365_ = lean_infer_type(v_e_1356_, v_a_1357_, v_a_1358_, v_a_1359_, v_a_1360_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_object* v_a_1366_; lean_object* v___x_1367_; 
v_a_1366_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_a_1366_);
lean_dec_ref_known(v___x_1365_, 1);
v___x_1367_ = l_Lean_Meta_whnfForall(v_a_1366_, v_a_1357_, v_a_1358_, v_a_1359_, v_a_1360_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_object* v_a_1368_; lean_object* v___y_1370_; lean_object* v___y_1371_; lean_object* v___y_1372_; lean_object* v___y_1373_; uint8_t v___x_1378_; 
v_a_1368_ = lean_ctor_get(v___x_1367_, 0);
lean_inc(v_a_1368_);
lean_dec_ref_known(v___x_1367_, 1);
v___x_1378_ = l_Lean_Expr_isForall(v_a_1368_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
lean_dec_ref(v_e_1356_);
lean_dec_ref(v_varNames_1355_);
v___x_1379_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__1);
v___x_1380_ = l_Lean_MessageData_ofExpr(v_a_1368_);
v___x_1381_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1381_, 0, v___x_1379_);
lean_ctor_set(v___x_1381_, 1, v___x_1380_);
v___x_1382_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_1381_, v_a_1357_, v_a_1358_, v_a_1359_, v_a_1360_);
v_a_1383_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1382_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1382_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
}
else
{
v___y_1370_ = v_a_1357_;
v___y_1371_ = v_a_1358_;
v___y_1372_ = v_a_1359_;
v___y_1373_ = v_a_1360_;
goto v___jp_1369_;
}
v___jp_1369_:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; 
v___x_1374_ = l_Lean_Expr_bindingDomain_x21(v_a_1368_);
lean_dec(v_a_1368_);
v___x_1375_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_1376_ = lean_array_to_list(v_varNames_1355_);
lean_inc_ref(v___x_1374_);
v___x_1377_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry_go(v_e_1356_, v___x_1374_, v___x_1374_, v___x_1375_, v___x_1376_, v___y_1370_, v___y_1371_, v___y_1372_, v___y_1373_);
return v___x_1377_;
}
}
else
{
lean_dec_ref(v_e_1356_);
lean_dec_ref(v_varNames_1355_);
return v___x_1367_;
}
}
else
{
lean_dec_ref(v_e_1356_);
lean_dec_ref(v_varNames_1355_);
return v___x_1365_;
}
}
else
{
lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
lean_dec_ref(v_varNames_1355_);
v___x_1391_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___closed__2);
v___x_1392_ = l_Lean_Expr_beta(v_e_1356_, v___x_1391_);
v___x_1393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1393_, 0, v___x_1392_);
return v___x_1393_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry___boxed(lean_object* v_varNames_1394_, lean_object* v_e_1395_, lean_object* v_a_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_, lean_object* v_a_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry(v_varNames_1394_, v_e_1395_, v_a_1396_, v_a_1397_, v_a_1398_, v_a_1399_);
lean_dec(v_a_1399_);
lean_dec_ref(v_a_1398_);
lean_dec(v_a_1397_);
lean_dec_ref(v_a_1396_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(lean_object* v_n_1402_){
_start:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1403_ = lean_unsigned_to_nat(1u);
v___x_1404_ = lean_nat_shiftr(v_n_1402_, v___x_1403_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft___boxed(lean_object* v_n_1405_){
_start:
{
lean_object* v_res_1406_; 
v_res_1406_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v_n_1405_);
lean_dec(v_n_1405_);
return v_res_1406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType(lean_object* v_ds_1410_, lean_object* v_a_1411_, lean_object* v_a_1412_, lean_object* v_a_1413_, lean_object* v_a_1414_){
_start:
{
lean_object* v___x_1416_; lean_object* v___x_1417_; uint8_t v___x_1418_; 
v___x_1416_ = lean_array_get_size(v_ds_1410_);
v___x_1417_ = lean_unsigned_to_nat(1u);
v___x_1418_ = lean_nat_dec_le(v___x_1416_, v___x_1417_);
if (v___x_1418_ == 0)
{
lean_object* v_k_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v_k_1419_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v___x_1416_);
v___x_1420_ = lean_unsigned_to_nat(0u);
lean_inc(v_k_1419_);
v___x_1421_ = l_Array_extract___redArg(v_ds_1410_, v___x_1420_, v_k_1419_);
v___x_1422_ = l_Lean_Meta_ArgsPacker_Mutual_packType(v___x_1421_, v_a_1411_, v_a_1412_, v_a_1413_, v_a_1414_);
lean_dec_ref(v___x_1421_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_a_1423_);
lean_dec_ref_known(v___x_1422_, 1);
v___x_1424_ = l_Array_extract___redArg(v_ds_1410_, v_k_1419_, v___x_1416_);
v___x_1425_ = l_Lean_Meta_ArgsPacker_Mutual_packType(v___x_1424_, v_a_1411_, v_a_1412_, v_a_1413_, v_a_1414_);
lean_dec_ref(v___x_1424_);
if (lean_obj_tag(v___x_1425_) == 0)
{
lean_object* v_a_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; 
v_a_1426_ = lean_ctor_get(v___x_1425_, 0);
lean_inc(v_a_1426_);
lean_dec_ref_known(v___x_1425_, 1);
v___x_1427_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1));
v___x_1428_ = lean_unsigned_to_nat(2u);
v___x_1429_ = lean_mk_empty_array_with_capacity(v___x_1428_);
v___x_1430_ = lean_array_push(v___x_1429_, v_a_1423_);
v___x_1431_ = lean_array_push(v___x_1430_, v_a_1426_);
v___x_1432_ = l_Lean_Meta_mkAppM(v___x_1427_, v___x_1431_, v_a_1411_, v_a_1412_, v_a_1413_, v_a_1414_);
return v___x_1432_;
}
else
{
lean_dec(v_a_1423_);
return v___x_1425_;
}
}
else
{
lean_dec(v_k_1419_);
return v___x_1422_;
}
}
else
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___x_1433_ = l_Lean_instInhabitedExpr;
v___x_1434_ = lean_unsigned_to_nat(0u);
v___x_1435_ = lean_array_get_borrowed(v___x_1433_, v_ds_1410_, v___x_1434_);
lean_inc(v___x_1435_);
v___x_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1436_, 0, v___x_1435_);
return v___x_1436_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_packType___boxed(lean_object* v_ds_1437_, lean_object* v_a_1438_, lean_object* v_a_1439_, lean_object* v_a_1440_, lean_object* v_a_1441_, lean_object* v_a_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = l_Lean_Meta_ArgsPacker_Mutual_packType(v_ds_1437_, v_a_1438_, v_a_1439_, v_a_1440_, v_a_1441_);
lean_dec(v_a_1441_);
lean_dec_ref(v_a_1440_);
lean_dec(v_a_1439_);
lean_dec_ref(v_a_1438_);
lean_dec_ref(v_ds_1437_);
return v_res_1443_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1(void){
_start:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__0));
v___x_1446_ = l_Lean_stringToMessageData(v___x_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(lean_object* v_n_1447_, lean_object* v_type_1448_, lean_object* v_a_1449_, lean_object* v_a_1450_, lean_object* v_a_1451_, lean_object* v_a_1452_){
_start:
{
lean_object* v___x_1454_; uint8_t v___x_1455_; 
v___x_1454_ = lean_unsigned_to_nat(0u);
v___x_1455_ = lean_nat_dec_eq(v_n_1447_, v___x_1454_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; uint8_t v___x_1457_; 
v___x_1456_ = lean_unsigned_to_nat(1u);
v___x_1457_ = lean_nat_dec_eq(v_n_1447_, v___x_1456_);
if (v___x_1457_ == 0)
{
lean_object* v___y_1459_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___x_1467_; 
lean_inc_ref(v_type_1448_);
v___x_1467_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_type_1448_, v_a_1450_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_object* v_a_1468_; lean_object* v___x_1469_; uint8_t v___x_1470_; 
v_a_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_a_1468_);
lean_dec_ref_known(v___x_1467_, 1);
v___x_1469_ = l_Lean_Expr_cleanupAnnotations(v_a_1468_);
lean_dec(v_a_1468_);
v___x_1470_ = l_Lean_Expr_isApp(v___x_1469_);
if (v___x_1470_ == 0)
{
lean_dec_ref(v___x_1469_);
v___y_1459_ = v_a_1449_;
v___y_1460_ = v_a_1450_;
v___y_1461_ = v_a_1451_;
v___y_1462_ = v_a_1452_;
goto v___jp_1458_;
}
else
{
lean_object* v___x_1471_; uint8_t v___x_1472_; 
v___x_1471_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1469_);
v___x_1472_ = l_Lean_Expr_isApp(v___x_1471_);
if (v___x_1472_ == 0)
{
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1469_);
v___y_1459_ = v_a_1449_;
v___y_1460_ = v_a_1450_;
v___y_1461_ = v_a_1451_;
v___y_1462_ = v_a_1452_;
goto v___jp_1458_;
}
else
{
lean_object* v___x_1473_; lean_object* v___x_1474_; uint8_t v___x_1475_; 
v___x_1473_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1471_);
v___x_1474_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1));
v___x_1475_ = l_Lean_Expr_isConstOf(v___x_1473_, v___x_1474_);
lean_dec_ref(v___x_1473_);
if (v___x_1475_ == 0)
{
lean_dec_ref(v___x_1471_);
lean_dec_ref(v___x_1469_);
v___y_1459_ = v_a_1449_;
v___y_1460_ = v_a_1450_;
v___y_1461_ = v_a_1451_;
v___y_1462_ = v_a_1452_;
goto v___jp_1458_;
}
else
{
lean_object* v_arg_1476_; lean_object* v_arg_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; 
lean_dec_ref(v_type_1448_);
v_arg_1476_ = lean_ctor_get(v___x_1469_, 1);
lean_inc_ref(v_arg_1476_);
lean_dec_ref(v___x_1469_);
v_arg_1477_ = lean_ctor_get(v___x_1471_, 1);
lean_inc_ref(v_arg_1477_);
lean_dec_ref(v___x_1471_);
v___x_1478_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v_n_1447_);
v___x_1479_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v___x_1478_, v_arg_1477_, v_a_1449_, v_a_1450_, v_a_1451_, v_a_1452_);
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v_a_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; 
v_a_1480_ = lean_ctor_get(v___x_1479_, 0);
lean_inc(v_a_1480_);
lean_dec_ref_known(v___x_1479_, 1);
v___x_1481_ = lean_nat_sub(v_n_1447_, v___x_1478_);
lean_dec(v___x_1478_);
v___x_1482_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v___x_1481_, v_arg_1476_, v_a_1449_, v_a_1450_, v_a_1451_, v_a_1452_);
lean_dec(v___x_1481_);
if (lean_obj_tag(v___x_1482_) == 0)
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1491_; 
v_a_1483_ = lean_ctor_get(v___x_1482_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1482_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1485_ = v___x_1482_;
v_isShared_1486_ = v_isSharedCheck_1491_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1482_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1491_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1487_; lean_object* v___x_1489_; 
v___x_1487_ = l_List_appendTR___redArg(v_a_1480_, v_a_1483_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 0, v___x_1487_);
v___x_1489_ = v___x_1485_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1487_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
else
{
lean_dec(v_a_1480_);
return v___x_1482_;
}
}
else
{
lean_dec(v___x_1478_);
lean_dec_ref(v_arg_1476_);
return v___x_1479_;
}
}
}
}
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
lean_dec_ref(v_type_1448_);
v_a_1492_ = lean_ctor_get(v___x_1467_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1467_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1467_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1467_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
v___jp_1458_:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1463_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___closed__1);
v___x_1464_ = l_Lean_MessageData_ofExpr(v_type_1448_);
v___x_1465_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1463_);
lean_ctor_set(v___x_1465_, 1, v___x_1464_);
v___x_1466_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_1465_, v___y_1459_, v___y_1460_, v___y_1461_, v___y_1462_);
return v___x_1466_;
}
}
else
{
lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; 
v___x_1500_ = lean_box(0);
v___x_1501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1501_, 0, v_type_1448_);
lean_ctor_set(v___x_1501_, 1, v___x_1500_);
v___x_1502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1502_, 0, v___x_1501_);
return v___x_1502_;
}
}
else
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
lean_dec_ref(v_type_1448_);
v___x_1503_ = lean_box(0);
v___x_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
return v___x_1504_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType___boxed(lean_object* v_n_1505_, lean_object* v_type_1506_, lean_object* v_a_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_, lean_object* v_a_1510_, lean_object* v_a_1511_){
_start:
{
lean_object* v_res_1512_; 
v_res_1512_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v_n_1505_, v_type_1506_, v_a_1507_, v_a_1508_, v_a_1509_, v_a_1510_);
lean_dec(v_a_1510_);
lean_dec_ref(v_a_1509_);
lean_dec(v_a_1508_);
lean_dec_ref(v_a_1507_);
lean_dec(v_n_1505_);
return v_res_1512_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0(void){
_start:
{
lean_object* v___x_1513_; lean_object* v_dummy_1514_; 
v___x_1513_ = lean_box(0);
v_dummy_1514_ = l_Lean_Expr_sort___override(v___x_1513_);
return v_dummy_1514_;
}
}
static lean_object* _init_l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1517_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__1));
v___x_1518_ = lean_unsigned_to_nat(4u);
v___x_1519_ = lean_unsigned_to_nat(283u);
v___x_1520_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__0));
v___x_1521_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_1522_ = l_mkPanicMessageWithDecl(v___x_1521_, v___x_1520_, v___x_1519_, v___x_1518_, v___x_1517_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0(lean_object* v_numFuncs_1531_, lean_object* v_fidx_1532_, lean_object* v_arg_1533_, lean_object* v_x_1534_, lean_object* v_x_1535_, lean_object* v_x_1536_, lean_object* v___y_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_){
_start:
{
lean_object* v___x_1542_; 
v___x_1542_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_x_1534_) == 5)
{
lean_object* v_fn_1543_; lean_object* v_arg_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v_fn_1543_ = lean_ctor_get(v_x_1534_, 0);
lean_inc_ref(v_fn_1543_);
v_arg_1544_ = lean_ctor_get(v_x_1534_, 1);
lean_inc_ref(v_arg_1544_);
lean_dec_ref_known(v_x_1534_, 2);
v___x_1545_ = lean_array_set(v_x_1535_, v_x_1536_, v_arg_1544_);
v___x_1546_ = lean_nat_sub(v_x_1536_, v___x_1542_);
lean_dec(v_x_1536_);
v_x_1534_ = v_fn_1543_;
v_x_1535_ = v___x_1545_;
v_x_1536_ = v___x_1546_;
goto _start;
}
else
{
lean_object* v___x_1548_; lean_object* v___x_1549_; uint8_t v___x_1550_; 
lean_dec(v_x_1536_);
v___x_1548_ = lean_array_get_size(v_x_1535_);
v___x_1549_ = lean_unsigned_to_nat(2u);
v___x_1550_ = lean_nat_dec_eq(v___x_1548_, v___x_1549_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; lean_object* v___x_1552_; 
lean_dec_ref(v_x_1535_);
lean_dec_ref(v_x_1534_);
lean_dec_ref(v_arg_1533_);
v___x_1551_ = lean_obj_once(&l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2, &l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2_once, _init_l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__2);
v___x_1552_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_1551_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_);
return v___x_1552_;
}
else
{
lean_object* v___x_1553_; lean_object* v___x_1554_; uint8_t v___x_1555_; uint8_t v___x_1556_; 
v___x_1553_ = l_Lean_instInhabitedExpr;
v___x_1554_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v_numFuncs_1531_);
v___x_1555_ = lean_nat_dec_lt(v_fidx_1532_, v___x_1554_);
v___x_1556_ = lean_nat_dec_lt(v___x_1542_, v___x_1548_);
if (v___x_1556_ == 0)
{
if (v___x_1555_ == 0)
{
lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
v___x_1557_ = lean_nat_sub(v_numFuncs_1531_, v___x_1554_);
v___x_1558_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1542_);
v___x_1559_ = lean_nat_sub(v_fidx_1532_, v___x_1554_);
lean_dec(v___x_1554_);
lean_inc(v___x_1558_);
v___x_1560_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_1557_, v___x_1558_, v___x_1559_, v_arg_1533_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_);
lean_dec(v___x_1559_);
lean_dec(v___x_1557_);
if (lean_obj_tag(v___x_1560_) == 0)
{
lean_object* v_a_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1574_; 
v_a_1561_ = lean_ctor_get(v___x_1560_, 0);
v_isSharedCheck_1574_ = !lean_is_exclusive(v___x_1560_);
if (v_isSharedCheck_1574_ == 0)
{
v___x_1563_ = v___x_1560_;
v_isShared_1564_ = v_isSharedCheck_1574_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_a_1561_);
lean_dec(v___x_1560_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1574_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1572_; 
v___x_1565_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4));
v___x_1566_ = l_Lean_Expr_constLevels_x21(v_x_1534_);
lean_dec_ref(v_x_1534_);
v___x_1567_ = l_Lean_mkConst(v___x_1565_, v___x_1566_);
v___x_1568_ = lean_unsigned_to_nat(0u);
v___x_1569_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1568_);
lean_dec_ref(v_x_1535_);
v___x_1570_ = l_Lean_mkApp3(v___x_1567_, v___x_1569_, v___x_1558_, v_a_1561_);
if (v_isShared_1564_ == 0)
{
lean_ctor_set(v___x_1563_, 0, v___x_1570_);
v___x_1572_ = v___x_1563_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v___x_1570_);
v___x_1572_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
return v___x_1572_;
}
}
}
else
{
lean_dec(v___x_1558_);
lean_dec_ref(v_x_1535_);
lean_dec_ref(v_x_1534_);
return v___x_1560_;
}
}
else
{
lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1575_ = lean_unsigned_to_nat(0u);
v___x_1576_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1575_);
lean_inc(v___x_1576_);
v___x_1577_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_1554_, v___x_1576_, v_fidx_1532_, v_arg_1533_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_);
lean_dec(v___x_1554_);
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1590_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1590_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1590_ == 0)
{
v___x_1580_ = v___x_1577_;
v_isShared_1581_ = v_isSharedCheck_1590_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_a_1578_);
lean_dec(v___x_1577_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1590_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1588_; 
v___x_1582_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6));
v___x_1583_ = l_Lean_Expr_constLevels_x21(v_x_1534_);
lean_dec_ref(v_x_1534_);
v___x_1584_ = l_Lean_mkConst(v___x_1582_, v___x_1583_);
v___x_1585_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1542_);
lean_dec_ref(v_x_1535_);
v___x_1586_ = l_Lean_mkApp3(v___x_1584_, v___x_1576_, v___x_1585_, v_a_1578_);
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 0, v___x_1586_);
v___x_1588_ = v___x_1580_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v___x_1586_);
v___x_1588_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
return v___x_1588_;
}
}
}
else
{
lean_dec(v___x_1576_);
lean_dec_ref(v_x_1535_);
lean_dec_ref(v_x_1534_);
return v___x_1577_;
}
}
}
else
{
if (v___x_1555_ == 0)
{
lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
v___x_1591_ = lean_nat_sub(v_numFuncs_1531_, v___x_1554_);
v___x_1592_ = lean_array_fget(v_x_1535_, v___x_1542_);
v___x_1593_ = lean_nat_sub(v_fidx_1532_, v___x_1554_);
lean_dec(v___x_1554_);
lean_inc(v___x_1592_);
v___x_1594_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_1591_, v___x_1592_, v___x_1593_, v_arg_1533_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_);
lean_dec(v___x_1593_);
lean_dec(v___x_1591_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1608_; 
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1608_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1608_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1608_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1606_; 
v___x_1599_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4));
v___x_1600_ = l_Lean_Expr_constLevels_x21(v_x_1534_);
lean_dec_ref(v_x_1534_);
v___x_1601_ = l_Lean_mkConst(v___x_1599_, v___x_1600_);
v___x_1602_ = lean_unsigned_to_nat(0u);
v___x_1603_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1602_);
lean_dec_ref(v_x_1535_);
v___x_1604_ = l_Lean_mkApp3(v___x_1601_, v___x_1603_, v___x_1592_, v_a_1595_);
if (v_isShared_1598_ == 0)
{
lean_ctor_set(v___x_1597_, 0, v___x_1604_);
v___x_1606_ = v___x_1597_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
else
{
lean_dec(v___x_1592_);
lean_dec_ref(v_x_1535_);
lean_dec_ref(v_x_1534_);
return v___x_1594_;
}
}
else
{
lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; 
v___x_1609_ = lean_unsigned_to_nat(0u);
v___x_1610_ = lean_array_get(v___x_1553_, v_x_1535_, v___x_1609_);
lean_inc(v___x_1610_);
v___x_1611_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_1554_, v___x_1610_, v_fidx_1532_, v_arg_1533_, v___y_1537_, v___y_1538_, v___y_1539_, v___y_1540_);
lean_dec(v___x_1554_);
if (lean_obj_tag(v___x_1611_) == 0)
{
lean_object* v_a_1612_; lean_object* v___x_1614_; uint8_t v_isShared_1615_; uint8_t v_isSharedCheck_1624_; 
v_a_1612_ = lean_ctor_get(v___x_1611_, 0);
v_isSharedCheck_1624_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1624_ == 0)
{
v___x_1614_ = v___x_1611_;
v_isShared_1615_ = v_isSharedCheck_1624_;
goto v_resetjp_1613_;
}
else
{
lean_inc(v_a_1612_);
lean_dec(v___x_1611_);
v___x_1614_ = lean_box(0);
v_isShared_1615_ = v_isSharedCheck_1624_;
goto v_resetjp_1613_;
}
v_resetjp_1613_:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1622_; 
v___x_1616_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6));
v___x_1617_ = l_Lean_Expr_constLevels_x21(v_x_1534_);
lean_dec_ref(v_x_1534_);
v___x_1618_ = l_Lean_mkConst(v___x_1616_, v___x_1617_);
v___x_1619_ = lean_array_fget(v_x_1535_, v___x_1542_);
lean_dec_ref(v_x_1535_);
v___x_1620_ = l_Lean_mkApp3(v___x_1618_, v___x_1610_, v___x_1619_, v_a_1612_);
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 0, v___x_1620_);
v___x_1622_ = v___x_1614_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1620_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
}
else
{
lean_dec(v___x_1610_);
lean_dec_ref(v_x_1535_);
lean_dec_ref(v_x_1534_);
return v___x_1611_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_pack(lean_object* v_numFuncs_1625_, lean_object* v_domain_1626_, lean_object* v_fidx_1627_, lean_object* v_arg_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_, lean_object* v_a_1631_, lean_object* v_a_1632_){
_start:
{
lean_object* v___x_1634_; uint8_t v___x_1635_; 
v___x_1634_ = lean_unsigned_to_nat(1u);
v___x_1635_ = lean_nat_dec_le(v_numFuncs_1625_, v___x_1634_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1636_; 
v___x_1636_ = l_Lean_Meta_whnfD(v_domain_1626_, v_a_1629_, v_a_1630_, v_a_1631_, v_a_1632_);
if (lean_obj_tag(v___x_1636_) == 0)
{
lean_object* v_a_1637_; lean_object* v_dummy_1638_; lean_object* v_nargs_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v_a_1637_ = lean_ctor_get(v___x_1636_, 0);
lean_inc(v_a_1637_);
lean_dec_ref_known(v___x_1636_, 1);
v_dummy_1638_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0, &l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0_once, _init_l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0);
v_nargs_1639_ = l_Lean_Expr_getAppNumArgs(v_a_1637_);
lean_inc(v_nargs_1639_);
v___x_1640_ = lean_mk_array(v_nargs_1639_, v_dummy_1638_);
v___x_1641_ = lean_nat_sub(v_nargs_1639_, v___x_1634_);
lean_dec(v_nargs_1639_);
v___x_1642_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0(v_numFuncs_1625_, v_fidx_1627_, v_arg_1628_, v_a_1637_, v___x_1640_, v___x_1641_, v_a_1629_, v_a_1630_, v_a_1631_, v_a_1632_);
return v___x_1642_;
}
else
{
lean_dec_ref(v_arg_1628_);
return v___x_1636_;
}
}
else
{
lean_object* v___x_1643_; 
lean_dec_ref(v_domain_1626_);
v___x_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1643_, 0, v_arg_1628_);
return v___x_1643_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_pack___boxed(lean_object* v_numFuncs_1644_, lean_object* v_domain_1645_, lean_object* v_fidx_1646_, lean_object* v_arg_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v_numFuncs_1644_, v_domain_1645_, v_fidx_1646_, v_arg_1647_, v_a_1648_, v_a_1649_, v_a_1650_, v_a_1651_);
lean_dec(v_a_1651_);
lean_dec_ref(v_a_1650_);
lean_dec(v_a_1649_);
lean_dec_ref(v_a_1648_);
lean_dec(v_fidx_1646_);
lean_dec(v_numFuncs_1644_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___boxed(lean_object* v_numFuncs_1654_, lean_object* v_fidx_1655_, lean_object* v_arg_1656_, lean_object* v_x_1657_, lean_object* v_x_1658_, lean_object* v_x_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0(v_numFuncs_1654_, v_fidx_1655_, v_arg_1656_, v_x_1657_, v_x_1658_, v_x_1659_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_);
lean_dec(v___y_1663_);
lean_dec_ref(v___y_1662_);
lean_dec(v___y_1661_);
lean_dec_ref(v___y_1660_);
lean_dec(v_fidx_1655_);
lean_dec(v_numFuncs_1654_);
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_unpack(lean_object* v_numFuncs_1666_, lean_object* v_e_1667_){
_start:
{
lean_object* v___x_1668_; uint8_t v___x_1669_; 
v___x_1668_ = lean_unsigned_to_nat(1u);
v___x_1669_ = lean_nat_dec_le(v_numFuncs_1666_, v___x_1668_);
if (v___x_1669_ == 0)
{
lean_object* v_k_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; uint8_t v___x_1673_; 
v_k_1670_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v_numFuncs_1666_);
v___x_1671_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6));
v___x_1672_ = lean_unsigned_to_nat(3u);
v___x_1673_ = l_Lean_Expr_isAppOfArity(v_e_1667_, v___x_1671_, v___x_1672_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; uint8_t v___x_1675_; 
v___x_1674_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4));
v___x_1675_ = l_Lean_Expr_isAppOfArity(v_e_1667_, v___x_1674_, v___x_1672_);
if (v___x_1675_ == 0)
{
lean_object* v___x_1676_; 
lean_dec(v_k_1670_);
lean_dec_ref(v_e_1667_);
lean_dec(v_numFuncs_1666_);
v___x_1676_ = lean_box(0);
return v___x_1676_;
}
else
{
lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; 
v___x_1677_ = lean_nat_sub(v_numFuncs_1666_, v_k_1670_);
lean_dec(v_numFuncs_1666_);
v___x_1678_ = lean_unsigned_to_nat(2u);
v___x_1679_ = l_Lean_Expr_getAppNumArgs(v_e_1667_);
v___x_1680_ = lean_nat_sub(v___x_1679_, v___x_1678_);
lean_dec(v___x_1679_);
v___x_1681_ = lean_nat_sub(v___x_1680_, v___x_1668_);
lean_dec(v___x_1680_);
v___x_1682_ = l_Lean_Expr_getRevArg_x21(v_e_1667_, v___x_1681_);
lean_dec_ref(v_e_1667_);
v___x_1683_ = l_Lean_Meta_ArgsPacker_Mutual_unpack(v___x_1677_, v___x_1682_);
if (lean_obj_tag(v___x_1683_) == 0)
{
lean_dec(v_k_1670_);
return v___x_1683_;
}
else
{
lean_object* v_val_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1701_; 
v_val_1684_ = lean_ctor_get(v___x_1683_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1683_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1686_ = v___x_1683_;
v_isShared_1687_ = v_isSharedCheck_1701_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_val_1684_);
lean_dec(v___x_1683_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1701_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v_fst_1688_; lean_object* v_snd_1689_; lean_object* v___x_1691_; uint8_t v_isShared_1692_; uint8_t v_isSharedCheck_1700_; 
v_fst_1688_ = lean_ctor_get(v_val_1684_, 0);
v_snd_1689_ = lean_ctor_get(v_val_1684_, 1);
v_isSharedCheck_1700_ = !lean_is_exclusive(v_val_1684_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1691_ = v_val_1684_;
v_isShared_1692_ = v_isSharedCheck_1700_;
goto v_resetjp_1690_;
}
else
{
lean_inc(v_snd_1689_);
lean_inc(v_fst_1688_);
lean_dec(v_val_1684_);
v___x_1691_ = lean_box(0);
v_isShared_1692_ = v_isSharedCheck_1700_;
goto v_resetjp_1690_;
}
v_resetjp_1690_:
{
lean_object* v___x_1693_; lean_object* v___x_1695_; 
v___x_1693_ = lean_nat_add(v_k_1670_, v_fst_1688_);
lean_dec(v_fst_1688_);
lean_dec(v_k_1670_);
if (v_isShared_1692_ == 0)
{
lean_ctor_set(v___x_1691_, 0, v___x_1693_);
v___x_1695_ = v___x_1691_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v___x_1693_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v_snd_1689_);
v___x_1695_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
lean_object* v___x_1697_; 
if (v_isShared_1687_ == 0)
{
lean_ctor_set(v___x_1686_, 0, v___x_1695_);
v___x_1697_ = v___x_1686_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v___x_1695_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_dec(v_numFuncs_1666_);
v___x_1702_ = lean_unsigned_to_nat(2u);
v___x_1703_ = l_Lean_Expr_getAppNumArgs(v_e_1667_);
v___x_1704_ = lean_nat_sub(v___x_1703_, v___x_1702_);
lean_dec(v___x_1703_);
v___x_1705_ = lean_nat_sub(v___x_1704_, v___x_1668_);
lean_dec(v___x_1704_);
v___x_1706_ = l_Lean_Expr_getRevArg_x21(v_e_1667_, v___x_1705_);
lean_dec_ref(v_e_1667_);
v_numFuncs_1666_ = v_k_1670_;
v_e_1667_ = v___x_1706_;
goto _start;
}
}
else
{
lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; 
lean_dec(v_numFuncs_1666_);
v___x_1708_ = lean_unsigned_to_nat(0u);
v___x_1709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1709_, 0, v___x_1708_);
lean_ctor_set(v___x_1709_, 1, v_e_1667_);
v___x_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1710_, 0, v___x_1709_);
return v___x_1710_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn(lean_object* v_u_1714_, lean_object* v_xType_1715_, lean_object* v_x_1716_, lean_object* v_minor1_1717_, lean_object* v_minor2_1718_){
_start:
{
lean_object* v_r_u2081_1738_; uint8_t v___x_1739_; 
v_r_u2081_1738_ = l_Lean_Expr_bindingBody_x21(v_minor1_1717_);
v___x_1739_ = l_Lean_Expr_hasLooseBVars(v_r_u2081_1738_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; uint8_t v___x_1741_; 
v___x_1740_ = l_Lean_Expr_bindingBody_x21(v_minor2_1718_);
v___x_1741_ = lean_expr_eqv(v_r_u2081_1738_, v___x_1740_);
lean_dec_ref(v___x_1740_);
if (v___x_1741_ == 0)
{
lean_dec_ref(v_r_u2081_1738_);
goto v___jp_1719_;
}
else
{
lean_dec_ref(v_minor2_1718_);
lean_dec_ref(v_minor1_1717_);
lean_dec_ref(v_x_1716_);
lean_dec_ref(v_xType_1715_);
lean_dec(v_u_1714_);
return v_r_u2081_1738_;
}
}
else
{
lean_dec_ref(v_r_u2081_1738_);
goto v___jp_1719_;
}
v___jp_1719_:
{
lean_object* v___x_1720_; lean_object* v___x_1721_; uint8_t v___x_1722_; lean_object* v_motive_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v_dummy_1730_; lean_object* v_nargs_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1720_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4));
lean_inc(v_u_1714_);
v___x_1721_ = l_Lean_mkSort(v_u_1714_);
v___x_1722_ = 0;
lean_inc_ref(v_xType_1715_);
v_motive_1723_ = l_Lean_Expr_lam___override(v___x_1720_, v_xType_1715_, v___x_1721_, v___x_1722_);
v___x_1724_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0));
v___x_1725_ = l_Lean_Level_succ___override(v_u_1714_);
v___x_1726_ = l_Lean_Expr_getAppFn(v_xType_1715_);
v___x_1727_ = l_Lean_Expr_constLevels_x21(v___x_1726_);
lean_dec_ref(v___x_1726_);
v___x_1728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1728_, 0, v___x_1725_);
lean_ctor_set(v___x_1728_, 1, v___x_1727_);
v___x_1729_ = l_Lean_mkConst(v___x_1724_, v___x_1728_);
v_dummy_1730_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0, &l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0_once, _init_l_Lean_Meta_ArgsPacker_Mutual_pack___closed__0);
v_nargs_1731_ = l_Lean_Expr_getAppNumArgs(v_xType_1715_);
lean_inc(v_nargs_1731_);
v___x_1732_ = lean_mk_array(v_nargs_1731_, v_dummy_1730_);
v___x_1733_ = lean_unsigned_to_nat(1u);
v___x_1734_ = lean_nat_sub(v_nargs_1731_, v___x_1733_);
lean_dec(v_nargs_1731_);
v___x_1735_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_xType_1715_, v___x_1732_, v___x_1734_);
v___x_1736_ = l_Lean_mkAppN(v___x_1729_, v___x_1735_);
lean_dec_ref(v___x_1735_);
v___x_1737_ = l_Lean_mkApp4(v___x_1736_, v_motive_1723_, v_x_1716_, v_minor1_1717_, v_minor2_1718_);
return v___x_1737_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2(void){
_start:
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1744_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__1));
v___x_1745_ = lean_unsigned_to_nat(4u);
v___x_1746_ = lean_unsigned_to_nat(330u);
v___x_1747_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__0));
v___x_1748_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_1749_ = l_mkPanicMessageWithDecl(v___x_1748_, v___x_1747_, v___x_1746_, v___x_1745_, v___x_1744_);
return v___x_1749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0(lean_object* v_types_1750_, lean_object* v_k_1751_, lean_object* v_u_1752_, lean_object* v___x_1753_, uint8_t v___x_1754_, uint8_t v___x_1755_, lean_object* v_x_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_, lean_object* v___y_1759_, lean_object* v___y_1760_){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v___x_1762_ = lean_unsigned_to_nat(0u);
v___x_1763_ = l_Array_extract___redArg(v_types_1750_, v___x_1762_, v_k_1751_);
lean_inc_ref(v_x_1756_);
v___x_1764_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(v_u_1752_, v___x_1763_, v_x_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_);
if (lean_obj_tag(v___x_1764_) == 0)
{
lean_object* v_a_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; uint8_t v___x_1768_; lean_object* v___x_1769_; 
v_a_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_a_1765_);
lean_dec_ref_known(v___x_1764_, 1);
v___x_1766_ = lean_mk_empty_array_with_capacity(v___x_1753_);
v___x_1767_ = lean_array_push(v___x_1766_, v_x_1756_);
v___x_1768_ = 1;
v___x_1769_ = l_Lean_Meta_mkLambdaFVars(v___x_1767_, v_a_1765_, v___x_1754_, v___x_1755_, v___x_1754_, v___x_1755_, v___x_1768_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_);
lean_dec_ref(v___x_1767_);
return v___x_1769_;
}
else
{
lean_dec_ref(v_x_1756_);
return v___x_1764_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0___boxed(lean_object* v_types_1770_, lean_object* v_k_1771_, lean_object* v_u_1772_, lean_object* v___x_1773_, lean_object* v___x_1774_, lean_object* v___x_1775_, lean_object* v_x_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_){
_start:
{
uint8_t v___x_1463__boxed_1782_; uint8_t v___x_1464__boxed_1783_; lean_object* v_res_1784_; 
v___x_1463__boxed_1782_ = lean_unbox(v___x_1774_);
v___x_1464__boxed_1783_ = lean_unbox(v___x_1775_);
v_res_1784_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0(v_types_1770_, v_k_1771_, v_u_1772_, v___x_1773_, v___x_1463__boxed_1782_, v___x_1464__boxed_1783_, v_x_1776_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_);
lean_dec(v___y_1780_);
lean_dec_ref(v___y_1779_);
lean_dec(v___y_1778_);
lean_dec_ref(v___y_1777_);
lean_dec(v___x_1773_);
lean_dec_ref(v_types_1770_);
return v_res_1784_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1___boxed(lean_object* v_types_1785_, lean_object* v_k_1786_, lean_object* v___x_1787_, lean_object* v_u_1788_, lean_object* v___x_1789_, lean_object* v___x_1790_, lean_object* v___x_1791_, lean_object* v_x_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_){
_start:
{
uint8_t v___x_1447__boxed_1798_; uint8_t v___x_1448__boxed_1799_; lean_object* v_res_1800_; 
v___x_1447__boxed_1798_ = lean_unbox(v___x_1790_);
v___x_1448__boxed_1799_ = lean_unbox(v___x_1791_);
v_res_1800_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1(v_types_1785_, v_k_1786_, v___x_1787_, v_u_1788_, v___x_1789_, v___x_1447__boxed_1798_, v___x_1448__boxed_1799_, v_x_1792_, v___y_1793_, v___y_1794_, v___y_1795_, v___y_1796_);
lean_dec(v___y_1796_);
lean_dec_ref(v___y_1795_);
lean_dec(v___y_1794_);
lean_dec_ref(v___y_1793_);
lean_dec(v___x_1789_);
lean_dec_ref(v_types_1785_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(lean_object* v_u_1801_, lean_object* v_types_1802_, lean_object* v_x_1803_, lean_object* v_a_1804_, lean_object* v_a_1805_, lean_object* v_a_1806_, lean_object* v_a_1807_){
_start:
{
lean_object* v___x_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; 
v___x_1809_ = lean_array_get_size(v_types_1802_);
v___x_1810_ = lean_unsigned_to_nat(1u);
v___x_1811_ = lean_nat_dec_le(v___x_1809_, v___x_1810_);
if (v___x_1811_ == 0)
{
lean_object* v_k_1812_; lean_object* v___x_1813_; 
v_k_1812_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v___x_1809_);
lean_inc(v_a_1807_);
lean_inc_ref(v_a_1806_);
lean_inc(v_a_1805_);
lean_inc_ref(v_a_1804_);
lean_inc_ref(v_x_1803_);
v___x_1813_ = lean_infer_type(v_x_1803_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1815_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
lean_inc(v_a_1814_);
lean_dec_ref_known(v___x_1813_, 1);
v___x_1815_ = l_Lean_Meta_whnfD(v_a_1814_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1815_) == 0)
{
lean_object* v_a_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; uint8_t v___x_1819_; 
v_a_1816_ = lean_ctor_get(v___x_1815_, 0);
lean_inc(v_a_1816_);
lean_dec_ref_known(v___x_1815_, 1);
v___x_1817_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1));
v___x_1818_ = lean_unsigned_to_nat(2u);
v___x_1819_ = l_Lean_Expr_isAppOfArity(v_a_1816_, v___x_1817_, v___x_1818_);
if (v___x_1819_ == 0)
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
lean_dec(v_a_1816_);
lean_dec(v_k_1812_);
lean_dec_ref(v_x_1803_);
lean_dec_ref(v_types_1802_);
lean_dec(v_u_1801_);
v___x_1820_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___closed__2);
v___x_1821_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_1820_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_);
return v___x_1821_;
}
else
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___f_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___f_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; 
v___x_1822_ = lean_box(v___x_1811_);
v___x_1823_ = lean_box(v___x_1819_);
lean_inc_n(v_u_1801_, 2);
lean_inc(v_k_1812_);
lean_inc_ref(v_types_1802_);
v___f_1824_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__0___boxed), 12, 6);
lean_closure_set(v___f_1824_, 0, v_types_1802_);
lean_closure_set(v___f_1824_, 1, v_k_1812_);
lean_closure_set(v___f_1824_, 2, v_u_1801_);
lean_closure_set(v___f_1824_, 3, v___x_1810_);
lean_closure_set(v___f_1824_, 4, v___x_1822_);
lean_closure_set(v___f_1824_, 5, v___x_1823_);
v___x_1825_ = lean_box(v___x_1811_);
v___x_1826_ = lean_box(v___x_1819_);
v___f_1827_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1___boxed), 13, 7);
lean_closure_set(v___f_1827_, 0, v_types_1802_);
lean_closure_set(v___f_1827_, 1, v_k_1812_);
lean_closure_set(v___f_1827_, 2, v___x_1809_);
lean_closure_set(v___f_1827_, 3, v_u_1801_);
lean_closure_set(v___f_1827_, 4, v___x_1810_);
lean_closure_set(v___f_1827_, 5, v___x_1825_);
lean_closure_set(v___f_1827_, 6, v___x_1826_);
v___x_1828_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4));
v___x_1829_ = l_Lean_Core_mkFreshUserName(v___x_1828_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1829_) == 0)
{
lean_object* v_a_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; 
v_a_1830_ = lean_ctor_get(v___x_1829_, 0);
lean_inc(v_a_1830_);
lean_dec_ref_known(v___x_1829_, 1);
v___x_1831_ = l_Lean_Expr_appFn_x21(v_a_1816_);
v___x_1832_ = l_Lean_Expr_appArg_x21(v___x_1831_);
lean_dec_ref(v___x_1831_);
v___x_1833_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_a_1830_, v___x_1832_, v___f_1824_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v_a_1834_; lean_object* v___x_1835_; 
v_a_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_a_1834_);
lean_dec_ref_known(v___x_1833_, 1);
v___x_1835_ = l_Lean_Core_mkFreshUserName(v___x_1828_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_object* v_a_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; 
v_a_1836_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_a_1836_);
lean_dec_ref_known(v___x_1835_, 1);
v___x_1837_ = l_Lean_Expr_appArg_x21(v_a_1816_);
v___x_1838_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_a_1836_, v___x_1837_, v___f_1827_, v_a_1804_, v_a_1805_, v_a_1806_, v_a_1807_);
if (lean_obj_tag(v___x_1838_) == 0)
{
lean_object* v_a_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1847_; 
v_a_1839_ = lean_ctor_get(v___x_1838_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1838_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1841_ = v___x_1838_;
v_isShared_1842_ = v_isSharedCheck_1847_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_a_1839_);
lean_dec(v___x_1838_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1847_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___x_1843_; lean_object* v___x_1845_; 
v___x_1843_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn(v_u_1801_, v_a_1816_, v_x_1803_, v_a_1834_, v_a_1839_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 0, v___x_1843_);
v___x_1845_ = v___x_1841_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v___x_1843_);
v___x_1845_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
return v___x_1845_;
}
}
}
else
{
lean_dec(v_a_1834_);
lean_dec(v_a_1816_);
lean_dec_ref(v_x_1803_);
lean_dec(v_u_1801_);
return v___x_1838_;
}
}
else
{
lean_object* v_a_1848_; lean_object* v___x_1850_; uint8_t v_isShared_1851_; uint8_t v_isSharedCheck_1855_; 
lean_dec(v_a_1834_);
lean_dec_ref(v___f_1827_);
lean_dec(v_a_1816_);
lean_dec_ref(v_x_1803_);
lean_dec(v_u_1801_);
v_a_1848_ = lean_ctor_get(v___x_1835_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v___x_1835_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1850_ = v___x_1835_;
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
else
{
lean_inc(v_a_1848_);
lean_dec(v___x_1835_);
v___x_1850_ = lean_box(0);
v_isShared_1851_ = v_isSharedCheck_1855_;
goto v_resetjp_1849_;
}
v_resetjp_1849_:
{
lean_object* v___x_1853_; 
if (v_isShared_1851_ == 0)
{
v___x_1853_ = v___x_1850_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v_a_1848_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
}
}
}
}
else
{
lean_dec_ref(v___f_1827_);
lean_dec(v_a_1816_);
lean_dec_ref(v_x_1803_);
lean_dec(v_u_1801_);
return v___x_1833_;
}
}
else
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_dec_ref(v___f_1827_);
lean_dec_ref(v___f_1824_);
lean_dec(v_a_1816_);
lean_dec_ref(v_x_1803_);
lean_dec(v_u_1801_);
v_a_1856_ = lean_ctor_get(v___x_1829_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1829_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1829_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
}
}
else
{
lean_dec(v_k_1812_);
lean_dec_ref(v_x_1803_);
lean_dec_ref(v_types_1802_);
lean_dec(v_u_1801_);
return v___x_1815_;
}
}
else
{
lean_dec(v_k_1812_);
lean_dec_ref(v_x_1803_);
lean_dec_ref(v_types_1802_);
lean_dec(v_u_1801_);
return v___x_1813_;
}
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
lean_dec(v_u_1801_);
v___x_1864_ = l_Lean_instInhabitedExpr;
v___x_1865_ = lean_unsigned_to_nat(0u);
v___x_1866_ = lean_array_get(v___x_1864_, v_types_1802_, v___x_1865_);
lean_dec_ref(v_types_1802_);
v___x_1867_ = l_Lean_Expr_bindingBody_x21(v___x_1866_);
lean_dec(v___x_1866_);
v___x_1868_ = lean_expr_instantiate1(v___x_1867_, v_x_1803_);
lean_dec_ref(v_x_1803_);
lean_dec_ref(v___x_1867_);
v___x_1869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1868_);
return v___x_1869_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___lam__1(lean_object* v_types_1870_, lean_object* v_k_1871_, lean_object* v___x_1872_, lean_object* v_u_1873_, lean_object* v___x_1874_, uint8_t v___x_1875_, uint8_t v___x_1876_, lean_object* v_x_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_){
_start:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; 
v___x_1883_ = l_Array_extract___redArg(v_types_1870_, v_k_1871_, v___x_1872_);
lean_inc_ref(v_x_1877_);
v___x_1884_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(v_u_1873_, v___x_1883_, v_x_1877_, v___y_1878_, v___y_1879_, v___y_1880_, v___y_1881_);
if (lean_obj_tag(v___x_1884_) == 0)
{
lean_object* v_a_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; uint8_t v___x_1888_; lean_object* v___x_1889_; 
v_a_1885_ = lean_ctor_get(v___x_1884_, 0);
lean_inc(v_a_1885_);
lean_dec_ref_known(v___x_1884_, 1);
v___x_1886_ = lean_mk_empty_array_with_capacity(v___x_1874_);
v___x_1887_ = lean_array_push(v___x_1886_, v_x_1877_);
v___x_1888_ = 1;
v___x_1889_ = l_Lean_Meta_mkLambdaFVars(v___x_1887_, v_a_1885_, v___x_1875_, v___x_1876_, v___x_1875_, v___x_1876_, v___x_1888_, v___y_1878_, v___y_1879_, v___y_1880_, v___y_1881_);
lean_dec_ref(v___x_1887_);
return v___x_1889_;
}
else
{
lean_dec_ref(v_x_1877_);
return v___x_1884_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go___boxed(lean_object* v_u_1890_, lean_object* v_types_1891_, lean_object* v_x_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(v_u_1890_, v_types_1891_, v_x_1892_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_);
lean_dec(v_a_1896_);
lean_dec_ref(v_a_1895_);
lean_dec(v_a_1894_);
lean_dec_ref(v_a_1893_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0(lean_object* v_x_1899_, lean_object* v_body_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_){
_start:
{
lean_object* v___x_1906_; 
v___x_1906_ = l_Lean_Meta_getLevel(v_body_1900_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_);
return v___x_1906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0___boxed(lean_object* v_x_1907_, lean_object* v_body_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___lam__0(v_x_1907_, v_body_1908_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_);
lean_dec(v___y_1912_);
lean_dec_ref(v___y_1911_);
lean_dec(v___y_1910_);
lean_dec_ref(v___y_1909_);
lean_dec_ref(v_x_1907_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain(lean_object* v_types_1916_, lean_object* v_x_1917_, lean_object* v_a_1918_, lean_object* v_a_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_){
_start:
{
lean_object* v___f_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; uint8_t v___x_1928_; lean_object* v___x_1929_; 
v___f_1923_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___closed__0));
v___x_1924_ = l_Lean_instInhabitedExpr;
v___x_1925_ = lean_unsigned_to_nat(0u);
v___x_1926_ = lean_array_get_borrowed(v___x_1924_, v_types_1916_, v___x_1925_);
v___x_1927_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0));
v___x_1928_ = 0;
lean_inc(v___x_1926_);
v___x_1929_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v___x_1926_, v___x_1927_, v___f_1923_, v___x_1928_, v___x_1928_, v_a_1918_, v_a_1919_, v_a_1920_, v_a_1921_);
if (lean_obj_tag(v___x_1929_) == 0)
{
lean_object* v_a_1930_; lean_object* v___x_1931_; 
v_a_1930_ = lean_ctor_get(v___x_1929_, 0);
lean_inc(v_a_1930_);
lean_dec_ref_known(v___x_1929_, 1);
v___x_1931_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_go(v_a_1930_, v_types_1916_, v_x_1917_, v_a_1918_, v_a_1919_, v_a_1920_, v_a_1921_);
return v___x_1931_;
}
else
{
lean_object* v_a_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1939_; 
lean_dec_ref(v_x_1917_);
lean_dec_ref(v_types_1916_);
v_a_1932_ = lean_ctor_get(v___x_1929_, 0);
v_isSharedCheck_1939_ = !lean_is_exclusive(v___x_1929_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1934_ = v___x_1929_;
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_a_1932_);
lean_dec(v___x_1929_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v___x_1937_; 
if (v_isShared_1935_ == 0)
{
v___x_1937_ = v___x_1934_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v_a_1932_);
v___x_1937_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
return v___x_1937_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_mkCodomain___boxed(lean_object* v_types_1940_, lean_object* v_x_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_Lean_Meta_ArgsPacker_Mutual_mkCodomain(v_types_1940_, v_x_1941_, v_a_1942_, v_a_1943_, v_a_1944_, v_a_1945_);
lean_dec(v_a_1945_);
lean_dec_ref(v_a_1944_);
lean_dec(v_a_1943_);
lean_dec_ref(v_a_1942_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0(lean_object* v_a_1948_, lean_object* v___x_1949_, uint8_t v___x_1950_, lean_object* v_x_1951_, lean_object* v___y_1952_, lean_object* v___y_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_){
_start:
{
lean_object* v___x_1957_; 
lean_inc_ref(v_x_1951_);
v___x_1957_ = l_Lean_Meta_ArgsPacker_Mutual_mkCodomain(v_a_1948_, v_x_1951_, v___y_1952_, v___y_1953_, v___y_1954_, v___y_1955_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; uint8_t v___x_1962_; lean_object* v___x_1963_; 
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
lean_inc(v_a_1958_);
lean_dec_ref_known(v___x_1957_, 1);
v___x_1959_ = lean_mk_empty_array_with_capacity(v___x_1949_);
v___x_1960_ = lean_array_push(v___x_1959_, v_x_1951_);
v___x_1961_ = 1;
v___x_1962_ = 1;
v___x_1963_ = l_Lean_Meta_mkForallFVars(v___x_1960_, v_a_1958_, v___x_1950_, v___x_1961_, v___x_1961_, v___x_1962_, v___y_1952_, v___y_1953_, v___y_1954_, v___y_1955_);
lean_dec_ref(v___x_1960_);
return v___x_1963_;
}
else
{
lean_dec_ref(v_x_1951_);
return v___x_1957_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0___boxed(lean_object* v_a_1964_, lean_object* v___x_1965_, lean_object* v___x_1966_, lean_object* v_x_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_){
_start:
{
uint8_t v___x_1823__boxed_1973_; lean_object* v_res_1974_; 
v___x_1823__boxed_1973_ = lean_unbox(v___x_1966_);
v_res_1974_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0(v_a_1964_, v___x_1965_, v___x_1823__boxed_1973_, v_x_1967_, v___y_1968_, v___y_1969_, v___y_1970_, v___y_1971_);
lean_dec(v___y_1971_);
lean_dec_ref(v___y_1970_);
lean_dec(v___y_1969_);
lean_dec_ref(v___y_1968_);
lean_dec(v___x_1965_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0(size_t v_sz_1975_, size_t v_i_1976_, lean_object* v_bs_1977_, lean_object* v___y_1978_, lean_object* v___y_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_){
_start:
{
uint8_t v___x_1983_; 
v___x_1983_ = lean_usize_dec_lt(v_i_1976_, v_sz_1975_);
if (v___x_1983_ == 0)
{
lean_object* v___x_1984_; 
v___x_1984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1984_, 0, v_bs_1977_);
return v___x_1984_;
}
else
{
lean_object* v_v_1985_; lean_object* v___x_1986_; lean_object* v_bs_x27_1987_; lean_object* v___x_1988_; 
v_v_1985_ = lean_array_uget(v_bs_1977_, v_i_1976_);
v___x_1986_ = lean_unsigned_to_nat(0u);
v_bs_x27_1987_ = lean_array_uset(v_bs_1977_, v_i_1976_, v___x_1986_);
v___x_1988_ = l_Lean_Meta_whnfForall(v_v_1985_, v___y_1978_, v___y_1979_, v___y_1980_, v___y_1981_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_object* v_a_1989_; size_t v___x_1990_; size_t v___x_1991_; lean_object* v___x_1992_; 
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
lean_inc(v_a_1989_);
lean_dec_ref_known(v___x_1988_, 1);
v___x_1990_ = ((size_t)1ULL);
v___x_1991_ = lean_usize_add(v_i_1976_, v___x_1990_);
v___x_1992_ = lean_array_uset(v_bs_x27_1987_, v_i_1976_, v_a_1989_);
v_i_1976_ = v___x_1991_;
v_bs_1977_ = v___x_1992_;
goto _start;
}
else
{
lean_object* v_a_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2001_; 
lean_dec_ref(v_bs_x27_1987_);
v_a_1994_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_2001_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1996_ = v___x_1988_;
v_isShared_1997_ = v_isSharedCheck_2001_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_a_1994_);
lean_dec(v___x_1988_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2001_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
lean_object* v___x_1999_; 
if (v_isShared_1997_ == 0)
{
v___x_1999_ = v___x_1996_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_a_1994_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0___boxed(lean_object* v_sz_2002_, lean_object* v_i_2003_, lean_object* v_bs_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_, lean_object* v___y_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_){
_start:
{
size_t v_sz_boxed_2010_; size_t v_i_boxed_2011_; lean_object* v_res_2012_; 
v_sz_boxed_2010_ = lean_unbox_usize(v_sz_2002_);
lean_dec(v_sz_2002_);
v_i_boxed_2011_ = lean_unbox_usize(v_i_2003_);
lean_dec(v_i_2003_);
v_res_2012_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0(v_sz_boxed_2010_, v_i_boxed_2011_, v_bs_2004_, v___y_2005_, v___y_2006_, v___y_2007_, v___y_2008_);
lean_dec(v___y_2008_);
lean_dec_ref(v___y_2007_);
lean_dec(v___y_2006_);
lean_dec_ref(v___y_2005_);
return v_res_2012_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2014_; lean_object* v___x_2015_; 
v___x_2014_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__0));
v___x_2015_ = l_Lean_stringToMessageData(v___x_2014_);
return v___x_2015_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2(lean_object* v_as_2016_, size_t v_i_2017_, size_t v_stop_2018_, lean_object* v_b_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_){
_start:
{
uint8_t v___x_2025_; 
v___x_2025_ = lean_usize_dec_eq(v_i_2017_, v_stop_2018_);
if (v___x_2025_ == 0)
{
lean_object* v_a_2027_; lean_object* v___x_2031_; uint8_t v___x_2032_; 
v___x_2031_ = lean_array_uget_borrowed(v_as_2016_, v_i_2017_);
v___x_2032_ = l_Lean_Expr_isForall(v___x_2031_);
if (v___x_2032_ == 0)
{
lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; 
v___x_2033_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___closed__1);
lean_inc(v___x_2031_);
v___x_2034_ = l_Lean_MessageData_ofExpr(v___x_2031_);
v___x_2035_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2033_);
lean_ctor_set(v___x_2035_, 1, v___x_2034_);
v___x_2036_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2035_, v___y_2020_, v___y_2021_, v___y_2022_, v___y_2023_);
if (lean_obj_tag(v___x_2036_) == 0)
{
lean_object* v_a_2037_; 
v_a_2037_ = lean_ctor_get(v___x_2036_, 0);
lean_inc(v_a_2037_);
lean_dec_ref_known(v___x_2036_, 1);
v_a_2027_ = v_a_2037_;
goto v___jp_2026_;
}
else
{
return v___x_2036_;
}
}
else
{
lean_object* v___x_2038_; 
v___x_2038_ = lean_box(0);
v_a_2027_ = v___x_2038_;
goto v___jp_2026_;
}
v___jp_2026_:
{
size_t v___x_2028_; size_t v___x_2029_; 
v___x_2028_ = ((size_t)1ULL);
v___x_2029_ = lean_usize_add(v_i_2017_, v___x_2028_);
v_i_2017_ = v___x_2029_;
v_b_2019_ = v_a_2027_;
goto _start;
}
}
else
{
lean_object* v___x_2039_; 
v___x_2039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2039_, 0, v_b_2019_);
return v___x_2039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2___boxed(lean_object* v_as_2040_, lean_object* v_i_2041_, lean_object* v_stop_2042_, lean_object* v_b_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_){
_start:
{
size_t v_i_boxed_2049_; size_t v_stop_boxed_2050_; lean_object* v_res_2051_; 
v_i_boxed_2049_ = lean_unbox_usize(v_i_2041_);
lean_dec(v_i_2041_);
v_stop_boxed_2050_ = lean_unbox_usize(v_stop_2042_);
lean_dec(v_stop_2042_);
v_res_2051_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2(v_as_2040_, v_i_boxed_2049_, v_stop_boxed_2050_, v_b_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_);
lean_dec(v___y_2047_);
lean_dec_ref(v___y_2046_);
lean_dec(v___y_2045_);
lean_dec_ref(v___y_2044_);
lean_dec_ref(v_as_2040_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1(size_t v_sz_2052_, size_t v_i_2053_, lean_object* v_bs_2054_){
_start:
{
uint8_t v___x_2055_; 
v___x_2055_ = lean_usize_dec_lt(v_i_2053_, v_sz_2052_);
if (v___x_2055_ == 0)
{
return v_bs_2054_;
}
else
{
lean_object* v_v_2056_; lean_object* v___x_2057_; lean_object* v_bs_x27_2058_; lean_object* v___x_2059_; size_t v___x_2060_; size_t v___x_2061_; lean_object* v___x_2062_; 
v_v_2056_ = lean_array_uget(v_bs_2054_, v_i_2053_);
v___x_2057_ = lean_unsigned_to_nat(0u);
v_bs_x27_2058_ = lean_array_uset(v_bs_2054_, v_i_2053_, v___x_2057_);
v___x_2059_ = l_Lean_Expr_bindingDomain_x21(v_v_2056_);
lean_dec(v_v_2056_);
v___x_2060_ = ((size_t)1ULL);
v___x_2061_ = lean_usize_add(v_i_2053_, v___x_2060_);
v___x_2062_ = lean_array_uset(v_bs_x27_2058_, v_i_2053_, v___x_2059_);
v_i_2053_ = v___x_2061_;
v_bs_2054_ = v___x_2062_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1___boxed(lean_object* v_sz_2064_, lean_object* v_i_2065_, lean_object* v_bs_2066_){
_start:
{
size_t v_sz_boxed_2067_; size_t v_i_boxed_2068_; lean_object* v_res_2069_; 
v_sz_boxed_2067_ = lean_unbox_usize(v_sz_2064_);
lean_dec(v_sz_2064_);
v_i_boxed_2068_ = lean_unbox_usize(v_i_2065_);
lean_dec(v_i_2065_);
v_res_2069_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1(v_sz_boxed_2067_, v_i_boxed_2068_, v_bs_2066_);
return v_res_2069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType(lean_object* v_types_2070_, lean_object* v_a_2071_, lean_object* v_a_2072_, lean_object* v_a_2073_, lean_object* v_a_2074_){
_start:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2076_ = lean_array_get_size(v_types_2070_);
v___x_2077_ = lean_unsigned_to_nat(1u);
v___x_2078_ = lean_nat_dec_eq(v___x_2076_, v___x_2077_);
if (v___x_2078_ == 0)
{
size_t v_sz_2079_; size_t v___x_2080_; lean_object* v___x_2081_; 
v_sz_2079_ = lean_array_size(v_types_2070_);
v___x_2080_ = ((size_t)0ULL);
v___x_2081_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0(v_sz_2079_, v___x_2080_, v_types_2070_, v_a_2071_, v_a_2072_, v_a_2073_, v_a_2074_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v___x_2083_; lean_object* v___f_2084_; lean_object* v___x_2102_; lean_object* v___x_2103_; uint8_t v___x_2104_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc_n(v_a_2082_, 2);
lean_dec_ref_known(v___x_2081_, 1);
v___x_2083_ = lean_box(v___x_2078_);
v___f_2084_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Mutual_uncurryType___lam__0___boxed), 9, 3);
lean_closure_set(v___f_2084_, 0, v_a_2082_);
lean_closure_set(v___f_2084_, 1, v___x_2077_);
lean_closure_set(v___f_2084_, 2, v___x_2083_);
v___x_2102_ = lean_unsigned_to_nat(0u);
v___x_2103_ = lean_array_get_size(v_a_2082_);
v___x_2104_ = lean_nat_dec_lt(v___x_2102_, v___x_2103_);
if (v___x_2104_ == 0)
{
goto v___jp_2085_;
}
else
{
lean_object* v___x_2105_; size_t v___x_2106_; lean_object* v___x_2107_; 
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_usize_of_nat(v___x_2103_);
v___x_2107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__2(v_a_2082_, v___x_2080_, v___x_2106_, v___x_2105_, v_a_2071_, v_a_2072_, v_a_2073_, v_a_2074_);
if (lean_obj_tag(v___x_2107_) == 0)
{
lean_dec_ref_known(v___x_2107_, 1);
goto v___jp_2085_;
}
else
{
lean_object* v_a_2108_; lean_object* v___x_2110_; uint8_t v_isShared_2111_; uint8_t v_isSharedCheck_2115_; 
lean_dec_ref(v___f_2084_);
lean_dec(v_a_2082_);
v_a_2108_ = lean_ctor_get(v___x_2107_, 0);
v_isSharedCheck_2115_ = !lean_is_exclusive(v___x_2107_);
if (v_isSharedCheck_2115_ == 0)
{
v___x_2110_ = v___x_2107_;
v_isShared_2111_ = v_isSharedCheck_2115_;
goto v_resetjp_2109_;
}
else
{
lean_inc(v_a_2108_);
lean_dec(v___x_2107_);
v___x_2110_ = lean_box(0);
v_isShared_2111_ = v_isSharedCheck_2115_;
goto v_resetjp_2109_;
}
v_resetjp_2109_:
{
lean_object* v___x_2113_; 
if (v_isShared_2111_ == 0)
{
v___x_2113_ = v___x_2110_;
goto v_reusejp_2112_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v_a_2108_);
v___x_2113_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2112_;
}
v_reusejp_2112_:
{
return v___x_2113_;
}
}
}
}
v___jp_2085_:
{
size_t v_sz_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; 
v_sz_2086_ = lean_array_size(v_a_2082_);
v___x_2087_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1(v_sz_2086_, v___x_2080_, v_a_2082_);
v___x_2088_ = l_Lean_Meta_ArgsPacker_Mutual_packType(v___x_2087_, v_a_2071_, v_a_2072_, v_a_2073_, v_a_2074_);
lean_dec_ref(v___x_2087_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_a_2089_);
lean_dec_ref_known(v___x_2088_, 1);
v___x_2090_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2));
v___x_2091_ = l_Lean_Core_mkFreshUserName(v___x_2090_, v_a_2073_, v_a_2074_);
if (lean_obj_tag(v___x_2091_) == 0)
{
lean_object* v_a_2092_; lean_object* v___x_2093_; 
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
lean_inc(v_a_2092_);
lean_dec_ref_known(v___x_2091_, 1);
v___x_2093_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_a_2092_, v_a_2089_, v___f_2084_, v_a_2071_, v_a_2072_, v_a_2073_, v_a_2074_);
return v___x_2093_;
}
else
{
lean_object* v_a_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2101_; 
lean_dec(v_a_2089_);
lean_dec_ref(v___f_2084_);
v_a_2094_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2101_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2096_ = v___x_2091_;
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_a_2094_);
lean_dec(v___x_2091_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2099_; 
if (v_isShared_2097_ == 0)
{
v___x_2099_ = v___x_2096_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v_a_2094_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
}
}
else
{
lean_dec_ref(v___f_2084_);
return v___x_2088_;
}
}
}
else
{
lean_object* v_a_2116_; lean_object* v___x_2118_; uint8_t v_isShared_2119_; uint8_t v_isSharedCheck_2123_; 
v_a_2116_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2123_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2123_ == 0)
{
v___x_2118_ = v___x_2081_;
v_isShared_2119_ = v_isSharedCheck_2123_;
goto v_resetjp_2117_;
}
else
{
lean_inc(v_a_2116_);
lean_dec(v___x_2081_);
v___x_2118_ = lean_box(0);
v_isShared_2119_ = v_isSharedCheck_2123_;
goto v_resetjp_2117_;
}
v_resetjp_2117_:
{
lean_object* v___x_2121_; 
if (v_isShared_2119_ == 0)
{
v___x_2121_ = v___x_2118_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v_a_2116_);
v___x_2121_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
return v___x_2121_;
}
}
}
}
else
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2124_ = l_Lean_instInhabitedExpr;
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = lean_array_get(v___x_2124_, v_types_2070_, v___x_2125_);
lean_dec_ref(v_types_2070_);
v___x_2127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
return v___x_2127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryType___boxed(lean_object* v_types_2128_, lean_object* v_a_2129_, lean_object* v_a_2130_, lean_object* v_a_2131_, lean_object* v_a_2132_, lean_object* v_a_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryType(v_types_2128_, v_a_2129_, v_a_2130_, v_a_2131_, v_a_2132_);
lean_dec(v_a_2132_);
lean_dec_ref(v_a_2131_);
lean_dec(v_a_2130_);
lean_dec_ref(v_a_2129_);
return v_res_2134_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1(void){
_start:
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
v___x_2136_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__0));
v___x_2137_ = l_Lean_stringToMessageData(v___x_2136_);
return v___x_2137_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3(void){
_start:
{
lean_object* v___x_2139_; lean_object* v___x_2140_; 
v___x_2139_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__2));
v___x_2140_ = l_Lean_stringToMessageData(v___x_2139_);
return v___x_2140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1(lean_object* v___x_2141_, lean_object* v_as_2142_, size_t v_i_2143_, size_t v_stop_2144_, lean_object* v_b_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_){
_start:
{
uint8_t v___x_2151_; 
v___x_2151_ = lean_usize_dec_eq(v_i_2143_, v_stop_2144_);
if (v___x_2151_ == 0)
{
lean_object* v_a_2153_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2157_ = lean_array_uget_borrowed(v_as_2142_, v_i_2143_);
lean_inc_ref(v___x_2141_);
lean_inc(v___x_2157_);
v___x_2158_ = l_Lean_Meta_isExprDefEq(v___x_2157_, v___x_2141_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_);
if (lean_obj_tag(v___x_2158_) == 0)
{
lean_object* v_a_2159_; uint8_t v___x_2160_; 
v_a_2159_ = lean_ctor_get(v___x_2158_, 0);
lean_inc(v_a_2159_);
lean_dec_ref_known(v___x_2158_, 1);
v___x_2160_ = lean_unbox(v_a_2159_);
lean_dec(v_a_2159_);
if (v___x_2160_ == 0)
{
lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; 
v___x_2161_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__1);
lean_inc(v___x_2157_);
v___x_2162_ = l_Lean_MessageData_ofExpr(v___x_2157_);
v___x_2163_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2161_);
lean_ctor_set(v___x_2163_, 1, v___x_2162_);
v___x_2164_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___closed__3);
v___x_2165_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2163_);
lean_ctor_set(v___x_2165_, 1, v___x_2164_);
lean_inc_ref(v___x_2141_);
v___x_2166_ = l_Lean_MessageData_ofExpr(v___x_2141_);
v___x_2167_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2167_, 0, v___x_2165_);
lean_ctor_set(v___x_2167_, 1, v___x_2166_);
v___x_2168_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2167_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_);
if (lean_obj_tag(v___x_2168_) == 0)
{
lean_object* v_a_2169_; 
v_a_2169_ = lean_ctor_get(v___x_2168_, 0);
lean_inc(v_a_2169_);
lean_dec_ref_known(v___x_2168_, 1);
v_a_2153_ = v_a_2169_;
goto v___jp_2152_;
}
else
{
lean_dec_ref(v___x_2141_);
return v___x_2168_;
}
}
else
{
lean_object* v___x_2170_; 
v___x_2170_ = lean_box(0);
v_a_2153_ = v___x_2170_;
goto v___jp_2152_;
}
}
else
{
lean_object* v_a_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2178_; 
lean_dec_ref(v___x_2141_);
v_a_2171_ = lean_ctor_get(v___x_2158_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2158_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2173_ = v___x_2158_;
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_a_2171_);
lean_dec(v___x_2158_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
lean_object* v___x_2176_; 
if (v_isShared_2174_ == 0)
{
v___x_2176_ = v___x_2173_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_a_2171_);
v___x_2176_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
return v___x_2176_;
}
}
}
v___jp_2152_:
{
size_t v___x_2154_; size_t v___x_2155_; 
v___x_2154_ = ((size_t)1ULL);
v___x_2155_ = lean_usize_add(v_i_2143_, v___x_2154_);
v_i_2143_ = v___x_2155_;
v_b_2145_ = v_a_2153_;
goto _start;
}
}
else
{
lean_object* v___x_2179_; 
lean_dec_ref(v___x_2141_);
v___x_2179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2179_, 0, v_b_2145_);
return v___x_2179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1___boxed(lean_object* v___x_2180_, lean_object* v_as_2181_, lean_object* v_i_2182_, lean_object* v_stop_2183_, lean_object* v_b_2184_, lean_object* v___y_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_){
_start:
{
size_t v_i_boxed_2190_; size_t v_stop_boxed_2191_; lean_object* v_res_2192_; 
v_i_boxed_2190_ = lean_unbox_usize(v_i_2182_);
lean_dec(v_i_2182_);
v_stop_boxed_2191_ = lean_unbox_usize(v_stop_2183_);
lean_dec(v_stop_2183_);
v_res_2192_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1(v___x_2180_, v_as_2181_, v_i_boxed_2190_, v_stop_boxed_2191_, v_b_2184_, v___y_2185_, v___y_2186_, v___y_2187_, v___y_2188_);
lean_dec(v___y_2188_);
lean_dec_ref(v___y_2187_);
lean_dec(v___y_2186_);
lean_dec_ref(v___y_2185_);
lean_dec_ref(v_as_2181_);
return v_res_2192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0(size_t v_sz_2193_, size_t v_i_2194_, lean_object* v_bs_2195_){
_start:
{
uint8_t v___x_2196_; 
v___x_2196_ = lean_usize_dec_lt(v_i_2194_, v_sz_2193_);
if (v___x_2196_ == 0)
{
return v_bs_2195_;
}
else
{
lean_object* v_v_2197_; lean_object* v___x_2198_; lean_object* v_bs_x27_2199_; lean_object* v___x_2200_; size_t v___x_2201_; size_t v___x_2202_; lean_object* v___x_2203_; 
v_v_2197_ = lean_array_uget(v_bs_2195_, v_i_2194_);
v___x_2198_ = lean_unsigned_to_nat(0u);
v_bs_x27_2199_ = lean_array_uset(v_bs_2195_, v_i_2194_, v___x_2198_);
v___x_2200_ = l_Lean_Expr_bindingBody_x21(v_v_2197_);
lean_dec(v_v_2197_);
v___x_2201_ = ((size_t)1ULL);
v___x_2202_ = lean_usize_add(v_i_2194_, v___x_2201_);
v___x_2203_ = lean_array_uset(v_bs_x27_2199_, v_i_2194_, v___x_2200_);
v_i_2194_ = v___x_2202_;
v_bs_2195_ = v___x_2203_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0___boxed(lean_object* v_sz_2205_, lean_object* v_i_2206_, lean_object* v_bs_2207_){
_start:
{
size_t v_sz_boxed_2208_; size_t v_i_boxed_2209_; lean_object* v_res_2210_; 
v_sz_boxed_2208_ = lean_unbox_usize(v_sz_2205_);
lean_dec(v_sz_2205_);
v_i_boxed_2209_ = lean_unbox_usize(v_i_2206_);
lean_dec(v_i_2206_);
v_res_2210_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0(v_sz_boxed_2208_, v_i_boxed_2209_, v_bs_2207_);
return v_res_2210_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; 
v___x_2212_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__0));
v___x_2213_ = l_Lean_stringToMessageData(v___x_2212_);
return v___x_2213_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2(lean_object* v_as_2214_, size_t v_i_2215_, size_t v_stop_2216_, lean_object* v_b_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_){
_start:
{
uint8_t v___x_2223_; 
v___x_2223_ = lean_usize_dec_eq(v_i_2215_, v_stop_2216_);
if (v___x_2223_ == 0)
{
lean_object* v_a_2225_; lean_object* v___x_2229_; uint8_t v___x_2230_; 
v___x_2229_ = lean_array_uget_borrowed(v_as_2214_, v_i_2215_);
v___x_2230_ = l_Lean_Expr_isArrow(v___x_2229_);
if (v___x_2230_ == 0)
{
lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; 
v___x_2231_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___closed__1);
lean_inc(v___x_2229_);
v___x_2232_ = l_Lean_MessageData_ofExpr(v___x_2229_);
v___x_2233_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2231_);
lean_ctor_set(v___x_2233_, 1, v___x_2232_);
v___x_2234_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2233_, v___y_2218_, v___y_2219_, v___y_2220_, v___y_2221_);
if (lean_obj_tag(v___x_2234_) == 0)
{
lean_object* v_a_2235_; 
v_a_2235_ = lean_ctor_get(v___x_2234_, 0);
lean_inc(v_a_2235_);
lean_dec_ref_known(v___x_2234_, 1);
v_a_2225_ = v_a_2235_;
goto v___jp_2224_;
}
else
{
return v___x_2234_;
}
}
else
{
lean_object* v___x_2236_; 
v___x_2236_ = lean_box(0);
v_a_2225_ = v___x_2236_;
goto v___jp_2224_;
}
v___jp_2224_:
{
size_t v___x_2226_; size_t v___x_2227_; 
v___x_2226_ = ((size_t)1ULL);
v___x_2227_ = lean_usize_add(v_i_2215_, v___x_2226_);
v_i_2215_ = v___x_2227_;
v_b_2217_ = v_a_2225_;
goto _start;
}
}
else
{
lean_object* v___x_2237_; 
v___x_2237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2237_, 0, v_b_2217_);
return v___x_2237_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2___boxed(lean_object* v_as_2238_, lean_object* v_i_2239_, lean_object* v_stop_2240_, lean_object* v_b_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_){
_start:
{
size_t v_i_boxed_2247_; size_t v_stop_boxed_2248_; lean_object* v_res_2249_; 
v_i_boxed_2247_ = lean_unbox_usize(v_i_2239_);
lean_dec(v_i_2239_);
v_stop_boxed_2248_ = lean_unbox_usize(v_stop_2240_);
lean_dec(v_stop_2240_);
v_res_2249_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2(v_as_2238_, v_i_boxed_2247_, v_stop_boxed_2248_, v_b_2241_, v___y_2242_, v___y_2243_, v___y_2244_, v___y_2245_);
lean_dec(v___y_2245_);
lean_dec_ref(v___y_2244_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec_ref(v_as_2238_);
return v_res_2249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND(lean_object* v_types_2250_, lean_object* v_a_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_, lean_object* v_a_2254_){
_start:
{
lean_object* v___x_2256_; size_t v_sz_2257_; size_t v___x_2258_; lean_object* v___x_2259_; 
v___x_2256_ = l_Lean_instInhabitedExpr;
v_sz_2257_ = lean_array_size(v_types_2250_);
v___x_2258_ = ((size_t)0ULL);
v___x_2259_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__0(v_sz_2257_, v___x_2258_, v_types_2250_, v_a_2251_, v_a_2252_, v_a_2253_, v_a_2254_);
if (lean_obj_tag(v___x_2259_) == 0)
{
lean_object* v_a_2260_; lean_object* v___x_2261_; lean_object* v___y_2263_; size_t v___y_2264_; lean_object* v___x_2291_; uint8_t v___x_2292_; 
v_a_2260_ = lean_ctor_get(v___x_2259_, 0);
lean_inc(v_a_2260_);
lean_dec_ref_known(v___x_2259_, 1);
v___x_2261_ = lean_unsigned_to_nat(0u);
v___x_2291_ = lean_array_get_size(v_a_2260_);
v___x_2292_ = lean_nat_dec_lt(v___x_2261_, v___x_2291_);
if (v___x_2292_ == 0)
{
goto v___jp_2270_;
}
else
{
lean_object* v___x_2293_; size_t v___x_2294_; lean_object* v___x_2295_; 
v___x_2293_ = lean_box(0);
v___x_2294_ = lean_usize_of_nat(v___x_2291_);
v___x_2295_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__2(v_a_2260_, v___x_2258_, v___x_2294_, v___x_2293_, v_a_2251_, v_a_2252_, v_a_2253_, v_a_2254_);
if (lean_obj_tag(v___x_2295_) == 0)
{
lean_dec_ref_known(v___x_2295_, 1);
goto v___jp_2270_;
}
else
{
lean_object* v_a_2296_; lean_object* v___x_2298_; uint8_t v_isShared_2299_; uint8_t v_isSharedCheck_2303_; 
lean_dec(v_a_2260_);
v_a_2296_ = lean_ctor_get(v___x_2295_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2295_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2298_ = v___x_2295_;
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
else
{
lean_inc(v_a_2296_);
lean_dec(v___x_2295_);
v___x_2298_ = lean_box(0);
v_isShared_2299_ = v_isSharedCheck_2303_;
goto v_resetjp_2297_;
}
v_resetjp_2297_:
{
lean_object* v___x_2301_; 
if (v_isShared_2299_ == 0)
{
v___x_2301_ = v___x_2298_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v_a_2296_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
}
}
v___jp_2262_:
{
lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2265_ = lean_array_get(v___x_2256_, v___y_2263_, v___x_2261_);
lean_dec_ref(v___y_2263_);
v___x_2266_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryType_spec__1(v___y_2264_, v___x_2258_, v_a_2260_);
v___x_2267_ = l_Lean_Meta_ArgsPacker_Mutual_packType(v___x_2266_, v_a_2251_, v_a_2252_, v_a_2253_, v_a_2254_);
lean_dec_ref(v___x_2266_);
if (lean_obj_tag(v___x_2267_) == 0)
{
lean_object* v_a_2268_; lean_object* v___x_2269_; 
v_a_2268_ = lean_ctor_get(v___x_2267_, 0);
lean_inc(v_a_2268_);
lean_dec_ref_known(v___x_2267_, 1);
v___x_2269_ = l_Lean_mkArrow(v_a_2268_, v___x_2265_, v_a_2253_, v_a_2254_);
return v___x_2269_;
}
else
{
lean_dec(v___x_2265_);
return v___x_2267_;
}
}
v___jp_2270_:
{
size_t v_sz_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; uint8_t v___x_2279_; 
v_sz_2271_ = lean_array_size(v_a_2260_);
lean_inc(v_a_2260_);
v___x_2272_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__0(v_sz_2271_, v___x_2258_, v_a_2260_);
v___x_2273_ = lean_array_get_size(v___x_2272_);
v___x_2274_ = lean_unsigned_to_nat(1u);
v___x_2275_ = lean_nat_sub(v___x_2273_, v___x_2274_);
v___x_2276_ = lean_array_get_borrowed(v___x_2256_, v___x_2272_, v___x_2275_);
lean_dec(v___x_2275_);
lean_inc_ref(v___x_2272_);
v___x_2277_ = lean_array_pop(v___x_2272_);
v___x_2278_ = lean_array_get_size(v___x_2277_);
v___x_2279_ = lean_nat_dec_lt(v___x_2261_, v___x_2278_);
if (v___x_2279_ == 0)
{
lean_dec_ref(v___x_2277_);
v___y_2263_ = v___x_2272_;
v___y_2264_ = v_sz_2271_;
goto v___jp_2262_;
}
else
{
lean_object* v___x_2280_; size_t v___x_2281_; lean_object* v___x_2282_; 
v___x_2280_ = lean_box(0);
v___x_2281_ = lean_usize_of_nat(v___x_2278_);
lean_inc(v___x_2276_);
v___x_2282_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_ArgsPacker_Mutual_uncurryTypeND_spec__1(v___x_2276_, v___x_2277_, v___x_2258_, v___x_2281_, v___x_2280_, v_a_2251_, v_a_2252_, v_a_2253_, v_a_2254_);
lean_dec_ref(v___x_2277_);
if (lean_obj_tag(v___x_2282_) == 0)
{
lean_dec_ref_known(v___x_2282_, 1);
v___y_2263_ = v___x_2272_;
v___y_2264_ = v_sz_2271_;
goto v___jp_2262_;
}
else
{
lean_object* v_a_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2290_; 
lean_dec_ref(v___x_2272_);
lean_dec(v_a_2260_);
v_a_2283_ = lean_ctor_get(v___x_2282_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2282_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2285_ = v___x_2282_;
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_a_2283_);
lean_dec(v___x_2282_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2290_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2288_; 
if (v_isShared_2286_ == 0)
{
v___x_2288_ = v___x_2285_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_a_2283_);
v___x_2288_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
return v___x_2288_;
}
}
}
}
}
}
else
{
lean_object* v_a_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2311_; 
v_a_2304_ = lean_ctor_get(v___x_2259_, 0);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2259_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2306_ = v___x_2259_;
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_a_2304_);
lean_dec(v___x_2259_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2309_; 
if (v_isShared_2307_ == 0)
{
v___x_2309_ = v___x_2306_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_a_2304_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND___boxed(lean_object* v_types_2312_, lean_object* v_a_2313_, lean_object* v_a_2314_, lean_object* v_a_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_){
_start:
{
lean_object* v_res_2318_; 
v_res_2318_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND(v_types_2312_, v_a_2313_, v_a_2314_, v_a_2315_, v_a_2316_);
lean_dec(v_a_2316_);
lean_dec_ref(v_a_2315_);
lean_dec(v_a_2314_);
lean_dec_ref(v_a_2313_);
return v_res_2318_;
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1(void){
_start:
{
lean_object* v___x_2320_; lean_object* v___x_2321_; 
v___x_2320_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__0));
v___x_2321_ = l_Lean_stringToMessageData(v___x_2320_);
return v___x_2321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0___boxed(lean_object* v_ctor_2322_, lean_object* v___x_2323_, lean_object* v_arg_2324_, lean_object* v_arg_2325_, lean_object* v___x_2326_, lean_object* v_a_2327_, lean_object* v_alts_2328_, lean_object* v___x_2329_, lean_object* v___x_2330_, lean_object* v___x_2331_, lean_object* v_y_2332_, lean_object* v___y_2333_, lean_object* v___y_2334_, lean_object* v___y_2335_, lean_object* v___y_2336_, lean_object* v___y_2337_){
_start:
{
uint8_t v___x_2330__boxed_2338_; uint8_t v___x_2331__boxed_2339_; uint8_t v___x_2332__boxed_2340_; lean_object* v_res_2341_; 
v___x_2330__boxed_2338_ = lean_unbox(v___x_2329_);
v___x_2331__boxed_2339_ = lean_unbox(v___x_2330_);
v___x_2332__boxed_2340_ = lean_unbox(v___x_2331_);
v_res_2341_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0(v_ctor_2322_, v___x_2323_, v_arg_2324_, v_arg_2325_, v___x_2326_, v_a_2327_, v_alts_2328_, v___x_2330__boxed_2338_, v___x_2331__boxed_2339_, v___x_2332__boxed_2340_, v_y_2332_, v___y_2333_, v___y_2334_, v___y_2335_, v___y_2336_);
lean_dec(v___y_2336_);
lean_dec_ref(v___y_2335_);
lean_dec(v___y_2334_);
lean_dec_ref(v___y_2333_);
lean_dec_ref(v_alts_2328_);
return v_res_2341_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1(lean_object* v___x_2342_, lean_object* v___x_2343_, lean_object* v_arg_2344_, lean_object* v_arg_2345_, lean_object* v___x_2346_, lean_object* v_a_2347_, uint8_t v___x_2348_, uint8_t v___x_2349_, uint8_t v___x_2350_, lean_object* v___x_2351_, lean_object* v_ctor_2352_, lean_object* v_d_2353_, lean_object* v_alts_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_, lean_object* v___y_2358_){
_start:
{
lean_object* v___x_2360_; uint8_t v___x_2361_; 
v___x_2360_ = lean_array_get_size(v_alts_2354_);
v___x_2361_ = lean_nat_dec_eq(v___x_2360_, v___x_2342_);
if (v___x_2361_ == 0)
{
lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___f_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v___x_2362_ = lean_box(v___x_2348_);
v___x_2363_ = lean_box(v___x_2349_);
v___x_2364_ = lean_box(v___x_2350_);
v___f_2365_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0___boxed), 16, 10);
lean_closure_set(v___f_2365_, 0, v_ctor_2352_);
lean_closure_set(v___f_2365_, 1, v___x_2343_);
lean_closure_set(v___f_2365_, 2, v_arg_2344_);
lean_closure_set(v___f_2365_, 3, v_arg_2345_);
lean_closure_set(v___f_2365_, 4, v___x_2346_);
lean_closure_set(v___f_2365_, 5, v_a_2347_);
lean_closure_set(v___f_2365_, 6, v_alts_2354_);
lean_closure_set(v___f_2365_, 7, v___x_2362_);
lean_closure_set(v___f_2365_, 8, v___x_2363_);
lean_closure_set(v___f_2365_, 9, v___x_2364_);
v___x_2366_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurryType___lam__1___closed__4));
v___x_2367_ = l_Lean_Core_mkFreshUserName(v___x_2366_, v___y_2357_, v___y_2358_);
if (lean_obj_tag(v___x_2367_) == 0)
{
lean_object* v_a_2368_; lean_object* v___x_2369_; 
v_a_2368_ = lean_ctor_get(v___x_2367_, 0);
lean_inc(v_a_2368_);
lean_dec_ref_known(v___x_2367_, 1);
v___x_2369_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_a_2368_, v_d_2353_, v___f_2365_, v___y_2355_, v___y_2356_, v___y_2357_, v___y_2358_);
return v___x_2369_;
}
else
{
lean_object* v_a_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2377_; 
lean_dec_ref(v___f_2365_);
lean_dec_ref(v_d_2353_);
v_a_2370_ = lean_ctor_get(v___x_2367_, 0);
v_isSharedCheck_2377_ = !lean_is_exclusive(v___x_2367_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2372_ = v___x_2367_;
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_a_2370_);
lean_dec(v___x_2367_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v___x_2375_; 
if (v_isShared_2373_ == 0)
{
v___x_2375_ = v___x_2372_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_a_2370_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
return v___x_2375_;
}
}
}
}
else
{
lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; 
lean_dec_ref(v_d_2353_);
lean_dec(v_ctor_2352_);
lean_dec_ref(v_a_2347_);
lean_dec_ref(v___x_2346_);
lean_dec_ref(v_arg_2345_);
lean_dec_ref(v_arg_2344_);
lean_dec(v___x_2343_);
v___x_2378_ = lean_unsigned_to_nat(0u);
v___x_2379_ = lean_array_get(v___x_2351_, v_alts_2354_, v___x_2378_);
lean_dec_ref(v_alts_2354_);
v___x_2380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2379_);
return v___x_2380_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3(void){
_start:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2382_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__2));
v___x_2383_ = l_Lean_stringToMessageData(v___x_2382_);
return v___x_2383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(lean_object* v_x_2384_, lean_object* v_codomain_2385_, lean_object* v_alts_2386_, lean_object* v_a_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_){
_start:
{
lean_object* v___y_2393_; lean_object* v___y_2394_; lean_object* v___y_2395_; lean_object* v___y_2396_; lean_object* v___y_2397_; lean_object* v___x_2402_; lean_object* v___y_2404_; lean_object* v___y_2405_; lean_object* v___y_2406_; lean_object* v___y_2407_; lean_object* v___x_2468_; lean_object* v___x_2469_; uint8_t v___x_2470_; 
v___x_2402_ = l_Lean_instInhabitedExpr;
v___x_2468_ = lean_array_get_size(v_alts_2386_);
v___x_2469_ = lean_unsigned_to_nat(0u);
v___x_2470_ = lean_nat_dec_eq(v___x_2468_, v___x_2469_);
if (v___x_2470_ == 0)
{
v___y_2404_ = v_a_2387_;
v___y_2405_ = v_a_2388_;
v___y_2406_ = v_a_2389_;
v___y_2407_ = v_a_2390_;
goto v___jp_2403_;
}
else
{
lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2471_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__3);
v___x_2472_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2471_, v_a_2387_, v_a_2388_, v_a_2389_, v_a_2390_);
if (lean_obj_tag(v___x_2472_) == 0)
{
lean_dec_ref_known(v___x_2472_, 1);
v___y_2404_ = v_a_2387_;
v___y_2405_ = v_a_2388_;
v___y_2406_ = v_a_2389_;
v___y_2407_ = v_a_2390_;
goto v___jp_2403_;
}
else
{
lean_object* v_a_2473_; lean_object* v___x_2475_; uint8_t v_isShared_2476_; uint8_t v_isSharedCheck_2480_; 
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
v_a_2473_ = lean_ctor_get(v___x_2472_, 0);
v_isSharedCheck_2480_ = !lean_is_exclusive(v___x_2472_);
if (v_isSharedCheck_2480_ == 0)
{
v___x_2475_ = v___x_2472_;
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
else
{
lean_inc(v_a_2473_);
lean_dec(v___x_2472_);
v___x_2475_ = lean_box(0);
v_isShared_2476_ = v_isSharedCheck_2480_;
goto v_resetjp_2474_;
}
v_resetjp_2474_:
{
lean_object* v___x_2478_; 
if (v_isShared_2476_ == 0)
{
v___x_2478_ = v___x_2475_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2479_; 
v_reuseFailAlloc_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2479_, 0, v_a_2473_);
v___x_2478_ = v_reuseFailAlloc_2479_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
return v___x_2478_;
}
}
}
}
v___jp_2392_:
{
lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
v___x_2398_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___closed__1);
v___x_2399_ = l_Lean_MessageData_ofExpr(v___y_2393_);
v___x_2400_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2398_);
lean_ctor_set(v___x_2400_, 1, v___x_2399_);
v___x_2401_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2400_, v___y_2394_, v___y_2395_, v___y_2396_, v___y_2397_);
return v___x_2401_;
}
v___jp_2403_:
{
lean_object* v___x_2408_; lean_object* v___x_2409_; uint8_t v___x_2410_; 
v___x_2408_ = lean_array_get_size(v_alts_2386_);
v___x_2409_ = lean_unsigned_to_nat(1u);
v___x_2410_ = lean_nat_dec_eq(v___x_2408_, v___x_2409_);
if (v___x_2410_ == 0)
{
lean_object* v___x_2411_; 
lean_inc(v___y_2407_);
lean_inc_ref(v___y_2406_);
lean_inc(v___y_2405_);
lean_inc_ref(v___y_2404_);
lean_inc_ref(v_x_2384_);
v___x_2411_ = lean_infer_type(v_x_2384_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2411_) == 0)
{
lean_object* v_a_2412_; lean_object* v___x_2413_; 
v_a_2412_ = lean_ctor_get(v___x_2411_, 0);
lean_inc_n(v_a_2412_, 2);
lean_dec_ref_known(v___x_2411_, 1);
v___x_2413_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_a_2412_, v___y_2405_);
if (lean_obj_tag(v___x_2413_) == 0)
{
lean_object* v_a_2414_; lean_object* v___x_2415_; uint8_t v___x_2416_; 
v_a_2414_ = lean_ctor_get(v___x_2413_, 0);
lean_inc(v_a_2414_);
lean_dec_ref_known(v___x_2413_, 1);
v___x_2415_ = l_Lean_Expr_cleanupAnnotations(v_a_2414_);
lean_dec(v_a_2414_);
v___x_2416_ = l_Lean_Expr_isApp(v___x_2415_);
if (v___x_2416_ == 0)
{
lean_dec_ref(v___x_2415_);
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
v___y_2393_ = v_a_2412_;
v___y_2394_ = v___y_2404_;
v___y_2395_ = v___y_2405_;
v___y_2396_ = v___y_2406_;
v___y_2397_ = v___y_2407_;
goto v___jp_2392_;
}
else
{
lean_object* v___x_2417_; uint8_t v___x_2418_; 
v___x_2417_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2415_);
v___x_2418_ = l_Lean_Expr_isApp(v___x_2417_);
if (v___x_2418_ == 0)
{
lean_dec_ref(v___x_2417_);
lean_dec_ref(v___x_2415_);
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
v___y_2393_ = v_a_2412_;
v___y_2394_ = v___y_2404_;
v___y_2395_ = v___y_2405_;
v___y_2396_ = v___y_2406_;
v___y_2397_ = v___y_2407_;
goto v___jp_2392_;
}
else
{
lean_object* v___x_2419_; lean_object* v___x_2420_; uint8_t v___x_2421_; 
v___x_2419_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2417_);
v___x_2420_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_packType___closed__1));
v___x_2421_ = l_Lean_Expr_isConstOf(v___x_2419_, v___x_2420_);
lean_dec_ref(v___x_2419_);
if (v___x_2421_ == 0)
{
lean_dec_ref(v___x_2417_);
lean_dec_ref(v___x_2415_);
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
v___y_2393_ = v_a_2412_;
v___y_2394_ = v___y_2404_;
v___y_2395_ = v___y_2405_;
v___y_2396_ = v___y_2406_;
v___y_2397_ = v___y_2407_;
goto v___jp_2392_;
}
else
{
lean_object* v_arg_2422_; lean_object* v_arg_2423_; lean_object* v___x_2424_; 
v_arg_2422_ = lean_ctor_get(v___x_2415_, 1);
lean_inc_ref(v_arg_2422_);
lean_dec_ref(v___x_2415_);
v_arg_2423_ = lean_ctor_get(v___x_2417_, 1);
lean_inc_ref(v_arg_2423_);
lean_dec_ref(v___x_2417_);
lean_inc_ref(v_codomain_2385_);
v___x_2424_ = l_Lean_Meta_getLevel(v_codomain_2385_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2424_) == 0)
{
lean_object* v_a_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; 
v_a_2425_ = lean_ctor_get(v___x_2424_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v___x_2424_, 1);
v___x_2426_ = l_Lean_Expr_getAppFn(v_a_2412_);
lean_dec(v_a_2412_);
v___x_2427_ = l_Lean_Expr_constLevels_x21(v___x_2426_);
lean_dec_ref(v___x_2426_);
v___x_2428_ = lean_mk_empty_array_with_capacity(v___x_2409_);
lean_inc_ref(v_x_2384_);
lean_inc_ref(v___x_2428_);
v___x_2429_ = lean_array_push(v___x_2428_, v_x_2384_);
v___x_2430_ = 1;
v___x_2431_ = l_Lean_Meta_mkLambdaFVars(v___x_2429_, v_codomain_2385_, v___x_2410_, v___x_2421_, v___x_2410_, v___x_2421_, v___x_2430_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_);
lean_dec_ref(v___x_2429_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; 
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
lean_inc_n(v_a_2432_, 2);
lean_dec_ref_known(v___x_2431_, 1);
v___x_2433_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_numLeft(v___x_2408_);
v___x_2434_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__6));
v___x_2435_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_2433_);
v___x_2436_ = l_Array_extract___redArg(v_alts_2386_, v___x_2435_, v___x_2433_);
lean_inc_ref(v___x_2428_);
lean_inc_ref(v_arg_2422_);
lean_inc_ref_n(v_arg_2423_, 2);
lean_inc(v___x_2427_);
v___x_2437_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1(v___x_2409_, v___x_2427_, v_arg_2423_, v_arg_2422_, v___x_2428_, v_a_2432_, v___x_2410_, v___x_2421_, v___x_2430_, v___x_2402_, v___x_2434_, v_arg_2423_, v___x_2436_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2437_) == 0)
{
lean_object* v_a_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
v_a_2438_ = lean_ctor_get(v___x_2437_, 0);
lean_inc(v_a_2438_);
lean_dec_ref_known(v___x_2437_, 1);
v___x_2439_ = ((lean_object*)(l_Lean_Expr_withAppAux___at___00Lean_Meta_ArgsPacker_Mutual_pack_spec__0___closed__4));
v___x_2440_ = l_Array_extract___redArg(v_alts_2386_, v___x_2433_, v___x_2408_);
lean_inc(v_a_2432_);
lean_inc_ref_n(v_arg_2422_, 2);
lean_inc_ref(v_arg_2423_);
lean_inc(v___x_2427_);
v___x_2441_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1(v___x_2409_, v___x_2427_, v_arg_2423_, v_arg_2422_, v___x_2428_, v_a_2432_, v___x_2410_, v___x_2421_, v___x_2430_, v___x_2402_, v___x_2439_, v_arg_2422_, v___x_2440_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2441_) == 0)
{
lean_object* v_a_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2453_; 
v_a_2442_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2453_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2444_ = v___x_2441_;
v_isShared_2445_ = v_isSharedCheck_2453_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_a_2442_);
lean_dec(v___x_2441_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2453_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v___x_2446_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_mkCodomain_mkCasesOn___closed__0));
v___x_2447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2447_, 0, v_a_2425_);
lean_ctor_set(v___x_2447_, 1, v___x_2427_);
v___x_2448_ = l_Lean_Expr_const___override(v___x_2446_, v___x_2447_);
v___x_2449_ = l_Lean_mkApp6(v___x_2448_, v_arg_2423_, v_arg_2422_, v_a_2432_, v_x_2384_, v_a_2438_, v_a_2442_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v___x_2449_);
v___x_2451_ = v___x_2444_;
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
else
{
lean_dec(v_a_2438_);
lean_dec(v_a_2432_);
lean_dec(v___x_2427_);
lean_dec(v_a_2425_);
lean_dec_ref(v_arg_2423_);
lean_dec_ref(v_arg_2422_);
lean_dec_ref(v_x_2384_);
return v___x_2441_;
}
}
else
{
lean_dec(v___x_2433_);
lean_dec(v_a_2432_);
lean_dec_ref(v___x_2428_);
lean_dec(v___x_2427_);
lean_dec(v_a_2425_);
lean_dec_ref(v_arg_2423_);
lean_dec_ref(v_arg_2422_);
lean_dec_ref(v_x_2384_);
return v___x_2437_;
}
}
else
{
lean_dec_ref(v___x_2428_);
lean_dec(v___x_2427_);
lean_dec(v_a_2425_);
lean_dec_ref(v_arg_2423_);
lean_dec_ref(v_arg_2422_);
lean_dec_ref(v_x_2384_);
return v___x_2431_;
}
}
else
{
lean_object* v_a_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2461_; 
lean_dec_ref(v_arg_2423_);
lean_dec_ref(v_arg_2422_);
lean_dec(v_a_2412_);
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
v_a_2454_ = lean_ctor_get(v___x_2424_, 0);
v_isSharedCheck_2461_ = !lean_is_exclusive(v___x_2424_);
if (v_isSharedCheck_2461_ == 0)
{
v___x_2456_ = v___x_2424_;
v_isShared_2457_ = v_isSharedCheck_2461_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_a_2454_);
lean_dec(v___x_2424_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2461_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2459_; 
if (v_isShared_2457_ == 0)
{
v___x_2459_ = v___x_2456_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v_a_2454_);
v___x_2459_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
return v___x_2459_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_2412_);
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
return v___x_2413_;
}
}
else
{
lean_dec_ref(v_codomain_2385_);
lean_dec_ref(v_x_2384_);
return v___x_2411_;
}
}
else
{
lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; 
lean_dec_ref(v_codomain_2385_);
v___x_2462_ = lean_unsigned_to_nat(0u);
v___x_2463_ = lean_array_get_borrowed(v___x_2402_, v_alts_2386_, v___x_2462_);
v___x_2464_ = lean_mk_empty_array_with_capacity(v___x_2409_);
v___x_2465_ = lean_array_push(v___x_2464_, v_x_2384_);
lean_inc(v___x_2463_);
v___x_2466_ = l_Lean_Expr_beta(v___x_2463_, v___x_2465_);
v___x_2467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2467_, 0, v___x_2466_);
return v___x_2467_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__0(lean_object* v_ctor_2481_, lean_object* v___x_2482_, lean_object* v_arg_2483_, lean_object* v_arg_2484_, lean_object* v___x_2485_, lean_object* v_a_2486_, lean_object* v_alts_2487_, uint8_t v___x_2488_, uint8_t v___x_2489_, uint8_t v___x_2490_, lean_object* v_y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_){
_start:
{
lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___x_2497_ = l_Lean_Expr_const___override(v_ctor_2481_, v___x_2482_);
lean_inc_ref_n(v_y_2491_, 2);
v___x_2498_ = l_Lean_mkApp3(v___x_2497_, v_arg_2483_, v_arg_2484_, v_y_2491_);
lean_inc_ref(v___x_2485_);
v___x_2499_ = lean_array_push(v___x_2485_, v___x_2498_);
v___x_2500_ = l_Lean_Expr_beta(v_a_2486_, v___x_2499_);
v___x_2501_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(v_y_2491_, v___x_2500_, v_alts_2487_, v___y_2492_, v___y_2493_, v___y_2494_, v___y_2495_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
lean_inc(v_a_2502_);
lean_dec_ref_known(v___x_2501_, 1);
v___x_2503_ = lean_array_push(v___x_2485_, v_y_2491_);
v___x_2504_ = l_Lean_Meta_mkLambdaFVars(v___x_2503_, v_a_2502_, v___x_2488_, v___x_2489_, v___x_2488_, v___x_2489_, v___x_2490_, v___y_2492_, v___y_2493_, v___y_2494_, v___y_2495_);
lean_dec_ref(v___x_2503_);
return v___x_2504_;
}
else
{
lean_dec_ref(v_y_2491_);
lean_dec_ref(v___x_2485_);
return v___x_2501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1___boxed(lean_object** _args){
lean_object* v___x_2505_ = _args[0];
lean_object* v___x_2506_ = _args[1];
lean_object* v_arg_2507_ = _args[2];
lean_object* v_arg_2508_ = _args[3];
lean_object* v___x_2509_ = _args[4];
lean_object* v_a_2510_ = _args[5];
lean_object* v___x_2511_ = _args[6];
lean_object* v___x_2512_ = _args[7];
lean_object* v___x_2513_ = _args[8];
lean_object* v___x_2514_ = _args[9];
lean_object* v_ctor_2515_ = _args[10];
lean_object* v_d_2516_ = _args[11];
lean_object* v_alts_2517_ = _args[12];
lean_object* v___y_2518_ = _args[13];
lean_object* v___y_2519_ = _args[14];
lean_object* v___y_2520_ = _args[15];
lean_object* v___y_2521_ = _args[16];
lean_object* v___y_2522_ = _args[17];
_start:
{
uint8_t v___x_2353__boxed_2523_; uint8_t v___x_2354__boxed_2524_; uint8_t v___x_2355__boxed_2525_; lean_object* v_res_2526_; 
v___x_2353__boxed_2523_ = lean_unbox(v___x_2511_);
v___x_2354__boxed_2524_ = lean_unbox(v___x_2512_);
v___x_2355__boxed_2525_ = lean_unbox(v___x_2513_);
v_res_2526_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___lam__1(v___x_2505_, v___x_2506_, v_arg_2507_, v_arg_2508_, v___x_2509_, v_a_2510_, v___x_2353__boxed_2523_, v___x_2354__boxed_2524_, v___x_2355__boxed_2525_, v___x_2514_, v_ctor_2515_, v_d_2516_, v_alts_2517_, v___y_2518_, v___y_2519_, v___y_2520_, v___y_2521_);
lean_dec(v___y_2521_);
lean_dec_ref(v___y_2520_);
lean_dec(v___y_2519_);
lean_dec_ref(v___y_2518_);
lean_dec_ref(v___x_2514_);
lean_dec(v___x_2505_);
return v_res_2526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn___boxed(lean_object* v_x_2527_, lean_object* v_codomain_2528_, lean_object* v_alts_2529_, lean_object* v_a_2530_, lean_object* v_a_2531_, lean_object* v_a_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(v_x_2527_, v_codomain_2528_, v_alts_2529_, v_a_2530_, v_a_2531_, v_a_2532_, v_a_2533_);
lean_dec(v_a_2533_);
lean_dec_ref(v_a_2532_);
lean_dec(v_a_2531_);
lean_dec_ref(v_a_2530_);
lean_dec_ref(v_alts_2529_);
return v_res_2535_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2537_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1));
v___x_2538_ = lean_unsigned_to_nat(21u);
v___x_2539_ = lean_unsigned_to_nat(432u);
v___x_2540_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__0));
v___x_2541_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_2542_ = l_mkPanicMessageWithDecl(v___x_2541_, v___x_2540_, v___x_2539_, v___x_2538_, v___x_2537_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0(lean_object* v___x_2543_, lean_object* v_es_2544_, lean_object* v_xs_2545_, lean_object* v_codomain_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_){
_start:
{
lean_object* v___x_2552_; uint8_t v___x_2553_; 
v___x_2552_ = lean_array_get_size(v_xs_2545_);
v___x_2553_ = lean_nat_dec_eq(v___x_2552_, v___x_2543_);
if (v___x_2553_ == 0)
{
lean_object* v___x_2554_; lean_object* v___x_2555_; 
lean_dec_ref(v_codomain_2546_);
v___x_2554_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1, &l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1_once, _init_l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___closed__1);
v___x_2555_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_2554_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_);
return v___x_2555_;
}
else
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___x_2556_ = lean_unsigned_to_nat(0u);
v___x_2557_ = lean_array_fget_borrowed(v_xs_2545_, v___x_2556_);
lean_inc(v___x_2557_);
v___x_2558_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(v___x_2557_, v_codomain_2546_, v_es_2544_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_);
if (lean_obj_tag(v___x_2558_) == 0)
{
lean_object* v_a_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; uint8_t v___x_2562_; uint8_t v___x_2563_; lean_object* v___x_2564_; 
v_a_2559_ = lean_ctor_get(v___x_2558_, 0);
lean_inc(v_a_2559_);
lean_dec_ref_known(v___x_2558_, 1);
v___x_2560_ = lean_mk_empty_array_with_capacity(v___x_2543_);
lean_inc(v___x_2557_);
v___x_2561_ = lean_array_push(v___x_2560_, v___x_2557_);
v___x_2562_ = 0;
v___x_2563_ = 1;
v___x_2564_ = l_Lean_Meta_mkLambdaFVars(v___x_2561_, v_a_2559_, v___x_2562_, v___x_2553_, v___x_2562_, v___x_2553_, v___x_2563_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_);
lean_dec_ref(v___x_2561_);
return v___x_2564_;
}
else
{
return v___x_2558_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___boxed(lean_object* v___x_2565_, lean_object* v_es_2566_, lean_object* v_xs_2567_, lean_object* v_codomain_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_){
_start:
{
lean_object* v_res_2574_; 
v_res_2574_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0(v___x_2565_, v_es_2566_, v_xs_2567_, v_codomain_2568_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_);
lean_dec(v___y_2572_);
lean_dec_ref(v___y_2571_);
lean_dec(v___y_2570_);
lean_dec_ref(v___y_2569_);
lean_dec_ref(v_xs_2567_);
lean_dec_ref(v_es_2566_);
lean_dec(v___x_2565_);
return v_res_2574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType(lean_object* v_resultType_2575_, lean_object* v_es_2576_, lean_object* v_a_2577_, lean_object* v_a_2578_, lean_object* v_a_2579_, lean_object* v_a_2580_){
_start:
{
lean_object* v___x_2582_; lean_object* v___f_2583_; lean_object* v___x_2584_; uint8_t v___x_2585_; lean_object* v___x_2586_; 
v___x_2582_ = lean_unsigned_to_nat(1u);
v___f_2583_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___lam__0___boxed), 9, 2);
lean_closure_set(v___f_2583_, 0, v___x_2582_);
lean_closure_set(v___f_2583_, 1, v_es_2576_);
v___x_2584_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0));
v___x_2585_ = 0;
v___x_2586_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_resultType_2575_, v___x_2584_, v___f_2583_, v___x_2585_, v___x_2585_, v_a_2577_, v_a_2578_, v_a_2579_, v_a_2580_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType___boxed(lean_object* v_resultType_2587_, lean_object* v_es_2588_, lean_object* v_a_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_, lean_object* v_a_2592_, lean_object* v_a_2593_){
_start:
{
lean_object* v_res_2594_; 
v_res_2594_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType(v_resultType_2587_, v_es_2588_, v_a_2589_, v_a_2590_, v_a_2591_, v_a_2592_);
lean_dec(v_a_2592_);
lean_dec_ref(v_a_2591_);
lean_dec(v_a_2590_);
lean_dec_ref(v_a_2589_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0(size_t v_sz_2595_, size_t v_i_2596_, lean_object* v_bs_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_){
_start:
{
uint8_t v___x_2603_; 
v___x_2603_ = lean_usize_dec_lt(v_i_2596_, v_sz_2595_);
if (v___x_2603_ == 0)
{
lean_object* v___x_2604_; 
v___x_2604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2604_, 0, v_bs_2597_);
return v___x_2604_;
}
else
{
lean_object* v_v_2605_; lean_object* v___x_2606_; lean_object* v_bs_x27_2607_; lean_object* v___x_2608_; 
v_v_2605_ = lean_array_uget(v_bs_2597_, v_i_2596_);
v___x_2606_ = lean_unsigned_to_nat(0u);
v_bs_x27_2607_ = lean_array_uset(v_bs_2597_, v_i_2596_, v___x_2606_);
lean_inc(v___y_2601_);
lean_inc_ref(v___y_2600_);
lean_inc(v___y_2599_);
lean_inc_ref(v___y_2598_);
v___x_2608_ = lean_infer_type(v_v_2605_, v___y_2598_, v___y_2599_, v___y_2600_, v___y_2601_);
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v_a_2609_; size_t v___x_2610_; size_t v___x_2611_; lean_object* v___x_2612_; 
v_a_2609_ = lean_ctor_get(v___x_2608_, 0);
lean_inc(v_a_2609_);
lean_dec_ref_known(v___x_2608_, 1);
v___x_2610_ = ((size_t)1ULL);
v___x_2611_ = lean_usize_add(v_i_2596_, v___x_2610_);
v___x_2612_ = lean_array_uset(v_bs_x27_2607_, v_i_2596_, v_a_2609_);
v_i_2596_ = v___x_2611_;
v_bs_2597_ = v___x_2612_;
goto _start;
}
else
{
lean_object* v_a_2614_; lean_object* v___x_2616_; uint8_t v_isShared_2617_; uint8_t v_isSharedCheck_2621_; 
lean_dec_ref(v_bs_x27_2607_);
v_a_2614_ = lean_ctor_get(v___x_2608_, 0);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2608_);
if (v_isSharedCheck_2621_ == 0)
{
v___x_2616_ = v___x_2608_;
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
else
{
lean_inc(v_a_2614_);
lean_dec(v___x_2608_);
v___x_2616_ = lean_box(0);
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
v_resetjp_2615_:
{
lean_object* v___x_2619_; 
if (v_isShared_2617_ == 0)
{
v___x_2619_ = v___x_2616_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_a_2614_);
v___x_2619_ = v_reuseFailAlloc_2620_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
return v___x_2619_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0___boxed(lean_object* v_sz_2622_, lean_object* v_i_2623_, lean_object* v_bs_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
size_t v_sz_boxed_2630_; size_t v_i_boxed_2631_; lean_object* v_res_2632_; 
v_sz_boxed_2630_ = lean_unbox_usize(v_sz_2622_);
lean_dec(v_sz_2622_);
v_i_boxed_2631_ = lean_unbox_usize(v_i_2623_);
lean_dec(v_i_2623_);
v_res_2632_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0(v_sz_boxed_2630_, v_i_boxed_2631_, v_bs_2624_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
lean_dec(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurry(lean_object* v_es_2633_, lean_object* v_a_2634_, lean_object* v_a_2635_, lean_object* v_a_2636_, lean_object* v_a_2637_){
_start:
{
size_t v_sz_2639_; size_t v___x_2640_; lean_object* v___x_2641_; 
v_sz_2639_ = lean_array_size(v_es_2633_);
v___x_2640_ = ((size_t)0ULL);
lean_inc_ref(v_es_2633_);
v___x_2641_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0(v_sz_2639_, v___x_2640_, v_es_2633_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
if (lean_obj_tag(v___x_2641_) == 0)
{
lean_object* v_a_2642_; lean_object* v___x_2643_; 
v_a_2642_ = lean_ctor_get(v___x_2641_, 0);
lean_inc(v_a_2642_);
lean_dec_ref_known(v___x_2641_, 1);
v___x_2643_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryType(v_a_2642_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
if (lean_obj_tag(v___x_2643_) == 0)
{
lean_object* v_a_2644_; lean_object* v___x_2645_; 
v_a_2644_ = lean_ctor_get(v___x_2643_, 0);
lean_inc(v_a_2644_);
lean_dec_ref_known(v___x_2643_, 1);
v___x_2645_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType(v_a_2644_, v_es_2633_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
return v___x_2645_;
}
else
{
lean_dec_ref(v_es_2633_);
return v___x_2643_;
}
}
else
{
lean_object* v_a_2646_; lean_object* v___x_2648_; uint8_t v_isShared_2649_; uint8_t v_isSharedCheck_2653_; 
lean_dec_ref(v_es_2633_);
v_a_2646_ = lean_ctor_get(v___x_2641_, 0);
v_isSharedCheck_2653_ = !lean_is_exclusive(v___x_2641_);
if (v_isSharedCheck_2653_ == 0)
{
v___x_2648_ = v___x_2641_;
v_isShared_2649_ = v_isSharedCheck_2653_;
goto v_resetjp_2647_;
}
else
{
lean_inc(v_a_2646_);
lean_dec(v___x_2641_);
v___x_2648_ = lean_box(0);
v_isShared_2649_ = v_isSharedCheck_2653_;
goto v_resetjp_2647_;
}
v_resetjp_2647_:
{
lean_object* v___x_2651_; 
if (v_isShared_2649_ == 0)
{
v___x_2651_ = v___x_2648_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v_a_2646_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurry___boxed(lean_object* v_es_2654_, lean_object* v_a_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l_Lean_Meta_ArgsPacker_Mutual_uncurry(v_es_2654_, v_a_2655_, v_a_2656_, v_a_2657_, v_a_2658_);
lean_dec(v_a_2658_);
lean_dec_ref(v_a_2657_);
lean_dec(v_a_2656_);
lean_dec_ref(v_a_2655_);
return v_res_2660_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2662_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___lam__0___closed__1));
v___x_2663_ = lean_unsigned_to_nat(21u);
v___x_2664_ = lean_unsigned_to_nat(452u);
v___x_2665_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__0));
v___x_2666_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_2667_ = l_mkPanicMessageWithDecl(v___x_2666_, v___x_2665_, v___x_2664_, v___x_2663_, v___x_2662_);
return v___x_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0(lean_object* v___x_2668_, lean_object* v_es_2669_, lean_object* v_xs_2670_, lean_object* v_codomain_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_){
_start:
{
lean_object* v___x_2677_; uint8_t v___x_2678_; 
v___x_2677_ = lean_array_get_size(v_xs_2670_);
v___x_2678_ = lean_nat_dec_eq(v___x_2677_, v___x_2668_);
if (v___x_2678_ == 0)
{
lean_object* v___x_2679_; lean_object* v___x_2680_; 
lean_dec_ref(v_codomain_2671_);
v___x_2679_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1, &l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1_once, _init_l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___closed__1);
v___x_2680_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_2679_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_);
return v___x_2680_;
}
else
{
lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; 
v___x_2681_ = lean_unsigned_to_nat(0u);
v___x_2682_ = lean_array_fget_borrowed(v_xs_2670_, v___x_2681_);
lean_inc(v___x_2682_);
v___x_2683_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_casesOn(v___x_2682_, v_codomain_2671_, v_es_2669_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_object* v_a_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; uint8_t v___x_2687_; uint8_t v___x_2688_; lean_object* v___x_2689_; 
v_a_2684_ = lean_ctor_get(v___x_2683_, 0);
lean_inc(v_a_2684_);
lean_dec_ref_known(v___x_2683_, 1);
v___x_2685_ = lean_mk_empty_array_with_capacity(v___x_2668_);
lean_inc(v___x_2682_);
v___x_2686_ = lean_array_push(v___x_2685_, v___x_2682_);
v___x_2687_ = 0;
v___x_2688_ = 1;
v___x_2689_ = l_Lean_Meta_mkLambdaFVars(v___x_2686_, v_a_2684_, v___x_2687_, v___x_2678_, v___x_2687_, v___x_2678_, v___x_2688_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_);
lean_dec_ref(v___x_2686_);
return v___x_2689_;
}
else
{
return v___x_2683_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___boxed(lean_object* v___x_2690_, lean_object* v_es_2691_, lean_object* v_xs_2692_, lean_object* v_codomain_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_, lean_object* v___y_2696_, lean_object* v___y_2697_, lean_object* v___y_2698_){
_start:
{
lean_object* v_res_2699_; 
v_res_2699_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0(v___x_2690_, v_es_2691_, v_xs_2692_, v_codomain_2693_, v___y_2694_, v___y_2695_, v___y_2696_, v___y_2697_);
lean_dec(v___y_2697_);
lean_dec_ref(v___y_2696_);
lean_dec(v___y_2695_);
lean_dec_ref(v___y_2694_);
lean_dec_ref(v_xs_2692_);
lean_dec_ref(v_es_2691_);
lean_dec(v___x_2690_);
return v_res_2699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND(lean_object* v_es_2700_, lean_object* v_a_2701_, lean_object* v_a_2702_, lean_object* v_a_2703_, lean_object* v_a_2704_){
_start:
{
size_t v_sz_2706_; size_t v___x_2707_; lean_object* v___x_2708_; 
v_sz_2706_ = lean_array_size(v_es_2700_);
v___x_2707_ = ((size_t)0ULL);
lean_inc_ref(v_es_2700_);
v___x_2708_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_uncurry_spec__0(v_sz_2706_, v___x_2707_, v_es_2700_, v_a_2701_, v_a_2702_, v_a_2703_, v_a_2704_);
if (lean_obj_tag(v___x_2708_) == 0)
{
lean_object* v_a_2709_; lean_object* v___x_2710_; 
v_a_2709_ = lean_ctor_get(v___x_2708_, 0);
lean_inc(v_a_2709_);
lean_dec_ref_known(v___x_2708_, 1);
v___x_2710_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryTypeND(v_a_2709_, v_a_2701_, v_a_2702_, v_a_2703_, v_a_2704_);
if (lean_obj_tag(v___x_2710_) == 0)
{
lean_object* v_a_2711_; lean_object* v___x_2712_; lean_object* v___f_2713_; lean_object* v___x_2714_; uint8_t v___x_2715_; lean_object* v___x_2716_; 
v_a_2711_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___x_2710_, 1);
v___x_2712_ = lean_unsigned_to_nat(1u);
v___f_2713_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_Mutual_uncurryND___lam__0___boxed), 9, 2);
lean_closure_set(v___f_2713_, 0, v___x_2712_);
lean_closure_set(v___f_2713_, 1, v_es_2700_);
v___x_2714_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__0));
v___x_2715_ = 0;
v___x_2716_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__2___redArg(v_a_2711_, v___x_2714_, v___f_2713_, v___x_2715_, v___x_2715_, v_a_2701_, v_a_2702_, v_a_2703_, v_a_2704_);
return v___x_2716_;
}
else
{
lean_dec_ref(v_es_2700_);
return v___x_2710_;
}
}
else
{
lean_object* v_a_2717_; lean_object* v___x_2719_; uint8_t v_isShared_2720_; uint8_t v_isSharedCheck_2724_; 
lean_dec_ref(v_es_2700_);
v_a_2717_ = lean_ctor_get(v___x_2708_, 0);
v_isSharedCheck_2724_ = !lean_is_exclusive(v___x_2708_);
if (v_isSharedCheck_2724_ == 0)
{
v___x_2719_ = v___x_2708_;
v_isShared_2720_ = v_isSharedCheck_2724_;
goto v_resetjp_2718_;
}
else
{
lean_inc(v_a_2717_);
lean_dec(v___x_2708_);
v___x_2719_ = lean_box(0);
v_isShared_2720_ = v_isSharedCheck_2724_;
goto v_resetjp_2718_;
}
v_resetjp_2718_:
{
lean_object* v___x_2722_; 
if (v_isShared_2720_ == 0)
{
v___x_2722_ = v___x_2719_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v_a_2717_);
v___x_2722_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
return v___x_2722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_uncurryND___boxed(lean_object* v_es_2725_, lean_object* v_a_2726_, lean_object* v_a_2727_, lean_object* v_a_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_){
_start:
{
lean_object* v_res_2731_; 
v_res_2731_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryND(v_es_2725_, v_a_2726_, v_a_2727_, v_a_2728_, v_a_2729_);
lean_dec(v_a_2729_);
lean_dec_ref(v_a_2728_);
lean_dec(v_a_2727_);
lean_dec_ref(v_a_2726_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0(lean_object* v_a_2732_, lean_object* v_domain_2733_, lean_object* v___x_2734_, lean_object* v_type_2735_, uint8_t v___x_2736_, lean_object* v_x_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_, lean_object* v___y_2741_){
_start:
{
lean_object* v___x_2743_; lean_object* v___x_2744_; 
v___x_2743_ = l_List_lengthTR___redArg(v_a_2732_);
lean_inc_ref(v_x_2737_);
v___x_2744_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_2743_, v_domain_2733_, v___x_2734_, v_x_2737_, v___y_2738_, v___y_2739_, v___y_2740_, v___y_2741_);
lean_dec(v___x_2743_);
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v_a_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; 
v_a_2745_ = lean_ctor_get(v___x_2744_, 0);
lean_inc(v_a_2745_);
lean_dec_ref_known(v___x_2744_, 1);
v___x_2746_ = lean_unsigned_to_nat(1u);
v___x_2747_ = lean_mk_empty_array_with_capacity(v___x_2746_);
lean_inc_ref(v___x_2747_);
v___x_2748_ = lean_array_push(v___x_2747_, v_a_2745_);
v___x_2749_ = l_Lean_Meta_instantiateForall(v_type_2735_, v___x_2748_, v___y_2738_, v___y_2739_, v___y_2740_, v___y_2741_);
lean_dec_ref(v___x_2748_);
if (lean_obj_tag(v___x_2749_) == 0)
{
lean_object* v_a_2750_; lean_object* v___x_2751_; uint8_t v___x_2752_; uint8_t v___x_2753_; lean_object* v___x_2754_; 
v_a_2750_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_a_2750_);
lean_dec_ref_known(v___x_2749_, 1);
v___x_2751_ = lean_array_push(v___x_2747_, v_x_2737_);
v___x_2752_ = 0;
v___x_2753_ = 1;
v___x_2754_ = l_Lean_Meta_mkForallFVars(v___x_2751_, v_a_2750_, v___x_2752_, v___x_2736_, v___x_2736_, v___x_2753_, v___y_2738_, v___y_2739_, v___y_2740_, v___y_2741_);
lean_dec_ref(v___x_2751_);
return v___x_2754_;
}
else
{
lean_dec_ref(v___x_2747_);
lean_dec_ref(v_x_2737_);
return v___x_2749_;
}
}
else
{
lean_dec_ref(v_x_2737_);
lean_dec_ref(v_type_2735_);
return v___x_2744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0___boxed(lean_object* v_a_2755_, lean_object* v_domain_2756_, lean_object* v___x_2757_, lean_object* v_type_2758_, lean_object* v___x_2759_, lean_object* v_x_2760_, lean_object* v___y_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_){
_start:
{
uint8_t v___x_791__boxed_2766_; lean_object* v_res_2767_; 
v___x_791__boxed_2766_ = lean_unbox(v___x_2759_);
v_res_2767_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0(v_a_2755_, v_domain_2756_, v___x_2757_, v_type_2758_, v___x_791__boxed_2766_, v_x_2760_, v___y_2761_, v___y_2762_, v___y_2763_, v___y_2764_);
lean_dec(v___y_2764_);
lean_dec_ref(v___y_2763_);
lean_dec(v___y_2762_);
lean_dec_ref(v___y_2761_);
lean_dec(v___x_2757_);
lean_dec(v_a_2755_);
return v_res_2767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg(lean_object* v_a_2768_, lean_object* v_domain_2769_, lean_object* v_type_2770_, size_t v_sz_2771_, size_t v_i_2772_, lean_object* v_bs_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_){
_start:
{
uint8_t v___x_2779_; 
v___x_2779_ = lean_usize_dec_lt(v_i_2772_, v_sz_2771_);
if (v___x_2779_ == 0)
{
lean_object* v___x_2780_; 
lean_dec_ref(v_type_2770_);
lean_dec_ref(v_domain_2769_);
lean_dec(v_a_2768_);
v___x_2780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2780_, 0, v_bs_2773_);
return v___x_2780_;
}
else
{
lean_object* v_v_2781_; lean_object* v___x_2782_; lean_object* v_bs_x27_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___f_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; 
v_v_2781_ = lean_array_uget(v_bs_2773_, v_i_2772_);
v___x_2782_ = lean_unsigned_to_nat(0u);
v_bs_x27_2783_ = lean_array_uset(v_bs_2773_, v_i_2772_, v___x_2782_);
v___x_2784_ = lean_usize_to_nat(v_i_2772_);
v___x_2785_ = lean_box(v___x_2779_);
lean_inc_ref(v_type_2770_);
lean_inc_ref(v_domain_2769_);
lean_inc(v_a_2768_);
v___f_2786_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___lam__0___boxed), 11, 5);
lean_closure_set(v___f_2786_, 0, v_a_2768_);
lean_closure_set(v___f_2786_, 1, v_domain_2769_);
lean_closure_set(v___f_2786_, 2, v___x_2784_);
lean_closure_set(v___f_2786_, 3, v_type_2770_);
lean_closure_set(v___f_2786_, 4, v___x_2785_);
v___x_2787_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_uncurry___closed__2));
v___x_2788_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v___x_2787_, v_v_2781_, v___f_2786_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_);
if (lean_obj_tag(v___x_2788_) == 0)
{
lean_object* v_a_2789_; size_t v___x_2790_; size_t v___x_2791_; lean_object* v___x_2792_; 
v_a_2789_ = lean_ctor_get(v___x_2788_, 0);
lean_inc(v_a_2789_);
lean_dec_ref_known(v___x_2788_, 1);
v___x_2790_ = ((size_t)1ULL);
v___x_2791_ = lean_usize_add(v_i_2772_, v___x_2790_);
v___x_2792_ = lean_array_uset(v_bs_x27_2783_, v_i_2772_, v_a_2789_);
v_i_2772_ = v___x_2791_;
v_bs_2773_ = v___x_2792_;
goto _start;
}
else
{
lean_object* v_a_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2801_; 
lean_dec_ref(v_bs_x27_2783_);
lean_dec_ref(v_type_2770_);
lean_dec_ref(v_domain_2769_);
lean_dec(v_a_2768_);
v_a_2794_ = lean_ctor_get(v___x_2788_, 0);
v_isSharedCheck_2801_ = !lean_is_exclusive(v___x_2788_);
if (v_isSharedCheck_2801_ == 0)
{
v___x_2796_ = v___x_2788_;
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_a_2794_);
lean_dec(v___x_2788_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
lean_object* v___x_2799_; 
if (v_isShared_2797_ == 0)
{
v___x_2799_ = v___x_2796_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v_a_2794_);
v___x_2799_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
return v___x_2799_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg___boxed(lean_object* v_a_2802_, lean_object* v_domain_2803_, lean_object* v_type_2804_, lean_object* v_sz_2805_, lean_object* v_i_2806_, lean_object* v_bs_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_, lean_object* v___y_2812_){
_start:
{
size_t v_sz_boxed_2813_; size_t v_i_boxed_2814_; lean_object* v_res_2815_; 
v_sz_boxed_2813_ = lean_unbox_usize(v_sz_2805_);
lean_dec(v_sz_2805_);
v_i_boxed_2814_ = lean_unbox_usize(v_i_2806_);
lean_dec(v_i_2806_);
v_res_2815_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg(v_a_2802_, v_domain_2803_, v_type_2804_, v_sz_boxed_2813_, v_i_boxed_2814_, v_bs_2807_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_);
lean_dec(v___y_2811_);
lean_dec_ref(v___y_2810_);
lean_dec(v___y_2809_);
lean_dec_ref(v___y_2808_);
return v_res_2815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_curryType(lean_object* v_n_2816_, lean_object* v_type_2817_, lean_object* v_a_2818_, lean_object* v_a_2819_, lean_object* v_a_2820_, lean_object* v_a_2821_){
_start:
{
lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2826_; lean_object* v___y_2827_; uint8_t v___x_2843_; 
v___x_2843_ = l_Lean_Expr_isForall(v_type_2817_);
if (v___x_2843_ == 0)
{
lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v_a_2848_; lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2855_; 
v___x_2844_ = lean_obj_once(&l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1, &l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1_once, _init_l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType___closed__1);
v___x_2845_ = l_Lean_MessageData_ofExpr(v_type_2817_);
v___x_2846_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2846_, 0, v___x_2844_);
lean_ctor_set(v___x_2846_, 1, v___x_2845_);
v___x_2847_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_2846_, v_a_2818_, v_a_2819_, v_a_2820_, v_a_2821_);
v_a_2848_ = lean_ctor_get(v___x_2847_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2850_ = v___x_2847_;
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
else
{
lean_inc(v_a_2848_);
lean_dec(v___x_2847_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v___x_2853_; 
if (v_isShared_2851_ == 0)
{
v___x_2853_ = v___x_2850_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v_a_2848_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
else
{
v___y_2824_ = v_a_2818_;
v___y_2825_ = v_a_2819_;
v___y_2826_ = v_a_2820_;
v___y_2827_ = v_a_2821_;
goto v___jp_2823_;
}
v___jp_2823_:
{
lean_object* v_domain_2828_; lean_object* v___x_2829_; 
v_domain_2828_ = l_Lean_Expr_bindingDomain_x21(v_type_2817_);
lean_inc_ref(v_domain_2828_);
v___x_2829_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v_n_2816_, v_domain_2828_, v___y_2824_, v___y_2825_, v___y_2826_, v___y_2827_);
if (lean_obj_tag(v___x_2829_) == 0)
{
lean_object* v_a_2830_; lean_object* v___x_2831_; size_t v_sz_2832_; size_t v___x_2833_; lean_object* v___x_2834_; 
v_a_2830_ = lean_ctor_get(v___x_2829_, 0);
lean_inc_n(v_a_2830_, 2);
lean_dec_ref_known(v___x_2829_, 1);
v___x_2831_ = lean_array_mk(v_a_2830_);
v_sz_2832_ = lean_array_size(v___x_2831_);
v___x_2833_ = ((size_t)0ULL);
v___x_2834_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg(v_a_2830_, v_domain_2828_, v_type_2817_, v_sz_2832_, v___x_2833_, v___x_2831_, v___y_2824_, v___y_2825_, v___y_2826_, v___y_2827_);
return v___x_2834_;
}
else
{
lean_object* v_a_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_dec_ref(v_domain_2828_);
lean_dec_ref(v_type_2817_);
v_a_2835_ = lean_ctor_get(v___x_2829_, 0);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2829_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_a_2835_);
lean_dec(v___x_2829_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_Mutual_curryType___boxed(lean_object* v_n_2856_, lean_object* v_type_2857_, lean_object* v_a_2858_, lean_object* v_a_2859_, lean_object* v_a_2860_, lean_object* v_a_2861_, lean_object* v_a_2862_){
_start:
{
lean_object* v_res_2863_; 
v_res_2863_ = l_Lean_Meta_ArgsPacker_Mutual_curryType(v_n_2856_, v_type_2857_, v_a_2858_, v_a_2859_, v_a_2860_, v_a_2861_);
lean_dec(v_a_2861_);
lean_dec_ref(v_a_2860_);
lean_dec(v_a_2859_);
lean_dec_ref(v_a_2858_);
lean_dec(v_n_2856_);
return v_res_2863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0(lean_object* v_a_2864_, lean_object* v_domain_2865_, lean_object* v_type_2866_, lean_object* v_as_2867_, size_t v_sz_2868_, size_t v_i_2869_, lean_object* v_bs_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_, lean_object* v___y_2873_, lean_object* v___y_2874_){
_start:
{
lean_object* v___x_2876_; 
v___x_2876_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___redArg(v_a_2864_, v_domain_2865_, v_type_2866_, v_sz_2868_, v_i_2869_, v_bs_2870_, v___y_2871_, v___y_2872_, v___y_2873_, v___y_2874_);
return v___x_2876_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0___boxed(lean_object* v_a_2877_, lean_object* v_domain_2878_, lean_object* v_type_2879_, lean_object* v_as_2880_, lean_object* v_sz_2881_, lean_object* v_i_2882_, lean_object* v_bs_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_, lean_object* v___y_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_){
_start:
{
size_t v_sz_boxed_2889_; size_t v_i_boxed_2890_; lean_object* v_res_2891_; 
v_sz_boxed_2889_ = lean_unbox_usize(v_sz_2881_);
lean_dec(v_sz_2881_);
v_i_boxed_2890_ = lean_unbox_usize(v_i_2882_);
lean_dec(v_i_2882_);
v_res_2891_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Meta_ArgsPacker_Mutual_curryType_spec__0(v_a_2877_, v_domain_2878_, v_type_2879_, v_as_2880_, v_sz_boxed_2889_, v_i_boxed_2890_, v_bs_2883_, v___y_2884_, v___y_2885_, v___y_2886_, v___y_2887_);
lean_dec(v___y_2887_);
lean_dec_ref(v___y_2886_);
lean_dec(v___y_2885_);
lean_dec_ref(v___y_2884_);
lean_dec_ref(v_as_2880_);
return v_res_2891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_numFuncs(lean_object* v_argsPacker_2892_){
_start:
{
lean_object* v___x_2893_; 
v___x_2893_ = lean_array_get_size(v_argsPacker_2892_);
return v___x_2893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_numFuncs___boxed(lean_object* v_argsPacker_2894_){
_start:
{
lean_object* v_res_2895_; 
v_res_2895_ = l_Lean_Meta_ArgsPacker_numFuncs(v_argsPacker_2894_);
lean_dec_ref(v_argsPacker_2894_);
return v_res_2895_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0(size_t v_sz_2896_, size_t v_i_2897_, lean_object* v_bs_2898_){
_start:
{
uint8_t v___x_2899_; 
v___x_2899_ = lean_usize_dec_lt(v_i_2897_, v_sz_2896_);
if (v___x_2899_ == 0)
{
return v_bs_2898_;
}
else
{
lean_object* v_v_2900_; lean_object* v___x_2901_; lean_object* v_bs_x27_2902_; lean_object* v___x_2903_; size_t v___x_2904_; size_t v___x_2905_; lean_object* v___x_2906_; 
v_v_2900_ = lean_array_uget(v_bs_2898_, v_i_2897_);
v___x_2901_ = lean_unsigned_to_nat(0u);
v_bs_x27_2902_ = lean_array_uset(v_bs_2898_, v_i_2897_, v___x_2901_);
v___x_2903_ = lean_array_get_size(v_v_2900_);
lean_dec(v_v_2900_);
v___x_2904_ = ((size_t)1ULL);
v___x_2905_ = lean_usize_add(v_i_2897_, v___x_2904_);
v___x_2906_ = lean_array_uset(v_bs_x27_2902_, v_i_2897_, v___x_2903_);
v_i_2897_ = v___x_2905_;
v_bs_2898_ = v___x_2906_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0___boxed(lean_object* v_sz_2908_, lean_object* v_i_2909_, lean_object* v_bs_2910_){
_start:
{
size_t v_sz_boxed_2911_; size_t v_i_boxed_2912_; lean_object* v_res_2913_; 
v_sz_boxed_2911_ = lean_unbox_usize(v_sz_2908_);
lean_dec(v_sz_2908_);
v_i_boxed_2912_ = lean_unbox_usize(v_i_2909_);
lean_dec(v_i_2909_);
v_res_2913_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0(v_sz_boxed_2911_, v_i_boxed_2912_, v_bs_2910_);
return v_res_2913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_arities(lean_object* v_argsPacker_2914_){
_start:
{
size_t v_sz_2915_; size_t v___x_2916_; lean_object* v___x_2917_; 
v_sz_2915_ = lean_array_size(v_argsPacker_2914_);
v___x_2916_ = ((size_t)0ULL);
v___x_2917_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_ArgsPacker_arities_spec__0(v_sz_2915_, v___x_2916_, v_argsPacker_2914_);
return v___x_2917_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0(void){
_start:
{
lean_object* v___x_2918_; 
v___x_2918_ = l_Array_instInhabited___redArg();
return v___x_2918_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_ArgsPacker_onlyOneUnary(lean_object* v_argsPacker_2919_){
_start:
{
lean_object* v___x_2920_; lean_object* v___x_2921_; uint8_t v___x_2922_; 
v___x_2920_ = lean_array_get_size(v_argsPacker_2919_);
v___x_2921_ = lean_unsigned_to_nat(1u);
v___x_2922_ = lean_nat_dec_eq(v___x_2920_, v___x_2921_);
if (v___x_2922_ == 0)
{
return v___x_2922_;
}
else
{
lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; uint8_t v___x_2927_; 
v___x_2923_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0, &l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0_once, _init_l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0);
v___x_2924_ = lean_unsigned_to_nat(0u);
v___x_2925_ = lean_array_get_borrowed(v___x_2923_, v_argsPacker_2919_, v___x_2924_);
v___x_2926_ = lean_array_get_size(v___x_2925_);
v___x_2927_ = lean_nat_dec_eq(v___x_2926_, v___x_2921_);
return v___x_2927_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_onlyOneUnary___boxed(lean_object* v_argsPacker_2928_){
_start:
{
uint8_t v_res_2929_; lean_object* v_r_2930_; 
v_res_2929_ = l_Lean_Meta_ArgsPacker_onlyOneUnary(v_argsPacker_2928_);
lean_dec_ref(v_argsPacker_2928_);
v_r_2930_ = lean_box(v_res_2929_);
return v_r_2930_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_pack___cold___closed__2(void){
_start:
{
lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; 
v___x_2933_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_pack___cold___closed__1));
v___x_2934_ = lean_unsigned_to_nat(2u);
v___x_2935_ = lean_unsigned_to_nat(487u);
v___x_2936_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_pack___cold___closed__0));
v___x_2937_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_2938_ = l_mkPanicMessageWithDecl(v___x_2937_, v___x_2936_, v___x_2935_, v___x_2934_, v___x_2933_);
return v___x_2938_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_pack___cold___closed__4(void){
_start:
{
lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2940_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_pack___cold___closed__3));
v___x_2941_ = lean_unsigned_to_nat(2u);
v___x_2942_ = lean_unsigned_to_nat(488u);
v___x_2943_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_pack___cold___closed__0));
v___x_2944_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_2945_ = l_mkPanicMessageWithDecl(v___x_2944_, v___x_2943_, v___x_2942_, v___x_2941_, v___x_2940_);
return v___x_2945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___cold(lean_object* v_argsPacker_2946_, lean_object* v_domain_2947_, lean_object* v_fidx_2948_, lean_object* v_args_2949_, lean_object* v_a_2950_, lean_object* v_a_2951_, lean_object* v_a_2952_, lean_object* v_a_2953_){
_start:
{
lean_object* v___x_2955_; uint8_t v___x_2956_; 
v___x_2955_ = lean_array_get_size(v_argsPacker_2946_);
v___x_2956_ = lean_nat_dec_lt(v_fidx_2948_, v___x_2955_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
lean_dec(v_fidx_2948_);
lean_dec_ref(v_domain_2947_);
v___x_2957_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_pack___cold___closed__2, &l_Lean_Meta_ArgsPacker_pack___cold___closed__2_once, _init_l_Lean_Meta_ArgsPacker_pack___cold___closed__2);
v___x_2958_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_2957_, v_a_2950_, v_a_2951_, v_a_2952_, v_a_2953_);
return v___x_2958_;
}
else
{
lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; uint8_t v___x_2963_; 
v___x_2959_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0, &l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0_once, _init_l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0);
v___x_2960_ = lean_array_get_size(v_args_2949_);
v___x_2961_ = lean_array_get_borrowed(v___x_2959_, v_argsPacker_2946_, v_fidx_2948_);
v___x_2962_ = lean_array_get_size(v___x_2961_);
v___x_2963_ = lean_nat_dec_eq(v___x_2960_, v___x_2962_);
if (v___x_2963_ == 0)
{
lean_object* v___x_2964_; lean_object* v___x_2965_; 
lean_dec(v_fidx_2948_);
lean_dec_ref(v_domain_2947_);
v___x_2964_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_pack___cold___closed__4, &l_Lean_Meta_ArgsPacker_pack___cold___closed__4_once, _init_l_Lean_Meta_ArgsPacker_pack___cold___closed__4);
v___x_2965_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_2964_, v_a_2950_, v_a_2951_, v_a_2952_, v_a_2953_);
return v___x_2965_;
}
else
{
lean_object* v___x_2966_; lean_object* v___x_2967_; 
v___x_2966_ = l_Lean_instInhabitedExpr;
lean_inc_ref(v_domain_2947_);
v___x_2967_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v___x_2955_, v_domain_2947_, v_a_2950_, v_a_2951_, v_a_2952_, v_a_2953_);
if (lean_obj_tag(v___x_2967_) == 0)
{
lean_object* v_a_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; 
v_a_2968_ = lean_ctor_get(v___x_2967_, 0);
lean_inc(v_a_2968_);
lean_dec_ref_known(v___x_2967_, 1);
lean_inc(v_fidx_2948_);
v___x_2969_ = l_List_get_x21Internal___redArg(v___x_2966_, v_a_2968_, v_fidx_2948_);
lean_dec(v_a_2968_);
v___x_2970_ = l_Lean_Meta_ArgsPacker_Unary_pack(v___x_2969_, v_args_2949_);
lean_dec(v___x_2969_);
v___x_2971_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_2955_, v_domain_2947_, v_fidx_2948_, v___x_2970_, v_a_2950_, v_a_2951_, v_a_2952_, v_a_2953_);
lean_dec(v_fidx_2948_);
return v___x_2971_;
}
else
{
lean_object* v_a_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2979_; 
lean_dec(v_fidx_2948_);
lean_dec_ref(v_domain_2947_);
v_a_2972_ = lean_ctor_get(v___x_2967_, 0);
v_isSharedCheck_2979_ = !lean_is_exclusive(v___x_2967_);
if (v_isSharedCheck_2979_ == 0)
{
v___x_2974_ = v___x_2967_;
v_isShared_2975_ = v_isSharedCheck_2979_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_a_2972_);
lean_dec(v___x_2967_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2979_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2977_; 
if (v_isShared_2975_ == 0)
{
v___x_2977_ = v___x_2974_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v_a_2972_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
return v___x_2977_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___cold___boxed(lean_object* v_argsPacker_2980_, lean_object* v_domain_2981_, lean_object* v_fidx_2982_, lean_object* v_args_2983_, lean_object* v_a_2984_, lean_object* v_a_2985_, lean_object* v_a_2986_, lean_object* v_a_2987_, lean_object* v_a_2988_){
_start:
{
lean_object* v_res_2989_; 
v_res_2989_ = l_Lean_Meta_ArgsPacker_pack___cold(v_argsPacker_2980_, v_domain_2981_, v_fidx_2982_, v_args_2983_, v_a_2984_, v_a_2985_, v_a_2986_, v_a_2987_);
lean_dec(v_a_2987_);
lean_dec_ref(v_a_2986_);
lean_dec(v_a_2985_);
lean_dec_ref(v_a_2984_);
lean_dec_ref(v_args_2983_);
lean_dec_ref(v_argsPacker_2980_);
return v_res_2989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack(lean_object* v_argsPacker_2990_, lean_object* v_domain_2991_, lean_object* v_fidx_2992_, lean_object* v_args_2993_, lean_object* v_a_2994_, lean_object* v_a_2995_, lean_object* v_a_2996_, lean_object* v_a_2997_){
_start:
{
lean_object* v___x_2999_; uint8_t v___x_3000_; 
v___x_2999_ = lean_array_get_size(v_argsPacker_2990_);
v___x_3000_ = lean_nat_dec_lt(v_fidx_2992_, v___x_2999_);
if (v___x_3000_ == 0)
{
lean_object* v___x_3001_; 
v___x_3001_ = l_Lean_Meta_ArgsPacker_pack___cold(v_argsPacker_2990_, v_domain_2991_, v_fidx_2992_, v_args_2993_, v_a_2994_, v_a_2995_, v_a_2996_, v_a_2997_);
return v___x_3001_;
}
else
{
lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; uint8_t v___x_3005_; 
v___x_3002_ = lean_array_get_size(v_args_2993_);
v___x_3003_ = lean_array_fget_borrowed(v_argsPacker_2990_, v_fidx_2992_);
v___x_3004_ = lean_array_get_size(v___x_3003_);
v___x_3005_ = lean_nat_dec_eq(v___x_3002_, v___x_3004_);
if (v___x_3005_ == 0)
{
lean_object* v___x_3006_; lean_object* v___x_3007_; 
lean_dec(v_fidx_2992_);
lean_dec_ref(v_domain_2991_);
v___x_3006_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_pack___cold___closed__4, &l_Lean_Meta_ArgsPacker_pack___cold___closed__4_once, _init_l_Lean_Meta_ArgsPacker_pack___cold___closed__4);
v___x_3007_ = l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0(v___x_3006_, v_a_2994_, v_a_2995_, v_a_2996_, v_a_2997_);
return v___x_3007_;
}
else
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
v___x_3008_ = l_Lean_instInhabitedExpr;
lean_inc_ref(v_domain_2991_);
v___x_3009_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v___x_2999_, v_domain_2991_, v_a_2994_, v_a_2995_, v_a_2996_, v_a_2997_);
if (lean_obj_tag(v___x_3009_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; 
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3010_);
lean_dec_ref_known(v___x_3009_, 1);
lean_inc(v_fidx_2992_);
v___x_3011_ = l_List_get_x21Internal___redArg(v___x_3008_, v_a_3010_, v_fidx_2992_);
lean_dec(v_a_3010_);
v___x_3012_ = l_Lean_Meta_ArgsPacker_Unary_pack(v___x_3011_, v_args_2993_);
lean_dec(v___x_3011_);
v___x_3013_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_2999_, v_domain_2991_, v_fidx_2992_, v___x_3012_, v_a_2994_, v_a_2995_, v_a_2996_, v_a_2997_);
lean_dec(v_fidx_2992_);
return v___x_3013_;
}
else
{
lean_object* v_a_3014_; lean_object* v___x_3016_; uint8_t v_isShared_3017_; uint8_t v_isSharedCheck_3021_; 
lean_dec(v_fidx_2992_);
lean_dec_ref(v_domain_2991_);
v_a_3014_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3021_ == 0)
{
v___x_3016_ = v___x_3009_;
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
else
{
lean_inc(v_a_3014_);
lean_dec(v___x_3009_);
v___x_3016_ = lean_box(0);
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
v_resetjp_3015_:
{
lean_object* v___x_3019_; 
if (v_isShared_3017_ == 0)
{
v___x_3019_ = v___x_3016_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3020_; 
v_reuseFailAlloc_3020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3020_, 0, v_a_3014_);
v___x_3019_ = v_reuseFailAlloc_3020_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
return v___x_3019_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_pack___boxed(lean_object* v_argsPacker_3022_, lean_object* v_domain_3023_, lean_object* v_fidx_3024_, lean_object* v_args_3025_, lean_object* v_a_3026_, lean_object* v_a_3027_, lean_object* v_a_3028_, lean_object* v_a_3029_, lean_object* v_a_3030_){
_start:
{
lean_object* v_res_3031_; 
v_res_3031_ = l_Lean_Meta_ArgsPacker_pack(v_argsPacker_3022_, v_domain_3023_, v_fidx_3024_, v_args_3025_, v_a_3026_, v_a_3027_, v_a_3028_, v_a_3029_);
lean_dec(v_a_3029_);
lean_dec_ref(v_a_3028_);
lean_dec(v_a_3027_);
lean_dec_ref(v_a_3026_);
lean_dec_ref(v_args_3025_);
lean_dec_ref(v_argsPacker_3022_);
return v_res_3031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_unpack(lean_object* v_argsPacker_3032_, lean_object* v_e_3033_){
_start:
{
lean_object* v___x_3034_; lean_object* v___x_3035_; 
v___x_3034_ = lean_array_get_size(v_argsPacker_3032_);
v___x_3035_ = l_Lean_Meta_ArgsPacker_Mutual_unpack(v___x_3034_, v_e_3033_);
if (lean_obj_tag(v___x_3035_) == 0)
{
lean_object* v___x_3036_; 
v___x_3036_ = lean_box(0);
return v___x_3036_;
}
else
{
lean_object* v_val_3037_; lean_object* v_fst_3038_; lean_object* v_snd_3039_; lean_object* v___x_3041_; uint8_t v_isShared_3042_; uint8_t v_isSharedCheck_3059_; 
v_val_3037_ = lean_ctor_get(v___x_3035_, 0);
lean_inc(v_val_3037_);
lean_dec_ref_known(v___x_3035_, 1);
v_fst_3038_ = lean_ctor_get(v_val_3037_, 0);
v_snd_3039_ = lean_ctor_get(v_val_3037_, 1);
v_isSharedCheck_3059_ = !lean_is_exclusive(v_val_3037_);
if (v_isSharedCheck_3059_ == 0)
{
v___x_3041_ = v_val_3037_;
v_isShared_3042_ = v_isSharedCheck_3059_;
goto v_resetjp_3040_;
}
else
{
lean_inc(v_snd_3039_);
lean_inc(v_fst_3038_);
lean_dec(v_val_3037_);
v___x_3041_ = lean_box(0);
v_isShared_3042_ = v_isSharedCheck_3059_;
goto v_resetjp_3040_;
}
v_resetjp_3040_:
{
lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; 
v___x_3043_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0, &l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0_once, _init_l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0);
v___x_3044_ = lean_array_get_borrowed(v___x_3043_, v_argsPacker_3032_, v_fst_3038_);
v___x_3045_ = lean_array_get_size(v___x_3044_);
v___x_3046_ = l_Lean_Meta_ArgsPacker_Unary_unpack(v___x_3045_, v_snd_3039_);
if (lean_obj_tag(v___x_3046_) == 0)
{
lean_object* v___x_3047_; 
lean_del_object(v___x_3041_);
lean_dec(v_fst_3038_);
v___x_3047_ = lean_box(0);
return v___x_3047_;
}
else
{
lean_object* v_val_3048_; lean_object* v___x_3050_; uint8_t v_isShared_3051_; uint8_t v_isSharedCheck_3058_; 
v_val_3048_ = lean_ctor_get(v___x_3046_, 0);
v_isSharedCheck_3058_ = !lean_is_exclusive(v___x_3046_);
if (v_isSharedCheck_3058_ == 0)
{
v___x_3050_ = v___x_3046_;
v_isShared_3051_ = v_isSharedCheck_3058_;
goto v_resetjp_3049_;
}
else
{
lean_inc(v_val_3048_);
lean_dec(v___x_3046_);
v___x_3050_ = lean_box(0);
v_isShared_3051_ = v_isSharedCheck_3058_;
goto v_resetjp_3049_;
}
v_resetjp_3049_:
{
lean_object* v___x_3053_; 
if (v_isShared_3042_ == 0)
{
lean_ctor_set(v___x_3041_, 1, v_val_3048_);
v___x_3053_ = v___x_3041_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v_fst_3038_);
lean_ctor_set(v_reuseFailAlloc_3057_, 1, v_val_3048_);
v___x_3053_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
lean_object* v___x_3055_; 
if (v_isShared_3051_ == 0)
{
lean_ctor_set(v___x_3050_, 0, v___x_3053_);
v___x_3055_ = v___x_3050_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_unpack___boxed(lean_object* v_argsPacker_3060_, lean_object* v_e_3061_){
_start:
{
lean_object* v_res_3062_; 
v_res_3062_ = l_Lean_Meta_ArgsPacker_unpack(v_argsPacker_3060_, v_e_3061_);
lean_dec_ref(v_argsPacker_3060_);
return v_res_3062_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize(lean_object* v_as_3063_, lean_object* v_bs_3064_, size_t v_i_3065_, lean_object* v_cs_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_){
_start:
{
size_t v___x_3072_; uint8_t v___x_3073_; 
v___x_3072_ = lean_array_size(v_as_3063_);
v___x_3073_ = lean_usize_dec_lt(v_i_3065_, v___x_3072_);
if (v___x_3073_ == 0)
{
lean_object* v___x_3074_; 
v___x_3074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3074_, 0, v_cs_3066_);
return v___x_3074_;
}
else
{
size_t v___x_3075_; uint8_t v___x_3076_; 
v___x_3075_ = lean_array_size(v_bs_3064_);
v___x_3076_ = lean_usize_dec_lt(v_i_3065_, v___x_3075_);
if (v___x_3076_ == 0)
{
lean_object* v___x_3077_; 
v___x_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3077_, 0, v_cs_3066_);
return v___x_3077_;
}
else
{
lean_object* v_a_3078_; lean_object* v_b_3079_; lean_object* v___x_3080_; 
v_a_3078_ = lean_array_uget_borrowed(v_as_3063_, v_i_3065_);
v_b_3079_ = lean_array_uget_borrowed(v_bs_3064_, v_i_3065_);
lean_inc(v_b_3079_);
lean_inc(v_a_3078_);
v___x_3080_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType(v_a_3078_, v_b_3079_, v___y_3067_, v___y_3068_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v___x_3082_; size_t v___x_3083_; size_t v___x_3084_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
v___x_3082_ = lean_array_push(v_cs_3066_, v_a_3081_);
v___x_3083_ = ((size_t)1ULL);
v___x_3084_ = lean_usize_add(v_i_3065_, v___x_3083_);
v_i_3065_ = v___x_3084_;
v_cs_3066_ = v___x_3082_;
goto _start;
}
else
{
lean_object* v_a_3086_; lean_object* v___x_3088_; uint8_t v_isShared_3089_; uint8_t v_isSharedCheck_3093_; 
lean_dec_ref(v_cs_3066_);
v_a_3086_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3093_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3093_ == 0)
{
v___x_3088_ = v___x_3080_;
v_isShared_3089_ = v_isSharedCheck_3093_;
goto v_resetjp_3087_;
}
else
{
lean_inc(v_a_3086_);
lean_dec(v___x_3080_);
v___x_3088_ = lean_box(0);
v_isShared_3089_ = v_isSharedCheck_3093_;
goto v_resetjp_3087_;
}
v_resetjp_3087_:
{
lean_object* v___x_3091_; 
if (v_isShared_3089_ == 0)
{
v___x_3091_ = v___x_3088_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v_a_3086_);
v___x_3091_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
return v___x_3091_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0(lean_object* v_as_3094_, lean_object* v_bs_3095_, lean_object* v_i_3096_, lean_object* v_cs_3097_, lean_object* v___y_3098_, lean_object* v___y_3099_, lean_object* v___y_3100_, lean_object* v___y_3101_){
_start:
{
uint8_t v___x_3103_; 
v___x_3103_ = lean_is_scalar(v_i_3096_);
if (v___x_3103_ == 0)
{
lean_object* v___x_3104_; uint8_t v___x_3105_; 
v___x_3104_ = lean_array_get_size(v_as_3094_);
v___x_3105_ = lean_nat_dec_lt(v_i_3096_, v___x_3104_);
if (v___x_3105_ == 0)
{
lean_object* v___x_3106_; 
lean_dec(v_i_3096_);
v___x_3106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3106_, 0, v_cs_3097_);
return v___x_3106_;
}
else
{
lean_object* v___x_3107_; uint8_t v___x_3108_; 
v___x_3107_ = lean_array_get_size(v_bs_3095_);
v___x_3108_ = lean_nat_dec_lt(v_i_3096_, v___x_3107_);
if (v___x_3108_ == 0)
{
lean_object* v___x_3109_; 
lean_dec(v_i_3096_);
v___x_3109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3109_, 0, v_cs_3097_);
return v___x_3109_;
}
else
{
lean_object* v_a_3110_; lean_object* v_b_3111_; lean_object* v___x_3112_; 
v_a_3110_ = lean_array_fget_borrowed(v_as_3094_, v_i_3096_);
v_b_3111_ = lean_array_fget_borrowed(v_bs_3095_, v_i_3096_);
lean_inc(v_b_3111_);
lean_inc(v_a_3110_);
v___x_3112_ = l_Lean_Meta_ArgsPacker_Unary_uncurryType(v_a_3110_, v_b_3111_, v___y_3098_, v___y_3099_, v___y_3100_, v___y_3101_);
if (lean_obj_tag(v___x_3112_) == 0)
{
lean_object* v_a_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v_a_3113_ = lean_ctor_get(v___x_3112_, 0);
lean_inc(v_a_3113_);
lean_dec_ref_known(v___x_3112_, 1);
v___x_3114_ = lean_unsigned_to_nat(1u);
v___x_3115_ = lean_nat_add(v_i_3096_, v___x_3114_);
lean_dec(v_i_3096_);
v___x_3116_ = lean_array_push(v_cs_3097_, v_a_3113_);
v_i_3096_ = v___x_3115_;
v_cs_3097_ = v___x_3116_;
goto _start;
}
else
{
lean_object* v_a_3118_; lean_object* v___x_3120_; uint8_t v_isShared_3121_; uint8_t v_isSharedCheck_3125_; 
lean_dec_ref(v_cs_3097_);
lean_dec(v_i_3096_);
v_a_3118_ = lean_ctor_get(v___x_3112_, 0);
v_isSharedCheck_3125_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3125_ == 0)
{
v___x_3120_ = v___x_3112_;
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
else
{
lean_inc(v_a_3118_);
lean_dec(v___x_3112_);
v___x_3120_ = lean_box(0);
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
v_resetjp_3119_:
{
lean_object* v___x_3123_; 
if (v_isShared_3121_ == 0)
{
v___x_3123_ = v___x_3120_;
goto v_reusejp_3122_;
}
else
{
lean_object* v_reuseFailAlloc_3124_; 
v_reuseFailAlloc_3124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3124_, 0, v_a_3118_);
v___x_3123_ = v_reuseFailAlloc_3124_;
goto v_reusejp_3122_;
}
v_reusejp_3122_:
{
return v___x_3123_;
}
}
}
}
}
}
else
{
size_t v___x_3126_; lean_object* v___x_3127_; 
v___x_3126_ = lean_usize_of_nat(v_i_3096_);
lean_dec(v_i_3096_);
v___x_3127_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize(v_as_3094_, v_bs_3095_, v___x_3126_, v_cs_3097_, v___y_3098_, v___y_3099_, v___y_3100_, v___y_3101_);
return v___x_3127_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize___boxed(lean_object* v_as_3128_, lean_object* v_bs_3129_, lean_object* v_i_3130_, lean_object* v_cs_3131_, lean_object* v___y_3132_, lean_object* v___y_3133_, lean_object* v___y_3134_, lean_object* v___y_3135_, lean_object* v___y_3136_){
_start:
{
size_t v_i_boxed_3137_; lean_object* v_res_3138_; 
v_i_boxed_3137_ = lean_unbox_usize(v_i_3130_);
lean_dec(v_i_3130_);
v_res_3138_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___usize(v_as_3128_, v_bs_3129_, v_i_boxed_3137_, v_cs_3131_, v___y_3132_, v___y_3133_, v___y_3134_, v___y_3135_);
lean_dec(v___y_3135_);
lean_dec_ref(v___y_3134_);
lean_dec(v___y_3133_);
lean_dec_ref(v___y_3132_);
lean_dec_ref(v_bs_3129_);
lean_dec_ref(v_as_3128_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0___boxed(lean_object* v_as_3139_, lean_object* v_bs_3140_, lean_object* v_i_3141_, lean_object* v_cs_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_, lean_object* v___y_3146_, lean_object* v___y_3147_){
_start:
{
lean_object* v_res_3148_; 
v_res_3148_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0(v_as_3139_, v_bs_3140_, v_i_3141_, v_cs_3142_, v___y_3143_, v___y_3144_, v___y_3145_, v___y_3146_);
lean_dec(v___y_3146_);
lean_dec_ref(v___y_3145_);
lean_dec(v___y_3144_);
lean_dec_ref(v___y_3143_);
lean_dec_ref(v_bs_3140_);
lean_dec_ref(v_as_3139_);
return v_res_3148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryType(lean_object* v_argsPacker_3149_, lean_object* v_types_3150_, lean_object* v_a_3151_, lean_object* v_a_3152_, lean_object* v_a_3153_, lean_object* v_a_3154_){
_start:
{
lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; 
v___x_3156_ = lean_unsigned_to_nat(0u);
v___x_3157_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3158_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurryType_spec__0(v_argsPacker_3149_, v_types_3150_, v___x_3156_, v___x_3157_, v_a_3151_, v_a_3152_, v_a_3153_, v_a_3154_);
if (lean_obj_tag(v___x_3158_) == 0)
{
lean_object* v_a_3159_; lean_object* v___x_3160_; 
v_a_3159_ = lean_ctor_get(v___x_3158_, 0);
lean_inc(v_a_3159_);
lean_dec_ref_known(v___x_3158_, 1);
v___x_3160_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryType(v_a_3159_, v_a_3151_, v_a_3152_, v_a_3153_, v_a_3154_);
return v___x_3160_;
}
else
{
lean_object* v_a_3161_; lean_object* v___x_3163_; uint8_t v_isShared_3164_; uint8_t v_isSharedCheck_3168_; 
v_a_3161_ = lean_ctor_get(v___x_3158_, 0);
v_isSharedCheck_3168_ = !lean_is_exclusive(v___x_3158_);
if (v_isSharedCheck_3168_ == 0)
{
v___x_3163_ = v___x_3158_;
v_isShared_3164_ = v_isSharedCheck_3168_;
goto v_resetjp_3162_;
}
else
{
lean_inc(v_a_3161_);
lean_dec(v___x_3158_);
v___x_3163_ = lean_box(0);
v_isShared_3164_ = v_isSharedCheck_3168_;
goto v_resetjp_3162_;
}
v_resetjp_3162_:
{
lean_object* v___x_3166_; 
if (v_isShared_3164_ == 0)
{
v___x_3166_ = v___x_3163_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3167_; 
v_reuseFailAlloc_3167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3167_, 0, v_a_3161_);
v___x_3166_ = v_reuseFailAlloc_3167_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
return v___x_3166_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryType___boxed(lean_object* v_argsPacker_3169_, lean_object* v_types_3170_, lean_object* v_a_3171_, lean_object* v_a_3172_, lean_object* v_a_3173_, lean_object* v_a_3174_, lean_object* v_a_3175_){
_start:
{
lean_object* v_res_3176_; 
v_res_3176_ = l_Lean_Meta_ArgsPacker_uncurryType(v_argsPacker_3169_, v_types_3170_, v_a_3171_, v_a_3172_, v_a_3173_, v_a_3174_);
lean_dec(v_a_3174_);
lean_dec_ref(v_a_3173_);
lean_dec(v_a_3172_);
lean_dec_ref(v_a_3171_);
lean_dec_ref(v_types_3170_);
lean_dec_ref(v_argsPacker_3169_);
return v_res_3176_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize(lean_object* v_as_3177_, lean_object* v_bs_3178_, size_t v_i_3179_, lean_object* v_cs_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_){
_start:
{
size_t v___x_3186_; uint8_t v___x_3187_; 
v___x_3186_ = lean_array_size(v_as_3177_);
v___x_3187_ = lean_usize_dec_lt(v_i_3179_, v___x_3186_);
if (v___x_3187_ == 0)
{
lean_object* v___x_3188_; 
v___x_3188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3188_, 0, v_cs_3180_);
return v___x_3188_;
}
else
{
size_t v___x_3189_; uint8_t v___x_3190_; 
v___x_3189_ = lean_array_size(v_bs_3178_);
v___x_3190_ = lean_usize_dec_lt(v_i_3179_, v___x_3189_);
if (v___x_3190_ == 0)
{
lean_object* v___x_3191_; 
v___x_3191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3191_, 0, v_cs_3180_);
return v___x_3191_;
}
else
{
lean_object* v_a_3192_; lean_object* v_b_3193_; lean_object* v___x_3194_; 
v_a_3192_ = lean_array_uget_borrowed(v_as_3177_, v_i_3179_);
v_b_3193_ = lean_array_uget_borrowed(v_bs_3178_, v_i_3179_);
lean_inc(v_b_3193_);
lean_inc(v_a_3192_);
v___x_3194_ = l_Lean_Meta_ArgsPacker_Unary_uncurry(v_a_3192_, v_b_3193_, v___y_3181_, v___y_3182_, v___y_3183_, v___y_3184_);
if (lean_obj_tag(v___x_3194_) == 0)
{
lean_object* v_a_3195_; lean_object* v___x_3196_; size_t v___x_3197_; size_t v___x_3198_; 
v_a_3195_ = lean_ctor_get(v___x_3194_, 0);
lean_inc(v_a_3195_);
lean_dec_ref_known(v___x_3194_, 1);
v___x_3196_ = lean_array_push(v_cs_3180_, v_a_3195_);
v___x_3197_ = ((size_t)1ULL);
v___x_3198_ = lean_usize_add(v_i_3179_, v___x_3197_);
v_i_3179_ = v___x_3198_;
v_cs_3180_ = v___x_3196_;
goto _start;
}
else
{
lean_object* v_a_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3207_; 
lean_dec_ref(v_cs_3180_);
v_a_3200_ = lean_ctor_get(v___x_3194_, 0);
v_isSharedCheck_3207_ = !lean_is_exclusive(v___x_3194_);
if (v_isSharedCheck_3207_ == 0)
{
v___x_3202_ = v___x_3194_;
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_a_3200_);
lean_dec(v___x_3194_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
lean_object* v___x_3205_; 
if (v_isShared_3203_ == 0)
{
v___x_3205_ = v___x_3202_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v_a_3200_);
v___x_3205_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
return v___x_3205_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(lean_object* v_as_3208_, lean_object* v_bs_3209_, lean_object* v_i_3210_, lean_object* v_cs_3211_, lean_object* v___y_3212_, lean_object* v___y_3213_, lean_object* v___y_3214_, lean_object* v___y_3215_){
_start:
{
uint8_t v___x_3217_; 
v___x_3217_ = lean_is_scalar(v_i_3210_);
if (v___x_3217_ == 0)
{
lean_object* v___x_3218_; uint8_t v___x_3219_; 
v___x_3218_ = lean_array_get_size(v_as_3208_);
v___x_3219_ = lean_nat_dec_lt(v_i_3210_, v___x_3218_);
if (v___x_3219_ == 0)
{
lean_object* v___x_3220_; 
lean_dec(v_i_3210_);
v___x_3220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3220_, 0, v_cs_3211_);
return v___x_3220_;
}
else
{
lean_object* v___x_3221_; uint8_t v___x_3222_; 
v___x_3221_ = lean_array_get_size(v_bs_3209_);
v___x_3222_ = lean_nat_dec_lt(v_i_3210_, v___x_3221_);
if (v___x_3222_ == 0)
{
lean_object* v___x_3223_; 
lean_dec(v_i_3210_);
v___x_3223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3223_, 0, v_cs_3211_);
return v___x_3223_;
}
else
{
lean_object* v_a_3224_; lean_object* v_b_3225_; lean_object* v___x_3226_; 
v_a_3224_ = lean_array_fget_borrowed(v_as_3208_, v_i_3210_);
v_b_3225_ = lean_array_fget_borrowed(v_bs_3209_, v_i_3210_);
lean_inc(v_b_3225_);
lean_inc(v_a_3224_);
v___x_3226_ = l_Lean_Meta_ArgsPacker_Unary_uncurry(v_a_3224_, v_b_3225_, v___y_3212_, v___y_3213_, v___y_3214_, v___y_3215_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3226_, 1);
v___x_3228_ = lean_unsigned_to_nat(1u);
v___x_3229_ = lean_nat_add(v_i_3210_, v___x_3228_);
lean_dec(v_i_3210_);
v___x_3230_ = lean_array_push(v_cs_3211_, v_a_3227_);
v_i_3210_ = v___x_3229_;
v_cs_3211_ = v___x_3230_;
goto _start;
}
else
{
lean_object* v_a_3232_; lean_object* v___x_3234_; uint8_t v_isShared_3235_; uint8_t v_isSharedCheck_3239_; 
lean_dec_ref(v_cs_3211_);
lean_dec(v_i_3210_);
v_a_3232_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3239_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3239_ == 0)
{
v___x_3234_ = v___x_3226_;
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
else
{
lean_inc(v_a_3232_);
lean_dec(v___x_3226_);
v___x_3234_ = lean_box(0);
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
v_resetjp_3233_:
{
lean_object* v___x_3237_; 
if (v_isShared_3235_ == 0)
{
v___x_3237_ = v___x_3234_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3238_; 
v_reuseFailAlloc_3238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3238_, 0, v_a_3232_);
v___x_3237_ = v_reuseFailAlloc_3238_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
return v___x_3237_;
}
}
}
}
}
}
else
{
size_t v___x_3240_; lean_object* v___x_3241_; 
v___x_3240_ = lean_usize_of_nat(v_i_3210_);
lean_dec(v_i_3210_);
v___x_3241_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize(v_as_3208_, v_bs_3209_, v___x_3240_, v_cs_3211_, v___y_3212_, v___y_3213_, v___y_3214_, v___y_3215_);
return v___x_3241_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize___boxed(lean_object* v_as_3242_, lean_object* v_bs_3243_, lean_object* v_i_3244_, lean_object* v_cs_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_){
_start:
{
size_t v_i_boxed_3251_; lean_object* v_res_3252_; 
v_i_boxed_3251_ = lean_unbox_usize(v_i_3244_);
lean_dec(v_i_3244_);
v_res_3252_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___usize(v_as_3242_, v_bs_3243_, v_i_boxed_3251_, v_cs_3245_, v___y_3246_, v___y_3247_, v___y_3248_, v___y_3249_);
lean_dec(v___y_3249_);
lean_dec_ref(v___y_3248_);
lean_dec(v___y_3247_);
lean_dec_ref(v___y_3246_);
lean_dec_ref(v_bs_3243_);
lean_dec_ref(v_as_3242_);
return v_res_3252_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0___boxed(lean_object* v_as_3253_, lean_object* v_bs_3254_, lean_object* v_i_3255_, lean_object* v_cs_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_){
_start:
{
lean_object* v_res_3262_; 
v_res_3262_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(v_as_3253_, v_bs_3254_, v_i_3255_, v_cs_3256_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_);
lean_dec(v___y_3260_);
lean_dec_ref(v___y_3259_);
lean_dec(v___y_3258_);
lean_dec_ref(v___y_3257_);
lean_dec_ref(v_bs_3254_);
lean_dec_ref(v_as_3253_);
return v_res_3262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurry(lean_object* v_argsPacker_3263_, lean_object* v_es_3264_, lean_object* v_a_3265_, lean_object* v_a_3266_, lean_object* v_a_3267_, lean_object* v_a_3268_){
_start:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; 
v___x_3270_ = lean_unsigned_to_nat(0u);
v___x_3271_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3272_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(v_argsPacker_3263_, v_es_3264_, v___x_3270_, v___x_3271_, v_a_3265_, v_a_3266_, v_a_3267_, v_a_3268_);
if (lean_obj_tag(v___x_3272_) == 0)
{
lean_object* v_a_3273_; lean_object* v___x_3274_; 
v_a_3273_ = lean_ctor_get(v___x_3272_, 0);
lean_inc(v_a_3273_);
lean_dec_ref_known(v___x_3272_, 1);
v___x_3274_ = l_Lean_Meta_ArgsPacker_Mutual_uncurry(v_a_3273_, v_a_3265_, v_a_3266_, v_a_3267_, v_a_3268_);
return v___x_3274_;
}
else
{
lean_object* v_a_3275_; lean_object* v___x_3277_; uint8_t v_isShared_3278_; uint8_t v_isSharedCheck_3282_; 
v_a_3275_ = lean_ctor_get(v___x_3272_, 0);
v_isSharedCheck_3282_ = !lean_is_exclusive(v___x_3272_);
if (v_isSharedCheck_3282_ == 0)
{
v___x_3277_ = v___x_3272_;
v_isShared_3278_ = v_isSharedCheck_3282_;
goto v_resetjp_3276_;
}
else
{
lean_inc(v_a_3275_);
lean_dec(v___x_3272_);
v___x_3277_ = lean_box(0);
v_isShared_3278_ = v_isSharedCheck_3282_;
goto v_resetjp_3276_;
}
v_resetjp_3276_:
{
lean_object* v___x_3280_; 
if (v_isShared_3278_ == 0)
{
v___x_3280_ = v___x_3277_;
goto v_reusejp_3279_;
}
else
{
lean_object* v_reuseFailAlloc_3281_; 
v_reuseFailAlloc_3281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3281_, 0, v_a_3275_);
v___x_3280_ = v_reuseFailAlloc_3281_;
goto v_reusejp_3279_;
}
v_reusejp_3279_:
{
return v___x_3280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurry___boxed(lean_object* v_argsPacker_3283_, lean_object* v_es_3284_, lean_object* v_a_3285_, lean_object* v_a_3286_, lean_object* v_a_3287_, lean_object* v_a_3288_, lean_object* v_a_3289_){
_start:
{
lean_object* v_res_3290_; 
v_res_3290_ = l_Lean_Meta_ArgsPacker_uncurry(v_argsPacker_3283_, v_es_3284_, v_a_3285_, v_a_3286_, v_a_3287_, v_a_3288_);
lean_dec(v_a_3288_);
lean_dec_ref(v_a_3287_);
lean_dec(v_a_3286_);
lean_dec_ref(v_a_3285_);
lean_dec_ref(v_es_3284_);
lean_dec_ref(v_argsPacker_3283_);
return v_res_3290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryWithType(lean_object* v_argsPacker_3291_, lean_object* v_resultType_3292_, lean_object* v_es_3293_, lean_object* v_a_3294_, lean_object* v_a_3295_, lean_object* v_a_3296_, lean_object* v_a_3297_){
_start:
{
lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; 
v___x_3299_ = lean_unsigned_to_nat(0u);
v___x_3300_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3301_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(v_argsPacker_3291_, v_es_3293_, v___x_3299_, v___x_3300_, v_a_3294_, v_a_3295_, v_a_3296_, v_a_3297_);
if (lean_obj_tag(v___x_3301_) == 0)
{
lean_object* v_a_3302_; lean_object* v___x_3303_; 
v_a_3302_ = lean_ctor_get(v___x_3301_, 0);
lean_inc(v_a_3302_);
lean_dec_ref_known(v___x_3301_, 1);
v___x_3303_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryWithType(v_resultType_3292_, v_a_3302_, v_a_3294_, v_a_3295_, v_a_3296_, v_a_3297_);
return v___x_3303_;
}
else
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3311_; 
lean_dec_ref(v_resultType_3292_);
v_a_3304_ = lean_ctor_get(v___x_3301_, 0);
v_isSharedCheck_3311_ = !lean_is_exclusive(v___x_3301_);
if (v_isSharedCheck_3311_ == 0)
{
v___x_3306_ = v___x_3301_;
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v___x_3301_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v_a_3304_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
return v___x_3309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryWithType___boxed(lean_object* v_argsPacker_3312_, lean_object* v_resultType_3313_, lean_object* v_es_3314_, lean_object* v_a_3315_, lean_object* v_a_3316_, lean_object* v_a_3317_, lean_object* v_a_3318_, lean_object* v_a_3319_){
_start:
{
lean_object* v_res_3320_; 
v_res_3320_ = l_Lean_Meta_ArgsPacker_uncurryWithType(v_argsPacker_3312_, v_resultType_3313_, v_es_3314_, v_a_3315_, v_a_3316_, v_a_3317_, v_a_3318_);
lean_dec(v_a_3318_);
lean_dec_ref(v_a_3317_);
lean_dec(v_a_3316_);
lean_dec_ref(v_a_3315_);
lean_dec_ref(v_es_3314_);
lean_dec_ref(v_argsPacker_3312_);
return v_res_3320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryND(lean_object* v_argsPacker_3321_, lean_object* v_es_3322_, lean_object* v_a_3323_, lean_object* v_a_3324_, lean_object* v_a_3325_, lean_object* v_a_3326_){
_start:
{
lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; 
v___x_3328_ = lean_unsigned_to_nat(0u);
v___x_3329_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3330_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_uncurry_spec__0(v_argsPacker_3321_, v_es_3322_, v___x_3328_, v___x_3329_, v_a_3323_, v_a_3324_, v_a_3325_, v_a_3326_);
if (lean_obj_tag(v___x_3330_) == 0)
{
lean_object* v_a_3331_; lean_object* v___x_3332_; 
v_a_3331_ = lean_ctor_get(v___x_3330_, 0);
lean_inc(v_a_3331_);
lean_dec_ref_known(v___x_3330_, 1);
v___x_3332_ = l_Lean_Meta_ArgsPacker_Mutual_uncurryND(v_a_3331_, v_a_3323_, v_a_3324_, v_a_3325_, v_a_3326_);
return v___x_3332_;
}
else
{
lean_object* v_a_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3340_; 
v_a_3333_ = lean_ctor_get(v___x_3330_, 0);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3330_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3335_ = v___x_3330_;
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_a_3333_);
lean_dec(v___x_3330_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
lean_object* v___x_3338_; 
if (v_isShared_3336_ == 0)
{
v___x_3338_ = v___x_3335_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_a_3333_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
return v___x_3338_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_uncurryND___boxed(lean_object* v_argsPacker_3341_, lean_object* v_es_3342_, lean_object* v_a_3343_, lean_object* v_a_3344_, lean_object* v_a_3345_, lean_object* v_a_3346_, lean_object* v_a_3347_){
_start:
{
lean_object* v_res_3348_; 
v_res_3348_ = l_Lean_Meta_ArgsPacker_uncurryND(v_argsPacker_3341_, v_es_3342_, v_a_3343_, v_a_3344_, v_a_3345_, v_a_3346_);
lean_dec(v_a_3346_);
lean_dec_ref(v_a_3345_);
lean_dec(v_a_3344_);
lean_dec_ref(v_a_3343_);
lean_dec_ref(v_es_3342_);
lean_dec_ref(v_argsPacker_3341_);
return v_res_3348_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0(lean_object* v_msg_3349_, lean_object* v___y_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_, lean_object* v___y_3353_){
_start:
{
lean_object* v___f_3355_; lean_object* v___x_920__overap_3356_; lean_object* v___x_3357_; 
v___f_3355_ = ((lean_object*)(l_panic___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__0___closed__0));
v___x_920__overap_3356_ = lean_panic_fn_borrowed(v___f_3355_, v_msg_3349_);
lean_inc(v___y_3353_);
lean_inc_ref(v___y_3352_);
lean_inc(v___y_3351_);
lean_inc_ref(v___y_3350_);
v___x_3357_ = lean_apply_5(v___x_920__overap_3356_, v___y_3350_, v___y_3351_, v___y_3352_, v___y_3353_, lean_box(0));
return v___x_3357_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0___boxed(lean_object* v_msg_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_, lean_object* v___y_3363_){
_start:
{
lean_object* v_res_3364_; 
v_res_3364_ = l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0(v_msg_3358_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
lean_dec(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec(v___y_3360_);
lean_dec_ref(v___y_3359_);
return v_res_3364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___lam__0(lean_object* v_a_3365_, lean_object* v___x_3366_, lean_object* v_i_3367_, lean_object* v_e_3368_, lean_object* v_x_3369_, lean_object* v___y_3370_, lean_object* v___y_3371_, lean_object* v___y_3372_, lean_object* v___y_3373_){
_start:
{
lean_object* v___x_3375_; lean_object* v___x_3376_; 
v___x_3375_ = l_List_lengthTR___redArg(v_a_3365_);
lean_inc_ref(v_x_3369_);
v___x_3376_ = l_Lean_Meta_ArgsPacker_Mutual_pack(v___x_3375_, v___x_3366_, v_i_3367_, v_x_3369_, v___y_3370_, v___y_3371_, v___y_3372_, v___y_3373_);
lean_dec(v___x_3375_);
if (lean_obj_tag(v___x_3376_) == 0)
{
lean_object* v_a_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; uint8_t v___x_3383_; uint8_t v___x_3384_; uint8_t v___x_3385_; lean_object* v___x_3386_; 
v_a_3377_ = lean_ctor_get(v___x_3376_, 0);
lean_inc(v_a_3377_);
lean_dec_ref_known(v___x_3376_, 1);
v___x_3378_ = lean_unsigned_to_nat(1u);
v___x_3379_ = lean_mk_empty_array_with_capacity(v___x_3378_);
lean_inc_ref(v___x_3379_);
v___x_3380_ = lean_array_push(v___x_3379_, v_x_3369_);
v___x_3381_ = lean_array_push(v___x_3379_, v_a_3377_);
v___x_3382_ = l_Lean_Expr_beta(v_e_3368_, v___x_3381_);
v___x_3383_ = 0;
v___x_3384_ = 1;
v___x_3385_ = 1;
v___x_3386_ = l_Lean_Meta_mkLambdaFVars(v___x_3380_, v___x_3382_, v___x_3383_, v___x_3384_, v___x_3383_, v___x_3384_, v___x_3385_, v___y_3370_, v___y_3371_, v___y_3372_, v___y_3373_);
lean_dec_ref(v___x_3380_);
return v___x_3386_;
}
else
{
lean_dec_ref(v_x_3369_);
lean_dec_ref(v_e_3368_);
return v___x_3376_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___lam__0___boxed(lean_object* v_a_3387_, lean_object* v___x_3388_, lean_object* v_i_3389_, lean_object* v_e_3390_, lean_object* v_x_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_){
_start:
{
lean_object* v_res_3397_; 
v_res_3397_ = l_Lean_Meta_ArgsPacker_curryProj___lam__0(v_a_3387_, v___x_3388_, v_i_3389_, v_e_3390_, v_x_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
lean_dec(v___y_3395_);
lean_dec_ref(v___y_3394_);
lean_dec(v___y_3393_);
lean_dec_ref(v___y_3392_);
lean_dec(v_i_3389_);
lean_dec(v_a_3387_);
return v_res_3397_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_curryProj___closed__1(void){
_start:
{
lean_object* v___x_3399_; lean_object* v___x_3400_; 
v___x_3399_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_curryProj___closed__0));
v___x_3400_ = l_Lean_stringToMessageData(v___x_3399_);
return v___x_3400_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_curryProj___closed__4(void){
_start:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; 
v___x_3403_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_curryProj___closed__3));
v___x_3404_ = lean_unsigned_to_nat(4u);
v___x_3405_ = lean_unsigned_to_nat(553u);
v___x_3406_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_curryProj___closed__2));
v___x_3407_ = ((lean_object*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_pack_go___closed__0));
v___x_3408_ = l_mkPanicMessageWithDecl(v___x_3407_, v___x_3406_, v___x_3405_, v___x_3404_, v___x_3403_);
return v___x_3408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj(lean_object* v_argsPacker_3409_, lean_object* v_e_3410_, lean_object* v_i_3411_, lean_object* v_a_3412_, lean_object* v_a_3413_, lean_object* v_a_3414_, lean_object* v_a_3415_){
_start:
{
lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v_n_3419_; lean_object* v___x_3420_; 
v___x_3417_ = l_Lean_instInhabitedExpr;
v___x_3418_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0, &l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0_once, _init_l_Lean_Meta_ArgsPacker_onlyOneUnary___closed__0);
v_n_3419_ = lean_array_get_size(v_argsPacker_3409_);
lean_inc(v_a_3415_);
lean_inc_ref(v_a_3414_);
lean_inc(v_a_3413_);
lean_inc_ref(v_a_3412_);
lean_inc_ref(v_e_3410_);
v___x_3420_ = lean_infer_type(v_e_3410_, v_a_3412_, v_a_3413_, v_a_3414_, v_a_3415_);
if (lean_obj_tag(v___x_3420_) == 0)
{
lean_object* v_a_3421_; lean_object* v___x_3422_; 
v_a_3421_ = lean_ctor_get(v___x_3420_, 0);
lean_inc(v_a_3421_);
lean_dec_ref_known(v___x_3420_, 1);
lean_inc(v_a_3415_);
lean_inc_ref(v_a_3414_);
lean_inc(v_a_3413_);
lean_inc_ref(v_a_3412_);
v___x_3422_ = lean_whnf(v_a_3421_, v_a_3412_, v_a_3413_, v_a_3414_, v_a_3415_);
if (lean_obj_tag(v___x_3422_) == 0)
{
lean_object* v_a_3423_; lean_object* v___y_3425_; lean_object* v___y_3426_; lean_object* v___y_3427_; lean_object* v___y_3428_; lean_object* v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3438_; lean_object* v___y_3439_; lean_object* v___y_3440_; lean_object* v___y_3441_; uint8_t v___x_3466_; 
v_a_3423_ = lean_ctor_get(v___x_3422_, 0);
lean_inc(v_a_3423_);
lean_dec_ref_known(v___x_3422_, 1);
v___x_3466_ = l_Lean_Expr_isForall(v_a_3423_);
if (v___x_3466_ == 0)
{
lean_object* v___x_3467_; lean_object* v___x_3468_; 
v___x_3467_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_curryProj___closed__4, &l_Lean_Meta_ArgsPacker_curryProj___closed__4_once, _init_l_Lean_Meta_ArgsPacker_curryProj___closed__4);
v___x_3468_ = l_panic___at___00Lean_Meta_ArgsPacker_curryProj_spec__0(v___x_3467_, v_a_3412_, v_a_3413_, v_a_3414_, v_a_3415_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_dec_ref_known(v___x_3468_, 1);
v___y_3438_ = v_a_3412_;
v___y_3439_ = v_a_3413_;
v___y_3440_ = v_a_3414_;
v___y_3441_ = v_a_3415_;
goto v___jp_3437_;
}
else
{
lean_object* v_a_3469_; lean_object* v___x_3471_; uint8_t v_isShared_3472_; uint8_t v_isSharedCheck_3476_; 
lean_dec(v_a_3423_);
lean_dec(v_i_3411_);
lean_dec_ref(v_e_3410_);
v_a_3469_ = lean_ctor_get(v___x_3468_, 0);
v_isSharedCheck_3476_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3476_ == 0)
{
v___x_3471_ = v___x_3468_;
v_isShared_3472_ = v_isSharedCheck_3476_;
goto v_resetjp_3470_;
}
else
{
lean_inc(v_a_3469_);
lean_dec(v___x_3468_);
v___x_3471_ = lean_box(0);
v_isShared_3472_ = v_isSharedCheck_3476_;
goto v_resetjp_3470_;
}
v_resetjp_3470_:
{
lean_object* v___x_3474_; 
if (v_isShared_3472_ == 0)
{
v___x_3474_ = v___x_3471_;
goto v_reusejp_3473_;
}
else
{
lean_object* v_reuseFailAlloc_3475_; 
v_reuseFailAlloc_3475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3475_, 0, v_a_3469_);
v___x_3474_ = v_reuseFailAlloc_3475_;
goto v_reusejp_3473_;
}
v_reusejp_3473_:
{
return v___x_3474_;
}
}
}
}
else
{
v___y_3438_ = v_a_3412_;
v___y_3439_ = v_a_3413_;
v___y_3440_ = v_a_3414_;
v___y_3441_ = v_a_3415_;
goto v___jp_3437_;
}
v___jp_3424_:
{
lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; 
lean_inc(v_i_3411_);
v___x_3431_ = l_List_get_x21Internal___redArg(v___x_3417_, v___y_3425_, v_i_3411_);
lean_dec(v___y_3425_);
v___x_3432_ = l_Lean_Expr_bindingName_x21(v_a_3423_);
lean_dec(v_a_3423_);
v___x_3433_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v___x_3432_, v___x_3431_, v___y_3426_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_);
if (lean_obj_tag(v___x_3433_) == 0)
{
lean_object* v_a_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; 
v_a_3434_ = lean_ctor_get(v___x_3433_, 0);
lean_inc(v_a_3434_);
lean_dec_ref_known(v___x_3433_, 1);
v___x_3435_ = lean_array_get_borrowed(v___x_3418_, v_argsPacker_3409_, v_i_3411_);
lean_dec(v_i_3411_);
lean_inc(v___x_3435_);
v___x_3436_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curry(v___x_3435_, v_a_3434_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_);
return v___x_3436_;
}
else
{
lean_dec(v_i_3411_);
return v___x_3433_;
}
}
v___jp_3437_:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3442_ = l_Lean_Expr_bindingDomain_x21(v_a_3423_);
lean_inc_ref(v___x_3442_);
v___x_3443_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Mutual_unpackType(v_n_3419_, v___x_3442_, v___y_3438_, v___y_3439_, v___y_3440_, v___y_3441_);
if (lean_obj_tag(v___x_3443_) == 0)
{
lean_object* v_a_3444_; lean_object* v___f_3445_; lean_object* v___x_3446_; uint8_t v___x_3447_; 
v_a_3444_ = lean_ctor_get(v___x_3443_, 0);
lean_inc_n(v_a_3444_, 2);
lean_dec_ref_known(v___x_3443_, 1);
lean_inc(v_i_3411_);
v___f_3445_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_curryProj___lam__0___boxed), 10, 4);
lean_closure_set(v___f_3445_, 0, v_a_3444_);
lean_closure_set(v___f_3445_, 1, v___x_3442_);
lean_closure_set(v___f_3445_, 2, v_i_3411_);
lean_closure_set(v___f_3445_, 3, v_e_3410_);
v___x_3446_ = l_List_lengthTR___redArg(v_a_3444_);
v___x_3447_ = lean_nat_dec_lt(v_i_3411_, v___x_3446_);
lean_dec(v___x_3446_);
if (v___x_3447_ == 0)
{
lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v_a_3450_; lean_object* v___x_3452_; uint8_t v_isShared_3453_; uint8_t v_isSharedCheck_3457_; 
lean_dec_ref(v___f_3445_);
lean_dec(v_a_3444_);
lean_dec(v_a_3423_);
lean_dec(v_i_3411_);
v___x_3448_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_curryProj___closed__1, &l_Lean_Meta_ArgsPacker_curryProj___closed__1_once, _init_l_Lean_Meta_ArgsPacker_curryProj___closed__1);
v___x_3449_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_3448_, v___y_3438_, v___y_3439_, v___y_3440_, v___y_3441_);
v_a_3450_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3457_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3457_ == 0)
{
v___x_3452_ = v___x_3449_;
v_isShared_3453_ = v_isSharedCheck_3457_;
goto v_resetjp_3451_;
}
else
{
lean_inc(v_a_3450_);
lean_dec(v___x_3449_);
v___x_3452_ = lean_box(0);
v_isShared_3453_ = v_isSharedCheck_3457_;
goto v_resetjp_3451_;
}
v_resetjp_3451_:
{
lean_object* v___x_3455_; 
if (v_isShared_3453_ == 0)
{
v___x_3455_ = v___x_3452_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3456_; 
v_reuseFailAlloc_3456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3456_, 0, v_a_3450_);
v___x_3455_ = v_reuseFailAlloc_3456_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
return v___x_3455_;
}
}
}
else
{
v___y_3425_ = v_a_3444_;
v___y_3426_ = v___f_3445_;
v___y_3427_ = v___y_3438_;
v___y_3428_ = v___y_3439_;
v___y_3429_ = v___y_3440_;
v___y_3430_ = v___y_3441_;
goto v___jp_3424_;
}
}
else
{
lean_object* v_a_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3465_; 
lean_dec_ref(v___x_3442_);
lean_dec(v_a_3423_);
lean_dec(v_i_3411_);
lean_dec_ref(v_e_3410_);
v_a_3458_ = lean_ctor_get(v___x_3443_, 0);
v_isSharedCheck_3465_ = !lean_is_exclusive(v___x_3443_);
if (v_isSharedCheck_3465_ == 0)
{
v___x_3460_ = v___x_3443_;
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_a_3458_);
lean_dec(v___x_3443_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v___x_3463_; 
if (v_isShared_3461_ == 0)
{
v___x_3463_ = v___x_3460_;
goto v_reusejp_3462_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_a_3458_);
v___x_3463_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3462_;
}
v_reusejp_3462_:
{
return v___x_3463_;
}
}
}
}
}
else
{
lean_dec(v_i_3411_);
lean_dec_ref(v_e_3410_);
return v___x_3422_;
}
}
else
{
lean_dec(v_i_3411_);
lean_dec_ref(v_e_3410_);
return v___x_3420_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryProj___boxed(lean_object* v_argsPacker_3477_, lean_object* v_e_3478_, lean_object* v_i_3479_, lean_object* v_a_3480_, lean_object* v_a_3481_, lean_object* v_a_3482_, lean_object* v_a_3483_, lean_object* v_a_3484_){
_start:
{
lean_object* v_res_3485_; 
v_res_3485_ = l_Lean_Meta_ArgsPacker_curryProj(v_argsPacker_3477_, v_e_3478_, v_i_3479_, v_a_3480_, v_a_3481_, v_a_3482_, v_a_3483_);
lean_dec(v_a_3483_);
lean_dec_ref(v_a_3482_);
lean_dec(v_a_3481_);
lean_dec_ref(v_a_3480_);
lean_dec_ref(v_argsPacker_3477_);
return v_res_3485_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize(lean_object* v_as_3486_, lean_object* v_bs_3487_, size_t v_i_3488_, lean_object* v_cs_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_, lean_object* v___y_3492_, lean_object* v___y_3493_){
_start:
{
size_t v___x_3495_; uint8_t v___x_3496_; 
v___x_3495_ = lean_array_size(v_as_3486_);
v___x_3496_ = lean_usize_dec_lt(v_i_3488_, v___x_3495_);
if (v___x_3496_ == 0)
{
lean_object* v___x_3497_; 
v___x_3497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3497_, 0, v_cs_3489_);
return v___x_3497_;
}
else
{
size_t v___x_3498_; uint8_t v___x_3499_; 
v___x_3498_ = lean_array_size(v_bs_3487_);
v___x_3499_ = lean_usize_dec_lt(v_i_3488_, v___x_3498_);
if (v___x_3499_ == 0)
{
lean_object* v___x_3500_; 
v___x_3500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3500_, 0, v_cs_3489_);
return v___x_3500_;
}
else
{
lean_object* v_a_3501_; lean_object* v_b_3502_; lean_object* v___x_3503_; 
v_a_3501_ = lean_array_uget_borrowed(v_as_3486_, v_i_3488_);
v_b_3502_ = lean_array_uget_borrowed(v_bs_3487_, v_i_3488_);
lean_inc(v_b_3502_);
lean_inc(v_a_3501_);
v___x_3503_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType(v_a_3501_, v_b_3502_, v___y_3490_, v___y_3491_, v___y_3492_, v___y_3493_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v_a_3504_; lean_object* v___x_3505_; size_t v___x_3506_; size_t v___x_3507_; 
v_a_3504_ = lean_ctor_get(v___x_3503_, 0);
lean_inc(v_a_3504_);
lean_dec_ref_known(v___x_3503_, 1);
v___x_3505_ = lean_array_push(v_cs_3489_, v_a_3504_);
v___x_3506_ = ((size_t)1ULL);
v___x_3507_ = lean_usize_add(v_i_3488_, v___x_3506_);
v_i_3488_ = v___x_3507_;
v_cs_3489_ = v___x_3505_;
goto _start;
}
else
{
lean_object* v_a_3509_; lean_object* v___x_3511_; uint8_t v_isShared_3512_; uint8_t v_isSharedCheck_3516_; 
lean_dec_ref(v_cs_3489_);
v_a_3509_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3516_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3516_ == 0)
{
v___x_3511_ = v___x_3503_;
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
else
{
lean_inc(v_a_3509_);
lean_dec(v___x_3503_);
v___x_3511_ = lean_box(0);
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
v_resetjp_3510_:
{
lean_object* v___x_3514_; 
if (v_isShared_3512_ == 0)
{
v___x_3514_ = v___x_3511_;
goto v_reusejp_3513_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v_a_3509_);
v___x_3514_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3513_;
}
v_reusejp_3513_:
{
return v___x_3514_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0(lean_object* v_as_3517_, lean_object* v_bs_3518_, lean_object* v_i_3519_, lean_object* v_cs_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_, lean_object* v___y_3524_){
_start:
{
uint8_t v___x_3526_; 
v___x_3526_ = lean_is_scalar(v_i_3519_);
if (v___x_3526_ == 0)
{
lean_object* v___x_3527_; uint8_t v___x_3528_; 
v___x_3527_ = lean_array_get_size(v_as_3517_);
v___x_3528_ = lean_nat_dec_lt(v_i_3519_, v___x_3527_);
if (v___x_3528_ == 0)
{
lean_object* v___x_3529_; 
lean_dec(v_i_3519_);
v___x_3529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3529_, 0, v_cs_3520_);
return v___x_3529_;
}
else
{
lean_object* v___x_3530_; uint8_t v___x_3531_; 
v___x_3530_ = lean_array_get_size(v_bs_3518_);
v___x_3531_ = lean_nat_dec_lt(v_i_3519_, v___x_3530_);
if (v___x_3531_ == 0)
{
lean_object* v___x_3532_; 
lean_dec(v_i_3519_);
v___x_3532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3532_, 0, v_cs_3520_);
return v___x_3532_;
}
else
{
lean_object* v_a_3533_; lean_object* v_b_3534_; lean_object* v___x_3535_; 
v_a_3533_ = lean_array_fget_borrowed(v_as_3517_, v_i_3519_);
v_b_3534_ = lean_array_fget_borrowed(v_bs_3518_, v_i_3519_);
lean_inc(v_b_3534_);
lean_inc(v_a_3533_);
v___x_3535_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_curryType(v_a_3533_, v_b_3534_, v___y_3521_, v___y_3522_, v___y_3523_, v___y_3524_);
if (lean_obj_tag(v___x_3535_) == 0)
{
lean_object* v_a_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3539_; 
v_a_3536_ = lean_ctor_get(v___x_3535_, 0);
lean_inc(v_a_3536_);
lean_dec_ref_known(v___x_3535_, 1);
v___x_3537_ = lean_unsigned_to_nat(1u);
v___x_3538_ = lean_nat_add(v_i_3519_, v___x_3537_);
lean_dec(v_i_3519_);
v___x_3539_ = lean_array_push(v_cs_3520_, v_a_3536_);
v_i_3519_ = v___x_3538_;
v_cs_3520_ = v___x_3539_;
goto _start;
}
else
{
lean_object* v_a_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3548_; 
lean_dec_ref(v_cs_3520_);
lean_dec(v_i_3519_);
v_a_3541_ = lean_ctor_get(v___x_3535_, 0);
v_isSharedCheck_3548_ = !lean_is_exclusive(v___x_3535_);
if (v_isSharedCheck_3548_ == 0)
{
v___x_3543_ = v___x_3535_;
v_isShared_3544_ = v_isSharedCheck_3548_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_a_3541_);
lean_dec(v___x_3535_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3548_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
lean_object* v___x_3546_; 
if (v_isShared_3544_ == 0)
{
v___x_3546_ = v___x_3543_;
goto v_reusejp_3545_;
}
else
{
lean_object* v_reuseFailAlloc_3547_; 
v_reuseFailAlloc_3547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3547_, 0, v_a_3541_);
v___x_3546_ = v_reuseFailAlloc_3547_;
goto v_reusejp_3545_;
}
v_reusejp_3545_:
{
return v___x_3546_;
}
}
}
}
}
}
else
{
size_t v___x_3549_; lean_object* v___x_3550_; 
v___x_3549_ = lean_usize_of_nat(v_i_3519_);
lean_dec(v_i_3519_);
v___x_3550_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize(v_as_3517_, v_bs_3518_, v___x_3549_, v_cs_3520_, v___y_3521_, v___y_3522_, v___y_3523_, v___y_3524_);
return v___x_3550_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize___boxed(lean_object* v_as_3551_, lean_object* v_bs_3552_, lean_object* v_i_3553_, lean_object* v_cs_3554_, lean_object* v___y_3555_, lean_object* v___y_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_){
_start:
{
size_t v_i_boxed_3560_; lean_object* v_res_3561_; 
v_i_boxed_3560_ = lean_unbox_usize(v_i_3553_);
lean_dec(v_i_3553_);
v_res_3561_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___usize(v_as_3551_, v_bs_3552_, v_i_boxed_3560_, v_cs_3554_, v___y_3555_, v___y_3556_, v___y_3557_, v___y_3558_);
lean_dec(v___y_3558_);
lean_dec_ref(v___y_3557_);
lean_dec(v___y_3556_);
lean_dec_ref(v___y_3555_);
lean_dec_ref(v_bs_3552_);
lean_dec_ref(v_as_3551_);
return v_res_3561_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0___boxed(lean_object* v_as_3562_, lean_object* v_bs_3563_, lean_object* v_i_3564_, lean_object* v_cs_3565_, lean_object* v___y_3566_, lean_object* v___y_3567_, lean_object* v___y_3568_, lean_object* v___y_3569_, lean_object* v___y_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0(v_as_3562_, v_bs_3563_, v_i_3564_, v_cs_3565_, v___y_3566_, v___y_3567_, v___y_3568_, v___y_3569_);
lean_dec(v___y_3569_);
lean_dec_ref(v___y_3568_);
lean_dec(v___y_3567_);
lean_dec_ref(v___y_3566_);
lean_dec_ref(v_bs_3563_);
lean_dec_ref(v_as_3562_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryType(lean_object* v_argsPacker_3572_, lean_object* v_t_3573_, lean_object* v_a_3574_, lean_object* v_a_3575_, lean_object* v_a_3576_, lean_object* v_a_3577_){
_start:
{
lean_object* v___x_3579_; lean_object* v___x_3580_; 
v___x_3579_ = lean_array_get_size(v_argsPacker_3572_);
v___x_3580_ = l_Lean_Meta_ArgsPacker_Mutual_curryType(v___x_3579_, v_t_3573_, v_a_3574_, v_a_3575_, v_a_3576_, v_a_3577_);
if (lean_obj_tag(v___x_3580_) == 0)
{
lean_object* v_a_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; 
v_a_3581_ = lean_ctor_get(v___x_3580_, 0);
lean_inc(v_a_3581_);
lean_dec_ref_known(v___x_3580_, 1);
v___x_3582_ = lean_unsigned_to_nat(0u);
v___x_3583_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3584_ = l_Array_zipWithMAux___at___00Lean_Meta_ArgsPacker_curryType_spec__0(v_argsPacker_3572_, v_a_3581_, v___x_3582_, v___x_3583_, v_a_3574_, v_a_3575_, v_a_3576_, v_a_3577_);
lean_dec(v_a_3581_);
return v___x_3584_;
}
else
{
return v___x_3580_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryType___boxed(lean_object* v_argsPacker_3585_, lean_object* v_t_3586_, lean_object* v_a_3587_, lean_object* v_a_3588_, lean_object* v_a_3589_, lean_object* v_a_3590_, lean_object* v_a_3591_){
_start:
{
lean_object* v_res_3592_; 
v_res_3592_ = l_Lean_Meta_ArgsPacker_curryType(v_argsPacker_3585_, v_t_3586_, v_a_3587_, v_a_3588_, v_a_3589_, v_a_3590_);
lean_dec(v_a_3590_);
lean_dec_ref(v_a_3589_);
lean_dec(v_a_3588_);
lean_dec_ref(v_a_3587_);
lean_dec_ref(v_argsPacker_3585_);
return v_res_3592_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize(size_t v_upperBound_3593_, lean_object* v_argsPacker_3594_, lean_object* v_e_3595_, size_t v_a_3596_, lean_object* v_b_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_, lean_object* v___y_3600_, lean_object* v___y_3601_){
_start:
{
lean_object* v_a_3603_; uint8_t v___x_3604_; 
v_a_3603_ = lean_usize_to_nat(v_a_3596_);
v___x_3604_ = lean_usize_dec_lt(v_a_3596_, v_upperBound_3593_);
if (v___x_3604_ == 0)
{
lean_object* v___x_3605_; 
lean_dec(v_a_3603_);
lean_dec_ref(v_e_3595_);
v___x_3605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3605_, 0, v_b_3597_);
return v___x_3605_;
}
else
{
lean_object* v___x_3606_; 
lean_inc_ref(v_e_3595_);
v___x_3606_ = l_Lean_Meta_ArgsPacker_curryProj(v_argsPacker_3594_, v_e_3595_, v_a_3603_, v___y_3598_, v___y_3599_, v___y_3600_, v___y_3601_);
if (lean_obj_tag(v___x_3606_) == 0)
{
lean_object* v_a_3607_; lean_object* v___x_3608_; size_t v___x_3609_; size_t v___x_3610_; 
v_a_3607_ = lean_ctor_get(v___x_3606_, 0);
lean_inc(v_a_3607_);
lean_dec_ref_known(v___x_3606_, 1);
v___x_3608_ = lean_array_push(v_b_3597_, v_a_3607_);
v___x_3609_ = ((size_t)1ULL);
v___x_3610_ = lean_usize_add(v_a_3596_, v___x_3609_);
v_a_3596_ = v___x_3610_;
v_b_3597_ = v___x_3608_;
goto _start;
}
else
{
lean_object* v_a_3612_; lean_object* v___x_3614_; uint8_t v_isShared_3615_; uint8_t v_isSharedCheck_3619_; 
lean_dec_ref(v_b_3597_);
lean_dec_ref(v_e_3595_);
v_a_3612_ = lean_ctor_get(v___x_3606_, 0);
v_isSharedCheck_3619_ = !lean_is_exclusive(v___x_3606_);
if (v_isSharedCheck_3619_ == 0)
{
v___x_3614_ = v___x_3606_;
v_isShared_3615_ = v_isSharedCheck_3619_;
goto v_resetjp_3613_;
}
else
{
lean_inc(v_a_3612_);
lean_dec(v___x_3606_);
v___x_3614_ = lean_box(0);
v_isShared_3615_ = v_isSharedCheck_3619_;
goto v_resetjp_3613_;
}
v_resetjp_3613_:
{
lean_object* v___x_3617_; 
if (v_isShared_3615_ == 0)
{
v___x_3617_ = v___x_3614_;
goto v_reusejp_3616_;
}
else
{
lean_object* v_reuseFailAlloc_3618_; 
v_reuseFailAlloc_3618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3618_, 0, v_a_3612_);
v___x_3617_ = v_reuseFailAlloc_3618_;
goto v_reusejp_3616_;
}
v_reusejp_3616_:
{
return v___x_3617_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg(lean_object* v_upperBound_3620_, lean_object* v_argsPacker_3621_, lean_object* v_e_3622_, lean_object* v_a_3623_, lean_object* v_b_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_){
_start:
{
uint8_t v___x_3647_; 
v___x_3647_ = lean_is_scalar(v_upperBound_3620_);
if (v___x_3647_ == 0)
{
goto v___jp_3630_;
}
else
{
uint8_t v___x_3648_; 
v___x_3648_ = lean_is_scalar(v_a_3623_);
if (v___x_3648_ == 0)
{
goto v___jp_3630_;
}
else
{
size_t v___x_3649_; size_t v___x_3650_; lean_object* v___x_3651_; 
v___x_3649_ = lean_usize_of_nat(v_upperBound_3620_);
v___x_3650_ = lean_usize_of_nat(v_a_3623_);
lean_dec(v_a_3623_);
v___x_3651_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize(v___x_3649_, v_argsPacker_3621_, v_e_3622_, v___x_3650_, v_b_3624_, v___y_3625_, v___y_3626_, v___y_3627_, v___y_3628_);
return v___x_3651_;
}
}
v___jp_3630_:
{
uint8_t v___x_3631_; 
v___x_3631_ = lean_nat_dec_lt(v_a_3623_, v_upperBound_3620_);
if (v___x_3631_ == 0)
{
lean_object* v___x_3632_; 
lean_dec(v_a_3623_);
lean_dec_ref(v_e_3622_);
v___x_3632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3632_, 0, v_b_3624_);
return v___x_3632_;
}
else
{
lean_object* v___x_3633_; 
lean_inc(v_a_3623_);
lean_inc_ref(v_e_3622_);
v___x_3633_ = l_Lean_Meta_ArgsPacker_curryProj(v_argsPacker_3621_, v_e_3622_, v_a_3623_, v___y_3625_, v___y_3626_, v___y_3627_, v___y_3628_);
if (lean_obj_tag(v___x_3633_) == 0)
{
lean_object* v_a_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; 
v_a_3634_ = lean_ctor_get(v___x_3633_, 0);
lean_inc(v_a_3634_);
lean_dec_ref_known(v___x_3633_, 1);
v___x_3635_ = lean_array_push(v_b_3624_, v_a_3634_);
v___x_3636_ = lean_unsigned_to_nat(1u);
v___x_3637_ = lean_nat_add(v_a_3623_, v___x_3636_);
lean_dec(v_a_3623_);
v_a_3623_ = v___x_3637_;
v_b_3624_ = v___x_3635_;
goto _start;
}
else
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3646_; 
lean_dec_ref(v_b_3624_);
lean_dec(v_a_3623_);
lean_dec_ref(v_e_3622_);
v_a_3639_ = lean_ctor_get(v___x_3633_, 0);
v_isSharedCheck_3646_ = !lean_is_exclusive(v___x_3633_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3641_ = v___x_3633_;
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3633_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3644_; 
if (v_isShared_3642_ == 0)
{
v___x_3644_ = v___x_3641_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v_a_3639_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize___boxed(lean_object* v_upperBound_3652_, lean_object* v_argsPacker_3653_, lean_object* v_e_3654_, lean_object* v_a_3655_, lean_object* v_b_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_){
_start:
{
size_t v_upperBound_1080__boxed_3662_; size_t v_a_boxed_3663_; lean_object* v_res_3664_; 
v_upperBound_1080__boxed_3662_ = lean_unbox_usize(v_upperBound_3652_);
lean_dec(v_upperBound_3652_);
v_a_boxed_3663_ = lean_unbox_usize(v_a_3655_);
lean_dec(v_a_3655_);
v_res_3664_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___usize(v_upperBound_1080__boxed_3662_, v_argsPacker_3653_, v_e_3654_, v_a_boxed_3663_, v_b_3656_, v___y_3657_, v___y_3658_, v___y_3659_, v___y_3660_);
lean_dec(v___y_3660_);
lean_dec_ref(v___y_3659_);
lean_dec(v___y_3658_);
lean_dec_ref(v___y_3657_);
lean_dec_ref(v_argsPacker_3653_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg___boxed(lean_object* v_upperBound_3665_, lean_object* v_argsPacker_3666_, lean_object* v_e_3667_, lean_object* v_a_3668_, lean_object* v_b_3669_, lean_object* v___y_3670_, lean_object* v___y_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_){
_start:
{
lean_object* v_res_3675_; 
v_res_3675_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg(v_upperBound_3665_, v_argsPacker_3666_, v_e_3667_, v_a_3668_, v_b_3669_, v___y_3670_, v___y_3671_, v___y_3672_, v___y_3673_);
lean_dec(v___y_3673_);
lean_dec_ref(v___y_3672_);
lean_dec(v___y_3671_);
lean_dec_ref(v___y_3670_);
lean_dec_ref(v_argsPacker_3666_);
lean_dec(v_upperBound_3665_);
return v_res_3675_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_curry___closed__0(void){
_start:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; 
v___x_3676_ = lean_unsigned_to_nat(0u);
v___x_3677_ = l_Lean_Level_ofNat(v___x_3676_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curry(lean_object* v_argsPacker_3678_, lean_object* v_e_3679_, lean_object* v_a_3680_, lean_object* v_a_3681_, lean_object* v_a_3682_, lean_object* v_a_3683_){
_start:
{
lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v_es_3687_; lean_object* v___x_3688_; 
v___x_3685_ = lean_array_get_size(v_argsPacker_3678_);
v___x_3686_ = lean_unsigned_to_nat(0u);
v_es_3687_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3688_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg(v___x_3685_, v_argsPacker_3678_, v_e_3679_, v___x_3686_, v_es_3687_, v_a_3680_, v_a_3681_, v_a_3682_, v_a_3683_);
if (lean_obj_tag(v___x_3688_) == 0)
{
lean_object* v_a_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; 
v_a_3689_ = lean_ctor_get(v___x_3688_, 0);
lean_inc(v_a_3689_);
lean_dec_ref_known(v___x_3688_, 1);
v___x_3690_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_curry___closed__0, &l_Lean_Meta_ArgsPacker_curry___closed__0_once, _init_l_Lean_Meta_ArgsPacker_curry___closed__0);
v___x_3691_ = l_Lean_Meta_PProdN_mk(v___x_3690_, v_a_3689_, v_a_3680_, v_a_3681_, v_a_3682_, v_a_3683_);
return v___x_3691_;
}
else
{
lean_object* v_a_3692_; lean_object* v___x_3694_; uint8_t v_isShared_3695_; uint8_t v_isSharedCheck_3699_; 
v_a_3692_ = lean_ctor_get(v___x_3688_, 0);
v_isSharedCheck_3699_ = !lean_is_exclusive(v___x_3688_);
if (v_isSharedCheck_3699_ == 0)
{
v___x_3694_ = v___x_3688_;
v_isShared_3695_ = v_isSharedCheck_3699_;
goto v_resetjp_3693_;
}
else
{
lean_inc(v_a_3692_);
lean_dec(v___x_3688_);
v___x_3694_ = lean_box(0);
v_isShared_3695_ = v_isSharedCheck_3699_;
goto v_resetjp_3693_;
}
v_resetjp_3693_:
{
lean_object* v___x_3697_; 
if (v_isShared_3695_ == 0)
{
v___x_3697_ = v___x_3694_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v_a_3692_);
v___x_3697_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
return v___x_3697_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curry___boxed(lean_object* v_argsPacker_3700_, lean_object* v_e_3701_, lean_object* v_a_3702_, lean_object* v_a_3703_, lean_object* v_a_3704_, lean_object* v_a_3705_, lean_object* v_a_3706_){
_start:
{
lean_object* v_res_3707_; 
v_res_3707_ = l_Lean_Meta_ArgsPacker_curry(v_argsPacker_3700_, v_e_3701_, v_a_3702_, v_a_3703_, v_a_3704_, v_a_3705_);
lean_dec(v_a_3705_);
lean_dec_ref(v_a_3704_);
lean_dec(v_a_3703_);
lean_dec_ref(v_a_3702_);
lean_dec_ref(v_argsPacker_3700_);
return v_res_3707_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0(lean_object* v_upperBound_3708_, lean_object* v_argsPacker_3709_, lean_object* v_e_3710_, lean_object* v_inst_3711_, lean_object* v_R_3712_, lean_object* v_a_3713_, lean_object* v_b_3714_, lean_object* v_c_3715_, lean_object* v___y_3716_, lean_object* v___y_3717_, lean_object* v___y_3718_, lean_object* v___y_3719_){
_start:
{
lean_object* v___x_3721_; 
v___x_3721_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___redArg(v_upperBound_3708_, v_argsPacker_3709_, v_e_3710_, v_a_3713_, v_b_3714_, v___y_3716_, v___y_3717_, v___y_3718_, v___y_3719_);
return v___x_3721_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0___boxed(lean_object* v_upperBound_3722_, lean_object* v_argsPacker_3723_, lean_object* v_e_3724_, lean_object* v_inst_3725_, lean_object* v_R_3726_, lean_object* v_a_3727_, lean_object* v_b_3728_, lean_object* v_c_3729_, lean_object* v___y_3730_, lean_object* v___y_3731_, lean_object* v___y_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_){
_start:
{
lean_object* v_res_3735_; 
v_res_3735_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_ArgsPacker_curry_spec__0(v_upperBound_3722_, v_argsPacker_3723_, v_e_3724_, v_inst_3725_, v_R_3726_, v_a_3727_, v_b_3728_, v_c_3729_, v___y_3730_, v___y_3731_, v___y_3732_, v___y_3733_);
lean_dec(v___y_3733_);
lean_dec_ref(v___y_3732_);
lean_dec(v___y_3731_);
lean_dec_ref(v___y_3730_);
lean_dec_ref(v_argsPacker_3723_);
lean_dec(v_upperBound_3722_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0___boxed(lean_object* v_a_3736_, lean_object* v_argsPacker_3737_, lean_object* v_name_3738_, lean_object* v_k_3739_, lean_object* v_tail_3740_, lean_object* v_x_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_){
_start:
{
lean_object* v_res_3747_; 
v_res_3747_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0(v_a_3736_, v_argsPacker_3737_, v_name_3738_, v_k_3739_, v_tail_3740_, v_x_3741_, v___y_3742_, v___y_3743_, v___y_3744_, v___y_3745_);
lean_dec(v___y_3745_);
lean_dec_ref(v___y_3744_);
lean_dec(v___y_3743_);
lean_dec_ref(v___y_3742_);
return v_res_3747_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(lean_object* v_argsPacker_3748_, lean_object* v_name_3749_, lean_object* v_k_3750_, lean_object* v_a_3751_, lean_object* v_a_3752_, lean_object* v_a_3753_, lean_object* v_a_3754_, lean_object* v_a_3755_, lean_object* v_a_3756_){
_start:
{
if (lean_obj_tag(v_a_3751_) == 0)
{
lean_object* v___x_3758_; 
lean_dec(v_name_3749_);
lean_dec_ref(v_argsPacker_3748_);
lean_inc(v_a_3756_);
lean_inc_ref(v_a_3755_);
lean_inc(v_a_3754_);
lean_inc_ref(v_a_3753_);
v___x_3758_ = lean_apply_6(v_k_3750_, v_a_3752_, v_a_3753_, v_a_3754_, v_a_3755_, v_a_3756_, lean_box(0));
return v___x_3758_;
}
else
{
lean_object* v_head_3759_; lean_object* v_tail_3760_; lean_object* v___f_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; uint8_t v___x_3764_; 
v_head_3759_ = lean_ctor_get(v_a_3751_, 0);
lean_inc(v_head_3759_);
v_tail_3760_ = lean_ctor_get(v_a_3751_, 1);
lean_inc(v_tail_3760_);
lean_dec_ref_known(v_a_3751_, 2);
lean_inc(v_name_3749_);
lean_inc_ref(v_argsPacker_3748_);
lean_inc_ref(v_a_3752_);
v___f_3761_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0___boxed), 11, 5);
lean_closure_set(v___f_3761_, 0, v_a_3752_);
lean_closure_set(v___f_3761_, 1, v_argsPacker_3748_);
lean_closure_set(v___f_3761_, 2, v_name_3749_);
lean_closure_set(v___f_3761_, 3, v_k_3750_);
lean_closure_set(v___f_3761_, 4, v_tail_3760_);
v___x_3762_ = lean_array_get_size(v_argsPacker_3748_);
lean_dec_ref(v_argsPacker_3748_);
v___x_3763_ = lean_unsigned_to_nat(1u);
v___x_3764_ = lean_nat_dec_eq(v___x_3762_, v___x_3763_);
if (v___x_3764_ == 0)
{
uint8_t v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; 
v___x_3765_ = 1;
v___x_3766_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3749_, v___x_3765_);
v___x_3767_ = lean_array_get_size(v_a_3752_);
lean_dec_ref(v_a_3752_);
v___x_3768_ = lean_nat_add(v___x_3767_, v___x_3763_);
v___x_3769_ = l_Nat_reprFast(v___x_3768_);
v___x_3770_ = lean_string_append(v___x_3766_, v___x_3769_);
lean_dec_ref(v___x_3769_);
v___x_3771_ = lean_box(0);
v___x_3772_ = l_Lean_Name_str___override(v___x_3771_, v___x_3770_);
v___x_3773_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v___x_3772_, v_head_3759_, v___f_3761_, v_a_3753_, v_a_3754_, v_a_3755_, v_a_3756_);
return v___x_3773_;
}
else
{
lean_object* v___x_3774_; 
lean_dec_ref(v_a_3752_);
v___x_3774_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Meta_ArgsPacker_Unary_uncurryType_spec__1___redArg(v_name_3749_, v_head_3759_, v___f_3761_, v_a_3753_, v_a_3754_, v_a_3755_, v_a_3756_);
return v___x_3774_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___lam__0(lean_object* v_a_3775_, lean_object* v_argsPacker_3776_, lean_object* v_name_3777_, lean_object* v_k_3778_, lean_object* v_tail_3779_, lean_object* v_x_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_){
_start:
{
lean_object* v___x_3786_; lean_object* v___x_3787_; 
v___x_3786_ = lean_array_push(v_a_3775_, v_x_3780_);
v___x_3787_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(v_argsPacker_3776_, v_name_3777_, v_k_3778_, v_tail_3779_, v___x_3786_, v___y_3781_, v___y_3782_, v___y_3783_, v___y_3784_);
return v___x_3787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg___boxed(lean_object* v_argsPacker_3788_, lean_object* v_name_3789_, lean_object* v_k_3790_, lean_object* v_a_3791_, lean_object* v_a_3792_, lean_object* v_a_3793_, lean_object* v_a_3794_, lean_object* v_a_3795_, lean_object* v_a_3796_, lean_object* v_a_3797_){
_start:
{
lean_object* v_res_3798_; 
v_res_3798_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(v_argsPacker_3788_, v_name_3789_, v_k_3790_, v_a_3791_, v_a_3792_, v_a_3793_, v_a_3794_, v_a_3795_, v_a_3796_);
lean_dec(v_a_3796_);
lean_dec_ref(v_a_3795_);
lean_dec(v_a_3794_);
lean_dec_ref(v_a_3793_);
return v_res_3798_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go(lean_object* v_00_u03b1_3799_, lean_object* v_argsPacker_3800_, lean_object* v_name_3801_, lean_object* v_k_3802_, lean_object* v_a_3803_, lean_object* v_a_3804_, lean_object* v_a_3805_, lean_object* v_a_3806_, lean_object* v_a_3807_, lean_object* v_a_3808_){
_start:
{
lean_object* v___x_3810_; 
v___x_3810_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(v_argsPacker_3800_, v_name_3801_, v_k_3802_, v_a_3803_, v_a_3804_, v_a_3805_, v_a_3806_, v_a_3807_, v_a_3808_);
return v___x_3810_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___boxed(lean_object* v_00_u03b1_3811_, lean_object* v_argsPacker_3812_, lean_object* v_name_3813_, lean_object* v_k_3814_, lean_object* v_a_3815_, lean_object* v_a_3816_, lean_object* v_a_3817_, lean_object* v_a_3818_, lean_object* v_a_3819_, lean_object* v_a_3820_, lean_object* v_a_3821_){
_start:
{
lean_object* v_res_3822_; 
v_res_3822_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go(v_00_u03b1_3811_, v_argsPacker_3812_, v_name_3813_, v_k_3814_, v_a_3815_, v_a_3816_, v_a_3817_, v_a_3818_, v_a_3819_, v_a_3820_);
lean_dec(v_a_3820_);
lean_dec_ref(v_a_3819_);
lean_dec(v_a_3818_);
lean_dec_ref(v_a_3817_);
return v_res_3822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg(lean_object* v_argsPacker_3823_, lean_object* v_name_3824_, lean_object* v_type_3825_, lean_object* v_k_3826_, lean_object* v_a_3827_, lean_object* v_a_3828_, lean_object* v_a_3829_, lean_object* v_a_3830_){
_start:
{
lean_object* v___x_3832_; 
v___x_3832_ = l_Lean_Meta_ArgsPacker_curryType(v_argsPacker_3823_, v_type_3825_, v_a_3827_, v_a_3828_, v_a_3829_, v_a_3830_);
if (lean_obj_tag(v___x_3832_) == 0)
{
lean_object* v_a_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; 
v_a_3833_ = lean_ctor_get(v___x_3832_, 0);
lean_inc(v_a_3833_);
lean_dec_ref_known(v___x_3832_, 1);
v___x_3834_ = lean_array_to_list(v_a_3833_);
v___x_3835_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_Unary_unpack___closed__0));
v___x_3836_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl_go___redArg(v_argsPacker_3823_, v_name_3824_, v_k_3826_, v___x_3834_, v___x_3835_, v_a_3827_, v_a_3828_, v_a_3829_, v_a_3830_);
return v___x_3836_;
}
else
{
lean_object* v_a_3837_; lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3844_; 
lean_dec_ref(v_k_3826_);
lean_dec(v_name_3824_);
lean_dec_ref(v_argsPacker_3823_);
v_a_3837_ = lean_ctor_get(v___x_3832_, 0);
v_isSharedCheck_3844_ = !lean_is_exclusive(v___x_3832_);
if (v_isSharedCheck_3844_ == 0)
{
v___x_3839_ = v___x_3832_;
v_isShared_3840_ = v_isSharedCheck_3844_;
goto v_resetjp_3838_;
}
else
{
lean_inc(v_a_3837_);
lean_dec(v___x_3832_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3844_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
lean_object* v___x_3842_; 
if (v_isShared_3840_ == 0)
{
v___x_3842_ = v___x_3839_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3843_; 
v_reuseFailAlloc_3843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3843_, 0, v_a_3837_);
v___x_3842_ = v_reuseFailAlloc_3843_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
return v___x_3842_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg___boxed(lean_object* v_argsPacker_3845_, lean_object* v_name_3846_, lean_object* v_type_3847_, lean_object* v_k_3848_, lean_object* v_a_3849_, lean_object* v_a_3850_, lean_object* v_a_3851_, lean_object* v_a_3852_, lean_object* v_a_3853_){
_start:
{
lean_object* v_res_3854_; 
v_res_3854_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg(v_argsPacker_3845_, v_name_3846_, v_type_3847_, v_k_3848_, v_a_3849_, v_a_3850_, v_a_3851_, v_a_3852_);
lean_dec(v_a_3852_);
lean_dec_ref(v_a_3851_);
lean_dec(v_a_3850_);
lean_dec_ref(v_a_3849_);
return v_res_3854_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl(lean_object* v_00_u03b1_3855_, lean_object* v_argsPacker_3856_, lean_object* v_name_3857_, lean_object* v_type_3858_, lean_object* v_k_3859_, lean_object* v_a_3860_, lean_object* v_a_3861_, lean_object* v_a_3862_, lean_object* v_a_3863_){
_start:
{
lean_object* v___x_3865_; 
v___x_3865_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg(v_argsPacker_3856_, v_name_3857_, v_type_3858_, v_k_3859_, v_a_3860_, v_a_3861_, v_a_3862_, v_a_3863_);
return v___x_3865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___boxed(lean_object* v_00_u03b1_3866_, lean_object* v_argsPacker_3867_, lean_object* v_name_3868_, lean_object* v_type_3869_, lean_object* v_k_3870_, lean_object* v_a_3871_, lean_object* v_a_3872_, lean_object* v_a_3873_, lean_object* v_a_3874_, lean_object* v_a_3875_){
_start:
{
lean_object* v_res_3876_; 
v_res_3876_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl(v_00_u03b1_3866_, v_argsPacker_3867_, v_name_3868_, v_type_3869_, v_k_3870_, v_a_3871_, v_a_3872_, v_a_3873_, v_a_3874_);
lean_dec(v_a_3874_);
lean_dec_ref(v_a_3873_);
lean_dec(v_a_3872_);
lean_dec_ref(v_a_3871_);
return v_res_3876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0(lean_object* v_argsPacker_3877_, lean_object* v_packedMotiveType_3878_, lean_object* v_type_3879_, lean_object* v_value_3880_, lean_object* v_k_3881_, lean_object* v_motives_3882_, lean_object* v___y_3883_, lean_object* v___y_3884_, lean_object* v___y_3885_, lean_object* v___y_3886_){
_start:
{
lean_object* v___x_3888_; 
v___x_3888_ = l_Lean_Meta_ArgsPacker_uncurryWithType(v_argsPacker_3877_, v_packedMotiveType_3878_, v_motives_3882_, v___y_3883_, v___y_3884_, v___y_3885_, v___y_3886_);
if (lean_obj_tag(v___x_3888_) == 0)
{
lean_object* v_a_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v_a_3889_ = lean_ctor_get(v___x_3888_, 0);
lean_inc_n(v_a_3889_, 2);
lean_dec_ref_known(v___x_3888_, 1);
v___x_3890_ = lean_unsigned_to_nat(1u);
v___x_3891_ = lean_mk_empty_array_with_capacity(v___x_3890_);
v___x_3892_ = lean_array_push(v___x_3891_, v_a_3889_);
v___x_3893_ = l_Lean_Meta_instantiateForall(v_type_3879_, v___x_3892_, v___y_3883_, v___y_3884_, v___y_3885_, v___y_3886_);
lean_dec_ref(v___x_3892_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v_a_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; 
v_a_3894_ = lean_ctor_get(v___x_3893_, 0);
lean_inc(v_a_3894_);
lean_dec_ref_known(v___x_3893_, 1);
v___x_3895_ = l_Lean_Expr_app___override(v_value_3880_, v_a_3889_);
lean_inc(v___y_3886_);
lean_inc_ref(v___y_3885_);
lean_inc(v___y_3884_);
lean_inc_ref(v___y_3883_);
v___x_3896_ = lean_apply_8(v_k_3881_, v_motives_3882_, v___x_3895_, v_a_3894_, v___y_3883_, v___y_3884_, v___y_3885_, v___y_3886_, lean_box(0));
return v___x_3896_;
}
else
{
lean_object* v_a_3897_; lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_3904_; 
lean_dec(v_a_3889_);
lean_dec_ref(v_motives_3882_);
lean_dec_ref(v_k_3881_);
lean_dec_ref(v_value_3880_);
v_a_3897_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3904_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3904_ == 0)
{
v___x_3899_ = v___x_3893_;
v_isShared_3900_ = v_isSharedCheck_3904_;
goto v_resetjp_3898_;
}
else
{
lean_inc(v_a_3897_);
lean_dec(v___x_3893_);
v___x_3899_ = lean_box(0);
v_isShared_3900_ = v_isSharedCheck_3904_;
goto v_resetjp_3898_;
}
v_resetjp_3898_:
{
lean_object* v___x_3902_; 
if (v_isShared_3900_ == 0)
{
v___x_3902_ = v___x_3899_;
goto v_reusejp_3901_;
}
else
{
lean_object* v_reuseFailAlloc_3903_; 
v_reuseFailAlloc_3903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3903_, 0, v_a_3897_);
v___x_3902_ = v_reuseFailAlloc_3903_;
goto v_reusejp_3901_;
}
v_reusejp_3901_:
{
return v___x_3902_;
}
}
}
}
else
{
lean_object* v_a_3905_; lean_object* v___x_3907_; uint8_t v_isShared_3908_; uint8_t v_isSharedCheck_3912_; 
lean_dec_ref(v_motives_3882_);
lean_dec_ref(v_k_3881_);
lean_dec_ref(v_value_3880_);
lean_dec_ref(v_type_3879_);
v_a_3905_ = lean_ctor_get(v___x_3888_, 0);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3888_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3907_ = v___x_3888_;
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
else
{
lean_inc(v_a_3905_);
lean_dec(v___x_3888_);
v___x_3907_ = lean_box(0);
v_isShared_3908_ = v_isSharedCheck_3912_;
goto v_resetjp_3906_;
}
v_resetjp_3906_:
{
lean_object* v___x_3910_; 
if (v_isShared_3908_ == 0)
{
v___x_3910_ = v___x_3907_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_a_3905_);
v___x_3910_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
return v___x_3910_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0___boxed(lean_object* v_argsPacker_3913_, lean_object* v_packedMotiveType_3914_, lean_object* v_type_3915_, lean_object* v_value_3916_, lean_object* v_k_3917_, lean_object* v_motives_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_){
_start:
{
lean_object* v_res_3924_; 
v_res_3924_ = l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0(v_argsPacker_3913_, v_packedMotiveType_3914_, v_type_3915_, v_value_3916_, v_k_3917_, v_motives_3918_, v___y_3919_, v___y_3920_, v___y_3921_, v___y_3922_);
lean_dec(v___y_3922_);
lean_dec_ref(v___y_3921_);
lean_dec(v___y_3920_);
lean_dec_ref(v___y_3919_);
lean_dec_ref(v_argsPacker_3913_);
return v_res_3924_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1(void){
_start:
{
lean_object* v___x_3926_; lean_object* v___x_3927_; 
v___x_3926_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__0));
v___x_3927_ = l_Lean_stringToMessageData(v___x_3926_);
return v___x_3927_;
}
}
static lean_object* _init_l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3(void){
_start:
{
lean_object* v___x_3929_; lean_object* v___x_3930_; 
v___x_3929_ = ((lean_object*)(l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__2));
v___x_3930_ = l_Lean_stringToMessageData(v___x_3929_);
return v___x_3930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg(lean_object* v_argsPacker_3931_, lean_object* v_value_3932_, lean_object* v_type_3933_, lean_object* v_k_3934_, lean_object* v_a_3935_, lean_object* v_a_3936_, lean_object* v_a_3937_, lean_object* v_a_3938_){
_start:
{
lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; uint8_t v___x_3969_; 
v___x_3969_ = l_Lean_Expr_isForall(v_type_3933_);
if (v___x_3969_ == 0)
{
lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v_a_3974_; lean_object* v___x_3976_; uint8_t v_isShared_3977_; uint8_t v_isSharedCheck_3981_; 
lean_dec_ref(v_k_3934_);
lean_dec_ref(v_value_3932_);
lean_dec_ref(v_argsPacker_3931_);
v___x_3970_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3, &l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3_once, _init_l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__3);
v___x_3971_ = l_Lean_MessageData_ofExpr(v_type_3933_);
v___x_3972_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3972_, 0, v___x_3970_);
lean_ctor_set(v___x_3972_, 1, v___x_3971_);
v___x_3973_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_3972_, v_a_3935_, v_a_3936_, v_a_3937_, v_a_3938_);
v_a_3974_ = lean_ctor_get(v___x_3973_, 0);
v_isSharedCheck_3981_ = !lean_is_exclusive(v___x_3973_);
if (v_isSharedCheck_3981_ == 0)
{
v___x_3976_ = v___x_3973_;
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
else
{
lean_inc(v_a_3974_);
lean_dec(v___x_3973_);
v___x_3976_ = lean_box(0);
v_isShared_3977_ = v_isSharedCheck_3981_;
goto v_resetjp_3975_;
}
v_resetjp_3975_:
{
lean_object* v___x_3979_; 
if (v_isShared_3977_ == 0)
{
v___x_3979_ = v___x_3976_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_a_3974_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
else
{
v___y_3950_ = v_a_3935_;
v___y_3951_ = v_a_3936_;
v___y_3952_ = v_a_3937_;
v___y_3953_ = v_a_3938_;
goto v___jp_3949_;
}
v___jp_3940_:
{
lean_object* v___x_3947_; lean_object* v___x_3948_; 
v___x_3947_ = l_Lean_Expr_bindingName_x21(v_type_3933_);
lean_dec_ref(v_type_3933_);
v___x_3948_ = l___private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_withCurriedDecl___redArg(v_argsPacker_3931_, v___x_3947_, v___y_3941_, v___y_3942_, v___y_3943_, v___y_3944_, v___y_3945_, v___y_3946_);
return v___x_3948_;
}
v___jp_3949_:
{
lean_object* v_packedMotiveType_3954_; lean_object* v___f_3955_; uint8_t v___x_3956_; 
v_packedMotiveType_3954_ = l_Lean_Expr_bindingDomain_x21(v_type_3933_);
lean_inc_ref(v_type_3933_);
lean_inc_ref(v_packedMotiveType_3954_);
lean_inc_ref(v_argsPacker_3931_);
v___f_3955_ = lean_alloc_closure((void*)(l_Lean_Meta_ArgsPacker_curryParam___redArg___lam__0___boxed), 11, 5);
lean_closure_set(v___f_3955_, 0, v_argsPacker_3931_);
lean_closure_set(v___f_3955_, 1, v_packedMotiveType_3954_);
lean_closure_set(v___f_3955_, 2, v_type_3933_);
lean_closure_set(v___f_3955_, 3, v_value_3932_);
lean_closure_set(v___f_3955_, 4, v_k_3934_);
v___x_3956_ = l_Lean_Expr_isForall(v_packedMotiveType_3954_);
if (v___x_3956_ == 0)
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3960_; lean_object* v_a_3961_; lean_object* v___x_3963_; uint8_t v_isShared_3964_; uint8_t v_isSharedCheck_3968_; 
lean_dec_ref(v___f_3955_);
lean_dec_ref(v_type_3933_);
lean_dec_ref(v_argsPacker_3931_);
v___x_3957_ = lean_obj_once(&l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1, &l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1_once, _init_l_Lean_Meta_ArgsPacker_curryParam___redArg___closed__1);
v___x_3958_ = l_Lean_indentExpr(v_packedMotiveType_3954_);
v___x_3959_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3959_, 0, v___x_3957_);
lean_ctor_set(v___x_3959_, 1, v___x_3958_);
v___x_3960_ = l_Lean_throwError___at___00__private_Lean_Meta_ArgsPacker_0__Lean_Meta_ArgsPacker_Unary_casesOn_spec__0___redArg(v___x_3959_, v___y_3950_, v___y_3951_, v___y_3952_, v___y_3953_);
v_a_3961_ = lean_ctor_get(v___x_3960_, 0);
v_isSharedCheck_3968_ = !lean_is_exclusive(v___x_3960_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3963_ = v___x_3960_;
v_isShared_3964_ = v_isSharedCheck_3968_;
goto v_resetjp_3962_;
}
else
{
lean_inc(v_a_3961_);
lean_dec(v___x_3960_);
v___x_3963_ = lean_box(0);
v_isShared_3964_ = v_isSharedCheck_3968_;
goto v_resetjp_3962_;
}
v_resetjp_3962_:
{
lean_object* v___x_3966_; 
if (v_isShared_3964_ == 0)
{
v___x_3966_ = v___x_3963_;
goto v_reusejp_3965_;
}
else
{
lean_object* v_reuseFailAlloc_3967_; 
v_reuseFailAlloc_3967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3967_, 0, v_a_3961_);
v___x_3966_ = v_reuseFailAlloc_3967_;
goto v_reusejp_3965_;
}
v_reusejp_3965_:
{
return v___x_3966_;
}
}
}
else
{
v___y_3941_ = v_packedMotiveType_3954_;
v___y_3942_ = v___f_3955_;
v___y_3943_ = v___y_3950_;
v___y_3944_ = v___y_3951_;
v___y_3945_ = v___y_3952_;
v___y_3946_ = v___y_3953_;
goto v___jp_3940_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___redArg___boxed(lean_object* v_argsPacker_3982_, lean_object* v_value_3983_, lean_object* v_type_3984_, lean_object* v_k_3985_, lean_object* v_a_3986_, lean_object* v_a_3987_, lean_object* v_a_3988_, lean_object* v_a_3989_, lean_object* v_a_3990_){
_start:
{
lean_object* v_res_3991_; 
v_res_3991_ = l_Lean_Meta_ArgsPacker_curryParam___redArg(v_argsPacker_3982_, v_value_3983_, v_type_3984_, v_k_3985_, v_a_3986_, v_a_3987_, v_a_3988_, v_a_3989_);
lean_dec(v_a_3989_);
lean_dec_ref(v_a_3988_);
lean_dec(v_a_3987_);
lean_dec_ref(v_a_3986_);
return v_res_3991_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam(lean_object* v_00_u03b1_3992_, lean_object* v_argsPacker_3993_, lean_object* v_value_3994_, lean_object* v_type_3995_, lean_object* v_k_3996_, lean_object* v_a_3997_, lean_object* v_a_3998_, lean_object* v_a_3999_, lean_object* v_a_4000_){
_start:
{
lean_object* v___x_4002_; 
v___x_4002_ = l_Lean_Meta_ArgsPacker_curryParam___redArg(v_argsPacker_3993_, v_value_3994_, v_type_3995_, v_k_3996_, v_a_3997_, v_a_3998_, v_a_3999_, v_a_4000_);
return v___x_4002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ArgsPacker_curryParam___boxed(lean_object* v_00_u03b1_4003_, lean_object* v_argsPacker_4004_, lean_object* v_value_4005_, lean_object* v_type_4006_, lean_object* v_k_4007_, lean_object* v_a_4008_, lean_object* v_a_4009_, lean_object* v_a_4010_, lean_object* v_a_4011_, lean_object* v_a_4012_){
_start:
{
lean_object* v_res_4013_; 
v_res_4013_ = l_Lean_Meta_ArgsPacker_curryParam(v_00_u03b1_4003_, v_argsPacker_4004_, v_value_4005_, v_type_4006_, v_k_4007_, v_a_4008_, v_a_4009_, v_a_4010_, v_a_4011_);
lean_dec(v_a_4011_);
lean_dec_ref(v_a_4010_);
lean_dec(v_a_4009_);
lean_dec_ref(v_a_4008_);
return v_res_4013_;
}
}
lean_object* runtime_initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_PProdN(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_ArgsPacker_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_ArgsPacker(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_PProdN(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ArgsPacker_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_ArgsPacker(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_AppBuilder(uint8_t builtin);
lean_object* initialize_Lean_Meta_PProdN(uint8_t builtin);
lean_object* initialize_Lean_Meta_ArgsPacker_Basic(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_ArgsPacker(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_AppBuilder(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_PProdN(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_ArgsPacker_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ArgsPacker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_ArgsPacker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_ArgsPacker(builtin);
}
#ifdef __cplusplus
}
#endif
