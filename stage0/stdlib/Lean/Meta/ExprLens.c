// Lean compiler output
// Module: Lean.Meta.ExprLens
// Imports: public import Lean.SubExpr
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
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mapLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDecl___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_mkForallFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_SubExpr_Pos_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Meta_inferType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SubExpr_Pos_toArray(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Array_size___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Invalid coordinate "};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1;
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " for "};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3;
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lensing on types is not supported"};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__4 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Internal: Types should be handled by viewAux"};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__0 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Bad coordinate "};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__0 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1;
static const lean_string_object l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Can't viewRaw the type of "};
static const lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__2 = (const lean_object*)&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewSubexpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewSubexpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__2(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_viewBinders___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_viewBinders___redArg___closed__0;
static lean_once_cell_t l_Lean_Core_viewBinders___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_viewBinders___redArg___closed__1;
static const lean_array_object l_Lean_Core_viewBinders___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Core_viewBinders___redArg___closed__2 = (const lean_object*)&l_Lean_Core_viewBinders___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Core_numBinders___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_size___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Core_numBinders___redArg___closed__0 = (const lean_object*)&l_Lean_Core_numBinders___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Core_numBinders___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_numBinders(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0(lean_object* v_body_1_, lean_object* v_g_2_, lean_object* v_x_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_expr_instantiate1(v_body_1_, v_x_3_);
v___x_5_ = lean_apply_1(v_g_2_, v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0___boxed(lean_object* v_body_6_, lean_object* v_g_7_, lean_object* v_x_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0(v_body_6_, v_g_7_, v_x_8_);
lean_dec_ref(v_x_8_);
lean_dec_ref(v_body_6_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1(lean_object* v_fn_10_, lean_object* v_toPure_11_, lean_object* v_arg_12_, lean_object* v_e_13_, lean_object* v_____do__lift_14_){
_start:
{
size_t v___x_15_; size_t v___x_16_; uint8_t v___x_17_; 
v___x_15_ = lean_ptr_addr(v_fn_10_);
v___x_16_ = lean_ptr_addr(v_fn_10_);
v___x_17_ = lean_usize_dec_eq(v___x_15_, v___x_16_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; lean_object* v___x_19_; 
lean_dec_ref(v_e_13_);
v___x_18_ = l_Lean_Expr_app___override(v_fn_10_, v_____do__lift_14_);
v___x_19_ = lean_apply_2(v_toPure_11_, lean_box(0), v___x_18_);
return v___x_19_;
}
else
{
size_t v___x_20_; size_t v___x_21_; uint8_t v___x_22_; 
v___x_20_ = lean_ptr_addr(v_arg_12_);
v___x_21_ = lean_ptr_addr(v_____do__lift_14_);
v___x_22_ = lean_usize_dec_eq(v___x_20_, v___x_21_);
if (v___x_22_ == 0)
{
lean_object* v___x_23_; lean_object* v___x_24_; 
lean_dec_ref(v_e_13_);
v___x_23_ = l_Lean_Expr_app___override(v_fn_10_, v_____do__lift_14_);
v___x_24_ = lean_apply_2(v_toPure_11_, lean_box(0), v___x_23_);
return v___x_24_;
}
else
{
lean_object* v___x_25_; 
lean_dec_ref(v_____do__lift_14_);
lean_dec_ref(v_fn_10_);
v___x_25_ = lean_apply_2(v_toPure_11_, lean_box(0), v_e_13_);
return v___x_25_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1___boxed(lean_object* v_fn_26_, lean_object* v_toPure_27_, lean_object* v_arg_28_, lean_object* v_e_29_, lean_object* v_____do__lift_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1(v_fn_26_, v_toPure_27_, v_arg_28_, v_e_29_, v_____do__lift_30_);
lean_dec_ref(v_arg_28_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2(lean_object* v___x_32_, uint8_t v___x_33_, uint8_t v___x_34_, lean_object* v_inst_35_, lean_object* v_____do__lift_36_){
_start:
{
uint8_t v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_37_ = 1;
v___x_38_ = lean_box(v___x_33_);
v___x_39_ = lean_box(v___x_34_);
v___x_40_ = lean_box(v___x_33_);
v___x_41_ = lean_box(v___x_34_);
v___x_42_ = lean_box(v___x_37_);
v___x_43_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_43_, 0, v___x_32_);
lean_closure_set(v___x_43_, 1, v_____do__lift_36_);
lean_closure_set(v___x_43_, 2, v___x_38_);
lean_closure_set(v___x_43_, 3, v___x_39_);
lean_closure_set(v___x_43_, 4, v___x_40_);
lean_closure_set(v___x_43_, 5, v___x_41_);
lean_closure_set(v___x_43_, 6, v___x_42_);
v___x_44_ = lean_apply_2(v_inst_35_, lean_box(0), v___x_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2___boxed(lean_object* v___x_45_, lean_object* v___x_46_, lean_object* v___x_47_, lean_object* v_inst_48_, lean_object* v_____do__lift_49_){
_start:
{
uint8_t v___x_1206__boxed_50_; uint8_t v___x_1207__boxed_51_; lean_object* v_res_52_; 
v___x_1206__boxed_50_ = lean_unbox(v___x_46_);
v___x_1207__boxed_51_ = lean_unbox(v___x_47_);
v_res_52_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2(v___x_45_, v___x_1206__boxed_50_, v___x_1207__boxed_51_, v_inst_48_, v_____do__lift_49_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3(lean_object* v___x_53_, uint8_t v___x_54_, uint8_t v___x_55_, lean_object* v_inst_56_, lean_object* v_body_57_, lean_object* v_g_58_, lean_object* v_toBind_59_, lean_object* v_x_60_){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___f_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_61_ = lean_mk_empty_array_with_capacity(v___x_53_);
v___x_62_ = lean_array_push(v___x_61_, v_x_60_);
v___x_63_ = lean_box(v___x_54_);
v___x_64_ = lean_box(v___x_55_);
lean_inc_ref(v___x_62_);
v___f_65_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_65_, 0, v___x_62_);
lean_closure_set(v___f_65_, 1, v___x_63_);
lean_closure_set(v___f_65_, 2, v___x_64_);
lean_closure_set(v___f_65_, 3, v_inst_56_);
v___x_66_ = lean_expr_instantiate_rev(v_body_57_, v___x_62_);
lean_dec_ref(v___x_62_);
v___x_67_ = lean_apply_1(v_g_58_, v___x_66_);
v___x_68_ = lean_apply_4(v_toBind_59_, lean_box(0), lean_box(0), v___x_67_, v___f_65_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3___boxed(lean_object* v___x_69_, lean_object* v___x_70_, lean_object* v___x_71_, lean_object* v_inst_72_, lean_object* v_body_73_, lean_object* v_g_74_, lean_object* v_toBind_75_, lean_object* v_x_76_){
_start:
{
uint8_t v___x_1237__boxed_77_; uint8_t v___x_1238__boxed_78_; lean_object* v_res_79_; 
v___x_1237__boxed_77_ = lean_unbox(v___x_70_);
v___x_1238__boxed_78_ = lean_unbox(v___x_71_);
v_res_79_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3(v___x_69_, v___x_1237__boxed_77_, v___x_1238__boxed_78_, v_inst_72_, v_body_73_, v_g_74_, v_toBind_75_, v_x_76_);
lean_dec_ref(v_body_73_);
lean_dec(v___x_69_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4(lean_object* v___x_80_, uint8_t v___x_81_, uint8_t v___x_82_, lean_object* v_inst_83_, lean_object* v_____do__lift_84_){
_start:
{
uint8_t v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_85_ = 1;
v___x_86_ = lean_box(v___x_81_);
v___x_87_ = lean_box(v___x_82_);
v___x_88_ = lean_box(v___x_82_);
v___x_89_ = lean_box(v___x_85_);
v___x_90_ = lean_alloc_closure((void*)(l_Lean_Meta_mkForallFVars___boxed), 11, 6);
lean_closure_set(v___x_90_, 0, v___x_80_);
lean_closure_set(v___x_90_, 1, v_____do__lift_84_);
lean_closure_set(v___x_90_, 2, v___x_86_);
lean_closure_set(v___x_90_, 3, v___x_87_);
lean_closure_set(v___x_90_, 4, v___x_88_);
lean_closure_set(v___x_90_, 5, v___x_89_);
v___x_91_ = lean_apply_2(v_inst_83_, lean_box(0), v___x_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4___boxed(lean_object* v___x_92_, lean_object* v___x_93_, lean_object* v___x_94_, lean_object* v_inst_95_, lean_object* v_____do__lift_96_){
_start:
{
uint8_t v___x_1268__boxed_97_; uint8_t v___x_1269__boxed_98_; lean_object* v_res_99_; 
v___x_1268__boxed_97_ = lean_unbox(v___x_93_);
v___x_1269__boxed_98_ = lean_unbox(v___x_94_);
v_res_99_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4(v___x_92_, v___x_1268__boxed_97_, v___x_1269__boxed_98_, v_inst_95_, v_____do__lift_96_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5(lean_object* v___x_100_, uint8_t v___x_101_, uint8_t v___x_102_, lean_object* v_inst_103_, lean_object* v_body_104_, lean_object* v_g_105_, lean_object* v_toBind_106_, lean_object* v_x_107_){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___f_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_108_ = lean_mk_empty_array_with_capacity(v___x_100_);
v___x_109_ = lean_array_push(v___x_108_, v_x_107_);
v___x_110_ = lean_box(v___x_101_);
v___x_111_ = lean_box(v___x_102_);
lean_inc_ref(v___x_109_);
v___f_112_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_112_, 0, v___x_109_);
lean_closure_set(v___f_112_, 1, v___x_110_);
lean_closure_set(v___f_112_, 2, v___x_111_);
lean_closure_set(v___f_112_, 3, v_inst_103_);
v___x_113_ = lean_expr_instantiate_rev(v_body_104_, v___x_109_);
lean_dec_ref(v___x_109_);
v___x_114_ = lean_apply_1(v_g_105_, v___x_113_);
v___x_115_ = lean_apply_4(v_toBind_106_, lean_box(0), lean_box(0), v___x_114_, v___f_112_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5___boxed(lean_object* v___x_116_, lean_object* v___x_117_, lean_object* v___x_118_, lean_object* v_inst_119_, lean_object* v_body_120_, lean_object* v_g_121_, lean_object* v_toBind_122_, lean_object* v_x_123_){
_start:
{
uint8_t v___x_1297__boxed_124_; uint8_t v___x_1298__boxed_125_; lean_object* v_res_126_; 
v___x_1297__boxed_124_ = lean_unbox(v___x_117_);
v___x_1298__boxed_125_ = lean_unbox(v___x_118_);
v_res_126_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5(v___x_116_, v___x_1297__boxed_124_, v___x_1298__boxed_125_, v_inst_119_, v_body_120_, v_g_121_, v_toBind_122_, v_x_123_);
lean_dec_ref(v_body_120_);
lean_dec(v___x_116_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6(lean_object* v_type_127_, lean_object* v_declName_128_, lean_object* v_body_129_, uint8_t v_nondep_130_, lean_object* v_toPure_131_, lean_object* v_value_132_, lean_object* v_e_133_, lean_object* v_____do__lift_134_){
_start:
{
size_t v___x_135_; size_t v___x_136_; uint8_t v___x_137_; 
v___x_135_ = lean_ptr_addr(v_type_127_);
v___x_136_ = lean_ptr_addr(v_type_127_);
v___x_137_ = lean_usize_dec_eq(v___x_135_, v___x_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_139_; 
lean_dec_ref(v_e_133_);
v___x_138_ = l_Lean_Expr_letE___override(v_declName_128_, v_type_127_, v_____do__lift_134_, v_body_129_, v_nondep_130_);
v___x_139_ = lean_apply_2(v_toPure_131_, lean_box(0), v___x_138_);
return v___x_139_;
}
else
{
size_t v___x_140_; size_t v___x_141_; uint8_t v___x_142_; 
v___x_140_ = lean_ptr_addr(v_value_132_);
v___x_141_ = lean_ptr_addr(v_____do__lift_134_);
v___x_142_ = lean_usize_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec_ref(v_e_133_);
v___x_143_ = l_Lean_Expr_letE___override(v_declName_128_, v_type_127_, v_____do__lift_134_, v_body_129_, v_nondep_130_);
v___x_144_ = lean_apply_2(v_toPure_131_, lean_box(0), v___x_143_);
return v___x_144_;
}
else
{
size_t v___x_145_; size_t v___x_146_; uint8_t v___x_147_; 
v___x_145_ = lean_ptr_addr(v_body_129_);
v___x_146_ = lean_ptr_addr(v_body_129_);
v___x_147_ = lean_usize_dec_eq(v___x_145_, v___x_146_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; lean_object* v___x_149_; 
lean_dec_ref(v_e_133_);
v___x_148_ = l_Lean_Expr_letE___override(v_declName_128_, v_type_127_, v_____do__lift_134_, v_body_129_, v_nondep_130_);
v___x_149_ = lean_apply_2(v_toPure_131_, lean_box(0), v___x_148_);
return v___x_149_;
}
else
{
lean_object* v___x_150_; 
lean_dec_ref(v_____do__lift_134_);
lean_dec_ref(v_body_129_);
lean_dec(v_declName_128_);
lean_dec_ref(v_type_127_);
v___x_150_ = lean_apply_2(v_toPure_131_, lean_box(0), v_e_133_);
return v___x_150_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6___boxed(lean_object* v_type_151_, lean_object* v_declName_152_, lean_object* v_body_153_, lean_object* v_nondep_154_, lean_object* v_toPure_155_, lean_object* v_value_156_, lean_object* v_e_157_, lean_object* v_____do__lift_158_){
_start:
{
uint8_t v_nondep_1330__boxed_159_; lean_object* v_res_160_; 
v_nondep_1330__boxed_159_ = lean_unbox(v_nondep_154_);
v_res_160_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6(v_type_151_, v_declName_152_, v_body_153_, v_nondep_1330__boxed_159_, v_toPure_155_, v_value_156_, v_e_157_, v_____do__lift_158_);
lean_dec_ref(v_value_156_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7(lean_object* v_fn_161_, lean_object* v_arg_162_, lean_object* v_toPure_163_, lean_object* v_e_164_, lean_object* v_____do__lift_165_){
_start:
{
size_t v___x_166_; size_t v___x_167_; uint8_t v___x_168_; 
v___x_166_ = lean_ptr_addr(v_fn_161_);
v___x_167_ = lean_ptr_addr(v_____do__lift_165_);
v___x_168_ = lean_usize_dec_eq(v___x_166_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; lean_object* v___x_170_; 
lean_dec_ref(v_e_164_);
v___x_169_ = l_Lean_Expr_app___override(v_____do__lift_165_, v_arg_162_);
v___x_170_ = lean_apply_2(v_toPure_163_, lean_box(0), v___x_169_);
return v___x_170_;
}
else
{
size_t v___x_171_; size_t v___x_172_; uint8_t v___x_173_; 
v___x_171_ = lean_ptr_addr(v_arg_162_);
v___x_172_ = lean_ptr_addr(v_arg_162_);
v___x_173_ = lean_usize_dec_eq(v___x_171_, v___x_172_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; lean_object* v___x_175_; 
lean_dec_ref(v_e_164_);
v___x_174_ = l_Lean_Expr_app___override(v_____do__lift_165_, v_arg_162_);
v___x_175_ = lean_apply_2(v_toPure_163_, lean_box(0), v___x_174_);
return v___x_175_;
}
else
{
lean_object* v___x_176_; 
lean_dec_ref(v_____do__lift_165_);
lean_dec_ref(v_arg_162_);
v___x_176_ = lean_apply_2(v_toPure_163_, lean_box(0), v_e_164_);
return v___x_176_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7___boxed(lean_object* v_fn_177_, lean_object* v_arg_178_, lean_object* v_toPure_179_, lean_object* v_e_180_, lean_object* v_____do__lift_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7(v_fn_177_, v_arg_178_, v_toPure_179_, v_e_180_, v_____do__lift_181_);
lean_dec_ref(v_fn_177_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8(lean_object* v_binderType_183_, lean_object* v_binderName_184_, lean_object* v_body_185_, uint8_t v_binderInfo_186_, lean_object* v_toPure_187_, lean_object* v_e_188_, lean_object* v_____do__lift_189_){
_start:
{
size_t v___x_190_; size_t v___x_191_; uint8_t v___x_192_; 
v___x_190_ = lean_ptr_addr(v_binderType_183_);
v___x_191_ = lean_ptr_addr(v_____do__lift_189_);
v___x_192_ = lean_usize_dec_eq(v___x_190_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; 
lean_dec_ref(v_e_188_);
v___x_193_ = l_Lean_Expr_lam___override(v_binderName_184_, v_____do__lift_189_, v_body_185_, v_binderInfo_186_);
v___x_194_ = lean_apply_2(v_toPure_187_, lean_box(0), v___x_193_);
return v___x_194_;
}
else
{
size_t v___x_195_; size_t v___x_196_; uint8_t v___x_197_; 
v___x_195_ = lean_ptr_addr(v_body_185_);
v___x_196_ = lean_ptr_addr(v_body_185_);
v___x_197_ = lean_usize_dec_eq(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; lean_object* v___x_199_; 
lean_dec_ref(v_e_188_);
v___x_198_ = l_Lean_Expr_lam___override(v_binderName_184_, v_____do__lift_189_, v_body_185_, v_binderInfo_186_);
v___x_199_ = lean_apply_2(v_toPure_187_, lean_box(0), v___x_198_);
return v___x_199_;
}
else
{
uint8_t v___x_200_; 
v___x_200_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_186_, v_binderInfo_186_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
lean_dec_ref(v_e_188_);
v___x_201_ = l_Lean_Expr_lam___override(v_binderName_184_, v_____do__lift_189_, v_body_185_, v_binderInfo_186_);
v___x_202_ = lean_apply_2(v_toPure_187_, lean_box(0), v___x_201_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; 
lean_dec_ref(v_____do__lift_189_);
lean_dec_ref(v_body_185_);
lean_dec(v_binderName_184_);
v___x_203_ = lean_apply_2(v_toPure_187_, lean_box(0), v_e_188_);
return v___x_203_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8___boxed(lean_object* v_binderType_204_, lean_object* v_binderName_205_, lean_object* v_body_206_, lean_object* v_binderInfo_207_, lean_object* v_toPure_208_, lean_object* v_e_209_, lean_object* v_____do__lift_210_){
_start:
{
uint8_t v_binderInfo_1411__boxed_211_; lean_object* v_res_212_; 
v_binderInfo_1411__boxed_211_ = lean_unbox(v_binderInfo_207_);
v_res_212_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8(v_binderType_204_, v_binderName_205_, v_body_206_, v_binderInfo_1411__boxed_211_, v_toPure_208_, v_e_209_, v_____do__lift_210_);
lean_dec_ref(v_binderType_204_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9(lean_object* v_binderType_213_, lean_object* v_binderName_214_, lean_object* v_body_215_, uint8_t v_binderInfo_216_, lean_object* v_toPure_217_, lean_object* v_e_218_, lean_object* v_____do__lift_219_){
_start:
{
size_t v___x_220_; size_t v___x_221_; uint8_t v___x_222_; 
v___x_220_ = lean_ptr_addr(v_binderType_213_);
v___x_221_ = lean_ptr_addr(v_____do__lift_219_);
v___x_222_ = lean_usize_dec_eq(v___x_220_, v___x_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec_ref(v_e_218_);
v___x_223_ = l_Lean_Expr_forallE___override(v_binderName_214_, v_____do__lift_219_, v_body_215_, v_binderInfo_216_);
v___x_224_ = lean_apply_2(v_toPure_217_, lean_box(0), v___x_223_);
return v___x_224_;
}
else
{
size_t v___x_225_; size_t v___x_226_; uint8_t v___x_227_; 
v___x_225_ = lean_ptr_addr(v_body_215_);
v___x_226_ = lean_ptr_addr(v_body_215_);
v___x_227_ = lean_usize_dec_eq(v___x_225_, v___x_226_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; lean_object* v___x_229_; 
lean_dec_ref(v_e_218_);
v___x_228_ = l_Lean_Expr_forallE___override(v_binderName_214_, v_____do__lift_219_, v_body_215_, v_binderInfo_216_);
v___x_229_ = lean_apply_2(v_toPure_217_, lean_box(0), v___x_228_);
return v___x_229_;
}
else
{
uint8_t v___x_230_; 
v___x_230_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_216_, v_binderInfo_216_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; 
lean_dec_ref(v_e_218_);
v___x_231_ = l_Lean_Expr_forallE___override(v_binderName_214_, v_____do__lift_219_, v_body_215_, v_binderInfo_216_);
v___x_232_ = lean_apply_2(v_toPure_217_, lean_box(0), v___x_231_);
return v___x_232_;
}
else
{
lean_object* v___x_233_; 
lean_dec_ref(v_____do__lift_219_);
lean_dec_ref(v_body_215_);
lean_dec(v_binderName_214_);
v___x_233_ = lean_apply_2(v_toPure_217_, lean_box(0), v_e_218_);
return v___x_233_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9___boxed(lean_object* v_binderType_234_, lean_object* v_binderName_235_, lean_object* v_body_236_, lean_object* v_binderInfo_237_, lean_object* v_toPure_238_, lean_object* v_e_239_, lean_object* v_____do__lift_240_){
_start:
{
uint8_t v_binderInfo_1454__boxed_241_; lean_object* v_res_242_; 
v_binderInfo_1454__boxed_241_ = lean_unbox(v_binderInfo_237_);
v_res_242_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9(v_binderType_234_, v_binderName_235_, v_body_236_, v_binderInfo_1454__boxed_241_, v_toPure_238_, v_e_239_, v_____do__lift_240_);
lean_dec_ref(v_binderType_234_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10(lean_object* v_type_243_, lean_object* v_declName_244_, lean_object* v_value_245_, lean_object* v_body_246_, uint8_t v_nondep_247_, lean_object* v_toPure_248_, lean_object* v_e_249_, lean_object* v_____do__lift_250_){
_start:
{
size_t v___x_251_; size_t v___x_252_; uint8_t v___x_253_; 
v___x_251_ = lean_ptr_addr(v_type_243_);
v___x_252_ = lean_ptr_addr(v_____do__lift_250_);
v___x_253_ = lean_usize_dec_eq(v___x_251_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec_ref(v_e_249_);
v___x_254_ = l_Lean_Expr_letE___override(v_declName_244_, v_____do__lift_250_, v_value_245_, v_body_246_, v_nondep_247_);
v___x_255_ = lean_apply_2(v_toPure_248_, lean_box(0), v___x_254_);
return v___x_255_;
}
else
{
size_t v___x_256_; size_t v___x_257_; uint8_t v___x_258_; 
v___x_256_ = lean_ptr_addr(v_value_245_);
v___x_257_ = lean_ptr_addr(v_value_245_);
v___x_258_ = lean_usize_dec_eq(v___x_256_, v___x_257_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec_ref(v_e_249_);
v___x_259_ = l_Lean_Expr_letE___override(v_declName_244_, v_____do__lift_250_, v_value_245_, v_body_246_, v_nondep_247_);
v___x_260_ = lean_apply_2(v_toPure_248_, lean_box(0), v___x_259_);
return v___x_260_;
}
else
{
size_t v___x_261_; size_t v___x_262_; uint8_t v___x_263_; 
v___x_261_ = lean_ptr_addr(v_body_246_);
v___x_262_ = lean_ptr_addr(v_body_246_);
v___x_263_ = lean_usize_dec_eq(v___x_261_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec_ref(v_e_249_);
v___x_264_ = l_Lean_Expr_letE___override(v_declName_244_, v_____do__lift_250_, v_value_245_, v_body_246_, v_nondep_247_);
v___x_265_ = lean_apply_2(v_toPure_248_, lean_box(0), v___x_264_);
return v___x_265_;
}
else
{
lean_object* v___x_266_; 
lean_dec_ref(v_____do__lift_250_);
lean_dec_ref(v_body_246_);
lean_dec_ref(v_value_245_);
lean_dec(v_declName_244_);
v___x_266_ = lean_apply_2(v_toPure_248_, lean_box(0), v_e_249_);
return v___x_266_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10___boxed(lean_object* v_type_267_, lean_object* v_declName_268_, lean_object* v_value_269_, lean_object* v_body_270_, lean_object* v_nondep_271_, lean_object* v_toPure_272_, lean_object* v_e_273_, lean_object* v_____do__lift_274_){
_start:
{
uint8_t v_nondep_1498__boxed_275_; lean_object* v_res_276_; 
v_nondep_1498__boxed_275_ = lean_unbox(v_nondep_271_);
v_res_276_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10(v_type_267_, v_declName_268_, v_value_269_, v_body_270_, v_nondep_1498__boxed_275_, v_toPure_272_, v_e_273_, v_____do__lift_274_);
lean_dec_ref(v_type_267_);
return v_res_276_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1(void){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__0));
v___x_279_ = l_Lean_stringToMessageData(v___x_278_);
return v___x_279_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__2));
v___x_282_ = l_Lean_stringToMessageData(v___x_281_);
return v___x_282_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5(void){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_284_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__4));
v___x_285_ = l_Lean_stringToMessageData(v___x_284_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg(lean_object* v_inst_286_, lean_object* v_inst_287_, lean_object* v_inst_288_, lean_object* v_inst_289_, lean_object* v_g_290_, lean_object* v_n_291_, lean_object* v_e_292_){
_start:
{
lean_object* v_toApplicative_293_; lean_object* v_toBind_294_; lean_object* v_toFunctor_295_; lean_object* v_toPure_296_; lean_object* v_c_298_; lean_object* v_e_299_; lean_object* v_n_311_; lean_object* v_a_312_; lean_object* v___x_317_; uint8_t v___x_318_; 
v_toApplicative_293_ = lean_ctor_get(v_inst_286_, 0);
v_toBind_294_ = lean_ctor_get(v_inst_286_, 1);
v_toFunctor_295_ = lean_ctor_get(v_toApplicative_293_, 0);
v_toPure_296_ = lean_ctor_get(v_toApplicative_293_, 1);
v___x_317_ = lean_unsigned_to_nat(0u);
v___x_318_ = lean_nat_dec_eq(v_n_291_, v___x_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_319_ = lean_unsigned_to_nat(1u);
v___x_320_ = lean_nat_dec_eq(v_n_291_, v___x_319_);
if (v___x_320_ == 0)
{
lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_321_ = lean_unsigned_to_nat(2u);
v___x_322_ = lean_nat_dec_eq(v_n_291_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_323_ = lean_unsigned_to_nat(3u);
v___x_324_ = lean_nat_dec_eq(v_n_291_, v___x_323_);
if (v___x_324_ == 0)
{
if (lean_obj_tag(v_e_292_) == 10)
{
lean_object* v_expr_325_; 
v_expr_325_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_expr_325_);
v_n_311_ = v_n_291_;
v_a_312_ = v_expr_325_;
goto v___jp_310_;
}
else
{
lean_dec(v_g_290_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
v_c_298_ = v_n_291_;
v_e_299_ = v_e_292_;
goto v___jp_297_;
}
}
else
{
lean_dec(v_n_291_);
if (lean_obj_tag(v_e_292_) == 10)
{
lean_object* v_expr_326_; 
v_expr_326_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_expr_326_);
v_n_311_ = v___x_323_;
v_a_312_ = v_expr_326_;
goto v___jp_310_;
}
else
{
lean_object* v___x_327_; lean_object* v___x_328_; 
lean_dec_ref(v_e_292_);
lean_dec(v_g_290_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
v___x_327_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__5);
v___x_328_ = l_Lean_throwError___redArg(v_inst_286_, v_inst_289_, v___x_327_);
return v___x_328_;
}
}
}
else
{
lean_dec(v_n_291_);
switch(lean_obj_tag(v_e_292_))
{
case 8:
{
lean_object* v_declName_329_; lean_object* v_type_330_; lean_object* v_value_331_; lean_object* v_body_332_; uint8_t v_nondep_333_; lean_object* v___f_334_; uint8_t v___x_335_; lean_object* v___x_336_; 
lean_dec_ref(v_inst_289_);
v_declName_329_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_declName_329_);
v_type_330_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_type_330_);
v_value_331_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_value_331_);
v_body_332_ = lean_ctor_get(v_e_292_, 3);
lean_inc_ref(v_body_332_);
v_nondep_333_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_292_, 4);
v___f_334_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_334_, 0, v_body_332_);
lean_closure_set(v___f_334_, 1, v_g_290_);
v___x_335_ = 0;
v___x_336_ = l_Lean_Meta_mapLetDecl___redArg(v_inst_288_, v_inst_286_, v_inst_287_, v_declName_329_, v_type_330_, v_value_331_, v___f_334_, v_nondep_333_, v___x_335_, v___x_320_);
return v___x_336_;
}
case 10:
{
lean_object* v_expr_337_; 
v_expr_337_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_expr_337_);
v_n_311_ = v___x_321_;
v_a_312_ = v_expr_337_;
goto v___jp_310_;
}
default: 
{
lean_dec(v_g_290_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
v_c_298_ = v___x_321_;
v_e_299_ = v_e_292_;
goto v___jp_297_;
}
}
}
}
else
{
lean_dec(v_n_291_);
switch(lean_obj_tag(v_e_292_))
{
case 5:
{
lean_object* v_fn_338_; lean_object* v_arg_339_; lean_object* v___f_340_; lean_object* v___x_341_; lean_object* v___x_342_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_fn_338_ = lean_ctor_get(v_e_292_, 0);
lean_inc_ref(v_fn_338_);
v_arg_339_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref_n(v_arg_339_, 2);
v___f_340_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_340_, 0, v_fn_338_);
lean_closure_set(v___f_340_, 1, v_toPure_296_);
lean_closure_set(v___f_340_, 2, v_arg_339_);
lean_closure_set(v___f_340_, 3, v_e_292_);
v___x_341_ = lean_apply_1(v_g_290_, v_arg_339_);
v___x_342_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_341_, v___f_340_);
return v___x_342_;
}
case 6:
{
lean_object* v_binderName_343_; lean_object* v_binderType_344_; lean_object* v_body_345_; uint8_t v_binderInfo_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___f_349_; uint8_t v___x_350_; lean_object* v___x_351_; 
lean_dec_ref(v_inst_289_);
v_binderName_343_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_binderName_343_);
v_binderType_344_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_binderType_344_);
v_body_345_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_body_345_);
v_binderInfo_346_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_292_, 3);
v___x_347_ = lean_box(v___x_318_);
v___x_348_ = lean_box(v___x_320_);
lean_inc(v_toBind_294_);
v___f_349_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_349_, 0, v___x_319_);
lean_closure_set(v___f_349_, 1, v___x_347_);
lean_closure_set(v___f_349_, 2, v___x_348_);
lean_closure_set(v___f_349_, 3, v_inst_287_);
lean_closure_set(v___f_349_, 4, v_body_345_);
lean_closure_set(v___f_349_, 5, v_g_290_);
lean_closure_set(v___f_349_, 6, v_toBind_294_);
v___x_350_ = 0;
v___x_351_ = l_Lean_Meta_withLocalDecl___redArg(v_inst_288_, v_inst_286_, v_binderName_343_, v_binderInfo_346_, v_binderType_344_, v___f_349_, v___x_350_);
return v___x_351_;
}
case 7:
{
lean_object* v_binderName_352_; lean_object* v_binderType_353_; lean_object* v_body_354_; uint8_t v_binderInfo_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___f_358_; uint8_t v___x_359_; lean_object* v___x_360_; 
lean_dec_ref(v_inst_289_);
v_binderName_352_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_binderName_352_);
v_binderType_353_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_binderType_353_);
v_body_354_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_body_354_);
v_binderInfo_355_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_292_, 3);
v___x_356_ = lean_box(v___x_318_);
v___x_357_ = lean_box(v___x_320_);
lean_inc(v_toBind_294_);
v___f_358_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_358_, 0, v___x_319_);
lean_closure_set(v___f_358_, 1, v___x_356_);
lean_closure_set(v___f_358_, 2, v___x_357_);
lean_closure_set(v___f_358_, 3, v_inst_287_);
lean_closure_set(v___f_358_, 4, v_body_354_);
lean_closure_set(v___f_358_, 5, v_g_290_);
lean_closure_set(v___f_358_, 6, v_toBind_294_);
v___x_359_ = 0;
v___x_360_ = l_Lean_Meta_withLocalDecl___redArg(v_inst_288_, v_inst_286_, v_binderName_352_, v_binderInfo_355_, v_binderType_353_, v___f_358_, v___x_359_);
return v___x_360_;
}
case 8:
{
lean_object* v_declName_361_; lean_object* v_type_362_; lean_object* v_value_363_; lean_object* v_body_364_; uint8_t v_nondep_365_; lean_object* v___x_366_; lean_object* v___f_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_declName_361_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_declName_361_);
v_type_362_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_type_362_);
v_value_363_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref_n(v_value_363_, 2);
v_body_364_ = lean_ctor_get(v_e_292_, 3);
lean_inc_ref(v_body_364_);
v_nondep_365_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*4 + 8);
v___x_366_ = lean_box(v_nondep_365_);
v___f_367_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__6___boxed), 8, 7);
lean_closure_set(v___f_367_, 0, v_type_362_);
lean_closure_set(v___f_367_, 1, v_declName_361_);
lean_closure_set(v___f_367_, 2, v_body_364_);
lean_closure_set(v___f_367_, 3, v___x_366_);
lean_closure_set(v___f_367_, 4, v_toPure_296_);
lean_closure_set(v___f_367_, 5, v_value_363_);
lean_closure_set(v___f_367_, 6, v_e_292_);
v___x_368_ = lean_apply_1(v_g_290_, v_value_363_);
v___x_369_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_368_, v___f_367_);
return v___x_369_;
}
case 10:
{
lean_object* v_expr_370_; 
v_expr_370_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_expr_370_);
v_n_311_ = v___x_319_;
v_a_312_ = v_expr_370_;
goto v___jp_310_;
}
default: 
{
lean_dec(v_g_290_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
v_c_298_ = v___x_319_;
v_e_299_ = v_e_292_;
goto v___jp_297_;
}
}
}
}
else
{
lean_dec(v_n_291_);
switch(lean_obj_tag(v_e_292_))
{
case 5:
{
lean_object* v_fn_371_; lean_object* v_arg_372_; lean_object* v___f_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_fn_371_ = lean_ctor_get(v_e_292_, 0);
lean_inc_ref_n(v_fn_371_, 2);
v_arg_372_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_arg_372_);
v___f_373_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__7___boxed), 5, 4);
lean_closure_set(v___f_373_, 0, v_fn_371_);
lean_closure_set(v___f_373_, 1, v_arg_372_);
lean_closure_set(v___f_373_, 2, v_toPure_296_);
lean_closure_set(v___f_373_, 3, v_e_292_);
v___x_374_ = lean_apply_1(v_g_290_, v_fn_371_);
v___x_375_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_374_, v___f_373_);
return v___x_375_;
}
case 6:
{
lean_object* v_binderName_376_; lean_object* v_binderType_377_; lean_object* v_body_378_; uint8_t v_binderInfo_379_; lean_object* v___x_380_; lean_object* v___f_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_binderName_376_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_binderName_376_);
v_binderType_377_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref_n(v_binderType_377_, 2);
v_body_378_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_body_378_);
v_binderInfo_379_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*3 + 8);
v___x_380_ = lean_box(v_binderInfo_379_);
v___f_381_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__8___boxed), 7, 6);
lean_closure_set(v___f_381_, 0, v_binderType_377_);
lean_closure_set(v___f_381_, 1, v_binderName_376_);
lean_closure_set(v___f_381_, 2, v_body_378_);
lean_closure_set(v___f_381_, 3, v___x_380_);
lean_closure_set(v___f_381_, 4, v_toPure_296_);
lean_closure_set(v___f_381_, 5, v_e_292_);
v___x_382_ = lean_apply_1(v_g_290_, v_binderType_377_);
v___x_383_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_382_, v___f_381_);
return v___x_383_;
}
case 7:
{
lean_object* v_binderName_384_; lean_object* v_binderType_385_; lean_object* v_body_386_; uint8_t v_binderInfo_387_; lean_object* v___x_388_; lean_object* v___f_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_binderName_384_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_binderName_384_);
v_binderType_385_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref_n(v_binderType_385_, 2);
v_body_386_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_body_386_);
v_binderInfo_387_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*3 + 8);
v___x_388_ = lean_box(v_binderInfo_387_);
v___f_389_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__9___boxed), 7, 6);
lean_closure_set(v___f_389_, 0, v_binderType_385_);
lean_closure_set(v___f_389_, 1, v_binderName_384_);
lean_closure_set(v___f_389_, 2, v_body_386_);
lean_closure_set(v___f_389_, 3, v___x_388_);
lean_closure_set(v___f_389_, 4, v_toPure_296_);
lean_closure_set(v___f_389_, 5, v_e_292_);
v___x_390_ = lean_apply_1(v_g_290_, v_binderType_385_);
v___x_391_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_390_, v___f_389_);
return v___x_391_;
}
case 8:
{
lean_object* v_declName_392_; lean_object* v_type_393_; lean_object* v_value_394_; lean_object* v_body_395_; uint8_t v_nondep_396_; lean_object* v___x_397_; lean_object* v___f_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
lean_inc(v_toPure_296_);
lean_inc(v_toBind_294_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_declName_392_ = lean_ctor_get(v_e_292_, 0);
lean_inc(v_declName_392_);
v_type_393_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref_n(v_type_393_, 2);
v_value_394_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_value_394_);
v_body_395_ = lean_ctor_get(v_e_292_, 3);
lean_inc_ref(v_body_395_);
v_nondep_396_ = lean_ctor_get_uint8(v_e_292_, sizeof(void*)*4 + 8);
v___x_397_ = lean_box(v_nondep_396_);
v___f_398_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___lam__10___boxed), 8, 7);
lean_closure_set(v___f_398_, 0, v_type_393_);
lean_closure_set(v___f_398_, 1, v_declName_392_);
lean_closure_set(v___f_398_, 2, v_value_394_);
lean_closure_set(v___f_398_, 3, v_body_395_);
lean_closure_set(v___f_398_, 4, v___x_397_);
lean_closure_set(v___f_398_, 5, v_toPure_296_);
lean_closure_set(v___f_398_, 6, v_e_292_);
v___x_399_ = lean_apply_1(v_g_290_, v_type_393_);
v___x_400_ = lean_apply_4(v_toBind_294_, lean_box(0), lean_box(0), v___x_399_, v___f_398_);
return v___x_400_;
}
case 11:
{
lean_object* v_struct_401_; lean_object* v_map_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
lean_inc_ref(v_toFunctor_295_);
lean_dec_ref(v_inst_289_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
lean_dec_ref(v_inst_286_);
v_struct_401_ = lean_ctor_get(v_e_292_, 2);
lean_inc_ref(v_struct_401_);
v_map_402_ = lean_ctor_get(v_toFunctor_295_, 0);
lean_inc(v_map_402_);
lean_dec_ref(v_toFunctor_295_);
v___x_403_ = lean_alloc_closure((void*)(l___private_Lean_Expr_0__Lean_Expr_updateProj_x21Impl), 2, 1);
lean_closure_set(v___x_403_, 0, v_e_292_);
v___x_404_ = lean_apply_1(v_g_290_, v_struct_401_);
v___x_405_ = lean_apply_4(v_map_402_, lean_box(0), lean_box(0), v___x_403_, v___x_404_);
return v___x_405_;
}
case 10:
{
lean_object* v_expr_406_; 
v_expr_406_ = lean_ctor_get(v_e_292_, 1);
lean_inc_ref(v_expr_406_);
v_n_311_ = v___x_317_;
v_a_312_ = v_expr_406_;
goto v___jp_310_;
}
default: 
{
lean_dec(v_g_290_);
lean_dec_ref(v_inst_288_);
lean_dec(v_inst_287_);
v_c_298_ = v___x_317_;
v_e_299_ = v_e_292_;
goto v___jp_297_;
}
}
}
v___jp_297_:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_300_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1);
v___x_301_ = l_Nat_reprFast(v_c_298_);
v___x_302_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
v___x_303_ = l_Lean_MessageData_ofFormat(v___x_302_);
v___x_304_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_304_, 0, v___x_300_);
lean_ctor_set(v___x_304_, 1, v___x_303_);
v___x_305_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3);
v___x_306_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_304_);
lean_ctor_set(v___x_306_, 1, v___x_305_);
v___x_307_ = l_Lean_MessageData_ofExpr(v_e_299_);
v___x_308_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_306_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = l_Lean_throwError___redArg(v_inst_286_, v_inst_289_, v___x_308_);
return v___x_309_;
}
v___jp_310_:
{
lean_object* v_map_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v_map_313_ = lean_ctor_get(v_toFunctor_295_, 0);
lean_inc(v_map_313_);
v___x_314_ = lean_alloc_closure((void*)(l___private_Lean_Expr_0__Lean_Expr_updateMData_x21Impl), 2, 1);
lean_closure_set(v___x_314_, 0, v_e_292_);
v___x_315_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg(v_inst_286_, v_inst_287_, v_inst_288_, v_inst_289_, v_g_290_, v_n_311_, v_a_312_);
v___x_316_ = lean_apply_4(v_map_313_, lean_box(0), lean_box(0), v___x_314_, v___x_315_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord(lean_object* v_M_407_, lean_object* v_inst_408_, lean_object* v_inst_409_, lean_object* v_inst_410_, lean_object* v_inst_411_, lean_object* v_g_412_, lean_object* v_n_413_, lean_object* v_e_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg(v_inst_408_, v_inst_409_, v_inst_410_, v_inst_411_, v_g_412_, v_n_413_, v_e_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux___redArg(lean_object* v_inst_416_, lean_object* v_inst_417_, lean_object* v_inst_418_, lean_object* v_inst_419_, lean_object* v_g_420_, lean_object* v_x_421_, lean_object* v_x_422_){
_start:
{
if (lean_obj_tag(v_x_421_) == 0)
{
lean_object* v___x_423_; 
lean_dec_ref(v_inst_419_);
lean_dec_ref(v_inst_418_);
lean_dec(v_inst_417_);
lean_dec_ref(v_inst_416_);
v___x_423_ = lean_apply_1(v_g_420_, v_x_422_);
return v___x_423_;
}
else
{
lean_object* v_head_424_; lean_object* v_tail_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v_head_424_ = lean_ctor_get(v_x_421_, 0);
lean_inc(v_head_424_);
v_tail_425_ = lean_ctor_get(v_x_421_, 1);
lean_inc(v_tail_425_);
lean_dec_ref_known(v_x_421_, 2);
lean_inc_ref(v_inst_419_);
lean_inc_ref(v_inst_418_);
lean_inc(v_inst_417_);
lean_inc_ref(v_inst_416_);
v___x_426_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux___redArg), 7, 6);
lean_closure_set(v___x_426_, 0, v_inst_416_);
lean_closure_set(v___x_426_, 1, v_inst_417_);
lean_closure_set(v___x_426_, 2, v_inst_418_);
lean_closure_set(v___x_426_, 3, v_inst_419_);
lean_closure_set(v___x_426_, 4, v_g_420_);
lean_closure_set(v___x_426_, 5, v_tail_425_);
v___x_427_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg(v_inst_416_, v_inst_417_, v_inst_418_, v_inst_419_, v___x_426_, v_head_424_, v_x_422_);
return v___x_427_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux(lean_object* v_M_428_, lean_object* v_inst_429_, lean_object* v_inst_430_, lean_object* v_inst_431_, lean_object* v_inst_432_, lean_object* v_g_433_, lean_object* v_x_434_, lean_object* v_x_435_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux___redArg(v_inst_429_, v_inst_430_, v_inst_431_, v_inst_432_, v_g_433_, v_x_434_, v_x_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___redArg(lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_inst_440_, lean_object* v_replace_441_, lean_object* v_p_442_, lean_object* v_root_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_444_ = l_Lean_SubExpr_Pos_toArray(v_p_442_);
v___x_445_ = lean_array_to_list(v___x_444_);
v___x_446_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensAux___redArg(v_inst_437_, v_inst_438_, v_inst_439_, v_inst_440_, v_replace_441_, v___x_445_, v_root_443_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___redArg___boxed(lean_object* v_inst_447_, lean_object* v_inst_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_replace_451_, lean_object* v_p_452_, lean_object* v_root_453_){
_start:
{
lean_object* v_res_454_; 
v_res_454_ = l_Lean_Meta_replaceSubexpr___redArg(v_inst_447_, v_inst_448_, v_inst_449_, v_inst_450_, v_replace_451_, v_p_452_, v_root_453_);
lean_dec(v_p_452_);
return v_res_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr(lean_object* v_M_455_, lean_object* v_inst_456_, lean_object* v_inst_457_, lean_object* v_inst_458_, lean_object* v_inst_459_, lean_object* v_replace_460_, lean_object* v_p_461_, lean_object* v_root_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = l_Lean_Meta_replaceSubexpr___redArg(v_inst_456_, v_inst_457_, v_inst_458_, v_inst_459_, v_replace_460_, v_p_461_, v_root_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_replaceSubexpr___boxed(lean_object* v_M_464_, lean_object* v_inst_465_, lean_object* v_inst_466_, lean_object* v_inst_467_, lean_object* v_inst_468_, lean_object* v_replace_469_, lean_object* v_p_470_, lean_object* v_root_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_Lean_Meta_replaceSubexpr(v_M_464_, v_inst_465_, v_inst_466_, v_inst_467_, v_inst_468_, v_replace_469_, v_p_470_, v_root_471_);
lean_dec(v_p_470_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__0(lean_object* v_fvars_473_, lean_object* v_k_474_, lean_object* v_body_475_, lean_object* v_x_476_){
_start:
{
lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_477_ = lean_array_push(v_fvars_473_, v_x_476_);
v___x_478_ = lean_apply_2(v_k_474_, v___x_477_, v_body_475_);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__1(lean_object* v_fvars_479_, lean_object* v_k_480_, lean_object* v_b_481_, lean_object* v_x_482_){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_483_ = lean_array_push(v_fvars_479_, v_x_482_);
v___x_484_ = lean_apply_2(v_k_480_, v___x_483_, v_b_481_);
return v___x_484_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_486_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__0));
v___x_487_ = l_Lean_stringToMessageData(v___x_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize(lean_object* v_inst_488_, lean_object* v_inst_489_, lean_object* v_inst_490_, lean_object* v_k_491_, lean_object* v_fvars_492_, size_t v_n_493_, lean_object* v_e_494_){
_start:
{
lean_object* v_n_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v_n_495_ = lean_usize_to_nat(v_n_493_);
v___x_496_ = lean_unsigned_to_nat(3u);
v___x_497_ = lean_nat_dec_eq(v_n_495_, v___x_496_);
if (v___x_497_ == 0)
{
lean_object* v_c_499_; lean_object* v_e_500_; lean_object* v___x_511_; uint8_t v___x_512_; 
v___x_511_ = lean_unsigned_to_nat(0u);
v___x_512_ = lean_nat_dec_eq(v_n_495_, v___x_511_);
if (v___x_512_ == 0)
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_unsigned_to_nat(1u);
v___x_514_ = lean_nat_dec_eq(v_n_495_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; uint8_t v___x_516_; 
v___x_515_ = lean_unsigned_to_nat(2u);
v___x_516_ = lean_nat_dec_eq(v_n_495_, v___x_515_);
if (v___x_516_ == 0)
{
if (lean_obj_tag(v_e_494_) == 10)
{
lean_object* v_expr_517_; 
lean_dec(v_n_495_);
v_expr_517_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_expr_517_);
lean_dec_ref_known(v_e_494_, 2);
v_e_494_ = v_expr_517_;
goto _start;
}
else
{
lean_dec_ref(v_fvars_492_);
lean_dec(v_k_491_);
lean_dec_ref(v_inst_489_);
v_c_499_ = v_n_495_;
v_e_500_ = v_e_494_;
goto v___jp_498_;
}
}
else
{
lean_dec(v_n_495_);
switch(lean_obj_tag(v_e_494_))
{
case 8:
{
lean_object* v_declName_519_; lean_object* v_type_520_; lean_object* v_value_521_; lean_object* v_body_522_; lean_object* v___f_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; lean_object* v___x_527_; 
lean_dec_ref(v_inst_490_);
v_declName_519_ = lean_ctor_get(v_e_494_, 0);
lean_inc(v_declName_519_);
v_type_520_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_type_520_);
v_value_521_ = lean_ctor_get(v_e_494_, 2);
lean_inc_ref(v_value_521_);
v_body_522_ = lean_ctor_get(v_e_494_, 3);
lean_inc_ref(v_body_522_);
lean_dec_ref_known(v_e_494_, 4);
lean_inc_ref(v_fvars_492_);
v___f_523_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__0), 4, 3);
lean_closure_set(v___f_523_, 0, v_fvars_492_);
lean_closure_set(v___f_523_, 1, v_k_491_);
lean_closure_set(v___f_523_, 2, v_body_522_);
v___x_524_ = lean_expr_instantiate_rev(v_type_520_, v_fvars_492_);
lean_dec_ref(v_type_520_);
v___x_525_ = lean_expr_instantiate_rev(v_value_521_, v_fvars_492_);
lean_dec_ref(v_fvars_492_);
lean_dec_ref(v_value_521_);
v___x_526_ = 0;
v___x_527_ = l_Lean_Meta_withLetDecl___redArg(v_inst_489_, v_inst_488_, v_declName_519_, v___x_524_, v___x_525_, v___f_523_, v___x_514_, v___x_526_);
return v___x_527_;
}
case 10:
{
lean_object* v_expr_528_; size_t v___x_529_; 
v_expr_528_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_expr_528_);
lean_dec_ref_known(v_e_494_, 2);
v___x_529_ = ((size_t)2ULL);
v_n_493_ = v___x_529_;
v_e_494_ = v_expr_528_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_492_);
lean_dec(v_k_491_);
lean_dec_ref(v_inst_489_);
v_c_499_ = v___x_515_;
v_e_500_ = v_e_494_;
goto v___jp_498_;
}
}
}
}
else
{
lean_object* v_n_532_; lean_object* v_y_533_; lean_object* v_b_534_; uint8_t v_c_535_; 
lean_dec(v_n_495_);
switch(lean_obj_tag(v_e_494_))
{
case 5:
{
lean_object* v_arg_540_; lean_object* v___x_541_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_arg_540_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_arg_540_);
lean_dec_ref_known(v_e_494_, 2);
v___x_541_ = lean_apply_2(v_k_491_, v_fvars_492_, v_arg_540_);
return v___x_541_;
}
case 6:
{
lean_object* v_binderName_542_; lean_object* v_binderType_543_; lean_object* v_body_544_; uint8_t v_binderInfo_545_; 
lean_dec_ref(v_inst_490_);
v_binderName_542_ = lean_ctor_get(v_e_494_, 0);
lean_inc(v_binderName_542_);
v_binderType_543_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_binderType_543_);
v_body_544_ = lean_ctor_get(v_e_494_, 2);
lean_inc_ref(v_body_544_);
v_binderInfo_545_ = lean_ctor_get_uint8(v_e_494_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_494_, 3);
v_n_532_ = v_binderName_542_;
v_y_533_ = v_binderType_543_;
v_b_534_ = v_body_544_;
v_c_535_ = v_binderInfo_545_;
goto v___jp_531_;
}
case 7:
{
lean_object* v_binderName_546_; lean_object* v_binderType_547_; lean_object* v_body_548_; uint8_t v_binderInfo_549_; 
lean_dec_ref(v_inst_490_);
v_binderName_546_ = lean_ctor_get(v_e_494_, 0);
lean_inc(v_binderName_546_);
v_binderType_547_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_binderType_547_);
v_body_548_ = lean_ctor_get(v_e_494_, 2);
lean_inc_ref(v_body_548_);
v_binderInfo_549_ = lean_ctor_get_uint8(v_e_494_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_494_, 3);
v_n_532_ = v_binderName_546_;
v_y_533_ = v_binderType_547_;
v_b_534_ = v_body_548_;
v_c_535_ = v_binderInfo_549_;
goto v___jp_531_;
}
case 8:
{
lean_object* v_value_550_; lean_object* v___x_551_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_value_550_ = lean_ctor_get(v_e_494_, 2);
lean_inc_ref(v_value_550_);
lean_dec_ref_known(v_e_494_, 4);
v___x_551_ = lean_apply_2(v_k_491_, v_fvars_492_, v_value_550_);
return v___x_551_;
}
case 10:
{
lean_object* v_expr_552_; size_t v___x_553_; 
v_expr_552_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_expr_552_);
lean_dec_ref_known(v_e_494_, 2);
v___x_553_ = ((size_t)1ULL);
v_n_493_ = v___x_553_;
v_e_494_ = v_expr_552_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_492_);
lean_dec(v_k_491_);
lean_dec_ref(v_inst_489_);
v_c_499_ = v___x_513_;
v_e_500_ = v_e_494_;
goto v___jp_498_;
}
}
v___jp_531_:
{
lean_object* v___f_536_; lean_object* v___x_537_; uint8_t v___x_538_; lean_object* v___x_539_; 
lean_inc_ref(v_fvars_492_);
v___f_536_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_536_, 0, v_fvars_492_);
lean_closure_set(v___f_536_, 1, v_k_491_);
lean_closure_set(v___f_536_, 2, v_b_534_);
v___x_537_ = lean_expr_instantiate_rev(v_y_533_, v_fvars_492_);
lean_dec_ref(v_fvars_492_);
lean_dec_ref(v_y_533_);
v___x_538_ = 0;
v___x_539_ = l_Lean_Meta_withLocalDecl___redArg(v_inst_489_, v_inst_488_, v_n_532_, v_c_535_, v___x_537_, v___f_536_, v___x_538_);
return v___x_539_;
}
}
}
else
{
lean_dec(v_n_495_);
switch(lean_obj_tag(v_e_494_))
{
case 5:
{
lean_object* v_fn_555_; lean_object* v___x_556_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_fn_555_ = lean_ctor_get(v_e_494_, 0);
lean_inc_ref(v_fn_555_);
lean_dec_ref_known(v_e_494_, 2);
v___x_556_ = lean_apply_2(v_k_491_, v_fvars_492_, v_fn_555_);
return v___x_556_;
}
case 6:
{
lean_object* v_binderType_557_; lean_object* v___x_558_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_binderType_557_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_binderType_557_);
lean_dec_ref_known(v_e_494_, 3);
v___x_558_ = lean_apply_2(v_k_491_, v_fvars_492_, v_binderType_557_);
return v___x_558_;
}
case 7:
{
lean_object* v_binderType_559_; lean_object* v___x_560_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_binderType_559_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_binderType_559_);
lean_dec_ref_known(v_e_494_, 3);
v___x_560_ = lean_apply_2(v_k_491_, v_fvars_492_, v_binderType_559_);
return v___x_560_;
}
case 8:
{
lean_object* v_type_561_; lean_object* v___x_562_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_type_561_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_type_561_);
lean_dec_ref_known(v_e_494_, 4);
v___x_562_ = lean_apply_2(v_k_491_, v_fvars_492_, v_type_561_);
return v___x_562_;
}
case 11:
{
lean_object* v_struct_563_; lean_object* v___x_564_; 
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
lean_dec_ref(v_inst_488_);
v_struct_563_ = lean_ctor_get(v_e_494_, 2);
lean_inc_ref(v_struct_563_);
lean_dec_ref_known(v_e_494_, 3);
v___x_564_ = lean_apply_2(v_k_491_, v_fvars_492_, v_struct_563_);
return v___x_564_;
}
case 10:
{
lean_object* v_expr_565_; size_t v___x_566_; 
v_expr_565_ = lean_ctor_get(v_e_494_, 1);
lean_inc_ref(v_expr_565_);
lean_dec_ref_known(v_e_494_, 2);
v___x_566_ = ((size_t)0ULL);
v_n_493_ = v___x_566_;
v_e_494_ = v_expr_565_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_492_);
lean_dec(v_k_491_);
lean_dec_ref(v_inst_489_);
v_c_499_ = v___x_511_;
v_e_500_ = v_e_494_;
goto v___jp_498_;
}
}
}
v___jp_498_:
{
lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_501_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1);
v___x_502_ = l_Nat_reprFast(v_c_499_);
v___x_503_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_503_, 0, v___x_502_);
v___x_504_ = l_Lean_MessageData_ofFormat(v___x_503_);
v___x_505_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_501_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
v___x_506_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3);
v___x_507_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_505_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
v___x_508_ = l_Lean_MessageData_ofExpr(v_e_500_);
v___x_509_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_509_, 0, v___x_507_);
lean_ctor_set(v___x_509_, 1, v___x_508_);
v___x_510_ = l_Lean_throwError___redArg(v_inst_488_, v_inst_490_, v___x_509_);
return v___x_510_;
}
}
else
{
lean_object* v___x_568_; lean_object* v___x_569_; 
lean_dec(v_n_495_);
lean_dec_ref(v_e_494_);
lean_dec_ref(v_fvars_492_);
lean_dec(v_k_491_);
lean_dec_ref(v_inst_489_);
v___x_568_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1);
v___x_569_ = l_Lean_throwError___redArg(v_inst_488_, v_inst_490_, v___x_568_);
return v___x_569_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg(lean_object* v_inst_570_, lean_object* v_inst_571_, lean_object* v_inst_572_, lean_object* v_k_573_, lean_object* v_fvars_574_, lean_object* v_n_575_, lean_object* v_e_576_){
_start:
{
uint8_t v___x_577_; 
v___x_577_ = lean_is_scalar(v_n_575_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_578_ = lean_unsigned_to_nat(3u);
v___x_579_ = lean_nat_dec_eq(v_n_575_, v___x_578_);
if (v___x_579_ == 0)
{
lean_object* v_c_581_; lean_object* v_e_582_; lean_object* v___x_593_; uint8_t v___x_594_; 
v___x_593_ = lean_unsigned_to_nat(0u);
v___x_594_ = lean_nat_dec_eq(v_n_575_, v___x_593_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; uint8_t v___x_596_; 
v___x_595_ = lean_unsigned_to_nat(1u);
v___x_596_ = lean_nat_dec_eq(v_n_575_, v___x_595_);
if (v___x_596_ == 0)
{
lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_597_ = lean_unsigned_to_nat(2u);
v___x_598_ = lean_nat_dec_eq(v_n_575_, v___x_597_);
if (v___x_598_ == 0)
{
if (lean_obj_tag(v_e_576_) == 10)
{
lean_object* v_expr_599_; 
v_expr_599_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_expr_599_);
lean_dec_ref_known(v_e_576_, 2);
v_e_576_ = v_expr_599_;
goto _start;
}
else
{
lean_dec_ref(v_fvars_574_);
lean_dec(v_k_573_);
lean_dec_ref(v_inst_571_);
v_c_581_ = v_n_575_;
v_e_582_ = v_e_576_;
goto v___jp_580_;
}
}
else
{
lean_dec(v_n_575_);
switch(lean_obj_tag(v_e_576_))
{
case 8:
{
lean_object* v_declName_601_; lean_object* v_type_602_; lean_object* v_value_603_; lean_object* v_body_604_; lean_object* v___f_605_; lean_object* v___x_606_; lean_object* v___x_607_; uint8_t v___x_608_; lean_object* v___x_609_; 
lean_dec_ref(v_inst_572_);
v_declName_601_ = lean_ctor_get(v_e_576_, 0);
lean_inc(v_declName_601_);
v_type_602_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_type_602_);
v_value_603_ = lean_ctor_get(v_e_576_, 2);
lean_inc_ref(v_value_603_);
v_body_604_ = lean_ctor_get(v_e_576_, 3);
lean_inc_ref(v_body_604_);
lean_dec_ref_known(v_e_576_, 4);
lean_inc_ref(v_fvars_574_);
v___f_605_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__0), 4, 3);
lean_closure_set(v___f_605_, 0, v_fvars_574_);
lean_closure_set(v___f_605_, 1, v_k_573_);
lean_closure_set(v___f_605_, 2, v_body_604_);
v___x_606_ = lean_expr_instantiate_rev(v_type_602_, v_fvars_574_);
lean_dec_ref(v_type_602_);
v___x_607_ = lean_expr_instantiate_rev(v_value_603_, v_fvars_574_);
lean_dec_ref(v_fvars_574_);
lean_dec_ref(v_value_603_);
v___x_608_ = 0;
v___x_609_ = l_Lean_Meta_withLetDecl___redArg(v_inst_571_, v_inst_570_, v_declName_601_, v___x_606_, v___x_607_, v___f_605_, v___x_596_, v___x_608_);
return v___x_609_;
}
case 10:
{
lean_object* v_expr_610_; 
v_expr_610_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_expr_610_);
lean_dec_ref_known(v_e_576_, 2);
v_n_575_ = v___x_597_;
v_e_576_ = v_expr_610_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_574_);
lean_dec(v_k_573_);
lean_dec_ref(v_inst_571_);
v_c_581_ = v___x_597_;
v_e_582_ = v_e_576_;
goto v___jp_580_;
}
}
}
}
else
{
lean_object* v_n_613_; lean_object* v_y_614_; lean_object* v_b_615_; uint8_t v_c_616_; 
lean_dec(v_n_575_);
switch(lean_obj_tag(v_e_576_))
{
case 5:
{
lean_object* v_arg_621_; lean_object* v___x_622_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_arg_621_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_arg_621_);
lean_dec_ref_known(v_e_576_, 2);
v___x_622_ = lean_apply_2(v_k_573_, v_fvars_574_, v_arg_621_);
return v___x_622_;
}
case 6:
{
lean_object* v_binderName_623_; lean_object* v_binderType_624_; lean_object* v_body_625_; uint8_t v_binderInfo_626_; 
lean_dec_ref(v_inst_572_);
v_binderName_623_ = lean_ctor_get(v_e_576_, 0);
lean_inc(v_binderName_623_);
v_binderType_624_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_binderType_624_);
v_body_625_ = lean_ctor_get(v_e_576_, 2);
lean_inc_ref(v_body_625_);
v_binderInfo_626_ = lean_ctor_get_uint8(v_e_576_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_576_, 3);
v_n_613_ = v_binderName_623_;
v_y_614_ = v_binderType_624_;
v_b_615_ = v_body_625_;
v_c_616_ = v_binderInfo_626_;
goto v___jp_612_;
}
case 7:
{
lean_object* v_binderName_627_; lean_object* v_binderType_628_; lean_object* v_body_629_; uint8_t v_binderInfo_630_; 
lean_dec_ref(v_inst_572_);
v_binderName_627_ = lean_ctor_get(v_e_576_, 0);
lean_inc(v_binderName_627_);
v_binderType_628_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_binderType_628_);
v_body_629_ = lean_ctor_get(v_e_576_, 2);
lean_inc_ref(v_body_629_);
v_binderInfo_630_ = lean_ctor_get_uint8(v_e_576_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_576_, 3);
v_n_613_ = v_binderName_627_;
v_y_614_ = v_binderType_628_;
v_b_615_ = v_body_629_;
v_c_616_ = v_binderInfo_630_;
goto v___jp_612_;
}
case 8:
{
lean_object* v_value_631_; lean_object* v___x_632_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_value_631_ = lean_ctor_get(v_e_576_, 2);
lean_inc_ref(v_value_631_);
lean_dec_ref_known(v_e_576_, 4);
v___x_632_ = lean_apply_2(v_k_573_, v_fvars_574_, v_value_631_);
return v___x_632_;
}
case 10:
{
lean_object* v_expr_633_; 
v_expr_633_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_expr_633_);
lean_dec_ref_known(v_e_576_, 2);
v_n_575_ = v___x_595_;
v_e_576_ = v_expr_633_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_574_);
lean_dec(v_k_573_);
lean_dec_ref(v_inst_571_);
v_c_581_ = v___x_595_;
v_e_582_ = v_e_576_;
goto v___jp_580_;
}
}
v___jp_612_:
{
lean_object* v___f_617_; lean_object* v___x_618_; uint8_t v___x_619_; lean_object* v___x_620_; 
lean_inc_ref(v_fvars_574_);
v___f_617_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___lam__1), 4, 3);
lean_closure_set(v___f_617_, 0, v_fvars_574_);
lean_closure_set(v___f_617_, 1, v_k_573_);
lean_closure_set(v___f_617_, 2, v_b_615_);
v___x_618_ = lean_expr_instantiate_rev(v_y_614_, v_fvars_574_);
lean_dec_ref(v_fvars_574_);
lean_dec_ref(v_y_614_);
v___x_619_ = 0;
v___x_620_ = l_Lean_Meta_withLocalDecl___redArg(v_inst_571_, v_inst_570_, v_n_613_, v_c_616_, v___x_618_, v___f_617_, v___x_619_);
return v___x_620_;
}
}
}
else
{
lean_dec(v_n_575_);
switch(lean_obj_tag(v_e_576_))
{
case 5:
{
lean_object* v_fn_635_; lean_object* v___x_636_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_fn_635_ = lean_ctor_get(v_e_576_, 0);
lean_inc_ref(v_fn_635_);
lean_dec_ref_known(v_e_576_, 2);
v___x_636_ = lean_apply_2(v_k_573_, v_fvars_574_, v_fn_635_);
return v___x_636_;
}
case 6:
{
lean_object* v_binderType_637_; lean_object* v___x_638_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_binderType_637_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_binderType_637_);
lean_dec_ref_known(v_e_576_, 3);
v___x_638_ = lean_apply_2(v_k_573_, v_fvars_574_, v_binderType_637_);
return v___x_638_;
}
case 7:
{
lean_object* v_binderType_639_; lean_object* v___x_640_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_binderType_639_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_binderType_639_);
lean_dec_ref_known(v_e_576_, 3);
v___x_640_ = lean_apply_2(v_k_573_, v_fvars_574_, v_binderType_639_);
return v___x_640_;
}
case 8:
{
lean_object* v_type_641_; lean_object* v___x_642_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_type_641_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_type_641_);
lean_dec_ref_known(v_e_576_, 4);
v___x_642_ = lean_apply_2(v_k_573_, v_fvars_574_, v_type_641_);
return v___x_642_;
}
case 11:
{
lean_object* v_struct_643_; lean_object* v___x_644_; 
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
lean_dec_ref(v_inst_570_);
v_struct_643_ = lean_ctor_get(v_e_576_, 2);
lean_inc_ref(v_struct_643_);
lean_dec_ref_known(v_e_576_, 3);
v___x_644_ = lean_apply_2(v_k_573_, v_fvars_574_, v_struct_643_);
return v___x_644_;
}
case 10:
{
lean_object* v_expr_645_; 
v_expr_645_ = lean_ctor_get(v_e_576_, 1);
lean_inc_ref(v_expr_645_);
lean_dec_ref_known(v_e_576_, 2);
v_n_575_ = v___x_593_;
v_e_576_ = v_expr_645_;
goto _start;
}
default: 
{
lean_dec_ref(v_fvars_574_);
lean_dec(v_k_573_);
lean_dec_ref(v_inst_571_);
v_c_581_ = v___x_593_;
v_e_582_ = v_e_576_;
goto v___jp_580_;
}
}
}
v___jp_580_:
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_583_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__1);
v___x_584_ = l_Nat_reprFast(v_c_581_);
v___x_585_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
v___x_586_ = l_Lean_MessageData_ofFormat(v___x_585_);
v___x_587_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_587_, 0, v___x_583_);
lean_ctor_set(v___x_587_, 1, v___x_586_);
v___x_588_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3);
v___x_589_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_587_);
lean_ctor_set(v___x_589_, 1, v___x_588_);
v___x_590_ = l_Lean_MessageData_ofExpr(v_e_582_);
v___x_591_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_589_);
lean_ctor_set(v___x_591_, 1, v___x_590_);
v___x_592_ = l_Lean_throwError___redArg(v_inst_570_, v_inst_572_, v___x_591_);
return v___x_592_;
}
}
else
{
lean_object* v___x_647_; lean_object* v___x_648_; 
lean_dec_ref(v_e_576_);
lean_dec(v_n_575_);
lean_dec_ref(v_fvars_574_);
lean_dec(v_k_573_);
lean_dec_ref(v_inst_571_);
v___x_647_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___closed__1);
v___x_648_ = l_Lean_throwError___redArg(v_inst_570_, v_inst_572_, v___x_647_);
return v___x_648_;
}
}
else
{
size_t v___x_649_; lean_object* v___x_650_; 
v___x_649_ = lean_usize_of_nat(v_n_575_);
lean_dec(v_n_575_);
v___x_650_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize(v_inst_570_, v_inst_571_, v_inst_572_, v_k_573_, v_fvars_574_, v___x_649_, v_e_576_);
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize___boxed(lean_object* v_inst_651_, lean_object* v_inst_652_, lean_object* v_inst_653_, lean_object* v_k_654_, lean_object* v_fvars_655_, lean_object* v_n_656_, lean_object* v_e_657_){
_start:
{
size_t v_n_boxed_658_; lean_object* v_res_659_; 
v_n_boxed_658_ = lean_unbox_usize(v_n_656_);
lean_dec(v_n_656_);
v_res_659_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg___usize(v_inst_651_, v_inst_652_, v_inst_653_, v_k_654_, v_fvars_655_, v_n_boxed_658_, v_e_657_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux(lean_object* v_M_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_00_u03b1_664_, lean_object* v_k_665_, lean_object* v_fvars_666_, lean_object* v_n_667_, lean_object* v_e_668_){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg(v_inst_661_, v_inst_662_, v_inst_663_, v_k_665_, v_fvars_666_, v_n_667_, v_e_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1(lean_object* v_fvars_670_, lean_object* v_k_671_, lean_object* v_otherFvars_672_, lean_object* v___y_673_){
_start:
{
lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_674_ = l_Array_append___redArg(v_fvars_670_, v_otherFvars_672_);
v___x_675_ = lean_apply_2(v_k_671_, v___x_674_, v___y_673_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1___boxed(lean_object* v_fvars_676_, lean_object* v_k_677_, lean_object* v_otherFvars_678_, lean_object* v___y_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1(v_fvars_676_, v_k_677_, v_otherFvars_678_, v___y_679_);
lean_dec_ref(v_otherFvars_678_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2(lean_object* v_inst_683_, lean_object* v_inst_684_, lean_object* v_inst_685_, lean_object* v_inst_686_, lean_object* v___f_687_, lean_object* v_tail_688_, lean_object* v_y_689_){
_start:
{
lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_690_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0));
v___x_691_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(v_inst_683_, v_inst_684_, v_inst_685_, v_inst_686_, v___f_687_, v___x_690_, v_tail_688_, v_y_689_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(lean_object* v_inst_692_, lean_object* v_inst_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_k_696_, lean_object* v_fvars_697_, lean_object* v_x_698_, lean_object* v_x_699_){
_start:
{
if (lean_obj_tag(v_x_698_) == 0)
{
lean_object* v___x_700_; lean_object* v___x_701_; 
lean_dec_ref(v_inst_695_);
lean_dec_ref(v_inst_694_);
lean_dec(v_inst_693_);
lean_dec_ref(v_inst_692_);
v___x_700_ = lean_expr_instantiate_rev(v_x_699_, v_fvars_697_);
lean_dec_ref(v_x_699_);
v___x_701_ = lean_apply_2(v_k_696_, v_fvars_697_, v___x_700_);
return v___x_701_;
}
else
{
lean_object* v_toBind_702_; lean_object* v_head_703_; lean_object* v_tail_704_; lean_object* v___x_705_; uint8_t v___x_706_; 
v_toBind_702_ = lean_ctor_get(v_inst_692_, 1);
v_head_703_ = lean_ctor_get(v_x_698_, 0);
lean_inc(v_head_703_);
v_tail_704_ = lean_ctor_get(v_x_698_, 1);
lean_inc(v_tail_704_);
lean_dec_ref_known(v_x_698_, 2);
v___x_705_ = lean_unsigned_to_nat(3u);
v___x_706_ = lean_nat_dec_eq(v_head_703_, v___x_705_);
if (v___x_706_ == 0)
{
lean_object* v___f_707_; lean_object* v___x_708_; 
lean_inc_ref(v_inst_695_);
lean_inc_ref(v_inst_694_);
lean_inc_ref(v_inst_692_);
v___f_707_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__0), 8, 6);
lean_closure_set(v___f_707_, 0, v_inst_692_);
lean_closure_set(v___f_707_, 1, v_inst_693_);
lean_closure_set(v___f_707_, 2, v_inst_694_);
lean_closure_set(v___f_707_, 3, v_inst_695_);
lean_closure_set(v___f_707_, 4, v_k_696_);
lean_closure_set(v___f_707_, 5, v_tail_704_);
v___x_708_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg(v_inst_692_, v_inst_694_, v_inst_695_, v___f_707_, v_fvars_697_, v_head_703_, v_x_699_);
return v___x_708_;
}
else
{
lean_object* v___f_709_; lean_object* v___f_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; 
lean_inc(v_toBind_702_);
lean_dec(v_head_703_);
lean_inc_ref(v_fvars_697_);
v___f_709_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_709_, 0, v_fvars_697_);
lean_closure_set(v___f_709_, 1, v_k_696_);
lean_inc(v_inst_693_);
v___f_710_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2), 7, 6);
lean_closure_set(v___f_710_, 0, v_inst_692_);
lean_closure_set(v___f_710_, 1, v_inst_693_);
lean_closure_set(v___f_710_, 2, v_inst_694_);
lean_closure_set(v___f_710_, 3, v_inst_695_);
lean_closure_set(v___f_710_, 4, v___f_709_);
lean_closure_set(v___f_710_, 5, v_tail_704_);
v___x_711_ = lean_expr_instantiate_rev(v_x_699_, v_fvars_697_);
lean_dec_ref(v_fvars_697_);
lean_dec_ref(v_x_699_);
v___x_712_ = lean_alloc_closure((void*)(l_Lean_Meta_inferType___boxed), 6, 1);
lean_closure_set(v___x_712_, 0, v___x_711_);
v___x_713_ = lean_apply_2(v_inst_693_, lean_box(0), v___x_712_);
v___x_714_ = lean_apply_4(v_toBind_702_, lean_box(0), lean_box(0), v___x_713_, v___f_710_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__0(lean_object* v_inst_715_, lean_object* v_inst_716_, lean_object* v_inst_717_, lean_object* v_inst_718_, lean_object* v_k_719_, lean_object* v_tail_720_, lean_object* v_fvars_721_, lean_object* v___y_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(v_inst_715_, v_inst_716_, v_inst_717_, v_inst_718_, v_k_719_, v_fvars_721_, v_tail_720_, v___y_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux(lean_object* v_M_724_, lean_object* v_inst_725_, lean_object* v_inst_726_, lean_object* v_inst_727_, lean_object* v_inst_728_, lean_object* v_00_u03b1_729_, lean_object* v_k_730_, lean_object* v_fvars_731_, lean_object* v_x_732_, lean_object* v_x_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(v_inst_725_, v_inst_726_, v_inst_727_, v_inst_728_, v_k_730_, v_fvars_731_, v_x_732_, v_x_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___redArg(lean_object* v_inst_735_, lean_object* v_inst_736_, lean_object* v_inst_737_, lean_object* v_inst_738_, lean_object* v_visit_739_, lean_object* v_p_740_, lean_object* v_root_741_){
_start:
{
lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_742_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0));
v___x_743_ = l_Lean_SubExpr_Pos_toArray(v_p_740_);
v___x_744_ = lean_array_to_list(v___x_743_);
v___x_745_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg(v_inst_735_, v_inst_736_, v_inst_737_, v_inst_738_, v_visit_739_, v___x_742_, v___x_744_, v_root_741_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___redArg___boxed(lean_object* v_inst_746_, lean_object* v_inst_747_, lean_object* v_inst_748_, lean_object* v_inst_749_, lean_object* v_visit_750_, lean_object* v_p_751_, lean_object* v_root_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l_Lean_Meta_viewSubexpr___redArg(v_inst_746_, v_inst_747_, v_inst_748_, v_inst_749_, v_visit_750_, v_p_751_, v_root_752_);
lean_dec(v_p_751_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr(lean_object* v_M_754_, lean_object* v_inst_755_, lean_object* v_inst_756_, lean_object* v_inst_757_, lean_object* v_inst_758_, lean_object* v_00_u03b1_759_, lean_object* v_visit_760_, lean_object* v_p_761_, lean_object* v_root_762_){
_start:
{
lean_object* v___x_763_; 
v___x_763_ = l_Lean_Meta_viewSubexpr___redArg(v_inst_755_, v_inst_756_, v_inst_757_, v_inst_758_, v_visit_760_, v_p_761_, v_root_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_viewSubexpr___boxed(lean_object* v_M_764_, lean_object* v_inst_765_, lean_object* v_inst_766_, lean_object* v_inst_767_, lean_object* v_inst_768_, lean_object* v_00_u03b1_769_, lean_object* v_visit_770_, lean_object* v_p_771_, lean_object* v_root_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_Lean_Meta_viewSubexpr(v_M_764_, v_inst_765_, v_inst_766_, v_inst_767_, v_inst_768_, v_00_u03b1_769_, v_visit_770_, v_p_771_, v_root_772_);
lean_dec(v_p_771_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1(lean_object* v_fvars_774_, lean_object* v_k_775_, lean_object* v_otherFvars_776_, lean_object* v___y_777_, lean_object* v___y_778_, lean_object* v___y_779_){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = l_Array_append___redArg(v_fvars_774_, v_otherFvars_776_);
v___x_781_ = lean_apply_4(v_k_775_, v___x_780_, v___y_777_, v___y_778_, v___y_779_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1___boxed(lean_object* v_fvars_782_, lean_object* v_k_783_, lean_object* v_otherFvars_784_, lean_object* v___y_785_, lean_object* v___y_786_, lean_object* v___y_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1(v_fvars_782_, v_k_783_, v_otherFvars_784_, v___y_785_, v___y_786_, v___y_787_);
lean_dec_ref(v_otherFvars_784_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__2(lean_object* v_inst_789_, lean_object* v_inst_790_, lean_object* v_inst_791_, lean_object* v_inst_792_, lean_object* v___f_793_, lean_object* v_tail_794_, lean_object* v_y_795_, lean_object* v_acc_796_){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0));
v___x_798_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg(v_inst_789_, v_inst_790_, v_inst_791_, v_inst_792_, v___f_793_, v_acc_796_, v_tail_794_, v___x_797_, v_y_795_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__3(lean_object* v_inst_799_, lean_object* v_inst_800_, lean_object* v_inst_801_, lean_object* v_inst_802_, lean_object* v___f_803_, lean_object* v_tail_804_, lean_object* v_k_805_, lean_object* v_fvars_806_, lean_object* v_current_807_, lean_object* v___x_808_, lean_object* v_acc_809_, lean_object* v_toBind_810_, lean_object* v_y_811_){
_start:
{
lean_object* v___f_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___f_812_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__2), 8, 7);
lean_closure_set(v___f_812_, 0, v_inst_799_);
lean_closure_set(v___f_812_, 1, v_inst_800_);
lean_closure_set(v___f_812_, 2, v_inst_801_);
lean_closure_set(v___f_812_, 3, v_inst_802_);
lean_closure_set(v___f_812_, 4, v___f_803_);
lean_closure_set(v___f_812_, 5, v_tail_804_);
lean_closure_set(v___f_812_, 6, v_y_811_);
v___x_813_ = lean_apply_4(v_k_805_, v_fvars_806_, v_current_807_, v___x_808_, v_acc_809_);
v___x_814_ = lean_apply_4(v_toBind_810_, lean_box(0), lean_box(0), v___x_813_, v___f_812_);
return v___x_814_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg(lean_object* v_inst_815_, lean_object* v_inst_816_, lean_object* v_inst_817_, lean_object* v_inst_818_, lean_object* v_k_819_, lean_object* v_acc_820_, lean_object* v_address_821_, lean_object* v_fvars_822_, lean_object* v_current_823_){
_start:
{
if (lean_obj_tag(v_address_821_) == 0)
{
lean_object* v_toApplicative_824_; lean_object* v_toPure_825_; lean_object* v___x_826_; 
v_toApplicative_824_ = lean_ctor_get(v_inst_815_, 0);
lean_inc_ref(v_toApplicative_824_);
lean_dec_ref(v_current_823_);
lean_dec_ref(v_fvars_822_);
lean_dec(v_k_819_);
lean_dec_ref(v_inst_818_);
lean_dec_ref(v_inst_817_);
lean_dec(v_inst_816_);
lean_dec_ref(v_inst_815_);
v_toPure_825_ = lean_ctor_get(v_toApplicative_824_, 1);
lean_inc(v_toPure_825_);
lean_dec_ref(v_toApplicative_824_);
v___x_826_ = lean_apply_2(v_toPure_825_, lean_box(0), v_acc_820_);
return v___x_826_;
}
else
{
lean_object* v_toBind_827_; lean_object* v_head_828_; lean_object* v_tail_829_; lean_object* v___x_830_; uint8_t v___x_831_; 
v_toBind_827_ = lean_ctor_get(v_inst_815_, 1);
lean_inc(v_toBind_827_);
v_head_828_ = lean_ctor_get(v_address_821_, 0);
lean_inc(v_head_828_);
v_tail_829_ = lean_ctor_get(v_address_821_, 1);
lean_inc(v_tail_829_);
lean_dec_ref_known(v_address_821_, 2);
v___x_830_ = lean_unsigned_to_nat(3u);
v___x_831_ = lean_nat_dec_eq(v_head_828_, v___x_830_);
if (v___x_831_ == 0)
{
lean_object* v___f_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
lean_inc_ref(v_current_823_);
lean_inc(v_head_828_);
lean_inc_ref(v_fvars_822_);
lean_inc(v_k_819_);
v___f_832_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__0), 10, 9);
lean_closure_set(v___f_832_, 0, v_inst_815_);
lean_closure_set(v___f_832_, 1, v_inst_816_);
lean_closure_set(v___f_832_, 2, v_inst_817_);
lean_closure_set(v___f_832_, 3, v_inst_818_);
lean_closure_set(v___f_832_, 4, v_k_819_);
lean_closure_set(v___f_832_, 5, v_tail_829_);
lean_closure_set(v___f_832_, 6, v_fvars_822_);
lean_closure_set(v___f_832_, 7, v_head_828_);
lean_closure_set(v___f_832_, 8, v_current_823_);
v___x_833_ = lean_expr_instantiate_rev(v_current_823_, v_fvars_822_);
lean_dec_ref(v_current_823_);
v___x_834_ = lean_apply_4(v_k_819_, v_fvars_822_, v___x_833_, v_head_828_, v_acc_820_);
v___x_835_ = lean_apply_4(v_toBind_827_, lean_box(0), lean_box(0), v___x_834_, v___f_832_);
return v___x_835_;
}
else
{
lean_object* v___f_836_; lean_object* v_current_837_; lean_object* v___f_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec(v_head_828_);
lean_inc(v_k_819_);
lean_inc_ref(v_fvars_822_);
v___f_836_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_836_, 0, v_fvars_822_);
lean_closure_set(v___f_836_, 1, v_k_819_);
v_current_837_ = lean_expr_instantiate_rev(v_current_823_, v_fvars_822_);
lean_dec_ref(v_current_823_);
lean_inc(v_toBind_827_);
lean_inc_ref(v_current_837_);
lean_inc(v_inst_816_);
v___f_838_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__3), 13, 12);
lean_closure_set(v___f_838_, 0, v_inst_815_);
lean_closure_set(v___f_838_, 1, v_inst_816_);
lean_closure_set(v___f_838_, 2, v_inst_817_);
lean_closure_set(v___f_838_, 3, v_inst_818_);
lean_closure_set(v___f_838_, 4, v___f_836_);
lean_closure_set(v___f_838_, 5, v_tail_829_);
lean_closure_set(v___f_838_, 6, v_k_819_);
lean_closure_set(v___f_838_, 7, v_fvars_822_);
lean_closure_set(v___f_838_, 8, v_current_837_);
lean_closure_set(v___f_838_, 9, v___x_830_);
lean_closure_set(v___f_838_, 10, v_acc_820_);
lean_closure_set(v___f_838_, 11, v_toBind_827_);
v___x_839_ = lean_alloc_closure((void*)(l_Lean_Meta_inferType___boxed), 6, 1);
lean_closure_set(v___x_839_, 0, v_current_837_);
v___x_840_ = lean_apply_2(v_inst_816_, lean_box(0), v___x_839_);
v___x_841_ = lean_apply_4(v_toBind_827_, lean_box(0), lean_box(0), v___x_840_, v___f_838_);
return v___x_841_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg___lam__0(lean_object* v_inst_842_, lean_object* v_inst_843_, lean_object* v_inst_844_, lean_object* v_inst_845_, lean_object* v_k_846_, lean_object* v_tail_847_, lean_object* v_fvars_848_, lean_object* v_head_849_, lean_object* v_current_850_, lean_object* v_acc_851_){
_start:
{
lean_object* v___x_852_; lean_object* v___x_853_; 
lean_inc_ref(v_inst_845_);
lean_inc_ref(v_inst_844_);
lean_inc_ref(v_inst_842_);
v___x_852_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg), 9, 7);
lean_closure_set(v___x_852_, 0, v_inst_842_);
lean_closure_set(v___x_852_, 1, v_inst_843_);
lean_closure_set(v___x_852_, 2, v_inst_844_);
lean_closure_set(v___x_852_, 3, v_inst_845_);
lean_closure_set(v___x_852_, 4, v_k_846_);
lean_closure_set(v___x_852_, 5, v_acc_851_);
lean_closure_set(v___x_852_, 6, v_tail_847_);
v___x_853_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewCoordAux___redArg(v_inst_842_, v_inst_844_, v_inst_845_, v___x_852_, v_fvars_848_, v_head_849_, v_current_850_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux(lean_object* v_M_854_, lean_object* v_inst_855_, lean_object* v_inst_856_, lean_object* v_inst_857_, lean_object* v_inst_858_, lean_object* v_00_u03b1_859_, lean_object* v_k_860_, lean_object* v_acc_861_, lean_object* v_address_862_, lean_object* v_fvars_863_, lean_object* v_current_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg(v_inst_855_, v_inst_856_, v_inst_857_, v_inst_858_, v_k_860_, v_acc_861_, v_address_862_, v_fvars_863_, v_current_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___redArg(lean_object* v_inst_866_, lean_object* v_inst_867_, lean_object* v_inst_868_, lean_object* v_inst_869_, lean_object* v_k_870_, lean_object* v_init_871_, lean_object* v_p_872_, lean_object* v_e_873_){
_start:
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_874_ = l_Lean_SubExpr_Pos_toArray(v_p_872_);
v___x_875_ = lean_array_to_list(v___x_874_);
v___x_876_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Meta_viewAux___redArg___lam__2___closed__0));
v___x_877_ = l___private_Lean_Meta_ExprLens_0__Lean_Meta_foldAncestorsAux___redArg(v_inst_866_, v_inst_867_, v_inst_868_, v_inst_869_, v_k_870_, v_init_871_, v___x_875_, v___x_876_, v_e_873_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___redArg___boxed(lean_object* v_inst_878_, lean_object* v_inst_879_, lean_object* v_inst_880_, lean_object* v_inst_881_, lean_object* v_k_882_, lean_object* v_init_883_, lean_object* v_p_884_, lean_object* v_e_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_Meta_foldAncestors___redArg(v_inst_878_, v_inst_879_, v_inst_880_, v_inst_881_, v_k_882_, v_init_883_, v_p_884_, v_e_885_);
lean_dec(v_p_884_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors(lean_object* v_M_887_, lean_object* v_inst_888_, lean_object* v_inst_889_, lean_object* v_inst_890_, lean_object* v_inst_891_, lean_object* v_00_u03b1_892_, lean_object* v_k_893_, lean_object* v_init_894_, lean_object* v_p_895_, lean_object* v_e_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Lean_Meta_foldAncestors___redArg(v_inst_888_, v_inst_889_, v_inst_890_, v_inst_891_, v_k_893_, v_init_894_, v_p_895_, v_e_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_foldAncestors___boxed(lean_object* v_M_898_, lean_object* v_inst_899_, lean_object* v_inst_900_, lean_object* v_inst_901_, lean_object* v_inst_902_, lean_object* v_00_u03b1_903_, lean_object* v_k_904_, lean_object* v_init_905_, lean_object* v_p_906_, lean_object* v_e_907_){
_start:
{
lean_object* v_res_908_; 
v_res_908_ = l_Lean_Meta_foldAncestors(v_M_898_, v_inst_899_, v_inst_900_, v_inst_901_, v_inst_902_, v_00_u03b1_903_, v_k_904_, v_init_905_, v_p_906_, v_e_907_);
lean_dec(v_p_906_);
return v_res_908_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; 
v___x_910_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__0));
v___x_911_ = l_Lean_stringToMessageData(v___x_910_);
return v___x_911_;
}
}
static lean_object* _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3(void){
_start:
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = ((lean_object*)(l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__2));
v___x_914_ = l_Lean_stringToMessageData(v___x_913_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize(lean_object* v_inst_915_, lean_object* v_inst_916_, lean_object* v_e_917_, size_t v_n_918_){
_start:
{
lean_object* v_toApplicative_919_; lean_object* v_toPure_920_; lean_object* v_n_921_; lean_object* v___x_922_; uint8_t v___x_923_; 
v_toApplicative_919_ = lean_ctor_get(v_inst_915_, 0);
v_toPure_920_ = lean_ctor_get(v_toApplicative_919_, 1);
v_n_921_ = lean_usize_to_nat(v_n_918_);
v___x_922_ = lean_unsigned_to_nat(3u);
v___x_923_ = lean_nat_dec_eq(v_n_921_, v___x_922_);
if (v___x_923_ == 0)
{
lean_object* v_e_925_; lean_object* v_c_926_; lean_object* v___x_937_; uint8_t v___x_938_; 
v___x_937_ = lean_unsigned_to_nat(0u);
v___x_938_ = lean_nat_dec_eq(v_n_921_, v___x_937_);
if (v___x_938_ == 0)
{
lean_object* v___x_939_; uint8_t v___x_940_; 
v___x_939_ = lean_unsigned_to_nat(1u);
v___x_940_ = lean_nat_dec_eq(v_n_921_, v___x_939_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; uint8_t v___x_942_; 
v___x_941_ = lean_unsigned_to_nat(2u);
v___x_942_ = lean_nat_dec_eq(v_n_921_, v___x_941_);
if (v___x_942_ == 0)
{
if (lean_obj_tag(v_e_917_) == 10)
{
lean_object* v_expr_943_; 
lean_dec(v_n_921_);
v_expr_943_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_expr_943_);
lean_dec_ref_known(v_e_917_, 2);
v_e_917_ = v_expr_943_;
goto _start;
}
else
{
v_e_925_ = v_e_917_;
v_c_926_ = v_n_921_;
goto v___jp_924_;
}
}
else
{
lean_dec(v_n_921_);
switch(lean_obj_tag(v_e_917_))
{
case 8:
{
lean_object* v_body_945_; lean_object* v___x_946_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_body_945_ = lean_ctor_get(v_e_917_, 3);
lean_inc_ref(v_body_945_);
lean_dec_ref_known(v_e_917_, 4);
v___x_946_ = lean_apply_2(v_toPure_920_, lean_box(0), v_body_945_);
return v___x_946_;
}
case 10:
{
lean_object* v_expr_947_; size_t v___x_948_; 
v_expr_947_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_expr_947_);
lean_dec_ref_known(v_e_917_, 2);
v___x_948_ = ((size_t)2ULL);
v_e_917_ = v_expr_947_;
v_n_918_ = v___x_948_;
goto _start;
}
default: 
{
v_e_925_ = v_e_917_;
v_c_926_ = v___x_941_;
goto v___jp_924_;
}
}
}
}
else
{
lean_dec(v_n_921_);
switch(lean_obj_tag(v_e_917_))
{
case 5:
{
lean_object* v_arg_950_; lean_object* v___x_951_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_arg_950_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_arg_950_);
lean_dec_ref_known(v_e_917_, 2);
v___x_951_ = lean_apply_2(v_toPure_920_, lean_box(0), v_arg_950_);
return v___x_951_;
}
case 6:
{
lean_object* v_body_952_; lean_object* v___x_953_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_body_952_ = lean_ctor_get(v_e_917_, 2);
lean_inc_ref(v_body_952_);
lean_dec_ref_known(v_e_917_, 3);
v___x_953_ = lean_apply_2(v_toPure_920_, lean_box(0), v_body_952_);
return v___x_953_;
}
case 7:
{
lean_object* v_body_954_; lean_object* v___x_955_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_body_954_ = lean_ctor_get(v_e_917_, 2);
lean_inc_ref(v_body_954_);
lean_dec_ref_known(v_e_917_, 3);
v___x_955_ = lean_apply_2(v_toPure_920_, lean_box(0), v_body_954_);
return v___x_955_;
}
case 8:
{
lean_object* v_value_956_; lean_object* v___x_957_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_value_956_ = lean_ctor_get(v_e_917_, 2);
lean_inc_ref(v_value_956_);
lean_dec_ref_known(v_e_917_, 4);
v___x_957_ = lean_apply_2(v_toPure_920_, lean_box(0), v_value_956_);
return v___x_957_;
}
case 10:
{
lean_object* v_expr_958_; size_t v___x_959_; 
v_expr_958_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_expr_958_);
lean_dec_ref_known(v_e_917_, 2);
v___x_959_ = ((size_t)1ULL);
v_e_917_ = v_expr_958_;
v_n_918_ = v___x_959_;
goto _start;
}
default: 
{
v_e_925_ = v_e_917_;
v_c_926_ = v___x_939_;
goto v___jp_924_;
}
}
}
}
else
{
lean_dec(v_n_921_);
switch(lean_obj_tag(v_e_917_))
{
case 5:
{
lean_object* v_fn_961_; lean_object* v___x_962_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_fn_961_ = lean_ctor_get(v_e_917_, 0);
lean_inc_ref(v_fn_961_);
lean_dec_ref_known(v_e_917_, 2);
v___x_962_ = lean_apply_2(v_toPure_920_, lean_box(0), v_fn_961_);
return v___x_962_;
}
case 6:
{
lean_object* v_binderType_963_; lean_object* v___x_964_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_binderType_963_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_binderType_963_);
lean_dec_ref_known(v_e_917_, 3);
v___x_964_ = lean_apply_2(v_toPure_920_, lean_box(0), v_binderType_963_);
return v___x_964_;
}
case 7:
{
lean_object* v_binderType_965_; lean_object* v___x_966_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_binderType_965_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_binderType_965_);
lean_dec_ref_known(v_e_917_, 3);
v___x_966_ = lean_apply_2(v_toPure_920_, lean_box(0), v_binderType_965_);
return v___x_966_;
}
case 8:
{
lean_object* v_type_967_; lean_object* v___x_968_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_type_967_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_type_967_);
lean_dec_ref_known(v_e_917_, 4);
v___x_968_ = lean_apply_2(v_toPure_920_, lean_box(0), v_type_967_);
return v___x_968_;
}
case 11:
{
lean_object* v_struct_969_; lean_object* v___x_970_; 
lean_inc(v_toPure_920_);
lean_dec_ref(v_inst_916_);
lean_dec_ref(v_inst_915_);
v_struct_969_ = lean_ctor_get(v_e_917_, 2);
lean_inc_ref(v_struct_969_);
lean_dec_ref_known(v_e_917_, 3);
v___x_970_ = lean_apply_2(v_toPure_920_, lean_box(0), v_struct_969_);
return v___x_970_;
}
case 10:
{
lean_object* v_expr_971_; size_t v___x_972_; 
v_expr_971_ = lean_ctor_get(v_e_917_, 1);
lean_inc_ref(v_expr_971_);
lean_dec_ref_known(v_e_917_, 2);
v___x_972_ = ((size_t)0ULL);
v_e_917_ = v_expr_971_;
v_n_918_ = v___x_972_;
goto _start;
}
default: 
{
v_e_925_ = v_e_917_;
v_c_926_ = v___x_937_;
goto v___jp_924_;
}
}
}
v___jp_924_:
{
lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_927_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1);
v___x_928_ = l_Nat_reprFast(v_c_926_);
v___x_929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
v___x_930_ = l_Lean_MessageData_ofFormat(v___x_929_);
v___x_931_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_927_);
lean_ctor_set(v___x_931_, 1, v___x_930_);
v___x_932_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3);
v___x_933_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_931_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
v___x_934_ = l_Lean_MessageData_ofExpr(v_e_925_);
v___x_935_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_935_, 0, v___x_933_);
lean_ctor_set(v___x_935_, 1, v___x_934_);
v___x_936_ = l_Lean_throwError___redArg(v_inst_915_, v_inst_916_, v___x_935_);
return v___x_936_;
}
}
else
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
lean_dec(v_n_921_);
v___x_974_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3);
v___x_975_ = l_Lean_MessageData_ofExpr(v_e_917_);
v___x_976_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_974_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = l_Lean_throwError___redArg(v_inst_915_, v_inst_916_, v___x_976_);
return v___x_977_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg(lean_object* v_inst_978_, lean_object* v_inst_979_, lean_object* v_e_980_, lean_object* v_n_981_){
_start:
{
uint8_t v___x_982_; 
v___x_982_ = lean_is_scalar(v_n_981_);
if (v___x_982_ == 0)
{
lean_object* v_toApplicative_983_; lean_object* v_toPure_984_; lean_object* v___x_985_; uint8_t v___x_986_; 
v_toApplicative_983_ = lean_ctor_get(v_inst_978_, 0);
v_toPure_984_ = lean_ctor_get(v_toApplicative_983_, 1);
v___x_985_ = lean_unsigned_to_nat(3u);
v___x_986_ = lean_nat_dec_eq(v_n_981_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v_e_988_; lean_object* v_c_989_; lean_object* v___x_1000_; uint8_t v___x_1001_; 
v___x_1000_ = lean_unsigned_to_nat(0u);
v___x_1001_ = lean_nat_dec_eq(v_n_981_, v___x_1000_);
if (v___x_1001_ == 0)
{
lean_object* v___x_1002_; uint8_t v___x_1003_; 
v___x_1002_ = lean_unsigned_to_nat(1u);
v___x_1003_ = lean_nat_dec_eq(v_n_981_, v___x_1002_);
if (v___x_1003_ == 0)
{
lean_object* v___x_1004_; uint8_t v___x_1005_; 
v___x_1004_ = lean_unsigned_to_nat(2u);
v___x_1005_ = lean_nat_dec_eq(v_n_981_, v___x_1004_);
if (v___x_1005_ == 0)
{
if (lean_obj_tag(v_e_980_) == 10)
{
lean_object* v_expr_1006_; 
v_expr_1006_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_expr_1006_);
lean_dec_ref_known(v_e_980_, 2);
v_e_980_ = v_expr_1006_;
goto _start;
}
else
{
v_e_988_ = v_e_980_;
v_c_989_ = v_n_981_;
goto v___jp_987_;
}
}
else
{
lean_dec(v_n_981_);
switch(lean_obj_tag(v_e_980_))
{
case 8:
{
lean_object* v_body_1008_; lean_object* v___x_1009_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_body_1008_ = lean_ctor_get(v_e_980_, 3);
lean_inc_ref(v_body_1008_);
lean_dec_ref_known(v_e_980_, 4);
v___x_1009_ = lean_apply_2(v_toPure_984_, lean_box(0), v_body_1008_);
return v___x_1009_;
}
case 10:
{
lean_object* v_expr_1010_; 
v_expr_1010_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_expr_1010_);
lean_dec_ref_known(v_e_980_, 2);
v_e_980_ = v_expr_1010_;
v_n_981_ = v___x_1004_;
goto _start;
}
default: 
{
v_e_988_ = v_e_980_;
v_c_989_ = v___x_1004_;
goto v___jp_987_;
}
}
}
}
else
{
lean_dec(v_n_981_);
switch(lean_obj_tag(v_e_980_))
{
case 5:
{
lean_object* v_arg_1012_; lean_object* v___x_1013_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_arg_1012_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_arg_1012_);
lean_dec_ref_known(v_e_980_, 2);
v___x_1013_ = lean_apply_2(v_toPure_984_, lean_box(0), v_arg_1012_);
return v___x_1013_;
}
case 6:
{
lean_object* v_body_1014_; lean_object* v___x_1015_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_body_1014_ = lean_ctor_get(v_e_980_, 2);
lean_inc_ref(v_body_1014_);
lean_dec_ref_known(v_e_980_, 3);
v___x_1015_ = lean_apply_2(v_toPure_984_, lean_box(0), v_body_1014_);
return v___x_1015_;
}
case 7:
{
lean_object* v_body_1016_; lean_object* v___x_1017_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_body_1016_ = lean_ctor_get(v_e_980_, 2);
lean_inc_ref(v_body_1016_);
lean_dec_ref_known(v_e_980_, 3);
v___x_1017_ = lean_apply_2(v_toPure_984_, lean_box(0), v_body_1016_);
return v___x_1017_;
}
case 8:
{
lean_object* v_value_1018_; lean_object* v___x_1019_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_value_1018_ = lean_ctor_get(v_e_980_, 2);
lean_inc_ref(v_value_1018_);
lean_dec_ref_known(v_e_980_, 4);
v___x_1019_ = lean_apply_2(v_toPure_984_, lean_box(0), v_value_1018_);
return v___x_1019_;
}
case 10:
{
lean_object* v_expr_1020_; 
v_expr_1020_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_expr_1020_);
lean_dec_ref_known(v_e_980_, 2);
v_e_980_ = v_expr_1020_;
v_n_981_ = v___x_1002_;
goto _start;
}
default: 
{
v_e_988_ = v_e_980_;
v_c_989_ = v___x_1002_;
goto v___jp_987_;
}
}
}
}
else
{
lean_dec(v_n_981_);
switch(lean_obj_tag(v_e_980_))
{
case 5:
{
lean_object* v_fn_1022_; lean_object* v___x_1023_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_fn_1022_ = lean_ctor_get(v_e_980_, 0);
lean_inc_ref(v_fn_1022_);
lean_dec_ref_known(v_e_980_, 2);
v___x_1023_ = lean_apply_2(v_toPure_984_, lean_box(0), v_fn_1022_);
return v___x_1023_;
}
case 6:
{
lean_object* v_binderType_1024_; lean_object* v___x_1025_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_binderType_1024_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_binderType_1024_);
lean_dec_ref_known(v_e_980_, 3);
v___x_1025_ = lean_apply_2(v_toPure_984_, lean_box(0), v_binderType_1024_);
return v___x_1025_;
}
case 7:
{
lean_object* v_binderType_1026_; lean_object* v___x_1027_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_binderType_1026_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_binderType_1026_);
lean_dec_ref_known(v_e_980_, 3);
v___x_1027_ = lean_apply_2(v_toPure_984_, lean_box(0), v_binderType_1026_);
return v___x_1027_;
}
case 8:
{
lean_object* v_type_1028_; lean_object* v___x_1029_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_type_1028_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_type_1028_);
lean_dec_ref_known(v_e_980_, 4);
v___x_1029_ = lean_apply_2(v_toPure_984_, lean_box(0), v_type_1028_);
return v___x_1029_;
}
case 11:
{
lean_object* v_struct_1030_; lean_object* v___x_1031_; 
lean_inc(v_toPure_984_);
lean_dec_ref(v_inst_979_);
lean_dec_ref(v_inst_978_);
v_struct_1030_ = lean_ctor_get(v_e_980_, 2);
lean_inc_ref(v_struct_1030_);
lean_dec_ref_known(v_e_980_, 3);
v___x_1031_ = lean_apply_2(v_toPure_984_, lean_box(0), v_struct_1030_);
return v___x_1031_;
}
case 10:
{
lean_object* v_expr_1032_; 
v_expr_1032_ = lean_ctor_get(v_e_980_, 1);
lean_inc_ref(v_expr_1032_);
lean_dec_ref_known(v_e_980_, 2);
v_e_980_ = v_expr_1032_;
v_n_981_ = v___x_1000_;
goto _start;
}
default: 
{
v_e_988_ = v_e_980_;
v_c_989_ = v___x_1000_;
goto v___jp_987_;
}
}
}
v___jp_987_:
{
lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_990_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1, &l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__1);
v___x_991_ = l_Nat_reprFast(v_c_989_);
v___x_992_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
v___x_993_ = l_Lean_MessageData_ofFormat(v___x_992_);
v___x_994_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_990_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v___x_995_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Meta_lensCoord___redArg___closed__3);
v___x_996_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_994_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = l_Lean_MessageData_ofExpr(v_e_988_);
v___x_998_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_996_);
lean_ctor_set(v___x_998_, 1, v___x_997_);
v___x_999_ = l_Lean_throwError___redArg(v_inst_978_, v_inst_979_, v___x_998_);
return v___x_999_;
}
}
else
{
lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
lean_dec(v_n_981_);
v___x_1034_ = lean_obj_once(&l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3, &l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3_once, _init_l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___closed__3);
v___x_1035_ = l_Lean_MessageData_ofExpr(v_e_980_);
v___x_1036_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1034_);
lean_ctor_set(v___x_1036_, 1, v___x_1035_);
v___x_1037_ = l_Lean_throwError___redArg(v_inst_978_, v_inst_979_, v___x_1036_);
return v___x_1037_;
}
}
else
{
size_t v___x_1038_; lean_object* v___x_1039_; 
v___x_1038_ = lean_usize_of_nat(v_n_981_);
lean_dec(v_n_981_);
v___x_1039_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize(v_inst_978_, v_inst_979_, v_e_980_, v___x_1038_);
return v___x_1039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize___boxed(lean_object* v_inst_1040_, lean_object* v_inst_1041_, lean_object* v_e_1042_, lean_object* v_n_1043_){
_start:
{
size_t v_n_boxed_1044_; lean_object* v_res_1045_; 
v_n_boxed_1044_ = lean_unbox_usize(v_n_1043_);
lean_dec(v_n_1043_);
v_res_1045_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg___usize(v_inst_1040_, v_inst_1041_, v_e_1042_, v_n_boxed_1044_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw(lean_object* v_M_1046_, lean_object* v_inst_1047_, lean_object* v_inst_1048_, lean_object* v_e_1049_, lean_object* v_n_1050_){
_start:
{
lean_object* v___x_1051_; 
v___x_1051_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg(v_inst_1047_, v_inst_1048_, v_e_1049_, v_n_1050_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewSubexpr___redArg(lean_object* v_inst_1052_, lean_object* v_inst_1053_, lean_object* v_p_1054_, lean_object* v_root_1055_){
_start:
{
lean_object* v___f_1056_; lean_object* v___f_1057_; lean_object* v___f_1058_; lean_object* v___f_1059_; lean_object* v___f_1060_; lean_object* v___f_1061_; lean_object* v___f_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___f_1056_ = lean_ctor_get(v_inst_1052_, 0);
v___f_1057_ = lean_ctor_get(v_inst_1052_, 1);
lean_inc(v___f_1057_);
v___f_1058_ = lean_ctor_get(v___f_1056_, 0);
lean_inc_ref(v___f_1058_);
v___f_1059_ = lean_ctor_get(v___f_1056_, 1);
lean_inc(v___f_1059_);
v___f_1060_ = lean_ctor_get(v___f_1056_, 2);
lean_inc(v___f_1060_);
v___f_1061_ = lean_ctor_get(v___f_1056_, 3);
lean_inc(v___f_1061_);
v___f_1062_ = lean_ctor_get(v___f_1056_, 4);
lean_inc(v___f_1062_);
v___x_1063_ = l_Lean_instInhabitedExpr;
v___x_1064_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw), 5, 3);
lean_closure_set(v___x_1064_, 0, lean_box(0));
lean_closure_set(v___x_1064_, 1, v_inst_1052_);
lean_closure_set(v___x_1064_, 2, v_inst_1053_);
v___x_1065_ = l_Lean_SubExpr_Pos_foldlM___flat___redArg(v___x_1063_, v___f_1058_, v___f_1059_, v___f_1060_, v___f_1061_, v___f_1062_, v___f_1057_, v___x_1064_, v_root_1055_, v_p_1054_);
lean_dec(v___f_1062_);
lean_dec(v___f_1061_);
lean_dec(v___f_1060_);
lean_dec_ref(v___f_1058_);
return v___x_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewSubexpr(lean_object* v_M_1066_, lean_object* v_inst_1067_, lean_object* v_inst_1068_, lean_object* v_p_1069_, lean_object* v_root_1070_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_Lean_Core_viewSubexpr___redArg(v_inst_1067_, v_inst_1068_, v_p_1069_, v_root_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord(lean_object* v_x_1072_, lean_object* v_x_1073_){
_start:
{
lean_object* v___x_1074_; uint8_t v___x_1075_; 
v___x_1074_ = lean_unsigned_to_nat(1u);
v___x_1075_ = lean_nat_dec_eq(v_x_1072_, v___x_1074_);
if (v___x_1075_ == 0)
{
lean_object* v___x_1076_; uint8_t v___x_1077_; 
v___x_1076_ = lean_unsigned_to_nat(2u);
v___x_1077_ = lean_nat_dec_eq(v_x_1072_, v___x_1076_);
if (v___x_1077_ == 0)
{
lean_object* v___x_1078_; 
lean_dec_ref(v_x_1073_);
v___x_1078_ = lean_box(0);
return v___x_1078_;
}
else
{
if (lean_obj_tag(v_x_1073_) == 8)
{
lean_object* v_declName_1079_; lean_object* v_type_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; 
v_declName_1079_ = lean_ctor_get(v_x_1073_, 0);
lean_inc(v_declName_1079_);
v_type_1080_ = lean_ctor_get(v_x_1073_, 1);
lean_inc_ref(v_type_1080_);
lean_dec_ref_known(v_x_1073_, 4);
v___x_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1081_, 0, v_declName_1079_);
lean_ctor_set(v___x_1081_, 1, v_type_1080_);
v___x_1082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1082_, 0, v___x_1081_);
return v___x_1082_;
}
else
{
lean_object* v___x_1083_; 
lean_dec_ref(v_x_1073_);
v___x_1083_ = lean_box(0);
return v___x_1083_;
}
}
}
else
{
lean_object* v_n_1085_; lean_object* v_y_1086_; 
switch(lean_obj_tag(v_x_1073_))
{
case 6:
{
lean_object* v_binderName_1089_; lean_object* v_binderType_1090_; 
v_binderName_1089_ = lean_ctor_get(v_x_1073_, 0);
lean_inc(v_binderName_1089_);
v_binderType_1090_ = lean_ctor_get(v_x_1073_, 1);
lean_inc_ref(v_binderType_1090_);
lean_dec_ref_known(v_x_1073_, 3);
v_n_1085_ = v_binderName_1089_;
v_y_1086_ = v_binderType_1090_;
goto v___jp_1084_;
}
case 7:
{
lean_object* v_binderName_1091_; lean_object* v_binderType_1092_; 
v_binderName_1091_ = lean_ctor_get(v_x_1073_, 0);
lean_inc(v_binderName_1091_);
v_binderType_1092_ = lean_ctor_get(v_x_1073_, 1);
lean_inc_ref(v_binderType_1092_);
lean_dec_ref_known(v_x_1073_, 3);
v_n_1085_ = v_binderName_1091_;
v_y_1086_ = v_binderType_1092_;
goto v___jp_1084_;
}
default: 
{
lean_object* v___x_1093_; 
lean_dec_ref(v_x_1073_);
v___x_1093_ = lean_box(0);
return v___x_1093_;
}
}
v___jp_1084_:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1087_, 0, v_n_1085_);
lean_ctor_set(v___x_1087_, 1, v_y_1086_);
v___x_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
return v___x_1088_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord___boxed(lean_object* v_x_1094_, lean_object* v_x_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord(v_x_1094_, v_x_1095_);
lean_dec(v_x_1094_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__0(lean_object* v_toPure_1097_, lean_object* v_c_1098_, lean_object* v_snd_1099_, lean_object* v_fst_1100_, lean_object* v_e_u2082_1101_){
_start:
{
lean_object* v___y_1103_; lean_object* v___x_1106_; 
v___x_1106_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewBindersCoord(v_c_1098_, v_snd_1099_);
if (lean_obj_tag(v___x_1106_) == 0)
{
v___y_1103_ = v_fst_1100_;
goto v___jp_1102_;
}
else
{
lean_object* v_val_1107_; lean_object* v___x_1108_; 
v_val_1107_ = lean_ctor_get(v___x_1106_, 0);
lean_inc(v_val_1107_);
lean_dec_ref_known(v___x_1106_, 1);
v___x_1108_ = lean_array_push(v_fst_1100_, v_val_1107_);
v___y_1103_ = v___x_1108_;
goto v___jp_1102_;
}
v___jp_1102_:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; 
v___x_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1104_, 0, v___y_1103_);
lean_ctor_set(v___x_1104_, 1, v_e_u2082_1101_);
v___x_1105_ = lean_apply_2(v_toPure_1097_, lean_box(0), v___x_1104_);
return v___x_1105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__0___boxed(lean_object* v_toPure_1109_, lean_object* v_c_1110_, lean_object* v_snd_1111_, lean_object* v_fst_1112_, lean_object* v_e_u2082_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l_Lean_Core_viewBinders___redArg___lam__0(v_toPure_1109_, v_c_1110_, v_snd_1111_, v_fst_1112_, v_e_u2082_1113_);
lean_dec(v_c_1110_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__1(lean_object* v_toPure_1115_, lean_object* v_inst_1116_, lean_object* v_inst_1117_, lean_object* v_toBind_1118_, lean_object* v_x_1119_, lean_object* v_c_1120_){
_start:
{
lean_object* v_fst_1121_; lean_object* v_snd_1122_; lean_object* v___f_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v_fst_1121_ = lean_ctor_get(v_x_1119_, 0);
lean_inc(v_fst_1121_);
v_snd_1122_ = lean_ctor_get(v_x_1119_, 1);
lean_inc_n(v_snd_1122_, 2);
lean_dec_ref(v_x_1119_);
lean_inc(v_c_1120_);
v___f_1123_ = lean_alloc_closure((void*)(l_Lean_Core_viewBinders___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1123_, 0, v_toPure_1115_);
lean_closure_set(v___f_1123_, 1, v_c_1120_);
lean_closure_set(v___f_1123_, 2, v_snd_1122_);
lean_closure_set(v___f_1123_, 3, v_fst_1121_);
v___x_1124_ = l___private_Lean_Meta_ExprLens_0__Lean_Core_viewCoordRaw___redArg(v_inst_1116_, v_inst_1117_, v_snd_1122_, v_c_1120_);
v___x_1125_ = lean_apply_4(v_toBind_1118_, lean_box(0), lean_box(0), v___x_1124_, v___f_1123_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg___lam__2(lean_object* v_toPure_1126_, lean_object* v_____x_1127_){
_start:
{
lean_object* v_fst_1128_; lean_object* v___x_1129_; 
v_fst_1128_ = lean_ctor_get(v_____x_1127_, 0);
lean_inc(v_fst_1128_);
lean_dec_ref(v_____x_1127_);
v___x_1129_ = lean_apply_2(v_toPure_1126_, lean_box(0), v_fst_1128_);
return v___x_1129_;
}
}
static lean_object* _init_l_Lean_Core_viewBinders___redArg___closed__0(void){
_start:
{
lean_object* v___x_1130_; 
v___x_1130_ = l_Array_instInhabited___redArg();
return v___x_1130_;
}
}
static lean_object* _init_l_Lean_Core_viewBinders___redArg___closed__1(void){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1131_ = l_Lean_instInhabitedExpr;
v___x_1132_ = lean_obj_once(&l_Lean_Core_viewBinders___redArg___closed__0, &l_Lean_Core_viewBinders___redArg___closed__0_once, _init_l_Lean_Core_viewBinders___redArg___closed__0);
v___x_1133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1133_, 0, v___x_1132_);
lean_ctor_set(v___x_1133_, 1, v___x_1131_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders___redArg(lean_object* v_inst_1136_, lean_object* v_inst_1137_, lean_object* v_p_1138_, lean_object* v_root_1139_){
_start:
{
lean_object* v_toApplicative_1140_; lean_object* v_toBind_1141_; lean_object* v_toFunctor_1142_; lean_object* v_toPure_1143_; lean_object* v_toSeq_1144_; lean_object* v_toSeqLeft_1145_; lean_object* v_toSeqRight_1146_; lean_object* v___x_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v_toApplicative_1140_ = lean_ctor_get(v_inst_1136_, 0);
v_toBind_1141_ = lean_ctor_get(v_inst_1136_, 1);
lean_inc_n(v_toBind_1141_, 3);
v_toFunctor_1142_ = lean_ctor_get(v_toApplicative_1140_, 0);
lean_inc_ref(v_toFunctor_1142_);
v_toPure_1143_ = lean_ctor_get(v_toApplicative_1140_, 1);
lean_inc_n(v_toPure_1143_, 3);
v_toSeq_1144_ = lean_ctor_get(v_toApplicative_1140_, 2);
lean_inc(v_toSeq_1144_);
v_toSeqLeft_1145_ = lean_ctor_get(v_toApplicative_1140_, 3);
lean_inc(v_toSeqLeft_1145_);
v_toSeqRight_1146_ = lean_ctor_get(v_toApplicative_1140_, 4);
lean_inc(v_toSeqRight_1146_);
v___x_1147_ = lean_obj_once(&l_Lean_Core_viewBinders___redArg___closed__1, &l_Lean_Core_viewBinders___redArg___closed__1_once, _init_l_Lean_Core_viewBinders___redArg___closed__1);
v___f_1148_ = lean_alloc_closure((void*)(l_Lean_Core_viewBinders___redArg___lam__1), 6, 4);
lean_closure_set(v___f_1148_, 0, v_toPure_1143_);
lean_closure_set(v___f_1148_, 1, v_inst_1136_);
lean_closure_set(v___f_1148_, 2, v_inst_1137_);
lean_closure_set(v___f_1148_, 3, v_toBind_1141_);
v___f_1149_ = lean_alloc_closure((void*)(l_Lean_Core_viewBinders___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1149_, 0, v_toPure_1143_);
v___x_1150_ = ((lean_object*)(l_Lean_Core_viewBinders___redArg___closed__2));
v___x_1151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1151_, 0, v___x_1150_);
lean_ctor_set(v___x_1151_, 1, v_root_1139_);
v___x_1152_ = l_Lean_SubExpr_Pos_foldlM___flat___redArg(v___x_1147_, v_toFunctor_1142_, v_toPure_1143_, v_toSeq_1144_, v_toSeqLeft_1145_, v_toSeqRight_1146_, v_toBind_1141_, v___f_1148_, v___x_1151_, v_p_1138_);
lean_dec(v_toSeqRight_1146_);
lean_dec(v_toSeqLeft_1145_);
lean_dec(v_toSeq_1144_);
lean_dec_ref(v_toFunctor_1142_);
v___x_1153_ = lean_apply_4(v_toBind_1141_, lean_box(0), lean_box(0), v___x_1152_, v___f_1149_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_viewBinders(lean_object* v_M_1154_, lean_object* v_inst_1155_, lean_object* v_inst_1156_, lean_object* v_p_1157_, lean_object* v_root_1158_){
_start:
{
lean_object* v___x_1159_; 
v___x_1159_ = l_Lean_Core_viewBinders___redArg(v_inst_1155_, v_inst_1156_, v_p_1157_, v_root_1158_);
return v___x_1159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_numBinders___redArg(lean_object* v_inst_1161_, lean_object* v_inst_1162_, lean_object* v_p_1163_, lean_object* v_e_1164_){
_start:
{
lean_object* v_toApplicative_1165_; lean_object* v_toFunctor_1166_; lean_object* v_map_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v_toApplicative_1165_ = lean_ctor_get(v_inst_1161_, 0);
v_toFunctor_1166_ = lean_ctor_get(v_toApplicative_1165_, 0);
v_map_1167_ = lean_ctor_get(v_toFunctor_1166_, 0);
lean_inc(v_map_1167_);
v___x_1168_ = ((lean_object*)(l_Lean_Core_numBinders___redArg___closed__0));
v___x_1169_ = l_Lean_Core_viewBinders___redArg(v_inst_1161_, v_inst_1162_, v_p_1163_, v_e_1164_);
v___x_1170_ = lean_apply_4(v_map_1167_, lean_box(0), lean_box(0), v___x_1168_, v___x_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_numBinders(lean_object* v_M_1171_, lean_object* v_inst_1172_, lean_object* v_inst_1173_, lean_object* v_p_1174_, lean_object* v_e_1175_){
_start:
{
lean_object* v___x_1176_; 
v___x_1176_ = l_Lean_Core_numBinders___redArg(v_inst_1172_, v_inst_1173_, v_p_1174_, v_e_1175_);
return v___x_1176_;
}
}
lean_object* runtime_initialize_Lean_SubExpr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_ExprLens(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_SubExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_ExprLens(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_SubExpr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_ExprLens(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_SubExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ExprLens(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_ExprLens(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_ExprLens(builtin);
}
#ifdef __cplusplus
}
#endif
