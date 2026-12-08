// Lean compiler output
// Module: Lean.Meta.Sym.Arith.Functions
// Imports: public import Lean.Meta.Sym.Arith.MonadRing public import Lean.Meta.Sym.Arith.MonadSemiring import Init.Grind.Ring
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
extern lean_object* l_Lean_Nat_mkType;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_Meta_isExprDefEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
uint8_t l_Lean_Expr_hasLevelParam(lean_object*);
uint8_t l_Lean_Environment_isImportedConst(lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Arith_MonadCanon_synthInstance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Int_mkType;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__2_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__2_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__2_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__3_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Sym"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__3_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__3_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__4_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Arith"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__4_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__4_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__5_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "checkedInstsExt"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__5_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__5_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__2_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__3_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(243, 157, 148, 19, 62, 70, 252, 55)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__4_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(199, 78, 101, 187, 224, 73, 195, 34)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__5_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(14, 148, 45, 23, 72, 132, 114, 16)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_checkedInstsExt;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "error while initializing arithmetic operators:\ninstance for `"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "` "};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "\nis not definitionally equal to the expected one "};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "\nwhen only reducible definitions and instances are reduced"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__6 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Semiring"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "npow"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 91, 39, 101, 227, 157, 49, 255)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hPow"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HPow"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 188, 136, 200, 106, 253, 76, 178)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "natCast"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 97, 73, 37, 143, 22, 233, 204)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "NatCast"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(65, 128, 63, 191, 243, 154, 52, 80)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hSMul"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instHSMul"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(131, 168, 246, 170, 1, 89, 173, 16)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "HSMul"};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(226, 107, 25, 48, 80, 144, 236, 217)}};
static const lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "nsmul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(201, 91, 174, 144, 107, 56, 221, 203)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Ring"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "zsmul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(150, 37, 191, 247, 137, 26, 61, 190)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHAdd"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 81, 239, 34, 203, 244, 36, 133)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toAdd"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(7, 205, 186, 60, 7, 38, 135, 75)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__6_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHMul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(177, 107, 107, 59, 202, 230, 169, 251)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toMul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(232, 23, 103, 115, 5, 120, 143, 98)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__6_value),LEAN_SCALAR_PTR_LITERAL(248, 227, 200, 215, 229, 255, 92, 22)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHSub"};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(32, 225, 92, 14, 170, 61, 170, 140)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toSub"};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(8, 241, 181, 204, 215, 46, 40, 252)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HSub"};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(121, 130, 45, 212, 110, 237, 236, 233)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hSub"};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(121, 130, 45, 212, 110, 237, 236, 233)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__6_value),LEAN_SCALAR_PTR_LITERAL(231, 253, 204, 163, 168, 77, 27, 58)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toNeg"};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 233, 103, 154, 53, 22, 86, 139)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cast"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(181, 4, 252, 84, 28, 16, 24, 6)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "intCast"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 189, 244, 99, 68, 50, 19, 202)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "IntCast"};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__2_value),LEAN_SCALAR_PTR_LITERAL(63, 186, 193, 83, 149, 255, 18, 69)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Field"};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toInv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 164, 44, 189, 207, 226, 143, 119)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(101, 152, 64, 108, 234, 163, 46, 107)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Inv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__3_value),LEAN_SCALAR_PTR_LITERAL(142, 68, 231, 210, 96, 163, 154, 19)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__4_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__3_value),LEAN_SCALAR_PTR_LITERAL(142, 68, 231, 210, 96, 163, 154, 19)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__5_value),LEAN_SCALAR_PTR_LITERAL(63, 31, 248, 222, 13, 64, 40, 141)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "internal error: type is not a field"};
static const lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__7_value;
static lean_once_cell_t l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "instHDiv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 70, 113, 198, 157, 211, 131, 18)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toDiv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 164, 44, 189, 207, 226, 143, 119)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 88, 233, 125, 69, 12, 189, 21)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HDiv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(74, 223, 78, 88, 255, 236, 144, 164)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__5_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hDiv"};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(74, 223, 78, 88, 255, 236, 144, 164)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__6_value),LEAN_SCALAR_PTR_LITERAL(26, 183, 188, 240, 156, 118, 170, 84)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zpow"};
static const lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 164, 44, 189, 207, 226, 143, 119)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 220, 161, 90, 16, 219, 47, 173)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "OfSemiring"};
static const lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "toQ"};
static const lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_2),((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 53, 64, 113, 205, 30, 141, 114)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value_aux_3),((lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(232, 146, 236, 221, 122, 127, 105, 70)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__3(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "AddRightCancel"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__1_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(33, 101, 175, 31, 110, 234, 168, 33)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Add"};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(123, 91, 0, 102, 155, 93, 69, 240)}};
static const lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg(){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___closed__1);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v___dummy_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg();
return v_res_7_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___redArg();
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_9_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_(lean_object* v___x_11_){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_13_ = lean_st_mk_ref(v___x_11_);
v___x_14_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2____boxed(lean_object* v___x_16_, lean_object* v___y_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_(v___x_16_);
return v_res_18_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_19_; lean_object* v___f_20_; 
v___x_19_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__spec__0___closed__0);
v___f_20_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___lam__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_20_, 0, v___x_19_);
return v___f_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; uint8_t v___x_37_; lean_object* v___x_38_; 
v___f_33_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__0_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_);
v___x_34_ = lean_box(0);
v___x_35_ = lean_box(2);
v___x_36_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn___closed__6_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_));
v___x_37_ = 0;
v___x_38_ = l_Lean_registerEnvExtension___redArg(v___f_33_, v___x_34_, v___x_35_, v___x_36_, v___x_37_, v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2____boxed(lean_object* v_a_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_();
return v_res_40_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0(lean_object* v_env_41_, uint8_t v___x_42_, lean_object* v_e_43_){
_start:
{
if (lean_obj_tag(v_e_43_) == 4)
{
lean_object* v_declName_44_; uint8_t v___x_45_; 
v_declName_44_ = lean_ctor_get(v_e_43_, 0);
v___x_45_ = l_Lean_Environment_isImportedConst(v_env_41_, v_declName_44_);
if (v___x_45_ == 0)
{
uint8_t v___x_46_; 
v___x_46_ = 1;
return v___x_46_;
}
else
{
return v___x_42_;
}
}
else
{
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0___boxed(lean_object* v_env_47_, lean_object* v___x_48_, lean_object* v_e_49_){
_start:
{
uint8_t v___x_182__boxed_50_; uint8_t v_res_51_; lean_object* v_r_52_; 
v___x_182__boxed_50_ = lean_unbox(v___x_48_);
v_res_51_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0(v_env_47_, v___x_182__boxed_50_, v_e_49_);
lean_dec_ref(v_e_49_);
lean_dec_ref(v_env_47_);
v_r_52_ = lean_box(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported(lean_object* v_env_53_, lean_object* v_e_54_){
_start:
{
uint8_t v___x_55_; 
v___x_55_ = l_Lean_Expr_hasFVar(v_e_54_);
if (v___x_55_ == 0)
{
uint8_t v___x_56_; 
v___x_56_ = l_Lean_Expr_hasMVar(v_e_54_);
if (v___x_56_ == 0)
{
uint8_t v___x_57_; 
v___x_57_ = l_Lean_Expr_hasLevelParam(v_e_54_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; lean_object* v___f_59_; lean_object* v___x_60_; 
v___x_58_ = lean_box(v___x_57_);
v___f_59_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___lam__0___boxed), 3, 2);
lean_closure_set(v___f_59_, 0, v_env_53_);
lean_closure_set(v___f_59_, 1, v___x_58_);
v___x_60_ = lean_find_expr(v___f_59_, v_e_54_);
lean_dec_ref(v___f_59_);
if (lean_obj_tag(v___x_60_) == 0)
{
uint8_t v___x_61_; 
v___x_61_ = 1;
return v___x_61_;
}
else
{
lean_dec_ref_known(v___x_60_, 1);
return v___x_57_;
}
}
else
{
lean_dec_ref(v_env_53_);
return v___x_56_;
}
}
else
{
lean_dec_ref(v_env_53_);
return v___x_55_;
}
}
else
{
uint8_t v___x_62_; 
lean_dec_ref(v_env_53_);
v___x_62_ = 0;
return v___x_62_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported___boxed(lean_object* v_env_63_, lean_object* v_e_64_){
_start:
{
uint8_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported(v_env_63_, v_e_64_);
lean_dec_ref(v_e_64_);
v_r_66_ = lean_box(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize(lean_object* v_keys_67_, lean_object* v_vals_68_, size_t v_i_69_, lean_object* v_fst_70_, lean_object* v_snd_71_){
_start:
{
size_t v___x_72_; uint8_t v___x_73_; 
v___x_72_ = lean_array_size(v_keys_67_);
v___x_73_ = lean_usize_dec_lt(v_i_69_, v___x_72_);
if (v___x_73_ == 0)
{
return v___x_73_;
}
else
{
lean_object* v_k_x27_74_; lean_object* v_fst_75_; lean_object* v_snd_76_; uint8_t v___x_81_; 
v_k_x27_74_ = lean_array_uget_borrowed(v_keys_67_, v_i_69_);
v_fst_75_ = lean_ctor_get(v_k_x27_74_, 0);
v_snd_76_ = lean_ctor_get(v_k_x27_74_, 1);
v___x_81_ = lean_expr_eqv(v_fst_70_, v_fst_75_);
if (v___x_81_ == 0)
{
goto v___jp_77_;
}
else
{
uint8_t v___x_82_; 
v___x_82_ = lean_expr_eqv(v_snd_71_, v_snd_76_);
if (v___x_82_ == 0)
{
goto v___jp_77_;
}
else
{
return v___x_73_;
}
}
v___jp_77_:
{
size_t v___x_78_; size_t v___x_79_; 
v___x_78_ = ((size_t)1ULL);
v___x_79_ = lean_usize_add(v_i_69_, v___x_78_);
v_i_69_ = v___x_79_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(lean_object* v_keys_83_, lean_object* v_vals_84_, lean_object* v_i_85_, lean_object* v_fst_86_, lean_object* v_snd_87_){
_start:
{
uint8_t v___x_88_; 
v___x_88_ = lean_is_scalar(v_i_85_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_array_get_size(v_keys_83_);
v___x_90_ = lean_nat_dec_lt(v_i_85_, v___x_89_);
if (v___x_90_ == 0)
{
lean_dec(v_i_85_);
return v___x_90_;
}
else
{
lean_object* v_k_x27_91_; lean_object* v_fst_92_; lean_object* v_snd_93_; uint8_t v___x_98_; 
v_k_x27_91_ = lean_array_fget_borrowed(v_keys_83_, v_i_85_);
v_fst_92_ = lean_ctor_get(v_k_x27_91_, 0);
v_snd_93_ = lean_ctor_get(v_k_x27_91_, 1);
v___x_98_ = lean_expr_eqv(v_fst_86_, v_fst_92_);
if (v___x_98_ == 0)
{
goto v___jp_94_;
}
else
{
uint8_t v___x_99_; 
v___x_99_ = lean_expr_eqv(v_snd_87_, v_snd_93_);
if (v___x_99_ == 0)
{
goto v___jp_94_;
}
else
{
lean_dec(v_i_85_);
return v___x_90_;
}
}
v___jp_94_:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_unsigned_to_nat(1u);
v___x_96_ = lean_nat_add(v_i_85_, v___x_95_);
lean_dec(v_i_85_);
v_i_85_ = v___x_96_;
goto _start;
}
}
}
else
{
size_t v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_usize_of_nat(v_i_85_);
lean_dec(v_i_85_);
v___x_101_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize(v_keys_83_, v_vals_84_, v___x_100_, v_fst_86_, v_snd_87_);
return v___x_101_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize___boxed(lean_object* v_keys_102_, lean_object* v_vals_103_, lean_object* v_i_104_, lean_object* v_fst_105_, lean_object* v_snd_106_){
_start:
{
size_t v_i_boxed_107_; uint8_t v_res_108_; lean_object* v_r_109_; 
v_i_boxed_107_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_res_108_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___usize(v_keys_102_, v_vals_103_, v_i_boxed_107_, v_fst_105_, v_snd_106_);
lean_dec_ref(v_snd_106_);
lean_dec_ref(v_fst_105_);
lean_dec_ref(v_vals_103_);
lean_dec_ref(v_keys_102_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg___boxed(lean_object* v_keys_110_, lean_object* v_vals_111_, lean_object* v_i_112_, lean_object* v_fst_113_, lean_object* v_snd_114_){
_start:
{
uint8_t v_res_115_; lean_object* v_r_116_; 
v_res_115_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(v_keys_110_, v_vals_111_, v_i_112_, v_fst_113_, v_snd_114_);
lean_dec_ref(v_snd_114_);
lean_dec_ref(v_fst_113_);
lean_dec_ref(v_vals_111_);
lean_dec_ref(v_keys_110_);
v_r_116_ = lean_box(v_res_115_);
return v_r_116_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg(lean_object* v_x_117_, size_t v_x_118_, lean_object* v_x_119_){
_start:
{
if (lean_obj_tag(v_x_117_) == 0)
{
lean_object* v_es_120_; lean_object* v___x_121_; size_t v___x_122_; size_t v___x_123_; lean_object* v_j_124_; lean_object* v___x_125_; 
v_es_120_ = lean_ctor_get(v_x_117_, 0);
v___x_121_ = lean_box(2);
v___x_122_ = ((size_t)31ULL);
v___x_123_ = lean_usize_land(v_x_118_, v___x_122_);
v_j_124_ = lean_usize_to_nat(v___x_123_);
v___x_125_ = lean_array_get_borrowed(v___x_121_, v_es_120_, v_j_124_);
lean_dec(v_j_124_);
switch(lean_obj_tag(v___x_125_))
{
case 0:
{
lean_object* v_key_126_; lean_object* v_fst_127_; lean_object* v_snd_128_; lean_object* v_fst_129_; lean_object* v_snd_130_; uint8_t v___x_131_; 
v_key_126_ = lean_ctor_get(v___x_125_, 0);
v_fst_127_ = lean_ctor_get(v_x_119_, 0);
v_snd_128_ = lean_ctor_get(v_x_119_, 1);
v_fst_129_ = lean_ctor_get(v_key_126_, 0);
v_snd_130_ = lean_ctor_get(v_key_126_, 1);
v___x_131_ = lean_expr_eqv(v_fst_127_, v_fst_129_);
if (v___x_131_ == 0)
{
return v___x_131_;
}
else
{
uint8_t v___x_132_; 
v___x_132_ = lean_expr_eqv(v_snd_128_, v_snd_130_);
return v___x_132_;
}
}
case 1:
{
lean_object* v_node_133_; size_t v___x_134_; size_t v___x_135_; 
v_node_133_ = lean_ctor_get(v___x_125_, 0);
v___x_134_ = ((size_t)5ULL);
v___x_135_ = lean_usize_shift_right(v_x_118_, v___x_134_);
v_x_117_ = v_node_133_;
v_x_118_ = v___x_135_;
goto _start;
}
default: 
{
uint8_t v___x_137_; 
v___x_137_ = 0;
return v___x_137_;
}
}
}
else
{
lean_object* v_ks_138_; lean_object* v_vs_139_; lean_object* v___f_140_; lean_object* v___f_141_; lean_object* v___x_142_; uint8_t v___x_143_; 
v_ks_138_ = lean_ctor_get(v_x_117_, 0);
v_vs_139_ = lean_ctor_get(v_x_117_, 1);
v___f_140_ = lean_ctor_get(v_x_119_, 0);
v___f_141_ = lean_ctor_get(v_x_119_, 1);
v___x_142_ = lean_unsigned_to_nat(0u);
v___x_143_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(v_ks_138_, v_vs_139_, v___x_142_, v___f_140_, v___f_141_);
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg___boxed(lean_object* v_x_144_, lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
size_t v_x_3763__boxed_147_; uint8_t v_res_148_; lean_object* v_r_149_; 
v_x_3763__boxed_147_ = lean_unbox_usize(v_x_145_);
lean_dec(v_x_145_);
v_res_148_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg(v_x_144_, v_x_3763__boxed_147_, v_x_146_);
lean_dec_ref(v_x_146_);
lean_dec_ref(v_x_144_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg(lean_object* v_x_150_, lean_object* v_x_151_){
_start:
{
lean_object* v_fst_152_; lean_object* v_snd_153_; uint64_t v___x_154_; uint64_t v___x_155_; uint64_t v___x_156_; size_t v___x_157_; uint8_t v___x_158_; 
v_fst_152_ = lean_ctor_get(v_x_151_, 0);
v_snd_153_ = lean_ctor_get(v_x_151_, 1);
v___x_154_ = l_Lean_Expr_hash(v_fst_152_);
v___x_155_ = l_Lean_Expr_hash(v_snd_153_);
v___x_156_ = lean_uint64_mix_hash(v___x_154_, v___x_155_);
v___x_157_ = lean_uint64_to_usize(v___x_156_);
v___x_158_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg(v_x_150_, v___x_157_, v_x_151_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg___boxed(lean_object* v_x_159_, lean_object* v_x_160_){
_start:
{
uint8_t v_res_161_; lean_object* v_r_162_; 
v_res_161_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg(v_x_159_, v_x_160_);
lean_dec_ref(v_x_160_);
lean_dec_ref(v_x_159_);
v_r_162_ = lean_box(v_res_161_);
return v_r_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2(lean_object* v_msgData_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_){
_start:
{
lean_object* v___x_169_; lean_object* v_env_170_; uint8_t v___x_171_; lean_object* v_env_172_; lean_object* v___x_173_; lean_object* v_toCold_174_; lean_object* v_mctx_175_; lean_object* v_lctx_176_; lean_object* v_options_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_169_ = lean_st_ref_get(v___y_167_);
v_env_170_ = lean_ctor_get(v___x_169_, 0);
lean_inc_ref(v_env_170_);
lean_dec(v___x_169_);
v___x_171_ = 0;
v_env_172_ = l_Lean_Environment_setRecordingDeps(v_env_170_, v___x_171_);
v___x_173_ = lean_st_ref_get(v___y_165_);
v_toCold_174_ = lean_ctor_get(v___y_166_, 0);
v_mctx_175_ = lean_ctor_get(v___x_173_, 0);
lean_inc_ref(v_mctx_175_);
lean_dec(v___x_173_);
v_lctx_176_ = lean_ctor_get(v___y_164_, 2);
v_options_177_ = lean_ctor_get(v_toCold_174_, 2);
lean_inc_ref(v_options_177_);
lean_inc_ref(v_lctx_176_);
v___x_178_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_178_, 0, v_env_172_);
lean_ctor_set(v___x_178_, 1, v_mctx_175_);
lean_ctor_set(v___x_178_, 2, v_lctx_176_);
lean_ctor_set(v___x_178_, 3, v_options_177_);
v___x_179_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_178_);
lean_ctor_set(v___x_179_, 1, v_msgData_163_);
v___x_180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_180_, 0, v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2___boxed(lean_object* v_msgData_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2(v_msgData_181_, v___y_182_, v___y_183_, v___y_184_, v___y_185_);
lean_dec(v___y_185_);
lean_dec_ref(v___y_184_);
lean_dec(v___y_183_);
lean_dec_ref(v___y_182_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg(lean_object* v_msg_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_, lean_object* v___y_192_){
_start:
{
lean_object* v_ref_194_; lean_object* v___x_195_; lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_204_; 
v_ref_194_ = lean_ctor_get(v___y_191_, 2);
v___x_195_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1_spec__2(v_msg_188_, v___y_189_, v___y_190_, v___y_191_, v___y_192_);
v_a_196_ = lean_ctor_get(v___x_195_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_195_);
if (v_isSharedCheck_204_ == 0)
{
v___x_198_ = v___x_195_;
v_isShared_199_ = v_isSharedCheck_204_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_195_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_204_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_200_; lean_object* v___x_202_; 
lean_inc(v_ref_194_);
v___x_200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_200_, 0, v_ref_194_);
lean_ctor_set(v___x_200_, 1, v_a_196_);
if (v_isShared_199_ == 0)
{
lean_ctor_set_tag(v___x_198_, 1);
lean_ctor_set(v___x_198_, 0, v___x_200_);
v___x_202_ = v___x_198_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___x_200_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg___boxed(lean_object* v_msg_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg(v_msg_205_, v___y_206_, v___y_207_, v___y_208_, v___y_209_);
lean_dec(v___y_209_);
lean_dec_ref(v___y_208_);
lean_dec(v___y_207_);
lean_dec_ref(v___y_206_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize(lean_object* v_x_212_, size_t v_x_213_, lean_object* v_x_214_, lean_object* v_x_215_){
_start:
{
lean_object* v_ks_216_; lean_object* v_vs_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_251_; 
v_ks_216_ = lean_ctor_get(v_x_212_, 0);
v_vs_217_ = lean_ctor_get(v_x_212_, 1);
v_isSharedCheck_251_ = !lean_is_exclusive(v_x_212_);
if (v_isSharedCheck_251_ == 0)
{
v___x_219_ = v_x_212_;
v_isShared_220_ = v_isSharedCheck_251_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_vs_217_);
lean_inc(v_ks_216_);
lean_dec(v_x_212_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_251_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
size_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = lean_array_size(v_ks_216_);
v___x_222_ = lean_usize_dec_lt(v_x_213_, v___x_221_);
if (v___x_222_ == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_226_; 
v___x_223_ = lean_array_push(v_ks_216_, v_x_214_);
v___x_224_ = lean_array_push(v_vs_217_, v_x_215_);
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 1, v___x_224_);
lean_ctor_set(v___x_219_, 0, v___x_223_);
v___x_226_ = v___x_219_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v___x_224_);
v___x_226_ = v_reuseFailAlloc_227_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
return v___x_226_;
}
}
else
{
lean_object* v_fst_228_; lean_object* v_snd_229_; lean_object* v_k_x27_230_; lean_object* v_fst_231_; lean_object* v_snd_232_; lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_250_; 
v_fst_228_ = lean_ctor_get(v_x_214_, 0);
v_snd_229_ = lean_ctor_get(v_x_214_, 1);
v_k_x27_230_ = lean_array_uget(v_ks_216_, v_x_213_);
v_fst_231_ = lean_ctor_get(v_k_x27_230_, 0);
v_snd_232_ = lean_ctor_get(v_k_x27_230_, 1);
v_isSharedCheck_250_ = !lean_is_exclusive(v_k_x27_230_);
if (v_isSharedCheck_250_ == 0)
{
v___x_234_ = v_k_x27_230_;
v_isShared_235_ = v_isSharedCheck_250_;
goto v_resetjp_233_;
}
else
{
lean_inc(v_snd_232_);
lean_inc(v_fst_231_);
lean_dec(v_k_x27_230_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_250_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
uint8_t v___x_243_; 
v___x_243_ = lean_expr_eqv(v_fst_228_, v_fst_231_);
lean_dec(v_fst_231_);
if (v___x_243_ == 0)
{
lean_del_object(v___x_234_);
lean_dec(v_snd_232_);
goto v___jp_236_;
}
else
{
uint8_t v___x_244_; 
v___x_244_ = lean_expr_eqv(v_snd_229_, v_snd_232_);
lean_dec(v_snd_232_);
if (v___x_244_ == 0)
{
lean_del_object(v___x_234_);
goto v___jp_236_;
}
else
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_248_; 
lean_del_object(v___x_219_);
v___x_245_ = lean_array_uset(v_ks_216_, v_x_213_, v_x_214_);
v___x_246_ = lean_array_uset(v_vs_217_, v_x_213_, v_x_215_);
if (v_isShared_235_ == 0)
{
lean_ctor_set_tag(v___x_234_, 1);
lean_ctor_set(v___x_234_, 1, v___x_246_);
lean_ctor_set(v___x_234_, 0, v___x_245_);
v___x_248_ = v___x_234_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v___x_245_);
lean_ctor_set(v_reuseFailAlloc_249_, 1, v___x_246_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
}
v___jp_236_:
{
lean_object* v___x_238_; 
if (v_isShared_220_ == 0)
{
v___x_238_ = v___x_219_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_ks_216_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_vs_217_);
v___x_238_ = v_reuseFailAlloc_242_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
size_t v___x_239_; size_t v___x_240_; 
v___x_239_ = ((size_t)1ULL);
v___x_240_ = lean_usize_add(v_x_213_, v___x_239_);
v_x_212_ = v___x_238_;
v_x_213_ = v___x_240_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg(lean_object* v_x_252_, lean_object* v_x_253_, lean_object* v_x_254_, lean_object* v_x_255_){
_start:
{
uint8_t v___x_256_; 
v___x_256_ = lean_is_scalar(v_x_253_);
if (v___x_256_ == 0)
{
lean_object* v_ks_257_; lean_object* v_vs_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_292_; 
v_ks_257_ = lean_ctor_get(v_x_252_, 0);
v_vs_258_ = lean_ctor_get(v_x_252_, 1);
v_isSharedCheck_292_ = !lean_is_exclusive(v_x_252_);
if (v_isSharedCheck_292_ == 0)
{
v___x_260_ = v_x_252_;
v_isShared_261_ = v_isSharedCheck_292_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_vs_258_);
lean_inc(v_ks_257_);
lean_dec(v_x_252_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_292_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_262_ = lean_array_get_size(v_ks_257_);
v___x_263_ = lean_nat_dec_lt(v_x_253_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
lean_dec(v_x_253_);
v___x_264_ = lean_array_push(v_ks_257_, v_x_254_);
v___x_265_ = lean_array_push(v_vs_258_, v_x_255_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 1, v___x_265_);
lean_ctor_set(v___x_260_, 0, v___x_264_);
v___x_267_ = v___x_260_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
else
{
lean_object* v_fst_269_; lean_object* v_snd_270_; lean_object* v_k_x27_271_; lean_object* v_fst_272_; lean_object* v_snd_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_291_; 
v_fst_269_ = lean_ctor_get(v_x_254_, 0);
v_snd_270_ = lean_ctor_get(v_x_254_, 1);
v_k_x27_271_ = lean_array_fget(v_ks_257_, v_x_253_);
v_fst_272_ = lean_ctor_get(v_k_x27_271_, 0);
v_snd_273_ = lean_ctor_get(v_k_x27_271_, 1);
v_isSharedCheck_291_ = !lean_is_exclusive(v_k_x27_271_);
if (v_isSharedCheck_291_ == 0)
{
v___x_275_ = v_k_x27_271_;
v_isShared_276_ = v_isSharedCheck_291_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_snd_273_);
lean_inc(v_fst_272_);
lean_dec(v_k_x27_271_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_291_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
uint8_t v___x_284_; 
v___x_284_ = lean_expr_eqv(v_fst_269_, v_fst_272_);
lean_dec(v_fst_272_);
if (v___x_284_ == 0)
{
lean_del_object(v___x_275_);
lean_dec(v_snd_273_);
goto v___jp_277_;
}
else
{
uint8_t v___x_285_; 
v___x_285_ = lean_expr_eqv(v_snd_270_, v_snd_273_);
lean_dec(v_snd_273_);
if (v___x_285_ == 0)
{
lean_del_object(v___x_275_);
goto v___jp_277_;
}
else
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_289_; 
lean_del_object(v___x_260_);
v___x_286_ = lean_array_fset(v_ks_257_, v_x_253_, v_x_254_);
v___x_287_ = lean_array_fset(v_vs_258_, v_x_253_, v_x_255_);
lean_dec(v_x_253_);
if (v_isShared_276_ == 0)
{
lean_ctor_set_tag(v___x_275_, 1);
lean_ctor_set(v___x_275_, 1, v___x_287_);
lean_ctor_set(v___x_275_, 0, v___x_286_);
v___x_289_ = v___x_275_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_286_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v___x_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
v___jp_277_:
{
lean_object* v___x_279_; 
if (v_isShared_261_ == 0)
{
v___x_279_ = v___x_260_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_ks_257_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_vs_258_);
v___x_279_ = v_reuseFailAlloc_283_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_unsigned_to_nat(1u);
v___x_281_ = lean_nat_add(v_x_253_, v___x_280_);
lean_dec(v_x_253_);
v_x_252_ = v___x_279_;
v_x_253_ = v___x_281_;
goto _start;
}
}
}
}
}
}
else
{
size_t v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_usize_of_nat(v_x_253_);
lean_dec(v_x_253_);
v___x_294_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize(v_x_252_, v___x_293_, v_x_254_, v_x_255_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize___boxed(lean_object* v_x_295_, lean_object* v_x_296_, lean_object* v_x_297_, lean_object* v_x_298_){
_start:
{
size_t v_x_3954__boxed_299_; lean_object* v_res_300_; 
v_x_3954__boxed_299_ = lean_unbox_usize(v_x_296_);
lean_dec(v_x_296_);
v_res_300_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg___usize(v_x_295_, v_x_3954__boxed_299_, v_x_297_, v_x_298_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1___redArg(lean_object* v_n_301_, lean_object* v_k_302_, lean_object* v_v_303_){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_unsigned_to_nat(0u);
v___x_305_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg(v_n_301_, v___x_304_, v_k_302_, v_v_303_);
return v___x_305_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg(size_t v_depth_307_, lean_object* v_keys_308_, lean_object* v_vals_309_, lean_object* v_i_310_, lean_object* v_entries_311_){
_start:
{
uint8_t v___x_312_; 
v___x_312_ = lean_is_scalar(v_i_310_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_313_ = lean_array_get_size(v_keys_308_);
v___x_314_ = lean_nat_dec_lt(v_i_310_, v___x_313_);
if (v___x_314_ == 0)
{
lean_dec(v_i_310_);
return v_entries_311_;
}
else
{
lean_object* v_k_315_; lean_object* v_fst_316_; lean_object* v_snd_317_; lean_object* v_v_318_; uint64_t v___x_319_; uint64_t v___x_320_; uint64_t v___x_321_; size_t v_h_322_; size_t v___x_323_; lean_object* v___x_324_; size_t v___x_325_; size_t v___x_326_; size_t v___x_327_; size_t v_h_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v_k_315_ = lean_array_fget_borrowed(v_keys_308_, v_i_310_);
v_fst_316_ = lean_ctor_get(v_k_315_, 0);
v_snd_317_ = lean_ctor_get(v_k_315_, 1);
v_v_318_ = lean_array_fget_borrowed(v_vals_309_, v_i_310_);
v___x_319_ = l_Lean_Expr_hash(v_fst_316_);
v___x_320_ = l_Lean_Expr_hash(v_snd_317_);
v___x_321_ = lean_uint64_mix_hash(v___x_319_, v___x_320_);
v_h_322_ = lean_uint64_to_usize(v___x_321_);
v___x_323_ = ((size_t)5ULL);
v___x_324_ = lean_unsigned_to_nat(1u);
v___x_325_ = ((size_t)1ULL);
v___x_326_ = lean_usize_sub(v_depth_307_, v___x_325_);
v___x_327_ = lean_usize_mul(v___x_323_, v___x_326_);
v_h_328_ = lean_usize_shift_right(v_h_322_, v___x_327_);
v___x_329_ = lean_nat_add(v_i_310_, v___x_324_);
lean_dec(v_i_310_);
lean_inc(v_v_318_);
lean_inc(v_k_315_);
v___x_330_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_entries_311_, v_h_328_, v_depth_307_, v_k_315_, v_v_318_);
v_i_310_ = v___x_329_;
v_entries_311_ = v___x_330_;
goto _start;
}
}
else
{
size_t v___x_332_; lean_object* v___x_333_; 
v___x_332_ = lean_usize_of_nat(v_i_310_);
lean_dec(v_i_310_);
v___x_333_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize(v_depth_307_, v_keys_308_, v_vals_309_, v___x_332_, v_entries_311_);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(lean_object* v_x_334_, size_t v_x_335_, size_t v_x_336_, lean_object* v_x_337_, lean_object* v_x_338_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
lean_object* v_es_339_; size_t v___x_340_; size_t v___x_341_; lean_object* v_j_342_; lean_object* v___x_343_; uint8_t v___x_344_; 
v_es_339_ = lean_ctor_get(v_x_334_, 0);
v___x_340_ = ((size_t)31ULL);
v___x_341_ = lean_usize_land(v_x_335_, v___x_340_);
v_j_342_ = lean_usize_to_nat(v___x_341_);
v___x_343_ = lean_array_get_size(v_es_339_);
v___x_344_ = lean_nat_dec_lt(v_j_342_, v___x_343_);
lean_dec(v_j_342_);
if (v___x_344_ == 0)
{
lean_dec(v_x_338_);
lean_dec_ref(v_x_337_);
return v_x_334_;
}
else
{
lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_389_; 
lean_inc_ref(v_es_339_);
v_isSharedCheck_389_ = !lean_is_exclusive(v_x_334_);
if (v_isSharedCheck_389_ == 0)
{
lean_object* v_unused_390_; 
v_unused_390_ = lean_ctor_get(v_x_334_, 0);
lean_dec(v_unused_390_);
v___x_346_ = v_x_334_;
v_isShared_347_ = v_isSharedCheck_389_;
goto v_resetjp_345_;
}
else
{
lean_dec(v_x_334_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_389_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v_v_348_; lean_object* v___x_349_; lean_object* v_xs_x27_350_; lean_object* v___y_352_; 
v_v_348_ = lean_array_uget(v_es_339_, v___x_341_);
v___x_349_ = lean_box(0);
v_xs_x27_350_ = lean_array_uset(v_es_339_, v___x_341_, v___x_349_);
switch(lean_obj_tag(v_v_348_))
{
case 0:
{
lean_object* v_key_357_; lean_object* v_val_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_374_; 
v_key_357_ = lean_ctor_get(v_v_348_, 0);
v_val_358_ = lean_ctor_get(v_v_348_, 1);
v_isSharedCheck_374_ = !lean_is_exclusive(v_v_348_);
if (v_isSharedCheck_374_ == 0)
{
v___x_360_ = v_v_348_;
v_isShared_361_ = v_isSharedCheck_374_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_val_358_);
lean_inc(v_key_357_);
lean_dec(v_v_348_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_374_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v_fst_362_; lean_object* v_snd_363_; lean_object* v_fst_364_; lean_object* v_snd_365_; uint8_t v___x_369_; 
v_fst_362_ = lean_ctor_get(v_x_337_, 0);
v_snd_363_ = lean_ctor_get(v_x_337_, 1);
v_fst_364_ = lean_ctor_get(v_key_357_, 0);
v_snd_365_ = lean_ctor_get(v_key_357_, 1);
v___x_369_ = lean_expr_eqv(v_fst_362_, v_fst_364_);
if (v___x_369_ == 0)
{
lean_del_object(v___x_360_);
goto v___jp_366_;
}
else
{
uint8_t v___x_370_; 
v___x_370_ = lean_expr_eqv(v_snd_363_, v_snd_365_);
if (v___x_370_ == 0)
{
lean_del_object(v___x_360_);
goto v___jp_366_;
}
else
{
lean_object* v___x_372_; 
lean_dec(v_val_358_);
lean_dec(v_key_357_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 1, v_x_338_);
lean_ctor_set(v___x_360_, 0, v_x_337_);
v___x_372_ = v___x_360_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v_x_337_);
lean_ctor_set(v_reuseFailAlloc_373_, 1, v_x_338_);
v___x_372_ = v_reuseFailAlloc_373_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
v___y_352_ = v___x_372_;
goto v___jp_351_;
}
}
}
v___jp_366_:
{
lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_367_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_357_, v_val_358_, v_x_337_, v_x_338_);
v___x_368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_368_, 0, v___x_367_);
v___y_352_ = v___x_368_;
goto v___jp_351_;
}
}
}
case 1:
{
lean_object* v_node_375_; lean_object* v___x_377_; uint8_t v_isShared_378_; uint8_t v_isSharedCheck_387_; 
v_node_375_ = lean_ctor_get(v_v_348_, 0);
v_isSharedCheck_387_ = !lean_is_exclusive(v_v_348_);
if (v_isSharedCheck_387_ == 0)
{
v___x_377_ = v_v_348_;
v_isShared_378_ = v_isSharedCheck_387_;
goto v_resetjp_376_;
}
else
{
lean_inc(v_node_375_);
lean_dec(v_v_348_);
v___x_377_ = lean_box(0);
v_isShared_378_ = v_isSharedCheck_387_;
goto v_resetjp_376_;
}
v_resetjp_376_:
{
size_t v___x_379_; size_t v___x_380_; size_t v___x_381_; size_t v___x_382_; lean_object* v___x_383_; lean_object* v___x_385_; 
v___x_379_ = ((size_t)5ULL);
v___x_380_ = lean_usize_shift_right(v_x_335_, v___x_379_);
v___x_381_ = ((size_t)1ULL);
v___x_382_ = lean_usize_add(v_x_336_, v___x_381_);
v___x_383_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_node_375_, v___x_380_, v___x_382_, v_x_337_, v_x_338_);
if (v_isShared_378_ == 0)
{
lean_ctor_set(v___x_377_, 0, v___x_383_);
v___x_385_ = v___x_377_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_383_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
v___y_352_ = v___x_385_;
goto v___jp_351_;
}
}
}
default: 
{
lean_object* v___x_388_; 
v___x_388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_388_, 0, v_x_337_);
lean_ctor_set(v___x_388_, 1, v_x_338_);
v___y_352_ = v___x_388_;
goto v___jp_351_;
}
}
v___jp_351_:
{
lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_353_ = lean_array_uset(v_xs_x27_350_, v___x_341_, v___y_352_);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 0, v___x_353_);
v___x_355_ = v___x_346_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
}
}
else
{
lean_object* v_ks_391_; lean_object* v_vs_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_410_; 
v_ks_391_ = lean_ctor_get(v_x_334_, 0);
v_vs_392_ = lean_ctor_get(v_x_334_, 1);
v_isSharedCheck_410_ = !lean_is_exclusive(v_x_334_);
if (v_isSharedCheck_410_ == 0)
{
v___x_394_ = v_x_334_;
v_isShared_395_ = v_isSharedCheck_410_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_vs_392_);
lean_inc(v_ks_391_);
lean_dec(v_x_334_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_410_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v___x_397_; 
if (v_isShared_395_ == 0)
{
v___x_397_ = v___x_394_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v_ks_391_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_vs_392_);
v___x_397_ = v_reuseFailAlloc_409_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
lean_object* v_newNode_398_; size_t v___x_399_; uint8_t v___x_400_; 
v_newNode_398_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1___redArg(v___x_397_, v_x_337_, v_x_338_);
v___x_399_ = ((size_t)7ULL);
v___x_400_ = lean_usize_dec_le(v___x_399_, v_x_336_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; uint8_t v___x_403_; 
v___x_401_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_398_);
v___x_402_ = lean_unsigned_to_nat(4u);
v___x_403_ = lean_nat_dec_lt(v___x_401_, v___x_402_);
lean_dec(v___x_401_);
if (v___x_403_ == 0)
{
lean_object* v_ks_404_; lean_object* v_vs_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v_ks_404_ = lean_ctor_get(v_newNode_398_, 0);
lean_inc_ref(v_ks_404_);
v_vs_405_ = lean_ctor_get(v_newNode_398_, 1);
lean_inc_ref(v_vs_405_);
lean_dec_ref(v_newNode_398_);
v___x_406_ = lean_unsigned_to_nat(0u);
v___x_407_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___closed__0);
v___x_408_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg(v_x_336_, v_ks_404_, v_vs_405_, v___x_406_, v___x_407_);
lean_dec_ref(v_vs_405_);
lean_dec_ref(v_ks_404_);
return v___x_408_;
}
else
{
return v_newNode_398_;
}
}
else
{
return v_newNode_398_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_411_, lean_object* v_keys_412_, lean_object* v_vals_413_, size_t v_i_414_, lean_object* v_entries_415_){
_start:
{
size_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_array_size(v_keys_412_);
v___x_417_ = lean_usize_dec_lt(v_i_414_, v___x_416_);
if (v___x_417_ == 0)
{
return v_entries_415_;
}
else
{
lean_object* v_k_418_; lean_object* v_fst_419_; lean_object* v_snd_420_; lean_object* v_v_421_; uint64_t v___x_422_; uint64_t v___x_423_; uint64_t v___x_424_; size_t v_h_425_; size_t v___x_426_; size_t v___x_427_; size_t v___x_428_; size_t v___x_429_; size_t v_h_430_; lean_object* v___x_431_; size_t v___x_432_; 
v_k_418_ = lean_array_uget_borrowed(v_keys_412_, v_i_414_);
v_fst_419_ = lean_ctor_get(v_k_418_, 0);
v_snd_420_ = lean_ctor_get(v_k_418_, 1);
v_v_421_ = lean_array_uget_borrowed(v_vals_413_, v_i_414_);
v___x_422_ = l_Lean_Expr_hash(v_fst_419_);
v___x_423_ = l_Lean_Expr_hash(v_snd_420_);
v___x_424_ = lean_uint64_mix_hash(v___x_422_, v___x_423_);
v_h_425_ = lean_uint64_to_usize(v___x_424_);
v___x_426_ = ((size_t)5ULL);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_sub(v_depth_411_, v___x_427_);
v___x_429_ = lean_usize_mul(v___x_426_, v___x_428_);
v_h_430_ = lean_usize_shift_right(v_h_425_, v___x_429_);
lean_inc(v_v_421_);
lean_inc(v_k_418_);
v___x_431_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_entries_415_, v_h_430_, v_depth_411_, v_k_418_, v_v_421_);
v___x_432_ = lean_usize_add(v_i_414_, v___x_427_);
v_i_414_ = v___x_432_;
v_entries_415_ = v___x_431_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_434_, lean_object* v_keys_435_, lean_object* v_vals_436_, lean_object* v_i_437_, lean_object* v_entries_438_){
_start:
{
size_t v_depth_boxed_439_; size_t v_i_boxed_440_; lean_object* v_res_441_; 
v_depth_boxed_439_ = lean_unbox_usize(v_depth_434_);
lean_dec(v_depth_434_);
v_i_boxed_440_ = lean_unbox_usize(v_i_437_);
lean_dec(v_i_437_);
v_res_441_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_439_, v_keys_435_, v_vals_436_, v_i_boxed_440_, v_entries_438_);
lean_dec_ref(v_vals_436_);
lean_dec_ref(v_keys_435_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_442_, lean_object* v_keys_443_, lean_object* v_vals_444_, lean_object* v_i_445_, lean_object* v_entries_446_){
_start:
{
size_t v_depth_boxed_447_; lean_object* v_res_448_; 
v_depth_boxed_447_ = lean_unbox_usize(v_depth_442_);
lean_dec(v_depth_442_);
v_res_448_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg(v_depth_boxed_447_, v_keys_443_, v_vals_444_, v_i_445_, v_entries_446_);
lean_dec_ref(v_vals_444_);
lean_dec_ref(v_keys_443_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg___boxed(lean_object* v_x_449_, lean_object* v_x_450_, lean_object* v_x_451_, lean_object* v_x_452_, lean_object* v_x_453_){
_start:
{
size_t v_x_4197__boxed_454_; size_t v_x_4198__boxed_455_; lean_object* v_res_456_; 
v_x_4197__boxed_454_ = lean_unbox_usize(v_x_450_);
lean_dec(v_x_450_);
v_x_4198__boxed_455_ = lean_unbox_usize(v_x_451_);
lean_dec(v_x_451_);
v_res_456_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_x_449_, v_x_4197__boxed_454_, v_x_4198__boxed_455_, v_x_452_, v_x_453_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0___redArg(lean_object* v_x_457_, lean_object* v_x_458_, lean_object* v_x_459_){
_start:
{
lean_object* v_fst_460_; lean_object* v_snd_461_; uint64_t v___x_462_; uint64_t v___x_463_; uint64_t v___x_464_; size_t v___x_465_; size_t v___x_466_; lean_object* v___x_467_; 
v_fst_460_ = lean_ctor_get(v_x_458_, 0);
v_snd_461_ = lean_ctor_get(v_x_458_, 1);
v___x_462_ = l_Lean_Expr_hash(v_fst_460_);
v___x_463_ = l_Lean_Expr_hash(v_snd_461_);
v___x_464_ = lean_uint64_mix_hash(v___x_462_, v___x_463_);
v___x_465_ = lean_uint64_to_usize(v___x_464_);
v___x_466_ = ((size_t)1ULL);
v___x_467_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_x_457_, v___x_465_, v___x_466_, v_x_458_, v_x_459_);
return v___x_467_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1(void){
_start:
{
lean_object* v___x_469_; lean_object* v___x_470_; 
v___x_469_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__0));
v___x_470_ = l_Lean_stringToMessageData(v___x_469_);
return v___x_470_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3(void){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_472_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__2));
v___x_473_ = l_Lean_stringToMessageData(v___x_472_);
return v___x_473_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5(void){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_475_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__4));
v___x_476_ = l_Lean_stringToMessageData(v___x_475_);
return v___x_476_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7(void){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__6));
v___x_479_ = l_Lean_stringToMessageData(v___x_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst(lean_object* v_declName_480_, lean_object* v_inst_481_, lean_object* v_inst_x27_482_, lean_object* v_a_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_){
_start:
{
uint8_t v___y_492_; lean_object* v___y_493_; lean_object* v___y_508_; lean_object* v___y_509_; uint8_t v___y_510_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_514_; uint8_t v___y_540_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_544_; lean_object* v___y_545_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v_env_567_; uint8_t v___y_569_; uint8_t v___x_588_; 
v___x_565_ = lean_box(0);
v___x_566_ = lean_st_ref_get(v_a_486_);
v_env_567_ = lean_ctor_get(v___x_566_, 0);
lean_inc_ref_n(v_env_567_, 2);
lean_dec(v___x_566_);
v___x_588_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported(v_env_567_, v_inst_481_);
if (v___x_588_ == 0)
{
v___y_569_ = v___x_588_;
goto v___jp_568_;
}
else
{
uint8_t v___x_589_; 
lean_inc_ref(v_env_567_);
v___x_589_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_isClosedImported(v_env_567_, v_inst_x27_482_);
v___y_569_ = v___x_589_;
goto v___jp_568_;
}
v___jp_488_:
{
lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_489_ = lean_box(0);
v___x_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
return v___x_490_;
}
v___jp_491_:
{
if (v___y_492_ == 1)
{
if (lean_obj_tag(v___y_493_) == 1)
{
lean_object* v_val_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_506_; 
v_val_494_ = lean_ctor_get(v___y_493_, 0);
v_isSharedCheck_506_ = !lean_is_exclusive(v___y_493_);
if (v_isSharedCheck_506_ == 0)
{
v___x_496_ = v___y_493_;
v_isShared_497_ = v_isSharedCheck_506_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_val_494_);
lean_dec(v___y_493_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_506_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_498_ = lean_st_ref_take(v_val_494_);
v___x_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_499_, 0, v_inst_481_);
lean_ctor_set(v___x_499_, 1, v_inst_x27_482_);
v___x_500_ = lean_box(0);
v___x_501_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0___redArg(v___x_498_, v___x_499_, v___x_500_);
v___x_502_ = lean_st_ref_put(v_val_494_, v___x_501_);
lean_dec(v_val_494_);
if (v_isShared_497_ == 0)
{
lean_ctor_set_tag(v___x_496_, 0);
lean_ctor_set(v___x_496_, 0, v___x_502_);
v___x_504_ = v___x_496_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_502_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
}
}
}
else
{
lean_dec(v___y_493_);
lean_dec_ref(v_inst_x27_482_);
lean_dec_ref(v_inst_481_);
goto v___jp_488_;
}
}
else
{
lean_dec(v___y_493_);
lean_dec_ref(v_inst_x27_482_);
lean_dec_ref(v_inst_481_);
goto v___jp_488_;
}
}
v___jp_507_:
{
if (lean_obj_tag(v___y_514_) == 0)
{
lean_object* v_a_515_; uint8_t v___x_516_; 
v_a_515_ = lean_ctor_get(v___y_514_, 0);
lean_inc(v_a_515_);
lean_dec_ref_known(v___y_514_, 1);
v___x_516_ = lean_unbox(v_a_515_);
lean_dec(v_a_515_);
if (v___x_516_ == 0)
{
lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; 
lean_dec(v___y_511_);
v___x_517_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__1);
v___x_518_ = l_Lean_MessageData_ofName(v_declName_480_);
v___x_519_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_517_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__3);
v___x_521_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = l_Lean_indentExpr(v_inst_481_);
v___x_523_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_521_);
lean_ctor_set(v___x_523_, 1, v___x_522_);
v___x_524_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__5);
v___x_525_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_523_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = l_Lean_indentExpr(v_inst_x27_482_);
v___x_527_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_527_, 0, v___x_525_);
lean_ctor_set(v___x_527_, 1, v___x_526_);
v___x_528_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___closed__7);
v___x_529_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_529_, 0, v___x_527_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg(v___x_529_, v___y_513_, v___y_509_, v___y_508_, v___y_512_);
return v___x_530_;
}
else
{
lean_dec(v_declName_480_);
v___y_492_ = v___y_510_;
v___y_493_ = v___y_511_;
goto v___jp_491_;
}
}
else
{
lean_object* v_a_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_538_; 
lean_dec(v___y_511_);
lean_dec_ref(v_inst_x27_482_);
lean_dec_ref(v_inst_481_);
lean_dec(v_declName_480_);
v_a_531_ = lean_ctor_get(v___y_514_, 0);
v_isSharedCheck_538_ = !lean_is_exclusive(v___y_514_);
if (v_isSharedCheck_538_ == 0)
{
v___x_533_ = v___y_514_;
v_isShared_534_ = v_isSharedCheck_538_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_a_531_);
lean_dec(v___y_514_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_538_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_536_; 
if (v_isShared_534_ == 0)
{
v___x_536_ = v___x_533_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_a_531_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
}
v___jp_539_:
{
lean_object* v___x_546_; uint8_t v_transparency_547_; uint8_t v___x_548_; uint8_t v___x_549_; 
v___x_546_ = l_Lean_Meta_Context_config(v___y_542_);
v_transparency_547_ = lean_ctor_get_uint8(v___x_546_, 9);
lean_dec_ref(v___x_546_);
v___x_548_ = 3;
v___x_549_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_547_, v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v_keyedConfig_550_; uint8_t v_trackZetaDelta_551_; lean_object* v_zetaDeltaSet_552_; lean_object* v_lctx_553_; lean_object* v_localInstances_554_; lean_object* v_defEqCtx_x3f_555_; lean_object* v_synthPendingDepth_556_; lean_object* v_customCanUnfoldPredicate_x3f_557_; uint8_t v_univApprox_558_; uint8_t v_inTypeClassResolution_559_; uint8_t v_cacheInferType_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v_keyedConfig_550_ = lean_ctor_get(v___y_542_, 0);
v_trackZetaDelta_551_ = lean_ctor_get_uint8(v___y_542_, sizeof(void*)*7);
v_zetaDeltaSet_552_ = lean_ctor_get(v___y_542_, 1);
v_lctx_553_ = lean_ctor_get(v___y_542_, 2);
v_localInstances_554_ = lean_ctor_get(v___y_542_, 3);
v_defEqCtx_x3f_555_ = lean_ctor_get(v___y_542_, 4);
v_synthPendingDepth_556_ = lean_ctor_get(v___y_542_, 5);
v_customCanUnfoldPredicate_x3f_557_ = lean_ctor_get(v___y_542_, 6);
v_univApprox_558_ = lean_ctor_get_uint8(v___y_542_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_559_ = lean_ctor_get_uint8(v___y_542_, sizeof(void*)*7 + 2);
v_cacheInferType_560_ = lean_ctor_get_uint8(v___y_542_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_550_);
v___x_561_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_548_, v_keyedConfig_550_);
lean_inc(v_customCanUnfoldPredicate_x3f_557_);
lean_inc(v_synthPendingDepth_556_);
lean_inc(v_defEqCtx_x3f_555_);
lean_inc_ref(v_localInstances_554_);
lean_inc_ref(v_lctx_553_);
lean_inc(v_zetaDeltaSet_552_);
v___x_562_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_562_, 0, v___x_561_);
lean_ctor_set(v___x_562_, 1, v_zetaDeltaSet_552_);
lean_ctor_set(v___x_562_, 2, v_lctx_553_);
lean_ctor_set(v___x_562_, 3, v_localInstances_554_);
lean_ctor_set(v___x_562_, 4, v_defEqCtx_x3f_555_);
lean_ctor_set(v___x_562_, 5, v_synthPendingDepth_556_);
lean_ctor_set(v___x_562_, 6, v_customCanUnfoldPredicate_x3f_557_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*7, v_trackZetaDelta_551_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*7 + 1, v_univApprox_558_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*7 + 2, v_inTypeClassResolution_559_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*7 + 3, v_cacheInferType_560_);
lean_inc_ref(v_inst_x27_482_);
lean_inc_ref(v_inst_481_);
v___x_563_ = l_Lean_Meta_isExprDefEq(v_inst_481_, v_inst_x27_482_, v___x_562_, v___y_543_, v___y_544_, v___y_545_);
lean_dec_ref_known(v___x_562_, 7);
v___y_508_ = v___y_544_;
v___y_509_ = v___y_543_;
v___y_510_ = v___y_540_;
v___y_511_ = v___y_541_;
v___y_512_ = v___y_545_;
v___y_513_ = v___y_542_;
v___y_514_ = v___x_563_;
goto v___jp_507_;
}
else
{
lean_object* v___x_564_; 
lean_inc_ref(v_inst_x27_482_);
lean_inc_ref(v_inst_481_);
v___x_564_ = l_Lean_Meta_isExprDefEq(v_inst_481_, v_inst_x27_482_, v___y_542_, v___y_543_, v___y_544_, v___y_545_);
v___y_508_ = v___y_544_;
v___y_509_ = v___y_543_;
v___y_510_ = v___y_540_;
v___y_511_ = v___y_541_;
v___y_512_ = v___y_545_;
v___y_513_ = v___y_542_;
v___y_514_ = v___x_564_;
goto v___jp_507_;
}
}
v___jp_568_:
{
lean_object* v___x_570_; lean_object* v_asyncMode_571_; lean_object* v___x_572_; uint8_t v___x_573_; lean_object* v___x_574_; 
v___x_570_ = l_Lean_Meta_Sym_Arith_checkedInstsExt;
v_asyncMode_571_ = lean_ctor_get(v___x_570_, 2);
v___x_572_ = lean_box(0);
v___x_573_ = 0;
v___x_574_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_565_, v___x_570_, v_env_567_, v_asyncMode_571_, v___x_572_, v___x_573_);
if (v___y_569_ == 1)
{
if (lean_obj_tag(v___x_574_) == 1)
{
lean_object* v_val_575_; lean_object* v___x_576_; lean_object* v___x_577_; uint8_t v___x_578_; 
v_val_575_ = lean_ctor_get(v___x_574_, 0);
v___x_576_ = lean_st_ref_get(v_val_575_);
lean_inc_ref(v_inst_x27_482_);
lean_inc_ref(v_inst_481_);
v___x_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_577_, 0, v_inst_481_);
lean_ctor_set(v___x_577_, 1, v_inst_x27_482_);
v___x_578_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg(v___x_576_, v___x_577_);
lean_dec_ref_known(v___x_577_, 2);
lean_dec(v___x_576_);
if (v___x_578_ == 0)
{
v___y_540_ = v___y_569_;
v___y_541_ = v___x_574_;
v___y_542_ = v_a_483_;
v___y_543_ = v_a_484_;
v___y_544_ = v_a_485_;
v___y_545_ = v_a_486_;
goto v___jp_539_;
}
else
{
lean_object* v___x_580_; uint8_t v_isShared_581_; uint8_t v_isSharedCheck_586_; 
lean_dec_ref(v_inst_x27_482_);
lean_dec_ref(v_inst_481_);
lean_dec(v_declName_480_);
v_isSharedCheck_586_ = !lean_is_exclusive(v___x_574_);
if (v_isSharedCheck_586_ == 0)
{
lean_object* v_unused_587_; 
v_unused_587_ = lean_ctor_get(v___x_574_, 0);
lean_dec(v_unused_587_);
v___x_580_ = v___x_574_;
v_isShared_581_ = v_isSharedCheck_586_;
goto v_resetjp_579_;
}
else
{
lean_dec(v___x_574_);
v___x_580_ = lean_box(0);
v_isShared_581_ = v_isSharedCheck_586_;
goto v_resetjp_579_;
}
v_resetjp_579_:
{
lean_object* v___x_582_; lean_object* v___x_584_; 
v___x_582_ = lean_box(0);
if (v_isShared_581_ == 0)
{
lean_ctor_set_tag(v___x_580_, 0);
lean_ctor_set(v___x_580_, 0, v___x_582_);
v___x_584_ = v___x_580_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_582_);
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
else
{
v___y_540_ = v___y_569_;
v___y_541_ = v___x_574_;
v___y_542_ = v_a_483_;
v___y_543_ = v_a_484_;
v___y_544_ = v_a_485_;
v___y_545_ = v_a_486_;
goto v___jp_539_;
}
}
else
{
v___y_540_ = v___y_569_;
v___y_541_ = v___x_574_;
v___y_542_ = v_a_483_;
v___y_543_ = v_a_484_;
v___y_544_ = v_a_485_;
v___y_545_ = v_a_486_;
goto v___jp_539_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed(lean_object* v_declName_590_, lean_object* v_inst_591_, lean_object* v_inst_x27_592_, lean_object* v_a_593_, lean_object* v_a_594_, lean_object* v_a_595_, lean_object* v_a_596_, lean_object* v_a_597_){
_start:
{
lean_object* v_res_598_; 
v_res_598_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst(v_declName_590_, v_inst_591_, v_inst_x27_592_, v_a_593_, v_a_594_, v_a_595_, v_a_596_);
lean_dec(v_a_596_);
lean_dec_ref(v_a_595_);
lean_dec(v_a_594_);
lean_dec_ref(v_a_593_);
return v_res_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0(lean_object* v_00_u03b2_599_, lean_object* v_x_600_, lean_object* v_x_601_, lean_object* v_x_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0___redArg(v_x_600_, v_x_601_, v_x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1(lean_object* v_00_u03b1_604_, lean_object* v_msg_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___redArg(v_msg_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1___boxed(lean_object* v_00_u03b1_612_, lean_object* v_msg_613_, lean_object* v___y_614_, lean_object* v___y_615_, lean_object* v___y_616_, lean_object* v___y_617_, lean_object* v___y_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l_Lean_throwError___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__1(v_00_u03b1_612_, v_msg_613_, v___y_614_, v___y_615_, v___y_616_, v___y_617_);
lean_dec(v___y_617_);
lean_dec_ref(v___y_616_);
lean_dec(v___y_615_);
lean_dec_ref(v___y_614_);
return v_res_619_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2(lean_object* v_00_u03b2_620_, lean_object* v_x_621_, lean_object* v_x_622_){
_start:
{
uint8_t v___x_623_; 
v___x_623_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___redArg(v_x_621_, v_x_622_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2___boxed(lean_object* v_00_u03b2_624_, lean_object* v_x_625_, lean_object* v_x_626_){
_start:
{
uint8_t v_res_627_; lean_object* v_r_628_; 
v_res_627_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2(v_00_u03b2_624_, v_x_625_, v_x_626_);
lean_dec_ref(v_x_626_);
lean_dec_ref(v_x_625_);
v_r_628_ = lean_box(v_res_627_);
return v_r_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0(lean_object* v_00_u03b2_629_, lean_object* v_x_630_, size_t v_x_631_, size_t v_x_632_, lean_object* v_x_633_, lean_object* v_x_634_){
_start:
{
lean_object* v___x_635_; 
v___x_635_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___redArg(v_x_630_, v_x_631_, v_x_632_, v_x_633_, v_x_634_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0___boxed(lean_object* v_00_u03b2_636_, lean_object* v_x_637_, lean_object* v_x_638_, lean_object* v_x_639_, lean_object* v_x_640_, lean_object* v_x_641_){
_start:
{
size_t v_x_4654__boxed_642_; size_t v_x_4655__boxed_643_; lean_object* v_res_644_; 
v_x_4654__boxed_642_ = lean_unbox_usize(v_x_638_);
lean_dec(v_x_638_);
v_x_4655__boxed_643_ = lean_unbox_usize(v_x_639_);
lean_dec(v_x_639_);
v_res_644_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0(v_00_u03b2_636_, v_x_637_, v_x_4654__boxed_642_, v_x_4655__boxed_643_, v_x_640_, v_x_641_);
return v_res_644_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4(lean_object* v_00_u03b2_645_, lean_object* v_x_646_, size_t v_x_647_, lean_object* v_x_648_){
_start:
{
uint8_t v___x_649_; 
v___x_649_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___redArg(v_x_646_, v_x_647_, v_x_648_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4___boxed(lean_object* v_00_u03b2_650_, lean_object* v_x_651_, lean_object* v_x_652_, lean_object* v_x_653_){
_start:
{
size_t v_x_4671__boxed_654_; uint8_t v_res_655_; lean_object* v_r_656_; 
v_x_4671__boxed_654_ = lean_unbox_usize(v_x_652_);
lean_dec(v_x_652_);
v_res_655_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4(v_00_u03b2_650_, v_x_651_, v_x_4671__boxed_654_, v_x_653_);
lean_dec_ref(v_x_653_);
lean_dec_ref(v_x_651_);
v_r_656_ = lean_box(v_res_655_);
return v_r_656_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_657_, lean_object* v_n_658_, lean_object* v_k_659_, lean_object* v_v_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1___redArg(v_n_658_, v_k_659_, v_v_660_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_662_, size_t v_depth_663_, lean_object* v_keys_664_, lean_object* v_vals_665_, lean_object* v_heq_666_, lean_object* v_i_667_, lean_object* v_entries_668_){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___redArg(v_depth_663_, v_keys_664_, v_vals_665_, v_i_667_, v_entries_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_670_, lean_object* v_depth_671_, lean_object* v_keys_672_, lean_object* v_vals_673_, lean_object* v_heq_674_, lean_object* v_i_675_, lean_object* v_entries_676_){
_start:
{
size_t v_depth_boxed_677_; lean_object* v_res_678_; 
v_depth_boxed_677_ = lean_unbox_usize(v_depth_671_);
lean_dec(v_depth_671_);
v_res_678_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__2(v_00_u03b2_670_, v_depth_boxed_677_, v_keys_672_, v_vals_673_, v_heq_674_, v_i_675_, v_entries_676_);
lean_dec_ref(v_vals_673_);
lean_dec_ref(v_keys_672_);
return v_res_678_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat(lean_object* v_00_u03b2_679_, lean_object* v_keys_680_, lean_object* v_vals_681_, lean_object* v_heq_682_, lean_object* v_i_683_, lean_object* v_fst_684_, lean_object* v_snd_685_){
_start:
{
uint8_t v___x_686_; 
v___x_686_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(v_keys_680_, v_vals_681_, v_i_683_, v_fst_684_, v_snd_685_);
return v___x_686_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___boxed(lean_object* v_00_u03b2_687_, lean_object* v_keys_688_, lean_object* v_vals_689_, lean_object* v_heq_690_, lean_object* v_i_691_, lean_object* v_fst_692_, lean_object* v_snd_693_){
_start:
{
uint8_t v_res_694_; lean_object* v_r_695_; 
v_res_694_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat(v_00_u03b2_687_, v_keys_688_, v_vals_689_, v_heq_690_, v_i_691_, v_fst_692_, v_snd_693_);
lean_dec_ref(v_snd_693_);
lean_dec_ref(v_fst_692_);
lean_dec_ref(v_vals_689_);
lean_dec_ref(v_keys_688_);
v_r_695_ = lean_box(v_res_694_);
return v_r_695_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7(lean_object* v_00_u03b2_696_, lean_object* v_keys_697_, lean_object* v_vals_698_, lean_object* v_heq_699_, lean_object* v_i_700_, lean_object* v_k_701_){
_start:
{
lean_object* v___f_702_; lean_object* v___f_703_; uint8_t v___x_704_; 
v___f_702_ = lean_ctor_get(v_k_701_, 0);
v___f_703_ = lean_ctor_get(v_k_701_, 1);
v___x_704_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___flat___redArg(v_keys_697_, v_vals_698_, v_i_700_, v___f_702_, v___f_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7___boxed(lean_object* v_00_u03b2_705_, lean_object* v_keys_706_, lean_object* v_vals_707_, lean_object* v_heq_708_, lean_object* v_i_709_, lean_object* v_k_710_){
_start:
{
uint8_t v_res_711_; lean_object* v_r_712_; 
v_res_711_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__2_spec__4_spec__7(v_00_u03b2_705_, v_keys_706_, v_vals_707_, v_heq_708_, v_i_709_, v_k_710_);
lean_dec_ref(v_k_710_);
lean_dec_ref(v_vals_707_);
lean_dec_ref(v_keys_706_);
v_r_712_ = lean_box(v_res_711_);
return v_r_712_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5(lean_object* v_00_u03b2_713_, lean_object* v_x_714_, lean_object* v_x_715_, lean_object* v_x_716_, lean_object* v_x_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst_spec__0_spec__0_spec__1_spec__5___redArg(v_x_714_, v_x_715_, v_x_716_, v_x_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__0(lean_object* v_inst_719_, lean_object* v_declName_720_, lean_object* v___x_721_, lean_object* v_type_722_, lean_object* v_inst_723_, lean_object* v_____r_724_){
_start:
{
lean_object* v_canonExpr_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v_canonExpr_725_ = lean_ctor_get(v_inst_719_, 0);
lean_inc(v_canonExpr_725_);
lean_dec_ref(v_inst_719_);
v___x_726_ = l_Lean_mkConst(v_declName_720_, v___x_721_);
v___x_727_ = l_Lean_mkAppB(v___x_726_, v_type_722_, v_inst_723_);
v___x_728_ = lean_apply_1(v_canonExpr_725_, v___x_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__1(lean_object* v_inst_729_, lean_object* v_declName_730_, lean_object* v___x_731_, lean_object* v_type_732_, lean_object* v_expectedInst_733_, lean_object* v_inst_734_, lean_object* v_toBind_735_, lean_object* v_inst_736_){
_start:
{
lean_object* v___f_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
lean_inc_ref(v_inst_736_);
lean_inc(v_declName_730_);
v___f_737_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__0), 6, 5);
lean_closure_set(v___f_737_, 0, v_inst_729_);
lean_closure_set(v___f_737_, 1, v_declName_730_);
lean_closure_set(v___f_737_, 2, v___x_731_);
lean_closure_set(v___f_737_, 3, v_type_732_);
lean_closure_set(v___f_737_, 4, v_inst_736_);
v___x_738_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_738_, 0, v_declName_730_);
lean_closure_set(v___x_738_, 1, v_inst_736_);
lean_closure_set(v___x_738_, 2, v_expectedInst_733_);
v___x_739_ = lean_apply_2(v_inst_734_, lean_box(0), v___x_738_);
v___x_740_ = lean_apply_4(v_toBind_735_, lean_box(0), lean_box(0), v___x_739_, v___f_737_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg(lean_object* v_inst_741_, lean_object* v_inst_742_, lean_object* v_inst_743_, lean_object* v_inst_744_, lean_object* v_type_745_, lean_object* v_u_746_, lean_object* v_instDeclName_747_, lean_object* v_declName_748_, lean_object* v_expectedInst_749_){
_start:
{
lean_object* v_toBind_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___f_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v_toBind_750_ = lean_ctor_get(v_inst_743_, 1);
lean_inc_n(v_toBind_750_, 2);
v___x_751_ = lean_box(0);
v___x_752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_752_, 0, v_u_746_);
lean_ctor_set(v___x_752_, 1, v___x_751_);
lean_inc_ref(v_type_745_);
lean_inc_ref(v___x_752_);
lean_inc_ref(v_inst_744_);
v___f_753_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg___lam__1), 8, 7);
lean_closure_set(v___f_753_, 0, v_inst_744_);
lean_closure_set(v___f_753_, 1, v_declName_748_);
lean_closure_set(v___f_753_, 2, v___x_752_);
lean_closure_set(v___f_753_, 3, v_type_745_);
lean_closure_set(v___f_753_, 4, v_expectedInst_749_);
lean_closure_set(v___f_753_, 5, v_inst_741_);
lean_closure_set(v___f_753_, 6, v_toBind_750_);
v___x_754_ = l_Lean_mkConst(v_instDeclName_747_, v___x_752_);
v___x_755_ = l_Lean_Expr_app___override(v___x_754_, v_type_745_);
v___x_756_ = l_Lean_Meta_Sym_Arith_MonadCanon_synthInstance___redArg(v_inst_743_, v_inst_742_, v_inst_744_, v___x_755_);
v___x_757_ = lean_apply_4(v_toBind_750_, lean_box(0), lean_box(0), v___x_756_, v___f_753_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn(lean_object* v_m_758_, lean_object* v_inst_759_, lean_object* v_inst_760_, lean_object* v_inst_761_, lean_object* v_inst_762_, lean_object* v_type_763_, lean_object* v_u_764_, lean_object* v_instDeclName_765_, lean_object* v_declName_766_, lean_object* v_expectedInst_767_){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg(v_inst_759_, v_inst_760_, v_inst_761_, v_inst_762_, v_type_763_, v_u_764_, v_instDeclName_765_, v_declName_766_, v_expectedInst_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__0(lean_object* v_inst_769_, lean_object* v_declName_770_, lean_object* v___x_771_, lean_object* v_type_772_, lean_object* v_inst_773_, lean_object* v_____r_774_){
_start:
{
lean_object* v_canonExpr_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v_canonExpr_775_ = lean_ctor_get(v_inst_769_, 0);
lean_inc(v_canonExpr_775_);
lean_dec_ref(v_inst_769_);
v___x_776_ = l_Lean_mkConst(v_declName_770_, v___x_771_);
lean_inc_ref_n(v_type_772_, 2);
v___x_777_ = l_Lean_mkApp4(v___x_776_, v_type_772_, v_type_772_, v_type_772_, v_inst_773_);
v___x_778_ = lean_apply_1(v_canonExpr_775_, v___x_777_);
return v___x_778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__1(lean_object* v_inst_779_, lean_object* v_declName_780_, lean_object* v___x_781_, lean_object* v_type_782_, lean_object* v_expectedInst_783_, lean_object* v_inst_784_, lean_object* v_toBind_785_, lean_object* v_inst_786_){
_start:
{
lean_object* v___f_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; 
lean_inc_ref(v_inst_786_);
lean_inc(v_declName_780_);
v___f_787_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__0), 6, 5);
lean_closure_set(v___f_787_, 0, v_inst_779_);
lean_closure_set(v___f_787_, 1, v_declName_780_);
lean_closure_set(v___f_787_, 2, v___x_781_);
lean_closure_set(v___f_787_, 3, v_type_782_);
lean_closure_set(v___f_787_, 4, v_inst_786_);
v___x_788_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_788_, 0, v_declName_780_);
lean_closure_set(v___x_788_, 1, v_inst_786_);
lean_closure_set(v___x_788_, 2, v_expectedInst_783_);
v___x_789_ = lean_apply_2(v_inst_784_, lean_box(0), v___x_788_);
v___x_790_ = lean_apply_4(v_toBind_785_, lean_box(0), lean_box(0), v___x_789_, v___f_787_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(lean_object* v_inst_791_, lean_object* v_inst_792_, lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_type_795_, lean_object* v_u_796_, lean_object* v_instDeclName_797_, lean_object* v_declName_798_, lean_object* v_expectedInst_799_){
_start:
{
lean_object* v_toBind_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___f_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v_toBind_800_ = lean_ctor_get(v_inst_793_, 1);
lean_inc_n(v_toBind_800_, 2);
v___x_801_ = lean_box(0);
lean_inc_n(v_u_796_, 2);
v___x_802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_802_, 0, v_u_796_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
v___x_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_803_, 0, v_u_796_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v___x_804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_804_, 0, v_u_796_);
lean_ctor_set(v___x_804_, 1, v___x_803_);
lean_inc_ref_n(v_type_795_, 3);
lean_inc_ref(v___x_804_);
lean_inc_ref(v_inst_794_);
v___f_805_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg___lam__1), 8, 7);
lean_closure_set(v___f_805_, 0, v_inst_794_);
lean_closure_set(v___f_805_, 1, v_declName_798_);
lean_closure_set(v___f_805_, 2, v___x_804_);
lean_closure_set(v___f_805_, 3, v_type_795_);
lean_closure_set(v___f_805_, 4, v_expectedInst_799_);
lean_closure_set(v___f_805_, 5, v_inst_791_);
lean_closure_set(v___f_805_, 6, v_toBind_800_);
v___x_806_ = l_Lean_mkConst(v_instDeclName_797_, v___x_804_);
v___x_807_ = l_Lean_mkApp3(v___x_806_, v_type_795_, v_type_795_, v_type_795_);
v___x_808_ = l_Lean_Meta_Sym_Arith_MonadCanon_synthInstance___redArg(v_inst_793_, v_inst_792_, v_inst_794_, v___x_807_);
v___x_809_ = lean_apply_4(v_toBind_800_, lean_box(0), lean_box(0), v___x_808_, v___f_805_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn(lean_object* v_m_810_, lean_object* v_inst_811_, lean_object* v_inst_812_, lean_object* v_inst_813_, lean_object* v_inst_814_, lean_object* v_type_815_, lean_object* v_u_816_, lean_object* v_instDeclName_817_, lean_object* v_declName_818_, lean_object* v_expectedInst_819_){
_start:
{
lean_object* v___x_820_; 
v___x_820_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_811_, v_inst_812_, v_inst_813_, v_inst_814_, v_type_815_, v_u_816_, v_instDeclName_817_, v_declName_818_, v_expectedInst_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__0(lean_object* v_inst_821_, lean_object* v___x_822_, lean_object* v___x_823_, lean_object* v_type_824_, lean_object* v___x_825_, lean_object* v_inst_826_, lean_object* v_____r_827_){
_start:
{
lean_object* v_canonExpr_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v_canonExpr_828_ = lean_ctor_get(v_inst_821_, 0);
lean_inc(v_canonExpr_828_);
lean_dec_ref(v_inst_821_);
v___x_829_ = l_Lean_mkConst(v___x_822_, v___x_823_);
lean_inc_ref(v_type_824_);
v___x_830_ = l_Lean_mkApp4(v___x_829_, v_type_824_, v___x_825_, v_type_824_, v_inst_826_);
v___x_831_ = lean_apply_1(v_canonExpr_828_, v___x_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1(lean_object* v___x_841_, lean_object* v_type_842_, lean_object* v_semiringInst_843_, lean_object* v___x_844_, lean_object* v_inst_845_, lean_object* v___x_846_, lean_object* v___x_847_, lean_object* v_inst_848_, lean_object* v_toBind_849_, lean_object* v_inst_850_){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v_inst_x27_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___f_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_851_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__3));
v___x_852_ = l_Lean_mkConst(v___x_851_, v___x_841_);
lean_inc_ref(v_type_842_);
v_inst_x27_853_ = l_Lean_mkAppB(v___x_852_, v_type_842_, v_semiringInst_843_);
v___x_854_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__4));
v___x_855_ = l_Lean_Name_mkStr2(v___x_844_, v___x_854_);
lean_inc_ref(v_inst_850_);
lean_inc(v___x_855_);
v___f_856_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__0), 7, 6);
lean_closure_set(v___f_856_, 0, v_inst_845_);
lean_closure_set(v___f_856_, 1, v___x_855_);
lean_closure_set(v___f_856_, 2, v___x_846_);
lean_closure_set(v___f_856_, 3, v_type_842_);
lean_closure_set(v___f_856_, 4, v___x_847_);
lean_closure_set(v___f_856_, 5, v_inst_850_);
v___x_857_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_857_, 0, v___x_855_);
lean_closure_set(v___x_857_, 1, v_inst_850_);
lean_closure_set(v___x_857_, 2, v_inst_x27_853_);
v___x_858_ = lean_apply_2(v_inst_848_, lean_box(0), v___x_857_);
v___x_859_ = lean_apply_4(v_toBind_849_, lean_box(0), lean_box(0), v___x_858_, v___f_856_);
return v___x_859_;
}
}
static lean_object* _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2(void){
_start:
{
lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_863_ = lean_unsigned_to_nat(0u);
v___x_864_ = l_Lean_Level_ofNat(v___x_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg(lean_object* v_inst_865_, lean_object* v_inst_866_, lean_object* v_inst_867_, lean_object* v_inst_868_, lean_object* v_u_869_, lean_object* v_type_870_, lean_object* v_semiringInst_871_){
_start:
{
lean_object* v_toBind_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___f_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v_toBind_872_ = lean_ctor_get(v_inst_867_, 1);
lean_inc_n(v_toBind_872_, 2);
v___x_873_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0));
v___x_874_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__1));
v___x_875_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2);
v___x_876_ = lean_box(0);
lean_inc(v_u_869_);
v___x_877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_877_, 0, v_u_869_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
lean_inc_ref(v___x_877_);
v___x_878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_878_, 0, v___x_875_);
lean_ctor_set(v___x_878_, 1, v___x_877_);
v___x_879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_879_, 0, v_u_869_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
lean_inc_ref(v___x_879_);
v___x_880_ = l_Lean_mkConst(v___x_874_, v___x_879_);
v___x_881_ = l_Lean_Nat_mkType;
lean_inc_ref(v_inst_868_);
lean_inc_ref_n(v_type_870_, 2);
v___f_882_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1), 10, 9);
lean_closure_set(v___f_882_, 0, v___x_877_);
lean_closure_set(v___f_882_, 1, v_type_870_);
lean_closure_set(v___f_882_, 2, v_semiringInst_871_);
lean_closure_set(v___f_882_, 3, v___x_873_);
lean_closure_set(v___f_882_, 4, v_inst_868_);
lean_closure_set(v___f_882_, 5, v___x_879_);
lean_closure_set(v___f_882_, 6, v___x_881_);
lean_closure_set(v___f_882_, 7, v_inst_865_);
lean_closure_set(v___f_882_, 8, v_toBind_872_);
v___x_883_ = l_Lean_mkApp3(v___x_880_, v_type_870_, v___x_881_, v_type_870_);
v___x_884_ = l_Lean_Meta_Sym_Arith_MonadCanon_synthInstance___redArg(v_inst_867_, v_inst_866_, v_inst_868_, v___x_883_);
v___x_885_ = lean_apply_4(v_toBind_872_, lean_box(0), lean_box(0), v___x_884_, v___f_882_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn(lean_object* v_m_886_, lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_inst_889_, lean_object* v_inst_890_, lean_object* v_u_891_, lean_object* v_type_892_, lean_object* v_semiringInst_893_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg(v_inst_887_, v_inst_888_, v_inst_889_, v_inst_890_, v_u_891_, v_type_892_, v_semiringInst_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__0(lean_object* v___x_895_, lean_object* v___x_896_, lean_object* v___x_897_, lean_object* v_type_898_, lean_object* v_canonExpr_899_, lean_object* v_inst_900_){
_start:
{
lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v___x_901_ = l_Lean_Name_mkStr2(v___x_895_, v___x_896_);
v___x_902_ = l_Lean_mkConst(v___x_901_, v___x_897_);
v___x_903_ = l_Lean_mkAppB(v___x_902_, v_type_898_, v_inst_900_);
v___x_904_ = lean_apply_1(v_canonExpr_899_, v___x_903_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__1(lean_object* v___f_905_, lean_object* v_inst_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = lean_apply_1(v___f_905_, v_inst_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__3(lean_object* v_toPure_908_, lean_object* v_val_909_, lean_object* v_toBind_910_, lean_object* v___f_911_, lean_object* v_____r_912_){
_start:
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = lean_apply_2(v_toPure_908_, lean_box(0), v_val_909_);
v___x_914_ = lean_apply_4(v_toBind_910_, lean_box(0), lean_box(0), v___x_913_, v___f_911_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__2(lean_object* v_toPure_915_, lean_object* v_inst_x27_916_, lean_object* v_toBind_917_, lean_object* v___f_918_, lean_object* v___f_919_, lean_object* v___x_920_, lean_object* v___x_921_, lean_object* v_inst_922_, lean_object* v_____do__lift_923_){
_start:
{
if (lean_obj_tag(v_____do__lift_923_) == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; 
lean_dec(v_inst_922_);
lean_dec_ref(v___x_921_);
lean_dec_ref(v___x_920_);
lean_dec(v___f_919_);
v___x_924_ = lean_apply_2(v_toPure_915_, lean_box(0), v_inst_x27_916_);
v___x_925_ = lean_apply_4(v_toBind_917_, lean_box(0), lean_box(0), v___x_924_, v___f_918_);
return v___x_925_;
}
else
{
lean_object* v_val_926_; lean_object* v___f_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
lean_dec(v___f_918_);
v_val_926_ = lean_ctor_get(v_____do__lift_923_, 0);
lean_inc_n(v_val_926_, 2);
lean_dec_ref_known(v_____do__lift_923_, 1);
lean_inc(v_toBind_917_);
v___f_927_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__3), 5, 4);
lean_closure_set(v___f_927_, 0, v_toPure_915_);
lean_closure_set(v___f_927_, 1, v_val_926_);
lean_closure_set(v___f_927_, 2, v_toBind_917_);
lean_closure_set(v___f_927_, 3, v___f_919_);
v___x_928_ = l_Lean_Name_mkStr2(v___x_920_, v___x_921_);
v___x_929_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_929_, 0, v___x_928_);
lean_closure_set(v___x_929_, 1, v_val_926_);
lean_closure_set(v___x_929_, 2, v_inst_x27_916_);
v___x_930_ = lean_apply_2(v_inst_922_, lean_box(0), v___x_929_);
v___x_931_ = lean_apply_4(v_toBind_917_, lean_box(0), lean_box(0), v___x_930_, v___f_927_);
return v___x_931_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg(lean_object* v_inst_941_, lean_object* v_inst_942_, lean_object* v_inst_943_, lean_object* v_u_944_, lean_object* v_type_945_, lean_object* v_semiringInst_946_){
_start:
{
lean_object* v_toApplicative_947_; lean_object* v_toBind_948_; lean_object* v_canonExpr_949_; lean_object* v_synthInstance_x3f_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_972_; 
v_toApplicative_947_ = lean_ctor_get(v_inst_942_, 0);
lean_inc_ref(v_toApplicative_947_);
v_toBind_948_ = lean_ctor_get(v_inst_942_, 1);
lean_inc(v_toBind_948_);
lean_dec_ref(v_inst_942_);
v_canonExpr_949_ = lean_ctor_get(v_inst_943_, 0);
v_synthInstance_x3f_950_ = lean_ctor_get(v_inst_943_, 1);
v_isSharedCheck_972_ = !lean_is_exclusive(v_inst_943_);
if (v_isSharedCheck_972_ == 0)
{
v___x_952_ = v_inst_943_;
v_isShared_953_ = v_isSharedCheck_972_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_synthInstance_x3f_950_);
lean_inc(v_canonExpr_949_);
lean_dec(v_inst_943_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_972_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v_toPure_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_959_; 
v_toPure_954_ = lean_ctor_get(v_toApplicative_947_, 1);
lean_inc(v_toPure_954_);
lean_dec_ref(v_toApplicative_947_);
v___x_955_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__0));
v___x_956_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__1));
v___x_957_ = lean_box(0);
if (v_isShared_953_ == 0)
{
lean_ctor_set_tag(v___x_952_, 1);
lean_ctor_set(v___x_952_, 1, v___x_957_);
lean_ctor_set(v___x_952_, 0, v_u_944_);
v___x_959_ = v___x_952_;
goto v_reusejp_958_;
}
else
{
lean_object* v_reuseFailAlloc_971_; 
v_reuseFailAlloc_971_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_971_, 0, v_u_944_);
lean_ctor_set(v_reuseFailAlloc_971_, 1, v___x_957_);
v___x_959_ = v_reuseFailAlloc_971_;
goto v_reusejp_958_;
}
v_reusejp_958_:
{
lean_object* v___x_960_; lean_object* v_inst_x27_961_; lean_object* v___x_962_; lean_object* v___f_963_; lean_object* v___f_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v_instType_967_; lean_object* v___x_968_; lean_object* v___f_969_; lean_object* v___x_970_; 
lean_inc_ref_n(v___x_959_, 2);
v___x_960_ = l_Lean_mkConst(v___x_956_, v___x_959_);
lean_inc_ref_n(v_type_945_, 2);
v_inst_x27_961_ = l_Lean_mkAppB(v___x_960_, v_type_945_, v_semiringInst_946_);
v___x_962_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__2));
v___f_963_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__0), 6, 5);
lean_closure_set(v___f_963_, 0, v___x_962_);
lean_closure_set(v___f_963_, 1, v___x_955_);
lean_closure_set(v___f_963_, 2, v___x_959_);
lean_closure_set(v___f_963_, 3, v_type_945_);
lean_closure_set(v___f_963_, 4, v_canonExpr_949_);
v___f_964_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_964_, 0, v___f_963_);
v___x_965_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___closed__3));
v___x_966_ = l_Lean_mkConst(v___x_965_, v___x_959_);
v_instType_967_ = l_Lean_Expr_app___override(v___x_966_, v_type_945_);
v___x_968_ = lean_apply_1(v_synthInstance_x3f_950_, v_instType_967_);
lean_inc_ref(v___f_964_);
lean_inc(v_toBind_948_);
v___f_969_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__2), 9, 8);
lean_closure_set(v___f_969_, 0, v_toPure_954_);
lean_closure_set(v___f_969_, 1, v_inst_x27_961_);
lean_closure_set(v___f_969_, 2, v_toBind_948_);
lean_closure_set(v___f_969_, 3, v___f_964_);
lean_closure_set(v___f_969_, 4, v___f_964_);
lean_closure_set(v___f_969_, 5, v___x_962_);
lean_closure_set(v___f_969_, 6, v___x_955_);
lean_closure_set(v___f_969_, 7, v_inst_941_);
v___x_970_ = lean_apply_4(v_toBind_948_, lean_box(0), lean_box(0), v___x_968_, v___f_969_);
return v___x_970_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn(lean_object* v_m_973_, lean_object* v_inst_974_, lean_object* v_inst_975_, lean_object* v_inst_976_, lean_object* v_u_977_, lean_object* v_type_978_, lean_object* v_semiringInst_979_){
_start:
{
lean_object* v___x_980_; 
v___x_980_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg(v_inst_974_, v_inst_975_, v_inst_976_, v_u_977_, v_type_978_, v_semiringInst_979_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0(lean_object* v___x_982_, lean_object* v___x_983_, lean_object* v_scalar_984_, lean_object* v_type_985_, lean_object* v_canonExpr_986_, lean_object* v_inst_987_){
_start:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_988_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0___closed__0));
v___x_989_ = l_Lean_Name_mkStr2(v___x_982_, v___x_988_);
v___x_990_ = l_Lean_mkConst(v___x_989_, v___x_983_);
lean_inc_ref(v_type_985_);
v___x_991_ = l_Lean_mkApp4(v___x_990_, v_scalar_984_, v_type_985_, v_type_985_, v_inst_987_);
v___x_992_ = lean_apply_1(v_canonExpr_986_, v___x_991_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__4(lean_object* v_toPure_993_, lean_object* v_inst_x27_994_, lean_object* v_toBind_995_, lean_object* v___f_996_, lean_object* v___f_997_, lean_object* v___x_998_, lean_object* v_inst_999_, lean_object* v_____do__lift_1000_){
_start:
{
if (lean_obj_tag(v_____do__lift_1000_) == 0)
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
lean_dec(v_inst_999_);
lean_dec_ref(v___x_998_);
lean_dec(v___f_997_);
v___x_1001_ = lean_apply_2(v_toPure_993_, lean_box(0), v_inst_x27_994_);
v___x_1002_ = lean_apply_4(v_toBind_995_, lean_box(0), lean_box(0), v___x_1001_, v___f_996_);
return v___x_1002_;
}
else
{
lean_object* v_val_1003_; lean_object* v___f_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
lean_dec(v___f_996_);
v_val_1003_ = lean_ctor_get(v_____do__lift_1000_, 0);
lean_inc_n(v_val_1003_, 2);
lean_dec_ref_known(v_____do__lift_1000_, 1);
lean_inc(v_toBind_995_);
v___f_1004_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1004_, 0, v_toPure_993_);
lean_closure_set(v___f_1004_, 1, v_val_1003_);
lean_closure_set(v___f_1004_, 2, v_toBind_995_);
lean_closure_set(v___f_1004_, 3, v___f_997_);
v___x_1005_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0___closed__0));
v___x_1006_ = l_Lean_Name_mkStr2(v___x_998_, v___x_1005_);
v___x_1007_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_1007_, 0, v___x_1006_);
lean_closure_set(v___x_1007_, 1, v_val_1003_);
lean_closure_set(v___x_1007_, 2, v_inst_x27_994_);
v___x_1008_ = lean_apply_2(v_inst_999_, lean_box(0), v___x_1007_);
v___x_1009_ = lean_apply_4(v_toBind_995_, lean_box(0), lean_box(0), v___x_1008_, v___f_1004_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(lean_object* v_inst_1016_, lean_object* v_inst_1017_, lean_object* v_inst_1018_, lean_object* v_u_1019_, lean_object* v_type_1020_, lean_object* v_scalar_1021_, lean_object* v_expectedSMulInst_1022_){
_start:
{
lean_object* v_toApplicative_1023_; lean_object* v_toBind_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1057_; 
v_toApplicative_1023_ = lean_ctor_get(v_inst_1017_, 0);
v_toBind_1024_ = lean_ctor_get(v_inst_1017_, 1);
v_isSharedCheck_1057_ = !lean_is_exclusive(v_inst_1017_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1026_ = v_inst_1017_;
v_isShared_1027_ = v_isSharedCheck_1057_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_toBind_1024_);
lean_inc(v_toApplicative_1023_);
lean_dec(v_inst_1017_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1057_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v_canonExpr_1028_; lean_object* v_synthInstance_x3f_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1056_; 
v_canonExpr_1028_ = lean_ctor_get(v_inst_1018_, 0);
v_synthInstance_x3f_1029_ = lean_ctor_get(v_inst_1018_, 1);
v_isSharedCheck_1056_ = !lean_is_exclusive(v_inst_1018_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1031_ = v_inst_1018_;
v_isShared_1032_ = v_isSharedCheck_1056_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_synthInstance_x3f_1029_);
lean_inc(v_canonExpr_1028_);
lean_dec(v_inst_1018_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1056_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1037_; 
v___x_1033_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__1));
v___x_1034_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2);
v___x_1035_ = lean_box(0);
lean_inc(v_u_1019_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set_tag(v___x_1031_, 1);
lean_ctor_set(v___x_1031_, 1, v___x_1035_);
lean_ctor_set(v___x_1031_, 0, v_u_1019_);
v___x_1037_ = v___x_1031_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_u_1019_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1039_; 
lean_inc_ref(v___x_1037_);
if (v_isShared_1027_ == 0)
{
lean_ctor_set_tag(v___x_1026_, 1);
lean_ctor_set(v___x_1026_, 1, v___x_1037_);
lean_ctor_set(v___x_1026_, 0, v___x_1034_);
v___x_1039_ = v___x_1026_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
lean_object* v___x_1040_; lean_object* v_inst_x27_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v_toPure_1048_; lean_object* v___f_1049_; lean_object* v___f_1050_; lean_object* v___x_1051_; lean_object* v___f_1052_; lean_object* v___x_1053_; 
v___x_1040_ = l_Lean_mkConst(v___x_1033_, v___x_1039_);
lean_inc_ref_n(v_type_1020_, 3);
lean_inc_ref_n(v_scalar_1021_, 2);
v_inst_x27_1041_ = l_Lean_mkApp3(v___x_1040_, v_scalar_1021_, v_type_1020_, v_expectedSMulInst_1022_);
v___x_1042_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__2));
v___x_1043_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___closed__3));
v___x_1044_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1044_, 0, v_u_1019_);
lean_ctor_set(v___x_1044_, 1, v___x_1037_);
v___x_1045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1034_);
lean_ctor_set(v___x_1045_, 1, v___x_1044_);
lean_inc_ref(v___x_1045_);
v___x_1046_ = l_Lean_mkConst(v___x_1043_, v___x_1045_);
v___x_1047_ = l_Lean_mkApp3(v___x_1046_, v_scalar_1021_, v_type_1020_, v_type_1020_);
v_toPure_1048_ = lean_ctor_get(v_toApplicative_1023_, 1);
lean_inc(v_toPure_1048_);
lean_dec_ref(v_toApplicative_1023_);
v___f_1049_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__0), 6, 5);
lean_closure_set(v___f_1049_, 0, v___x_1042_);
lean_closure_set(v___f_1049_, 1, v___x_1045_);
lean_closure_set(v___f_1049_, 2, v_scalar_1021_);
lean_closure_set(v___f_1049_, 3, v_type_1020_);
lean_closure_set(v___f_1049_, 4, v_canonExpr_1028_);
v___f_1050_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1050_, 0, v___f_1049_);
v___x_1051_ = lean_apply_1(v_synthInstance_x3f_1029_, v___x_1047_);
lean_inc_ref(v___f_1050_);
lean_inc(v_toBind_1024_);
v___f_1052_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg___lam__4), 8, 7);
lean_closure_set(v___f_1052_, 0, v_toPure_1048_);
lean_closure_set(v___f_1052_, 1, v_inst_x27_1041_);
lean_closure_set(v___f_1052_, 2, v_toBind_1024_);
lean_closure_set(v___f_1052_, 3, v___f_1050_);
lean_closure_set(v___f_1052_, 4, v___f_1050_);
lean_closure_set(v___f_1052_, 5, v___x_1042_);
lean_closure_set(v___f_1052_, 6, v_inst_1016_);
v___x_1053_ = lean_apply_4(v_toBind_1024_, lean_box(0), lean_box(0), v___x_1051_, v___f_1052_);
return v___x_1053_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn(lean_object* v_m_1058_, lean_object* v_inst_1059_, lean_object* v_inst_1060_, lean_object* v_inst_1061_, lean_object* v_u_1062_, lean_object* v_type_1063_, lean_object* v_scalar_1064_, lean_object* v_expectedSMulInst_1065_){
_start:
{
lean_object* v___x_1066_; 
v___x_1066_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(v_inst_1059_, v_inst_1060_, v_inst_1061_, v_u_1062_, v_type_1063_, v_scalar_1064_, v_expectedSMulInst_1065_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__0(lean_object* v_fn_1067_, lean_object* v_s_1068_){
_start:
{
lean_object* v_id_1069_; lean_object* v_type_1070_; lean_object* v_u_1071_; lean_object* v_ringInst_1072_; lean_object* v_semiringInst_1073_; lean_object* v_charInst_x3f_1074_; uint8_t v_symbolicChar_1075_; lean_object* v_addFn_x3f_1076_; lean_object* v_mulFn_x3f_1077_; lean_object* v_subFn_x3f_1078_; lean_object* v_negFn_x3f_1079_; lean_object* v_powFn_x3f_1080_; lean_object* v_intCastFn_x3f_1081_; lean_object* v_natCastFn_x3f_1082_; lean_object* v_intSMulFn_x3f_1083_; lean_object* v_one_x3f_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1092_; 
v_id_1069_ = lean_ctor_get(v_s_1068_, 0);
v_type_1070_ = lean_ctor_get(v_s_1068_, 1);
v_u_1071_ = lean_ctor_get(v_s_1068_, 2);
v_ringInst_1072_ = lean_ctor_get(v_s_1068_, 3);
v_semiringInst_1073_ = lean_ctor_get(v_s_1068_, 4);
v_charInst_x3f_1074_ = lean_ctor_get(v_s_1068_, 5);
v_symbolicChar_1075_ = lean_ctor_get_uint8(v_s_1068_, sizeof(void*)*16);
v_addFn_x3f_1076_ = lean_ctor_get(v_s_1068_, 6);
v_mulFn_x3f_1077_ = lean_ctor_get(v_s_1068_, 7);
v_subFn_x3f_1078_ = lean_ctor_get(v_s_1068_, 8);
v_negFn_x3f_1079_ = lean_ctor_get(v_s_1068_, 9);
v_powFn_x3f_1080_ = lean_ctor_get(v_s_1068_, 10);
v_intCastFn_x3f_1081_ = lean_ctor_get(v_s_1068_, 11);
v_natCastFn_x3f_1082_ = lean_ctor_get(v_s_1068_, 12);
v_intSMulFn_x3f_1083_ = lean_ctor_get(v_s_1068_, 14);
v_one_x3f_1084_ = lean_ctor_get(v_s_1068_, 15);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_s_1068_);
if (v_isSharedCheck_1092_ == 0)
{
lean_object* v_unused_1093_; 
v_unused_1093_ = lean_ctor_get(v_s_1068_, 13);
lean_dec(v_unused_1093_);
v___x_1086_ = v_s_1068_;
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_one_x3f_1084_);
lean_inc(v_intSMulFn_x3f_1083_);
lean_inc(v_natCastFn_x3f_1082_);
lean_inc(v_intCastFn_x3f_1081_);
lean_inc(v_powFn_x3f_1080_);
lean_inc(v_negFn_x3f_1079_);
lean_inc(v_subFn_x3f_1078_);
lean_inc(v_mulFn_x3f_1077_);
lean_inc(v_addFn_x3f_1076_);
lean_inc(v_charInst_x3f_1074_);
lean_inc(v_semiringInst_1073_);
lean_inc(v_ringInst_1072_);
lean_inc(v_u_1071_);
lean_inc(v_type_1070_);
lean_inc(v_id_1069_);
lean_dec(v_s_1068_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1088_, 0, v_fn_1067_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 13, v___x_1088_);
v___x_1090_ = v___x_1086_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_id_1069_);
lean_ctor_set(v_reuseFailAlloc_1091_, 1, v_type_1070_);
lean_ctor_set(v_reuseFailAlloc_1091_, 2, v_u_1071_);
lean_ctor_set(v_reuseFailAlloc_1091_, 3, v_ringInst_1072_);
lean_ctor_set(v_reuseFailAlloc_1091_, 4, v_semiringInst_1073_);
lean_ctor_set(v_reuseFailAlloc_1091_, 5, v_charInst_x3f_1074_);
lean_ctor_set(v_reuseFailAlloc_1091_, 6, v_addFn_x3f_1076_);
lean_ctor_set(v_reuseFailAlloc_1091_, 7, v_mulFn_x3f_1077_);
lean_ctor_set(v_reuseFailAlloc_1091_, 8, v_subFn_x3f_1078_);
lean_ctor_set(v_reuseFailAlloc_1091_, 9, v_negFn_x3f_1079_);
lean_ctor_set(v_reuseFailAlloc_1091_, 10, v_powFn_x3f_1080_);
lean_ctor_set(v_reuseFailAlloc_1091_, 11, v_intCastFn_x3f_1081_);
lean_ctor_set(v_reuseFailAlloc_1091_, 12, v_natCastFn_x3f_1082_);
lean_ctor_set(v_reuseFailAlloc_1091_, 13, v___x_1088_);
lean_ctor_set(v_reuseFailAlloc_1091_, 14, v_intSMulFn_x3f_1083_);
lean_ctor_set(v_reuseFailAlloc_1091_, 15, v_one_x3f_1084_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*16, v_symbolicChar_1075_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__1(lean_object* v_toPure_1094_, lean_object* v_fn_1095_, lean_object* v_____r_1096_){
_start:
{
lean_object* v___x_1097_; 
v___x_1097_ = lean_apply_2(v_toPure_1094_, lean_box(0), v_fn_1095_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__2(lean_object* v_toPure_1098_, lean_object* v_modifyRing_1099_, lean_object* v_toBind_1100_, lean_object* v_fn_1101_){
_start:
{
lean_object* v___f_1102_; lean_object* v___f_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; 
lean_inc_ref(v_fn_1101_);
v___f_1102_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1102_, 0, v_fn_1101_);
v___f_1103_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1103_, 0, v_toPure_1098_);
lean_closure_set(v___f_1103_, 1, v_fn_1101_);
v___x_1104_ = lean_apply_1(v_modifyRing_1099_, v___f_1102_);
v___x_1105_ = lean_apply_4(v_toBind_1100_, lean_box(0), lean_box(0), v___x_1104_, v___f_1103_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3(lean_object* v_toPure_1112_, lean_object* v_inst_1113_, lean_object* v_inst_1114_, lean_object* v_inst_1115_, lean_object* v_toBind_1116_, lean_object* v___f_1117_, lean_object* v_ring_1118_){
_start:
{
lean_object* v_natSMulFn_x3f_1119_; 
v_natSMulFn_x3f_1119_ = lean_ctor_get(v_ring_1118_, 13);
if (lean_obj_tag(v_natSMulFn_x3f_1119_) == 1)
{
lean_object* v_val_1120_; lean_object* v___x_1121_; 
lean_inc_ref(v_natSMulFn_x3f_1119_);
lean_dec_ref(v_ring_1118_);
lean_dec(v___f_1117_);
lean_dec(v_toBind_1116_);
lean_dec_ref(v_inst_1115_);
lean_dec_ref(v_inst_1114_);
lean_dec(v_inst_1113_);
v_val_1120_ = lean_ctor_get(v_natSMulFn_x3f_1119_, 0);
lean_inc(v_val_1120_);
lean_dec_ref_known(v_natSMulFn_x3f_1119_, 1);
v___x_1121_ = lean_apply_2(v_toPure_1112_, lean_box(0), v_val_1120_);
return v___x_1121_;
}
else
{
lean_object* v_type_1122_; lean_object* v_u_1123_; lean_object* v_semiringInst_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
lean_dec(v_toPure_1112_);
v_type_1122_ = lean_ctor_get(v_ring_1118_, 1);
lean_inc_ref_n(v_type_1122_, 2);
v_u_1123_ = lean_ctor_get(v_ring_1118_, 2);
lean_inc_n(v_u_1123_, 2);
v_semiringInst_1124_ = lean_ctor_get(v_ring_1118_, 4);
lean_inc_ref(v_semiringInst_1124_);
lean_dec_ref(v_ring_1118_);
v___x_1125_ = l_Lean_Nat_mkType;
v___x_1126_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1));
v___x_1127_ = lean_box(0);
v___x_1128_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1128_, 0, v_u_1123_);
lean_ctor_set(v___x_1128_, 1, v___x_1127_);
v___x_1129_ = l_Lean_mkConst(v___x_1126_, v___x_1128_);
v___x_1130_ = l_Lean_mkAppB(v___x_1129_, v_type_1122_, v_semiringInst_1124_);
v___x_1131_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(v_inst_1113_, v_inst_1114_, v_inst_1115_, v_u_1123_, v_type_1122_, v___x_1125_, v___x_1130_);
v___x_1132_ = lean_apply_4(v_toBind_1116_, lean_box(0), lean_box(0), v___x_1131_, v___f_1117_);
return v___x_1132_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg(lean_object* v_inst_1133_, lean_object* v_inst_1134_, lean_object* v_inst_1135_, lean_object* v_inst_1136_){
_start:
{
lean_object* v_toApplicative_1137_; lean_object* v_toBind_1138_; lean_object* v_getRing_1139_; lean_object* v_modifyRing_1140_; lean_object* v_toPure_1141_; lean_object* v___f_1142_; lean_object* v___f_1143_; lean_object* v___x_1144_; 
v_toApplicative_1137_ = lean_ctor_get(v_inst_1134_, 0);
v_toBind_1138_ = lean_ctor_get(v_inst_1134_, 1);
lean_inc_n(v_toBind_1138_, 3);
v_getRing_1139_ = lean_ctor_get(v_inst_1136_, 0);
lean_inc(v_getRing_1139_);
v_modifyRing_1140_ = lean_ctor_get(v_inst_1136_, 1);
lean_inc(v_modifyRing_1140_);
lean_dec_ref(v_inst_1136_);
v_toPure_1141_ = lean_ctor_get(v_toApplicative_1137_, 1);
lean_inc_n(v_toPure_1141_, 2);
v___f_1142_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1142_, 0, v_toPure_1141_);
lean_closure_set(v___f_1142_, 1, v_modifyRing_1140_);
lean_closure_set(v___f_1142_, 2, v_toBind_1138_);
v___f_1143_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1143_, 0, v_toPure_1141_);
lean_closure_set(v___f_1143_, 1, v_inst_1133_);
lean_closure_set(v___f_1143_, 2, v_inst_1134_);
lean_closure_set(v___f_1143_, 3, v_inst_1135_);
lean_closure_set(v___f_1143_, 4, v_toBind_1138_);
lean_closure_set(v___f_1143_, 5, v___f_1142_);
v___x_1144_ = lean_apply_4(v_toBind_1138_, lean_box(0), lean_box(0), v_getRing_1139_, v___f_1143_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn(lean_object* v_m_1145_, lean_object* v_inst_1146_, lean_object* v_inst_1147_, lean_object* v_inst_1148_, lean_object* v_inst_1149_){
_start:
{
lean_object* v___x_1150_; 
v___x_1150_ = l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg(v_inst_1146_, v_inst_1147_, v_inst_1148_, v_inst_1149_);
return v___x_1150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__0(lean_object* v_fn_1151_, lean_object* v_s_1152_){
_start:
{
lean_object* v_id_1153_; lean_object* v_type_1154_; lean_object* v_u_1155_; lean_object* v_ringInst_1156_; lean_object* v_semiringInst_1157_; lean_object* v_charInst_x3f_1158_; uint8_t v_symbolicChar_1159_; lean_object* v_addFn_x3f_1160_; lean_object* v_mulFn_x3f_1161_; lean_object* v_subFn_x3f_1162_; lean_object* v_negFn_x3f_1163_; lean_object* v_powFn_x3f_1164_; lean_object* v_intCastFn_x3f_1165_; lean_object* v_natCastFn_x3f_1166_; lean_object* v_natSMulFn_x3f_1167_; lean_object* v_one_x3f_1168_; lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1176_; 
v_id_1153_ = lean_ctor_get(v_s_1152_, 0);
v_type_1154_ = lean_ctor_get(v_s_1152_, 1);
v_u_1155_ = lean_ctor_get(v_s_1152_, 2);
v_ringInst_1156_ = lean_ctor_get(v_s_1152_, 3);
v_semiringInst_1157_ = lean_ctor_get(v_s_1152_, 4);
v_charInst_x3f_1158_ = lean_ctor_get(v_s_1152_, 5);
v_symbolicChar_1159_ = lean_ctor_get_uint8(v_s_1152_, sizeof(void*)*16);
v_addFn_x3f_1160_ = lean_ctor_get(v_s_1152_, 6);
v_mulFn_x3f_1161_ = lean_ctor_get(v_s_1152_, 7);
v_subFn_x3f_1162_ = lean_ctor_get(v_s_1152_, 8);
v_negFn_x3f_1163_ = lean_ctor_get(v_s_1152_, 9);
v_powFn_x3f_1164_ = lean_ctor_get(v_s_1152_, 10);
v_intCastFn_x3f_1165_ = lean_ctor_get(v_s_1152_, 11);
v_natCastFn_x3f_1166_ = lean_ctor_get(v_s_1152_, 12);
v_natSMulFn_x3f_1167_ = lean_ctor_get(v_s_1152_, 13);
v_one_x3f_1168_ = lean_ctor_get(v_s_1152_, 15);
v_isSharedCheck_1176_ = !lean_is_exclusive(v_s_1152_);
if (v_isSharedCheck_1176_ == 0)
{
lean_object* v_unused_1177_; 
v_unused_1177_ = lean_ctor_get(v_s_1152_, 14);
lean_dec(v_unused_1177_);
v___x_1170_ = v_s_1152_;
v_isShared_1171_ = v_isSharedCheck_1176_;
goto v_resetjp_1169_;
}
else
{
lean_inc(v_one_x3f_1168_);
lean_inc(v_natSMulFn_x3f_1167_);
lean_inc(v_natCastFn_x3f_1166_);
lean_inc(v_intCastFn_x3f_1165_);
lean_inc(v_powFn_x3f_1164_);
lean_inc(v_negFn_x3f_1163_);
lean_inc(v_subFn_x3f_1162_);
lean_inc(v_mulFn_x3f_1161_);
lean_inc(v_addFn_x3f_1160_);
lean_inc(v_charInst_x3f_1158_);
lean_inc(v_semiringInst_1157_);
lean_inc(v_ringInst_1156_);
lean_inc(v_u_1155_);
lean_inc(v_type_1154_);
lean_inc(v_id_1153_);
lean_dec(v_s_1152_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1176_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
lean_object* v___x_1172_; lean_object* v___x_1174_; 
v___x_1172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1172_, 0, v_fn_1151_);
if (v_isShared_1171_ == 0)
{
lean_ctor_set(v___x_1170_, 14, v___x_1172_);
v___x_1174_ = v___x_1170_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_id_1153_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_type_1154_);
lean_ctor_set(v_reuseFailAlloc_1175_, 2, v_u_1155_);
lean_ctor_set(v_reuseFailAlloc_1175_, 3, v_ringInst_1156_);
lean_ctor_set(v_reuseFailAlloc_1175_, 4, v_semiringInst_1157_);
lean_ctor_set(v_reuseFailAlloc_1175_, 5, v_charInst_x3f_1158_);
lean_ctor_set(v_reuseFailAlloc_1175_, 6, v_addFn_x3f_1160_);
lean_ctor_set(v_reuseFailAlloc_1175_, 7, v_mulFn_x3f_1161_);
lean_ctor_set(v_reuseFailAlloc_1175_, 8, v_subFn_x3f_1162_);
lean_ctor_set(v_reuseFailAlloc_1175_, 9, v_negFn_x3f_1163_);
lean_ctor_set(v_reuseFailAlloc_1175_, 10, v_powFn_x3f_1164_);
lean_ctor_set(v_reuseFailAlloc_1175_, 11, v_intCastFn_x3f_1165_);
lean_ctor_set(v_reuseFailAlloc_1175_, 12, v_natCastFn_x3f_1166_);
lean_ctor_set(v_reuseFailAlloc_1175_, 13, v_natSMulFn_x3f_1167_);
lean_ctor_set(v_reuseFailAlloc_1175_, 14, v___x_1172_);
lean_ctor_set(v_reuseFailAlloc_1175_, 15, v_one_x3f_1168_);
lean_ctor_set_uint8(v_reuseFailAlloc_1175_, sizeof(void*)*16, v_symbolicChar_1159_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__2(lean_object* v_toPure_1178_, lean_object* v_modifyRing_1179_, lean_object* v_toBind_1180_, lean_object* v_fn_1181_){
_start:
{
lean_object* v___f_1182_; lean_object* v___f_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
lean_inc_ref(v_fn_1181_);
v___f_1182_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1182_, 0, v_fn_1181_);
v___f_1183_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1183_, 0, v_toPure_1178_);
lean_closure_set(v___f_1183_, 1, v_fn_1181_);
v___x_1184_ = lean_apply_1(v_modifyRing_1179_, v___f_1182_);
v___x_1185_ = lean_apply_4(v_toBind_1180_, lean_box(0), lean_box(0), v___x_1184_, v___f_1183_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1(lean_object* v_toPure_1193_, lean_object* v_inst_1194_, lean_object* v_inst_1195_, lean_object* v_inst_1196_, lean_object* v_toBind_1197_, lean_object* v___f_1198_, lean_object* v_ring_1199_){
_start:
{
lean_object* v_intSMulFn_x3f_1200_; 
v_intSMulFn_x3f_1200_ = lean_ctor_get(v_ring_1199_, 14);
if (lean_obj_tag(v_intSMulFn_x3f_1200_) == 1)
{
lean_object* v_val_1201_; lean_object* v___x_1202_; 
lean_inc_ref(v_intSMulFn_x3f_1200_);
lean_dec_ref(v_ring_1199_);
lean_dec(v___f_1198_);
lean_dec(v_toBind_1197_);
lean_dec_ref(v_inst_1196_);
lean_dec_ref(v_inst_1195_);
lean_dec(v_inst_1194_);
v_val_1201_ = lean_ctor_get(v_intSMulFn_x3f_1200_, 0);
lean_inc(v_val_1201_);
lean_dec_ref_known(v_intSMulFn_x3f_1200_, 1);
v___x_1202_ = lean_apply_2(v_toPure_1193_, lean_box(0), v_val_1201_);
return v___x_1202_;
}
else
{
lean_object* v_type_1203_; lean_object* v_u_1204_; lean_object* v_ringInst_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_dec(v_toPure_1193_);
v_type_1203_ = lean_ctor_get(v_ring_1199_, 1);
lean_inc_ref_n(v_type_1203_, 2);
v_u_1204_ = lean_ctor_get(v_ring_1199_, 2);
lean_inc_n(v_u_1204_, 2);
v_ringInst_1205_ = lean_ctor_get(v_ring_1199_, 3);
lean_inc_ref(v_ringInst_1205_);
lean_dec_ref(v_ring_1199_);
v___x_1206_ = l_Lean_Int_mkType;
v___x_1207_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1___closed__2));
v___x_1208_ = lean_box(0);
v___x_1209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1209_, 0, v_u_1204_);
lean_ctor_set(v___x_1209_, 1, v___x_1208_);
v___x_1210_ = l_Lean_mkConst(v___x_1207_, v___x_1209_);
v___x_1211_ = l_Lean_mkAppB(v___x_1210_, v_type_1203_, v_ringInst_1205_);
v___x_1212_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(v_inst_1194_, v_inst_1195_, v_inst_1196_, v_u_1204_, v_type_1203_, v___x_1206_, v___x_1211_);
v___x_1213_ = lean_apply_4(v_toBind_1197_, lean_box(0), lean_box(0), v___x_1212_, v___f_1198_);
return v___x_1213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg(lean_object* v_inst_1214_, lean_object* v_inst_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_){
_start:
{
lean_object* v_toApplicative_1218_; lean_object* v_toBind_1219_; lean_object* v_getRing_1220_; lean_object* v_modifyRing_1221_; lean_object* v_toPure_1222_; lean_object* v___f_1223_; lean_object* v___f_1224_; lean_object* v___x_1225_; 
v_toApplicative_1218_ = lean_ctor_get(v_inst_1215_, 0);
v_toBind_1219_ = lean_ctor_get(v_inst_1215_, 1);
lean_inc_n(v_toBind_1219_, 3);
v_getRing_1220_ = lean_ctor_get(v_inst_1217_, 0);
lean_inc(v_getRing_1220_);
v_modifyRing_1221_ = lean_ctor_get(v_inst_1217_, 1);
lean_inc(v_modifyRing_1221_);
lean_dec_ref(v_inst_1217_);
v_toPure_1222_ = lean_ctor_get(v_toApplicative_1218_, 1);
lean_inc_n(v_toPure_1222_, 2);
v___f_1223_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1223_, 0, v_toPure_1222_);
lean_closure_set(v___f_1223_, 1, v_modifyRing_1221_);
lean_closure_set(v___f_1223_, 2, v_toBind_1219_);
v___f_1224_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg___lam__1), 7, 6);
lean_closure_set(v___f_1224_, 0, v_toPure_1222_);
lean_closure_set(v___f_1224_, 1, v_inst_1214_);
lean_closure_set(v___f_1224_, 2, v_inst_1215_);
lean_closure_set(v___f_1224_, 3, v_inst_1216_);
lean_closure_set(v___f_1224_, 4, v_toBind_1219_);
lean_closure_set(v___f_1224_, 5, v___f_1223_);
v___x_1225_ = lean_apply_4(v_toBind_1219_, lean_box(0), lean_box(0), v_getRing_1220_, v___f_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntSMulFn(lean_object* v_m_1226_, lean_object* v_inst_1227_, lean_object* v_inst_1228_, lean_object* v_inst_1229_, lean_object* v_inst_1230_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_Meta_Sym_Arith_getIntSMulFn___redArg(v_inst_1227_, v_inst_1228_, v_inst_1229_, v_inst_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__0(lean_object* v_addFn_1232_, lean_object* v_s_1233_){
_start:
{
lean_object* v_id_1234_; lean_object* v_type_1235_; lean_object* v_u_1236_; lean_object* v_ringInst_1237_; lean_object* v_semiringInst_1238_; lean_object* v_charInst_x3f_1239_; uint8_t v_symbolicChar_1240_; lean_object* v_mulFn_x3f_1241_; lean_object* v_subFn_x3f_1242_; lean_object* v_negFn_x3f_1243_; lean_object* v_powFn_x3f_1244_; lean_object* v_intCastFn_x3f_1245_; lean_object* v_natCastFn_x3f_1246_; lean_object* v_natSMulFn_x3f_1247_; lean_object* v_intSMulFn_x3f_1248_; lean_object* v_one_x3f_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1257_; 
v_id_1234_ = lean_ctor_get(v_s_1233_, 0);
v_type_1235_ = lean_ctor_get(v_s_1233_, 1);
v_u_1236_ = lean_ctor_get(v_s_1233_, 2);
v_ringInst_1237_ = lean_ctor_get(v_s_1233_, 3);
v_semiringInst_1238_ = lean_ctor_get(v_s_1233_, 4);
v_charInst_x3f_1239_ = lean_ctor_get(v_s_1233_, 5);
v_symbolicChar_1240_ = lean_ctor_get_uint8(v_s_1233_, sizeof(void*)*16);
v_mulFn_x3f_1241_ = lean_ctor_get(v_s_1233_, 7);
v_subFn_x3f_1242_ = lean_ctor_get(v_s_1233_, 8);
v_negFn_x3f_1243_ = lean_ctor_get(v_s_1233_, 9);
v_powFn_x3f_1244_ = lean_ctor_get(v_s_1233_, 10);
v_intCastFn_x3f_1245_ = lean_ctor_get(v_s_1233_, 11);
v_natCastFn_x3f_1246_ = lean_ctor_get(v_s_1233_, 12);
v_natSMulFn_x3f_1247_ = lean_ctor_get(v_s_1233_, 13);
v_intSMulFn_x3f_1248_ = lean_ctor_get(v_s_1233_, 14);
v_one_x3f_1249_ = lean_ctor_get(v_s_1233_, 15);
v_isSharedCheck_1257_ = !lean_is_exclusive(v_s_1233_);
if (v_isSharedCheck_1257_ == 0)
{
lean_object* v_unused_1258_; 
v_unused_1258_ = lean_ctor_get(v_s_1233_, 6);
lean_dec(v_unused_1258_);
v___x_1251_ = v_s_1233_;
v_isShared_1252_ = v_isSharedCheck_1257_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_one_x3f_1249_);
lean_inc(v_intSMulFn_x3f_1248_);
lean_inc(v_natSMulFn_x3f_1247_);
lean_inc(v_natCastFn_x3f_1246_);
lean_inc(v_intCastFn_x3f_1245_);
lean_inc(v_powFn_x3f_1244_);
lean_inc(v_negFn_x3f_1243_);
lean_inc(v_subFn_x3f_1242_);
lean_inc(v_mulFn_x3f_1241_);
lean_inc(v_charInst_x3f_1239_);
lean_inc(v_semiringInst_1238_);
lean_inc(v_ringInst_1237_);
lean_inc(v_u_1236_);
lean_inc(v_type_1235_);
lean_inc(v_id_1234_);
lean_dec(v_s_1233_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1257_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1253_; lean_object* v___x_1255_; 
v___x_1253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1253_, 0, v_addFn_1232_);
if (v_isShared_1252_ == 0)
{
lean_ctor_set(v___x_1251_, 6, v___x_1253_);
v___x_1255_ = v___x_1251_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v_id_1234_);
lean_ctor_set(v_reuseFailAlloc_1256_, 1, v_type_1235_);
lean_ctor_set(v_reuseFailAlloc_1256_, 2, v_u_1236_);
lean_ctor_set(v_reuseFailAlloc_1256_, 3, v_ringInst_1237_);
lean_ctor_set(v_reuseFailAlloc_1256_, 4, v_semiringInst_1238_);
lean_ctor_set(v_reuseFailAlloc_1256_, 5, v_charInst_x3f_1239_);
lean_ctor_set(v_reuseFailAlloc_1256_, 6, v___x_1253_);
lean_ctor_set(v_reuseFailAlloc_1256_, 7, v_mulFn_x3f_1241_);
lean_ctor_set(v_reuseFailAlloc_1256_, 8, v_subFn_x3f_1242_);
lean_ctor_set(v_reuseFailAlloc_1256_, 9, v_negFn_x3f_1243_);
lean_ctor_set(v_reuseFailAlloc_1256_, 10, v_powFn_x3f_1244_);
lean_ctor_set(v_reuseFailAlloc_1256_, 11, v_intCastFn_x3f_1245_);
lean_ctor_set(v_reuseFailAlloc_1256_, 12, v_natCastFn_x3f_1246_);
lean_ctor_set(v_reuseFailAlloc_1256_, 13, v_natSMulFn_x3f_1247_);
lean_ctor_set(v_reuseFailAlloc_1256_, 14, v_intSMulFn_x3f_1248_);
lean_ctor_set(v_reuseFailAlloc_1256_, 15, v_one_x3f_1249_);
lean_ctor_set_uint8(v_reuseFailAlloc_1256_, sizeof(void*)*16, v_symbolicChar_1240_);
v___x_1255_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
return v___x_1255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__1(lean_object* v_toPure_1259_, lean_object* v_addFn_1260_, lean_object* v_____r_1261_){
_start:
{
lean_object* v___x_1262_; 
v___x_1262_ = lean_apply_2(v_toPure_1259_, lean_box(0), v_addFn_1260_);
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__2(lean_object* v_toPure_1263_, lean_object* v_modifyRing_1264_, lean_object* v_toBind_1265_, lean_object* v_addFn_1266_){
_start:
{
lean_object* v___f_1267_; lean_object* v___f_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_inc_ref(v_addFn_1266_);
v___f_1267_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1267_, 0, v_addFn_1266_);
v___f_1268_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1268_, 0, v_toPure_1263_);
lean_closure_set(v___f_1268_, 1, v_addFn_1266_);
v___x_1269_ = lean_apply_1(v_modifyRing_1264_, v___f_1267_);
v___x_1270_ = lean_apply_4(v_toBind_1265_, lean_box(0), lean_box(0), v___x_1269_, v___f_1268_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3(lean_object* v_toPure_1287_, lean_object* v_inst_1288_, lean_object* v_inst_1289_, lean_object* v_inst_1290_, lean_object* v_inst_1291_, lean_object* v_toBind_1292_, lean_object* v___f_1293_, lean_object* v_ring_1294_){
_start:
{
lean_object* v_addFn_x3f_1295_; 
v_addFn_x3f_1295_ = lean_ctor_get(v_ring_1294_, 6);
if (lean_obj_tag(v_addFn_x3f_1295_) == 1)
{
lean_object* v_val_1296_; lean_object* v___x_1297_; 
lean_inc_ref(v_addFn_x3f_1295_);
lean_dec_ref(v_ring_1294_);
lean_dec(v___f_1293_);
lean_dec(v_toBind_1292_);
lean_dec_ref(v_inst_1291_);
lean_dec_ref(v_inst_1290_);
lean_dec_ref(v_inst_1289_);
lean_dec(v_inst_1288_);
v_val_1296_ = lean_ctor_get(v_addFn_x3f_1295_, 0);
lean_inc(v_val_1296_);
lean_dec_ref_known(v_addFn_x3f_1295_, 1);
v___x_1297_ = lean_apply_2(v_toPure_1287_, lean_box(0), v_val_1296_);
return v___x_1297_;
}
else
{
lean_object* v_type_1298_; lean_object* v_u_1299_; lean_object* v_semiringInst_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v_expectedInst_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; 
lean_dec(v_toPure_1287_);
v_type_1298_ = lean_ctor_get(v_ring_1294_, 1);
lean_inc_ref_n(v_type_1298_, 3);
v_u_1299_ = lean_ctor_get(v_ring_1294_, 2);
lean_inc_n(v_u_1299_, 2);
v_semiringInst_1300_ = lean_ctor_get(v_ring_1294_, 4);
lean_inc_ref(v_semiringInst_1300_);
lean_dec_ref(v_ring_1294_);
v___x_1301_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__1));
v___x_1302_ = lean_box(0);
v___x_1303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1303_, 0, v_u_1299_);
lean_ctor_set(v___x_1303_, 1, v___x_1302_);
lean_inc_ref(v___x_1303_);
v___x_1304_ = l_Lean_mkConst(v___x_1301_, v___x_1303_);
v___x_1305_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3));
v___x_1306_ = l_Lean_mkConst(v___x_1305_, v___x_1303_);
v___x_1307_ = l_Lean_mkAppB(v___x_1306_, v_type_1298_, v_semiringInst_1300_);
v_expectedInst_1308_ = l_Lean_mkAppB(v___x_1304_, v_type_1298_, v___x_1307_);
v___x_1309_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__5));
v___x_1310_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7));
v___x_1311_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_1288_, v_inst_1289_, v_inst_1290_, v_inst_1291_, v_type_1298_, v_u_1299_, v___x_1309_, v___x_1310_, v_expectedInst_1308_);
v___x_1312_ = lean_apply_4(v_toBind_1292_, lean_box(0), lean_box(0), v___x_1311_, v___f_1293_);
return v___x_1312_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn___redArg(lean_object* v_inst_1313_, lean_object* v_inst_1314_, lean_object* v_inst_1315_, lean_object* v_inst_1316_, lean_object* v_inst_1317_){
_start:
{
lean_object* v_toApplicative_1318_; lean_object* v_toBind_1319_; lean_object* v_getRing_1320_; lean_object* v_modifyRing_1321_; lean_object* v_toPure_1322_; lean_object* v___f_1323_; lean_object* v___f_1324_; lean_object* v___x_1325_; 
v_toApplicative_1318_ = lean_ctor_get(v_inst_1315_, 0);
v_toBind_1319_ = lean_ctor_get(v_inst_1315_, 1);
lean_inc_n(v_toBind_1319_, 3);
v_getRing_1320_ = lean_ctor_get(v_inst_1317_, 0);
lean_inc(v_getRing_1320_);
v_modifyRing_1321_ = lean_ctor_get(v_inst_1317_, 1);
lean_inc(v_modifyRing_1321_);
lean_dec_ref(v_inst_1317_);
v_toPure_1322_ = lean_ctor_get(v_toApplicative_1318_, 1);
lean_inc_n(v_toPure_1322_, 2);
v___f_1323_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1323_, 0, v_toPure_1322_);
lean_closure_set(v___f_1323_, 1, v_modifyRing_1321_);
lean_closure_set(v___f_1323_, 2, v_toBind_1319_);
v___f_1324_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1324_, 0, v_toPure_1322_);
lean_closure_set(v___f_1324_, 1, v_inst_1313_);
lean_closure_set(v___f_1324_, 2, v_inst_1314_);
lean_closure_set(v___f_1324_, 3, v_inst_1315_);
lean_closure_set(v___f_1324_, 4, v_inst_1316_);
lean_closure_set(v___f_1324_, 5, v_toBind_1319_);
lean_closure_set(v___f_1324_, 6, v___f_1323_);
v___x_1325_ = lean_apply_4(v_toBind_1319_, lean_box(0), lean_box(0), v_getRing_1320_, v___f_1324_);
return v___x_1325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn(lean_object* v_m_1326_, lean_object* v_inst_1327_, lean_object* v_inst_1328_, lean_object* v_inst_1329_, lean_object* v_inst_1330_, lean_object* v_inst_1331_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Lean_Meta_Sym_Arith_getAddFn___redArg(v_inst_1327_, v_inst_1328_, v_inst_1329_, v_inst_1330_, v_inst_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__0(lean_object* v_mulFn_1333_, lean_object* v_s_1334_){
_start:
{
lean_object* v_id_1335_; lean_object* v_type_1336_; lean_object* v_u_1337_; lean_object* v_ringInst_1338_; lean_object* v_semiringInst_1339_; lean_object* v_charInst_x3f_1340_; uint8_t v_symbolicChar_1341_; lean_object* v_addFn_x3f_1342_; lean_object* v_subFn_x3f_1343_; lean_object* v_negFn_x3f_1344_; lean_object* v_powFn_x3f_1345_; lean_object* v_intCastFn_x3f_1346_; lean_object* v_natCastFn_x3f_1347_; lean_object* v_natSMulFn_x3f_1348_; lean_object* v_intSMulFn_x3f_1349_; lean_object* v_one_x3f_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1358_; 
v_id_1335_ = lean_ctor_get(v_s_1334_, 0);
v_type_1336_ = lean_ctor_get(v_s_1334_, 1);
v_u_1337_ = lean_ctor_get(v_s_1334_, 2);
v_ringInst_1338_ = lean_ctor_get(v_s_1334_, 3);
v_semiringInst_1339_ = lean_ctor_get(v_s_1334_, 4);
v_charInst_x3f_1340_ = lean_ctor_get(v_s_1334_, 5);
v_symbolicChar_1341_ = lean_ctor_get_uint8(v_s_1334_, sizeof(void*)*16);
v_addFn_x3f_1342_ = lean_ctor_get(v_s_1334_, 6);
v_subFn_x3f_1343_ = lean_ctor_get(v_s_1334_, 8);
v_negFn_x3f_1344_ = lean_ctor_get(v_s_1334_, 9);
v_powFn_x3f_1345_ = lean_ctor_get(v_s_1334_, 10);
v_intCastFn_x3f_1346_ = lean_ctor_get(v_s_1334_, 11);
v_natCastFn_x3f_1347_ = lean_ctor_get(v_s_1334_, 12);
v_natSMulFn_x3f_1348_ = lean_ctor_get(v_s_1334_, 13);
v_intSMulFn_x3f_1349_ = lean_ctor_get(v_s_1334_, 14);
v_one_x3f_1350_ = lean_ctor_get(v_s_1334_, 15);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_s_1334_);
if (v_isSharedCheck_1358_ == 0)
{
lean_object* v_unused_1359_; 
v_unused_1359_ = lean_ctor_get(v_s_1334_, 7);
lean_dec(v_unused_1359_);
v___x_1352_ = v_s_1334_;
v_isShared_1353_ = v_isSharedCheck_1358_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_one_x3f_1350_);
lean_inc(v_intSMulFn_x3f_1349_);
lean_inc(v_natSMulFn_x3f_1348_);
lean_inc(v_natCastFn_x3f_1347_);
lean_inc(v_intCastFn_x3f_1346_);
lean_inc(v_powFn_x3f_1345_);
lean_inc(v_negFn_x3f_1344_);
lean_inc(v_subFn_x3f_1343_);
lean_inc(v_addFn_x3f_1342_);
lean_inc(v_charInst_x3f_1340_);
lean_inc(v_semiringInst_1339_);
lean_inc(v_ringInst_1338_);
lean_inc(v_u_1337_);
lean_inc(v_type_1336_);
lean_inc(v_id_1335_);
lean_dec(v_s_1334_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1358_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___x_1354_; lean_object* v___x_1356_; 
v___x_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1354_, 0, v_mulFn_1333_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 7, v___x_1354_);
v___x_1356_ = v___x_1352_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v_id_1335_);
lean_ctor_set(v_reuseFailAlloc_1357_, 1, v_type_1336_);
lean_ctor_set(v_reuseFailAlloc_1357_, 2, v_u_1337_);
lean_ctor_set(v_reuseFailAlloc_1357_, 3, v_ringInst_1338_);
lean_ctor_set(v_reuseFailAlloc_1357_, 4, v_semiringInst_1339_);
lean_ctor_set(v_reuseFailAlloc_1357_, 5, v_charInst_x3f_1340_);
lean_ctor_set(v_reuseFailAlloc_1357_, 6, v_addFn_x3f_1342_);
lean_ctor_set(v_reuseFailAlloc_1357_, 7, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1357_, 8, v_subFn_x3f_1343_);
lean_ctor_set(v_reuseFailAlloc_1357_, 9, v_negFn_x3f_1344_);
lean_ctor_set(v_reuseFailAlloc_1357_, 10, v_powFn_x3f_1345_);
lean_ctor_set(v_reuseFailAlloc_1357_, 11, v_intCastFn_x3f_1346_);
lean_ctor_set(v_reuseFailAlloc_1357_, 12, v_natCastFn_x3f_1347_);
lean_ctor_set(v_reuseFailAlloc_1357_, 13, v_natSMulFn_x3f_1348_);
lean_ctor_set(v_reuseFailAlloc_1357_, 14, v_intSMulFn_x3f_1349_);
lean_ctor_set(v_reuseFailAlloc_1357_, 15, v_one_x3f_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1357_, sizeof(void*)*16, v_symbolicChar_1341_);
v___x_1356_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
return v___x_1356_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__1(lean_object* v_toPure_1360_, lean_object* v_mulFn_1361_, lean_object* v_____r_1362_){
_start:
{
lean_object* v___x_1363_; 
v___x_1363_ = lean_apply_2(v_toPure_1360_, lean_box(0), v_mulFn_1361_);
return v___x_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__2(lean_object* v_toPure_1364_, lean_object* v_modifyRing_1365_, lean_object* v_toBind_1366_, lean_object* v_mulFn_1367_){
_start:
{
lean_object* v___f_1368_; lean_object* v___f_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
lean_inc_ref(v_mulFn_1367_);
v___f_1368_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1368_, 0, v_mulFn_1367_);
v___f_1369_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1369_, 0, v_toPure_1364_);
lean_closure_set(v___f_1369_, 1, v_mulFn_1367_);
v___x_1370_ = lean_apply_1(v_modifyRing_1365_, v___f_1368_);
v___x_1371_ = lean_apply_4(v_toBind_1366_, lean_box(0), lean_box(0), v___x_1370_, v___f_1369_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3(lean_object* v_toPure_1388_, lean_object* v_inst_1389_, lean_object* v_inst_1390_, lean_object* v_inst_1391_, lean_object* v_inst_1392_, lean_object* v_toBind_1393_, lean_object* v___f_1394_, lean_object* v_ring_1395_){
_start:
{
lean_object* v_mulFn_x3f_1396_; 
v_mulFn_x3f_1396_ = lean_ctor_get(v_ring_1395_, 7);
if (lean_obj_tag(v_mulFn_x3f_1396_) == 1)
{
lean_object* v_val_1397_; lean_object* v___x_1398_; 
lean_inc_ref(v_mulFn_x3f_1396_);
lean_dec_ref(v_ring_1395_);
lean_dec(v___f_1394_);
lean_dec(v_toBind_1393_);
lean_dec_ref(v_inst_1392_);
lean_dec_ref(v_inst_1391_);
lean_dec_ref(v_inst_1390_);
lean_dec(v_inst_1389_);
v_val_1397_ = lean_ctor_get(v_mulFn_x3f_1396_, 0);
lean_inc(v_val_1397_);
lean_dec_ref_known(v_mulFn_x3f_1396_, 1);
v___x_1398_ = lean_apply_2(v_toPure_1388_, lean_box(0), v_val_1397_);
return v___x_1398_;
}
else
{
lean_object* v_type_1399_; lean_object* v_u_1400_; lean_object* v_semiringInst_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v_expectedInst_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; 
lean_dec(v_toPure_1388_);
v_type_1399_ = lean_ctor_get(v_ring_1395_, 1);
lean_inc_ref_n(v_type_1399_, 3);
v_u_1400_ = lean_ctor_get(v_ring_1395_, 2);
lean_inc_n(v_u_1400_, 2);
v_semiringInst_1401_ = lean_ctor_get(v_ring_1395_, 4);
lean_inc_ref(v_semiringInst_1401_);
lean_dec_ref(v_ring_1395_);
v___x_1402_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__1));
v___x_1403_ = lean_box(0);
v___x_1404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1404_, 0, v_u_1400_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
lean_inc_ref(v___x_1404_);
v___x_1405_ = l_Lean_mkConst(v___x_1402_, v___x_1404_);
v___x_1406_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3));
v___x_1407_ = l_Lean_mkConst(v___x_1406_, v___x_1404_);
v___x_1408_ = l_Lean_mkAppB(v___x_1407_, v_type_1399_, v_semiringInst_1401_);
v_expectedInst_1409_ = l_Lean_mkAppB(v___x_1405_, v_type_1399_, v___x_1408_);
v___x_1410_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__5));
v___x_1411_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7));
v___x_1412_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_1389_, v_inst_1390_, v_inst_1391_, v_inst_1392_, v_type_1399_, v_u_1400_, v___x_1410_, v___x_1411_, v_expectedInst_1409_);
v___x_1413_ = lean_apply_4(v_toBind_1393_, lean_box(0), lean_box(0), v___x_1412_, v___f_1394_);
return v___x_1413_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn___redArg(lean_object* v_inst_1414_, lean_object* v_inst_1415_, lean_object* v_inst_1416_, lean_object* v_inst_1417_, lean_object* v_inst_1418_){
_start:
{
lean_object* v_toApplicative_1419_; lean_object* v_toBind_1420_; lean_object* v_getRing_1421_; lean_object* v_modifyRing_1422_; lean_object* v_toPure_1423_; lean_object* v___f_1424_; lean_object* v___f_1425_; lean_object* v___x_1426_; 
v_toApplicative_1419_ = lean_ctor_get(v_inst_1416_, 0);
v_toBind_1420_ = lean_ctor_get(v_inst_1416_, 1);
lean_inc_n(v_toBind_1420_, 3);
v_getRing_1421_ = lean_ctor_get(v_inst_1418_, 0);
lean_inc(v_getRing_1421_);
v_modifyRing_1422_ = lean_ctor_get(v_inst_1418_, 1);
lean_inc(v_modifyRing_1422_);
lean_dec_ref(v_inst_1418_);
v_toPure_1423_ = lean_ctor_get(v_toApplicative_1419_, 1);
lean_inc_n(v_toPure_1423_, 2);
v___f_1424_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1424_, 0, v_toPure_1423_);
lean_closure_set(v___f_1424_, 1, v_modifyRing_1422_);
lean_closure_set(v___f_1424_, 2, v_toBind_1420_);
v___f_1425_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1425_, 0, v_toPure_1423_);
lean_closure_set(v___f_1425_, 1, v_inst_1414_);
lean_closure_set(v___f_1425_, 2, v_inst_1415_);
lean_closure_set(v___f_1425_, 3, v_inst_1416_);
lean_closure_set(v___f_1425_, 4, v_inst_1417_);
lean_closure_set(v___f_1425_, 5, v_toBind_1420_);
lean_closure_set(v___f_1425_, 6, v___f_1424_);
v___x_1426_ = lean_apply_4(v_toBind_1420_, lean_box(0), lean_box(0), v_getRing_1421_, v___f_1425_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn(lean_object* v_m_1427_, lean_object* v_inst_1428_, lean_object* v_inst_1429_, lean_object* v_inst_1430_, lean_object* v_inst_1431_, lean_object* v_inst_1432_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Lean_Meta_Sym_Arith_getMulFn___redArg(v_inst_1428_, v_inst_1429_, v_inst_1430_, v_inst_1431_, v_inst_1432_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__0(lean_object* v_subFn_1434_, lean_object* v_s_1435_){
_start:
{
lean_object* v_id_1436_; lean_object* v_type_1437_; lean_object* v_u_1438_; lean_object* v_ringInst_1439_; lean_object* v_semiringInst_1440_; lean_object* v_charInst_x3f_1441_; uint8_t v_symbolicChar_1442_; lean_object* v_addFn_x3f_1443_; lean_object* v_mulFn_x3f_1444_; lean_object* v_negFn_x3f_1445_; lean_object* v_powFn_x3f_1446_; lean_object* v_intCastFn_x3f_1447_; lean_object* v_natCastFn_x3f_1448_; lean_object* v_natSMulFn_x3f_1449_; lean_object* v_intSMulFn_x3f_1450_; lean_object* v_one_x3f_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1459_; 
v_id_1436_ = lean_ctor_get(v_s_1435_, 0);
v_type_1437_ = lean_ctor_get(v_s_1435_, 1);
v_u_1438_ = lean_ctor_get(v_s_1435_, 2);
v_ringInst_1439_ = lean_ctor_get(v_s_1435_, 3);
v_semiringInst_1440_ = lean_ctor_get(v_s_1435_, 4);
v_charInst_x3f_1441_ = lean_ctor_get(v_s_1435_, 5);
v_symbolicChar_1442_ = lean_ctor_get_uint8(v_s_1435_, sizeof(void*)*16);
v_addFn_x3f_1443_ = lean_ctor_get(v_s_1435_, 6);
v_mulFn_x3f_1444_ = lean_ctor_get(v_s_1435_, 7);
v_negFn_x3f_1445_ = lean_ctor_get(v_s_1435_, 9);
v_powFn_x3f_1446_ = lean_ctor_get(v_s_1435_, 10);
v_intCastFn_x3f_1447_ = lean_ctor_get(v_s_1435_, 11);
v_natCastFn_x3f_1448_ = lean_ctor_get(v_s_1435_, 12);
v_natSMulFn_x3f_1449_ = lean_ctor_get(v_s_1435_, 13);
v_intSMulFn_x3f_1450_ = lean_ctor_get(v_s_1435_, 14);
v_one_x3f_1451_ = lean_ctor_get(v_s_1435_, 15);
v_isSharedCheck_1459_ = !lean_is_exclusive(v_s_1435_);
if (v_isSharedCheck_1459_ == 0)
{
lean_object* v_unused_1460_; 
v_unused_1460_ = lean_ctor_get(v_s_1435_, 8);
lean_dec(v_unused_1460_);
v___x_1453_ = v_s_1435_;
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_one_x3f_1451_);
lean_inc(v_intSMulFn_x3f_1450_);
lean_inc(v_natSMulFn_x3f_1449_);
lean_inc(v_natCastFn_x3f_1448_);
lean_inc(v_intCastFn_x3f_1447_);
lean_inc(v_powFn_x3f_1446_);
lean_inc(v_negFn_x3f_1445_);
lean_inc(v_mulFn_x3f_1444_);
lean_inc(v_addFn_x3f_1443_);
lean_inc(v_charInst_x3f_1441_);
lean_inc(v_semiringInst_1440_);
lean_inc(v_ringInst_1439_);
lean_inc(v_u_1438_);
lean_inc(v_type_1437_);
lean_inc(v_id_1436_);
lean_dec(v_s_1435_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1455_; lean_object* v___x_1457_; 
v___x_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1455_, 0, v_subFn_1434_);
if (v_isShared_1454_ == 0)
{
lean_ctor_set(v___x_1453_, 8, v___x_1455_);
v___x_1457_ = v___x_1453_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_id_1436_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v_type_1437_);
lean_ctor_set(v_reuseFailAlloc_1458_, 2, v_u_1438_);
lean_ctor_set(v_reuseFailAlloc_1458_, 3, v_ringInst_1439_);
lean_ctor_set(v_reuseFailAlloc_1458_, 4, v_semiringInst_1440_);
lean_ctor_set(v_reuseFailAlloc_1458_, 5, v_charInst_x3f_1441_);
lean_ctor_set(v_reuseFailAlloc_1458_, 6, v_addFn_x3f_1443_);
lean_ctor_set(v_reuseFailAlloc_1458_, 7, v_mulFn_x3f_1444_);
lean_ctor_set(v_reuseFailAlloc_1458_, 8, v___x_1455_);
lean_ctor_set(v_reuseFailAlloc_1458_, 9, v_negFn_x3f_1445_);
lean_ctor_set(v_reuseFailAlloc_1458_, 10, v_powFn_x3f_1446_);
lean_ctor_set(v_reuseFailAlloc_1458_, 11, v_intCastFn_x3f_1447_);
lean_ctor_set(v_reuseFailAlloc_1458_, 12, v_natCastFn_x3f_1448_);
lean_ctor_set(v_reuseFailAlloc_1458_, 13, v_natSMulFn_x3f_1449_);
lean_ctor_set(v_reuseFailAlloc_1458_, 14, v_intSMulFn_x3f_1450_);
lean_ctor_set(v_reuseFailAlloc_1458_, 15, v_one_x3f_1451_);
lean_ctor_set_uint8(v_reuseFailAlloc_1458_, sizeof(void*)*16, v_symbolicChar_1442_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__1(lean_object* v_toPure_1461_, lean_object* v_subFn_1462_, lean_object* v_____r_1463_){
_start:
{
lean_object* v___x_1464_; 
v___x_1464_ = lean_apply_2(v_toPure_1461_, lean_box(0), v_subFn_1462_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__2(lean_object* v_toPure_1465_, lean_object* v_modifyRing_1466_, lean_object* v_toBind_1467_, lean_object* v_subFn_1468_){
_start:
{
lean_object* v___f_1469_; lean_object* v___f_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; 
lean_inc_ref(v_subFn_1468_);
v___f_1469_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1469_, 0, v_subFn_1468_);
v___f_1470_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1470_, 0, v_toPure_1465_);
lean_closure_set(v___f_1470_, 1, v_subFn_1468_);
v___x_1471_ = lean_apply_1(v_modifyRing_1466_, v___f_1469_);
v___x_1472_ = lean_apply_4(v_toBind_1467_, lean_box(0), lean_box(0), v___x_1471_, v___f_1470_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3(lean_object* v_toPure_1489_, lean_object* v_inst_1490_, lean_object* v_inst_1491_, lean_object* v_inst_1492_, lean_object* v_inst_1493_, lean_object* v_toBind_1494_, lean_object* v___f_1495_, lean_object* v_ring_1496_){
_start:
{
lean_object* v_subFn_x3f_1497_; 
v_subFn_x3f_1497_ = lean_ctor_get(v_ring_1496_, 8);
if (lean_obj_tag(v_subFn_x3f_1497_) == 1)
{
lean_object* v_val_1498_; lean_object* v___x_1499_; 
lean_inc_ref(v_subFn_x3f_1497_);
lean_dec_ref(v_ring_1496_);
lean_dec(v___f_1495_);
lean_dec(v_toBind_1494_);
lean_dec_ref(v_inst_1493_);
lean_dec_ref(v_inst_1492_);
lean_dec_ref(v_inst_1491_);
lean_dec(v_inst_1490_);
v_val_1498_ = lean_ctor_get(v_subFn_x3f_1497_, 0);
lean_inc(v_val_1498_);
lean_dec_ref_known(v_subFn_x3f_1497_, 1);
v___x_1499_ = lean_apply_2(v_toPure_1489_, lean_box(0), v_val_1498_);
return v___x_1499_;
}
else
{
lean_object* v_type_1500_; lean_object* v_u_1501_; lean_object* v_ringInst_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v_expectedInst_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
lean_dec(v_toPure_1489_);
v_type_1500_ = lean_ctor_get(v_ring_1496_, 1);
lean_inc_ref_n(v_type_1500_, 3);
v_u_1501_ = lean_ctor_get(v_ring_1496_, 2);
lean_inc_n(v_u_1501_, 2);
v_ringInst_1502_ = lean_ctor_get(v_ring_1496_, 3);
lean_inc_ref(v_ringInst_1502_);
lean_dec_ref(v_ring_1496_);
v___x_1503_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__1));
v___x_1504_ = lean_box(0);
v___x_1505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1505_, 0, v_u_1501_);
lean_ctor_set(v___x_1505_, 1, v___x_1504_);
lean_inc_ref(v___x_1505_);
v___x_1506_ = l_Lean_mkConst(v___x_1503_, v___x_1505_);
v___x_1507_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__3));
v___x_1508_ = l_Lean_mkConst(v___x_1507_, v___x_1505_);
v___x_1509_ = l_Lean_mkAppB(v___x_1508_, v_type_1500_, v_ringInst_1502_);
v_expectedInst_1510_ = l_Lean_mkAppB(v___x_1506_, v_type_1500_, v___x_1509_);
v___x_1511_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__5));
v___x_1512_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3___closed__7));
v___x_1513_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_1490_, v_inst_1491_, v_inst_1492_, v_inst_1493_, v_type_1500_, v_u_1501_, v___x_1511_, v___x_1512_, v_expectedInst_1510_);
v___x_1514_ = lean_apply_4(v_toBind_1494_, lean_box(0), lean_box(0), v___x_1513_, v___f_1495_);
return v___x_1514_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn___redArg(lean_object* v_inst_1515_, lean_object* v_inst_1516_, lean_object* v_inst_1517_, lean_object* v_inst_1518_, lean_object* v_inst_1519_){
_start:
{
lean_object* v_toApplicative_1520_; lean_object* v_toBind_1521_; lean_object* v_getRing_1522_; lean_object* v_modifyRing_1523_; lean_object* v_toPure_1524_; lean_object* v___f_1525_; lean_object* v___f_1526_; lean_object* v___x_1527_; 
v_toApplicative_1520_ = lean_ctor_get(v_inst_1517_, 0);
v_toBind_1521_ = lean_ctor_get(v_inst_1517_, 1);
lean_inc_n(v_toBind_1521_, 3);
v_getRing_1522_ = lean_ctor_get(v_inst_1519_, 0);
lean_inc(v_getRing_1522_);
v_modifyRing_1523_ = lean_ctor_get(v_inst_1519_, 1);
lean_inc(v_modifyRing_1523_);
lean_dec_ref(v_inst_1519_);
v_toPure_1524_ = lean_ctor_get(v_toApplicative_1520_, 1);
lean_inc_n(v_toPure_1524_, 2);
v___f_1525_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1525_, 0, v_toPure_1524_);
lean_closure_set(v___f_1525_, 1, v_modifyRing_1523_);
lean_closure_set(v___f_1525_, 2, v_toBind_1521_);
v___f_1526_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getSubFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1526_, 0, v_toPure_1524_);
lean_closure_set(v___f_1526_, 1, v_inst_1515_);
lean_closure_set(v___f_1526_, 2, v_inst_1516_);
lean_closure_set(v___f_1526_, 3, v_inst_1517_);
lean_closure_set(v___f_1526_, 4, v_inst_1518_);
lean_closure_set(v___f_1526_, 5, v_toBind_1521_);
lean_closure_set(v___f_1526_, 6, v___f_1525_);
v___x_1527_ = lean_apply_4(v_toBind_1521_, lean_box(0), lean_box(0), v_getRing_1522_, v___f_1526_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getSubFn(lean_object* v_m_1528_, lean_object* v_inst_1529_, lean_object* v_inst_1530_, lean_object* v_inst_1531_, lean_object* v_inst_1532_, lean_object* v_inst_1533_){
_start:
{
lean_object* v___x_1534_; 
v___x_1534_ = l_Lean_Meta_Sym_Arith_getSubFn___redArg(v_inst_1529_, v_inst_1530_, v_inst_1531_, v_inst_1532_, v_inst_1533_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__0(lean_object* v_negFn_1535_, lean_object* v_s_1536_){
_start:
{
lean_object* v_id_1537_; lean_object* v_type_1538_; lean_object* v_u_1539_; lean_object* v_ringInst_1540_; lean_object* v_semiringInst_1541_; lean_object* v_charInst_x3f_1542_; uint8_t v_symbolicChar_1543_; lean_object* v_addFn_x3f_1544_; lean_object* v_mulFn_x3f_1545_; lean_object* v_subFn_x3f_1546_; lean_object* v_powFn_x3f_1547_; lean_object* v_intCastFn_x3f_1548_; lean_object* v_natCastFn_x3f_1549_; lean_object* v_natSMulFn_x3f_1550_; lean_object* v_intSMulFn_x3f_1551_; lean_object* v_one_x3f_1552_; lean_object* v___x_1554_; uint8_t v_isShared_1555_; uint8_t v_isSharedCheck_1560_; 
v_id_1537_ = lean_ctor_get(v_s_1536_, 0);
v_type_1538_ = lean_ctor_get(v_s_1536_, 1);
v_u_1539_ = lean_ctor_get(v_s_1536_, 2);
v_ringInst_1540_ = lean_ctor_get(v_s_1536_, 3);
v_semiringInst_1541_ = lean_ctor_get(v_s_1536_, 4);
v_charInst_x3f_1542_ = lean_ctor_get(v_s_1536_, 5);
v_symbolicChar_1543_ = lean_ctor_get_uint8(v_s_1536_, sizeof(void*)*16);
v_addFn_x3f_1544_ = lean_ctor_get(v_s_1536_, 6);
v_mulFn_x3f_1545_ = lean_ctor_get(v_s_1536_, 7);
v_subFn_x3f_1546_ = lean_ctor_get(v_s_1536_, 8);
v_powFn_x3f_1547_ = lean_ctor_get(v_s_1536_, 10);
v_intCastFn_x3f_1548_ = lean_ctor_get(v_s_1536_, 11);
v_natCastFn_x3f_1549_ = lean_ctor_get(v_s_1536_, 12);
v_natSMulFn_x3f_1550_ = lean_ctor_get(v_s_1536_, 13);
v_intSMulFn_x3f_1551_ = lean_ctor_get(v_s_1536_, 14);
v_one_x3f_1552_ = lean_ctor_get(v_s_1536_, 15);
v_isSharedCheck_1560_ = !lean_is_exclusive(v_s_1536_);
if (v_isSharedCheck_1560_ == 0)
{
lean_object* v_unused_1561_; 
v_unused_1561_ = lean_ctor_get(v_s_1536_, 9);
lean_dec(v_unused_1561_);
v___x_1554_ = v_s_1536_;
v_isShared_1555_ = v_isSharedCheck_1560_;
goto v_resetjp_1553_;
}
else
{
lean_inc(v_one_x3f_1552_);
lean_inc(v_intSMulFn_x3f_1551_);
lean_inc(v_natSMulFn_x3f_1550_);
lean_inc(v_natCastFn_x3f_1549_);
lean_inc(v_intCastFn_x3f_1548_);
lean_inc(v_powFn_x3f_1547_);
lean_inc(v_subFn_x3f_1546_);
lean_inc(v_mulFn_x3f_1545_);
lean_inc(v_addFn_x3f_1544_);
lean_inc(v_charInst_x3f_1542_);
lean_inc(v_semiringInst_1541_);
lean_inc(v_ringInst_1540_);
lean_inc(v_u_1539_);
lean_inc(v_type_1538_);
lean_inc(v_id_1537_);
lean_dec(v_s_1536_);
v___x_1554_ = lean_box(0);
v_isShared_1555_ = v_isSharedCheck_1560_;
goto v_resetjp_1553_;
}
v_resetjp_1553_:
{
lean_object* v___x_1556_; lean_object* v___x_1558_; 
v___x_1556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1556_, 0, v_negFn_1535_);
if (v_isShared_1555_ == 0)
{
lean_ctor_set(v___x_1554_, 9, v___x_1556_);
v___x_1558_ = v___x_1554_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v_id_1537_);
lean_ctor_set(v_reuseFailAlloc_1559_, 1, v_type_1538_);
lean_ctor_set(v_reuseFailAlloc_1559_, 2, v_u_1539_);
lean_ctor_set(v_reuseFailAlloc_1559_, 3, v_ringInst_1540_);
lean_ctor_set(v_reuseFailAlloc_1559_, 4, v_semiringInst_1541_);
lean_ctor_set(v_reuseFailAlloc_1559_, 5, v_charInst_x3f_1542_);
lean_ctor_set(v_reuseFailAlloc_1559_, 6, v_addFn_x3f_1544_);
lean_ctor_set(v_reuseFailAlloc_1559_, 7, v_mulFn_x3f_1545_);
lean_ctor_set(v_reuseFailAlloc_1559_, 8, v_subFn_x3f_1546_);
lean_ctor_set(v_reuseFailAlloc_1559_, 9, v___x_1556_);
lean_ctor_set(v_reuseFailAlloc_1559_, 10, v_powFn_x3f_1547_);
lean_ctor_set(v_reuseFailAlloc_1559_, 11, v_intCastFn_x3f_1548_);
lean_ctor_set(v_reuseFailAlloc_1559_, 12, v_natCastFn_x3f_1549_);
lean_ctor_set(v_reuseFailAlloc_1559_, 13, v_natSMulFn_x3f_1550_);
lean_ctor_set(v_reuseFailAlloc_1559_, 14, v_intSMulFn_x3f_1551_);
lean_ctor_set(v_reuseFailAlloc_1559_, 15, v_one_x3f_1552_);
lean_ctor_set_uint8(v_reuseFailAlloc_1559_, sizeof(void*)*16, v_symbolicChar_1543_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__1(lean_object* v_toPure_1562_, lean_object* v_negFn_1563_, lean_object* v_____r_1564_){
_start:
{
lean_object* v___x_1565_; 
v___x_1565_ = lean_apply_2(v_toPure_1562_, lean_box(0), v_negFn_1563_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__2(lean_object* v_toPure_1566_, lean_object* v_modifyRing_1567_, lean_object* v_toBind_1568_, lean_object* v_negFn_1569_){
_start:
{
lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; 
lean_inc_ref(v_negFn_1569_);
v___f_1570_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1570_, 0, v_negFn_1569_);
v___f_1571_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1571_, 0, v_toPure_1566_);
lean_closure_set(v___f_1571_, 1, v_negFn_1569_);
v___x_1572_ = lean_apply_1(v_modifyRing_1567_, v___f_1570_);
v___x_1573_ = lean_apply_4(v_toBind_1568_, lean_box(0), lean_box(0), v___x_1572_, v___f_1571_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3(lean_object* v_toPure_1587_, lean_object* v_inst_1588_, lean_object* v_inst_1589_, lean_object* v_inst_1590_, lean_object* v_inst_1591_, lean_object* v_toBind_1592_, lean_object* v___f_1593_, lean_object* v_ring_1594_){
_start:
{
lean_object* v_negFn_x3f_1595_; 
v_negFn_x3f_1595_ = lean_ctor_get(v_ring_1594_, 9);
if (lean_obj_tag(v_negFn_x3f_1595_) == 1)
{
lean_object* v_val_1596_; lean_object* v___x_1597_; 
lean_inc_ref(v_negFn_x3f_1595_);
lean_dec_ref(v_ring_1594_);
lean_dec(v___f_1593_);
lean_dec(v_toBind_1592_);
lean_dec_ref(v_inst_1591_);
lean_dec_ref(v_inst_1590_);
lean_dec_ref(v_inst_1589_);
lean_dec(v_inst_1588_);
v_val_1596_ = lean_ctor_get(v_negFn_x3f_1595_, 0);
lean_inc(v_val_1596_);
lean_dec_ref_known(v_negFn_x3f_1595_, 1);
v___x_1597_ = lean_apply_2(v_toPure_1587_, lean_box(0), v_val_1596_);
return v___x_1597_;
}
else
{
lean_object* v_type_1598_; lean_object* v_u_1599_; lean_object* v_ringInst_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v_expectedInst_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; 
lean_dec(v_toPure_1587_);
v_type_1598_ = lean_ctor_get(v_ring_1594_, 1);
lean_inc_ref_n(v_type_1598_, 2);
v_u_1599_ = lean_ctor_get(v_ring_1594_, 2);
lean_inc_n(v_u_1599_, 2);
v_ringInst_1600_ = lean_ctor_get(v_ring_1594_, 3);
lean_inc_ref(v_ringInst_1600_);
lean_dec_ref(v_ring_1594_);
v___x_1601_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__1));
v___x_1602_ = lean_box(0);
v___x_1603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1603_, 0, v_u_1599_);
lean_ctor_set(v___x_1603_, 1, v___x_1602_);
v___x_1604_ = l_Lean_mkConst(v___x_1601_, v___x_1603_);
v_expectedInst_1605_ = l_Lean_mkAppB(v___x_1604_, v_type_1598_, v_ringInst_1600_);
v___x_1606_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__3));
v___x_1607_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3___closed__5));
v___x_1608_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg(v_inst_1588_, v_inst_1589_, v_inst_1590_, v_inst_1591_, v_type_1598_, v_u_1599_, v___x_1606_, v___x_1607_, v_expectedInst_1605_);
v___x_1609_ = lean_apply_4(v_toBind_1592_, lean_box(0), lean_box(0), v___x_1608_, v___f_1593_);
return v___x_1609_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn___redArg(lean_object* v_inst_1610_, lean_object* v_inst_1611_, lean_object* v_inst_1612_, lean_object* v_inst_1613_, lean_object* v_inst_1614_){
_start:
{
lean_object* v_toApplicative_1615_; lean_object* v_toBind_1616_; lean_object* v_getRing_1617_; lean_object* v_modifyRing_1618_; lean_object* v_toPure_1619_; lean_object* v___f_1620_; lean_object* v___f_1621_; lean_object* v___x_1622_; 
v_toApplicative_1615_ = lean_ctor_get(v_inst_1612_, 0);
v_toBind_1616_ = lean_ctor_get(v_inst_1612_, 1);
lean_inc_n(v_toBind_1616_, 3);
v_getRing_1617_ = lean_ctor_get(v_inst_1614_, 0);
lean_inc(v_getRing_1617_);
v_modifyRing_1618_ = lean_ctor_get(v_inst_1614_, 1);
lean_inc(v_modifyRing_1618_);
lean_dec_ref(v_inst_1614_);
v_toPure_1619_ = lean_ctor_get(v_toApplicative_1615_, 1);
lean_inc_n(v_toPure_1619_, 2);
v___f_1620_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1620_, 0, v_toPure_1619_);
lean_closure_set(v___f_1620_, 1, v_modifyRing_1618_);
lean_closure_set(v___f_1620_, 2, v_toBind_1616_);
v___f_1621_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNegFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1621_, 0, v_toPure_1619_);
lean_closure_set(v___f_1621_, 1, v_inst_1610_);
lean_closure_set(v___f_1621_, 2, v_inst_1611_);
lean_closure_set(v___f_1621_, 3, v_inst_1612_);
lean_closure_set(v___f_1621_, 4, v_inst_1613_);
lean_closure_set(v___f_1621_, 5, v_toBind_1616_);
lean_closure_set(v___f_1621_, 6, v___f_1620_);
v___x_1622_ = lean_apply_4(v_toBind_1616_, lean_box(0), lean_box(0), v_getRing_1617_, v___f_1621_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNegFn(lean_object* v_m_1623_, lean_object* v_inst_1624_, lean_object* v_inst_1625_, lean_object* v_inst_1626_, lean_object* v_inst_1627_, lean_object* v_inst_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Lean_Meta_Sym_Arith_getNegFn___redArg(v_inst_1624_, v_inst_1625_, v_inst_1626_, v_inst_1627_, v_inst_1628_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__0(lean_object* v_powFn_1630_, lean_object* v_s_1631_){
_start:
{
lean_object* v_id_1632_; lean_object* v_type_1633_; lean_object* v_u_1634_; lean_object* v_ringInst_1635_; lean_object* v_semiringInst_1636_; lean_object* v_charInst_x3f_1637_; uint8_t v_symbolicChar_1638_; lean_object* v_addFn_x3f_1639_; lean_object* v_mulFn_x3f_1640_; lean_object* v_subFn_x3f_1641_; lean_object* v_negFn_x3f_1642_; lean_object* v_intCastFn_x3f_1643_; lean_object* v_natCastFn_x3f_1644_; lean_object* v_natSMulFn_x3f_1645_; lean_object* v_intSMulFn_x3f_1646_; lean_object* v_one_x3f_1647_; lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1655_; 
v_id_1632_ = lean_ctor_get(v_s_1631_, 0);
v_type_1633_ = lean_ctor_get(v_s_1631_, 1);
v_u_1634_ = lean_ctor_get(v_s_1631_, 2);
v_ringInst_1635_ = lean_ctor_get(v_s_1631_, 3);
v_semiringInst_1636_ = lean_ctor_get(v_s_1631_, 4);
v_charInst_x3f_1637_ = lean_ctor_get(v_s_1631_, 5);
v_symbolicChar_1638_ = lean_ctor_get_uint8(v_s_1631_, sizeof(void*)*16);
v_addFn_x3f_1639_ = lean_ctor_get(v_s_1631_, 6);
v_mulFn_x3f_1640_ = lean_ctor_get(v_s_1631_, 7);
v_subFn_x3f_1641_ = lean_ctor_get(v_s_1631_, 8);
v_negFn_x3f_1642_ = lean_ctor_get(v_s_1631_, 9);
v_intCastFn_x3f_1643_ = lean_ctor_get(v_s_1631_, 11);
v_natCastFn_x3f_1644_ = lean_ctor_get(v_s_1631_, 12);
v_natSMulFn_x3f_1645_ = lean_ctor_get(v_s_1631_, 13);
v_intSMulFn_x3f_1646_ = lean_ctor_get(v_s_1631_, 14);
v_one_x3f_1647_ = lean_ctor_get(v_s_1631_, 15);
v_isSharedCheck_1655_ = !lean_is_exclusive(v_s_1631_);
if (v_isSharedCheck_1655_ == 0)
{
lean_object* v_unused_1656_; 
v_unused_1656_ = lean_ctor_get(v_s_1631_, 10);
lean_dec(v_unused_1656_);
v___x_1649_ = v_s_1631_;
v_isShared_1650_ = v_isSharedCheck_1655_;
goto v_resetjp_1648_;
}
else
{
lean_inc(v_one_x3f_1647_);
lean_inc(v_intSMulFn_x3f_1646_);
lean_inc(v_natSMulFn_x3f_1645_);
lean_inc(v_natCastFn_x3f_1644_);
lean_inc(v_intCastFn_x3f_1643_);
lean_inc(v_negFn_x3f_1642_);
lean_inc(v_subFn_x3f_1641_);
lean_inc(v_mulFn_x3f_1640_);
lean_inc(v_addFn_x3f_1639_);
lean_inc(v_charInst_x3f_1637_);
lean_inc(v_semiringInst_1636_);
lean_inc(v_ringInst_1635_);
lean_inc(v_u_1634_);
lean_inc(v_type_1633_);
lean_inc(v_id_1632_);
lean_dec(v_s_1631_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1655_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v___x_1651_; lean_object* v___x_1653_; 
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v_powFn_1630_);
if (v_isShared_1650_ == 0)
{
lean_ctor_set(v___x_1649_, 10, v___x_1651_);
v___x_1653_ = v___x_1649_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v_id_1632_);
lean_ctor_set(v_reuseFailAlloc_1654_, 1, v_type_1633_);
lean_ctor_set(v_reuseFailAlloc_1654_, 2, v_u_1634_);
lean_ctor_set(v_reuseFailAlloc_1654_, 3, v_ringInst_1635_);
lean_ctor_set(v_reuseFailAlloc_1654_, 4, v_semiringInst_1636_);
lean_ctor_set(v_reuseFailAlloc_1654_, 5, v_charInst_x3f_1637_);
lean_ctor_set(v_reuseFailAlloc_1654_, 6, v_addFn_x3f_1639_);
lean_ctor_set(v_reuseFailAlloc_1654_, 7, v_mulFn_x3f_1640_);
lean_ctor_set(v_reuseFailAlloc_1654_, 8, v_subFn_x3f_1641_);
lean_ctor_set(v_reuseFailAlloc_1654_, 9, v_negFn_x3f_1642_);
lean_ctor_set(v_reuseFailAlloc_1654_, 10, v___x_1651_);
lean_ctor_set(v_reuseFailAlloc_1654_, 11, v_intCastFn_x3f_1643_);
lean_ctor_set(v_reuseFailAlloc_1654_, 12, v_natCastFn_x3f_1644_);
lean_ctor_set(v_reuseFailAlloc_1654_, 13, v_natSMulFn_x3f_1645_);
lean_ctor_set(v_reuseFailAlloc_1654_, 14, v_intSMulFn_x3f_1646_);
lean_ctor_set(v_reuseFailAlloc_1654_, 15, v_one_x3f_1647_);
lean_ctor_set_uint8(v_reuseFailAlloc_1654_, sizeof(void*)*16, v_symbolicChar_1638_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__1(lean_object* v_toPure_1657_, lean_object* v_powFn_1658_, lean_object* v_____r_1659_){
_start:
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_apply_2(v_toPure_1657_, lean_box(0), v_powFn_1658_);
return v___x_1660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__2(lean_object* v_toPure_1661_, lean_object* v_modifyRing_1662_, lean_object* v_toBind_1663_, lean_object* v_powFn_1664_){
_start:
{
lean_object* v___f_1665_; lean_object* v___f_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
lean_inc_ref(v_powFn_1664_);
v___f_1665_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1665_, 0, v_powFn_1664_);
v___f_1666_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1666_, 0, v_toPure_1661_);
lean_closure_set(v___f_1666_, 1, v_powFn_1664_);
v___x_1667_ = lean_apply_1(v_modifyRing_1662_, v___f_1665_);
v___x_1668_ = lean_apply_4(v_toBind_1663_, lean_box(0), lean_box(0), v___x_1667_, v___f_1666_);
return v___x_1668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__3(lean_object* v_toPure_1669_, lean_object* v_inst_1670_, lean_object* v_inst_1671_, lean_object* v_inst_1672_, lean_object* v_inst_1673_, lean_object* v_toBind_1674_, lean_object* v___f_1675_, lean_object* v_ring_1676_){
_start:
{
lean_object* v_powFn_x3f_1677_; 
v_powFn_x3f_1677_ = lean_ctor_get(v_ring_1676_, 10);
if (lean_obj_tag(v_powFn_x3f_1677_) == 1)
{
lean_object* v_val_1678_; lean_object* v___x_1679_; 
lean_inc_ref(v_powFn_x3f_1677_);
lean_dec_ref(v_ring_1676_);
lean_dec(v___f_1675_);
lean_dec(v_toBind_1674_);
lean_dec_ref(v_inst_1673_);
lean_dec_ref(v_inst_1672_);
lean_dec_ref(v_inst_1671_);
lean_dec(v_inst_1670_);
v_val_1678_ = lean_ctor_get(v_powFn_x3f_1677_, 0);
lean_inc(v_val_1678_);
lean_dec_ref_known(v_powFn_x3f_1677_, 1);
v___x_1679_ = lean_apply_2(v_toPure_1669_, lean_box(0), v_val_1678_);
return v___x_1679_;
}
else
{
lean_object* v_type_1680_; lean_object* v_u_1681_; lean_object* v_semiringInst_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; 
lean_dec(v_toPure_1669_);
v_type_1680_ = lean_ctor_get(v_ring_1676_, 1);
lean_inc_ref(v_type_1680_);
v_u_1681_ = lean_ctor_get(v_ring_1676_, 2);
lean_inc(v_u_1681_);
v_semiringInst_1682_ = lean_ctor_get(v_ring_1676_, 4);
lean_inc_ref(v_semiringInst_1682_);
lean_dec_ref(v_ring_1676_);
v___x_1683_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg(v_inst_1670_, v_inst_1671_, v_inst_1672_, v_inst_1673_, v_u_1681_, v_type_1680_, v_semiringInst_1682_);
v___x_1684_ = lean_apply_4(v_toBind_1674_, lean_box(0), lean_box(0), v___x_1683_, v___f_1675_);
return v___x_1684_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn___redArg(lean_object* v_inst_1685_, lean_object* v_inst_1686_, lean_object* v_inst_1687_, lean_object* v_inst_1688_, lean_object* v_inst_1689_){
_start:
{
lean_object* v_toApplicative_1690_; lean_object* v_toBind_1691_; lean_object* v_getRing_1692_; lean_object* v_modifyRing_1693_; lean_object* v_toPure_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; lean_object* v___x_1697_; 
v_toApplicative_1690_ = lean_ctor_get(v_inst_1687_, 0);
v_toBind_1691_ = lean_ctor_get(v_inst_1687_, 1);
lean_inc_n(v_toBind_1691_, 3);
v_getRing_1692_ = lean_ctor_get(v_inst_1689_, 0);
lean_inc(v_getRing_1692_);
v_modifyRing_1693_ = lean_ctor_get(v_inst_1689_, 1);
lean_inc(v_modifyRing_1693_);
lean_dec_ref(v_inst_1689_);
v_toPure_1694_ = lean_ctor_get(v_toApplicative_1690_, 1);
lean_inc_n(v_toPure_1694_, 2);
v___f_1695_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1695_, 0, v_toPure_1694_);
lean_closure_set(v___f_1695_, 1, v_modifyRing_1693_);
lean_closure_set(v___f_1695_, 2, v_toBind_1691_);
v___f_1696_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1696_, 0, v_toPure_1694_);
lean_closure_set(v___f_1696_, 1, v_inst_1685_);
lean_closure_set(v___f_1696_, 2, v_inst_1686_);
lean_closure_set(v___f_1696_, 3, v_inst_1687_);
lean_closure_set(v___f_1696_, 4, v_inst_1688_);
lean_closure_set(v___f_1696_, 5, v_toBind_1691_);
lean_closure_set(v___f_1696_, 6, v___f_1695_);
v___x_1697_ = lean_apply_4(v_toBind_1691_, lean_box(0), lean_box(0), v_getRing_1692_, v___f_1696_);
return v___x_1697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn(lean_object* v_m_1698_, lean_object* v_inst_1699_, lean_object* v_inst_1700_, lean_object* v_inst_1701_, lean_object* v_inst_1702_, lean_object* v_inst_1703_){
_start:
{
lean_object* v___x_1704_; 
v___x_1704_ = l_Lean_Meta_Sym_Arith_getPowFn___redArg(v_inst_1699_, v_inst_1700_, v_inst_1701_, v_inst_1702_, v_inst_1703_);
return v___x_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__0(lean_object* v_intCastFn_1705_, lean_object* v_s_1706_){
_start:
{
lean_object* v_id_1707_; lean_object* v_type_1708_; lean_object* v_u_1709_; lean_object* v_ringInst_1710_; lean_object* v_semiringInst_1711_; lean_object* v_charInst_x3f_1712_; uint8_t v_symbolicChar_1713_; lean_object* v_addFn_x3f_1714_; lean_object* v_mulFn_x3f_1715_; lean_object* v_subFn_x3f_1716_; lean_object* v_negFn_x3f_1717_; lean_object* v_powFn_x3f_1718_; lean_object* v_natCastFn_x3f_1719_; lean_object* v_natSMulFn_x3f_1720_; lean_object* v_intSMulFn_x3f_1721_; lean_object* v_one_x3f_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1730_; 
v_id_1707_ = lean_ctor_get(v_s_1706_, 0);
v_type_1708_ = lean_ctor_get(v_s_1706_, 1);
v_u_1709_ = lean_ctor_get(v_s_1706_, 2);
v_ringInst_1710_ = lean_ctor_get(v_s_1706_, 3);
v_semiringInst_1711_ = lean_ctor_get(v_s_1706_, 4);
v_charInst_x3f_1712_ = lean_ctor_get(v_s_1706_, 5);
v_symbolicChar_1713_ = lean_ctor_get_uint8(v_s_1706_, sizeof(void*)*16);
v_addFn_x3f_1714_ = lean_ctor_get(v_s_1706_, 6);
v_mulFn_x3f_1715_ = lean_ctor_get(v_s_1706_, 7);
v_subFn_x3f_1716_ = lean_ctor_get(v_s_1706_, 8);
v_negFn_x3f_1717_ = lean_ctor_get(v_s_1706_, 9);
v_powFn_x3f_1718_ = lean_ctor_get(v_s_1706_, 10);
v_natCastFn_x3f_1719_ = lean_ctor_get(v_s_1706_, 12);
v_natSMulFn_x3f_1720_ = lean_ctor_get(v_s_1706_, 13);
v_intSMulFn_x3f_1721_ = lean_ctor_get(v_s_1706_, 14);
v_one_x3f_1722_ = lean_ctor_get(v_s_1706_, 15);
v_isSharedCheck_1730_ = !lean_is_exclusive(v_s_1706_);
if (v_isSharedCheck_1730_ == 0)
{
lean_object* v_unused_1731_; 
v_unused_1731_ = lean_ctor_get(v_s_1706_, 11);
lean_dec(v_unused_1731_);
v___x_1724_ = v_s_1706_;
v_isShared_1725_ = v_isSharedCheck_1730_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_one_x3f_1722_);
lean_inc(v_intSMulFn_x3f_1721_);
lean_inc(v_natSMulFn_x3f_1720_);
lean_inc(v_natCastFn_x3f_1719_);
lean_inc(v_powFn_x3f_1718_);
lean_inc(v_negFn_x3f_1717_);
lean_inc(v_subFn_x3f_1716_);
lean_inc(v_mulFn_x3f_1715_);
lean_inc(v_addFn_x3f_1714_);
lean_inc(v_charInst_x3f_1712_);
lean_inc(v_semiringInst_1711_);
lean_inc(v_ringInst_1710_);
lean_inc(v_u_1709_);
lean_inc(v_type_1708_);
lean_inc(v_id_1707_);
lean_dec(v_s_1706_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1730_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1726_; lean_object* v___x_1728_; 
v___x_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1726_, 0, v_intCastFn_1705_);
if (v_isShared_1725_ == 0)
{
lean_ctor_set(v___x_1724_, 11, v___x_1726_);
v___x_1728_ = v___x_1724_;
goto v_reusejp_1727_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_id_1707_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_type_1708_);
lean_ctor_set(v_reuseFailAlloc_1729_, 2, v_u_1709_);
lean_ctor_set(v_reuseFailAlloc_1729_, 3, v_ringInst_1710_);
lean_ctor_set(v_reuseFailAlloc_1729_, 4, v_semiringInst_1711_);
lean_ctor_set(v_reuseFailAlloc_1729_, 5, v_charInst_x3f_1712_);
lean_ctor_set(v_reuseFailAlloc_1729_, 6, v_addFn_x3f_1714_);
lean_ctor_set(v_reuseFailAlloc_1729_, 7, v_mulFn_x3f_1715_);
lean_ctor_set(v_reuseFailAlloc_1729_, 8, v_subFn_x3f_1716_);
lean_ctor_set(v_reuseFailAlloc_1729_, 9, v_negFn_x3f_1717_);
lean_ctor_set(v_reuseFailAlloc_1729_, 10, v_powFn_x3f_1718_);
lean_ctor_set(v_reuseFailAlloc_1729_, 11, v___x_1726_);
lean_ctor_set(v_reuseFailAlloc_1729_, 12, v_natCastFn_x3f_1719_);
lean_ctor_set(v_reuseFailAlloc_1729_, 13, v_natSMulFn_x3f_1720_);
lean_ctor_set(v_reuseFailAlloc_1729_, 14, v_intSMulFn_x3f_1721_);
lean_ctor_set(v_reuseFailAlloc_1729_, 15, v_one_x3f_1722_);
lean_ctor_set_uint8(v_reuseFailAlloc_1729_, sizeof(void*)*16, v_symbolicChar_1713_);
v___x_1728_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1727_;
}
v_reusejp_1727_:
{
return v___x_1728_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__1(lean_object* v_toPure_1732_, lean_object* v_intCastFn_1733_, lean_object* v_____r_1734_){
_start:
{
lean_object* v___x_1735_; 
v___x_1735_ = lean_apply_2(v_toPure_1732_, lean_box(0), v_intCastFn_1733_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__2(lean_object* v_toPure_1736_, lean_object* v_modifyRing_1737_, lean_object* v_toBind_1738_, lean_object* v_intCastFn_1739_){
_start:
{
lean_object* v___f_1740_; lean_object* v___f_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; 
lean_inc_ref(v_intCastFn_1739_);
v___f_1740_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1740_, 0, v_intCastFn_1739_);
v___f_1741_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1741_, 0, v_toPure_1736_);
lean_closure_set(v___f_1741_, 1, v_intCastFn_1739_);
v___x_1742_ = lean_apply_1(v_modifyRing_1737_, v___f_1740_);
v___x_1743_ = lean_apply_4(v_toBind_1738_, lean_box(0), lean_box(0), v___x_1742_, v___f_1741_);
return v___x_1743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__3(lean_object* v___x_1744_, lean_object* v___x_1745_, lean_object* v___x_1746_, lean_object* v_type_1747_, lean_object* v_canonExpr_1748_, lean_object* v_toBind_1749_, lean_object* v___f_1750_, lean_object* v_inst_1751_){
_start:
{
lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; 
v___x_1752_ = l_Lean_Name_mkStr2(v___x_1744_, v___x_1745_);
v___x_1753_ = l_Lean_mkConst(v___x_1752_, v___x_1746_);
v___x_1754_ = l_Lean_mkAppB(v___x_1753_, v_type_1747_, v_inst_1751_);
v___x_1755_ = lean_apply_1(v_canonExpr_1748_, v___x_1754_);
v___x_1756_ = lean_apply_4(v_toBind_1749_, lean_box(0), lean_box(0), v___x_1755_, v___f_1750_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7(lean_object* v_toPure_1762_, lean_object* v_inst_x27_1763_, lean_object* v_toBind_1764_, lean_object* v___f_1765_, lean_object* v___f_1766_, lean_object* v_inst_1767_, lean_object* v_____do__lift_1768_){
_start:
{
if (lean_obj_tag(v_____do__lift_1768_) == 0)
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
lean_dec(v_inst_1767_);
lean_dec(v___f_1766_);
v___x_1769_ = lean_apply_2(v_toPure_1762_, lean_box(0), v_inst_x27_1763_);
v___x_1770_ = lean_apply_4(v_toBind_1764_, lean_box(0), lean_box(0), v___x_1769_, v___f_1765_);
return v___x_1770_;
}
else
{
lean_object* v_val_1771_; lean_object* v___f_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; 
lean_dec(v___f_1765_);
v_val_1771_ = lean_ctor_get(v_____do__lift_1768_, 0);
lean_inc_n(v_val_1771_, 2);
lean_dec_ref_known(v_____do__lift_1768_, 1);
lean_inc(v_toBind_1764_);
v___f_1772_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__3), 5, 4);
lean_closure_set(v___f_1772_, 0, v_toPure_1762_);
lean_closure_set(v___f_1772_, 1, v_val_1771_);
lean_closure_set(v___f_1772_, 2, v_toBind_1764_);
lean_closure_set(v___f_1772_, 3, v___f_1766_);
v___x_1773_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7___closed__2));
v___x_1774_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_1774_, 0, v___x_1773_);
lean_closure_set(v___x_1774_, 1, v_val_1771_);
lean_closure_set(v___x_1774_, 2, v_inst_x27_1763_);
v___x_1775_ = lean_apply_2(v_inst_1767_, lean_box(0), v___x_1774_);
v___x_1776_ = lean_apply_4(v_toBind_1764_, lean_box(0), lean_box(0), v___x_1775_, v___f_1772_);
return v___x_1776_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4(lean_object* v_toPure_1786_, lean_object* v_inst_1787_, lean_object* v_toBind_1788_, lean_object* v___f_1789_, lean_object* v_inst_1790_, lean_object* v_ring_1791_){
_start:
{
lean_object* v_intCastFn_x3f_1792_; 
v_intCastFn_x3f_1792_ = lean_ctor_get(v_ring_1791_, 11);
if (lean_obj_tag(v_intCastFn_x3f_1792_) == 1)
{
lean_object* v_val_1793_; lean_object* v___x_1794_; 
lean_inc_ref(v_intCastFn_x3f_1792_);
lean_dec_ref(v_ring_1791_);
lean_dec(v_inst_1790_);
lean_dec(v___f_1789_);
lean_dec(v_toBind_1788_);
lean_dec_ref(v_inst_1787_);
v_val_1793_ = lean_ctor_get(v_intCastFn_x3f_1792_, 0);
lean_inc(v_val_1793_);
lean_dec_ref_known(v_intCastFn_x3f_1792_, 1);
v___x_1794_ = lean_apply_2(v_toPure_1786_, lean_box(0), v_val_1793_);
return v___x_1794_;
}
else
{
lean_object* v_type_1795_; lean_object* v_u_1796_; lean_object* v_ringInst_1797_; lean_object* v_canonExpr_1798_; lean_object* v_synthInstance_x3f_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1820_; 
v_type_1795_ = lean_ctor_get(v_ring_1791_, 1);
lean_inc_ref(v_type_1795_);
v_u_1796_ = lean_ctor_get(v_ring_1791_, 2);
lean_inc(v_u_1796_);
v_ringInst_1797_ = lean_ctor_get(v_ring_1791_, 3);
lean_inc_ref(v_ringInst_1797_);
lean_dec_ref(v_ring_1791_);
v_canonExpr_1798_ = lean_ctor_get(v_inst_1787_, 0);
v_synthInstance_x3f_1799_ = lean_ctor_get(v_inst_1787_, 1);
v_isSharedCheck_1820_ = !lean_is_exclusive(v_inst_1787_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1801_ = v_inst_1787_;
v_isShared_1802_ = v_isSharedCheck_1820_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_synthInstance_x3f_1799_);
lean_inc(v_canonExpr_1798_);
lean_dec(v_inst_1787_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1820_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1807_; 
v___x_1803_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__0));
v___x_1804_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__1));
v___x_1805_ = lean_box(0);
if (v_isShared_1802_ == 0)
{
lean_ctor_set_tag(v___x_1801_, 1);
lean_ctor_set(v___x_1801_, 1, v___x_1805_);
lean_ctor_set(v___x_1801_, 0, v_u_1796_);
v___x_1807_ = v___x_1801_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v_u_1796_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v___x_1805_);
v___x_1807_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
lean_object* v___x_1808_; lean_object* v_inst_x27_1809_; lean_object* v___x_1810_; lean_object* v___f_1811_; lean_object* v___f_1812_; lean_object* v___f_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v_instType_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; 
lean_inc_ref_n(v___x_1807_, 2);
v___x_1808_ = l_Lean_mkConst(v___x_1804_, v___x_1807_);
lean_inc_ref_n(v_type_1795_, 2);
v_inst_x27_1809_ = l_Lean_mkAppB(v___x_1808_, v_type_1795_, v_ringInst_1797_);
v___x_1810_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__2));
lean_inc_n(v_toBind_1788_, 2);
v___f_1811_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_1811_, 0, v___x_1810_);
lean_closure_set(v___f_1811_, 1, v___x_1803_);
lean_closure_set(v___f_1811_, 2, v___x_1807_);
lean_closure_set(v___f_1811_, 3, v_type_1795_);
lean_closure_set(v___f_1811_, 4, v_canonExpr_1798_);
lean_closure_set(v___f_1811_, 5, v_toBind_1788_);
lean_closure_set(v___f_1811_, 6, v___f_1789_);
v___f_1812_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1812_, 0, v___f_1811_);
lean_inc_ref(v___f_1812_);
v___f_1813_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__7), 7, 6);
lean_closure_set(v___f_1813_, 0, v_toPure_1786_);
lean_closure_set(v___f_1813_, 1, v_inst_x27_1809_);
lean_closure_set(v___f_1813_, 2, v_toBind_1788_);
lean_closure_set(v___f_1813_, 3, v___f_1812_);
lean_closure_set(v___f_1813_, 4, v___f_1812_);
lean_closure_set(v___f_1813_, 5, v_inst_1790_);
v___x_1814_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4___closed__3));
v___x_1815_ = l_Lean_mkConst(v___x_1814_, v___x_1807_);
v_instType_1816_ = l_Lean_Expr_app___override(v___x_1815_, v_type_1795_);
v___x_1817_ = lean_apply_1(v_synthInstance_x3f_1799_, v_instType_1816_);
v___x_1818_ = lean_apply_4(v_toBind_1788_, lean_box(0), lean_box(0), v___x_1817_, v___f_1813_);
return v___x_1818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn___redArg(lean_object* v_inst_1821_, lean_object* v_inst_1822_, lean_object* v_inst_1823_, lean_object* v_inst_1824_){
_start:
{
lean_object* v_toApplicative_1825_; lean_object* v_toBind_1826_; lean_object* v_getRing_1827_; lean_object* v_modifyRing_1828_; lean_object* v_toPure_1829_; lean_object* v___f_1830_; lean_object* v___f_1831_; lean_object* v___x_1832_; 
v_toApplicative_1825_ = lean_ctor_get(v_inst_1822_, 0);
lean_inc_ref(v_toApplicative_1825_);
v_toBind_1826_ = lean_ctor_get(v_inst_1822_, 1);
lean_inc_n(v_toBind_1826_, 3);
lean_dec_ref(v_inst_1822_);
v_getRing_1827_ = lean_ctor_get(v_inst_1824_, 0);
lean_inc(v_getRing_1827_);
v_modifyRing_1828_ = lean_ctor_get(v_inst_1824_, 1);
lean_inc(v_modifyRing_1828_);
lean_dec_ref(v_inst_1824_);
v_toPure_1829_ = lean_ctor_get(v_toApplicative_1825_, 1);
lean_inc_n(v_toPure_1829_, 2);
lean_dec_ref(v_toApplicative_1825_);
v___f_1830_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1830_, 0, v_toPure_1829_);
lean_closure_set(v___f_1830_, 1, v_modifyRing_1828_);
lean_closure_set(v___f_1830_, 2, v_toBind_1826_);
v___f_1831_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getIntCastFn___redArg___lam__4), 6, 5);
lean_closure_set(v___f_1831_, 0, v_toPure_1829_);
lean_closure_set(v___f_1831_, 1, v_inst_1823_);
lean_closure_set(v___f_1831_, 2, v_toBind_1826_);
lean_closure_set(v___f_1831_, 3, v___f_1830_);
lean_closure_set(v___f_1831_, 4, v_inst_1821_);
v___x_1832_ = lean_apply_4(v_toBind_1826_, lean_box(0), lean_box(0), v_getRing_1827_, v___f_1831_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getIntCastFn(lean_object* v_m_1833_, lean_object* v_inst_1834_, lean_object* v_inst_1835_, lean_object* v_inst_1836_, lean_object* v_inst_1837_){
_start:
{
lean_object* v___x_1838_; 
v___x_1838_ = l_Lean_Meta_Sym_Arith_getIntCastFn___redArg(v_inst_1834_, v_inst_1835_, v_inst_1836_, v_inst_1837_);
return v___x_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__0(lean_object* v_natCastFn_1839_, lean_object* v_s_1840_){
_start:
{
lean_object* v_id_1841_; lean_object* v_type_1842_; lean_object* v_u_1843_; lean_object* v_ringInst_1844_; lean_object* v_semiringInst_1845_; lean_object* v_charInst_x3f_1846_; uint8_t v_symbolicChar_1847_; lean_object* v_addFn_x3f_1848_; lean_object* v_mulFn_x3f_1849_; lean_object* v_subFn_x3f_1850_; lean_object* v_negFn_x3f_1851_; lean_object* v_powFn_x3f_1852_; lean_object* v_intCastFn_x3f_1853_; lean_object* v_natSMulFn_x3f_1854_; lean_object* v_intSMulFn_x3f_1855_; lean_object* v_one_x3f_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1864_; 
v_id_1841_ = lean_ctor_get(v_s_1840_, 0);
v_type_1842_ = lean_ctor_get(v_s_1840_, 1);
v_u_1843_ = lean_ctor_get(v_s_1840_, 2);
v_ringInst_1844_ = lean_ctor_get(v_s_1840_, 3);
v_semiringInst_1845_ = lean_ctor_get(v_s_1840_, 4);
v_charInst_x3f_1846_ = lean_ctor_get(v_s_1840_, 5);
v_symbolicChar_1847_ = lean_ctor_get_uint8(v_s_1840_, sizeof(void*)*16);
v_addFn_x3f_1848_ = lean_ctor_get(v_s_1840_, 6);
v_mulFn_x3f_1849_ = lean_ctor_get(v_s_1840_, 7);
v_subFn_x3f_1850_ = lean_ctor_get(v_s_1840_, 8);
v_negFn_x3f_1851_ = lean_ctor_get(v_s_1840_, 9);
v_powFn_x3f_1852_ = lean_ctor_get(v_s_1840_, 10);
v_intCastFn_x3f_1853_ = lean_ctor_get(v_s_1840_, 11);
v_natSMulFn_x3f_1854_ = lean_ctor_get(v_s_1840_, 13);
v_intSMulFn_x3f_1855_ = lean_ctor_get(v_s_1840_, 14);
v_one_x3f_1856_ = lean_ctor_get(v_s_1840_, 15);
v_isSharedCheck_1864_ = !lean_is_exclusive(v_s_1840_);
if (v_isSharedCheck_1864_ == 0)
{
lean_object* v_unused_1865_; 
v_unused_1865_ = lean_ctor_get(v_s_1840_, 12);
lean_dec(v_unused_1865_);
v___x_1858_ = v_s_1840_;
v_isShared_1859_ = v_isSharedCheck_1864_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_one_x3f_1856_);
lean_inc(v_intSMulFn_x3f_1855_);
lean_inc(v_natSMulFn_x3f_1854_);
lean_inc(v_intCastFn_x3f_1853_);
lean_inc(v_powFn_x3f_1852_);
lean_inc(v_negFn_x3f_1851_);
lean_inc(v_subFn_x3f_1850_);
lean_inc(v_mulFn_x3f_1849_);
lean_inc(v_addFn_x3f_1848_);
lean_inc(v_charInst_x3f_1846_);
lean_inc(v_semiringInst_1845_);
lean_inc(v_ringInst_1844_);
lean_inc(v_u_1843_);
lean_inc(v_type_1842_);
lean_inc(v_id_1841_);
lean_dec(v_s_1840_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1864_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1860_; lean_object* v___x_1862_; 
v___x_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1860_, 0, v_natCastFn_1839_);
if (v_isShared_1859_ == 0)
{
lean_ctor_set(v___x_1858_, 12, v___x_1860_);
v___x_1862_ = v___x_1858_;
goto v_reusejp_1861_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_id_1841_);
lean_ctor_set(v_reuseFailAlloc_1863_, 1, v_type_1842_);
lean_ctor_set(v_reuseFailAlloc_1863_, 2, v_u_1843_);
lean_ctor_set(v_reuseFailAlloc_1863_, 3, v_ringInst_1844_);
lean_ctor_set(v_reuseFailAlloc_1863_, 4, v_semiringInst_1845_);
lean_ctor_set(v_reuseFailAlloc_1863_, 5, v_charInst_x3f_1846_);
lean_ctor_set(v_reuseFailAlloc_1863_, 6, v_addFn_x3f_1848_);
lean_ctor_set(v_reuseFailAlloc_1863_, 7, v_mulFn_x3f_1849_);
lean_ctor_set(v_reuseFailAlloc_1863_, 8, v_subFn_x3f_1850_);
lean_ctor_set(v_reuseFailAlloc_1863_, 9, v_negFn_x3f_1851_);
lean_ctor_set(v_reuseFailAlloc_1863_, 10, v_powFn_x3f_1852_);
lean_ctor_set(v_reuseFailAlloc_1863_, 11, v_intCastFn_x3f_1853_);
lean_ctor_set(v_reuseFailAlloc_1863_, 12, v___x_1860_);
lean_ctor_set(v_reuseFailAlloc_1863_, 13, v_natSMulFn_x3f_1854_);
lean_ctor_set(v_reuseFailAlloc_1863_, 14, v_intSMulFn_x3f_1855_);
lean_ctor_set(v_reuseFailAlloc_1863_, 15, v_one_x3f_1856_);
lean_ctor_set_uint8(v_reuseFailAlloc_1863_, sizeof(void*)*16, v_symbolicChar_1847_);
v___x_1862_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1861_;
}
v_reusejp_1861_:
{
return v___x_1862_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__1(lean_object* v_toPure_1866_, lean_object* v_natCastFn_1867_, lean_object* v_____r_1868_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = lean_apply_2(v_toPure_1866_, lean_box(0), v_natCastFn_1867_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__2(lean_object* v_toPure_1870_, lean_object* v_modifyRing_1871_, lean_object* v_toBind_1872_, lean_object* v_natCastFn_1873_){
_start:
{
lean_object* v___f_1874_; lean_object* v___f_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
lean_inc_ref(v_natCastFn_1873_);
v___f_1874_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1874_, 0, v_natCastFn_1873_);
v___f_1875_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1875_, 0, v_toPure_1870_);
lean_closure_set(v___f_1875_, 1, v_natCastFn_1873_);
v___x_1876_ = lean_apply_1(v_modifyRing_1871_, v___f_1874_);
v___x_1877_ = lean_apply_4(v_toBind_1872_, lean_box(0), lean_box(0), v___x_1876_, v___f_1875_);
return v___x_1877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__3(lean_object* v_toPure_1878_, lean_object* v_inst_1879_, lean_object* v_inst_1880_, lean_object* v_inst_1881_, lean_object* v_toBind_1882_, lean_object* v___f_1883_, lean_object* v_ring_1884_){
_start:
{
lean_object* v_natCastFn_x3f_1885_; 
v_natCastFn_x3f_1885_ = lean_ctor_get(v_ring_1884_, 12);
if (lean_obj_tag(v_natCastFn_x3f_1885_) == 1)
{
lean_object* v_val_1886_; lean_object* v___x_1887_; 
lean_inc_ref(v_natCastFn_x3f_1885_);
lean_dec_ref(v_ring_1884_);
lean_dec(v___f_1883_);
lean_dec(v_toBind_1882_);
lean_dec_ref(v_inst_1881_);
lean_dec_ref(v_inst_1880_);
lean_dec(v_inst_1879_);
v_val_1886_ = lean_ctor_get(v_natCastFn_x3f_1885_, 0);
lean_inc(v_val_1886_);
lean_dec_ref_known(v_natCastFn_x3f_1885_, 1);
v___x_1887_ = lean_apply_2(v_toPure_1878_, lean_box(0), v_val_1886_);
return v___x_1887_;
}
else
{
lean_object* v_type_1888_; lean_object* v_u_1889_; lean_object* v_semiringInst_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; 
lean_dec(v_toPure_1878_);
v_type_1888_ = lean_ctor_get(v_ring_1884_, 1);
lean_inc_ref(v_type_1888_);
v_u_1889_ = lean_ctor_get(v_ring_1884_, 2);
lean_inc(v_u_1889_);
v_semiringInst_1890_ = lean_ctor_get(v_ring_1884_, 4);
lean_inc_ref(v_semiringInst_1890_);
lean_dec_ref(v_ring_1884_);
v___x_1891_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg(v_inst_1879_, v_inst_1880_, v_inst_1881_, v_u_1889_, v_type_1888_, v_semiringInst_1890_);
v___x_1892_ = lean_apply_4(v_toBind_1882_, lean_box(0), lean_box(0), v___x_1891_, v___f_1883_);
return v___x_1892_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn___redArg(lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v_inst_1895_, lean_object* v_inst_1896_){
_start:
{
lean_object* v_toApplicative_1897_; lean_object* v_toBind_1898_; lean_object* v_getRing_1899_; lean_object* v_modifyRing_1900_; lean_object* v_toPure_1901_; lean_object* v___f_1902_; lean_object* v___f_1903_; lean_object* v___x_1904_; 
v_toApplicative_1897_ = lean_ctor_get(v_inst_1894_, 0);
v_toBind_1898_ = lean_ctor_get(v_inst_1894_, 1);
lean_inc_n(v_toBind_1898_, 3);
v_getRing_1899_ = lean_ctor_get(v_inst_1896_, 0);
lean_inc(v_getRing_1899_);
v_modifyRing_1900_ = lean_ctor_get(v_inst_1896_, 1);
lean_inc(v_modifyRing_1900_);
lean_dec_ref(v_inst_1896_);
v_toPure_1901_ = lean_ctor_get(v_toApplicative_1897_, 1);
lean_inc_n(v_toPure_1901_, 2);
v___f_1902_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1902_, 0, v_toPure_1901_);
lean_closure_set(v___f_1902_, 1, v_modifyRing_1900_);
lean_closure_set(v___f_1902_, 2, v_toBind_1898_);
v___f_1903_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1903_, 0, v_toPure_1901_);
lean_closure_set(v___f_1903_, 1, v_inst_1893_);
lean_closure_set(v___f_1903_, 2, v_inst_1894_);
lean_closure_set(v___f_1903_, 3, v_inst_1895_);
lean_closure_set(v___f_1903_, 4, v_toBind_1898_);
lean_closure_set(v___f_1903_, 5, v___f_1902_);
v___x_1904_ = lean_apply_4(v_toBind_1898_, lean_box(0), lean_box(0), v_getRing_1899_, v___f_1903_);
return v___x_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn(lean_object* v_m_1905_, lean_object* v_inst_1906_, lean_object* v_inst_1907_, lean_object* v_inst_1908_, lean_object* v_inst_1909_){
_start:
{
lean_object* v___x_1910_; 
v___x_1910_ = l_Lean_Meta_Sym_Arith_getNatCastFn___redArg(v_inst_1906_, v_inst_1907_, v_inst_1908_, v_inst_1909_);
return v___x_1910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__0(lean_object* v_invFn_1911_, lean_object* v_s_1912_){
_start:
{
lean_object* v_toRing_1913_; lean_object* v_divFn_x3f_1914_; lean_object* v_zpowFn_x3f_1915_; lean_object* v_semiringId_x3f_1916_; lean_object* v_commSemiringInst_1917_; lean_object* v_commRingInst_1918_; lean_object* v_noZeroDivInst_x3f_1919_; lean_object* v_fieldInst_x3f_1920_; lean_object* v_powIdentityInst_x3f_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1929_; 
v_toRing_1913_ = lean_ctor_get(v_s_1912_, 0);
v_divFn_x3f_1914_ = lean_ctor_get(v_s_1912_, 2);
v_zpowFn_x3f_1915_ = lean_ctor_get(v_s_1912_, 3);
v_semiringId_x3f_1916_ = lean_ctor_get(v_s_1912_, 4);
v_commSemiringInst_1917_ = lean_ctor_get(v_s_1912_, 5);
v_commRingInst_1918_ = lean_ctor_get(v_s_1912_, 6);
v_noZeroDivInst_x3f_1919_ = lean_ctor_get(v_s_1912_, 7);
v_fieldInst_x3f_1920_ = lean_ctor_get(v_s_1912_, 8);
v_powIdentityInst_x3f_1921_ = lean_ctor_get(v_s_1912_, 9);
v_isSharedCheck_1929_ = !lean_is_exclusive(v_s_1912_);
if (v_isSharedCheck_1929_ == 0)
{
lean_object* v_unused_1930_; 
v_unused_1930_ = lean_ctor_get(v_s_1912_, 1);
lean_dec(v_unused_1930_);
v___x_1923_ = v_s_1912_;
v_isShared_1924_ = v_isSharedCheck_1929_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_powIdentityInst_x3f_1921_);
lean_inc(v_fieldInst_x3f_1920_);
lean_inc(v_noZeroDivInst_x3f_1919_);
lean_inc(v_commRingInst_1918_);
lean_inc(v_commSemiringInst_1917_);
lean_inc(v_semiringId_x3f_1916_);
lean_inc(v_zpowFn_x3f_1915_);
lean_inc(v_divFn_x3f_1914_);
lean_inc(v_toRing_1913_);
lean_dec(v_s_1912_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1929_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
lean_object* v___x_1925_; lean_object* v___x_1927_; 
v___x_1925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1925_, 0, v_invFn_1911_);
if (v_isShared_1924_ == 0)
{
lean_ctor_set(v___x_1923_, 1, v___x_1925_);
v___x_1927_ = v___x_1923_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_toRing_1913_);
lean_ctor_set(v_reuseFailAlloc_1928_, 1, v___x_1925_);
lean_ctor_set(v_reuseFailAlloc_1928_, 2, v_divFn_x3f_1914_);
lean_ctor_set(v_reuseFailAlloc_1928_, 3, v_zpowFn_x3f_1915_);
lean_ctor_set(v_reuseFailAlloc_1928_, 4, v_semiringId_x3f_1916_);
lean_ctor_set(v_reuseFailAlloc_1928_, 5, v_commSemiringInst_1917_);
lean_ctor_set(v_reuseFailAlloc_1928_, 6, v_commRingInst_1918_);
lean_ctor_set(v_reuseFailAlloc_1928_, 7, v_noZeroDivInst_x3f_1919_);
lean_ctor_set(v_reuseFailAlloc_1928_, 8, v_fieldInst_x3f_1920_);
lean_ctor_set(v_reuseFailAlloc_1928_, 9, v_powIdentityInst_x3f_1921_);
v___x_1927_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
return v___x_1927_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__1(lean_object* v_toPure_1931_, lean_object* v_invFn_1932_, lean_object* v_____r_1933_){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = lean_apply_2(v_toPure_1931_, lean_box(0), v_invFn_1932_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__2(lean_object* v_toPure_1935_, lean_object* v_modifyCommRing_1936_, lean_object* v_toBind_1937_, lean_object* v_invFn_1938_){
_start:
{
lean_object* v___f_1939_; lean_object* v___f_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; 
lean_inc_ref(v_invFn_1938_);
v___f_1939_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1939_, 0, v_invFn_1938_);
v___f_1940_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1940_, 0, v_toPure_1935_);
lean_closure_set(v___f_1940_, 1, v_invFn_1938_);
v___x_1941_ = lean_apply_1(v_modifyCommRing_1936_, v___f_1939_);
v___x_1942_ = lean_apply_4(v_toBind_1937_, lean_box(0), lean_box(0), v___x_1941_, v___f_1940_);
return v___x_1942_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8(void){
_start:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; 
v___x_1958_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__7));
v___x_1959_ = l_Lean_stringToMessageData(v___x_1958_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3(lean_object* v_toPure_1960_, lean_object* v_inst_1961_, lean_object* v_inst_1962_, lean_object* v_inst_1963_, lean_object* v_inst_1964_, lean_object* v_toBind_1965_, lean_object* v___f_1966_, lean_object* v_ring_1967_){
_start:
{
lean_object* v_fieldInst_x3f_1968_; 
v_fieldInst_x3f_1968_ = lean_ctor_get(v_ring_1967_, 8);
if (lean_obj_tag(v_fieldInst_x3f_1968_) == 1)
{
lean_object* v_invFn_x3f_1969_; 
lean_inc_ref(v_fieldInst_x3f_1968_);
v_invFn_x3f_1969_ = lean_ctor_get(v_ring_1967_, 1);
if (lean_obj_tag(v_invFn_x3f_1969_) == 1)
{
lean_object* v_val_1970_; lean_object* v___x_1971_; 
lean_inc_ref(v_invFn_x3f_1969_);
lean_dec_ref_known(v_fieldInst_x3f_1968_, 1);
lean_dec_ref(v_ring_1967_);
lean_dec(v___f_1966_);
lean_dec(v_toBind_1965_);
lean_dec_ref(v_inst_1964_);
lean_dec_ref(v_inst_1963_);
lean_dec_ref(v_inst_1962_);
lean_dec(v_inst_1961_);
v_val_1970_ = lean_ctor_get(v_invFn_x3f_1969_, 0);
lean_inc(v_val_1970_);
lean_dec_ref_known(v_invFn_x3f_1969_, 1);
v___x_1971_ = lean_apply_2(v_toPure_1960_, lean_box(0), v_val_1970_);
return v___x_1971_;
}
else
{
lean_object* v_toRing_1972_; lean_object* v_val_1973_; lean_object* v_type_1974_; lean_object* v_u_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v_expectedInst_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
lean_dec(v_toPure_1960_);
v_toRing_1972_ = lean_ctor_get(v_ring_1967_, 0);
lean_inc_ref(v_toRing_1972_);
lean_dec_ref(v_ring_1967_);
v_val_1973_ = lean_ctor_get(v_fieldInst_x3f_1968_, 0);
lean_inc(v_val_1973_);
lean_dec_ref_known(v_fieldInst_x3f_1968_, 1);
v_type_1974_ = lean_ctor_get(v_toRing_1972_, 1);
lean_inc_ref_n(v_type_1974_, 2);
v_u_1975_ = lean_ctor_get(v_toRing_1972_, 2);
lean_inc_n(v_u_1975_, 2);
lean_dec_ref(v_toRing_1972_);
v___x_1976_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__2));
v___x_1977_ = lean_box(0);
v___x_1978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1978_, 0, v_u_1975_);
lean_ctor_set(v___x_1978_, 1, v___x_1977_);
v___x_1979_ = l_Lean_mkConst(v___x_1976_, v___x_1978_);
v_expectedInst_1980_ = l_Lean_mkAppB(v___x_1979_, v_type_1974_, v_val_1973_);
v___x_1981_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__4));
v___x_1982_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__6));
v___x_1983_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkUnaryFn___redArg(v_inst_1961_, v_inst_1962_, v_inst_1963_, v_inst_1964_, v_type_1974_, v_u_1975_, v___x_1981_, v___x_1982_, v_expectedInst_1980_);
v___x_1984_ = lean_apply_4(v_toBind_1965_, lean_box(0), lean_box(0), v___x_1983_, v___f_1966_);
return v___x_1984_;
}
}
else
{
lean_object* v_toRing_1985_; lean_object* v_type_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; 
lean_dec(v___f_1966_);
lean_dec(v_toBind_1965_);
lean_dec_ref(v_inst_1964_);
lean_dec(v_inst_1961_);
lean_dec(v_toPure_1960_);
v_toRing_1985_ = lean_ctor_get(v_ring_1967_, 0);
lean_inc_ref(v_toRing_1985_);
lean_dec_ref(v_ring_1967_);
v_type_1986_ = lean_ctor_get(v_toRing_1985_, 1);
lean_inc_ref(v_type_1986_);
lean_dec_ref(v_toRing_1985_);
v___x_1987_ = lean_obj_once(&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8, &l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8_once, _init_l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8);
v___x_1988_ = l_Lean_indentExpr(v_type_1986_);
v___x_1989_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1989_, 0, v___x_1987_);
lean_ctor_set(v___x_1989_, 1, v___x_1988_);
v___x_1990_ = l_Lean_throwError___redArg(v_inst_1963_, v_inst_1962_, v___x_1989_);
return v___x_1990_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn___redArg(lean_object* v_inst_1991_, lean_object* v_inst_1992_, lean_object* v_inst_1993_, lean_object* v_inst_1994_, lean_object* v_inst_1995_){
_start:
{
lean_object* v_toApplicative_1996_; lean_object* v_toBind_1997_; lean_object* v_getCommRing_1998_; lean_object* v_modifyCommRing_1999_; lean_object* v_toPure_2000_; lean_object* v___f_2001_; lean_object* v___f_2002_; lean_object* v___x_2003_; 
v_toApplicative_1996_ = lean_ctor_get(v_inst_1993_, 0);
v_toBind_1997_ = lean_ctor_get(v_inst_1993_, 1);
lean_inc_n(v_toBind_1997_, 3);
v_getCommRing_1998_ = lean_ctor_get(v_inst_1995_, 0);
lean_inc(v_getCommRing_1998_);
v_modifyCommRing_1999_ = lean_ctor_get(v_inst_1995_, 1);
lean_inc(v_modifyCommRing_1999_);
lean_dec_ref(v_inst_1995_);
v_toPure_2000_ = lean_ctor_get(v_toApplicative_1996_, 1);
lean_inc_n(v_toPure_2000_, 2);
v___f_2001_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2001_, 0, v_toPure_2000_);
lean_closure_set(v___f_2001_, 1, v_modifyCommRing_1999_);
lean_closure_set(v___f_2001_, 2, v_toBind_1997_);
v___f_2002_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_2002_, 0, v_toPure_2000_);
lean_closure_set(v___f_2002_, 1, v_inst_1991_);
lean_closure_set(v___f_2002_, 2, v_inst_1992_);
lean_closure_set(v___f_2002_, 3, v_inst_1993_);
lean_closure_set(v___f_2002_, 4, v_inst_1994_);
lean_closure_set(v___f_2002_, 5, v_toBind_1997_);
lean_closure_set(v___f_2002_, 6, v___f_2001_);
v___x_2003_ = lean_apply_4(v_toBind_1997_, lean_box(0), lean_box(0), v_getCommRing_1998_, v___f_2002_);
return v___x_2003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getInvFn(lean_object* v_m_2004_, lean_object* v_inst_2005_, lean_object* v_inst_2006_, lean_object* v_inst_2007_, lean_object* v_inst_2008_, lean_object* v_inst_2009_){
_start:
{
lean_object* v___x_2010_; 
v___x_2010_ = l_Lean_Meta_Sym_Arith_getInvFn___redArg(v_inst_2005_, v_inst_2006_, v_inst_2007_, v_inst_2008_, v_inst_2009_);
return v___x_2010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__0(lean_object* v_divFn_2011_, lean_object* v_s_2012_){
_start:
{
lean_object* v_toRing_2013_; lean_object* v_invFn_x3f_2014_; lean_object* v_zpowFn_x3f_2015_; lean_object* v_semiringId_x3f_2016_; lean_object* v_commSemiringInst_2017_; lean_object* v_commRingInst_2018_; lean_object* v_noZeroDivInst_x3f_2019_; lean_object* v_fieldInst_x3f_2020_; lean_object* v_powIdentityInst_x3f_2021_; lean_object* v___x_2023_; uint8_t v_isShared_2024_; uint8_t v_isSharedCheck_2029_; 
v_toRing_2013_ = lean_ctor_get(v_s_2012_, 0);
v_invFn_x3f_2014_ = lean_ctor_get(v_s_2012_, 1);
v_zpowFn_x3f_2015_ = lean_ctor_get(v_s_2012_, 3);
v_semiringId_x3f_2016_ = lean_ctor_get(v_s_2012_, 4);
v_commSemiringInst_2017_ = lean_ctor_get(v_s_2012_, 5);
v_commRingInst_2018_ = lean_ctor_get(v_s_2012_, 6);
v_noZeroDivInst_x3f_2019_ = lean_ctor_get(v_s_2012_, 7);
v_fieldInst_x3f_2020_ = lean_ctor_get(v_s_2012_, 8);
v_powIdentityInst_x3f_2021_ = lean_ctor_get(v_s_2012_, 9);
v_isSharedCheck_2029_ = !lean_is_exclusive(v_s_2012_);
if (v_isSharedCheck_2029_ == 0)
{
lean_object* v_unused_2030_; 
v_unused_2030_ = lean_ctor_get(v_s_2012_, 2);
lean_dec(v_unused_2030_);
v___x_2023_ = v_s_2012_;
v_isShared_2024_ = v_isSharedCheck_2029_;
goto v_resetjp_2022_;
}
else
{
lean_inc(v_powIdentityInst_x3f_2021_);
lean_inc(v_fieldInst_x3f_2020_);
lean_inc(v_noZeroDivInst_x3f_2019_);
lean_inc(v_commRingInst_2018_);
lean_inc(v_commSemiringInst_2017_);
lean_inc(v_semiringId_x3f_2016_);
lean_inc(v_zpowFn_x3f_2015_);
lean_inc(v_invFn_x3f_2014_);
lean_inc(v_toRing_2013_);
lean_dec(v_s_2012_);
v___x_2023_ = lean_box(0);
v_isShared_2024_ = v_isSharedCheck_2029_;
goto v_resetjp_2022_;
}
v_resetjp_2022_:
{
lean_object* v___x_2025_; lean_object* v___x_2027_; 
v___x_2025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2025_, 0, v_divFn_2011_);
if (v_isShared_2024_ == 0)
{
lean_ctor_set(v___x_2023_, 2, v___x_2025_);
v___x_2027_ = v___x_2023_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_toRing_2013_);
lean_ctor_set(v_reuseFailAlloc_2028_, 1, v_invFn_x3f_2014_);
lean_ctor_set(v_reuseFailAlloc_2028_, 2, v___x_2025_);
lean_ctor_set(v_reuseFailAlloc_2028_, 3, v_zpowFn_x3f_2015_);
lean_ctor_set(v_reuseFailAlloc_2028_, 4, v_semiringId_x3f_2016_);
lean_ctor_set(v_reuseFailAlloc_2028_, 5, v_commSemiringInst_2017_);
lean_ctor_set(v_reuseFailAlloc_2028_, 6, v_commRingInst_2018_);
lean_ctor_set(v_reuseFailAlloc_2028_, 7, v_noZeroDivInst_x3f_2019_);
lean_ctor_set(v_reuseFailAlloc_2028_, 8, v_fieldInst_x3f_2020_);
lean_ctor_set(v_reuseFailAlloc_2028_, 9, v_powIdentityInst_x3f_2021_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__1(lean_object* v_toPure_2031_, lean_object* v_divFn_2032_, lean_object* v_____r_2033_){
_start:
{
lean_object* v___x_2034_; 
v___x_2034_ = lean_apply_2(v_toPure_2031_, lean_box(0), v_divFn_2032_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__2(lean_object* v_toPure_2035_, lean_object* v_modifyCommRing_2036_, lean_object* v_toBind_2037_, lean_object* v_divFn_2038_){
_start:
{
lean_object* v___f_2039_; lean_object* v___f_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
lean_inc_ref(v_divFn_2038_);
v___f_2039_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2039_, 0, v_divFn_2038_);
v___f_2040_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2040_, 0, v_toPure_2035_);
lean_closure_set(v___f_2040_, 1, v_divFn_2038_);
v___x_2041_ = lean_apply_1(v_modifyCommRing_2036_, v___f_2039_);
v___x_2042_ = lean_apply_4(v_toBind_2037_, lean_box(0), lean_box(0), v___x_2041_, v___f_2040_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3(lean_object* v_toPure_2059_, lean_object* v_inst_2060_, lean_object* v_inst_2061_, lean_object* v_inst_2062_, lean_object* v_inst_2063_, lean_object* v_toBind_2064_, lean_object* v___f_2065_, lean_object* v_ring_2066_){
_start:
{
lean_object* v_fieldInst_x3f_2067_; 
v_fieldInst_x3f_2067_ = lean_ctor_get(v_ring_2066_, 8);
if (lean_obj_tag(v_fieldInst_x3f_2067_) == 1)
{
lean_object* v_divFn_x3f_2068_; 
lean_inc_ref(v_fieldInst_x3f_2067_);
v_divFn_x3f_2068_ = lean_ctor_get(v_ring_2066_, 2);
if (lean_obj_tag(v_divFn_x3f_2068_) == 1)
{
lean_object* v_val_2069_; lean_object* v___x_2070_; 
lean_inc_ref(v_divFn_x3f_2068_);
lean_dec_ref_known(v_fieldInst_x3f_2067_, 1);
lean_dec_ref(v_ring_2066_);
lean_dec(v___f_2065_);
lean_dec(v_toBind_2064_);
lean_dec_ref(v_inst_2063_);
lean_dec_ref(v_inst_2062_);
lean_dec_ref(v_inst_2061_);
lean_dec(v_inst_2060_);
v_val_2069_ = lean_ctor_get(v_divFn_x3f_2068_, 0);
lean_inc(v_val_2069_);
lean_dec_ref_known(v_divFn_x3f_2068_, 1);
v___x_2070_ = lean_apply_2(v_toPure_2059_, lean_box(0), v_val_2069_);
return v___x_2070_;
}
else
{
lean_object* v_toRing_2071_; lean_object* v_val_2072_; lean_object* v_type_2073_; lean_object* v_u_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v_expectedInst_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
lean_dec(v_toPure_2059_);
v_toRing_2071_ = lean_ctor_get(v_ring_2066_, 0);
lean_inc_ref(v_toRing_2071_);
lean_dec_ref(v_ring_2066_);
v_val_2072_ = lean_ctor_get(v_fieldInst_x3f_2067_, 0);
lean_inc(v_val_2072_);
lean_dec_ref_known(v_fieldInst_x3f_2067_, 1);
v_type_2073_ = lean_ctor_get(v_toRing_2071_, 1);
lean_inc_ref_n(v_type_2073_, 3);
v_u_2074_ = lean_ctor_get(v_toRing_2071_, 2);
lean_inc_n(v_u_2074_, 2);
lean_dec_ref(v_toRing_2071_);
v___x_2075_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__1));
v___x_2076_ = lean_box(0);
v___x_2077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2077_, 0, v_u_2074_);
lean_ctor_set(v___x_2077_, 1, v___x_2076_);
lean_inc_ref(v___x_2077_);
v___x_2078_ = l_Lean_mkConst(v___x_2075_, v___x_2077_);
v___x_2079_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__3));
v___x_2080_ = l_Lean_mkConst(v___x_2079_, v___x_2077_);
v___x_2081_ = l_Lean_mkAppB(v___x_2080_, v_type_2073_, v_val_2072_);
v_expectedInst_2082_ = l_Lean_mkAppB(v___x_2078_, v_type_2073_, v___x_2081_);
v___x_2083_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__5));
v___x_2084_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3___closed__7));
v___x_2085_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_2060_, v_inst_2061_, v_inst_2062_, v_inst_2063_, v_type_2073_, v_u_2074_, v___x_2083_, v___x_2084_, v_expectedInst_2082_);
v___x_2086_ = lean_apply_4(v_toBind_2064_, lean_box(0), lean_box(0), v___x_2085_, v___f_2065_);
return v___x_2086_;
}
}
else
{
lean_object* v_toRing_2087_; lean_object* v_type_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; 
lean_dec(v___f_2065_);
lean_dec(v_toBind_2064_);
lean_dec_ref(v_inst_2063_);
lean_dec(v_inst_2060_);
lean_dec(v_toPure_2059_);
v_toRing_2087_ = lean_ctor_get(v_ring_2066_, 0);
lean_inc_ref(v_toRing_2087_);
lean_dec_ref(v_ring_2066_);
v_type_2088_ = lean_ctor_get(v_toRing_2087_, 1);
lean_inc_ref(v_type_2088_);
lean_dec_ref(v_toRing_2087_);
v___x_2089_ = lean_obj_once(&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8, &l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8_once, _init_l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8);
v___x_2090_ = l_Lean_indentExpr(v_type_2088_);
v___x_2091_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2091_, 0, v___x_2089_);
lean_ctor_set(v___x_2091_, 1, v___x_2090_);
v___x_2092_ = l_Lean_throwError___redArg(v_inst_2062_, v_inst_2061_, v___x_2091_);
return v___x_2092_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn___redArg(lean_object* v_inst_2093_, lean_object* v_inst_2094_, lean_object* v_inst_2095_, lean_object* v_inst_2096_, lean_object* v_inst_2097_){
_start:
{
lean_object* v_toApplicative_2098_; lean_object* v_toBind_2099_; lean_object* v_getCommRing_2100_; lean_object* v_modifyCommRing_2101_; lean_object* v_toPure_2102_; lean_object* v___f_2103_; lean_object* v___f_2104_; lean_object* v___x_2105_; 
v_toApplicative_2098_ = lean_ctor_get(v_inst_2095_, 0);
v_toBind_2099_ = lean_ctor_get(v_inst_2095_, 1);
lean_inc_n(v_toBind_2099_, 3);
v_getCommRing_2100_ = lean_ctor_get(v_inst_2097_, 0);
lean_inc(v_getCommRing_2100_);
v_modifyCommRing_2101_ = lean_ctor_get(v_inst_2097_, 1);
lean_inc(v_modifyCommRing_2101_);
lean_dec_ref(v_inst_2097_);
v_toPure_2102_ = lean_ctor_get(v_toApplicative_2098_, 1);
lean_inc_n(v_toPure_2102_, 2);
v___f_2103_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2103_, 0, v_toPure_2102_);
lean_closure_set(v___f_2103_, 1, v_modifyCommRing_2101_);
lean_closure_set(v___f_2103_, 2, v_toBind_2099_);
v___f_2104_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getDivFn___redArg___lam__3), 8, 7);
lean_closure_set(v___f_2104_, 0, v_toPure_2102_);
lean_closure_set(v___f_2104_, 1, v_inst_2093_);
lean_closure_set(v___f_2104_, 2, v_inst_2094_);
lean_closure_set(v___f_2104_, 3, v_inst_2095_);
lean_closure_set(v___f_2104_, 4, v_inst_2096_);
lean_closure_set(v___f_2104_, 5, v_toBind_2099_);
lean_closure_set(v___f_2104_, 6, v___f_2103_);
v___x_2105_ = lean_apply_4(v_toBind_2099_, lean_box(0), lean_box(0), v_getCommRing_2100_, v___f_2104_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getDivFn(lean_object* v_m_2106_, lean_object* v_inst_2107_, lean_object* v_inst_2108_, lean_object* v_inst_2109_, lean_object* v_inst_2110_, lean_object* v_inst_2111_){
_start:
{
lean_object* v___x_2112_; 
v___x_2112_ = l_Lean_Meta_Sym_Arith_getDivFn___redArg(v_inst_2107_, v_inst_2108_, v_inst_2109_, v_inst_2110_, v_inst_2111_);
return v___x_2112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__0(lean_object* v_zpowFn_2113_, lean_object* v_s_2114_){
_start:
{
lean_object* v_toRing_2115_; lean_object* v_invFn_x3f_2116_; lean_object* v_divFn_x3f_2117_; lean_object* v_semiringId_x3f_2118_; lean_object* v_commSemiringInst_2119_; lean_object* v_commRingInst_2120_; lean_object* v_noZeroDivInst_x3f_2121_; lean_object* v_fieldInst_x3f_2122_; lean_object* v_powIdentityInst_x3f_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2131_; 
v_toRing_2115_ = lean_ctor_get(v_s_2114_, 0);
v_invFn_x3f_2116_ = lean_ctor_get(v_s_2114_, 1);
v_divFn_x3f_2117_ = lean_ctor_get(v_s_2114_, 2);
v_semiringId_x3f_2118_ = lean_ctor_get(v_s_2114_, 4);
v_commSemiringInst_2119_ = lean_ctor_get(v_s_2114_, 5);
v_commRingInst_2120_ = lean_ctor_get(v_s_2114_, 6);
v_noZeroDivInst_x3f_2121_ = lean_ctor_get(v_s_2114_, 7);
v_fieldInst_x3f_2122_ = lean_ctor_get(v_s_2114_, 8);
v_powIdentityInst_x3f_2123_ = lean_ctor_get(v_s_2114_, 9);
v_isSharedCheck_2131_ = !lean_is_exclusive(v_s_2114_);
if (v_isSharedCheck_2131_ == 0)
{
lean_object* v_unused_2132_; 
v_unused_2132_ = lean_ctor_get(v_s_2114_, 3);
lean_dec(v_unused_2132_);
v___x_2125_ = v_s_2114_;
v_isShared_2126_ = v_isSharedCheck_2131_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_powIdentityInst_x3f_2123_);
lean_inc(v_fieldInst_x3f_2122_);
lean_inc(v_noZeroDivInst_x3f_2121_);
lean_inc(v_commRingInst_2120_);
lean_inc(v_commSemiringInst_2119_);
lean_inc(v_semiringId_x3f_2118_);
lean_inc(v_divFn_x3f_2117_);
lean_inc(v_invFn_x3f_2116_);
lean_inc(v_toRing_2115_);
lean_dec(v_s_2114_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2131_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
lean_object* v___x_2127_; lean_object* v___x_2129_; 
v___x_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2127_, 0, v_zpowFn_2113_);
if (v_isShared_2126_ == 0)
{
lean_ctor_set(v___x_2125_, 3, v___x_2127_);
v___x_2129_ = v___x_2125_;
goto v_reusejp_2128_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v_toRing_2115_);
lean_ctor_set(v_reuseFailAlloc_2130_, 1, v_invFn_x3f_2116_);
lean_ctor_set(v_reuseFailAlloc_2130_, 2, v_divFn_x3f_2117_);
lean_ctor_set(v_reuseFailAlloc_2130_, 3, v___x_2127_);
lean_ctor_set(v_reuseFailAlloc_2130_, 4, v_semiringId_x3f_2118_);
lean_ctor_set(v_reuseFailAlloc_2130_, 5, v_commSemiringInst_2119_);
lean_ctor_set(v_reuseFailAlloc_2130_, 6, v_commRingInst_2120_);
lean_ctor_set(v_reuseFailAlloc_2130_, 7, v_noZeroDivInst_x3f_2121_);
lean_ctor_set(v_reuseFailAlloc_2130_, 8, v_fieldInst_x3f_2122_);
lean_ctor_set(v_reuseFailAlloc_2130_, 9, v_powIdentityInst_x3f_2123_);
v___x_2129_ = v_reuseFailAlloc_2130_;
goto v_reusejp_2128_;
}
v_reusejp_2128_:
{
return v___x_2129_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__1(lean_object* v_toPure_2133_, lean_object* v_zpowFn_2134_, lean_object* v_____r_2135_){
_start:
{
lean_object* v___x_2136_; 
v___x_2136_ = lean_apply_2(v_toPure_2133_, lean_box(0), v_zpowFn_2134_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__2(lean_object* v_toPure_2137_, lean_object* v_modifyCommRing_2138_, lean_object* v_toBind_2139_, lean_object* v_zpowFn_2140_){
_start:
{
lean_object* v___f_2141_; lean_object* v___f_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; 
lean_inc_ref(v_zpowFn_2140_);
v___f_2141_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2141_, 0, v_zpowFn_2140_);
v___f_2142_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2142_, 0, v_toPure_2137_);
lean_closure_set(v___f_2142_, 1, v_zpowFn_2140_);
v___x_2143_ = lean_apply_1(v_modifyCommRing_2138_, v___f_2141_);
v___x_2144_ = lean_apply_4(v_toBind_2139_, lean_box(0), lean_box(0), v___x_2143_, v___f_2142_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__3(lean_object* v_inst_2145_, lean_object* v___x_2146_, lean_object* v___x_2147_, lean_object* v_type_2148_, lean_object* v___x_2149_, lean_object* v_inst_2150_, lean_object* v_toBind_2151_, lean_object* v___f_2152_, lean_object* v_____r_2153_){
_start:
{
lean_object* v_canonExpr_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v_canonExpr_2154_ = lean_ctor_get(v_inst_2145_, 0);
lean_inc(v_canonExpr_2154_);
lean_dec_ref(v_inst_2145_);
v___x_2155_ = l_Lean_mkConst(v___x_2146_, v___x_2147_);
lean_inc_ref(v_type_2148_);
v___x_2156_ = l_Lean_mkApp4(v___x_2155_, v_type_2148_, v___x_2149_, v_type_2148_, v_inst_2150_);
v___x_2157_ = lean_apply_1(v_canonExpr_2154_, v___x_2156_);
v___x_2158_ = lean_apply_4(v_toBind_2151_, lean_box(0), lean_box(0), v___x_2157_, v___f_2152_);
return v___x_2158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4(lean_object* v___x_2165_, lean_object* v_inst_2166_, lean_object* v___x_2167_, lean_object* v_type_2168_, lean_object* v___x_2169_, lean_object* v_toBind_2170_, lean_object* v___f_2171_, lean_object* v___x_2172_, lean_object* v_val_2173_, lean_object* v_inst_2174_, lean_object* v_inst_2175_){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___f_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; 
v___x_2176_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___lam__1___closed__4));
v___x_2177_ = l_Lean_Name_mkStr2(v___x_2165_, v___x_2176_);
lean_inc(v_toBind_2170_);
lean_inc_ref(v_inst_2175_);
lean_inc_ref(v_type_2168_);
lean_inc(v___x_2177_);
v___f_2178_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__3), 9, 8);
lean_closure_set(v___f_2178_, 0, v_inst_2166_);
lean_closure_set(v___f_2178_, 1, v___x_2177_);
lean_closure_set(v___f_2178_, 2, v___x_2167_);
lean_closure_set(v___f_2178_, 3, v_type_2168_);
lean_closure_set(v___f_2178_, 4, v___x_2169_);
lean_closure_set(v___f_2178_, 5, v_inst_2175_);
lean_closure_set(v___f_2178_, 6, v_toBind_2170_);
lean_closure_set(v___f_2178_, 7, v___f_2171_);
v___x_2179_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4___closed__1));
v___x_2180_ = l_Lean_mkConst(v___x_2179_, v___x_2172_);
v___x_2181_ = l_Lean_mkAppB(v___x_2180_, v_type_2168_, v_val_2173_);
v___x_2182_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_checkInst___boxed), 8, 3);
lean_closure_set(v___x_2182_, 0, v___x_2177_);
lean_closure_set(v___x_2182_, 1, v_inst_2175_);
lean_closure_set(v___x_2182_, 2, v___x_2181_);
v___x_2183_ = lean_apply_2(v_inst_2174_, lean_box(0), v___x_2182_);
v___x_2184_ = lean_apply_4(v_toBind_2170_, lean_box(0), lean_box(0), v___x_2183_, v___f_2178_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__5(lean_object* v_toPure_2185_, lean_object* v_inst_2186_, lean_object* v_toBind_2187_, lean_object* v___f_2188_, lean_object* v_inst_2189_, lean_object* v_inst_2190_, lean_object* v_inst_2191_, lean_object* v_ring_2192_){
_start:
{
lean_object* v_fieldInst_x3f_2193_; 
v_fieldInst_x3f_2193_ = lean_ctor_get(v_ring_2192_, 8);
if (lean_obj_tag(v_fieldInst_x3f_2193_) == 1)
{
lean_object* v_zpowFn_x3f_2194_; 
lean_inc_ref(v_fieldInst_x3f_2193_);
v_zpowFn_x3f_2194_ = lean_ctor_get(v_ring_2192_, 3);
if (lean_obj_tag(v_zpowFn_x3f_2194_) == 1)
{
lean_object* v_val_2195_; lean_object* v___x_2196_; 
lean_inc_ref(v_zpowFn_x3f_2194_);
lean_dec_ref_known(v_fieldInst_x3f_2193_, 1);
lean_dec_ref(v_ring_2192_);
lean_dec_ref(v_inst_2191_);
lean_dec_ref(v_inst_2190_);
lean_dec(v_inst_2189_);
lean_dec(v___f_2188_);
lean_dec(v_toBind_2187_);
lean_dec_ref(v_inst_2186_);
v_val_2195_ = lean_ctor_get(v_zpowFn_x3f_2194_, 0);
lean_inc(v_val_2195_);
lean_dec_ref_known(v_zpowFn_x3f_2194_, 1);
v___x_2196_ = lean_apply_2(v_toPure_2185_, lean_box(0), v_val_2195_);
return v___x_2196_;
}
else
{
lean_object* v_toRing_2197_; lean_object* v_val_2198_; lean_object* v_type_2199_; lean_object* v_u_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___f_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; 
lean_dec(v_toPure_2185_);
v_toRing_2197_ = lean_ctor_get(v_ring_2192_, 0);
lean_inc_ref(v_toRing_2197_);
lean_dec_ref(v_ring_2192_);
v_val_2198_ = lean_ctor_get(v_fieldInst_x3f_2193_, 0);
lean_inc(v_val_2198_);
lean_dec_ref_known(v_fieldInst_x3f_2193_, 1);
v_type_2199_ = lean_ctor_get(v_toRing_2197_, 1);
lean_inc_ref_n(v_type_2199_, 3);
v_u_2200_ = lean_ctor_get(v_toRing_2197_, 2);
lean_inc_n(v_u_2200_, 2);
lean_dec_ref(v_toRing_2197_);
v___x_2201_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__0));
v___x_2202_ = ((lean_object*)(l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__1));
v___x_2203_ = lean_obj_once(&l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2, &l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2_once, _init_l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg___closed__2);
v___x_2204_ = lean_box(0);
v___x_2205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2205_, 0, v_u_2200_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
lean_inc_ref(v___x_2205_);
v___x_2206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2203_);
lean_ctor_set(v___x_2206_, 1, v___x_2205_);
v___x_2207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2207_, 0, v_u_2200_);
lean_ctor_set(v___x_2207_, 1, v___x_2206_);
lean_inc_ref(v___x_2207_);
v___x_2208_ = l_Lean_mkConst(v___x_2202_, v___x_2207_);
v___x_2209_ = l_Lean_Int_mkType;
lean_inc(v_toBind_2187_);
lean_inc_ref(v_inst_2186_);
v___f_2210_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__4), 11, 10);
lean_closure_set(v___f_2210_, 0, v___x_2201_);
lean_closure_set(v___f_2210_, 1, v_inst_2186_);
lean_closure_set(v___f_2210_, 2, v___x_2207_);
lean_closure_set(v___f_2210_, 3, v_type_2199_);
lean_closure_set(v___f_2210_, 4, v___x_2209_);
lean_closure_set(v___f_2210_, 5, v_toBind_2187_);
lean_closure_set(v___f_2210_, 6, v___f_2188_);
lean_closure_set(v___f_2210_, 7, v___x_2205_);
lean_closure_set(v___f_2210_, 8, v_val_2198_);
lean_closure_set(v___f_2210_, 9, v_inst_2189_);
v___x_2211_ = l_Lean_mkApp3(v___x_2208_, v_type_2199_, v___x_2209_, v_type_2199_);
v___x_2212_ = l_Lean_Meta_Sym_Arith_MonadCanon_synthInstance___redArg(v_inst_2190_, v_inst_2191_, v_inst_2186_, v___x_2211_);
v___x_2213_ = lean_apply_4(v_toBind_2187_, lean_box(0), lean_box(0), v___x_2212_, v___f_2210_);
return v___x_2213_;
}
}
else
{
lean_object* v_toRing_2214_; lean_object* v_type_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; 
lean_dec(v_inst_2189_);
lean_dec(v___f_2188_);
lean_dec(v_toBind_2187_);
lean_dec_ref(v_inst_2186_);
lean_dec(v_toPure_2185_);
v_toRing_2214_ = lean_ctor_get(v_ring_2192_, 0);
lean_inc_ref(v_toRing_2214_);
lean_dec_ref(v_ring_2192_);
v_type_2215_ = lean_ctor_get(v_toRing_2214_, 1);
lean_inc_ref(v_type_2215_);
lean_dec_ref(v_toRing_2214_);
v___x_2216_ = lean_obj_once(&l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8, &l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8_once, _init_l_Lean_Meta_Sym_Arith_getInvFn___redArg___lam__3___closed__8);
v___x_2217_ = l_Lean_indentExpr(v_type_2215_);
v___x_2218_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2216_);
lean_ctor_set(v___x_2218_, 1, v___x_2217_);
v___x_2219_ = l_Lean_throwError___redArg(v_inst_2190_, v_inst_2191_, v___x_2218_);
return v___x_2219_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn___redArg(lean_object* v_inst_2220_, lean_object* v_inst_2221_, lean_object* v_inst_2222_, lean_object* v_inst_2223_, lean_object* v_inst_2224_){
_start:
{
lean_object* v_toApplicative_2225_; lean_object* v_toBind_2226_; lean_object* v_getCommRing_2227_; lean_object* v_modifyCommRing_2228_; lean_object* v_toPure_2229_; lean_object* v___f_2230_; lean_object* v___f_2231_; lean_object* v___x_2232_; 
v_toApplicative_2225_ = lean_ctor_get(v_inst_2222_, 0);
v_toBind_2226_ = lean_ctor_get(v_inst_2222_, 1);
lean_inc_n(v_toBind_2226_, 3);
v_getCommRing_2227_ = lean_ctor_get(v_inst_2224_, 0);
lean_inc(v_getCommRing_2227_);
v_modifyCommRing_2228_ = lean_ctor_get(v_inst_2224_, 1);
lean_inc(v_modifyCommRing_2228_);
lean_dec_ref(v_inst_2224_);
v_toPure_2229_ = lean_ctor_get(v_toApplicative_2225_, 1);
lean_inc_n(v_toPure_2229_, 2);
v___f_2230_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2230_, 0, v_toPure_2229_);
lean_closure_set(v___f_2230_, 1, v_modifyCommRing_2228_);
lean_closure_set(v___f_2230_, 2, v_toBind_2226_);
v___f_2231_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getZPowFn___redArg___lam__5), 8, 7);
lean_closure_set(v___f_2231_, 0, v_toPure_2229_);
lean_closure_set(v___f_2231_, 1, v_inst_2223_);
lean_closure_set(v___f_2231_, 2, v_toBind_2226_);
lean_closure_set(v___f_2231_, 3, v___f_2230_);
lean_closure_set(v___f_2231_, 4, v_inst_2220_);
lean_closure_set(v___f_2231_, 5, v_inst_2222_);
lean_closure_set(v___f_2231_, 6, v_inst_2221_);
v___x_2232_ = lean_apply_4(v_toBind_2226_, lean_box(0), lean_box(0), v_getCommRing_2227_, v___f_2231_);
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getZPowFn(lean_object* v_m_2233_, lean_object* v_inst_2234_, lean_object* v_inst_2235_, lean_object* v_inst_2236_, lean_object* v_inst_2237_, lean_object* v_inst_2238_){
_start:
{
lean_object* v___x_2239_; 
v___x_2239_ = l_Lean_Meta_Sym_Arith_getZPowFn___redArg(v_inst_2234_, v_inst_2235_, v_inst_2236_, v_inst_2237_, v_inst_2238_);
return v___x_2239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__0(lean_object* v_fn_2240_, lean_object* v_s_2241_){
_start:
{
lean_object* v_id_2242_; lean_object* v_type_2243_; lean_object* v_u_2244_; lean_object* v_semiringInst_2245_; lean_object* v_charInst_x3f_2246_; uint8_t v_symbolicChar_2247_; lean_object* v_addFn_x3f_2248_; lean_object* v_mulFn_x3f_2249_; lean_object* v_powFn_x3f_2250_; lean_object* v_natCastFn_x3f_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2259_; 
v_id_2242_ = lean_ctor_get(v_s_2241_, 0);
v_type_2243_ = lean_ctor_get(v_s_2241_, 1);
v_u_2244_ = lean_ctor_get(v_s_2241_, 2);
v_semiringInst_2245_ = lean_ctor_get(v_s_2241_, 3);
v_charInst_x3f_2246_ = lean_ctor_get(v_s_2241_, 4);
v_symbolicChar_2247_ = lean_ctor_get_uint8(v_s_2241_, sizeof(void*)*10);
v_addFn_x3f_2248_ = lean_ctor_get(v_s_2241_, 5);
v_mulFn_x3f_2249_ = lean_ctor_get(v_s_2241_, 6);
v_powFn_x3f_2250_ = lean_ctor_get(v_s_2241_, 7);
v_natCastFn_x3f_2251_ = lean_ctor_get(v_s_2241_, 8);
v_isSharedCheck_2259_ = !lean_is_exclusive(v_s_2241_);
if (v_isSharedCheck_2259_ == 0)
{
lean_object* v_unused_2260_; 
v_unused_2260_ = lean_ctor_get(v_s_2241_, 9);
lean_dec(v_unused_2260_);
v___x_2253_ = v_s_2241_;
v_isShared_2254_ = v_isSharedCheck_2259_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_natCastFn_x3f_2251_);
lean_inc(v_powFn_x3f_2250_);
lean_inc(v_mulFn_x3f_2249_);
lean_inc(v_addFn_x3f_2248_);
lean_inc(v_charInst_x3f_2246_);
lean_inc(v_semiringInst_2245_);
lean_inc(v_u_2244_);
lean_inc(v_type_2243_);
lean_inc(v_id_2242_);
lean_dec(v_s_2241_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2259_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
lean_object* v___x_2255_; lean_object* v___x_2257_; 
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v_fn_2240_);
if (v_isShared_2254_ == 0)
{
lean_ctor_set(v___x_2253_, 9, v___x_2255_);
v___x_2257_ = v___x_2253_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2258_; 
v_reuseFailAlloc_2258_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2258_, 0, v_id_2242_);
lean_ctor_set(v_reuseFailAlloc_2258_, 1, v_type_2243_);
lean_ctor_set(v_reuseFailAlloc_2258_, 2, v_u_2244_);
lean_ctor_set(v_reuseFailAlloc_2258_, 3, v_semiringInst_2245_);
lean_ctor_set(v_reuseFailAlloc_2258_, 4, v_charInst_x3f_2246_);
lean_ctor_set(v_reuseFailAlloc_2258_, 5, v_addFn_x3f_2248_);
lean_ctor_set(v_reuseFailAlloc_2258_, 6, v_mulFn_x3f_2249_);
lean_ctor_set(v_reuseFailAlloc_2258_, 7, v_powFn_x3f_2250_);
lean_ctor_set(v_reuseFailAlloc_2258_, 8, v_natCastFn_x3f_2251_);
lean_ctor_set(v_reuseFailAlloc_2258_, 9, v___x_2255_);
lean_ctor_set_uint8(v_reuseFailAlloc_2258_, sizeof(void*)*10, v_symbolicChar_2247_);
v___x_2257_ = v_reuseFailAlloc_2258_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
return v___x_2257_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__2(lean_object* v_toPure_2261_, lean_object* v_modifySemiring_2262_, lean_object* v_toBind_2263_, lean_object* v_fn_2264_){
_start:
{
lean_object* v___f_2265_; lean_object* v___f_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
lean_inc_ref(v_fn_2264_);
v___f_2265_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2265_, 0, v_fn_2264_);
v___f_2266_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2266_, 0, v_toPure_2261_);
lean_closure_set(v___f_2266_, 1, v_fn_2264_);
v___x_2267_ = lean_apply_1(v_modifySemiring_2262_, v___f_2265_);
v___x_2268_ = lean_apply_4(v_toBind_2263_, lean_box(0), lean_box(0), v___x_2267_, v___f_2266_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__1(lean_object* v_toPure_2269_, lean_object* v_inst_2270_, lean_object* v_inst_2271_, lean_object* v_inst_2272_, lean_object* v_toBind_2273_, lean_object* v___f_2274_, lean_object* v_sr_2275_){
_start:
{
lean_object* v_natSMulFn_x3f_2276_; 
v_natSMulFn_x3f_2276_ = lean_ctor_get(v_sr_2275_, 9);
if (lean_obj_tag(v_natSMulFn_x3f_2276_) == 1)
{
lean_object* v_val_2277_; lean_object* v___x_2278_; 
lean_inc_ref(v_natSMulFn_x3f_2276_);
lean_dec_ref(v_sr_2275_);
lean_dec(v___f_2274_);
lean_dec(v_toBind_2273_);
lean_dec_ref(v_inst_2272_);
lean_dec_ref(v_inst_2271_);
lean_dec(v_inst_2270_);
v_val_2277_ = lean_ctor_get(v_natSMulFn_x3f_2276_, 0);
lean_inc(v_val_2277_);
lean_dec_ref_known(v_natSMulFn_x3f_2276_, 1);
v___x_2278_ = lean_apply_2(v_toPure_2269_, lean_box(0), v_val_2277_);
return v___x_2278_;
}
else
{
lean_object* v_type_2279_; lean_object* v_u_2280_; lean_object* v_semiringInst_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; 
lean_dec(v_toPure_2269_);
v_type_2279_ = lean_ctor_get(v_sr_2275_, 1);
lean_inc_ref_n(v_type_2279_, 2);
v_u_2280_ = lean_ctor_get(v_sr_2275_, 2);
lean_inc_n(v_u_2280_, 2);
v_semiringInst_2281_ = lean_ctor_get(v_sr_2275_, 3);
lean_inc_ref(v_semiringInst_2281_);
lean_dec_ref(v_sr_2275_);
v___x_2282_ = l_Lean_Nat_mkType;
v___x_2283_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getNatSMulFn___redArg___lam__3___closed__1));
v___x_2284_ = lean_box(0);
v___x_2285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2285_, 0, v_u_2280_);
lean_ctor_set(v___x_2285_, 1, v___x_2284_);
v___x_2286_ = l_Lean_mkConst(v___x_2283_, v___x_2285_);
v___x_2287_ = l_Lean_mkAppB(v___x_2286_, v_type_2279_, v_semiringInst_2281_);
v___x_2288_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkSMulFn___redArg(v_inst_2270_, v_inst_2271_, v_inst_2272_, v_u_2280_, v_type_2279_, v___x_2282_, v___x_2287_);
v___x_2289_ = lean_apply_4(v_toBind_2273_, lean_box(0), lean_box(0), v___x_2288_, v___f_2274_);
return v___x_2289_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg(lean_object* v_inst_2290_, lean_object* v_inst_2291_, lean_object* v_inst_2292_, lean_object* v_inst_2293_){
_start:
{
lean_object* v_toApplicative_2294_; lean_object* v_toBind_2295_; lean_object* v_getSemiring_2296_; lean_object* v_modifySemiring_2297_; lean_object* v_toPure_2298_; lean_object* v___f_2299_; lean_object* v___f_2300_; lean_object* v___x_2301_; 
v_toApplicative_2294_ = lean_ctor_get(v_inst_2291_, 0);
v_toBind_2295_ = lean_ctor_get(v_inst_2291_, 1);
lean_inc_n(v_toBind_2295_, 3);
v_getSemiring_2296_ = lean_ctor_get(v_inst_2293_, 0);
lean_inc(v_getSemiring_2296_);
v_modifySemiring_2297_ = lean_ctor_get(v_inst_2293_, 1);
lean_inc(v_modifySemiring_2297_);
lean_dec_ref(v_inst_2293_);
v_toPure_2298_ = lean_ctor_get(v_toApplicative_2294_, 1);
lean_inc_n(v_toPure_2298_, 2);
v___f_2299_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2299_, 0, v_toPure_2298_);
lean_closure_set(v___f_2299_, 1, v_modifySemiring_2297_);
lean_closure_set(v___f_2299_, 2, v_toBind_2295_);
v___f_2300_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg___lam__1), 7, 6);
lean_closure_set(v___f_2300_, 0, v_toPure_2298_);
lean_closure_set(v___f_2300_, 1, v_inst_2290_);
lean_closure_set(v___f_2300_, 2, v_inst_2291_);
lean_closure_set(v___f_2300_, 3, v_inst_2292_);
lean_closure_set(v___f_2300_, 4, v_toBind_2295_);
lean_closure_set(v___f_2300_, 5, v___f_2299_);
v___x_2301_ = lean_apply_4(v_toBind_2295_, lean_box(0), lean_box(0), v_getSemiring_2296_, v___f_2300_);
return v___x_2301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatSMulFn_x27(lean_object* v_m_2302_, lean_object* v_inst_2303_, lean_object* v_inst_2304_, lean_object* v_inst_2305_, lean_object* v_inst_2306_){
_start:
{
lean_object* v___x_2307_; 
v___x_2307_ = l_Lean_Meta_Sym_Arith_getNatSMulFn_x27___redArg(v_inst_2303_, v_inst_2304_, v_inst_2305_, v_inst_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__0(lean_object* v_addFn_2308_, lean_object* v_s_2309_){
_start:
{
lean_object* v_id_2310_; lean_object* v_type_2311_; lean_object* v_u_2312_; lean_object* v_semiringInst_2313_; lean_object* v_charInst_x3f_2314_; uint8_t v_symbolicChar_2315_; lean_object* v_mulFn_x3f_2316_; lean_object* v_powFn_x3f_2317_; lean_object* v_natCastFn_x3f_2318_; lean_object* v_natSMulFn_x3f_2319_; lean_object* v___x_2321_; uint8_t v_isShared_2322_; uint8_t v_isSharedCheck_2327_; 
v_id_2310_ = lean_ctor_get(v_s_2309_, 0);
v_type_2311_ = lean_ctor_get(v_s_2309_, 1);
v_u_2312_ = lean_ctor_get(v_s_2309_, 2);
v_semiringInst_2313_ = lean_ctor_get(v_s_2309_, 3);
v_charInst_x3f_2314_ = lean_ctor_get(v_s_2309_, 4);
v_symbolicChar_2315_ = lean_ctor_get_uint8(v_s_2309_, sizeof(void*)*10);
v_mulFn_x3f_2316_ = lean_ctor_get(v_s_2309_, 6);
v_powFn_x3f_2317_ = lean_ctor_get(v_s_2309_, 7);
v_natCastFn_x3f_2318_ = lean_ctor_get(v_s_2309_, 8);
v_natSMulFn_x3f_2319_ = lean_ctor_get(v_s_2309_, 9);
v_isSharedCheck_2327_ = !lean_is_exclusive(v_s_2309_);
if (v_isSharedCheck_2327_ == 0)
{
lean_object* v_unused_2328_; 
v_unused_2328_ = lean_ctor_get(v_s_2309_, 5);
lean_dec(v_unused_2328_);
v___x_2321_ = v_s_2309_;
v_isShared_2322_ = v_isSharedCheck_2327_;
goto v_resetjp_2320_;
}
else
{
lean_inc(v_natSMulFn_x3f_2319_);
lean_inc(v_natCastFn_x3f_2318_);
lean_inc(v_powFn_x3f_2317_);
lean_inc(v_mulFn_x3f_2316_);
lean_inc(v_charInst_x3f_2314_);
lean_inc(v_semiringInst_2313_);
lean_inc(v_u_2312_);
lean_inc(v_type_2311_);
lean_inc(v_id_2310_);
lean_dec(v_s_2309_);
v___x_2321_ = lean_box(0);
v_isShared_2322_ = v_isSharedCheck_2327_;
goto v_resetjp_2320_;
}
v_resetjp_2320_:
{
lean_object* v___x_2323_; lean_object* v___x_2325_; 
v___x_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2323_, 0, v_addFn_2308_);
if (v_isShared_2322_ == 0)
{
lean_ctor_set(v___x_2321_, 5, v___x_2323_);
v___x_2325_ = v___x_2321_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_id_2310_);
lean_ctor_set(v_reuseFailAlloc_2326_, 1, v_type_2311_);
lean_ctor_set(v_reuseFailAlloc_2326_, 2, v_u_2312_);
lean_ctor_set(v_reuseFailAlloc_2326_, 3, v_semiringInst_2313_);
lean_ctor_set(v_reuseFailAlloc_2326_, 4, v_charInst_x3f_2314_);
lean_ctor_set(v_reuseFailAlloc_2326_, 5, v___x_2323_);
lean_ctor_set(v_reuseFailAlloc_2326_, 6, v_mulFn_x3f_2316_);
lean_ctor_set(v_reuseFailAlloc_2326_, 7, v_powFn_x3f_2317_);
lean_ctor_set(v_reuseFailAlloc_2326_, 8, v_natCastFn_x3f_2318_);
lean_ctor_set(v_reuseFailAlloc_2326_, 9, v_natSMulFn_x3f_2319_);
lean_ctor_set_uint8(v_reuseFailAlloc_2326_, sizeof(void*)*10, v_symbolicChar_2315_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__2(lean_object* v_toPure_2329_, lean_object* v_modifySemiring_2330_, lean_object* v_toBind_2331_, lean_object* v_addFn_2332_){
_start:
{
lean_object* v___f_2333_; lean_object* v___f_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
lean_inc_ref(v_addFn_2332_);
v___f_2333_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2333_, 0, v_addFn_2332_);
v___f_2334_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2334_, 0, v_toPure_2329_);
lean_closure_set(v___f_2334_, 1, v_addFn_2332_);
v___x_2335_ = lean_apply_1(v_modifySemiring_2330_, v___f_2333_);
v___x_2336_ = lean_apply_4(v_toBind_2331_, lean_box(0), lean_box(0), v___x_2335_, v___f_2334_);
return v___x_2336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__1(lean_object* v_toPure_2337_, lean_object* v_inst_2338_, lean_object* v_inst_2339_, lean_object* v_inst_2340_, lean_object* v_inst_2341_, lean_object* v_toBind_2342_, lean_object* v___f_2343_, lean_object* v_sr_2344_){
_start:
{
lean_object* v_addFn_x3f_2345_; 
v_addFn_x3f_2345_ = lean_ctor_get(v_sr_2344_, 5);
if (lean_obj_tag(v_addFn_x3f_2345_) == 1)
{
lean_object* v_val_2346_; lean_object* v___x_2347_; 
lean_inc_ref(v_addFn_x3f_2345_);
lean_dec_ref(v_sr_2344_);
lean_dec(v___f_2343_);
lean_dec(v_toBind_2342_);
lean_dec_ref(v_inst_2341_);
lean_dec_ref(v_inst_2340_);
lean_dec_ref(v_inst_2339_);
lean_dec(v_inst_2338_);
v_val_2346_ = lean_ctor_get(v_addFn_x3f_2345_, 0);
lean_inc(v_val_2346_);
lean_dec_ref_known(v_addFn_x3f_2345_, 1);
v___x_2347_ = lean_apply_2(v_toPure_2337_, lean_box(0), v_val_2346_);
return v___x_2347_;
}
else
{
lean_object* v_type_2348_; lean_object* v_u_2349_; lean_object* v_semiringInst_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v_expectedInst_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; 
lean_dec(v_toPure_2337_);
v_type_2348_ = lean_ctor_get(v_sr_2344_, 1);
lean_inc_ref_n(v_type_2348_, 3);
v_u_2349_ = lean_ctor_get(v_sr_2344_, 2);
lean_inc_n(v_u_2349_, 2);
v_semiringInst_2350_ = lean_ctor_get(v_sr_2344_, 3);
lean_inc_ref(v_semiringInst_2350_);
lean_dec_ref(v_sr_2344_);
v___x_2351_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__1));
v___x_2352_ = lean_box(0);
v___x_2353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2353_, 0, v_u_2349_);
lean_ctor_set(v___x_2353_, 1, v___x_2352_);
lean_inc_ref(v___x_2353_);
v___x_2354_ = l_Lean_mkConst(v___x_2351_, v___x_2353_);
v___x_2355_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__3));
v___x_2356_ = l_Lean_mkConst(v___x_2355_, v___x_2353_);
v___x_2357_ = l_Lean_mkAppB(v___x_2356_, v_type_2348_, v_semiringInst_2350_);
v_expectedInst_2358_ = l_Lean_mkAppB(v___x_2354_, v_type_2348_, v___x_2357_);
v___x_2359_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__5));
v___x_2360_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddFn___redArg___lam__3___closed__7));
v___x_2361_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_2338_, v_inst_2339_, v_inst_2340_, v_inst_2341_, v_type_2348_, v_u_2349_, v___x_2359_, v___x_2360_, v_expectedInst_2358_);
v___x_2362_ = lean_apply_4(v_toBind_2342_, lean_box(0), lean_box(0), v___x_2361_, v___f_2343_);
return v___x_2362_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg(lean_object* v_inst_2363_, lean_object* v_inst_2364_, lean_object* v_inst_2365_, lean_object* v_inst_2366_, lean_object* v_inst_2367_){
_start:
{
lean_object* v_toApplicative_2368_; lean_object* v_toBind_2369_; lean_object* v_getSemiring_2370_; lean_object* v_modifySemiring_2371_; lean_object* v_toPure_2372_; lean_object* v___f_2373_; lean_object* v___f_2374_; lean_object* v___x_2375_; 
v_toApplicative_2368_ = lean_ctor_get(v_inst_2365_, 0);
v_toBind_2369_ = lean_ctor_get(v_inst_2365_, 1);
lean_inc_n(v_toBind_2369_, 3);
v_getSemiring_2370_ = lean_ctor_get(v_inst_2367_, 0);
lean_inc(v_getSemiring_2370_);
v_modifySemiring_2371_ = lean_ctor_get(v_inst_2367_, 1);
lean_inc(v_modifySemiring_2371_);
lean_dec_ref(v_inst_2367_);
v_toPure_2372_ = lean_ctor_get(v_toApplicative_2368_, 1);
lean_inc_n(v_toPure_2372_, 2);
v___f_2373_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2373_, 0, v_toPure_2372_);
lean_closure_set(v___f_2373_, 1, v_modifySemiring_2371_);
lean_closure_set(v___f_2373_, 2, v_toBind_2369_);
v___f_2374_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg___lam__1), 8, 7);
lean_closure_set(v___f_2374_, 0, v_toPure_2372_);
lean_closure_set(v___f_2374_, 1, v_inst_2363_);
lean_closure_set(v___f_2374_, 2, v_inst_2364_);
lean_closure_set(v___f_2374_, 3, v_inst_2365_);
lean_closure_set(v___f_2374_, 4, v_inst_2366_);
lean_closure_set(v___f_2374_, 5, v_toBind_2369_);
lean_closure_set(v___f_2374_, 6, v___f_2373_);
v___x_2375_ = lean_apply_4(v_toBind_2369_, lean_box(0), lean_box(0), v_getSemiring_2370_, v___f_2374_);
return v___x_2375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddFn_x27(lean_object* v_m_2376_, lean_object* v_inst_2377_, lean_object* v_inst_2378_, lean_object* v_inst_2379_, lean_object* v_inst_2380_, lean_object* v_inst_2381_){
_start:
{
lean_object* v___x_2382_; 
v___x_2382_ = l_Lean_Meta_Sym_Arith_getAddFn_x27___redArg(v_inst_2377_, v_inst_2378_, v_inst_2379_, v_inst_2380_, v_inst_2381_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__0(lean_object* v_mulFn_2383_, lean_object* v_s_2384_){
_start:
{
lean_object* v_id_2385_; lean_object* v_type_2386_; lean_object* v_u_2387_; lean_object* v_semiringInst_2388_; lean_object* v_charInst_x3f_2389_; uint8_t v_symbolicChar_2390_; lean_object* v_addFn_x3f_2391_; lean_object* v_powFn_x3f_2392_; lean_object* v_natCastFn_x3f_2393_; lean_object* v_natSMulFn_x3f_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2402_; 
v_id_2385_ = lean_ctor_get(v_s_2384_, 0);
v_type_2386_ = lean_ctor_get(v_s_2384_, 1);
v_u_2387_ = lean_ctor_get(v_s_2384_, 2);
v_semiringInst_2388_ = lean_ctor_get(v_s_2384_, 3);
v_charInst_x3f_2389_ = lean_ctor_get(v_s_2384_, 4);
v_symbolicChar_2390_ = lean_ctor_get_uint8(v_s_2384_, sizeof(void*)*10);
v_addFn_x3f_2391_ = lean_ctor_get(v_s_2384_, 5);
v_powFn_x3f_2392_ = lean_ctor_get(v_s_2384_, 7);
v_natCastFn_x3f_2393_ = lean_ctor_get(v_s_2384_, 8);
v_natSMulFn_x3f_2394_ = lean_ctor_get(v_s_2384_, 9);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_s_2384_);
if (v_isSharedCheck_2402_ == 0)
{
lean_object* v_unused_2403_; 
v_unused_2403_ = lean_ctor_get(v_s_2384_, 6);
lean_dec(v_unused_2403_);
v___x_2396_ = v_s_2384_;
v_isShared_2397_ = v_isSharedCheck_2402_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_natSMulFn_x3f_2394_);
lean_inc(v_natCastFn_x3f_2393_);
lean_inc(v_powFn_x3f_2392_);
lean_inc(v_addFn_x3f_2391_);
lean_inc(v_charInst_x3f_2389_);
lean_inc(v_semiringInst_2388_);
lean_inc(v_u_2387_);
lean_inc(v_type_2386_);
lean_inc(v_id_2385_);
lean_dec(v_s_2384_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2402_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v___x_2398_; lean_object* v___x_2400_; 
v___x_2398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2398_, 0, v_mulFn_2383_);
if (v_isShared_2397_ == 0)
{
lean_ctor_set(v___x_2396_, 6, v___x_2398_);
v___x_2400_ = v___x_2396_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_id_2385_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v_type_2386_);
lean_ctor_set(v_reuseFailAlloc_2401_, 2, v_u_2387_);
lean_ctor_set(v_reuseFailAlloc_2401_, 3, v_semiringInst_2388_);
lean_ctor_set(v_reuseFailAlloc_2401_, 4, v_charInst_x3f_2389_);
lean_ctor_set(v_reuseFailAlloc_2401_, 5, v_addFn_x3f_2391_);
lean_ctor_set(v_reuseFailAlloc_2401_, 6, v___x_2398_);
lean_ctor_set(v_reuseFailAlloc_2401_, 7, v_powFn_x3f_2392_);
lean_ctor_set(v_reuseFailAlloc_2401_, 8, v_natCastFn_x3f_2393_);
lean_ctor_set(v_reuseFailAlloc_2401_, 9, v_natSMulFn_x3f_2394_);
lean_ctor_set_uint8(v_reuseFailAlloc_2401_, sizeof(void*)*10, v_symbolicChar_2390_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__2(lean_object* v_toPure_2404_, lean_object* v_modifySemiring_2405_, lean_object* v_toBind_2406_, lean_object* v_mulFn_2407_){
_start:
{
lean_object* v___f_2408_; lean_object* v___f_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; 
lean_inc_ref(v_mulFn_2407_);
v___f_2408_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2408_, 0, v_mulFn_2407_);
v___f_2409_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2409_, 0, v_toPure_2404_);
lean_closure_set(v___f_2409_, 1, v_mulFn_2407_);
v___x_2410_ = lean_apply_1(v_modifySemiring_2405_, v___f_2408_);
v___x_2411_ = lean_apply_4(v_toBind_2406_, lean_box(0), lean_box(0), v___x_2410_, v___f_2409_);
return v___x_2411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__1(lean_object* v_toPure_2412_, lean_object* v_inst_2413_, lean_object* v_inst_2414_, lean_object* v_inst_2415_, lean_object* v_inst_2416_, lean_object* v_toBind_2417_, lean_object* v___f_2418_, lean_object* v_sr_2419_){
_start:
{
lean_object* v_mulFn_x3f_2420_; 
v_mulFn_x3f_2420_ = lean_ctor_get(v_sr_2419_, 6);
if (lean_obj_tag(v_mulFn_x3f_2420_) == 1)
{
lean_object* v_val_2421_; lean_object* v___x_2422_; 
lean_inc_ref(v_mulFn_x3f_2420_);
lean_dec_ref(v_sr_2419_);
lean_dec(v___f_2418_);
lean_dec(v_toBind_2417_);
lean_dec_ref(v_inst_2416_);
lean_dec_ref(v_inst_2415_);
lean_dec_ref(v_inst_2414_);
lean_dec(v_inst_2413_);
v_val_2421_ = lean_ctor_get(v_mulFn_x3f_2420_, 0);
lean_inc(v_val_2421_);
lean_dec_ref_known(v_mulFn_x3f_2420_, 1);
v___x_2422_ = lean_apply_2(v_toPure_2412_, lean_box(0), v_val_2421_);
return v___x_2422_;
}
else
{
lean_object* v_type_2423_; lean_object* v_u_2424_; lean_object* v_semiringInst_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v_expectedInst_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; 
lean_dec(v_toPure_2412_);
v_type_2423_ = lean_ctor_get(v_sr_2419_, 1);
lean_inc_ref_n(v_type_2423_, 3);
v_u_2424_ = lean_ctor_get(v_sr_2419_, 2);
lean_inc_n(v_u_2424_, 2);
v_semiringInst_2425_ = lean_ctor_get(v_sr_2419_, 3);
lean_inc_ref(v_semiringInst_2425_);
lean_dec_ref(v_sr_2419_);
v___x_2426_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__1));
v___x_2427_ = lean_box(0);
v___x_2428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2428_, 0, v_u_2424_);
lean_ctor_set(v___x_2428_, 1, v___x_2427_);
lean_inc_ref(v___x_2428_);
v___x_2429_ = l_Lean_mkConst(v___x_2426_, v___x_2428_);
v___x_2430_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__3));
v___x_2431_ = l_Lean_mkConst(v___x_2430_, v___x_2428_);
v___x_2432_ = l_Lean_mkAppB(v___x_2431_, v_type_2423_, v_semiringInst_2425_);
v_expectedInst_2433_ = l_Lean_mkAppB(v___x_2429_, v_type_2423_, v___x_2432_);
v___x_2434_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__5));
v___x_2435_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getMulFn___redArg___lam__3___closed__7));
v___x_2436_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkBinHomoFn___redArg(v_inst_2413_, v_inst_2414_, v_inst_2415_, v_inst_2416_, v_type_2423_, v_u_2424_, v___x_2434_, v___x_2435_, v_expectedInst_2433_);
v___x_2437_ = lean_apply_4(v_toBind_2417_, lean_box(0), lean_box(0), v___x_2436_, v___f_2418_);
return v___x_2437_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg(lean_object* v_inst_2438_, lean_object* v_inst_2439_, lean_object* v_inst_2440_, lean_object* v_inst_2441_, lean_object* v_inst_2442_){
_start:
{
lean_object* v_toApplicative_2443_; lean_object* v_toBind_2444_; lean_object* v_getSemiring_2445_; lean_object* v_modifySemiring_2446_; lean_object* v_toPure_2447_; lean_object* v___f_2448_; lean_object* v___f_2449_; lean_object* v___x_2450_; 
v_toApplicative_2443_ = lean_ctor_get(v_inst_2440_, 0);
v_toBind_2444_ = lean_ctor_get(v_inst_2440_, 1);
lean_inc_n(v_toBind_2444_, 3);
v_getSemiring_2445_ = lean_ctor_get(v_inst_2442_, 0);
lean_inc(v_getSemiring_2445_);
v_modifySemiring_2446_ = lean_ctor_get(v_inst_2442_, 1);
lean_inc(v_modifySemiring_2446_);
lean_dec_ref(v_inst_2442_);
v_toPure_2447_ = lean_ctor_get(v_toApplicative_2443_, 1);
lean_inc_n(v_toPure_2447_, 2);
v___f_2448_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2448_, 0, v_toPure_2447_);
lean_closure_set(v___f_2448_, 1, v_modifySemiring_2446_);
lean_closure_set(v___f_2448_, 2, v_toBind_2444_);
v___f_2449_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg___lam__1), 8, 7);
lean_closure_set(v___f_2449_, 0, v_toPure_2447_);
lean_closure_set(v___f_2449_, 1, v_inst_2438_);
lean_closure_set(v___f_2449_, 2, v_inst_2439_);
lean_closure_set(v___f_2449_, 3, v_inst_2440_);
lean_closure_set(v___f_2449_, 4, v_inst_2441_);
lean_closure_set(v___f_2449_, 5, v_toBind_2444_);
lean_closure_set(v___f_2449_, 6, v___f_2448_);
v___x_2450_ = lean_apply_4(v_toBind_2444_, lean_box(0), lean_box(0), v_getSemiring_2445_, v___f_2449_);
return v___x_2450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getMulFn_x27(lean_object* v_m_2451_, lean_object* v_inst_2452_, lean_object* v_inst_2453_, lean_object* v_inst_2454_, lean_object* v_inst_2455_, lean_object* v_inst_2456_){
_start:
{
lean_object* v___x_2457_; 
v___x_2457_ = l_Lean_Meta_Sym_Arith_getMulFn_x27___redArg(v_inst_2452_, v_inst_2453_, v_inst_2454_, v_inst_2455_, v_inst_2456_);
return v___x_2457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__0(lean_object* v_powFn_2458_, lean_object* v_s_2459_){
_start:
{
lean_object* v_id_2460_; lean_object* v_type_2461_; lean_object* v_u_2462_; lean_object* v_semiringInst_2463_; lean_object* v_charInst_x3f_2464_; uint8_t v_symbolicChar_2465_; lean_object* v_addFn_x3f_2466_; lean_object* v_mulFn_x3f_2467_; lean_object* v_natCastFn_x3f_2468_; lean_object* v_natSMulFn_x3f_2469_; lean_object* v___x_2471_; uint8_t v_isShared_2472_; uint8_t v_isSharedCheck_2477_; 
v_id_2460_ = lean_ctor_get(v_s_2459_, 0);
v_type_2461_ = lean_ctor_get(v_s_2459_, 1);
v_u_2462_ = lean_ctor_get(v_s_2459_, 2);
v_semiringInst_2463_ = lean_ctor_get(v_s_2459_, 3);
v_charInst_x3f_2464_ = lean_ctor_get(v_s_2459_, 4);
v_symbolicChar_2465_ = lean_ctor_get_uint8(v_s_2459_, sizeof(void*)*10);
v_addFn_x3f_2466_ = lean_ctor_get(v_s_2459_, 5);
v_mulFn_x3f_2467_ = lean_ctor_get(v_s_2459_, 6);
v_natCastFn_x3f_2468_ = lean_ctor_get(v_s_2459_, 8);
v_natSMulFn_x3f_2469_ = lean_ctor_get(v_s_2459_, 9);
v_isSharedCheck_2477_ = !lean_is_exclusive(v_s_2459_);
if (v_isSharedCheck_2477_ == 0)
{
lean_object* v_unused_2478_; 
v_unused_2478_ = lean_ctor_get(v_s_2459_, 7);
lean_dec(v_unused_2478_);
v___x_2471_ = v_s_2459_;
v_isShared_2472_ = v_isSharedCheck_2477_;
goto v_resetjp_2470_;
}
else
{
lean_inc(v_natSMulFn_x3f_2469_);
lean_inc(v_natCastFn_x3f_2468_);
lean_inc(v_mulFn_x3f_2467_);
lean_inc(v_addFn_x3f_2466_);
lean_inc(v_charInst_x3f_2464_);
lean_inc(v_semiringInst_2463_);
lean_inc(v_u_2462_);
lean_inc(v_type_2461_);
lean_inc(v_id_2460_);
lean_dec(v_s_2459_);
v___x_2471_ = lean_box(0);
v_isShared_2472_ = v_isSharedCheck_2477_;
goto v_resetjp_2470_;
}
v_resetjp_2470_:
{
lean_object* v___x_2473_; lean_object* v___x_2475_; 
v___x_2473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2473_, 0, v_powFn_2458_);
if (v_isShared_2472_ == 0)
{
lean_ctor_set(v___x_2471_, 7, v___x_2473_);
v___x_2475_ = v___x_2471_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v_id_2460_);
lean_ctor_set(v_reuseFailAlloc_2476_, 1, v_type_2461_);
lean_ctor_set(v_reuseFailAlloc_2476_, 2, v_u_2462_);
lean_ctor_set(v_reuseFailAlloc_2476_, 3, v_semiringInst_2463_);
lean_ctor_set(v_reuseFailAlloc_2476_, 4, v_charInst_x3f_2464_);
lean_ctor_set(v_reuseFailAlloc_2476_, 5, v_addFn_x3f_2466_);
lean_ctor_set(v_reuseFailAlloc_2476_, 6, v_mulFn_x3f_2467_);
lean_ctor_set(v_reuseFailAlloc_2476_, 7, v___x_2473_);
lean_ctor_set(v_reuseFailAlloc_2476_, 8, v_natCastFn_x3f_2468_);
lean_ctor_set(v_reuseFailAlloc_2476_, 9, v_natSMulFn_x3f_2469_);
lean_ctor_set_uint8(v_reuseFailAlloc_2476_, sizeof(void*)*10, v_symbolicChar_2465_);
v___x_2475_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
return v___x_2475_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__2(lean_object* v_toPure_2479_, lean_object* v_modifySemiring_2480_, lean_object* v_toBind_2481_, lean_object* v_powFn_2482_){
_start:
{
lean_object* v___f_2483_; lean_object* v___f_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; 
lean_inc_ref(v_powFn_2482_);
v___f_2483_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2483_, 0, v_powFn_2482_);
v___f_2484_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2484_, 0, v_toPure_2479_);
lean_closure_set(v___f_2484_, 1, v_powFn_2482_);
v___x_2485_ = lean_apply_1(v_modifySemiring_2480_, v___f_2483_);
v___x_2486_ = lean_apply_4(v_toBind_2481_, lean_box(0), lean_box(0), v___x_2485_, v___f_2484_);
return v___x_2486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__1(lean_object* v_toPure_2487_, lean_object* v_inst_2488_, lean_object* v_inst_2489_, lean_object* v_inst_2490_, lean_object* v_inst_2491_, lean_object* v_toBind_2492_, lean_object* v___f_2493_, lean_object* v_sr_2494_){
_start:
{
lean_object* v_powFn_x3f_2495_; 
v_powFn_x3f_2495_ = lean_ctor_get(v_sr_2494_, 7);
if (lean_obj_tag(v_powFn_x3f_2495_) == 1)
{
lean_object* v_val_2496_; lean_object* v___x_2497_; 
lean_inc_ref(v_powFn_x3f_2495_);
lean_dec_ref(v_sr_2494_);
lean_dec(v___f_2493_);
lean_dec(v_toBind_2492_);
lean_dec_ref(v_inst_2491_);
lean_dec_ref(v_inst_2490_);
lean_dec_ref(v_inst_2489_);
lean_dec(v_inst_2488_);
v_val_2496_ = lean_ctor_get(v_powFn_x3f_2495_, 0);
lean_inc(v_val_2496_);
lean_dec_ref_known(v_powFn_x3f_2495_, 1);
v___x_2497_ = lean_apply_2(v_toPure_2487_, lean_box(0), v_val_2496_);
return v___x_2497_;
}
else
{
lean_object* v_type_2498_; lean_object* v_u_2499_; lean_object* v_semiringInst_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
lean_dec(v_toPure_2487_);
v_type_2498_ = lean_ctor_get(v_sr_2494_, 1);
lean_inc_ref(v_type_2498_);
v_u_2499_ = lean_ctor_get(v_sr_2494_, 2);
lean_inc(v_u_2499_);
v_semiringInst_2500_ = lean_ctor_get(v_sr_2494_, 3);
lean_inc_ref(v_semiringInst_2500_);
lean_dec_ref(v_sr_2494_);
v___x_2501_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkPowFn___redArg(v_inst_2488_, v_inst_2489_, v_inst_2490_, v_inst_2491_, v_u_2499_, v_type_2498_, v_semiringInst_2500_);
v___x_2502_ = lean_apply_4(v_toBind_2492_, lean_box(0), lean_box(0), v___x_2501_, v___f_2493_);
return v___x_2502_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg(lean_object* v_inst_2503_, lean_object* v_inst_2504_, lean_object* v_inst_2505_, lean_object* v_inst_2506_, lean_object* v_inst_2507_){
_start:
{
lean_object* v_toApplicative_2508_; lean_object* v_toBind_2509_; lean_object* v_getSemiring_2510_; lean_object* v_modifySemiring_2511_; lean_object* v_toPure_2512_; lean_object* v___f_2513_; lean_object* v___f_2514_; lean_object* v___x_2515_; 
v_toApplicative_2508_ = lean_ctor_get(v_inst_2505_, 0);
v_toBind_2509_ = lean_ctor_get(v_inst_2505_, 1);
lean_inc_n(v_toBind_2509_, 3);
v_getSemiring_2510_ = lean_ctor_get(v_inst_2507_, 0);
lean_inc(v_getSemiring_2510_);
v_modifySemiring_2511_ = lean_ctor_get(v_inst_2507_, 1);
lean_inc(v_modifySemiring_2511_);
lean_dec_ref(v_inst_2507_);
v_toPure_2512_ = lean_ctor_get(v_toApplicative_2508_, 1);
lean_inc_n(v_toPure_2512_, 2);
v___f_2513_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2513_, 0, v_toPure_2512_);
lean_closure_set(v___f_2513_, 1, v_modifySemiring_2511_);
lean_closure_set(v___f_2513_, 2, v_toBind_2509_);
v___f_2514_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg___lam__1), 8, 7);
lean_closure_set(v___f_2514_, 0, v_toPure_2512_);
lean_closure_set(v___f_2514_, 1, v_inst_2503_);
lean_closure_set(v___f_2514_, 2, v_inst_2504_);
lean_closure_set(v___f_2514_, 3, v_inst_2505_);
lean_closure_set(v___f_2514_, 4, v_inst_2506_);
lean_closure_set(v___f_2514_, 5, v_toBind_2509_);
lean_closure_set(v___f_2514_, 6, v___f_2513_);
v___x_2515_ = lean_apply_4(v_toBind_2509_, lean_box(0), lean_box(0), v_getSemiring_2510_, v___f_2514_);
return v___x_2515_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getPowFn_x27(lean_object* v_m_2516_, lean_object* v_inst_2517_, lean_object* v_inst_2518_, lean_object* v_inst_2519_, lean_object* v_inst_2520_, lean_object* v_inst_2521_){
_start:
{
lean_object* v___x_2522_; 
v___x_2522_ = l_Lean_Meta_Sym_Arith_getPowFn_x27___redArg(v_inst_2517_, v_inst_2518_, v_inst_2519_, v_inst_2520_, v_inst_2521_);
return v___x_2522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__0(lean_object* v_natCastFn_2523_, lean_object* v_s_2524_){
_start:
{
lean_object* v_id_2525_; lean_object* v_type_2526_; lean_object* v_u_2527_; lean_object* v_semiringInst_2528_; lean_object* v_charInst_x3f_2529_; uint8_t v_symbolicChar_2530_; lean_object* v_addFn_x3f_2531_; lean_object* v_mulFn_x3f_2532_; lean_object* v_powFn_x3f_2533_; lean_object* v_natSMulFn_x3f_2534_; lean_object* v___x_2536_; uint8_t v_isShared_2537_; uint8_t v_isSharedCheck_2542_; 
v_id_2525_ = lean_ctor_get(v_s_2524_, 0);
v_type_2526_ = lean_ctor_get(v_s_2524_, 1);
v_u_2527_ = lean_ctor_get(v_s_2524_, 2);
v_semiringInst_2528_ = lean_ctor_get(v_s_2524_, 3);
v_charInst_x3f_2529_ = lean_ctor_get(v_s_2524_, 4);
v_symbolicChar_2530_ = lean_ctor_get_uint8(v_s_2524_, sizeof(void*)*10);
v_addFn_x3f_2531_ = lean_ctor_get(v_s_2524_, 5);
v_mulFn_x3f_2532_ = lean_ctor_get(v_s_2524_, 6);
v_powFn_x3f_2533_ = lean_ctor_get(v_s_2524_, 7);
v_natSMulFn_x3f_2534_ = lean_ctor_get(v_s_2524_, 9);
v_isSharedCheck_2542_ = !lean_is_exclusive(v_s_2524_);
if (v_isSharedCheck_2542_ == 0)
{
lean_object* v_unused_2543_; 
v_unused_2543_ = lean_ctor_get(v_s_2524_, 8);
lean_dec(v_unused_2543_);
v___x_2536_ = v_s_2524_;
v_isShared_2537_ = v_isSharedCheck_2542_;
goto v_resetjp_2535_;
}
else
{
lean_inc(v_natSMulFn_x3f_2534_);
lean_inc(v_powFn_x3f_2533_);
lean_inc(v_mulFn_x3f_2532_);
lean_inc(v_addFn_x3f_2531_);
lean_inc(v_charInst_x3f_2529_);
lean_inc(v_semiringInst_2528_);
lean_inc(v_u_2527_);
lean_inc(v_type_2526_);
lean_inc(v_id_2525_);
lean_dec(v_s_2524_);
v___x_2536_ = lean_box(0);
v_isShared_2537_ = v_isSharedCheck_2542_;
goto v_resetjp_2535_;
}
v_resetjp_2535_:
{
lean_object* v___x_2538_; lean_object* v___x_2540_; 
v___x_2538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2538_, 0, v_natCastFn_2523_);
if (v_isShared_2537_ == 0)
{
lean_ctor_set(v___x_2536_, 8, v___x_2538_);
v___x_2540_ = v___x_2536_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v_id_2525_);
lean_ctor_set(v_reuseFailAlloc_2541_, 1, v_type_2526_);
lean_ctor_set(v_reuseFailAlloc_2541_, 2, v_u_2527_);
lean_ctor_set(v_reuseFailAlloc_2541_, 3, v_semiringInst_2528_);
lean_ctor_set(v_reuseFailAlloc_2541_, 4, v_charInst_x3f_2529_);
lean_ctor_set(v_reuseFailAlloc_2541_, 5, v_addFn_x3f_2531_);
lean_ctor_set(v_reuseFailAlloc_2541_, 6, v_mulFn_x3f_2532_);
lean_ctor_set(v_reuseFailAlloc_2541_, 7, v_powFn_x3f_2533_);
lean_ctor_set(v_reuseFailAlloc_2541_, 8, v___x_2538_);
lean_ctor_set(v_reuseFailAlloc_2541_, 9, v_natSMulFn_x3f_2534_);
lean_ctor_set_uint8(v_reuseFailAlloc_2541_, sizeof(void*)*10, v_symbolicChar_2530_);
v___x_2540_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2539_;
}
v_reusejp_2539_:
{
return v___x_2540_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__2(lean_object* v_toPure_2544_, lean_object* v_modifySemiring_2545_, lean_object* v_toBind_2546_, lean_object* v_natCastFn_2547_){
_start:
{
lean_object* v___f_2548_; lean_object* v___f_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; 
lean_inc_ref(v_natCastFn_2547_);
v___f_2548_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2548_, 0, v_natCastFn_2547_);
v___f_2549_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2549_, 0, v_toPure_2544_);
lean_closure_set(v___f_2549_, 1, v_natCastFn_2547_);
v___x_2550_ = lean_apply_1(v_modifySemiring_2545_, v___f_2548_);
v___x_2551_ = lean_apply_4(v_toBind_2546_, lean_box(0), lean_box(0), v___x_2550_, v___f_2549_);
return v___x_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__1(lean_object* v_toPure_2552_, lean_object* v_inst_2553_, lean_object* v_inst_2554_, lean_object* v_inst_2555_, lean_object* v_toBind_2556_, lean_object* v___f_2557_, lean_object* v_sr_2558_){
_start:
{
lean_object* v_natCastFn_x3f_2559_; 
v_natCastFn_x3f_2559_ = lean_ctor_get(v_sr_2558_, 8);
if (lean_obj_tag(v_natCastFn_x3f_2559_) == 1)
{
lean_object* v_val_2560_; lean_object* v___x_2561_; 
lean_inc_ref(v_natCastFn_x3f_2559_);
lean_dec_ref(v_sr_2558_);
lean_dec(v___f_2557_);
lean_dec(v_toBind_2556_);
lean_dec_ref(v_inst_2555_);
lean_dec_ref(v_inst_2554_);
lean_dec(v_inst_2553_);
v_val_2560_ = lean_ctor_get(v_natCastFn_x3f_2559_, 0);
lean_inc(v_val_2560_);
lean_dec_ref_known(v_natCastFn_x3f_2559_, 1);
v___x_2561_ = lean_apply_2(v_toPure_2552_, lean_box(0), v_val_2560_);
return v___x_2561_;
}
else
{
lean_object* v_type_2562_; lean_object* v_u_2563_; lean_object* v_semiringInst_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; 
lean_dec(v_toPure_2552_);
v_type_2562_ = lean_ctor_get(v_sr_2558_, 1);
lean_inc_ref(v_type_2562_);
v_u_2563_ = lean_ctor_get(v_sr_2558_, 2);
lean_inc(v_u_2563_);
v_semiringInst_2564_ = lean_ctor_get(v_sr_2558_, 3);
lean_inc_ref(v_semiringInst_2564_);
lean_dec_ref(v_sr_2558_);
v___x_2565_ = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_mkNatCastFn___redArg(v_inst_2553_, v_inst_2554_, v_inst_2555_, v_u_2563_, v_type_2562_, v_semiringInst_2564_);
v___x_2566_ = lean_apply_4(v_toBind_2556_, lean_box(0), lean_box(0), v___x_2565_, v___f_2557_);
return v___x_2566_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg(lean_object* v_inst_2567_, lean_object* v_inst_2568_, lean_object* v_inst_2569_, lean_object* v_inst_2570_){
_start:
{
lean_object* v_toApplicative_2571_; lean_object* v_toBind_2572_; lean_object* v_getSemiring_2573_; lean_object* v_modifySemiring_2574_; lean_object* v_toPure_2575_; lean_object* v___f_2576_; lean_object* v___f_2577_; lean_object* v___x_2578_; 
v_toApplicative_2571_ = lean_ctor_get(v_inst_2568_, 0);
v_toBind_2572_ = lean_ctor_get(v_inst_2568_, 1);
lean_inc_n(v_toBind_2572_, 3);
v_getSemiring_2573_ = lean_ctor_get(v_inst_2570_, 0);
lean_inc(v_getSemiring_2573_);
v_modifySemiring_2574_ = lean_ctor_get(v_inst_2570_, 1);
lean_inc(v_modifySemiring_2574_);
lean_dec_ref(v_inst_2570_);
v_toPure_2575_ = lean_ctor_get(v_toApplicative_2571_, 1);
lean_inc_n(v_toPure_2575_, 2);
v___f_2576_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2576_, 0, v_toPure_2575_);
lean_closure_set(v___f_2576_, 1, v_modifySemiring_2574_);
lean_closure_set(v___f_2576_, 2, v_toBind_2572_);
v___f_2577_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg___lam__1), 7, 6);
lean_closure_set(v___f_2577_, 0, v_toPure_2575_);
lean_closure_set(v___f_2577_, 1, v_inst_2567_);
lean_closure_set(v___f_2577_, 2, v_inst_2568_);
lean_closure_set(v___f_2577_, 3, v_inst_2569_);
lean_closure_set(v___f_2577_, 4, v_toBind_2572_);
lean_closure_set(v___f_2577_, 5, v___f_2576_);
v___x_2578_ = lean_apply_4(v_toBind_2572_, lean_box(0), lean_box(0), v_getSemiring_2573_, v___f_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getNatCastFn_x27(lean_object* v_m_2579_, lean_object* v_inst_2580_, lean_object* v_inst_2581_, lean_object* v_inst_2582_, lean_object* v_inst_2583_){
_start:
{
lean_object* v___x_2584_; 
v___x_2584_ = l_Lean_Meta_Sym_Arith_getNatCastFn_x27___redArg(v_inst_2580_, v_inst_2581_, v_inst_2582_, v_inst_2583_);
return v___x_2584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__0(lean_object* v_toQFn_2585_, lean_object* v_s_2586_){
_start:
{
lean_object* v_toSemiring_2587_; lean_object* v_ringId_2588_; lean_object* v_commSemiringInst_2589_; lean_object* v_addRightCancelInst_x3f_2590_; lean_object* v___x_2592_; uint8_t v_isShared_2593_; uint8_t v_isSharedCheck_2598_; 
v_toSemiring_2587_ = lean_ctor_get(v_s_2586_, 0);
v_ringId_2588_ = lean_ctor_get(v_s_2586_, 1);
v_commSemiringInst_2589_ = lean_ctor_get(v_s_2586_, 2);
v_addRightCancelInst_x3f_2590_ = lean_ctor_get(v_s_2586_, 3);
v_isSharedCheck_2598_ = !lean_is_exclusive(v_s_2586_);
if (v_isSharedCheck_2598_ == 0)
{
lean_object* v_unused_2599_; 
v_unused_2599_ = lean_ctor_get(v_s_2586_, 4);
lean_dec(v_unused_2599_);
v___x_2592_ = v_s_2586_;
v_isShared_2593_ = v_isSharedCheck_2598_;
goto v_resetjp_2591_;
}
else
{
lean_inc(v_addRightCancelInst_x3f_2590_);
lean_inc(v_commSemiringInst_2589_);
lean_inc(v_ringId_2588_);
lean_inc(v_toSemiring_2587_);
lean_dec(v_s_2586_);
v___x_2592_ = lean_box(0);
v_isShared_2593_ = v_isSharedCheck_2598_;
goto v_resetjp_2591_;
}
v_resetjp_2591_:
{
lean_object* v___x_2594_; lean_object* v___x_2596_; 
v___x_2594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2594_, 0, v_toQFn_2585_);
if (v_isShared_2593_ == 0)
{
lean_ctor_set(v___x_2592_, 4, v___x_2594_);
v___x_2596_ = v___x_2592_;
goto v_reusejp_2595_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v_toSemiring_2587_);
lean_ctor_set(v_reuseFailAlloc_2597_, 1, v_ringId_2588_);
lean_ctor_set(v_reuseFailAlloc_2597_, 2, v_commSemiringInst_2589_);
lean_ctor_set(v_reuseFailAlloc_2597_, 3, v_addRightCancelInst_x3f_2590_);
lean_ctor_set(v_reuseFailAlloc_2597_, 4, v___x_2594_);
v___x_2596_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2595_;
}
v_reusejp_2595_:
{
return v___x_2596_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__1(lean_object* v_toPure_2600_, lean_object* v_toQFn_2601_, lean_object* v_____r_2602_){
_start:
{
lean_object* v___x_2603_; 
v___x_2603_ = lean_apply_2(v_toPure_2600_, lean_box(0), v_toQFn_2601_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__2(lean_object* v_toPure_2604_, lean_object* v_modifyCommSemiring_2605_, lean_object* v_toBind_2606_, lean_object* v_toQFn_2607_){
_start:
{
lean_object* v___f_2608_; lean_object* v___f_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; 
lean_inc_ref(v_toQFn_2607_);
v___f_2608_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2608_, 0, v_toQFn_2607_);
v___f_2609_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2609_, 0, v_toPure_2604_);
lean_closure_set(v___f_2609_, 1, v_toQFn_2607_);
v___x_2610_ = lean_apply_1(v_modifyCommSemiring_2605_, v___f_2608_);
v___x_2611_ = lean_apply_4(v_toBind_2606_, lean_box(0), lean_box(0), v___x_2610_, v___f_2609_);
return v___x_2611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3(lean_object* v_toPure_2620_, lean_object* v_inst_2621_, lean_object* v_toBind_2622_, lean_object* v___f_2623_, lean_object* v_s_2624_){
_start:
{
lean_object* v_toQFn_x3f_2625_; 
v_toQFn_x3f_2625_ = lean_ctor_get(v_s_2624_, 4);
if (lean_obj_tag(v_toQFn_x3f_2625_) == 1)
{
lean_object* v_val_2626_; lean_object* v___x_2627_; 
lean_inc_ref(v_toQFn_x3f_2625_);
lean_dec_ref(v_s_2624_);
lean_dec(v___f_2623_);
lean_dec(v_toBind_2622_);
lean_dec_ref(v_inst_2621_);
v_val_2626_ = lean_ctor_get(v_toQFn_x3f_2625_, 0);
lean_inc(v_val_2626_);
lean_dec_ref_known(v_toQFn_x3f_2625_, 1);
v___x_2627_ = lean_apply_2(v_toPure_2620_, lean_box(0), v_val_2626_);
return v___x_2627_;
}
else
{
lean_object* v_toSemiring_2628_; lean_object* v_canonExpr_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2645_; 
lean_dec(v_toPure_2620_);
v_toSemiring_2628_ = lean_ctor_get(v_s_2624_, 0);
lean_inc_ref(v_toSemiring_2628_);
lean_dec_ref(v_s_2624_);
v_canonExpr_2629_ = lean_ctor_get(v_inst_2621_, 0);
v_isSharedCheck_2645_ = !lean_is_exclusive(v_inst_2621_);
if (v_isSharedCheck_2645_ == 0)
{
lean_object* v_unused_2646_; 
v_unused_2646_ = lean_ctor_get(v_inst_2621_, 1);
lean_dec(v_unused_2646_);
v___x_2631_ = v_inst_2621_;
v_isShared_2632_ = v_isSharedCheck_2645_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_canonExpr_2629_);
lean_dec(v_inst_2621_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2645_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v_type_2633_; lean_object* v_u_2634_; lean_object* v_semiringInst_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2639_; 
v_type_2633_ = lean_ctor_get(v_toSemiring_2628_, 1);
lean_inc_ref(v_type_2633_);
v_u_2634_ = lean_ctor_get(v_toSemiring_2628_, 2);
lean_inc(v_u_2634_);
v_semiringInst_2635_ = lean_ctor_get(v_toSemiring_2628_, 3);
lean_inc_ref(v_semiringInst_2635_);
lean_dec_ref(v_toSemiring_2628_);
v___x_2636_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3___closed__2));
v___x_2637_ = lean_box(0);
if (v_isShared_2632_ == 0)
{
lean_ctor_set_tag(v___x_2631_, 1);
lean_ctor_set(v___x_2631_, 1, v___x_2637_);
lean_ctor_set(v___x_2631_, 0, v_u_2634_);
v___x_2639_ = v___x_2631_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2644_; 
v_reuseFailAlloc_2644_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2644_, 0, v_u_2634_);
lean_ctor_set(v_reuseFailAlloc_2644_, 1, v___x_2637_);
v___x_2639_ = v_reuseFailAlloc_2644_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___x_2640_ = l_Lean_mkConst(v___x_2636_, v___x_2639_);
v___x_2641_ = l_Lean_mkAppB(v___x_2640_, v_type_2633_, v_semiringInst_2635_);
v___x_2642_ = lean_apply_1(v_canonExpr_2629_, v___x_2641_);
v___x_2643_ = lean_apply_4(v_toBind_2622_, lean_box(0), lean_box(0), v___x_2642_, v___f_2623_);
return v___x_2643_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn___redArg(lean_object* v_inst_2647_, lean_object* v_inst_2648_, lean_object* v_inst_2649_){
_start:
{
lean_object* v_toApplicative_2650_; lean_object* v_toBind_2651_; lean_object* v_getCommSemiring_2652_; lean_object* v_modifyCommSemiring_2653_; lean_object* v_toPure_2654_; lean_object* v___f_2655_; lean_object* v___f_2656_; lean_object* v___x_2657_; 
v_toApplicative_2650_ = lean_ctor_get(v_inst_2647_, 0);
lean_inc_ref(v_toApplicative_2650_);
v_toBind_2651_ = lean_ctor_get(v_inst_2647_, 1);
lean_inc_n(v_toBind_2651_, 3);
lean_dec_ref(v_inst_2647_);
v_getCommSemiring_2652_ = lean_ctor_get(v_inst_2649_, 0);
lean_inc(v_getCommSemiring_2652_);
v_modifyCommSemiring_2653_ = lean_ctor_get(v_inst_2649_, 1);
lean_inc(v_modifyCommSemiring_2653_);
lean_dec_ref(v_inst_2649_);
v_toPure_2654_ = lean_ctor_get(v_toApplicative_2650_, 1);
lean_inc_n(v_toPure_2654_, 2);
lean_dec_ref(v_toApplicative_2650_);
v___f_2655_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2655_, 0, v_toPure_2654_);
lean_closure_set(v___f_2655_, 1, v_modifyCommSemiring_2653_);
lean_closure_set(v___f_2655_, 2, v_toBind_2651_);
v___f_2656_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getToQFn___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2656_, 0, v_toPure_2654_);
lean_closure_set(v___f_2656_, 1, v_inst_2648_);
lean_closure_set(v___f_2656_, 2, v_toBind_2651_);
lean_closure_set(v___f_2656_, 3, v___f_2655_);
v___x_2657_ = lean_apply_4(v_toBind_2651_, lean_box(0), lean_box(0), v_getCommSemiring_2652_, v___f_2656_);
return v___x_2657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getToQFn(lean_object* v_m_2658_, lean_object* v_inst_2659_, lean_object* v_inst_2660_, lean_object* v_inst_2661_){
_start:
{
lean_object* v___x_2662_; 
v___x_2662_ = l_Lean_Meta_Sym_Arith_getToQFn___redArg(v_inst_2659_, v_inst_2660_, v_inst_2661_);
return v___x_2662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__0(lean_object* v_addRightCancelInst_x3f_2663_, lean_object* v_s_2664_){
_start:
{
lean_object* v_toSemiring_2665_; lean_object* v_ringId_2666_; lean_object* v_commSemiringInst_2667_; lean_object* v_toQFn_x3f_2668_; lean_object* v___x_2670_; uint8_t v_isShared_2671_; uint8_t v_isSharedCheck_2676_; 
v_toSemiring_2665_ = lean_ctor_get(v_s_2664_, 0);
v_ringId_2666_ = lean_ctor_get(v_s_2664_, 1);
v_commSemiringInst_2667_ = lean_ctor_get(v_s_2664_, 2);
v_toQFn_x3f_2668_ = lean_ctor_get(v_s_2664_, 4);
v_isSharedCheck_2676_ = !lean_is_exclusive(v_s_2664_);
if (v_isSharedCheck_2676_ == 0)
{
lean_object* v_unused_2677_; 
v_unused_2677_ = lean_ctor_get(v_s_2664_, 3);
lean_dec(v_unused_2677_);
v___x_2670_ = v_s_2664_;
v_isShared_2671_ = v_isSharedCheck_2676_;
goto v_resetjp_2669_;
}
else
{
lean_inc(v_toQFn_x3f_2668_);
lean_inc(v_commSemiringInst_2667_);
lean_inc(v_ringId_2666_);
lean_inc(v_toSemiring_2665_);
lean_dec(v_s_2664_);
v___x_2670_ = lean_box(0);
v_isShared_2671_ = v_isSharedCheck_2676_;
goto v_resetjp_2669_;
}
v_resetjp_2669_:
{
lean_object* v___x_2672_; lean_object* v___x_2674_; 
v___x_2672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2672_, 0, v_addRightCancelInst_x3f_2663_);
if (v_isShared_2671_ == 0)
{
lean_ctor_set(v___x_2670_, 3, v___x_2672_);
v___x_2674_ = v___x_2670_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_toSemiring_2665_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v_ringId_2666_);
lean_ctor_set(v_reuseFailAlloc_2675_, 2, v_commSemiringInst_2667_);
lean_ctor_set(v_reuseFailAlloc_2675_, 3, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2675_, 4, v_toQFn_x3f_2668_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
return v___x_2674_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__1(lean_object* v_toPure_2678_, lean_object* v_addRightCancelInst_x3f_2679_, lean_object* v_____r_2680_){
_start:
{
lean_object* v___x_2681_; 
v___x_2681_ = lean_apply_2(v_toPure_2678_, lean_box(0), v_addRightCancelInst_x3f_2679_);
return v___x_2681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__2(lean_object* v_toPure_2682_, lean_object* v_modifyCommSemiring_2683_, lean_object* v_toBind_2684_, lean_object* v_addRightCancelInst_x3f_2685_){
_start:
{
lean_object* v___f_2686_; lean_object* v___f_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
lean_inc(v_addRightCancelInst_x3f_2685_);
v___f_2686_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2686_, 0, v_addRightCancelInst_x3f_2685_);
v___f_2687_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2687_, 0, v_toPure_2682_);
lean_closure_set(v___f_2687_, 1, v_addRightCancelInst_x3f_2685_);
v___x_2688_ = lean_apply_1(v_modifyCommSemiring_2683_, v___f_2686_);
v___x_2689_ = lean_apply_4(v_toBind_2684_, lean_box(0), lean_box(0), v___x_2688_, v___f_2687_);
return v___x_2689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__3(lean_object* v___f_2690_, lean_object* v_addRightCancelInst_x3f_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = lean_apply_1(v___f_2690_, v_addRightCancelInst_x3f_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5(lean_object* v___x_2698_, lean_object* v_type_2699_, lean_object* v_synthInstance_x3f_2700_, lean_object* v_toBind_2701_, lean_object* v___f_2702_, lean_object* v_toPure_2703_, lean_object* v___f_2704_, lean_object* v_____x_2705_){
_start:
{
if (lean_obj_tag(v_____x_2705_) == 1)
{
lean_object* v_val_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; 
lean_dec(v___f_2704_);
lean_dec(v_toPure_2703_);
v_val_2706_ = lean_ctor_get(v_____x_2705_, 0);
lean_inc(v_val_2706_);
lean_dec_ref_known(v_____x_2705_, 1);
v___x_2707_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5___closed__1));
v___x_2708_ = l_Lean_mkConst(v___x_2707_, v___x_2698_);
v___x_2709_ = l_Lean_mkAppB(v___x_2708_, v_type_2699_, v_val_2706_);
v___x_2710_ = lean_apply_1(v_synthInstance_x3f_2700_, v___x_2709_);
v___x_2711_ = lean_apply_4(v_toBind_2701_, lean_box(0), lean_box(0), v___x_2710_, v___f_2702_);
return v___x_2711_;
}
else
{
lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; 
lean_dec(v_____x_2705_);
lean_dec(v___f_2702_);
lean_dec(v_synthInstance_x3f_2700_);
lean_dec_ref(v_type_2699_);
lean_dec(v___x_2698_);
v___x_2712_ = lean_box(0);
v___x_2713_ = lean_apply_2(v_toPure_2703_, lean_box(0), v___x_2712_);
v___x_2714_ = lean_apply_4(v_toBind_2701_, lean_box(0), lean_box(0), v___x_2713_, v___f_2704_);
return v___x_2714_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4(lean_object* v_toPure_2718_, lean_object* v_inst_2719_, lean_object* v_toBind_2720_, lean_object* v___f_2721_, lean_object* v___f_2722_, lean_object* v_s_2723_){
_start:
{
lean_object* v_addRightCancelInst_x3f_2724_; 
v_addRightCancelInst_x3f_2724_ = lean_ctor_get(v_s_2723_, 3);
if (lean_obj_tag(v_addRightCancelInst_x3f_2724_) == 1)
{
lean_object* v_val_2725_; lean_object* v___x_2726_; 
lean_inc_ref(v_addRightCancelInst_x3f_2724_);
lean_dec_ref(v_s_2723_);
lean_dec(v___f_2722_);
lean_dec(v___f_2721_);
lean_dec(v_toBind_2720_);
lean_dec_ref(v_inst_2719_);
v_val_2725_ = lean_ctor_get(v_addRightCancelInst_x3f_2724_, 0);
lean_inc(v_val_2725_);
lean_dec_ref_known(v_addRightCancelInst_x3f_2724_, 1);
v___x_2726_ = lean_apply_2(v_toPure_2718_, lean_box(0), v_val_2725_);
return v___x_2726_;
}
else
{
lean_object* v_toSemiring_2727_; lean_object* v_synthInstance_x3f_2728_; lean_object* v___x_2730_; uint8_t v_isShared_2731_; uint8_t v_isSharedCheck_2744_; 
v_toSemiring_2727_ = lean_ctor_get(v_s_2723_, 0);
lean_inc_ref(v_toSemiring_2727_);
lean_dec_ref(v_s_2723_);
v_synthInstance_x3f_2728_ = lean_ctor_get(v_inst_2719_, 1);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_inst_2719_);
if (v_isSharedCheck_2744_ == 0)
{
lean_object* v_unused_2745_; 
v_unused_2745_ = lean_ctor_get(v_inst_2719_, 0);
lean_dec(v_unused_2745_);
v___x_2730_ = v_inst_2719_;
v_isShared_2731_ = v_isSharedCheck_2744_;
goto v_resetjp_2729_;
}
else
{
lean_inc(v_synthInstance_x3f_2728_);
lean_dec(v_inst_2719_);
v___x_2730_ = lean_box(0);
v_isShared_2731_ = v_isSharedCheck_2744_;
goto v_resetjp_2729_;
}
v_resetjp_2729_:
{
lean_object* v_type_2732_; lean_object* v_u_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2737_; 
v_type_2732_ = lean_ctor_get(v_toSemiring_2727_, 1);
lean_inc_ref(v_type_2732_);
v_u_2733_ = lean_ctor_get(v_toSemiring_2727_, 2);
lean_inc(v_u_2733_);
lean_dec_ref(v_toSemiring_2727_);
v___x_2734_ = ((lean_object*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4___closed__1));
v___x_2735_ = lean_box(0);
if (v_isShared_2731_ == 0)
{
lean_ctor_set_tag(v___x_2730_, 1);
lean_ctor_set(v___x_2730_, 1, v___x_2735_);
lean_ctor_set(v___x_2730_, 0, v_u_2733_);
v___x_2737_ = v___x_2730_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v_u_2733_);
lean_ctor_set(v_reuseFailAlloc_2743_, 1, v___x_2735_);
v___x_2737_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
lean_object* v___f_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
lean_inc(v_toBind_2720_);
lean_inc(v_synthInstance_x3f_2728_);
lean_inc_ref(v_type_2732_);
lean_inc_ref(v___x_2737_);
v___f_2738_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__5), 8, 7);
lean_closure_set(v___f_2738_, 0, v___x_2737_);
lean_closure_set(v___f_2738_, 1, v_type_2732_);
lean_closure_set(v___f_2738_, 2, v_synthInstance_x3f_2728_);
lean_closure_set(v___f_2738_, 3, v_toBind_2720_);
lean_closure_set(v___f_2738_, 4, v___f_2721_);
lean_closure_set(v___f_2738_, 5, v_toPure_2718_);
lean_closure_set(v___f_2738_, 6, v___f_2722_);
v___x_2739_ = l_Lean_mkConst(v___x_2734_, v___x_2737_);
v___x_2740_ = l_Lean_Expr_app___override(v___x_2739_, v_type_2732_);
v___x_2741_ = lean_apply_1(v_synthInstance_x3f_2728_, v___x_2740_);
v___x_2742_ = lean_apply_4(v_toBind_2720_, lean_box(0), lean_box(0), v___x_2741_, v___f_2738_);
return v___x_2742_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg(lean_object* v_inst_2746_, lean_object* v_inst_2747_, lean_object* v_inst_2748_){
_start:
{
lean_object* v_toApplicative_2749_; lean_object* v_toBind_2750_; lean_object* v_getCommSemiring_2751_; lean_object* v_modifyCommSemiring_2752_; lean_object* v_toPure_2753_; lean_object* v___f_2754_; lean_object* v___f_2755_; lean_object* v___f_2756_; lean_object* v___x_2757_; 
v_toApplicative_2749_ = lean_ctor_get(v_inst_2746_, 0);
lean_inc_ref(v_toApplicative_2749_);
v_toBind_2750_ = lean_ctor_get(v_inst_2746_, 1);
lean_inc_n(v_toBind_2750_, 3);
lean_dec_ref(v_inst_2746_);
v_getCommSemiring_2751_ = lean_ctor_get(v_inst_2748_, 0);
lean_inc(v_getCommSemiring_2751_);
v_modifyCommSemiring_2752_ = lean_ctor_get(v_inst_2748_, 1);
lean_inc(v_modifyCommSemiring_2752_);
lean_dec_ref(v_inst_2748_);
v_toPure_2753_ = lean_ctor_get(v_toApplicative_2749_, 1);
lean_inc_n(v_toPure_2753_, 2);
lean_dec_ref(v_toApplicative_2749_);
v___f_2754_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2754_, 0, v_toPure_2753_);
lean_closure_set(v___f_2754_, 1, v_modifyCommSemiring_2752_);
lean_closure_set(v___f_2754_, 2, v_toBind_2750_);
v___f_2755_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__3), 2, 1);
lean_closure_set(v___f_2755_, 0, v___f_2754_);
lean_inc_ref(v___f_2755_);
v___f_2756_ = lean_alloc_closure((void*)(l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg___lam__4), 6, 5);
lean_closure_set(v___f_2756_, 0, v_toPure_2753_);
lean_closure_set(v___f_2756_, 1, v_inst_2747_);
lean_closure_set(v___f_2756_, 2, v_toBind_2750_);
lean_closure_set(v___f_2756_, 3, v___f_2755_);
lean_closure_set(v___f_2756_, 4, v___f_2755_);
v___x_2757_ = lean_apply_4(v_toBind_2750_, lean_box(0), lean_box(0), v_getCommSemiring_2751_, v___f_2756_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f(lean_object* v_m_2758_, lean_object* v_inst_2759_, lean_object* v_inst_2760_, lean_object* v_inst_2761_){
_start:
{
lean_object* v___x_2762_; 
v___x_2762_ = l_Lean_Meta_Sym_Arith_getAddRightCancelInst_x3f___redArg(v_inst_2759_, v_inst_2760_, v_inst_2761_);
return v___x_2762_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_MonadRing(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_MonadSemiring(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ring(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Functions(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_Arith_MonadRing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_MonadSemiring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Sym_Arith_Functions_0__Lean_Meta_Sym_Arith_initFn_00___x40_Lean_Meta_Sym_Arith_Functions_1189967091____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Meta_Sym_Arith_checkedInstsExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Meta_Sym_Arith_checkedInstsExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Arith_Functions(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_Arith_MonadRing(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_MonadSemiring(uint8_t builtin);
lean_object* initialize_Init_Grind_Ring(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Arith_Functions(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_Arith_MonadRing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_MonadSemiring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Functions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Arith_Functions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Arith_Functions(builtin);
}
#ifdef __cplusplus
}
#endif
